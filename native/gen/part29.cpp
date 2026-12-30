#include "game.hpp"
// function 8554
Value w13(const Call& c) { (void)c;   const Value i_7109 = c.fn->held_()[0];  Value e_7110 = c[0]; 
return Value((({ Value t161 = get(i_7109, NM(7), SITE(101)); less(t161, add(e_7110, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7109, NM(7), SITE(102)); add(t163, ({ const Value t162 = get(i_7109, NM(58), SITE(103)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(e_7110) - 260.0)), 1); })));
}
// light 9851
Value f74(Value cast2_7511, Value most_7512) { 
double k_7513 = Jmin(1.0, (num(most_7512) / num(get(cast2_7511, NM(58), SITE(522))))); double x_7514 = (num(get(cast2_7511, NM(7), SITE(523))) * k_7513); double z_7515 = (num(get(cast2_7511, NM(108), SITE(524))) * k_7513); double l_7516 = ({ const double t672 = Jhypot(x_7514, z_7515); truthy(t672) ? t672 : 1.0; });
return made(SHAPE(15), {Value(x_7514), Value(z_7515), Value(l_7516), Value(((-z_7515) / l_7516)), Value((x_7514 / l_7516)), Value(((Jround((std::atan2(x_7514, z_7515) * 20.0)) * 1000.0) + Jround((l_7516 * 4.0))))});
}
// hut2 16882
Value f270(Value K_9199, Value x_9200, Value y_9201, Value m3_9202, Value o_9203) { Globals& G = *now_; 
if (truthy(({ const Value t3780 = ({ const Value t3775 = get(({ Value t3773 = get(K_9199, NM(372), SITE(2370)); element(t3773, get(K_9199, NM(373), SITE(2371))); }), NM(374), SITE(2372)); truthy(t3775) ? t3775 : get(({ Value t3774 = get(K_9199, NM(372), SITE(2373)); element(t3774, get(K_9199, NM(375), SITE(2374))); }), NM(374), SITE(2375)); }); !truthy(t3780) ? t3780 : Value((({ Value t3779 = ({ const Value t3776[] = {get(get(K_9199, NM(119), SITE(2376)), NM(106), SITE(2377)), get(o_9203, NM(83), SITE(2378))}; call(G.pit_588, undefined, t3776, uint32_t(2)); }); (num(t3779) * num(({ const Value t3777 = get(K_9199, NM(119), SITE(2379)); ({ const Value t3778[] = {get(o_9203, NM(83), SITE(2380)), Value(function(w271, "", 1, {}, 2))}; invoke(t3777, NM(302), SITE(2381), t3778, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3781 = K_9199; needObject(t3781); Value c2_9204 = get(t3781, NM(128), SITE(2382)); Value css12_9205 = get(t3781, NM(233), SITE(2383)); Value mixc16_9206 = get(t3781, NM(234), SITE(2384)); Value L3_9207 = get(t3781, NM(171), SITE(2385)); Value sd_9208 = get(get(K_9199, NM(119), SITE(2386)), NM(106), SITE(2387)); Value type_9210 = get(({ const Value t3782 = get(K_9199, NM(119), SITE(2388)); ({ const Value t3783[] = {get(o_9203, NM(83), SITE(2389)), Value(12.0)}; invoke(t3782, NM(53), SITE(2390), t3783, uint32_t(2)); }); }), NM(376), SITE(2391));
if ((equal(type_9210, TX(155)) && (less(({ const Value t3784 = get(K_9199, NM(78), SITE(2392)); ({ const Value t3785[] = {get(o_9203, NM(83), SITE(2393)), get(o_9203, NM(108), SITE(2394))}; invoke(t3784, NM(53), SITE(2395), t3785, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_9203, NM(108), SITE(2396)), Value(150.0), 1) && less(({ const Value t3786 = get(K_9199, NM(78), SITE(2397)); ({ const Value t3787[] = {get(o_9203, NM(83), SITE(2398))}; invoke(t3786, NM(63), SITE(2399), t3787, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_9211 = ({ const Value t3788 = element(G.FARM_606, type_9210); !t3788.none() ? t3788 : Value(0.0); });
if (less(f272(1.0, sd_9208, o_9203), Value(0.14), 0)) {
(void)(k_9211 = ({ Value t3789 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3789, k_9211); }));
}
Value dim12_9212 = Value(function(w273, "dim12", 1, {css12_9205, mixc16_9206, K_9199, o_9203, L3_9207}, 2)); Value X_9214 = Value(function(w275, "X", 1, {x_9200, m3_9202}, 2)); Value Yb_9215 = Value(function(w276, "Yb", 1, {y_9201, m3_9202}, 2)); Value ink_9216 = ({ const Value t3790[] = {({ const Value t3791[] = {get(K_9199, NM(48), SITE(2400)), get(L3_9207, NM(274), SITE(2401)), ({ const Value t3792 = K_9199; ({ const Value t3793[] = {get(o_9203, NM(108), SITE(2402))}; invoke(t3792, NM(292), SITE(2403), t3793, uint32_t(1)); }); })}; call(mixc16_9206, undefined, t3791, uint32_t(3)); }), Value((less(get(o_9203, NM(108), SITE(2404)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_9205, undefined, t3790, uint32_t(2)); });
(void)({ const Value t3794 = ink_9216; set(c2_9204, NM(158), t3794, SITE(2405)); t3794; });
(void)({ const double t3795 = 0.7; set(c2_9204, NM(162), Value(t3795), SITE(2406)); t3795; });
Value walls2_9218 = Value(array()); double w_9221 = (9.0 + (5.0 * num(f272(2.0, sd_9208, o_9203)))); Value TI_9222 = ({ Value t3796 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3796, double(i32((num(f272(3.0, sd_9208, o_9203)) * 3.0)) | i32(0.0))); });
double W8_9223 = w_9221;
if (equal(k_9211, Value(0.0))) {
{
if (less(f272(4.0, sd_9208, o_9203), Value(0.5), 0)) {
(void)({ double t3798 = (W8_9223 = (w_9221 + 4.0)); Value t3799 = ({ Value t3797 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3797, double(i32((num(f272(5.0, sd_9208, o_9203)) * 3.0)) | i32(0.0))); }); f278(0.0, t3798, 5.0, 4.6, t3799, TI_9222, (less(f272(6.0, sd_9208, o_9203), Value(0.5), 0) ? 2.4 : 0.0), walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
} else {
(void)f279(0.0, w_9221, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_9222, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
}
if (truthy(get(o_9203, NM(30), SITE(2407)))) {
(void)({ double t3800 = (W8_9223 + 3.0); f278(t3800, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_9222, MISSING, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
} else {
if (equal(k_9211, Value(1.0))) {
{
(void)f279(0.0, w_9221, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_9222, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
if (less(m3_9202, Value(0.9), 1)) {
{
(void)({ const Value t3801 = c2_9204; invoke(t3801, NM(159), SITE(2408), nullptr, uint32_t(0)); });
for (Walk t3802(listed({Value(2.8), Value(5.4)})); t3802.next();) { Value b_9246 = t3802.now();
{
(void)({ const Value t3803 = c2_9204; ({ const Value t3804[] = {f275(Value(0.0), x_9200, m3_9202), Value(f276(b_9246, y_9201, m3_9202))}; invoke(t3803, NM(166), SITE(2409), t3804, uint32_t(2)); }); });
(void)({ const Value t3805 = c2_9204; ({ const Value t3806[] = {f275(Value(w_9221), x_9200, m3_9202), Value(f276(b_9246, y_9201, m3_9202))}; invoke(t3805, NM(165), SITE(2410), t3806, uint32_t(2)); }); });
}
}
{ double e_9247 = 0.0;
for (; (e_9247 <= 4.0); (e_9247 = (e_9247 + 1.0))) {
{
(void)({ const Value t3808 = c2_9204; ({ const Value t3809[] = {f275(Value(((w_9221 * e_9247) / 4.0)), x_9200, m3_9202), Value(f276(Value(2.8), y_9201, m3_9202))}; invoke(t3808, NM(166), SITE(2411), t3809, uint32_t(2)); }); });
(void)({ const Value t3810 = c2_9204; ({ const Value t3811[] = {f275(Value(((w_9221 * e_9247) / 4.0)), x_9200, m3_9202), Value(f276(Value(5.4), y_9201, m3_9202))}; invoke(t3810, NM(165), SITE(2412), t3811, uint32_t(2)); }); });
}
} }
(void)({ const Value t3812 = f273(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207); set(c2_9204, NM(158), t3812, SITE(2413)); t3812; });
(void)({ const double t3813 = 0.8; set(c2_9204, NM(162), Value(t3813), SITE(2414)); t3813; });
(void)({ const Value t3814 = c2_9204; invoke(t3814, NM(163), SITE(2415), nullptr, uint32_t(0)); });
(void)({ const Value t3815 = ink_9216; set(c2_9204, NM(158), t3815, SITE(2416)); t3815; });
}
}
if (truthy(get(o_9203, NM(30), SITE(2417)))) {
(void)f278((w_9221 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_9222, 1.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
}
}
} else {
if (equal(k_9211, Value(2.0))) {
{
(void)({ Value t3816 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W8_9223 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f277(t3816, f273(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3817 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f277(t3817, f273(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3818 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f277(t3818, f274(listed({Value(104.0), Value(86.0), Value(76.0)}), K_9199, dim12_9212, css12_9205, mixc16_9206, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
} else {
if (equal(k_9211, Value(3.0))) {
{
(void)({ double t3819 = (W8_9223 = (w_9221 + 7.0)); Value t3820 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t3821 = (less(f272(4.0, sd_9208, o_9203), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_9222); f278(0.0, t3819, 2.9, 6.2, t3820, t3821, (less(f272(5.0, sd_9208, o_9203), Value(0.6), 0) ? 3.0 : 0.0), walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
if (truthy(get(o_9203, NM(30), SITE(2418)))) {
(void)({ double t3822 = (W8_9223 + 4.0); Value t3823 = listed({Value(140.0), Value(80.0), Value(64.0)}); f278(t3822, 17.0, 3.4, 6.6, t3823, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
} else {
if (equal(k_9211, Value(4.0))) {
{
(void)({ Value t3824 = listed({Value(218.0), Value(210.0), Value(192.0)}); f279(0.0, (w_9221 * 0.9), 6.4, 5.0, t3824, G.SLATE_397, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
if (truthy(get(o_9203, NM(30), SITE(2419)))) {
(void)({ Value t3825 = listed({Value(200.0), Value(188.0), Value(166.0)}); f278(w_9221, 10.0, 5.0, 4.0, t3825, G.SLATE_397, 1.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
} else {
if (equal(k_9211, Value(5.0))) {
{
(void)({ double t3826 = (W8_9223 = (w_9221 + 3.0)); Value t3827 = listed({Value(226.0), Value(220.0), Value(204.0)}); f279(0.0, t3826, 5.8, 3.0, t3827, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3828 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W8_9223 / 2.0)), Value(8.4)}), listed({Value(W8_9223), Value(5.8)}), listed({Value(W8_9223), Value(3.2)})}); f277(t3828, f273(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
if (truthy(get(o_9203, NM(30), SITE(2420)))) {
{
(void)({ double t3829 = W8_9223; Value t3830 = listed({Value(112.0), Value(82.0), Value(60.0)}); f278(t3829, 15.0, 5.0, 3.4, t3830, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
}
} else {
if (equal(k_9211, Value(6.0))) {
{
double n3_9248 = (truthy(get(o_9203, NM(30), SITE(2421))) ? 4.0 : 2.0);
{ double e_9249 = 0.0;
for (; (e_9249 < n3_9248); (e_9249 = (e_9249 + 1.0))) {
(void)({ double t3834 = (e_9249 * 9.4); f278(t3834, 8.6, 5.4, 3.6, ({ Value t3833 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t3833, Jmod(double(i32(({ double t3832 = (num(f272(4.0, sd_9208, o_9203)) * 3.0); (t3832 + e_9249); })) | i32(0.0)), 3.0)); }), TI_9222, 0.6, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
} }
(void)(W8_9223 = (n3_9248 * 9.4));
}
} else {
if (equal(k_9211, Value(7.0))) {
{
(void)f279(0.0, w_9221, 5.4, 5.4, ({ Value t3835 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t3835, double(i32((num(f272(5.0, sd_9208, o_9203)) * 3.0)) | i32(0.0))); }), TI_9222, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
if (truthy(get(o_9203, NM(30), SITE(2422)))) {
(void)f278((w_9221 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_9222, MISSING, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
}
}
} else {
if (equal(k_9211, Value(8.0))) {
{
(void)({ double t3836 = (W8_9223 = (w_9221 + 3.0)); Value t3837 = listed({Value(150.0), Value(132.0), Value(112.0)}); f278(0.0, t3836, 5.4, 5.0, t3837, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3838 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W8_9223), Value(2.6)}), listed({Value(W8_9223), Value(0.0)})}); f277(t3838, f273(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
} else {
{
(void)({ double t3839 = (W8_9223 = (w_9221 + 3.0)); Value t3840 = listed({Value(228.0), Value(226.0), Value(218.0)}); f278(0.0, t3839, 6.4, 3.6, t3840, (less(f272(4.0, sd_9208, o_9203), Value(0.5), 0) ? TI_9222 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3841 = listed({listed({Value((W8_9223 * 0.34)), Value(0.0)}), listed({Value((W8_9223 * 0.34)), Value(7.4)}), listed({Value((W8_9223 * 0.5)), Value(9.6)}), listed({Value((W8_9223 * 0.66)), Value(7.4)}), listed({Value((W8_9223 * 0.66)), Value(0.0)})}); f277(t3841, f273(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
}
}
}
}
}
}
}
}
if (equal(k_9211, Value(2.0))) {
(void)({ const Value t3842 = walls2_9218; ({ const Value t3843[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t3842, NM(2), SITE(2423), t3843, uint32_t(1)); }); });
}
if (less(m3_9202, Value(0.6), 1)) {
(void)({ const Value t3844[] = {c2_9204, walls2_9218, X_9214, Yb_9215, m3_9202, dim12_9212, Value(!equal(k_9211, Value(6.0)))}; call(G.panes_607, undefined, t3844, uint32_t(7)); });
}
if (less(get(o_9203, NM(204), SITE(2424)), Value(0.01), 1)) {
{
Value s2_9250 = ({ const Value t3845[] = {Value((1.5 * num(m3_9202))), Value(1.0), Value(2.2)}; call(G.clamp4_222, undefined, t3845, uint32_t(3)); });
(void)({ const Value t3847 = ({ const Value t3846[] = {G.WARM4_394, get(o_9203, NM(204), SITE(2425))}; call(css12_9205, undefined, t3846, uint32_t(2)); }); set(c2_9204, NM(25), t3847, SITE(2426)); t3847; });
(void)({ const Value t3848 = c2_9204; ({ const Value t3849[] = {f275(Value((W8_9223 * 0.2)), x_9200, m3_9202), Value(f276(Value(2.6), y_9201, m3_9202)), s2_9250, Value((num(s2_9250) * 1.1))}; invoke(t3848, NM(44), SITE(2427), t3849, uint32_t(4)); }); });
if (less(f272(8.0, sd_9208, o_9203), Value(0.6), 0)) {
(void)({ const Value t3850 = c2_9204; ({ const Value t3851[] = {f275(Value((W8_9223 * 0.62)), x_9200, m3_9202), Value(f276(Value(2.6), y_9201, m3_9202)), s2_9250, Value((num(s2_9250) * 1.1))}; invoke(t3850, NM(44), SITE(2428), t3851, uint32_t(4)); }); });
}
if (less(f272(9.0, sd_9208, o_9203), Value(0.3), 0)) {
(void)({ const Value t3852 = c2_9204; ({ const Value t3853[] = {f275(Value((W8_9223 * 0.4)), x_9200, m3_9202), Value(f276(Value(5.0), y_9201, m3_9202)), s2_9250, s2_9250}; invoke(t3852, NM(44), SITE(2429), t3853, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w270(const Call& c) { (void)c;  return Value(f270(c[0], c[1], c[2], c[3], c[4])); }
// function 19360
Value w346(const Call& c) { (void)c;   Box* x2_9718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9738 = c[0]; 
return Value((std::fabs(({ Value t4934 = element(q2_9738, 1.0); (num(t4934) - num(x2_9718->v)); })) < 150.0));
}
// pressure 19562
double f429(Value h4_10001) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_10001)) / 288.15)), 5.25588));
}
// sky 19652
Value w447(const Call& c) { (void)c;   const Value year_9435 = c.fn->held_()[0]; Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_9433 = num(c.fn->held_()[2]);  Value t_10055 = c[0]; 
return f448(year_9435, day0_9434->v, t_10055, lat2_9433, MISSING, MISSING);
}
// function 21176
Value w498(const Call& c) { (void)c;     Value e_10528 = c[0]; 
return Value((!equal(element(e_10528, 0.0), TX(312)) && !equal(element(e_10528, 0.0), TX(313))));
}
// high 24786
double f520(double a2_10764, double b_10765, double v_10766, Value gap3_10767) { Globals& G = *now_; if (missing(gap3_10767)) gap3_10767 = Value(0.55); 
if ((a2_10764 < 2.0)) {
return 0.0;
}
Value w_10768 = add(add(gap3_10767, Value(0.9)), Value((0.1 * a2_10764))); double u_10769 = Jmax(0.0, (v_10766 - (0.035 * a2_10764)));
return (({ double t6995 = (num(({ const Value t6994[] = {Value(a2_10764), Value(2.0), Value(34.0)}; call(G.ease_225, undefined, t6994, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_10764 - 34.0))) / 95.0))); (t6995 * std::exp((((-b_10765) * b_10765) / (num(w_10768) * num(w_10768))))); }) * std::exp((((-u_10769) * u_10769) / (0.3 + ((0.0016 * a2_10764) * a2_10764)))));
}
// can 25641
Value w565(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7788 = (num(x_10991) - 0.03); f555(Value(t7788), Value((num(y_10992) - 0.03)), 0.066, 0.13, it_10993, undefined, area5_10986); });
}
// horn3 26402
Value f661(bool far7_11227, Value q2_11078, bool young_11083, Value o_11077, bool near13_11088, double m3_11081, Box* c2_11072, bool close3_11089, Value face4_11146, Value id_11084) { Globals& G = *now_; 
if ((!truthy(get(q2_11078, NM(787), SITE(5659))) || (young_11083 && !equal(get(q2_11078, NM(787), SITE(5660)), TX(451))))) {
return undefined;
}
Value col_11228 = ({ const Value t8753 = get(o_11077, NM(787), SITE(5661)); truthy(t8753) ? t8753 : TX(473); }); Value H6_11229 = ({ const Value t8754[] = {col_11228, TX(471), Value(((truthy(get(q2_11078, NM(758), SITE(5666))) ? 0.5 : (truthy(get(o_11077, NM(787), SITE(5665))) ? 0.0 : (equal(get(q2_11078, NM(787), SITE(5664)), TX(474)) ? 0.62 : (truthy(({ const Value t8755 = get(q2_11078, NM(139), SITE(5662)); !truthy(t8755) ? t8755 : get(q2_11078, NM(788), SITE(5663)); })) ? 0.5 : 0.0)))) + (far7_11227 ? 0.3 : 0.0)))}; call(G.blend3_882, undefined, t8754, uint32_t(3)); }); Value rings4_11231 = Value(array()); double e_11232 = (far7_11227 ? 0.035 : 0.0);
Value F6_11233 = face4_11146; double sg_11234 = (far7_11227 ? (-1.0) : 1.0);
(void)({ const Value t8756 = c2_11072->v; invoke(t8756, NM(159), SITE(5667), nullptr, uint32_t(0)); });
if (equal(get(q2_11078, NM(787), SITE(5668)), TX(475))) {
{
if (less(({ const Value t8757[] = {id_11084, Value(47.0)}; call(G.hash_226, undefined, t8757, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_11249 = (0.7 + (0.6 * num(({ const Value t8758[] = {id_11084, Value(48.0)}; call(G.hash_226, undefined, t8758, uint32_t(2)); }))));
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.035)), Value(0.1)}), listed({Value((sg_11234 * 0.06)), Value((0.1 + (0.14 * l_11249)))}), listed({Value((sg_11234 * 0.15)), Value((0.1 + (0.2 * l_11249)))})}), 0.034, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.035 + e_11232)), Value(0.095)}), listed({Value((0.02 + e_11232)), Value((0.1 + (0.17 * l_11249)))}), listed({Value((((-0.13) * l_11249) + e_11232)), Value((0.1 + (0.2 * l_11249)))})}), 0.038, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
}
if (equal(get(q2_11078, NM(787), SITE(5669)), TX(451))) {
{
if (young_11083) {
return undefined;
}
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.085)), Value(0.09)}), listed({Value((sg_11234 * 0.19)), Value(0.1)}), listed({Value((sg_11234 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value(((-0.01) + e_11232)), Value(0.1)}), listed({Value((0.05 + e_11232)), Value(0.19)}), listed({Value((0.12 + e_11232)), Value(0.2)})}), 0.038, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
}
if (equal(get(q2_11078, NM(787), SITE(5670)), TX(476))) {
(void)f662(listed({listed({Value((0.0 + e_11232)), Value(0.065)}), listed({Value(((-0.085) + e_11232)), Value(0.035)}), listed({Value(((-0.175) + e_11232)), Value((0.125 + e_11232))})}), 0.05, 0.014, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
}
if (equal(get(q2_11078, NM(787), SITE(5671)), TX(474))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.08)), Value(0.09)}), listed({Value((sg_11234 * 0.42)), Value(0.08)}), listed({Value((sg_11234 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.0 + e_11232)), Value(0.07)}), listed({Value(((-0.34) + e_11232)), Value(0.02)}), listed({Value(((-0.52) + e_11232)), Value(0.2)})}), 0.07, 0.016, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5672)), TX(477))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.07)), Value(0.1)}), listed({Value((sg_11234 * 0.2)), Value(0.2)}), listed({Value((sg_11234 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value(((-0.01) + e_11232)), Value(0.1)}), listed({Value(((-0.02) + e_11232)), Value(0.25)}), listed({Value((0.06 + e_11232)), Value(0.34)})}), 0.04, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5673)), TX(67))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.09)), Value(0.09)}), listed({Value((sg_11234 * 0.5)), Value(0.04)}), listed({Value((sg_11234 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { if (far7_11227) { (void)f662(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
 }
}
if (equal(get(q2_11078, NM(787), SITE(5674)), TX(478))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.025)), Value(0.09)}), listed({Value((sg_11234 * 0.03)), Value(0.2)}), listed({Value((sg_11234 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.03 + e_11232)), Value(0.085)}), listed({Value((0.09 + e_11232)), Value(0.24)}), listed({Value((0.06 + e_11232)), Value(0.34)}), listed({Value((0.0 + e_11232)), Value(0.25)})}), 0.022, 0.01, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5675)), TX(479))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.035)), Value(0.1)}), listed({Value((sg_11234 * 0.1)), Value(0.34)}), listed({Value((sg_11234 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.05 + e_11232)), Value(0.1)}), listed({Value((0.02 + e_11232)), Value(0.5)}), listed({Value(((-0.34) + e_11232)), Value(0.62)}), listed({Value(((-0.42) + e_11232)), Value(0.34)})}), 0.07, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5676)), TX(480))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.04)), Value(0.1)}), listed({Value((sg_11234 * 0.22)), Value(0.2)}), listed({Value((sg_11234 * 0.26)), Value((-0.08))}), listed({Value((sg_11234 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.04 + e_11232)), Value(0.1)}), listed({Value(((-0.16) + e_11232)), Value(0.3)}), listed({Value(((-0.26) + e_11232)), Value((-0.12))}), listed({Value((0.08 + e_11232)), Value((-0.08))})}), 0.085, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5677)), TX(481))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.035)), Value(0.09)}), listed({Value((sg_11234 * 0.06)), Value(0.22)}), listed({Value((sg_11234 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.05 + e_11232)), Value(0.09)}), listed({Value((0.07 + e_11232)), Value(0.2)}), listed({Value((0.02 + e_11232)), Value(0.3)})}), 0.03, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
(void)f662(listed({listed({Value((0.06 + e_11232)), Value(0.17)}), listed({Value((0.1 + e_11232)), Value(0.19)}), listed({Value((0.12 + e_11232)), Value(0.22)})}), 0.02, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5678)), TX(482))) {
{
Value A3_11250 = (truthy(F6_11233) ? listed({listed({Value((sg_11234 * 0.03)), Value(0.09)}), listed({Value((sg_11234 * 0.22)), Value(0.26)}), listed({Value((sg_11234 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_11232)), Value(0.09)}), listed({Value(((-0.2) + e_11232)), Value(0.34)}), listed({Value(((-0.04) + e_11232)), Value(0.66)})}));
(void)f662(A3_11250, 0.03, 0.014, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
for (Walk t8759(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t8759.next();) { const Value t8760 = listOf(t8759.now()); Value t_11251 = element(t8760, 0.0); Value dx_11252 = element(t8760, 1.0); Value dy_11253 = element(t8760, 2.0);
{
double u_11254 = (1.0 - num(t_11251)); double X_11255 = ({ double t8764 = ({ double t8762 = ((u_11254 * u_11254) * num(element(element(A3_11250, 0.0), 0.0))); (t8762 + ({ double t8761 = ((2.0 * u_11254) * num(t_11251)); (t8761 * num(element(element(A3_11250, 1.0), 0.0))); })); }); (t8764 + ({ double t8763 = (num(t_11251) * num(t_11251)); (t8763 * num(element(element(A3_11250, 2.0), 0.0))); })); }); double Y_11256 = ({ double t8768 = ({ double t8766 = ((u_11254 * u_11254) * num(element(element(A3_11250, 0.0), 1.0))); (t8766 + ({ double t8765 = ((2.0 * u_11254) * num(t_11251)); (t8765 * num(element(element(A3_11250, 1.0), 1.0))); })); }); (t8768 + ({ double t8767 = (num(t_11251) * num(t_11251)); (t8767 * num(element(element(A3_11250, 2.0), 1.0))); })); }); double d_11257 = (truthy(F6_11233) ? ((-sg_11234) * 0.6) : 1.0);
(void)f662(listed({listed({Value(X_11255), Value(Y_11256)}), listed({Value((X_11255 + ((num(dx_11252) * d_11257) * 0.7))), Value((Y_11256 + (num(dy_11253) * 0.2)))}), listed({Value((X_11255 + (num(dx_11252) * d_11257))), add(Value(Y_11256), dy_11253)})}), 0.02, 0.009, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
}
}
}
}
(void)({ const Value t8769 = H6_11229; set(c2_11072->v, NM(25), t8769, SITE(5679)); t8769; });
(void)({ const Value t8770 = c2_11072->v; invoke(t8770, NM(161), SITE(5680), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_11231, SITE(5681)))) {
{
(void)({ const Value t8771 = c2_11072->v; invoke(t8771, NM(159), SITE(5682), nullptr, uint32_t(0)); });
for (Walk t8772(rings4_11231); t8772.next();) { Value v_11258 = t8772.now();
{
(void)({ const Value t8773 = c2_11072->v; ({ const Value t8774[] = {element(v_11258, 0.0), element(v_11258, 1.0)}; invoke(t8773, NM(166), SITE(5683), t8774, uint32_t(2)); }); });
(void)({ const Value t8775 = c2_11072->v; ({ const Value t8776[] = {element(v_11258, 2.0), element(v_11258, 3.0)}; invoke(t8775, NM(165), SITE(5684), t8776, uint32_t(2)); }); });
}
}
(void)({ Value t8779 = c2_11072->v; ({ const Value t8778 = ({ const Value t8777[] = {col_11228, TX(483), Value(0.45)}; call(G.blend3_882, undefined, t8777, uint32_t(3)); }); set(t8779, NM(158), t8778, SITE(5685)); t8778; }); });
(void)({ const double t8780 = 0.008; set(c2_11072->v, NM(162), Value(t8780), SITE(5686)); t8780; });
(void)({ const Value t8781 = c2_11072->v; invoke(t8781, NM(163), SITE(5687), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// locks2 26609
Value f670(Value l_11294, double len2_11295, double gap3_11296, Box* c2_11072) { Globals& G = *now_; 
double n3_11297 = 0.0;
{ double i_11298 = 0.0;
for (; ({ double t8993 = (i_11298 + 1.0); less(Value(t8993), lengthOf(l_11294, SITE(5840)), 0); }); (i_11298 = (i_11298 + 1.0))) {
{
const Value t8994 = listOf(listed({element(l_11294, i_11298), element(l_11294, (i_11298 + 1.0))})); Value a2_11299 = element(t8994, 0.0); Value b_11300 = element(t8994, 1.0); Value k2_11301 = ({ const Value t8995[] = {Value(1.0), Value(Jround((num(({ const Value t8996[] = {Value(({ Value t8997 = element(b_11300, 0.0); (num(t8997) - num(element(a2_11299, 0.0))); })), Value(({ Value t8998 = element(b_11300, 1.0); (num(t8998) - num(element(a2_11299, 1.0))); }))}; call(G.hypot3_875, undefined, t8996, uint32_t(2)); })) / gap3_11296)))}; call(G.max3_871, undefined, t8995, uint32_t(2)); });
{ double e_11302 = 0.0;
for (; less(Value(e_11302), k2_11301, 0); (e_11302 = (e_11302 + 1.0))) {
{
Value x02_11303 = ({ const Value t9000[] = {element(a2_11299, 0.0), element(b_11300, 0.0), Value((e_11302 / num(k2_11301)))}; call(G.mix3_223, undefined, t9000, uint32_t(3)); }); Value y02_11304 = ({ const Value t9001[] = {element(a2_11299, 1.0), element(b_11300, 1.0), Value((e_11302 / num(k2_11301)))}; call(G.mix3_223, undefined, t9001, uint32_t(3)); }); Value x12_11305 = ({ const Value t9002[] = {element(a2_11299, 0.0), element(b_11300, 0.0), Value(((e_11302 + 1.0) / num(k2_11301)))}; call(G.mix3_223, undefined, t9002, uint32_t(3)); }); Value y12_11306 = ({ const Value t9003[] = {element(a2_11299, 1.0), element(b_11300, 1.0), Value(((e_11302 + 1.0) / num(k2_11301)))}; call(G.mix3_223, undefined, t9003, uint32_t(3)); }); double h4_11307 = (len2_11295 * (0.65 + (0.7 * num(({ const Value t9004[] = {Value(({ const double t9005 = n3_11297; n3_11297 = (t9005 + 1.0); t9005; })), Value(95.0)}; call(G.hash_226, undefined, t9004, uint32_t(2)); }))))); double X_11308 = ((num(add(x02_11303, x12_11305)) / 2.0) - (h4_11307 * 0.25)); Value Y_11309 = ({ const Value t9006[] = {Value(0.015), Value(((num(add(y02_11304, y12_11306)) / 2.0) - h4_11307))}; call(G.max3_871, undefined, t9006, uint32_t(2)); });
(void)({ const Value t9007 = c2_11072->v; ({ const Value t9008[] = {add(x02_11303, Value(((X_11308 - num(x02_11303)) * 0.2))), add(y02_11304, Value(((num(Y_11309) - num(y02_11304)) * 0.6))), Value(X_11308), Y_11309}; invoke(t9007, NM(212), SITE(5841), t9008, uint32_t(4)); }); });
(void)({ const Value t9009 = c2_11072->v; ({ const Value t9010[] = {add(x12_11305, Value(((X_11308 - num(x12_11305)) * 0.6))), add(y12_11306, Value(((num(Y_11309) - num(y12_11306)) * 0.4))), x12_11305, y12_11306}; invoke(t9009, NM(212), SITE(5842), t9010, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 26982
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11078 = c.fn->held_()[0]; const bool near13_11088 = truthy(c.fn->held_()[1]); const double px3_11082 = num(c.fn->held_()[2]); const bool blink2_11105 = truthy(c.fn->held_()[3]); Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_11099 = c.fn->held_()[5]; const Value hcol_11098 = c.fn->held_()[6]; const Value pat_11096 = c.fn->held_()[7]; const Value face4_11146 = c.fn->held_()[8]; const bool fine_11087 = truthy(c.fn->held_()[9]); const Value al_11110 = c.fn->held_()[10]; const Value line8_11091 = c.fn->held_()[11]; const double lw_11090 = num(c.fn->held_()[12]); const double hs_11137 = num(c.fn->held_()[13]); const Value id_11084 = c.fn->held_()[14]; const Value o_11077 = c.fn->held_()[15]; const Value pale2_11100 = c.fn->held_()[16]; const Value other2_11097 = c.fn->held_()[17]; const Value base10_11095 = c.fn->held_()[18]; const Value chew_11106 = c.fn->held_()[19]; const bool young_11083 = truthy(c.fn->held_()[20]); const Value suit2_11092 = c.fn->held_()[21]; const Value T4_11085 = c.fn->held_()[22]; const Value itch_11104 = c.fn->held_()[23]; const Value eat_11111 = c.fn->held_()[24]; const Value name_11073 = c.fn->held_()[25]; const Value given3_11094 = c.fn->held_()[26]; const double m3_11081 = num(c.fn->held_()[27]); const bool close3_11089 = truthy(c.fn->held_()[28]); const double flick22_11108 = num(c.fn->held_()[29]); const double flick3_11107 = num(c.fn->held_()[30]); const Value ha_11140 = c.fn->held_()[31]; const bool step4_11086 = truthy(c.fn->held_()[32]); const double ph_11112 = num(c.fn->held_()[33]);   
Value iris_11385 = (truthy(get(q2_11078, NM(804), SITE(6053))) ? TX(505) : (truthy(({ const Value t9296 = ({ const Value t9294 = ({ const Value t9293 = get(q2_11078, NM(787), SITE(6048)); !truthy(t9293) ? t9293 : Value(!truthy(get(q2_11078, NM(803), SITE(6049)))); }); !truthy(t9294) ? t9294 : Value(!truthy(get(q2_11078, NM(788), SITE(6050)))); }); truthy(t9296) ? t9296 : ({ const Value t9295 = get(q2_11078, NM(139), SITE(6051)); !truthy(t9295) ? t9295 : Value(!truthy(get(q2_11078, NM(788), SITE(6052)))); }); })) ? TX(506) : TX(507))); Value eyeAt_11386 = Value(function(w690, "eyeAt", 3, {Value(near13_11088), Value(px3_11082), Value(blink2_11105), Value(reinterpret_cast<uint64_t>(c2_11072), 0), ink_11099, hcol_11098, iris_11385, q2_11078}, 2)); bool wmark_11387 = (((((equal(pat_11096, TX(451)) || equal(pat_11096, TX(508))) || equal(pat_11096, TX(458))) || equal(pat_11096, TX(509))) || equal(pat_11096, TX(510))) || equal(pat_11096, TX(444))); Value white2_11388 = (wmark_11387 ? (less(element(({ const Value t9297[] = {hcol_11098}; call(G.rgb3_880, undefined, t9297, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(511)) : Value(0.0));
if (truthy(face4_11146)) {
{
const Value t9298 = listOf(get(q2_11078, NM(644), SITE(6054))); Value a2_11392 = element(t9298, 0.0); Value b_11393 = element(t9298, 1.0); Value l_11394 = element(t9298, 2.0); Value dy_11395 = element(get(q2_11078, NM(805), SITE(6055)), 1.0);
(void)f661(true, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
(void)f661(false, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
Value E2_11396 = get(q2_11078, NM(797), SITE(6056));
for (Walk t9299(listed({Value((-1.0)), Value(1.0)})); t9299.next();) { Value sg_11399 = t9299.now();
{
bool flap_11400 = (equal(element(E2_11396, 5.0), TX(468)) || equal(element(E2_11396, 5.0), TX(469))); bool up6_11401 = (equal(element(E2_11396, 5.0), TX(470)) || equal(element(E2_11396, 5.0), TX(82)));
(void)f660(listed({Value(((num(sg_11399) * num(a2_11392)) * (up6_11401 ? 0.62 : 0.9))), Value((up6_11401 ? 0.13 : 0.075)), Value((num(element(E2_11396, 2.0)) * (up6_11401 ? 0.95 : 0.92))), element(E2_11396, 3.0), Value((up6_11401 ? 1.25 : (flap_11400 ? (-1.15) : (truthy(get(q2_11078, NM(780), SITE(6057))) ? 1.25 : (0.12 + (less(element(E2_11396, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_11396, 5.0)}), false, sg_11399, undefined, hcol_11098, flick22_11108, flick3_11107, face4_11146, ha_11140, step4_11086, ph_11112, eat_11111, c2_11072, near13_11088, al_11110, line8_11091, lw_11090, hs_11137);
}
}
(void)({ const Value t9300 = c2_11072->v; invoke(t9300, NM(159), SITE(6058), nullptr, uint32_t(0)); });
(void)({ const Value t9301 = c2_11072->v; ({ const Value t9302[] = {Value(0.0), Value(0.15)}; invoke(t9301, NM(166), SITE(6059), t9302, uint32_t(2)); }); });
(void)({ const Value t9303 = c2_11072->v; ({ const Value t9304[] = {Value((num(a2_11392) * 1.05)), Value(0.16), Value((num(a2_11392) * 1.25)), Value(0.04), Value((num(a2_11392) * 0.95)), Value((-0.06))}; invoke(t9303, NM(213), SITE(6060), t9304, uint32_t(6)); }); });
(void)({ const Value t9305 = c2_11072->v; ({ const Value t9306[] = {Value((num(a2_11392) * 0.75)), Value(((-num(l_11394)) * 0.4)), Value((num(b_11393) * 1.25)), Value(((-num(l_11394)) * 0.5)), Value((num(b_11393) * 1.15)), Value(((-num(l_11394)) * 0.68))}; invoke(t9305, NM(213), SITE(6061), t9306, uint32_t(6)); }); });
(void)({ const Value t9307 = c2_11072->v; ({ const Value t9308[] = {Value((num(b_11393) * 1.05)), Value(((-num(l_11394)) * 0.86)), Value((num(b_11393) * 0.5)), Value(((-num(l_11394)) * 0.88)), Value(0.0), Value(((-num(l_11394)) * 0.88))}; invoke(t9307, NM(213), SITE(6062), t9308, uint32_t(6)); }); });
(void)({ const Value t9309 = c2_11072->v; ({ const Value t9310[] = {Value(((-num(b_11393)) * 0.5)), Value(((-num(l_11394)) * 0.88)), Value(((-num(b_11393)) * 1.05)), Value(((-num(l_11394)) * 0.86)), Value(((-num(b_11393)) * 1.15)), Value(((-num(l_11394)) * 0.68))}; invoke(t9309, NM(213), SITE(6063), t9310, uint32_t(6)); }); });
(void)({ const Value t9311 = c2_11072->v; ({ const Value t9312[] = {Value(((-num(b_11393)) * 1.25)), Value(((-num(l_11394)) * 0.5)), Value(((-num(a2_11392)) * 0.75)), Value(((-num(l_11394)) * 0.4)), Value(((-num(a2_11392)) * 0.95)), Value((-0.06))}; invoke(t9311, NM(213), SITE(6064), t9312, uint32_t(6)); }); });
(void)({ const Value t9313 = c2_11072->v; ({ const Value t9314[] = {Value(((-num(a2_11392)) * 1.25)), Value(0.04), Value(((-num(a2_11392)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t9313, NM(213), SITE(6065), t9314, uint32_t(6)); }); });
(void)({ const Value t9315 = c2_11072->v; invoke(t9315, NM(164), SITE(6066), nullptr, uint32_t(0)); });
if (fine_11087) {
{
(void)({ Value t9317 = c2_11072->v; ({ const double t9316 = (num(al_11110) * 0.72); set(t9317, NM(45), Value(t9316), SITE(6067)); t9316; }); });
(void)({ const Value t9318 = line8_11091; set(c2_11072->v, NM(158), t9318, SITE(6068)); t9318; });
(void)({ const double t9319 = ((lw_11090 * 2.0) / hs_11137); set(c2_11072->v, NM(162), Value(t9319), SITE(6069)); t9319; });
(void)({ const Value t9320 = c2_11072->v; invoke(t9320, NM(163), SITE(6070), nullptr, uint32_t(0)); });
(void)({ const Value t9321 = al_11110; set(c2_11072->v, NM(45), t9321, SITE(6071)); t9321; });
}
}
(void)({ const Value t9322 = hcol_11098; set(c2_11072->v, NM(25), t9322, SITE(6072)); t9322; });
(void)({ const Value t9323 = c2_11072->v; invoke(t9323, NM(161), SITE(6073), nullptr, uint32_t(0)); });
(void)({ const Value t9324 = c2_11072->v; invoke(t9324, NM(31), SITE(6074), nullptr, uint32_t(0)); });
(void)({ const Value t9325 = c2_11072->v; invoke(t9325, NM(290), SITE(6075), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9328 = ({ const Value t9327 = get(q2_11078, NM(806), SITE(6076)); !truthy(t9327) ? t9327 : Value(less(({ const Value t9326[] = {id_11084, Value(45.0)}; call(G.hash_226, undefined, t9326, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t9328) ? t9328 : white2_11388; }))) {
{
(void)({ const Value t9329 = c2_11072->v; invoke(t9329, NM(159), SITE(6077), nullptr, uint32_t(0)); });
(void)({ const Value t9330 = c2_11072->v; ({ const Value t9331[] = {Value((-0.02)), Value(0.16)}; invoke(t9330, NM(166), SITE(6078), t9331, uint32_t(2)); }); });
(void)({ const Value t9332 = c2_11072->v; ({ const Value t9333[] = {Value(0.02), Value(0.16)}; invoke(t9332, NM(165), SITE(6079), t9333, uint32_t(2)); }); });
(void)({ const Value t9334 = c2_11072->v; ({ const Value t9335[] = {Value((num(b_11393) * 0.5)), Value(((-num(l_11394)) * 0.8))}; invoke(t9334, NM(165), SITE(6080), t9335, uint32_t(2)); }); });
(void)({ const Value t9336 = c2_11072->v; ({ const Value t9337[] = {Value(((-num(b_11393)) * 0.5)), Value(((-num(l_11394)) * 0.8))}; invoke(t9336, NM(165), SITE(6081), t9337, uint32_t(2)); }); });
(void)({ const Value t9338 = c2_11072->v; invoke(t9338, NM(164), SITE(6082), nullptr, uint32_t(0)); });
(void)({ Value t9343 = c2_11072->v; ({ const Value t9342 = (truthy(({ const Value t9341 = white2_11388; !truthy(t9341) ? t9341 : get(o_11077, NM(291), SITE(6084)); })) ? ({ const Value t9339 = o_11077; ({ const Value t9340[] = {white2_11388}; invoke(t9339, NM(291), SITE(6083), t9340, uint32_t(1)); }); }) : pale2_11100); set(t9343, NM(25), t9342, SITE(6085)); t9342; }); });
(void)({ const Value t9344 = c2_11072->v; invoke(t9344, NM(161), SITE(6086), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9345 = get(q2_11078, NM(788), SITE(6087)); truthy(t9345) ? t9345 : get(q2_11078, NM(32), SITE(6088)); }))) {
{
(void)({ const Value t9346 = c2_11072->v; invoke(t9346, NM(159), SITE(6089), nullptr, uint32_t(0)); });
(void)({ const Value t9347 = c2_11072->v; ({ const Value t9348[] = {Value(0.0), Value(((-num(l_11394)) * 0.74)), Value((num(b_11393) * 1.3)), Value((num(l_11394) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9347, NM(160), SITE(6090), t9348, uint32_t(7)); }); });
(void)({ Value t9352 = c2_11072->v; ({ const Value t9351 = (truthy(get(q2_11078, NM(32), SITE(6091))) ? pale2_11100 : (equal(pat_11096, TX(451)) ? ({ const Value t9349[] = {pale2_11100, TX(472), Value(0.5)}; call(G.blend3_882, undefined, t9349, uint32_t(3)); }) : ({ const Value t9350[] = {hcol_11098, TX(486), Value(0.55)}; call(G.blend3_882, undefined, t9350, uint32_t(3)); }))); set(t9352, NM(25), t9351, SITE(6092)); t9351; }); });
(void)({ const Value t9353 = c2_11072->v; invoke(t9353, NM(161), SITE(6093), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9354 = equal(pat_11096, TX(512)); t9354 ? Value(t9354) : get(q2_11078, NM(662), SITE(6094)); }))) {
{
(void)({ Value t9357 = c2_11072->v; ({ const Value t9356 = ({ const Value t9355[] = {hcol_11098, TX(445), Value(0.72)}; call(G.blend3_882, undefined, t9355, uint32_t(3)); }); set(t9357, NM(25), t9356, SITE(6095)); t9356; }); });
for (Walk t9358(listed({Value((-1.0)), Value(1.0)})); t9358.next();) { Value sg_11402 = t9358.now();
{
(void)({ const Value t9359 = c2_11072->v; invoke(t9359, NM(159), SITE(6096), nullptr, uint32_t(0)); });
(void)({ const Value t9360 = c2_11072->v; ({ const Value t9361[] = {Value(((num(sg_11402) * num(a2_11392)) * 0.5)), Value(0.1)}; invoke(t9360, NM(166), SITE(6097), t9361, uint32_t(2)); }); });
(void)({ const Value t9362 = c2_11072->v; ({ const Value t9363[] = {Value(((num(sg_11402) * num(a2_11392)) * 0.95)), Value(0.02)}; invoke(t9362, NM(165), SITE(6098), t9363, uint32_t(2)); }); });
(void)({ const Value t9364 = c2_11072->v; ({ const Value t9365[] = {Value(((num(sg_11402) * num(b_11393)) * 0.95)), Value(((-num(l_11394)) * 0.6))}; invoke(t9364, NM(165), SITE(6099), t9365, uint32_t(2)); }); });
(void)({ const Value t9366 = c2_11072->v; ({ const Value t9367[] = {Value(((num(sg_11402) * num(b_11393)) * 0.4)), Value(((-num(l_11394)) * 0.55))}; invoke(t9366, NM(165), SITE(6100), t9367, uint32_t(2)); }); });
(void)({ const Value t9368 = c2_11072->v; invoke(t9368, NM(164), SITE(6101), nullptr, uint32_t(0)); });
(void)({ const Value t9369 = c2_11072->v; invoke(t9369, NM(161), SITE(6102), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9371 = ((((equal(pat_11096, TX(459)) || equal(pat_11096, TX(460))) || equal(pat_11096, TX(513))) || equal(pat_11096, TX(461))) || equal(pat_11096, TX(514))); t9371 ? Value(t9371) : ({ const bool t9370 = equal(pat_11096, TX(495)); !t9370 ? Value(t9370) : get(q2_11078, NM(766), SITE(6103)); }); }))) {
{
(void)({ const Value t9372 = c2_11072->v; invoke(t9372, NM(159), SITE(6104), nullptr, uint32_t(0)); });
(void)({ const Value t9373 = c2_11072->v; ({ const Value t9374[] = {Value(0.0), Value(((-num(l_11394)) * 0.7)), Value((num(a2_11392) * 0.8)), Value((num(l_11394) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9373, NM(160), SITE(6105), t9374, uint32_t(7)); }); });
(void)({ const Value t9375 = other2_11097; set(c2_11072->v, NM(25), t9375, SITE(6106)); t9375; });
(void)({ const Value t9376 = c2_11072->v; invoke(t9376, NM(161), SITE(6107), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9378 = (equal(pat_11096, TX(461)) || equal(pat_11096, TX(515))); t9378 ? Value(t9378) : ({ const Value t9377 = get(q2_11078, NM(807), SITE(6108)); !truthy(t9377) ? t9377 : Value(equal(pat_11096, TX(2))); }); }))) {
{
(void)({ const Value t9379 = c2_11072->v; invoke(t9379, NM(159), SITE(6109), nullptr, uint32_t(0)); });
(void)({ const Value t9380 = c2_11072->v; ({ const Value t9381[] = {Value(0.0), Value(-0.0), Value((num(a2_11392) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9380, NM(160), SITE(6110), t9381, uint32_t(7)); }); });
(void)({ Value t9384 = c2_11072->v; ({ const Value t9383 = ({ const Value t9382[] = {base10_11095, TX(445), Value(0.75)}; call(G.blend3_882, undefined, t9382, uint32_t(3)); }); set(t9384, NM(25), t9383, SITE(6111)); t9383; }); });
(void)({ const Value t9385 = c2_11072->v; invoke(t9385, NM(161), SITE(6112), nullptr, uint32_t(0)); });
if (equal(pat_11096, TX(515))) {
{
(void)({ const Value t9386 = c2_11072->v; invoke(t9386, NM(159), SITE(6113), nullptr, uint32_t(0)); });
(void)({ const Value t9387 = c2_11072->v; ({ const Value t9388[] = {Value(0.0), Value(((-num(l_11394)) * 0.55)), Value((num(b_11393) * 1.3)), Value((num(l_11394) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9387, NM(160), SITE(6114), t9388, uint32_t(7)); }); });
(void)({ const Value t9389 = c2_11072->v; invoke(t9389, NM(161), SITE(6115), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9390 = c2_11072->v; invoke(t9390, NM(38), SITE(6116), nullptr, uint32_t(0)); });
double ex_11397 = (num(a2_11392) * (truthy(get(q2_11078, NM(766), SITE(6117))) ? 0.5 : 0.82)); double ey_11398 = (truthy(get(q2_11078, NM(766), SITE(6118))) ? 0.02 : 0.025);
(void)({ const Value t9391[] = {Value((-ex_11397)), Value(ey_11398), Value((num(element(get(q2_11078, NM(805), SITE(6119)), 2.0)) * 1.05))}; call(eyeAt_11386, undefined, t9391, uint32_t(3)); });
(void)({ const Value t9392[] = {Value(ex_11397), Value(ey_11398), Value((num(element(get(q2_11078, NM(805), SITE(6120)), 2.0)) * 1.05))}; call(eyeAt_11386, undefined, t9392, uint32_t(3)); });
if (near13_11088) {
{
double ny_11403 = ({ double t9393 = (-num(l_11394)); (t9393 * (truthy(get(q2_11078, NM(766), SITE(6121))) ? 0.52 : 0.7)); });
(void)({ Value t9395 = c2_11072->v; ({ const Value t9394 = (truthy(get(q2_11078, NM(808), SITE(6122))) ? TX(516) : TX(486)); set(t9395, NM(25), t9394, SITE(6123)); t9394; }); });
if (truthy(({ const Value t9397 = ({ const Value t9396 = get(q2_11078, NM(803), SITE(6124)); truthy(t9396) ? t9396 : get(q2_11078, NM(808), SITE(6125)); }); truthy(t9397) ? t9397 : get(q2_11078, NM(766), SITE(6126)); }))) {
{
(void)({ const Value t9398 = c2_11072->v; invoke(t9398, NM(159), SITE(6127), nullptr, uint32_t(0)); });
(void)({ const Value t9399 = c2_11072->v; ({ const Value t9400[] = {Value(0.0), Value(ny_11403), Value((num(b_11393) * 0.42)), Value((num(b_11393) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9399, NM(160), SITE(6128), t9400, uint32_t(7)); }); });
(void)({ const Value t9401 = c2_11072->v; invoke(t9401, NM(161), SITE(6129), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_11078, NM(231), SITE(6130)))) {
{
(void)({ const Value t9402 = c2_11072->v; invoke(t9402, NM(159), SITE(6131), nullptr, uint32_t(0)); });
(void)({ const Value t9403 = c2_11072->v; ({ const Value t9404[] = {Value(0.0), Value(ny_11403), Value((num(b_11393) * 0.8)), Value((num(b_11393) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9403, NM(160), SITE(6132), t9404, uint32_t(7)); }); });
(void)({ Value t9407 = c2_11072->v; ({ const Value t9406 = ({ const Value t9405[] = {base10_11095, TX(517), Value(0.5)}; call(G.blend3_882, undefined, t9405, uint32_t(3)); }); set(t9407, NM(25), t9406, SITE(6133)); t9406; }); });
(void)({ const Value t9408 = c2_11072->v; invoke(t9408, NM(161), SITE(6134), nullptr, uint32_t(0)); });
(void)({ const Value t9409 = TX(518); set(c2_11072->v, NM(25), t9409, SITE(6135)); t9409; });
}
}
for (Walk t9410(listed({Value((-1.0)), Value(1.0)})); t9410.next();) { Value sg_11405 = t9410.now();
{
(void)({ const Value t9411 = c2_11072->v; invoke(t9411, NM(159), SITE(6136), nullptr, uint32_t(0)); });
(void)({ const Value t9412 = c2_11072->v; ({ const Value t9413[] = {Value(((num(sg_11405) * num(b_11393)) * 0.42)), Value(ny_11403), Value((num(b_11393) * 0.17)), Value((num(b_11393) * 0.22)), Value((num(sg_11405) * 0.5)), Value(0.0), Value(G.TAU16_867)}; invoke(t9412, NM(160), SITE(6137), t9413, uint32_t(7)); }); });
(void)({ const Value t9414 = c2_11072->v; invoke(t9414, NM(161), SITE(6138), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9415 = c2_11072->v; invoke(t9415, NM(159), SITE(6139), nullptr, uint32_t(0)); });
(void)({ const Value t9416 = c2_11072->v; ({ const Value t9417[] = {Value(0.0), Value((ny_11403 - (num(b_11393) * 0.3)))}; invoke(t9416, NM(166), SITE(6140), t9417, uint32_t(2)); }); });
(void)({ const Value t9418 = c2_11072->v; ({ const Value t9419[] = {Value(0.0), Value((ny_11403 - (num(b_11393) * 0.55)))}; invoke(t9418, NM(165), SITE(6141), t9419, uint32_t(2)); }); });
double w_11404 = (num(chew_11106) * 0.01);
(void)({ const Value t9420 = c2_11072->v; ({ const Value t9421[] = {Value((((-num(b_11393)) * 0.5) + w_11404)), Value((ny_11403 - (num(b_11393) * 0.8)))}; invoke(t9420, NM(166), SITE(6142), t9421, uint32_t(2)); }); });
(void)({ const Value t9422 = c2_11072->v; ({ const Value t9423[] = {Value(w_11404), Value((ny_11403 - (num(b_11393) * 0.52))), Value(((num(b_11393) * 0.5) + w_11404)), Value((ny_11403 - (num(b_11393) * 0.8)))}; invoke(t9422, NM(212), SITE(6143), t9423, uint32_t(4)); }); });
(void)({ const Value t9424 = TX(519); set(c2_11072->v, NM(158), t9424, SITE(6144)); t9424; });
(void)({ const double t9425 = 0.01; set(c2_11072->v, NM(162), Value(t9425), SITE(6145)); t9425; });
(void)({ const Value t9426 = c2_11072->v; invoke(t9426, NM(163), SITE(6146), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9427 = get(q2_11078, NM(139), SITE(6147)); !truthy(t9427) ? t9427 : Value(!young_11083); }))) {
{
(void)({ const Value t9428 = c2_11072->v; invoke(t9428, NM(159), SITE(6148), nullptr, uint32_t(0)); });
(void)({ const Value t9429 = c2_11072->v; ({ const Value t9430[] = {Value(((-num(b_11393)) * 0.5)), Value(((-num(l_11394)) * 0.84))}; invoke(t9429, NM(166), SITE(6149), t9430, uint32_t(2)); }); });
(void)({ const Value t9431 = c2_11072->v; ({ const Value t9432[] = {Value(((-num(b_11393)) * 0.3)), Value(({ double t9433 = ((-num(l_11394)) * 0.84); (t9433 - (num(get(q2_11078, NM(139), SITE(6150))) * 0.8)); })), Value((num(b_11393) * 0.15)), Value(({ double t9434 = ((-num(l_11394)) * 0.84); (t9434 - num(get(q2_11078, NM(139), SITE(6151)))); }))}; invoke(t9431, NM(212), SITE(6152), t9432, uint32_t(4)); }); });
(void)({ const Value t9435 = c2_11072->v; ({ const Value t9436[] = {Value((num(b_11393) * 0.6)), Value(((-num(l_11394)) * 0.9)), Value((num(b_11393) * 0.5)), Value(((-num(l_11394)) * 0.84))}; invoke(t9435, NM(212), SITE(6153), t9436, uint32_t(4)); }); });
(void)({ const Value t9437 = c2_11072->v; invoke(t9437, NM(164), SITE(6154), nullptr, uint32_t(0)); });
(void)({ Value t9439 = c2_11072->v; ({ const Value t9438 = (truthy(get(q2_11078, NM(788), SITE(6155))) ? ink_11099 : pale2_11100); set(t9439, NM(25), t9438, SITE(6156)); t9438; }); });
(void)({ const Value t9440 = c2_11072->v; invoke(t9440, NM(161), SITE(6157), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11092)) {
{
(void)({ const Value t9441 = c2_11072->v; invoke(t9441, NM(159), SITE(6158), nullptr, uint32_t(0)); });
(void)({ const Value t9442 = c2_11072->v; ({ const Value t9443[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU16_867)}; invoke(t9442, NM(175), SITE(6159), t9443, uint32_t(5)); }); });
(void)({ const Value t9444 = TX(520); set(c2_11072->v, NM(25), t9444, SITE(6160)); t9444; });
(void)({ const Value t9445 = c2_11072->v; invoke(t9445, NM(161), SITE(6161), nullptr, uint32_t(0)); });
(void)({ const Value t9446 = TX(323); set(c2_11072->v, NM(158), t9446, SITE(6162)); t9446; });
(void)({ const double t9447 = 0.012; set(c2_11072->v, NM(162), Value(t9447), SITE(6163)); t9447; });
(void)({ const Value t9448 = c2_11072->v; invoke(t9448, NM(163), SITE(6164), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t9450 = ({ const Value t9449 = get(q2_11078, NM(139), SITE(6165)); !truthy(t9449) ? t9449 : Value(!young_11083); }); !truthy(t9450) ? t9450 : Value(!truthy(get(q2_11078, NM(758), SITE(6166)))); }))) {
{
double s1_11406 = (0.02 * num(({ const Value t9451[] = {add(Value((num(T4_11085) * 1.9)), id_11084)}; call(G.sin3_868, undefined, t9451, uint32_t(1)); })));
(void)({ const Value t9452 = c2_11072->v; invoke(t9452, NM(159), SITE(6167), nullptr, uint32_t(0)); });
(void)({ const Value t9453 = c2_11072->v; ({ const Value t9454[] = {Value(0.13), Value((-0.09))}; invoke(t9453, NM(166), SITE(6168), t9454, uint32_t(2)); }); });
(void)({ const Value t9455 = c2_11072->v; ({ const Value t9456[] = {Value((0.13 + s1_11406)), Value(((-0.09) - (num(get(q2_11078, NM(139), SITE(6169))) * 0.7))), Value((0.19 + (s1_11406 * 2.0))), Value(((-0.1) - num(get(q2_11078, NM(139), SITE(6170)))))}; invoke(t9455, NM(212), SITE(6171), t9456, uint32_t(4)); }); });
(void)({ const Value t9457 = c2_11072->v; ({ const Value t9458[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t9457, NM(212), SITE(6172), t9458, uint32_t(4)); }); });
(void)({ const Value t9459 = c2_11072->v; invoke(t9459, NM(164), SITE(6173), nullptr, uint32_t(0)); });
(void)({ Value t9461 = c2_11072->v; ({ const Value t9460 = (truthy(get(q2_11078, NM(788), SITE(6174))) ? ink_11099 : pale2_11100); set(t9461, NM(25), t9460, SITE(6175)); t9460; }); });
(void)({ const Value t9462 = c2_11072->v; invoke(t9462, NM(161), SITE(6176), nullptr, uint32_t(0)); });
if (fine_11087) {
{
(void)({ Value t9464 = c2_11072->v; ({ const double t9463 = (num(al_11110) * 0.5); set(t9464, NM(45), Value(t9463), SITE(6177)); t9463; }); });
(void)({ const Value t9465 = line8_11091; set(c2_11072->v, NM(158), t9465, SITE(6178)); t9465; });
(void)({ const double t9466 = lw_11090; set(c2_11072->v, NM(162), Value(t9466), SITE(6179)); t9466; });
(void)({ const Value t9467 = c2_11072->v; invoke(t9467, NM(163), SITE(6180), nullptr, uint32_t(0)); });
(void)({ const Value t9468 = al_11110; set(c2_11072->v, NM(45), t9468, SITE(6181)); t9468; });
}
}
}
}
if (truthy(({ const bool t9474 = near13_11088; !t9474 ? Value(t9474) : ({ const Value t9473 = chew_11106; truthy(t9473) ? t9473 : ({ const Value t9472 = ({ const Value t9470 = ({ const Value t9469 = get(q2_11078, NM(791), SITE(6182)); !truthy(t9469) ? t9469 : Value(!truthy(itch_11104)); }); !truthy(t9470) ? t9470 : Value(!truthy(eat_11111)); }); !truthy(t9472) ? t9472 : Value(less(({ const Value t9471[] = {T4_11085, id_11084, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_907, undefined, t9471, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_11407 = (truthy(chew_11106) ? (0.012 + (0.012 * num(chew_11106))) : 0.035); const Value t9475 = listOf(get(q2_11078, NM(809), SITE(6183))); Value a2_11408 = element(t9475, 0.0); Value b_11409 = element(t9475, 1.0); Value d_11410 = element(t9475, 2.0); Value e_11411 = element(t9475, 3.0);
(void)({ const Value t9476 = c2_11072->v; invoke(t9476, NM(159), SITE(6184), nullptr, uint32_t(0)); });
(void)({ const Value t9477 = c2_11072->v; ({ const Value t9478[] = {d_11410, add(e_11411, Value(0.01))}; invoke(t9477, NM(166), SITE(6185), t9478, uint32_t(2)); }); });
(void)({ const Value t9479 = c2_11072->v; ({ const Value t9480[] = {Value((num(a2_11408) - 0.02)), Value(((num(b_11409) - 0.05) - j_11407)), Value((num(a2_11408) - 0.012)), Value((num(b_11409) - (j_11407 * 0.6)))}; invoke(t9479, NM(212), SITE(6186), t9480, uint32_t(4)); }); });
(void)({ const Value t9481 = c2_11072->v; ({ const Value t9482[] = {Value((num(a2_11408) - 0.02)), add(b_11409, Value(0.01))}; invoke(t9481, NM(165), SITE(6187), t9482, uint32_t(2)); }); });
(void)({ const Value t9483 = c2_11072->v; invoke(t9483, NM(164), SITE(6188), nullptr, uint32_t(0)); });
(void)({ Value t9486 = c2_11072->v; ({ const Value t9485 = ({ const Value t9484[] = {hcol_11098, TX(471), Value(0.16)}; call(G.blend3_882, undefined, t9484, uint32_t(3)); }); set(t9486, NM(25), t9485, SITE(6189)); t9485; }); });
(void)({ const Value t9487 = c2_11072->v; invoke(t9487, NM(161), SITE(6190), nullptr, uint32_t(0)); });
if (!truthy(chew_11106)) {
{
(void)({ const Value t9488 = c2_11072->v; invoke(t9488, NM(159), SITE(6191), nullptr, uint32_t(0)); });
(void)({ const Value t9489 = c2_11072->v; ({ const Value t9490[] = {Value((num(a2_11408) - 0.06)), Value(({ double t9492 = (num(b_11409) - 0.045); (t9492 - (0.008 * num(({ const Value t9491[] = {Value((num(T4_11085) * 16.0))}; call(G.sin3_868, undefined, t9491, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU16_867)}; invoke(t9489, NM(160), SITE(6192), t9490, uint32_t(7)); }); });
(void)({ const Value t9493 = TX(521); set(c2_11072->v, NM(25), t9493, SITE(6193)); t9493; });
(void)({ const Value t9494 = c2_11072->v; invoke(t9494, NM(161), SITE(6194), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9495[] = {c2_11072->v, glue({TX(522), name_11073, TX(488), hcol_11098, TX(488), base10_11095, TX(488), other2_11097, TX(488), pat_11096, TX(488), ({ const Value t9496 = white2_11388; truthy(t9496) ? t9496 : TX(2); }), TX(488), Value(fine_11087), Value(near13_11088), TX(488), Value((truthy(given3_11094) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f682(Value(function(w691, "", 0, {hcol_11098, Value(reinterpret_cast<uint64_t>(c2_11072), 0), q2_11078, Value(fine_11087), white2_11388, o_11077, pat_11096, other2_11097, pale2_11100, base10_11095, Value(near13_11088), suit2_11092}, 2)), c2_11072)}; call(G.still4_888, undefined, t9495, uint32_t(4)); });
(void)({ Arr* t9497 = array(1); spread(t9497, get(q2_11078, NM(805), SITE(6195))); const Value t9497r = call(eyeAt_11386, undefined, t9497->a, uint32_t(t9497->n)); keep(t9497); t9497r; });
if (near13_11088) {
{
const Value t9498 = listOf(get(q2_11078, NM(532), SITE(6196))); Value nx_11424 = element(t9498, 0.0); Value ny_11425 = element(t9498, 1.0); double n3_11426 = 0.014;
(void)({ Value t9501 = c2_11072->v; ({ const Value t9500 = (truthy(get(q2_11078, NM(808), SITE(6198))) ? TX(516) : (truthy(get(q2_11078, NM(231), SITE(6197))) ? ({ const Value t9499[] = {base10_11095, TX(517), Value(0.5)}; call(G.blend3_882, undefined, t9499, uint32_t(3)); }) : TX(327))); set(t9501, NM(25), t9500, SITE(6199)); t9500; }); });
(void)({ const Value t9502 = c2_11072->v; invoke(t9502, NM(159), SITE(6200), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(231), SITE(6201)))) {
{
(void)({ const Value t9503 = c2_11072->v; ({ const Value t9504[] = {add(nx_11424, Value(0.015)), Value((num(ny_11425) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU16_867)}; invoke(t9503, NM(160), SITE(6202), t9504, uint32_t(7)); }); });
(void)({ const Value t9505 = c2_11072->v; invoke(t9505, NM(161), SITE(6203), nullptr, uint32_t(0)); });
(void)({ const Value t9506 = c2_11072->v; invoke(t9506, NM(159), SITE(6204), nullptr, uint32_t(0)); });
(void)({ const Value t9507 = TX(518); set(c2_11072->v, NM(25), t9507, SITE(6205)); t9507; });
(void)({ const Value t9508 = c2_11072->v; ({ const Value t9509[] = {add(nx_11424, Value(0.02)), add(ny_11425, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9508, NM(160), SITE(6206), t9509, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t9511 = ({ const Value t9510 = get(q2_11078, NM(803), SITE(6207)); truthy(t9510) ? t9510 : get(q2_11078, NM(808), SITE(6208)); }); truthy(t9511) ? t9511 : get(q2_11078, NM(766), SITE(6209)); }))) {
(void)({ const Value t9512 = c2_11072->v; ({ const Value t9513[] = {Value((num(nx_11424) - 0.004)), ny_11425, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9512, NM(160), SITE(6210), t9513, uint32_t(7)); }); });
} else {
(void)({ const Value t9514 = c2_11072->v; ({ const Value t9515[] = {Value((num(nx_11424) - 0.012)), ny_11425, Value((n3_11426 * 1.3)), Value((n3_11426 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU16_867)}; invoke(t9514, NM(160), SITE(6211), t9515, uint32_t(7)); }); });
}
}
(void)({ const Value t9516 = c2_11072->v; invoke(t9516, NM(161), SITE(6212), nullptr, uint32_t(0)); });
const Value t9517 = listOf(get(q2_11078, NM(809), SITE(6213))); Value a2_11427 = element(t9517, 0.0); Value b_11428 = element(t9517, 1.0); Value d_11429 = element(t9517, 2.0); Value e_11430 = element(t9517, 3.0);
(void)({ const Value t9518 = c2_11072->v; invoke(t9518, NM(159), SITE(6214), nullptr, uint32_t(0)); });
(void)({ const Value t9519 = c2_11072->v; ({ const Value t9520[] = {a2_11427, b_11428}; invoke(t9519, NM(166), SITE(6215), t9520, uint32_t(2)); }); });
(void)({ const Value t9521 = c2_11072->v; ({ const Value t9522[] = {Value((num(add(a2_11427, d_11429)) / 2.0)), Value(({ double t9523 = (num(b_11428) - 0.012); (t9523 - (0.01 * num(chew_11106))); })), d_11429, e_11430}; invoke(t9521, NM(212), SITE(6216), t9522, uint32_t(4)); }); });
(void)({ const Value t9524 = TX(523); set(c2_11072->v, NM(158), t9524, SITE(6217)); t9524; });
(void)({ Value t9527 = c2_11072->v; ({ const Value t9526 = ({ const Value t9525[] = {Value(0.008), Value((0.6 / m3_11081))}; call(G.max3_871, undefined, t9525, uint32_t(2)); }); set(t9527, NM(162), t9526, SITE(6218)); t9526; }); });
(void)({ const Value t9528 = c2_11072->v; invoke(t9528, NM(163), SITE(6219), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9529 = get(q2_11078, NM(804), SITE(6220)); !truthy(t9529) ? t9529 : Value(close3_11089); }))) {
{
(void)({ const Value t9530 = c2_11072->v; invoke(t9530, NM(159), SITE(6221), nullptr, uint32_t(0)); });
for (Walk t9531(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t9531.next();) { Value e2_11431 = t9531.now();
{
(void)({ const Value t9532 = c2_11072->v; ({ const Value t9533[] = {Value(0.2), Value((0.0 + (num(e2_11431) * 0.4)))}; invoke(t9532, NM(166), SITE(6222), t9533, uint32_t(2)); }); });
(void)({ const Value t9534 = c2_11072->v; ({ const Value t9535[] = {Value(0.34), e2_11431}; invoke(t9534, NM(165), SITE(6223), t9535, uint32_t(2)); }); });
}
}
(void)({ const Value t9536 = TX(524); set(c2_11072->v, NM(158), t9536, SITE(6224)); t9536; });
(void)({ const double t9537 = 0.005; set(c2_11072->v, NM(162), Value(t9537), SITE(6225)); t9537; });
(void)({ const Value t9538 = c2_11072->v; invoke(t9538, NM(163), SITE(6226), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9539 = get(q2_11078, NM(810), SITE(6227)); !truthy(t9539) ? t9539 : Value(near13_11088); }))) {
{
(void)({ const Value t9540 = c2_11072->v; invoke(t9540, NM(159), SITE(6228), nullptr, uint32_t(0)); });
(void)({ const Value t9541 = c2_11072->v; ({ const Value t9542[] = {Value(0.27), Value((-0.08))}; invoke(t9541, NM(166), SITE(6229), t9542, uint32_t(2)); }); });
(void)({ const Value t9543 = c2_11072->v; ({ const Value t9544[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t9543, NM(212), SITE(6230), t9544, uint32_t(4)); }); });
(void)({ const Value t9545 = TX(525); set(c2_11072->v, NM(158), t9545, SITE(6231)); t9545; });
(void)({ const double t9546 = 0.02; set(c2_11072->v, NM(162), Value(t9546), SITE(6232)); t9546; });
(void)({ const Value t9547 = c2_11072->v; invoke(t9547, NM(163), SITE(6233), nullptr, uint32_t(0)); });
}
}
(void)f661(false, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
if (truthy(get(q2_11078, NM(797), SITE(6234)))) {
(void)({ Value t9548 = get(q2_11078, NM(797), SITE(6235)); f660(t9548, false, Value(1.0), ((equal(pat_11096, TX(510)) || (equal(pat_11096, TX(526)) && !equal(element(get(q2_11078, NM(797), SITE(6236)), 5.0), TX(470)))) ? other2_11097 : (equal(pat_11096, TX(451)) ? hcol_11098 : hcol_11098)), hcol_11098, flick22_11108, flick3_11107, face4_11146, ha_11140, step4_11086, ph_11112, eat_11111, c2_11072, near13_11088, al_11110, line8_11091, lw_11090, hs_11137); });
}
if (truthy(({ const Value t9550 = ({ const Value t9549 = get(q2_11078, NM(780), SITE(6237)); !truthy(t9549) ? t9549 : Value(fine_11087); }); !truthy(t9550) ? t9550 : Value(!truthy(suit2_11092)); }))) {
{
(void)({ const Value t9551 = c2_11072->v; invoke(t9551, NM(159), SITE(6238), nullptr, uint32_t(0)); });
(void)({ const Value t9552 = c2_11072->v; ({ const Value t9553[] = {Value((-0.03)), Value(0.12)}; invoke(t9552, NM(166), SITE(6239), t9553, uint32_t(2)); }); });
(void)({ const Value t9554 = c2_11072->v; ({ const Value t9555[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t9554, NM(212), SITE(6240), t9555, uint32_t(4)); }); });
(void)({ const Value t9556 = c2_11072->v; ({ const Value t9557[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t9556, NM(212), SITE(6241), t9557, uint32_t(4)); }); });
(void)({ const Value t9558 = c2_11072->v; invoke(t9558, NM(164), SITE(6242), nullptr, uint32_t(0)); });
(void)({ Value t9561 = c2_11072->v; ({ const Value t9560 = (equal(pat_11096, TX(465)) ? other2_11097 : ({ const Value t9559[] = {base10_11095, TX(464), Value((equal(pat_11096, TX(450)) ? 0.15 : 0.72))}; call(G.blend3_882, undefined, t9559, uint32_t(3)); })); set(t9561, NM(25), t9560, SITE(6243)); t9560; }); });
(void)({ const Value t9562 = c2_11072->v; invoke(t9562, NM(161), SITE(6244), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11092)) {
{
(void)({ const Value t9563 = c2_11072->v; invoke(t9563, NM(159), SITE(6245), nullptr, uint32_t(0)); });
(void)({ const Value t9564 = c2_11072->v; ({ const Value t9565[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU16_867)}; invoke(t9564, NM(175), SITE(6246), t9565, uint32_t(5)); }); });
(void)({ const Value t9566 = TX(520); set(c2_11072->v, NM(25), t9566, SITE(6247)); t9566; });
(void)({ const Value t9567 = c2_11072->v; invoke(t9567, NM(161), SITE(6248), nullptr, uint32_t(0)); });
(void)({ const Value t9568 = TX(323); set(c2_11072->v, NM(158), t9568, SITE(6249)); t9568; });
(void)({ Value t9571 = c2_11072->v; ({ const Value t9570 = ({ const Value t9569[] = {Value(0.012), Value((0.8 / m3_11081))}; call(G.max3_871, undefined, t9569, uint32_t(2)); }); set(t9571, NM(162), t9570, SITE(6250)); t9570; }); });
(void)({ const Value t9572 = c2_11072->v; invoke(t9572, NM(163), SITE(6251), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9573 = c2_11072->v; invoke(t9573, NM(159), SITE(6252), nullptr, uint32_t(0)); });
(void)({ const Value t9574 = c2_11072->v; ({ const Value t9575[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t9574, NM(175), SITE(6253), t9575, uint32_t(5)); }); });
(void)({ const Value t9576 = TX(324); set(c2_11072->v, NM(158), t9576, SITE(6254)); t9576; });
(void)({ const Value t9577 = c2_11072->v; invoke(t9577, NM(163), SITE(6255), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// fill 27947
Value w709(const Call& c) { (void)c;   Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_11630 = c[0]; 
(void)({ const Value t10551 = col_11630; set(c2_11611->v, NM(25), t10551, SITE(6807)); t10551; });
(void)({ const Value t10552 = c2_11611->v; invoke(t10552, NM(161), SITE(6808), nullptr, uint32_t(0)); });
return undefined;
}
// function 30904
Value w844(const Call& c) { (void)c;   const Value c2_12572 = c.fn->held_()[0];   
return ({ const Value t13222 = c2_12572; invoke(t13222, NM(161), SITE(8510), nullptr, uint32_t(0)); });
}
// function 31734
Value w950(const Call& c) { (void)c;   const Value L3_12966 = c.fn->held_()[0];  Value a2_12975 = c[0]; Value i_12976 = c[1]; 
(void)({ const double t14587 = 1.0; set(a2_12975, NM(114), Value(t14587), SITE(9272)); t14587; });
(void)({ const Value t14589 = ({ const Value t14588 = element(element(L3_12966, i_12976), 1.0); set(a2_12975, NM(458), t14588, SITE(9273)); t14588; }); set(a2_12975, NM(113), t14589, SITE(9274)); t14589; });
return undefined;
}
// function 32835
static Sleeper g1126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13340 = c[0]; 
Value a2_13341 = ({ const Value t17019 = S37_13340; ({ const Value t17020[] = {TX(718), TX(12)}; invoke(t17019, NM(920), SITE(10900), t17020, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17021 = a2_13341; ({ const Value t17022[] = {get(S37_13340, NM(7), SITE(10901)), get(S37_13340, NM(108), SITE(10902))}; invoke(t17021, NM(918), SITE(10903), t17022, uint32_t(2)); }); })});
(void)({ const Value t17023 = S37_13340; ({ const Value t17024[] = {({ const Value t17025 = a2_13341; ({ const Value t17026[] = {TX(973), Value(26.0)}; invoke(t17025, NM(922), SITE(10904), t17026, uint32_t(2)); }); })}; invoke(t17023, NM(317), SITE(10905), t17024, uint32_t(1)); }); });
Value l_13342 = Value(array());
{ double i_13343 = 0.0;
for (; (i_13343 < 5.0); (i_13343 = (i_13343 + 1.0))) {
{
Value b_13344 = ({ const Value t17028 = S37_13340; ({ const Value t17029[] = {TX(684), ({ const Value t17030 = S37_13340; ({ const Value t17031[] = {TX(12), TX(9)}; invoke(t17030, NM(919), SITE(10906), t17031, uint32_t(2)); }); })}; invoke(t17028, NM(920), SITE(10907), t17029, uint32_t(2)); }); });
(void)({ const Value t17032 = l_13342; ({ const Value t17033[] = {b_13344}; invoke(t17032, NM(2), SITE(10908), t17033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17034 = b_13344; ({ const Value t17035[] = {({ Value t17037 = get(S37_13340, NM(7), SITE(10909)); add(t17037, Value(({ double t17036 = (truthy(double(i32(i_13343) & i32(1.0))) ? 1.0 : (-1.0)); (t17036 * (0.9 + (double(i32(i_13343) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_13340, NM(108), SITE(10910))}; invoke(t17034, NM(918), SITE(10911), t17035, uint32_t(2)); }); })});
(void)({ const double t17038 = 1.0; set(b_13344, NM(114), Value(t17038), SITE(10912)); t17038; });
(void)({ const Value t17039 = S37_13340; ({ const Value t17040[] = {({ const Value t17041 = b_13344; ({ const Value t17042[] = {TX(973), Value((26.0 - (i_13343 * 3.0)))}; invoke(t17041, NM(922), SITE(10913), t17042, uint32_t(2)); }); })}; invoke(t17039, NM(317), SITE(10914), t17040, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t17043 = S37_13340; ({ const Value t17044[] = {Value(4.0)}; invoke(t17043, NM(856), SITE(10915), t17044, uint32_t(1)); }); })});
for (Walk t17045(listed({TX(975), TX(974), TX(790)})); t17045.next();) { Value p_13345 = t17045.now();
(void)(co_await Each{({ const Value t17046 = S37_13340; ({ Arr* t17047 = array(1); spread(t17047, ({ const Value t17048 = l_13342; ({ const Value t17049[] = {Value(function(w1127, "", 1, {p_13345}, 2))}; invoke(t17048, NM(16), SITE(10916), t17049, uint32_t(1)); }); })); const Value t17047r = invoke(t17046, NM(270), SITE(10917), t17047->a, uint32_t(t17047->n)); keep(t17047); t17047r; }); })});
}
(void)({ const Value t17050 = S37_13340; ({ const Value t17051[] = {TX(791), Value((-14.0)), a2_13341}; invoke(t17050, NM(902), SITE(10918), t17051, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17052 = S37_13340; ({ Arr* t17053 = array(2); t17053->push(({ const Value t17054 = a2_13341; ({ const Value t17055[] = {TX(908), Value(2.0)}; invoke(t17054, NM(922), SITE(10919), t17055, uint32_t(2)); }); })); spread(t17053, ({ const Value t17056 = l_13342; ({ const Value t17057[] = {Value(function(w1128, "", 1, {}, 2))}; invoke(t17056, NM(16), SITE(10920), t17057, uint32_t(1)); }); })); const Value t17053r = invoke(t17052, NM(270), SITE(10921), t17053->a, uint32_t(t17053->n)); keep(t17053); t17053r; }); })});
(void)(co_await Each{({ const Value t17058 = S37_13340; ({ Arr* t17059 = array(2); t17059->push(({ const Value t17060 = a2_13341; ({ const Value t17061[] = {Value(1.0)}; invoke(t17060, NM(924), SITE(10922), t17061, uint32_t(1)); }); })); spread(t17059, ({ const Value t17062 = l_13342; ({ const Value t17063[] = {Value(function(w1129, "", 1, {}, 2))}; invoke(t17062, NM(16), SITE(10923), t17063, uint32_t(1)); }); })); const Value t17059r = invoke(t17058, NM(270), SITE(10924), t17059->a, uint32_t(t17059->n)); keep(t17059); t17059r; }); })});
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33619
static Sleeper g1209(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13527 = c[0]; 
Value a2_13528 = ({ const Value t18653 = S37_13527; ({ const Value t18654[] = {({ Obj* t18655 = object(5); copyInto(t18655, ({ const Value t18656 = S37_13527; ({ const Value t18657[] = {TX(672)}; invoke(t18656, NM(909), SITE(12058), t18657, uint32_t(1)); }); })); t18655->put(NM(141), Value(1.0)); t18655->put(NM(276), Value(1.0)); t18655->put(NM(139), Value(1.0)); t18655->put(NM(667), Value(1.0)); Value{t18655}; }), TX(12)}; invoke(t18653, NM(920), SITE(12059), t18654, uint32_t(2)); }); }); Value g_13529 = ({ const Value t18658 = S37_13527; ({ const Value t18659[] = {TX(996), a2_13528, made(SHAPE(149), {Value(0.55)})}; invoke(t18658, NM(921), SITE(12060), t18659, uint32_t(3)); }); });
(void)({ const Value t18660 = TX(694); set(a2_13528, NM(57), t18660, SITE(12061)); t18660; });
(void)(co_await Each{({ const Value t18661 = a2_13528; ({ const Value t18662[] = {get(S37_13527, NM(7), SITE(12062)), get(S37_13527, NM(108), SITE(12063)), made(SHAPE(181), {Value(0.9)})}; invoke(t18661, NM(918), SITE(12064), t18662, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18663 = a2_13528; ({ const Value t18664[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(694)})}; invoke(t18663, NM(922), SITE(12065), t18664, uint32_t(3)); }); })});
(void)({ const Value t18665 = S37_13527; ({ const Value t18666[] = {TX(936), Value((-10.0)), a2_13528}; invoke(t18665, NM(902), SITE(12066), t18666, uint32_t(3)); }); });
Value b_13530 = ({ const Value t18667 = S37_13527; ({ const Value t18668[] = {TX(684), TX(9)}; invoke(t18667, NM(920), SITE(12067), t18668, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18669 = b_13530; ({ const Value t18670[] = {add(get(S37_13527, NM(7), SITE(12068)), Value(2.4)), get(S37_13527, NM(108), SITE(12069))}; invoke(t18669, NM(918), SITE(12070), t18670, uint32_t(2)); }); })});
(void)({ const Value t18671 = S37_13527; ({ const Value t18672[] = {TX(986), Value((-12.0)), b_13530}; invoke(t18671, NM(902), SITE(12071), t18672, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18673 = S37_13527; ({ const Value t18674[] = {({ const Value t18675 = b_13530; ({ const Value t18676[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18675, NM(922), SITE(12072), t18676, uint32_t(3)); }); }), ({ const Value t18677 = a2_13528; ({ const Value t18678[] = {TX(959), Value(2.0)}; invoke(t18677, NM(922), SITE(12073), t18678, uint32_t(2)); }); })}; invoke(t18673, NM(270), SITE(12074), t18674, uint32_t(2)); }); })});
(void)({ const bool t18679 = true; set(g_13529, NM(923), Value(t18679), SITE(12075)); t18679; });
(void)(co_await Each{({ const Value t18680 = g_13529; ({ const Value t18681[] = {add(get(S37_13527, NM(7), SITE(12076)), Value(1.5)), Value((num(get(S37_13527, NM(108), SITE(12077))) - 0.1)), made(SHAPE(181), {Value(1.6)})}; invoke(t18680, NM(918), SITE(12078), t18681, uint32_t(3)); }); })});
(void)({ const Value t18682 = S37_13527; ({ const Value t18683[] = {({ const Value t18684 = b_13530; ({ const Value t18685[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18684, NM(924), SITE(12079), t18685, uint32_t(2)); }); })}; invoke(t18682, NM(317), SITE(12080), t18683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18686 = a2_13528; ({ const Value t18687[] = {TX(731), Value(2.4)}; invoke(t18686, NM(922), SITE(12081), t18687, uint32_t(2)); }); })});
(void)({ const Value t18688 = S37_13527; ({ const Value t18689[] = {TX(732), Value((-12.0)), a2_13528}; invoke(t18688, NM(902), SITE(12082), t18689, uint32_t(3)); }); });
(void)({ const bool t18690 = false; set(g_13529, NM(923), Value(t18690), SITE(12083)); t18690; });
if (({ Value t18691 = get(get(S37_13527, NM(929), SITE(12084)), NM(861), SITE(12085)); !equal(t18691, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t18692 = S37_13527; ({ const Value t18693[] = {({ const Value t18694 = Value(function(w1210, "", 0, {S37_13527}, 0)); call(t18694, undefined, nullptr, uint32_t(0)); })}; invoke(t18692, NM(317), SITE(12086), t18693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18695 = a2_13528; ({ const Value t18696[] = {Value(14.0), made(SHAPE(240), {Value(false)})}; invoke(t18695, NM(360), SITE(12087), t18696, uint32_t(2)); }); })});
(void)({ const Value t18697 = TX(694); set(a2_13528, NM(57), t18697, SITE(12088)); t18697; });
}
}
(void)(co_await Each{({ const Value t18698 = a2_13528; ({ const Value t18699[] = {Value(1.0), made(SHAPE(181), {Value(1.0)})}; invoke(t18698, NM(924), SITE(12089), t18699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18700 = S37_13527; ({ const Value t18701[] = {Value(12.0)}; invoke(t18700, NM(856), SITE(12090), t18701, uint32_t(1)); }); })});
co_return undefined;
}
Value w1209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34922
Value w1366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13958 = c.fn->held_()[0];  Value a2_13965 = c[0]; 
return ({ const Value t21428[] = {S37_13958, a2_13965, add(get(a2_13965, NM(7), SITE(13832)), Value(0.1)), Value(0.8)}; call(G.leap_6071, undefined, t21428, uint32_t(4)); });
}
// function 36438
Value w1400(const Call& c) { (void)c;     Value a2_14122 = c[0]; 
return ({ const Value t22388 = a2_14122; ({ const Value t22389[] = {TX(682), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t22388, NM(922), SITE(14460), t22389, uint32_t(3)); }); });
}
// function 36560
Value w1421(const Call& c) { (void)c;     Value a2_14164 = c[0]; 
return ({ const Value t22689 = ({ 0.0; undefined; }); set(a2_14164, NM(57), t22689, SITE(14657)); t22689; });
}
// function 40810
Value w1527(const Call& c) { (void)c;     Value l_14720 = c[0]; 
return Value(less(lengthOf(l_14720, SITE(16059)), Value(2.0), 1));
}
// arc 44394
Value w1599(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double t_15368 = num(c.fn->held_()[1]); const double c2_15369 = num(c.fn->held_()[2]); const double d_15370 = num(c.fn->held_()[3]);  Value x_15386 = c[0]; Value y_15387 = c[1]; Value r_15388 = c[2]; Value a2_15389 = c[3]; Value b_15390 = c[4]; Value cc_15391 = c[5]; 
return ({ const Value t25572 = o_15374; ({ Arr* t25573 = array(5); spread(t25573, f1594(x_15386, y_15387, c2_15369, d_15370)); t25573->push(Value((num(r_15388) / 100.0))); t25573->push(add(a2_15389, Value(t_15368))); t25573->push(add(b_15390, Value(t_15368))); t25573->push(cc_15391); const Value t25573r = invoke(t25572, NM(175), SITE(16768), t25573->a, uint32_t(t25573->n)); keep(t25573); t25573r; }); });
}
// function 45985
Value w1695(const Call& c) { (void)c;     Value t_15951 = c[0]; 
return ({ const Value t27494 = regex(TX(1591), ""); ({ const Value t27495[] = {t_15951}; invoke(t27494, NM(210), SITE(18241), t27495, uint32_t(1)); }); });
}
// n3 49105
Value f1750(Value x_16940) { 
return (truthy(({ const Value t29083 = global(NM(1043), SITE(19037)); ({ const Value t29084[] = {x_16940}; invoke(t29083, NM(1222), SITE(19038), t29084, uint32_t(1)); }); })) ? x_16940 : Value(0.0));
}
// function 49139
Value w1757(const Call& c) { (void)c;     Value d_16964 = c[0]; 
return ({ Value t29118 = ({ const Value t29116 = d_16964; invoke(t29116, NM(1267), SITE(19060), nullptr, uint32_t(0)); }); add(t29118, Value((num(({ const Value t29117 = d_16964; invoke(t29117, NM(1268), SITE(19061), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 52995
Value w1849(const Call& c) { (void)c;     Value v_17590 = c[0]; 
return Value(Jround((num(v_17590) * 24.0)));
}
// function 53114
Value w1866(const Call& c) { (void)c;   const Value z_17697 = c.fn->held_()[0]; const Value w_17698 = c.fn->held_()[1]; const Value noise3_17670 = c.fn->held_()[2]; const Value sd_17674 = c.fn->held_()[3];  Value X_17701 = c[0]; 
return ({ Value t30614 = add(z_17697, w_17698); add(t30614, Value((0.16 * num(({ const Value t30613[] = {sd_17674, Value((1750.0 + double(i32(num(z_17697)) | i32(0.0)))), Value((num(X_17701) / 19.0))}; call(noise3_17670, undefined, t30613, uint32_t(3)); }))))); });
}
// function 53119
Value w1867(const Call& c) { (void)c;   const Value z_17702 = c.fn->held_()[0]; const Value noise3_17670 = c.fn->held_()[1]; const Value sd_17674 = c.fn->held_()[2];  Value X_17703 = c[0]; 
return Value(({ double t30616 = (num(z_17702) - 0.2); (t30616 - (0.1 * num(({ const Value t30615[] = {sd_17674, Value((1754.0 + double(i32(num(z_17702)) | i32(0.0)))), Value((num(X_17703) / 5.0))}; call(noise3_17670, undefined, t30615, uint32_t(3)); })))); }));
}
// ink 53150
Value f1872(Value k_17763, Value mixc16_17726, Value WHITE32_17728, Value L3_17727, Value white2_17744) { Globals& G = *now_; 
return (equal(k_17763, TX(44)) ? ({ const Value t30718[] = {f1871(G.YELLOW_1607, mixc16_17726, L3_17727), WHITE32_17728, Value((0.12 * num(get(L3_17727, NM(263), SITE(19983)))))}; call(mixc16_17726, undefined, t30718, uint32_t(3)); }) : (equal(k_17763, TX(1753)) ? f1871(G.ORANGE2_1608, mixc16_17726, L3_17727) : white2_17744));
}
// yard3 56229
Value f2025(Box* near13_18715, Box* X12_18708, Box* X02_18707, Box* FARS2_18702, Value world_18575, Box* along3_18784, Box* frost_18662, Box* L3_18630, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* smear_18673, Box* line8_18668, Value box10_18574, Box* right_18608, Box* tone3_18672, Box* airy2_18670, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624, Box* ground5_18665, Value st4_18576, Box* here3_18601) { 
for (Walk t34455(near13_18715->v); t34455.next();) { Value t_19268 = t34455.now();
if ((((equal(get(t_19268, NM(56), SITE(22192)), TX(52)) && !truthy(get(t_19268, NM(94), SITE(22193)))) && ({ Value t34456 = add(get(t_19268, NM(77), SITE(22194)), Value(60.0)); less(t34456, add(X12_18708->v, Value(12.0)), 0); })) && ({ double t34457 = (num(get(t_19268, NM(75), SITE(22195))) - 80.0); (t34457 > (num(X02_18707->v) - 12.0)); }))) {
(void)f2026(t_19268, X02_18707, X12_18708, along3_18784, world_18575, frost_18662, L3_18630, FARS2_18702, c2_18573, PX_18609, PY_18610, smear_18673, line8_18668, snowy7_18661, white2_18624, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
(void)({ Value t34458 = add(FARS2_18702->v, Value(0.3)); Value t34459 = get(world_18575, NM(40), SITE(22196)); f2001(Value(60.5), t34458, t34459, get(world_18575, NM(40), SITE(22197)), near13_18715, box10_18574, right_18608, c2_18573, tone3_18672, line8_18668, L3_18630, airy2_18670, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, frost_18662, snowy7_18661, white2_18624, ground5_18665, st4_18576, here3_18601); });
return undefined;
}
// function 56453
Value w2038(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34936 = c2_18573->v; invoke(t34936, NM(161), SITE(22496), nullptr, uint32_t(0)); });
}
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
// function 57189
Value w2084(const Call& c) { (void)c;     Value q2_19760 = c[0]; 
return Value(equal(get(q2_19760, NM(56), SITE(23090)), TX(52)));
}
// along3 57472
Value f2108(Value a2_19944, Value b_19945, Value d_19946) { 
Value l_19947 = listed({a2_19944});
{ double i_19948 = (std::floor((num(a2_19944) / num(d_19946))) + 1.0);
for (; ({ double t36463 = (i_19948 * num(d_19946)); (t36463 < (num(b_19945) - 0.01)); }); (i_19948 = (i_19948 + 1.0))) {
if (({ double t36464 = (i_19948 * num(d_19946)); less(Value(t36464), add(a2_19944, Value(0.01)), 1); })) {
(void)({ const Value t36465 = l_19947; ({ const Value t36466[] = {Value((i_19948 * num(d_19946)))}; invoke(t36465, NM(2), SITE(23369), t36466, uint32_t(1)); }); });
}
} }
(void)({ const Value t36467 = l_19947; ({ const Value t36468[] = {b_19945}; invoke(t36467, NM(2), SITE(23370), t36468, uint32_t(1)); }); });
return l_19947;
}
Value w2108(const Call& c) { (void)c;  return Value(f2108(c[0], c[1], c[2])); }
// alone 59125
bool f2345(Value q2_21306, Value marks5_21264, double per_21259) { 
return (less(get(q2_21306, NM(126), SITE(25179)), Value(4.0), 3) || !truthy(({ const Value t39333 = marks5_21264; ({ const Value t39334[] = {Value(function(w2346, "", 1, {q2_21306, Value(per_21259)}, 2))}; invoke(t39333, NM(55), SITE(25180), t39334, uint32_t(1)); }); })));
}
// h4 60298
Value f2369(double n3_21413, Value i_21364, Box* j_21401) { Globals& G = *now_; 
return ({ const Value t39586[] = {get(i_21364, NM(106), SITE(25340)), j_21401->v, Value(n3_21413)}; call(G.hash_226, undefined, t39586, uint32_t(3)); });
}
// function 62415
Value w2409(const Call& c) { (void)c;     Value q2_21648 = c[0]; 
return ({ const Value t40036 = get(q2_21648, NM(1515), SITE(25655)); truthy(t40036) ? t40036 : Value(0.0); });
}
// trail 71970
Value f2663(Value K_23445, Value o_23446, Value x_23447, Value y_23448, Value m3_23449, Value z_23450) { Globals& G = *now_; 
double v_23451 = std::fabs(num(({ const Value t43904 = get(o_23446, NM(167), SITE(27995)); truthy(t43904) ? t43904 : Value(0.0); })));
if ((((v_23451 < 4.0) || less(get(get(K_23445, NM(120), SITE(27996)), NM(488), SITE(27997)), Value(0.3), 1)) || equal(get(o_23446, NM(135), SITE(27998)), TX(1969)))) {
return undefined;
}
if (!equal(get(({ const Value t43905 = get(K_23445, NM(119), SITE(27999)); ({ const Value t43906[] = {get(o_23446, NM(77), SITE(28000)), get(get(K_23445, NM(121), SITE(28001)), NM(122), SITE(28002))}; invoke(t43905, NM(53), SITE(28003), t43906, uint32_t(2)); }); }), NM(483), SITE(28004)), TX(194))) {
return undefined;
}
const Value t43907 = K_23445; needObject(t43907); Value c2_23452 = get(t43907, NM(128), SITE(28005)); Value css12_23453 = get(t43907, NM(233), SITE(28006)); Value mixc16_23454 = get(t43907, NM(234), SITE(28007)); Value L3_23455 = get(t43907, NM(171), SITE(28008)); Value dir_23456 = ({ const Value t43908 = get(o_23446, NM(114), SITE(28009)); truthy(t43908) ? t43908 : Value(1.0); }); Value k_23457 = ({ const Value t43909[] = {Value(((v_23451 - 4.0) / 18.0))}; call(G.clamp4_222, undefined, t43909, uint32_t(1)); }); double rear2_23458 = ({ Value t43911 = get(o_23446, NM(77), SITE(28010)); (num(t43911) - ((num(dir_23456) * num(({ const Value t43910 = get(o_23446, NM(58), SITE(28011)); truthy(t43910) ? t43910 : Value(4.0); }))) * 0.4)); }); double step4_23459 = (0.85 + (0.35 * num(k_23457))); double life_23460 = (1.1 + (1.6 * num(k_23457))); Value H6_23461 = get(get(K_23445, NM(119), SITE(28012)), NM(40), SITE(28013));
Value col_23462 = ({ const Value t43912[] = {({ const Value t43913[] = {get(K_23445, NM(364), SITE(28014)), get(L3_23455, NM(78), SITE(28015)), Value((0.2 * num(get(L3_23455, NM(203), SITE(28016)))))}; call(mixc16_23454, undefined, t43913, uint32_t(3)); }), ({ const Value t43914[] = {get(L3_23455, NM(274), SITE(28017)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L3_23455, NM(263), SITE(28018)))))}; call(mixc16_23454, undefined, t43914, uint32_t(3)); }), Value(0.5)}; call(mixc16_23454, undefined, t43912, uint32_t(3)); }); double n3_23463 = Jmin((truthy(get(o_23446, NM(94), SITE(28019))) ? 20.0 : 12.0), std::ceil(((v_23451 * life_23460) / step4_23459))); double base10_23464 = std::floor(((rear2_23458 * num(dir_23456)) / step4_23459)); double wind_23465 = (num(({ const Value t43915 = get(get(K_23445, NM(120), SITE(28020)), NM(273), SITE(28021)); truthy(t43915) ? t43915 : Value(0.0); })) * 0.35);
{ double j_23466 = n3_23463;
for (; (j_23466 >= 0.0); (j_23466 = (j_23466 - 1.0))) {
{
double id_23467 = (base10_23464 - j_23466); double X_23468 = ((id_23467 * step4_23459) * num(dir_23456)); double age2_23469 = (((rear2_23458 - X_23468) * num(dir_23456)) / v_23451); double a2_23470 = (age2_23469 / (((n3_23463 * step4_23459) / v_23451) + 0.01));
if (((age2_23469 < 0.0) || (a2_23470 >= 1.0))) {
continue;
}
Value h4_23471 = ({ const Value t43917[] = {Value(double(i32(num(get(o_23446, NM(49), SITE(28022)))) | i32(0.0))), Value(1840.0), Value(id_23467)}; call(G.hash_226, undefined, t43917, uint32_t(3)); }); double r_23472 = ((0.5 + ({ double t43918 = ((1.0 + (1.5 * num(k_23457))) * std::sqrt(age2_23469)); (t43918 * (0.75 + (0.5 * num(h4_23471)))); })) * num(m3_23449)); Value px3_23473 = ({ const Value t43919 = K_23445; ({ const Value t43920[] = {Value((X_23468 + (wind_23465 * age2_23469))), z_23450}; invoke(t43919, NM(296), SITE(28023), t43920, uint32_t(2)); }); }); double py2_23474 = ({ Value t43924 = ({ const Value t43921 = K_23445; ({ const Value t43922[] = {({ const Value t43923[] = {Value(X_23468)}; call(H6_23461, undefined, t43923, uint32_t(1)); }), z_23450}; invoke(t43921, NM(297), SITE(28024), t43922, uint32_t(2)); }); }); (num(t43924) - (r_23472 * (0.45 + (0.3 * num(h4_23471))))); }); double al_23475 = ({ double t43927 = ({ double t43926 = ((0.1 + (0.26 * num(k_23457))) * (1.0 - a2_23470)); (t43926 * num(({ const Value t43925[] = {Value(a2_23470), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t43925, uint32_t(3)); }))); }); (t43927 * (1.0 - (2.5 * num(get(get(K_23445, NM(120), SITE(28025)), NM(488), SITE(28026)))))); });
if ((less(px3_23473, Value((num(get(get(K_23445, NM(82), SITE(28027)), NM(7), SITE(28028))) - r_23472)), 0) || less(px3_23473, add(get(K_23445, NM(300), SITE(28029)), Value(r_23472)), 1))) {
continue;
}
Value g_23476 = ({ const Value t43928 = c2_23452; ({ const Value t43929[] = {px3_23473, Value(py2_23474), Value(0.0), px3_23473, Value(py2_23474), Value(r_23472)}; invoke(t43928, NM(42), SITE(28030), t43929, uint32_t(6)); }); });
(void)({ const Value t43930 = g_23476; ({ const Value t43931[] = {Value(0.0), ({ const Value t43932[] = {col_23462, Value(al_23475)}; call(css12_23453, undefined, t43932, uint32_t(2)); })}; invoke(t43930, NM(43), SITE(28031), t43931, uint32_t(2)); }); });
(void)({ const Value t43933 = g_23476; ({ const Value t43934[] = {Value(0.55), ({ const Value t43935[] = {col_23462, Value((al_23475 * 0.6))}; call(css12_23453, undefined, t43935, uint32_t(2)); })}; invoke(t43933, NM(43), SITE(28032), t43934, uint32_t(2)); }); });
(void)({ const Value t43936 = g_23476; ({ const Value t43937[] = {Value(1.0), ({ const Value t43938[] = {col_23462, Value(0.0)}; call(css12_23453, undefined, t43938, uint32_t(2)); })}; invoke(t43936, NM(43), SITE(28033), t43937, uint32_t(2)); }); });
(void)({ const Value t43939 = g_23476; set(c2_23452, NM(25), t43939, SITE(28034)); t43939; });
(void)({ const Value t43940 = c2_23452; ({ const Value t43941[] = {Value((num(px3_23473) - r_23472)), Value((py2_23474 - r_23472)), Value((r_23472 * 2.0)), Value((r_23472 * 2.0))}; invoke(t43940, NM(44), SITE(28035), t43941, uint32_t(4)); }); });
}
} }
(void)({ listed({x_23447, y_23448}); undefined; });
return undefined;
}
Value w2663(const Call& c) { (void)c;  return Value(f2663(c[0], c[1], c[2], c[3], c[4], c[5])); }
// paddies 73124
Value f2703(Value K_23718, Value n3_23719, Value z_23720, Value i0_23721, Value N8_23722, Value x02_23723, Value dx_23724, Value SP_23725, Value Y_23726) { Globals& G = *now_; 
const Value t44393 = K_23718; needObject(t44393); Value c2_23727 = get(t44393, NM(128), SITE(28325)); Value L3_23728 = get(t44393, NM(171), SITE(28326)); Value css12_23729 = get(t44393, NM(233), SITE(28327)); Value mixc16_23730 = get(t44393, NM(234), SITE(28328)); Value world_23731 = get(t44393, NM(119), SITE(28329)); Value land_23732 = get(t44393, NM(78), SITE(28330)); Value PX_23733 = get(t44393, NM(296), SITE(28331)); Value PY_23734 = get(t44393, NM(297), SITE(28332)); Value tone3_23735 = get(t44393, NM(284), SITE(28333)); Value W8_23736 = element(G.PLOT_2271, z_23720); Value z2_23737 = ({ Value t44394 = G.ROWS4_2235; element(t44394, add(n3_23719, Value(1.0))); }); Value sd_23738 = get(world_23731, NM(106), SITE(28334)); Value d0_23739 = ({ const Value t44395[] = {K_23718}; call(G.dayOf_2239, undefined, t44395, uint32_t(1)); }); double dx2_23740 = ({ double t44396 = (num(get(K_23718, NM(1469), SITE(28335))) * num(z2_23737)); (t44396 / num(get(K_23718, NM(181), SITE(28336)))); }); Value bunds_23743 = Value(array()); Value row7_23744 = Value(object()); double m3_23745 = ({ Value t44397 = get(K_23718, NM(181), SITE(28337)); (num(t44397) / num(add(z2_23737, get(K_23718, NM(285), SITE(28338))))); });
{ Box* i_23751 = box(Value((std::floor(((num(i0_23721) * num(dx_23724)) / num(W8_23736))) - 1.0))); double b_23752 = (std::ceil(((num(add(i0_23721, N8_23722)) * num(dx_23724)) / num(W8_23736))) + 1.0);
for (bool t44398 = false;; t44398 = true) { if (t44398) { i_23751 = box(i_23751->v); (i_23751->v = Value((num(i_23751->v) + 1.0)));
 } if (!less(i_23751->v, Value(b_23752), 2)) break;
{
double X_23754 = (num(({ Value t44399 = i_23751->v; add(t44399, Value((0.22 * num(f2706(9.0, sd_23738, i_23751, n3_23719))))); })) * num(W8_23736)); double xb_23755 = (num(({ Value t44401 = add(i_23751->v, Value(1.0)); add(t44401, Value((0.22 * num(({ const Value t44400[] = {sd_23738, Value(1409.0), add(i_23751->v, Value(1.0)), n3_23719}; call(G.hash_226, undefined, t44400, uint32_t(4)); }))))); })) * num(W8_23736));
if (((less(({ const Value t44402 = world_23731; ({ const Value t44403[] = {Value(((X_23754 + xb_23755) / 2.0)), Value(function(w2707, "", 1, {}, 2))}; invoke(t44402, NM(302), SITE(28339), t44403, uint32_t(2)); }); }), Value(0.75), 0) || less(f2706(0.0, sd_23738, i_23751, n3_23719), Value(0.93), 1)) || less(({ const Value t44404 = land_23732; ({ const Value t44405[] = {Value(X_23754), z_23720}; invoke(t44404, NM(306), SITE(28340), t44405, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_23756 = ({ const Value t44406[] = {Value(X_23754), z_23720}; call(PX_23733, undefined, t44406, uint32_t(2)); }); Value r12_23757 = ({ const Value t44407[] = {Value(xb_23755), z_23720}; call(PX_23733, undefined, t44407, uint32_t(2)); }); Value l2_23758 = ({ const Value t44408[] = {Value(X_23754), z2_23737}; call(PX_23733, undefined, t44408, uint32_t(2)); }); Value r22_23759 = ({ const Value t44409[] = {Value(xb_23755), z2_23737}; call(PX_23733, undefined, t44409, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_23757), num(r22_23759))), get(get(K_23718, NM(82), SITE(28341)), NM(7), SITE(28342)), 0) || less(Value(Jmin(num(l1_23756), num(l2_23758))), get(K_23718, NM(300), SITE(28343)), 1))) {
continue;
}
Value ya_23760 = f2704(X_23754, dx_23724, i0_23721, N8_23722, Y_23726); Value yb_23761 = f2704(xb_23755, dx_23724, i0_23721, N8_23722, Y_23726); Value yc_23762 = f2705(X_23754, PY_23734, land_23732, n3_23719, K_23718, dx2_23740, z2_23737); Value yd_23763 = f2705(xb_23755, PY_23734, land_23732, n3_23719, K_23718, dx2_23740, z2_23737);
if ((less(yc_23762, add(ya_23760, Value(0.8)), 0) && less(yd_23763, add(yb_23761, Value(0.8)), 0))) {
continue;
}
const Value t44410 = listOf(f2702(add(d0_23739, Value(((num(f2706(1.0, sd_23738, i_23751, n3_23719)) - 0.5) * 34.0))), undefined)); Value k_23764 = element(t44410, 0.0); Value u_23765 = element(t44410, 1.0);
bool wet7_23768 = ((equal(k_23764, TX(57)) || equal(k_23764, TX(36))) || ((equal(k_23764, TX(1984)) && less(get(get(K_23718, NM(120), SITE(28344)), NM(488), SITE(28345)), Value(0.4), 1)) && less(f2706(2.0, sd_23738, i_23751, n3_23719), Value(0.6), 0)));
(void)f2709(0.0, 1.0, 0.0, 1.0, c2_23727, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763);
if (wet7_23768) {
{
(void)({ const Value t44412 = ({ const Value t44411[] = {K_23718}; call(G.sheen_2270, undefined, t44411, uint32_t(1)); }); set(c2_23727, NM(25), t44412, SITE(28346)); t44412; });
(void)({ const Value t44413[] = {Value(function(w2710, "", 0, {c2_23727}, 2))}; call(G.plain_440, undefined, t44413, uint32_t(1)); });
if (equal(k_23764, TX(36))) {
{
(void)({ const Value t44418 = ({ const Value t44414[] = {({ const Value t44415[] = {z_23720, ({ const Value t44416 = L3_23728; ({ const Value t44417[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t44416, NM(267), SITE(28347), t44417, uint32_t(1)); }); })}; call(tone3_23735, undefined, t44415, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_23765))))}; call(css12_23729, undefined, t44414, uint32_t(2)); }); set(c2_23727, NM(25), t44418, SITE(28348)); t44418; });
(void)({ const Value t44419[] = {Value(function(w2711, "", 0, {c2_23727}, 2))}; call(G.plain_440, undefined, t44419, uint32_t(1)); });
}
}
}
} else {
{
Value q2_23777 = (equal(k_23764, TX(43)) ? ({ const Value t44420[] = {({ const Value t44421[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_23765}; call(mixc16_23730, undefined, t44421, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2706(3.0, sd_23738, i_23751, n3_23719)) * 0.5))}; call(mixc16_23730, undefined, t44420, uint32_t(3)); }) : (equal(k_23764, TX(1983)) ? ({ const Value t44422[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t44423[] = {add(u_23765, Value((0.3 * (num(f2706(3.0, sd_23738, i_23751, n3_23719)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_225, undefined, t44423, uint32_t(3)); })}; call(mixc16_23730, undefined, t44422, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t44430 = ({ const Value t44424[] = {({ const Value t44425[] = {z_23720, ({ const Value t44426 = L3_23728; ({ const Value t44427[] = {({ const Value t44428 = K_23718; ({ const Value t44429[] = {q2_23777}; invoke(t44428, NM(350), SITE(28349), t44429, uint32_t(1)); }); })}; invoke(t44426, NM(267), SITE(28350), t44427, uint32_t(1)); }); })}; call(tone3_23735, undefined, t44425, uint32_t(2)); })}; call(css12_23729, undefined, t44424, uint32_t(1)); }); set(c2_23727, NM(25), t44430, SITE(28351)); t44430; });
(void)({ const Value t44431[] = {Value(function(w2712, "", 0, {c2_23727}, 2))}; call(G.plain_440, undefined, t44431, uint32_t(1)); });
}
}
if ((less(z_23720, Value(260.0), 2) && less(get(L3_23728, NM(263), SITE(28352)), Value(0.05), 1))) {
{
Value e1_23778 = ({ const Value t44432[] = {Value(Jround(({ double t44433 = (num(r22_23759) - num(l2_23758)); (t44433 / (equal(k_23764, TX(43)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_222, undefined, t44432, uint32_t(3)); }); Value col_23779 = (equal(k_23764, TX(36)) ? ({ const Value t44434 = L3_23728; ({ const Value t44435[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t44434, NM(267), SITE(28353), t44435, uint32_t(1)); }); }) : (equal(k_23764, TX(57)) ? ({ const Value t44436 = L3_23728; ({ const Value t44437[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t44436, NM(267), SITE(28354), t44437, uint32_t(1)); }); }) : (equal(k_23764, TX(1984)) ? ({ const Value t44438 = L3_23728; ({ const Value t44439[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t44438, NM(267), SITE(28355), t44439, uint32_t(1)); }); }) : (equal(k_23764, TX(1983)) ? ({ const Value t44440 = L3_23728; ({ const Value t44441[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t44440, NM(267), SITE(28356), t44441, uint32_t(1)); }); }) : ({ const Value t44442 = L3_23728; ({ const Value t44443[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t44442, NM(267), SITE(28357), t44443, uint32_t(1)); }); }))))); Value key7_23780 = k_23764;
Value G16_23781 = ({ const Value t44445 = row7_23744; const Value t44446 = key7_23780; Value t44444 = element(t44445, t44446); if (!truthy(t44444)) { t44444 = made(SHAPE(442), {col_23779, Value(array())}); put(t44445, t44446, t44444); } t44444; });
{ double e_23782 = 1.0;
for (; less(Value(e_23782), e1_23778, 0); (e_23782 = (e_23782 + 1.0))) {
if ((!equal(k_23764, TX(57)) || (Jmod(e_23782, 4.0) == 0.0))) {
(void)({ const Value t44448 = get(G16_23781, NM(183), SITE(28358)); ({ const Value t44449[] = {listed({f2708((e_23782 / num(e1_23778)), 0.04, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(({ double t44450 = (e_23782 / num(e1_23778)); (t44450 + (0.012 * (num(f2706(4.0, sd_23738, i_23751, n3_23719)) - 0.5))); }), 0.97, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)})}; invoke(t44448, NM(2), SITE(28359), t44449, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t44451 = bunds_23743; ({ const Value t44452[] = {listed({f2708(0.0, 0.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(0.0, 1.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)}), listed({f2708(0.0, 1.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(1.0, 1.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)})}; invoke(t44451, NM(2), SITE(28360), t44452, uint32_t(2)); }); });
if ((less(f2706(5.0, sd_23738, i_23751, n3_23719), Value(0.5), 0) && less(z_23720, Value(400.0), 0))) {
(void)({ const Value t44453 = bunds_23743; ({ const Value t44454[] = {listed({f2708(0.0, 0.5, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(1.0, (0.46 + (0.1 * num(f2706(6.0, sd_23738, i_23751, n3_23719)))), l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)})}; invoke(t44453, NM(2), SITE(28361), t44454, uint32_t(1)); }); });
}
}
} }
for (Keys t44455(row7_23744); t44455.next();) { Value k_23783 = t44455.now();
{
Value q2_23784 = element(row7_23744, k_23783);
(void)({ const Value t44456 = c2_23727; invoke(t44456, NM(159), SITE(28362), nullptr, uint32_t(0)); });
for (Walk t44457(get(q2_23784, NM(183), SITE(28363))); t44457.next();) { const Value t44458 = listOf(t44457.now()); Value a2_23785 = element(t44458, 0.0); Value b_23786 = element(t44458, 1.0);
{
(void)({ const Value t44459 = c2_23727; ({ const Value t44460[] = {element(a2_23785, 0.0), element(a2_23785, 1.0)}; invoke(t44459, NM(166), SITE(28364), t44460, uint32_t(2)); }); });
(void)({ const Value t44461 = c2_23727; ({ const Value t44462[] = {element(b_23786, 0.0), element(b_23786, 1.0)}; invoke(t44461, NM(165), SITE(28365), t44462, uint32_t(2)); }); });
}
}
if (equal(k_23783, TX(36))) {
(void)({ const Value t44463 = c2_23727; ({ const Value t44464[] = {listed({Value(1.4), Value(2.6)})}; invoke(t44463, NM(1124), SITE(28366), t44464, uint32_t(1)); }); });
}
(void)({ const Value t44466 = ({ const Value t44465[] = {get(q2_23784, NM(173), SITE(28367)), Value((equal(k_23783, TX(36)) ? 0.8 : 0.3))}; call(css12_23729, undefined, t44465, uint32_t(2)); }); set(c2_23727, NM(158), t44466, SITE(28368)); t44466; });
(void)({ const double t44467 = (equal(k_23783, TX(36)) ? 1.1 : 0.7); set(c2_23727, NM(162), Value(t44467), SITE(28369)); t44467; });
(void)({ const Value t44468 = c2_23727; invoke(t44468, NM(163), SITE(28370), nullptr, uint32_t(0)); });
(void)({ const Value t44469 = c2_23727; ({ const Value t44470[] = {Value(array())}; invoke(t44469, NM(1124), SITE(28371), t44470, uint32_t(1)); }); });
}
}
(void)({ const Value t44471 = c2_23727; invoke(t44471, NM(159), SITE(28372), nullptr, uint32_t(0)); });
for (Walk t44472(bunds_23743); t44472.next();) { const Value t44473 = listOf(t44472.now()); Value a2_23787 = element(t44473, 0.0); Value b_23788 = element(t44473, 1.0);
{
(void)({ const Value t44474 = c2_23727; ({ const Value t44475[] = {element(a2_23787, 0.0), element(a2_23787, 1.0)}; invoke(t44474, NM(166), SITE(28373), t44475, uint32_t(2)); }); });
(void)({ const Value t44476 = c2_23727; ({ const Value t44477[] = {element(b_23788, 0.0), element(b_23788, 1.0)}; invoke(t44476, NM(165), SITE(28374), t44477, uint32_t(2)); }); });
}
}
Value w_23746 = ({ const Value t44478[] = {Value((0.34 * m3_23745)), Value(0.8), Value(2.6)}; call(G.clamp4_222, undefined, t44478, uint32_t(3)); });
(void)({ const Value t44484 = ({ const Value t44479[] = {({ const Value t44480[] = {({ const Value t44481[] = {z_23720, ({ const Value t44482 = L3_23728; ({ const Value t44483[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t44482, NM(267), SITE(28375), t44483, uint32_t(1)); }); })}; call(tone3_23735, undefined, t44481, uint32_t(2)); }), get(L3_23728, NM(78), SITE(28376)), Value(0.25)}; call(mixc16_23730, undefined, t44480, uint32_t(3)); }), Value(0.95)}; call(css12_23729, undefined, t44479, uint32_t(2)); }); set(c2_23727, NM(158), t44484, SITE(28377)); t44484; });
(void)({ const Value t44485 = w_23746; set(c2_23727, NM(162), t44485, SITE(28378)); t44485; });
(void)({ const Value t44486 = c2_23727; invoke(t44486, NM(163), SITE(28379), nullptr, uint32_t(0)); });
if (less(z_23720, Value(200.0), 0)) {
{
(void)({ const Value t44488 = ({ const Value t44487[] = {get(K_23718, NM(48), SITE(28380)), Value(0.22)}; call(css12_23729, undefined, t44487, uint32_t(2)); }); set(c2_23727, NM(158), t44488, SITE(28381)); t44488; });
(void)({ const double t44489 = 0.7; set(c2_23727, NM(162), Value(t44489), SITE(28382)); t44489; });
(void)({ const Value t44490 = c2_23727; invoke(t44490, NM(163), SITE(28383), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 73568
Value w2752(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24129 = c[0]; Value i_24130 = c[1]; 
return ({ const Value t45241 = c2_24104; const Value t45242 = element(t45241, (truthy(i_24130) ? TX(102) : TX(103))); ({ const Value t45243[] = {element(p_24129, 0.0), element(p_24129, 1.0)}; call(t45242, t45241, t45243, uint32_t(2)); }); });
}
// house3 75168
Value f2778(Value K_24349, Value P14_24350, Value r_24351, Value mat5_24352, Value i_24353, double W8_24354, Value X_24355) { Globals& G = *now_; 
const Value t45720 = K_24349; needObject(t45720); Value L3_24356 = get(t45720, NM(171), SITE(29117)); double fl_24357 = (1.0 + double(i32((Jpow(num(({ const Value t45721[] = {Value(1.0)}; call(r_24351, undefined, t45721, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_24358 = 3.5; double h4_24359 = 3.05; double top2_24360 = (H0_24358 + ((fl_24357 - 1.0) * h4_24359)); Value wall4_24361 = ({ const Value t45722[] = {({ Value t45724 = G.WASH_2281; element(t45724, double(i32((num(({ const Value t45723[] = {Value(2.0)}; call(r_24351, undefined, t45723, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45722, uint32_t(1)); }); Value trim_24362 = ({ const Value t45725[] = {({ Value t45727 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t45727, double(i32((num(({ const Value t45726[] = {Value(3.0)}; call(r_24351, undefined, t45726, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45725, uint32_t(1)); }); Value dark5_24363 = ({ const Value t45728[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_24352, undefined, t45728, uint32_t(1)); }); bool big3_24364 = less(get(P14_24350, NM(235), SITE(29118)), Value(5.0), 1); double t_24365 = Jmod((Jmod(num(get(get(K_24349, NM(121), SITE(29119)), NM(122), SITE(29120))), 24.0) + 24.0), 24.0); bool open11_24366 = ((t_24365 > (5.6 - (1.5 * num(({ const Value t45729[] = {Value(4.0)}; call(r_24351, undefined, t45729, uint32_t(1)); }))))) && (t_24365 < (21.0 + (3.0 * num(({ const Value t45730[] = {Value(5.0)}; call(r_24351, undefined, t45730, uint32_t(1)); })))))); Value col_24367 = ({ Value t45733 = G.NEON3_2236; element(t45733, ({ Value t45732 = G.COLS3_2237; element(t45732, double(i32((num(({ const Value t45731[] = {Value(6.0)}; call(r_24351, undefined, t45731, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_24368 = (W8_24354 + 0.03); double k5_24369 = double(i32((num(({ const Value t45734[] = {Value(26.0)}; call(r_24351, undefined, t45734, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_24357 == 1.0) && less(({ const Value t45735[] = {Value(7.0)}; call(r_24351, undefined, t45735, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t45736 = P14_24350; ({ const Value t45737[] = {Value(0.0), Value(0.0), Value(w_24368), Value(2.8), wall4_24361}; invoke(t45736, NM(82), SITE(29121), t45737, uint32_t(5)); }); });
(void)({ const Value t45738 = P14_24350; ({ const Value t45739[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_24368 - 0.5)), Value(4.6)}), listed({Value((w_24368 + 0.2)), Value(2.6)})}), ({ const Value t45740[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_24352, undefined, t45740, uint32_t(1)); })}; invoke(t45738, NM(245), SITE(29122), t45739, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t45741 = P14_24350; ({ const Value t45742[] = {Value(0.0), Value(0.0), Value(w_24368), Value(top2_24360), wall4_24361}; invoke(t45741, NM(82), SITE(29123), t45742, uint32_t(5)); }); });
(void)({ const Value t45743 = P14_24350; ({ const Value t45744[] = {Value((-0.05)), Value((top2_24360 - 0.1)), Value((w_24368 + 0.1)), Value(0.55), trim_24362}; invoke(t45743, NM(82), SITE(29124), t45744, uint32_t(5)); }); });
if (less(({ const Value t45745[] = {Value(8.0)}; call(r_24351, undefined, t45745, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t45746 = P14_24350; ({ const Value t45747[] = {Value((w_24368 * 0.55)), Value((top2_24360 + 0.45)), Value(1.5), Value(1.1), ({ const Value t45748[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_24352, undefined, t45748, uint32_t(1)); })}; invoke(t45746, NM(82), SITE(29125), t45747, uint32_t(5)); }); });
(void)({ const Value t45749 = P14_24350; ({ const Value t45750[] = {listed({listed({listed({Value((w_24368 * 0.6)), Value(top2_24360)}), listed({Value((w_24368 * 0.6)), Value((top2_24360 + 0.5))})}), listed({listed({Value(((w_24368 * 0.6) + 1.2)), Value(top2_24360)}), listed({Value(((w_24368 * 0.6) + 1.2)), Value((top2_24360 + 0.5))})})})}; invoke(t45749, NM(246), SITE(29126), t45750, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t45751[] = {Value(8.0)}; call(r_24351, undefined, t45751, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t45752 = P14_24350; ({ const Value t45753[] = {listed({listed({Value(0.3), Value((top2_24360 + 0.4))}), listed({Value(0.3), Value((top2_24360 + 2.4))}), listed({Value((w_24368 - 0.4)), Value((top2_24360 + 2.7))}), listed({Value((w_24368 - 0.4)), Value((top2_24360 + 0.4))})}), ({ const Value t45754 = K_24349; ({ const Value t45755[] = {({ const Value t45756 = K_24349; ({ const Value t45757[] = {({ const Value t45758 = L3_24356; ({ const Value t45759[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t45758, NM(267), SITE(29127), t45759, uint32_t(1)); }); }), get(L3_24356, NM(78), SITE(29128)), Value(0.3)}; invoke(t45756, NM(234), SITE(29129), t45757, uint32_t(3)); }); })}; invoke(t45754, NM(233), SITE(29130), t45755, uint32_t(1)); }); })}; invoke(t45752, NM(245), SITE(29131), t45753, uint32_t(2)); }); });
(void)({ const Value t45760 = P14_24350; ({ const Value t45761[] = {listed({listed({Value((-0.2)), Value((top2_24360 + 2.3))}), listed({Value((-0.2)), Value((top2_24360 + 2.5))}), listed({Value(w_24368), Value((top2_24360 + 2.9))}), listed({Value(w_24368), Value((top2_24360 + 2.7))})}), ({ const Value t45762[] = {({ Value t45764 = G.TIN2_2279; element(t45764, double(i32((num(({ const Value t45763[] = {Value(9.0)}; call(r_24351, undefined, t45763, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45762, uint32_t(1)); })}; invoke(t45760, NM(245), SITE(29132), t45761, uint32_t(2)); }); });
}
} else {
(void)({ const Value t45765 = P14_24350; ({ const Value t45766[] = {listed({listed({listed({Value(0.8), Value((top2_24360 + 0.4))}), listed({Value(0.8), Value((top2_24360 + 3.4))})}), listed({listed({Value(0.3), Value((top2_24360 + 3.0))}), listed({Value(1.4), Value((top2_24360 + 3.0))})}), listed({listed({Value(0.4), Value((top2_24360 + 2.6))}), listed({Value(1.3), Value((top2_24360 + 2.6))})})})}; invoke(t45765, NM(246), SITE(29133), t45766, uint32_t(1)); }); });
}
}
}
}
{ double e_24371 = 1.0;
for (; (e_24371 < fl_24357); (e_24371 = (e_24371 + 1.0))) {
{
double y_24372 = (H0_24358 + ((e_24371 - 1.0) * h4_24359)); Value k_24373 = ({ const Value t45768[] = {Value((20.0 + e_24371))}; call(r_24351, undefined, t45768, uint32_t(1)); });
if (less(k_24373, Value(0.55), 0)) {
{
(void)({ const Value t45769 = P14_24350; ({ const Value t45770[] = {Value(0.7), Value((y_24372 + 0.15)), Value((w_24368 - 1.4)), Value(2.35), ({ const Value t45771[] = {K_24349, ({ const Value t45772[] = {Value((30.0 + e_24371))}; call(r_24351, undefined, t45772, uint32_t(1)); }), (less(({ const Value t45773[] = {Value((34.0 + e_24371))}; call(r_24351, undefined, t45773, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM12_2232)}; call(G.pane3_2240, undefined, t45771, uint32_t(3)); })}; invoke(t45769, NM(82), SITE(29134), t45770, uint32_t(5)); }); });
if (big3_24364) {
(void)({ const Value t45774 = P14_24350; ({ const Value t45775[] = {listed({listed({listed({Value((w_24368 / 2.0)), Value((y_24372 + 0.15))}), listed({Value((w_24368 / 2.0)), Value((y_24372 + 2.5))})})}), ({ const Value t45776 = K_24349; ({ const Value t45777[] = {G.BLACK11_2233, Value(0.35)}; invoke(t45776, NM(233), SITE(29135), t45777, uint32_t(2)); }); }), Value(0.7)}; invoke(t45774, NM(246), SITE(29136), t45775, uint32_t(3)); }); });
}
(void)({ const Value t45778 = P14_24350; ({ const Value t45779[] = {Value((-0.12)), Value((y_24372 - 0.08)), Value((w_24368 + 0.24)), Value(0.2), trim_24362}; invoke(t45778, NM(82), SITE(29137), t45779, uint32_t(5)); }); });
Value l_24374 = listed({listed({listed({Value(0.05), Value((y_24372 + 0.95))}), listed({Value((w_24368 - 0.05)), Value((y_24372 + 0.95))})})});
if (big3_24364) {
{ double q2_24375 = 0.0;
for (; (q2_24375 < 9.0); (q2_24375 = (q2_24375 + 1.0))) {
(void)({ const Value t45781 = l_24374; ({ const Value t45782[] = {listed({listed({Value((0.1 + ((q2_24375 * (w_24368 - 0.2)) / 8.0))), Value((y_24372 + 0.1))}), listed({Value((0.1 + ((q2_24375 * (w_24368 - 0.2)) / 8.0))), Value((y_24372 + 0.95))})})}; invoke(t45781, NM(2), SITE(29138), t45782, uint32_t(1)); }); });
} }
}
(void)({ const Value t45783 = P14_24350; ({ const Value t45784[] = {l_24374, (less(k_24373, Value(0.3), 0) ? trim_24362 : dark5_24363), Value(0.8)}; invoke(t45783, NM(246), SITE(29139), t45784, uint32_t(3)); }); });
if (less(({ const Value t45785[] = {Value((40.0 + e_24371))}; call(r_24351, undefined, t45785, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_24376 = (0.8 + (2.4 * num(({ const Value t45786[] = {Value((44.0 + e_24371))}; call(r_24351, undefined, t45786, uint32_t(1)); }))));
(void)({ const Value t45787 = P14_24350; ({ const Value t45788[] = {({ const Value t45789[] = {Value((e_24371 + (9.0 * k5_24369))), Value(x_24376), Value((y_24372 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t45789, uint32_t(7)); }), ({ const Value t45790[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_24352, undefined, t45790, uint32_t(1)); }), Value(big3_24364)}; invoke(t45787, NM(245), SITE(29140), t45788, uint32_t(3)); }); });
(void)({ const Value t45791 = P14_24350; ({ const Value t45792[] = {Value((x_24376 - 0.42)), Value((y_24372 + 0.62)), Value(0.84), Value(0.3), ({ const Value t45793[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_24352, undefined, t45793, uint32_t(1)); }), Value(big3_24364)}; invoke(t45791, NM(82), SITE(29141), t45792, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t45794 = P14_24350; ({ const Value t45795[] = {Value(0.8), Value((y_24372 + 0.8)), Value(1.2), Value(1.4), ({ const Value t45796[] = {K_24349, ({ const Value t45797[] = {Value((30.0 + e_24371))}; call(r_24351, undefined, t45797, uint32_t(1)); })}; call(G.pane3_2240, undefined, t45796, uint32_t(2)); })}; invoke(t45794, NM(82), SITE(29142), t45795, uint32_t(5)); }); });
(void)({ const Value t45798 = P14_24350; ({ const Value t45799[] = {Value((w_24368 - 2.0)), Value((y_24372 + 0.8)), Value(1.2), Value(1.4), ({ const Value t45800[] = {K_24349, ({ const Value t45801[] = {Value((38.0 + e_24371))}; call(r_24351, undefined, t45801, uint32_t(1)); })}; call(G.pane3_2240, undefined, t45800, uint32_t(2)); })}; invoke(t45798, NM(82), SITE(29143), t45799, uint32_t(5)); }); });
if (less(({ const Value t45802[] = {Value((48.0 + e_24371))}; call(r_24351, undefined, t45802, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45803 = P14_24350; ({ const Value t45804[] = {Value(((w_24368 / 2.0) - 0.4)), Value((y_24372 + 0.3)), Value(0.8), Value(0.5), ({ const Value t45805[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_24352, undefined, t45805, uint32_t(1)); })}; invoke(t45803, NM(82), SITE(29144), t45804, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t45806[] = {Value((52.0 + e_24371))}; call(r_24351, undefined, t45806, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_24377 = 0.0;
for (; (q2_24377 < 4.0); (q2_24377 = (q2_24377 + 1.0))) {
(void)({ const Value t45808 = P14_24350; ({ const Value t45809[] = {Value((1.0 + (q2_24377 * 0.7))), Value((y_24372 + 0.5)), Value(0.45), Value(0.6), ({ const Value t45810[] = {({ Value t45811 = G.FRUIT3_2294; element(t45811, Jmod((k5_24369 + q2_24377), 5.0)); })}; call(mat5_24352, undefined, t45810, uint32_t(1)); }), Value(false)}; invoke(t45808, NM(82), SITE(29145), t45809, uint32_t(6)); }); });
} }
}
}
} }
if (open11_24366) {
{
(void)({ const Value t45812 = P14_24350; ({ const Value t45813[] = {Value(0.25), Value(0.1), Value((w_24368 - 0.5)), Value(2.55), ({ const Value t45814 = K_24349; ({ const Value t45815[] = {({ const Value t45816 = K_24349; ({ const Value t45817[] = {({ const Value t45818 = L3_24356; ({ const Value t45819[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t45818, NM(267), SITE(29146), t45819, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_24356, NM(203), SITE(29147)))))}; invoke(t45816, NM(234), SITE(29148), t45817, uint32_t(3)); }); })}; invoke(t45814, NM(233), SITE(29149), t45815, uint32_t(1)); }); })}; invoke(t45812, NM(82), SITE(29150), t45813, uint32_t(5)); }); });
{ double q2_24378 = 0.0;
for (; (q2_24378 < 7.0); (q2_24378 = (q2_24378 + 1.0))) {
(void)({ const Value t45821 = P14_24350; ({ const Value t45822[] = {Value((0.45 + (q2_24378 * 0.62))), Value((0.1 + (less(({ const Value t45823[] = {Value(10.0)}; call(r_24351, undefined, t45823, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_24378) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t45824[] = {i_24353, Value(q2_24378), Value(5.0)}; call(G.hash_226, undefined, t45824, uint32_t(3)); }))))), ({ const Value t45825[] = {({ Value t45826 = G.FRUIT3_2294; element(t45826, Jmod((k5_24369 + (q2_24378 * 3.0)), 5.0)); })}; call(mat5_24352, undefined, t45825, uint32_t(1)); }), Value(false)}; invoke(t45821, NM(82), SITE(29151), t45822, uint32_t(6)); }); });
} }
if (less(({ const Value t45827[] = {Value(11.0)}; call(r_24351, undefined, t45827, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45828 = K_24349; ({ const Value t45829[] = {add(X_24355, Value((w_24368 * 0.6))), Value(60.0), ({ Obj* t45830 = object(3); copyInto(t45830, ({ const Value t45831 = K_24349; ({ const Value t45832[] = {i_24353}; invoke(t45831, NM(353), SITE(29152), t45832, uint32_t(1)); }); })); t45830->put(NM(113), (less(({ const Value t45833[] = {Value(12.0)}; call(r_24351, undefined, t45833, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61))); t45830->put(NM(114), Value((less(({ const Value t45834[] = {Value(13.0)}; call(r_24351, undefined, t45834, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45830}; })}; invoke(t45828, NM(125), SITE(29153), t45829, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t45835 = P14_24350; ({ const Value t45836[] = {Value(0.25), Value(0.1), Value((w_24368 - 0.5)), Value(2.55), ({ const Value t45837[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_24352, undefined, t45837, uint32_t(1)); })}; invoke(t45835, NM(82), SITE(29154), t45836, uint32_t(5)); }); });
if (big3_24364) {
(void)({ const Value t45838 = P14_24350; ({ const Value t45839[] = {({ const Value t45840 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t45841[] = {Value(function(w2779, "", 1, {Value(w_24368)}, 2))}; invoke(t45840, NM(16), SITE(29155), t45841, uint32_t(1)); }); }), ({ const Value t45842 = K_24349; ({ const Value t45843[] = {G.BLACK11_2233, Value(0.22)}; invoke(t45842, NM(233), SITE(29156), t45843, uint32_t(2)); }); }), Value(0.6)}; invoke(t45838, NM(246), SITE(29157), t45839, uint32_t(3)); }); });
}
}
}
(void)({ const Value t45844[] = {K_24349, P14_24350, Value((-0.1)), Value((w_24368 + 0.2)), Value(2.72), ({ const Value t45845[] = {({ Value t45847 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t45847, double(i32((num(({ const Value t45846[] = {Value(14.0)}; call(r_24351, undefined, t45846, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45845, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2296, undefined, t45844, uint32_t(7)); });
Value name_24370 = ({ Value t45848 = get(G.SIGNS2_2277, NM(360), SITE(29158)); element(t45848, Jmod((Jmod((num(i_24353) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t45849[] = {Value(16.0)}; call(r_24351, undefined, t45849, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_24380 = double(i32((num(({ const Value t45850[] = {Value(17.0)}; call(r_24351, undefined, t45850, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t45851 = P14_24350; ({ const Value t45852[] = {Value(0.2), Value(3.02), Value((w_24368 - 0.4)), Value(0.72), ({ const Value t45853[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_24380)}; call(mat5_24352, undefined, t45853, uint32_t(1)); })}; invoke(t45851, NM(82), SITE(29159), t45852, uint32_t(5)); }); });
if (less(({ const Value t45854[] = {Value(18.0)}; call(r_24351, undefined, t45854, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45855[] = {K_24349, P14_24350, name_24370, Value((w_24368 / 2.0)), Value(3.18), Value(0.52), ({ const Value t45856 = K_24349; ({ const Value t45857[] = {((kb_24380 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_24367, ({ const Value t45858[] = {get(L3_24356, NM(203), SITE(29160)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t45858, uint32_t(3)); })}; invoke(t45856, NM(234), SITE(29161), t45857, uint32_t(3)); }); }), Value((open11_24366 ? 1.0 : 0.2))}; call(G.neonText2_2244, undefined, t45855, uint32_t(8)); });
} else {
(void)({ const Value t45859 = P14_24350; ({ const Value t45860[] = {name_24370, Value((w_24368 / 2.0)), Value(3.18), Value(0.5), ({ const Value t45861 = K_24349; ({ const Value t45862[] = {({ const Value t45863 = K_24349; ({ const Value t45864[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t45865 = K_24349; ({ const Value t45866[] = {G.WARM12_2232, G.WHITE12_2231, Value(0.4)}; invoke(t45865, NM(234), SITE(29162), t45866, uint32_t(3)); }); }), (open11_24366 ? get(L3_24356, NM(203), SITE(29163)) : Value(0.0))}; invoke(t45863, NM(234), SITE(29164), t45864, uint32_t(3)); }); }), Value(0.95)}; invoke(t45861, NM(233), SITE(29165), t45862, uint32_t(2)); }); })}; invoke(t45859, NM(37), SITE(29166), t45860, uint32_t(5)); }); });
}
}
}
if (((fl_24357 > 2.0) && less(({ const Value t45867[] = {Value(19.0)}; call(r_24351, undefined, t45867, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_24381 = ({ Value t45868 = get(G.SIGNS2_2277, NM(1001), SITE(29167)); element(t45868, Jmod((Jmod((num(i_24353) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_24382 = Jmin(num(lengthOf(T4_24381, SITE(29168))), 8.0); double sh3_24383 = 0.72; double y_24384 = (top2_24360 - 0.4); double on13_24385 = ((less(({ const Value t45869[] = {i_24353, Value(3.0)}; call(G.hash_226, undefined, t45869, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t45870[] = {i_24353, Value(std::floor((num(get(K_24349, NM(123), SITE(29169))) * 8.0)))}; call(G.hash_226, undefined, t45870, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t45871 = P14_24350; ({ const Value t45872[] = {Value((w_24368 - 0.95)), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3)), Value(0.95), Value(((n3_24382 * sh3_24383) + 0.5)), ({ const Value t45873[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_24352, undefined, t45873, uint32_t(1)); })}; invoke(t45871, NM(82), SITE(29170), t45872, uint32_t(5)); }); });
{ double q2_24386 = 0.0;
for (; (q2_24386 < n3_24382); (q2_24386 = (q2_24386 + 1.0))) {
(void)({ const Value t45875[] = {K_24349, P14_24350, ({ const Value t45876 = element(T4_24381, q2_24386); invoke(t45876, NM(1564), SITE(29171), nullptr, uint32_t(0)); }), Value((w_24368 - 0.48)), Value(((y_24384 - ((q2_24386 + 1.0) * sh3_24383)) + 0.12)), Value(0.66), col_24367, Value(on13_24385)}; call(G.neonText2_2244, undefined, t45875, uint32_t(8)); });
} }
(void)({ const Value t45877[] = {K_24349, P14_24350, listed({listed({listed({Value((w_24368 - 0.95)), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3))}), listed({Value((w_24368 - 0.95)), Value((y_24384 + 0.2))}), listed({Value(w_24368), Value((y_24384 + 0.2))}), listed({Value(w_24368), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3))}), listed({Value((w_24368 - 0.95)), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3))})})}), ({ Value t45880 = G.NEON3_2236; element(t45880, ({ Value t45879 = G.COLS3_2237; element(t45879, double(i32((num(({ const Value t45878[] = {Value(25.0)}; call(r_24351, undefined, t45878, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_24385)}; call(G.tube4_2243, undefined, t45877, uint32_t(6)); });
(void)({ const Value t45881[] = {K_24349, ({ const Value t45882 = P14_24350; ({ const Value t45883[] = {Value((w_24368 - 0.5))}; invoke(t45882, NM(83), SITE(29172), t45883, uint32_t(1)); }); }), ({ const Value t45884 = P14_24350; ({ const Value t45885[] = {Value((y_24384 - ((n3_24382 * sh3_24383) / 2.0)))}; invoke(t45884, NM(241), SITE(29173), t45885, uint32_t(1)); }); }), Value((5.0 * num(get(P14_24350, NM(235), SITE(29174))))), col_24367, Value(((0.3 * num(get(L3_24356, NM(203), SITE(29175)))) * on13_24385))}; call(G.glow2_2242, undefined, t45881, uint32_t(6)); });
}
}
return undefined;
}
// windows3 75883
Value f2818(double a2_24754, double b_24755, double w_24756, double h4_24757, double cols_24758, double rows3_24759, Value dark5_24760, double k0_24761, double i_24745, Value c2_24749, Value P14_24742, Value K_24741, Value L3_24748) { Globals& G = *now_; 
Value q2_24762 = Value(object());
{ double e_24765 = 0.0;
for (; (e_24765 < rows3_24759); (e_24765 = (e_24765 + 1.0))) {
{ double k_24766 = 0.0;
for (; (k_24766 < cols_24758); (k_24766 = (k_24766 + 1.0))) {
{
Value v_24767 = ({ const Value t46750[] = {Value(i_24745), Value(((e_24765 * 17.0) + k0_24761)), Value(k_24766)}; call(G.hash_226, undefined, t46750, uint32_t(3)); }); double key7_24768 = std::floor((num(v_24767) * 6.0));
(void)({ const Value t46754 = ({ const Value t46752 = q2_24762; const Value t46753 = Value(key7_24768); Value t46751 = element(t46752, t46753); if (!truthy(t46751)) { t46751 = Value(array()); put(t46752, t46753, t46751); } t46751; }); ({ const Value t46755[] = {listed({Value((a2_24754 + (((k_24766 + 0.16) * w_24756) / cols_24758))), Value((b_24755 + (((e_24765 + 0.24) * h4_24757) / rows3_24759)))})}; invoke(t46754, NM(2), SITE(29634), t46755, uint32_t(1)); }); });
}
} }
} }
double ww_24763 = ((w_24756 / cols_24758) * 0.68); double hh_24764 = ((h4_24757 / rows3_24759) * 0.56);
for (Keys t46756(q2_24762); t46756.next();) { Value key7_24769 = t46756.now();
{
(void)({ const Value t46757 = c2_24749; invoke(t46757, NM(159), SITE(29635), nullptr, uint32_t(0)); });
for (Walk t46758(element(q2_24762, key7_24769)); t46758.next();) { const Value t46759 = listOf(t46758.now()); Value x_24770 = element(t46759, 0.0); Value y_24771 = element(t46759, 1.0);
(void)({ const Value t46760 = c2_24749; ({ const Value t46761[] = {({ const Value t46762 = P14_24742; ({ const Value t46763[] = {x_24770}; invoke(t46762, NM(83), SITE(29636), t46763, uint32_t(1)); }); }), ({ const Value t46764 = P14_24742; ({ const Value t46765[] = {add(y_24771, Value(hh_24764))}; invoke(t46764, NM(241), SITE(29637), t46765, uint32_t(1)); }); }), Value((ww_24763 * num(get(P14_24742, NM(235), SITE(29638))))), Value((hh_24764 * num(get(P14_24742, NM(235), SITE(29639)))))}; invoke(t46760, NM(214), SITE(29640), t46761, uint32_t(4)); }); });
}
(void)({ const Value t46776 = ({ const Value t46766 = K_24741; ({ const Value t46767[] = {({ const Value t46768 = K_24741; ({ const Value t46769[] = {({ const Value t46770 = K_24741; ({ const Value t46771[] = {({ const Value t46772 = L3_24748; ({ const Value t46773[] = {dark5_24760}; invoke(t46772, NM(267), SITE(29641), t46773, uint32_t(1)); }); }), get(L3_24748, NM(274), SITE(29642)), Value((0.18 + (0.05 * num(key7_24769))))}; invoke(t46770, NM(234), SITE(29643), t46771, uint32_t(3)); }); }), ((Jmod(num(key7_24769), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2309), Value((0.9 * num(({ const Value t46774 = L3_24748; ({ const Value t46775[] = {Value(((num(key7_24769) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_24769))))}; invoke(t46774, NM(269), SITE(29644), t46775, uint32_t(2)); }); }))))}; invoke(t46768, NM(234), SITE(29645), t46769, uint32_t(3)); }); })}; invoke(t46766, NM(233), SITE(29646), t46767, uint32_t(1)); }); }); set(c2_24749, NM(25), t46776, SITE(29647)); t46776; });
(void)({ const Value t46777 = c2_24749; invoke(t46777, NM(161), SITE(29648), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// airboat 82725
Value f2916(Value K_25735, Value P14_25736, Value mat5_25737, Value seed2_25738, Value run9_25739, bool on13_25740) { Globals& G = *now_; 
const Value t48631 = K_25735; needObject(t48631); Value c2_25741 = get(t48631, NM(128), SITE(30730)); Value css12_25742 = get(t48631, NM(233), SITE(30731)); Value time_25743 = get(t48631, NM(123), SITE(30732));
(void)({ const Value t48632 = P14_25736; ({ const Value t48633[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t48634[] = {({ Value t48635 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t48635, Jmod(num(seed2_25738), 3.0)); })}; call(mat5_25737, undefined, t48634, uint32_t(1)); })}; invoke(t48632, NM(481), SITE(30733), t48633, uint32_t(2)); }); });
(void)({ const Value t48636 = P14_25736; ({ const Value t48637[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t48638[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_25737, undefined, t48638, uint32_t(1)); }), Value(1.2)}; invoke(t48636, NM(246), SITE(30734), t48637, uint32_t(3)); }); });
(void)({ const Value t48639 = P14_25736; ({ const Value t48640[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t48641[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_25737, undefined, t48641, uint32_t(1)); })}; invoke(t48639, NM(82), SITE(30735), t48640, uint32_t(5)); }); });
(void)({ const Value t48642 = c2_25741; invoke(t48642, NM(159), SITE(30736), nullptr, uint32_t(0)); });
(void)({ const Value t48643 = c2_25741; ({ const Value t48644[] = {({ const Value t48645 = P14_25736; ({ const Value t48646[] = {Value((-2.3))}; invoke(t48645, NM(83), SITE(30737), t48646, uint32_t(1)); }); }), ({ const Value t48647 = P14_25736; ({ const Value t48648[] = {Value(1.7)}; invoke(t48647, NM(241), SITE(30738), t48648, uint32_t(1)); }); }), Value((0.26 * num(get(P14_25736, NM(235), SITE(30739))))), Value((1.12 * num(get(P14_25736, NM(235), SITE(30740))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48643, NM(160), SITE(30741), t48644, uint32_t(7)); }); });
(void)({ const Value t48649 = get(P14_25736, NM(239), SITE(30742)); set(c2_25741, NM(158), t48649, SITE(30743)); t48649; });
(void)({ const Value t48655 = ({ const Value t48650[] = {({ const Value t48651 = K_25735; ({ const Value t48652[] = {({ const Value t48653 = get(K_25735, NM(171), SITE(30744)); ({ const Value t48654[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t48653, NM(267), SITE(30745), t48654, uint32_t(1)); }); }), get(get(K_25735, NM(171), SITE(30746)), NM(78), SITE(30747)), Value(0.1)}; invoke(t48651, NM(234), SITE(30748), t48652, uint32_t(3)); }); }), Value((on13_25740 ? 0.5 : 0.18))}; call(css12_25742, undefined, t48650, uint32_t(2)); }); set(c2_25741, NM(25), t48655, SITE(30749)); t48655; });
(void)({ const Value t48656 = c2_25741; invoke(t48656, NM(161), SITE(30750), nullptr, uint32_t(0)); });
(void)({ const Value t48657 = c2_25741; invoke(t48657, NM(163), SITE(30751), nullptr, uint32_t(0)); });
if (!on13_25740) {
(void)({ const Value t48658 = P14_25736; ({ const Value t48659[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t48660[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_25737, undefined, t48660, uint32_t(1)); }), Value(1.4)}; invoke(t48658, NM(246), SITE(30752), t48659, uint32_t(3)); }); });
}
(void)({ const Value t48661 = P14_25736; ({ const Value t48662[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t48663[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_25737, undefined, t48663, uint32_t(1)); })}; invoke(t48661, NM(245), SITE(30753), t48662, uint32_t(2)); }); });
if (on13_25740) {
{
(void)({ const Value t48664 = P14_25736; ({ const Value t48665[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t48666[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25737, undefined, t48666, uint32_t(1)); }), Value(false)}; invoke(t48664, NM(231), SITE(30754), t48665, uint32_t(5)); }); });
(void)({ const Value t48667 = P14_25736; ({ const Value t48668[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t48669[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_25737, undefined, t48669, uint32_t(1)); }), Value(false)}; invoke(t48667, NM(82), SITE(30755), t48668, uint32_t(6)); }); });
for (Walk t48670(listed({Value(0.55), Value(0.95)})); t48670.next();) { Value x_25744 = t48670.now();
{
(void)({ const Value t48671 = P14_25736; ({ const Value t48672[] = {x_25744, Value(1.85), Value(0.14), ({ const Value t48673[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25737, undefined, t48673, uint32_t(1)); }), Value(false)}; invoke(t48671, NM(231), SITE(30756), t48672, uint32_t(5)); }); });
(void)({ const Value t48674 = P14_25736; ({ const Value t48675[] = {Value((num(x_25744) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t48676[] = {({ Value t48677 = G.SHADE_2475; element(t48677, Jmod(num(add(seed2_25738, Value((less(x_25744, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_25737, undefined, t48676, uint32_t(1)); }), Value(false)}; invoke(t48674, NM(82), SITE(30757), t48675, uint32_t(6)); }); });
}
}
(void)({ const Value t48678 = P14_25736; ({ const Value t48679[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t48680[] = {({ const Value t48681 = K_25735; ({ const Value t48682[] = {get(get(K_25735, NM(171), SITE(30758)), NM(274), SITE(30759)), G.WHITE15_2468, Value((0.5 * num(get(get(K_25735, NM(171), SITE(30760)), NM(263), SITE(30761)))))}; invoke(t48681, NM(234), SITE(30762), t48682, uint32_t(3)); }); }), Value(0.5)}; call(css12_25742, undefined, t48680, uint32_t(2)); }), Value(false)}; invoke(t48678, NM(245), SITE(30763), t48679, uint32_t(3)); }); });
}
}
(void)({ run9_25739; undefined; });
(void)({ time_25743; undefined; });
return undefined;
}
// function 83534
Value w2944(const Call& c) { (void)c;   const double y_25913 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]);  Value x_25917 = c[0]; 
return listed({listed({listed({x_25917, Value((y_25913 + 2.3))}), listed({add(x_25917, Value(0.5)), Value((y_25913 + 2.8))})}), listed({listed({add(x_25917, Value(((w_25894 + 1.0) / 4.0))), Value((y_25913 + 2.3))}), listed({Value((num(add(x_25917, Value(((w_25894 + 1.0) / 4.0)))) - 0.5)), Value((y_25913 + 2.8))})})});
}
// function 84209
Value w2972(const Call& c) { (void)c;   const double a2_26242 = num(c.fn->held_()[0]); const double b_26243 = num(c.fn->held_()[1]);  Value __26244 = c[0]; Value e_26245 = c[1]; 
return listed({listed({Value((a2_26242 + ((num(e_26245) * (b_26243 - a2_26242)) / 14.0))), Value(3.3)}), listed({Value((a2_26242 + ((num(e_26245) * (b_26243 - a2_26242)) / 14.0))), Value(4.2)})});
}
// lift2 88963
Value f3049(Value K_26825, double X_26826, Value z_26827, Value g_26828, double h4_26829, Value r_26830) { Globals& G = *now_; 
if (truthy(get(K_26825, NM(1595), SITE(32214)))) {
return undefined;
}
double u_26831 = ({ double t51193 = ({ Value t51192 = get(K_26825, NM(123), SITE(32215)); (num(t51192) * (0.05 + (0.04 * num(r_26830)))); }); (t51193 + (num(r_26830) * 9.0)); }); double q2_26832 = Jmod((Jmod(u_26831, 2.0) + 2.0), 2.0); double y_26833 = (h4_26829 * num(({ const Value t51194[] = {Value(((q2_26832 < 1.0) ? q2_26832 : (2.0 - q2_26832))), Value(0.12), Value(0.88)}; call(G.ease_225, undefined, t51194, uint32_t(3)); }))); double m3_26834 = ({ Value t51195 = get(K_26825, NM(181), SITE(32216)); (num(t51195) / num(add(z_26827, get(K_26825, NM(285), SITE(32217))))); }); Value x_26835 = ({ const Value t51196 = K_26825; ({ const Value t51197[] = {Value(X_26826), z_26827}; invoke(t51196, NM(296), SITE(32218), t51197, uint32_t(2)); }); }); Value Y_26836 = ({ const Value t51198 = K_26825; ({ const Value t51199[] = {add(g_26828, Value(y_26833)), z_26827}; invoke(t51198, NM(297), SITE(32219), t51199, uint32_t(2)); }); }); double e_26837 = Jmax(1.6, (2.4 * m3_26834));
(void)({ Value t51203 = get(K_26825, NM(128), SITE(32221)); ({ const Value t51202 = ({ const Value t51200 = K_26825; ({ const Value t51201[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t51200, NM(233), SITE(32220), t51201, uint32_t(2)); }); }); set(t51203, NM(25), t51202, SITE(32222)); t51202; }); });
(void)({ const Value t51204 = get(K_26825, NM(128), SITE(32223)); ({ const Value t51205[] = {Value((num(x_26835) - (e_26837 / 2.0))), Value((num(Y_26836) - e_26837)), Value(e_26837), Value(e_26837)}; invoke(t51204, NM(44), SITE(32224), t51205, uint32_t(4)); }); });
(void)({ const Value t51206[] = {K_26825, x_26835, Value((num(Y_26836) - (e_26837 / 2.0))), Value((3.2 * e_26837)), G.WARM18_2683, Value(0.45)}; call(G.glow2_2242, undefined, t51206, uint32_t(6)); });
return undefined;
}
// works 89629
Value f3129(Value K_27292, Value Q2_27293, Value U2_27294) { 
const Value t52297 = K_27292; needObject(t52297); Value time_27295 = get(t52297, NM(123), SITE(32909)); Value out10_27296 = Value(array());
(void)({ const Value t52298 = U2_27294; ({ const Value t52299[] = {Value(56.0), Value(26.0), Value(function(w3130, "", 2, {U2_27294, out10_27296, K_27292, Q2_27293}, 2))}; invoke(t52298, NM(1611), SITE(32910), t52299, uint32_t(3)); }); });
(void)({ const Value t52300 = U2_27294; ({ const Value t52301[] = {Value(58.0), Value(34.0), Value(function(w3134, "", 2, {U2_27294, out10_27296, K_27292, Q2_27293}, 2))}; invoke(t52300, NM(1611), SITE(32911), t52301, uint32_t(3)); }); });
(void)({ const Value t52302 = out10_27296; ({ const Value t52303[] = {listed({Value(58.2), Value(function(w3136, "", 0, {K_27292, Q2_27293, U2_27294}, 2))}), listed({Value(48.0), Value(function(w3137, "", 0, {K_27292, Q2_27293}, 2))}), listed({Value(51.4), Value(function(w3138, "", 0, {K_27292, Q2_27293}, 2))})}; invoke(t52302, NM(2), SITE(32912), t52303, uint32_t(3)); }); });
return out10_27296;
}
Value w3129(const Call& c) { (void)c;  return Value(f3129(c[0], c[1], c[2])); }
// welders 89645
Value f3139(Value K_27303, Value Q2_27304, Value U2_27305, Value X_27306, Value i_27307) { Globals& G = *now_; 
if (truthy(get(K_27303, NM(1595), SITE(32921)))) {
return ({ const Value t52325[] = {K_27303, Q2_27304, TX(2139), G.welders_6392, X_27306, Value(55.0), i_27307, Value(18.0), Value(6.0)}; call(G.still5_2773, undefined, t52325, uint32_t(9)); });
}
const Value t52326 = K_27303; needObject(t52326); Value time_27308 = get(t52326, NM(123), SITE(32922)); double m3_27309 = ({ Value t52327 = get(K_27303, NM(181), SITE(32923)); (num(t52327) / num(add(Value(55.0), get(K_27303, NM(285), SITE(32924))))); }); Value P14_27310 = ({ const Value t52328[] = {K_27303, ({ const Value t52329 = K_27303; ({ const Value t52330[] = {X_27306, Value(55.0)}; invoke(t52329, NM(296), SITE(32925), t52330, uint32_t(2)); }); }), ({ const Value t52331 = K_27303; ({ const Value t52332[] = {add(({ const Value t52333 = Q2_27304; ({ const Value t52334[] = {X_27306}; invoke(t52333, NM(364), SITE(32926), t52334, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t52331, NM(297), SITE(32927), t52332, uint32_t(2)); }); }), Value(m3_27309), ({ const Value t52335 = K_27303; ({ const Value t52336[] = {get(K_27303, NM(48), SITE(32928)), Value(0.7)}; invoke(t52335, NM(233), SITE(32929), t52336, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t52328, uint32_t(5)); });
for (Walk t52337(listed({Value((-1.0)), Value(1.0)})); t52337.next();) { Value s2_27313 = t52337.now();
{
double a2_27314 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_27308) * 0.8)), i_27307), s2_27313))))); double b_27315 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t52338 = (num(time_27308) * 1.3); (t52338 + (num(i_27307) * 2.0)); })), s2_27313))))); Value p_27316 = listed({Value(({ double t52339 = (num(s2_27313) * 4.0); (t52339 - ((num(s2_27313) * std::cos(a2_27314)) * 2.2)); })), Value((1.4 + (std::sin(a2_27314) * 2.2)))}); Value q2_27317 = listed({Value(({ Value t52340 = element(p_27316, 0.0); (num(t52340) - ((num(s2_27313) * std::cos(b_27315)) * 1.9)); })), Value((num(add(element(p_27316, 1.0), Value((std::sin(b_27315) * 1.9)))) - 0.8))});
(void)({ const Value t52341 = P14_27310; ({ const Value t52342[] = {Value(((num(s2_27313) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3140(listed({Value(92.0), Value(98.0), Value(104.0)}), K_27303, U2_27305)}; invoke(t52341, NM(82), SITE(32930), t52342, uint32_t(5)); }); });
(void)({ const Value t52343 = P14_27310; ({ const Value t52344[] = {listed({listed({listed({Value((num(s2_27313) * 4.0)), Value(1.3)}), p_27316, q2_27317})}), f3140(listed({Value(226.0), Value(150.0), Value(60.0)}), K_27303, U2_27305), Value(Jmax(2.0, (0.42 * m3_27309)))}; invoke(t52343, NM(246), SITE(32931), t52344, uint32_t(3)); }); });
(void)({ const Value t52345 = P14_27310; ({ const Value t52346[] = {element(p_27316, 0.0), element(p_27316, 1.0), Value(0.32), f3140(listed({Value(70.0), Value(74.0), Value(80.0)}), K_27303, U2_27305), Value(true)}; invoke(t52345, NM(231), SITE(32932), t52346, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t52347 = (num(time_27308) * 2.1); (t52347 + (num(i_27307) * 3.0)); })), s2_27313))) > 0.5)) {
{
(void)({ const Value t52348[] = {K_27303, ({ const Value t52349 = P14_27310; ({ const Value t52350[] = {element(q2_27317, 0.0)}; invoke(t52349, NM(83), SITE(32933), t52350, uint32_t(1)); }); }), ({ const Value t52351 = P14_27310; ({ const Value t52352[] = {element(q2_27317, 1.0)}; invoke(t52351, NM(241), SITE(32934), t52352, uint32_t(1)); }); }), Value((2.6 * m3_27309)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t52353[] = {Value(std::floor((num(time_27308) * 24.0))), i_27307}; call(G.hash_226, undefined, t52353, uint32_t(2)); })))))}; call(G.glow2_2242, undefined, t52348, uint32_t(6)); });
(void)({ const Value t52354 = TX(1357); set(get(K_27303, NM(128), SITE(32935)), NM(25), t52354, SITE(32936)); t52354; });
(void)({ const Value t52355 = get(K_27303, NM(128), SITE(32937)); ({ const Value t52356[] = {Value((num(({ const Value t52357 = P14_27310; ({ const Value t52358[] = {element(q2_27317, 0.0)}; invoke(t52357, NM(83), SITE(32938), t52358, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t52359 = P14_27310; ({ const Value t52360[] = {element(q2_27317, 1.0)}; invoke(t52359, NM(241), SITE(32939), t52360, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t52355, NM(44), SITE(32940), t52356, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t52361 = P14_27310; ({ const Value t52362[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3140(listed({Value(128.0), Value(132.0), Value(136.0)}), K_27303, U2_27305)}; invoke(t52361, NM(82), SITE(32941), t52362, uint32_t(5)); }); });
(void)({ const Value t52363 = P14_27310; ({ const Value t52364[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3140(listed({Value(176.0), Value(184.0), Value(190.0)}), K_27303, U2_27305)}; invoke(t52363, NM(245), SITE(32942), t52364, uint32_t(2)); }); });
return undefined;
}
Value w3139(const Call& c) { (void)c;  return Value(f3139(c[0], c[1], c[2], c[3], c[4])); }
// t 89753
Value f3147(Value q2_27404, Value K_27388, Value U2_27390) { 
return ({ const Value t52639 = K_27388; ({ const Value t52640[] = {({ const Value t52641 = U2_27390; ({ const Value t52642[] = {q2_27404}; invoke(t52641, NM(633), SITE(33068), t52642, uint32_t(1)); }); })}; invoke(t52639, NM(233), SITE(33069), t52640, uint32_t(1)); }); });
}
// function 90381
Value w3200(const Call& c) { Globals& G = *now_; (void)c;   const Value d_27799 = c.fn->held_()[0];   
Value l_27818 = Value(array());
{ double i_27819 = 0.0;
for (; ({ double t53779 = i_27819; (t53779 <= G.NU_2780); }); (i_27819 = (i_27819 + 1.0))) {
{
double u_27820 = ({ double t53781 = ({ double t53780 = i_27819; (t53780 / G.NU_2780); }); (t53781 * G.TAU47_2736); }); Value row7_27821 = Value(array());
{ double j_27822 = 0.0;
for (; ({ double t53783 = j_27822; (t53783 <= G.NV2_2781); }); (j_27822 = (j_27822 + 1.0))) {
{
double e_27823 = ((Jpow(({ double t53784 = j_27822; (t53784 / G.NV2_2781); }), 0.86) * M_PI) / 2.0); double r_27824 = std::cos(e_27823);
(void)({ const Value t53785 = row7_27821; ({ const Value t53786[] = {listed({({ Value t53787 = get(d_27799, NM(1058), SITE(33779)); add(t53787, Value(((num(get(d_27799, NM(90), SITE(33780))) * r_27824) * std::cos(u_27820)))); }), ({ Value t53788 = get(d_27799, NM(1622), SITE(33781)); add(t53788, Value(((num(get(d_27799, NM(90), SITE(33782))) * r_27824) * std::sin(u_27820)))); }), Value((num(get(d_27799, NM(428), SITE(33783))) * std::sin(e_27823))), Value(((r_27824 * std::cos(u_27820)) / num(get(d_27799, NM(90), SITE(33784))))), Value(((r_27824 * std::sin(u_27820)) / num(get(d_27799, NM(90), SITE(33785))))), Value((std::sin(e_27823) / num(get(d_27799, NM(428), SITE(33786)))))})}; invoke(t53785, NM(2), SITE(33787), t53786, uint32_t(1)); }); });
}
} }
(void)({ const Value t53789 = l_27818; ({ const Value t53790[] = {row7_27821}; invoke(t53789, NM(2), SITE(33788), t53790, uint32_t(1)); }); });
}
} }
return l_27818;
}
// heaven3 90833
Value f3255(Value E2_28124) { Globals& G = *now_; 
const Value t54244 = E2_28124; needObject(t54244); Value w_28125 = get(t54244, NM(119), SITE(34104)); Value s2_28126 = get(t54244, NM(77), SITE(34105)); Value c2_28127 = get(t54244, NM(128), SITE(34106)); Value L3_28128 = get(t54244, NM(171), SITE(34107)); Value box10_28129 = get(t54244, NM(82), SITE(34108)); Value right_28130 = get(t54244, NM(300), SITE(34109)); Value yh_28131 = get(t54244, NM(612), SITE(34110)); Value turn5_28132 = get(t54244, NM(363), SITE(34111)); Value f3_28133 = get(t54244, NM(181), SITE(34112)); Value time_28134 = get(t54244, NM(123), SITE(34113)); double view10_28135 = (num(({ const Value t54245 = w_28125; ({ const Value t54246[] = {s2_28126}; invoke(t54245, NM(411), SITE(34114), t54246, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_28136 = (num(f3_28133) / 444.0); double near13_28137 = M_PI;
if (less(get(L3_28128, NM(326), SITE(34115)), Value(0.02), 1)) {
{
Value el2_28143 = f3253(get(w_28125, NM(106), SITE(34116))); double px3_28144 = (truthy(get(get(E2_28124, NM(121), SITE(34119)), NM(15), SITE(34120))) ? Jmin((M_PI * 0.99), (((num(right_28130) - num(get(box10_28129, NM(7), SITE(34117)))) / 2.0) / num(f3_28133))) : std::atan((((num(right_28130) - num(get(box10_28129, NM(7), SITE(34118)))) / 2.0) / num(f3_28133)))); double top2_28145 = std::atan(((num(yh_28131) - num(get(box10_28129, NM(8), SITE(34121)))) / num(f3_28133)));
if (truthy(el2_28143)) {
{
double X02_28146 = ({ double t54247 = Jmod((Jmod(((view10_28135 - px3_28144) / G.TAU48_2785), 1.0) + 1.0), 1.0); (t54247 * G.NW_2799); }); double W8_28147 = ({ double t54248 = ((2.0 * px3_28144) / G.TAU48_2785); (t54248 * G.NW_2799); }); double y02_28148 = Jmax(0.0, ((0.5 - (top2_28145 / 2.2)) * G.NH_2800)); double y12_28149 = (0.5 * G.NH_2800); double one8_28150 = Jmin(W8_28147, (G.NW_2799 - X02_28146)); double cut3_28151 = ((one8_28150 / W8_28147) * (num(right_28130) - num(get(box10_28129, NM(7), SITE(34122)))));
(void)({ const double t54249 = (0.8 * num(get(L3_28128, NM(326), SITE(34123)))); set(c2_28127, NM(45), Value(t54249), SITE(34124)); t54249; });
(void)({ const Value t54250 = TX(296); set(c2_28127, NM(220), t54250, SITE(34125)); t54250; });
(void)({ const bool t54251 = true; set(c2_28127, NM(1155), Value(t54251), SITE(34126)); t54251; });
(void)({ const Value t54252 = c2_28127; ({ const Value t54253[] = {el2_28143, Value(X02_28146), Value(y02_28148), Value(one8_28150), Value((y12_28149 - y02_28148)), get(box10_28129, NM(7), SITE(34127)), get(box10_28129, NM(8), SITE(34128)), Value(cut3_28151), Value((num(yh_28131) - num(get(box10_28129, NM(8), SITE(34129)))))}; invoke(t54252, NM(46), SITE(34130), t54253, uint32_t(9)); }); });
if ((one8_28150 < (W8_28147 - 0.01))) {
(void)({ const Value t54254 = c2_28127; ({ const Value t54255[] = {el2_28143, Value(0.0), Value(y02_28148), Value((W8_28147 - one8_28150)), Value((y12_28149 - y02_28148)), add(get(box10_28129, NM(7), SITE(34131)), Value(cut3_28151)), get(box10_28129, NM(8), SITE(34132)), Value(((num(right_28130) - num(get(box10_28129, NM(7), SITE(34133)))) - cut3_28151)), Value((num(yh_28131) - num(get(box10_28129, NM(8), SITE(34134)))))}; invoke(t54254, NM(46), SITE(34135), t54255, uint32_t(9)); }); });
}
(void)({ const double t54256 = 1.0; set(c2_28127, NM(45), Value(t54256), SITE(34136)); t54256; });
(void)({ const Value t54257 = TX(97); set(c2_28127, NM(220), t54257, SITE(34137)); t54257; });
}
}
}
}
{
double sway2_28152 = ({ double t54260 = ({ double t54258 = ((num(get(get(E2_28124, NM(121), SITE(34138)), NM(122), SITE(34139))) / 24.0) / 27.3); (t54258 * G.TAU48_2785); }); (t54260 + (6.0 * num(({ const Value t54259[] = {get(w_28125, NM(106), SITE(34140)), Value(1.0)}; call(G.hash_226, undefined, t54259, uint32_t(2)); })))); }); double az_28153 = (f3256((near13_28137 + (0.06 * std::sin(sway2_28152))), MISSING, view10_28135) - 0.1); double el2_28154 = (0.245 + (0.035 * std::cos(sway2_28152))); Value p_28155 = ({ const Value t54261[] = {Value(az_28153), Value(el2_28154)}; call(turn5_28132, undefined, t54261, uint32_t(2)); }); double r_28156 = (19.0 * big3_28136);
if (truthy(p_28155)) {
{
Value sun_28157 = get(get(E2_28124, NM(321), SITE(34141)), NM(262), SITE(34142)); Value li_28158 = f3248(made(SHAPE(500), {made(SHAPE(501), {({ Obj* t54262 = object(2); copyInto(t54262, sun_28157); t54262->put(NM(327), Value((view10_28135 + (1.35 * std::atan((1.5 * ({ double t54265 = (num(get(sun_28157, NM(327), SITE(34143))) - view10_28135); (t54265 - ({ double t54264 = G.TAU48_2785; (t54264 * Jround(({ double t54263 = (num(get(sun_28157, NM(327), SITE(34144))) - view10_28135); (t54263 / G.TAU48_2785); }))); })); }))))))); Value{t54262}; })})}), az_28153, el2_28154, undefined);
(void)({ const double t54266 = Jmax(0.2, num(element(li_28158, 1.0))); put(li_28158, Value(1.0), Value(t54266)); t54266; });
(void)({ Value t54269 = glue({TX(2161), Value(Jround((r_28156 * 4.0))), TX(488), ({ const Value t54267 = element(li_28158, 0.0); ({ const Value t54268[] = {Value(2.0)}; invoke(t54267, NM(174), SITE(34145), t54268, uint32_t(1)); }); }), TX(488), element(li_28158, 1.0)}); Value t54270 = element(p_28155, 0.0); Value t54271 = element(p_28155, 1.0); f3247(E2_28124, t54269, t54270, t54271, (56.0 * big3_28136), (56.0 * big3_28136), 1.0, Value(function(w3257, "", 1, {Value(r_28156), li_28158}, 2))); });
}
}
}
Value C5_28139 = f3245(w_28125, s2_28126);
if (truthy(C5_28139)) {
{
double az_28161 = f3256((near13_28137 + ({ double t54272 = (less(f3258(2.0, C5_28139), Value(0.5), 0) ? (-1.0) : 1.0); (t54272 * (0.5 + (0.4 * num(f3258(3.0, C5_28139))))); })), MISSING, view10_28135); double el2_28162 = (0.26 + (0.1 * num(f3258(4.0, C5_28139)))); Value p_28163 = ({ const Value t54273[] = {Value(az_28161), Value(el2_28162)}; call(turn5_28132, undefined, t54273, uint32_t(2)); }); Value q2_28164 = ({ const Value t54274[] = {get(get(get(E2_28124, NM(321), SITE(34146)), NM(262), SITE(34147)), NM(327), SITE(34148)), get(get(get(E2_28124, NM(321), SITE(34149)), NM(262), SITE(34150)), NM(324), SITE(34151))}; call(turn5_28132, undefined, t54274, uint32_t(2)); }); const Value t54275 = listOf(f3248(E2_28124, az_28161, el2_28162, undefined)); Value a2_28165 = element(t54275, 0.0);
if (truthy(p_28163)) {
{
Value away3_28167 = (truthy(q2_28164) ? Value(({ double t54278 = ({ Value t54276 = element(p_28163, 1.0); (num(t54276) - num(element(q2_28164, 1.0))); }); std::atan2(t54278, ({ Value t54277 = element(p_28163, 0.0); (num(t54277) - num(element(q2_28164, 0.0))); })); })) : add(a2_28165, Value(M_PI)));
{
double x_28169 = std::cos(num(away3_28167)); double y_28170 = std::sin(num(away3_28167)); double low9_28171 = 0.42;
if ((y_28170 > low9_28171)) {
(void)(away3_28167 = Value((((x_28169 < 0.0) || ((x_28169 == 0.0) && less(f3258(7.0, C5_28139), Value(0.5), 0))) ? (M_PI - std::asin(low9_28171)) : std::asin(low9_28171))));
}
}
(void)({ const Value t54279 = c2_28127; invoke(t54279, NM(31), SITE(34152), nullptr, uint32_t(0)); });
(void)({ const Value t54280 = c2_28127; ({ const Value t54281[] = {element(p_28163, 0.0), element(p_28163, 1.0)}; invoke(t54280, NM(180), SITE(34153), t54281, uint32_t(2)); }); });
(void)({ const Value t54282 = c2_28127; ({ const Value t54283[] = {away3_28167}; invoke(t54282, NM(556), SITE(34154), t54283, uint32_t(1)); }); });
double W8_28168 = ((110.0 + (70.0 * num(f3258(5.0, C5_28139)))) * big3_28136);
(void)({ const Value t54285 = ({ const Value t54284[] = {Value(0.7), Value(1.0), get(L3_28128, NM(326), SITE(34155))}; call(G.mix3_223, undefined, t54284, uint32_t(3)); }); set(c2_28127, NM(45), t54285, SITE(34156)); t54285; });
if (less(f3258(6.0, C5_28139), Value(0.5), 0)) {
(void)({ const Value t54286 = c2_28127; ({ const Value t54287[] = {Value(1.0), Value((-1.0))}; invoke(t54286, NM(155), SITE(34157), t54287, uint32_t(2)); }); });
}
(void)f3251(c2_28127, W8_28168);
(void)({ const Value t54288 = c2_28127; invoke(t54288, NM(38), SITE(34158), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3259(E2_28124, view10_28135, turn5_28132, big3_28136);
return undefined;
}
Value w3255(const Call& c) { (void)c;  return Value(f3255(c[0])); }
// Hs 92983
double f3350(double u_28952, Value R3_28940, Value h4_28946) { 
return (((num(R3_28940) * num(h4_28946)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_28952 * u_28952)))));
}
// dome2 95928
Value f3528(Value K_30266, Value on13_30267) { Globals& G = *now_; 
const Value t59097 = K_30266; needObject(t59097); Value c2_30268 = get(t59097, NM(128), SITE(36806)); Value L3_30269 = get(t59097, NM(171), SITE(36807)); double a2_30270 = ({ double t59101 = ({ Value t59099 = get(L3_30269, NM(203), SITE(36808)); (num(t59099) * num(({ const Value t59098[] = {on13_30267}; call(G.clamp4_222, undefined, t59098, uint32_t(1)); }))); }); (t59101 * ({ double t59100 = (0.5 + (0.5 * num(get(get(K_30266, NM(120), SITE(36809)), NM(186), SITE(36810))))); (t59100 + (0.3 * num(get(get(K_30266, NM(120), SITE(36811)), NM(103), SITE(36812))))); })); });
if ((a2_30270 < 0.03)) {
return undefined;
}
Value y_30271 = add(get(K_30266, NM(612), SITE(36813)), Value(10.0)); double h4_30272 = (num(get(get(K_30266, NM(82), SITE(36814)), NM(182), SITE(36815))) * 0.44); Value g_30273 = ({ const Value t59102 = c2_30268; ({ const Value t59103[] = {Value(0.0), y_30271, Value(0.0), Value((num(y_30271) - h4_30272))}; invoke(t59102, NM(265), SITE(36816), t59103, uint32_t(4)); }); }); Value neon_30274 = ({ const Value t59104 = get(K_30266, NM(119), SITE(36817)); ({ const Value t59105[] = {get(K_30266, NM(77), SITE(36818)), Value(function(w3529, "", 1, {}, 2))}; invoke(t59104, NM(302), SITE(36819), t59105, uint32_t(2)); }); }); Value q2_30275 = ({ const Value t59106 = K_30266; ({ const Value t59107[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_30274)))}; invoke(t59106, NM(234), SITE(36820), t59107, uint32_t(3)); }); });
(void)({ const Value t59108 = g_30273; ({ const Value t59109[] = {Value(0.0), ({ const Value t59110 = K_30266; ({ const Value t59111[] = {q2_30275, Value((0.6 * a2_30270))}; invoke(t59110, NM(233), SITE(36821), t59111, uint32_t(2)); }); })}; invoke(t59108, NM(43), SITE(36822), t59109, uint32_t(2)); }); });
(void)({ const Value t59112 = g_30273; ({ const Value t59113[] = {Value(0.35), ({ const Value t59114 = K_30266; ({ const Value t59115[] = {({ const Value t59116 = K_30266; ({ const Value t59117[] = {q2_30275, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t59116, NM(234), SITE(36823), t59117, uint32_t(3)); }); }), Value((0.3 * a2_30270))}; invoke(t59114, NM(233), SITE(36824), t59115, uint32_t(2)); }); })}; invoke(t59112, NM(43), SITE(36825), t59113, uint32_t(2)); }); });
(void)({ const Value t59118 = g_30273; ({ const Value t59119[] = {Value(1.0), ({ const Value t59120 = K_30266; ({ const Value t59121[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t59120, NM(233), SITE(36826), t59121, uint32_t(2)); }); })}; invoke(t59118, NM(43), SITE(36827), t59119, uint32_t(2)); }); });
(void)({ const Value t59122 = g_30273; set(c2_30268, NM(25), t59122, SITE(36828)); t59122; });
(void)({ const Value t59123 = c2_30268; ({ const Value t59124[] = {get(get(K_30266, NM(82), SITE(36829)), NM(7), SITE(36830)), Value((num(y_30271) - h4_30272)), get(get(K_30266, NM(82), SITE(36831)), NM(4), SITE(36832)), Value(h4_30272)}; invoke(t59123, NM(44), SITE(36833), t59124, uint32_t(4)); }); });
return undefined;
}
// function 97025
Value w3618(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30955 = num(c.fn->held_()[0]); const Value wheel5_30960 = c.fn->held_()[1]; const double h4_30956 = num(c.fn->held_()[2]);  Value e_30961 = c[0]; 
return listed({listed({Value((a2_30955 - (0.5 * std::cos(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0)))))))), Value(((h4_30956 + 0.3) - (0.5 * std::sin(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0))))))))}), listed({Value((a2_30955 + (0.5 * std::cos(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0)))))))), Value(((h4_30956 + 0.3) + (0.5 * std::sin(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0))))))))})});
}
// high4 101851
double f3721(Value o_31790, Value B12_31746, double mid5_31759, double wide4_31760) { Globals& G = *now_; 
return ({ double t62688 = (G.TOP5_3251 + 0.75); (t62688 + (truthy(({ const Value t62687 = get(B12_31746, NM(626), SITE(38568)); !truthy(t62687) ? t62687 : Value((std::fabs((num(o_31790) - mid5_31759)) < Jmin((wide4_31760 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// girth 102028
double f3748(Value p_32000) { 
return (2.75 + ((1.7 * (f3746(p_32000) + 2.95)) * 0.5));
}
// parkedAt 105442
Value f3916(Value w_33364, Value i_33365) { Globals& G = *now_; 
Value l_33366 = ({ const Value t65006 = G.kept8_3366; ({ const Value t65007[] = {i_33365}; invoke(t65006, NM(176), SITE(39577), t65007, uint32_t(1)); }); });
if (truthy(l_33366)) {
return l_33366;
}
(void)({ const Value t65008 = G.kept8_3366; ({ const Value t65009[] = {i_33365, (l_33366 = Value(array()))}; invoke(t65008, NM(179), SITE(39578), t65009, uint32_t(2)); }); });
if (!equal(get(i_33365, NM(56), SITE(39579)), TX(40))) {
return l_33366;
}
Value land_33367 = get(get(w_33364, NM(78), SITE(39580)), NM(586), SITE(39581)); Value kinds4_33368 = ({ const Value t65018 = ({ const Value t65017 = ({ const Value t65016 = ({ const Value t65015 = ({ Value t65011; t65011 = ({ const Value t65012 = get(w_33364, NM(78), SITE(39582)); const Value t65013 = get(t65012, NM(886), SITE(39583)); if (t65013.none()) goto L65010; ({ const Value t65014[] = {w_33364, get(i_33365, NM(77), SITE(39584))}; call(t65013, t65012, t65014, uint32_t(2)); }); }); L65010: t65011; }); !truthy(t65015) ? t65015 : get(land_33367, NM(1707), SITE(39585)); }); truthy(t65016) ? t65016 : get(land_33367, NM(1399), SITE(39586)); }); truthy(t65017) ? t65017 : listed({listed({TX(2057), Value(2.0)}), listed({TX(2255), Value(2.0)}), listed({TX(2058), Value(2.0)}), listed({TX(1959), Value(1.4)}), listed({TX(2056), Value(1.6)})}); }); ({ const Value t65019[] = {Value(function(w3917, "", 1, {}, 2))}; invoke(t65018, NM(52), SITE(39587), t65019, uint32_t(1)); }); });
double n3_33370 = 0.0; Value last4_33371 = TX(2);
for (Walk t65020(G.BAYS_3357); t65020.next();) { const Value t65021 = listOf(t65020.now()); Value b0_33374 = element(t65021, 0.0); Value b1_33375 = element(t65021, 1.0);
{ Value q2_33376 = b0_33374; double e_33377 = 0.0;
for (; ({ Value t65025 = ({ Value t65024 = q2_33376; add(t65024, Value(G.BAY3_3355)); }); less(t65025, add(b1_33375, Value(0.1)), 2); }); (void)(q2_33376 = ({ Value t65022 = q2_33376; add(t65022, Value(G.BAY3_3355)); })), (e_33377 = (e_33377 + 1.0))) {
{
if ((less(f3918(({ double t65026 = e_33377; (t65026 + (less(b0_33374, Value(0.0), 1) ? 40.0 : 0.0)); }), w_33364, i_33365), Value(0.3), 1) || (n3_33370 > 5.0))) {
continue;
}
Value k_33378 = element(({ const Value t65027[] = {kinds4_33368, f3918(({ double t65028 = (100.0 + e_33377); (t65028 + (n3_33370 * 7.0)); }), w_33364, i_33365)}; call(G.pick2_739, undefined, t65027, uint32_t(2)); }), 0.0); Value paint4_33379 = ({ Value t65031 = get(land_33367, NM(267), SITE(39588)); element(t65031, double(i32(({ Value t65030 = f3918(({ double t65029 = (200.0 + e_33377); (t65029 + (n3_33370 * 5.0)); }), w_33364, i_33365); (num(t65030) * num(lengthOf(get(land_33367, NM(267), SITE(39589)), SITE(39590)))); })) | i32(0.0))); });
if (({ Value t65032 = add(k_33378, paint4_33379); equal(t65032, last4_33371); })) {
continue;
}
(void)(last4_33371 = add(k_33378, paint4_33379));
(n3_33370 = (n3_33370 + 1.0));
(void)({ const Value t65033 = l_33366; ({ const Value t65034[] = {made(SHAPE(596), {k_33378, TX(2), Value(1.0), ({ Value t65036 = ({ Value t65035 = get(i_33365, NM(77), SITE(39591)); add(t65035, q2_33376); }); add(t65036, Value((G.BAY3_3355 / 2.0))); }), Value(21.7), Value((less(f3918((300.0 + n3_33370), w_33364, i_33365), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_33379, TX(2413), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_33370))})}; invoke(t65033, NM(2), SITE(39592), t65034, uint32_t(1)); }); });
}
} }
}
return l_33366;
}
// under12 109467
Value f4172(double X_34802, Value S37_34780, Value sc_34762) { 
return f4191(get(S37_34780, NM(654), SITE(42069)), sc_34762);
}
// col 109394
Value f4187(Value X_34882, Value cache2_34769, Value sc_34762, Value S03_34766, Value out10_34764) { 
Value p_34883 = ({ const Value t68079 = cache2_34769; ({ const Value t68080[] = {X_34882}; invoke(t68079, NM(176), SITE(42102), t68080, uint32_t(1)); }); });
if (!truthy(p_34883)) {
(void)({ const Value t68081 = cache2_34769; ({ const Value t68082[] = {X_34882, (p_34883 = ({ const Value t68083 = sc_34762; ({ const Value t68084[] = {add(S03_34766, X_34882), out10_34764}; invoke(t68083, NM(173), SITE(42103), t68084, uint32_t(2)); }); }))}; invoke(t68081, NM(179), SITE(42104), t68082, uint32_t(2)); }); });
}
return p_34883;
}
// tone3 109747
Value f4210(Value q2_35093, Value K_35087, Value L3_35088) { Globals& G = *now_; 
return ({ const Value t68260 = K_35087; ({ const Value t68261[] = {({ const Value t68262 = K_35087; ({ const Value t68263[] = {({ const Value t68264 = L3_35088; ({ const Value t68265[] = {({ const Value t68266[] = {q2_35093}; call(G.hex3_1627, undefined, t68266, uint32_t(1)); })}; invoke(t68264, NM(267), SITE(42237), t68265, uint32_t(1)); }); }), get(L3_35088, NM(78), SITE(42238)), Value((0.3 * num(get(L3_35088, NM(203), SITE(42239)))))}; invoke(t68262, NM(234), SITE(42240), t68263, uint32_t(3)); }); })}; invoke(t68260, NM(233), SITE(42241), t68261, uint32_t(1)); }); });
}
Value w4210(const Call& c) { (void)c; const Value K_35087 = c.fn->held_()[0]; const Value L3_35088 = c.fn->held_()[1]; return Value(f4210(c[0], K_35087, L3_35088)); }
// up6 110129
double f4263(Value X_35428, Value hh_35409, double H6_35393, Value a0_35405, Value b0_35406) { 
return (f4258(X_35428, H6_35393, a0_35405, b0_35406) + 1.0);
}
Value w4263(const Call& c) { (void)c; const Value hh_35409 = c.fn->held_()[0]; const double H6_35393 = num(c.fn->held_()[1]); const Value a0_35405 = c.fn->held_()[2]; const Value b0_35406 = c.fn->held_()[3]; return Value(f4263(c[0], hh_35409, H6_35393, a0_35405, b0_35406)); }
// wetland 110266
Value f4289(Value sc_35568, Value L3_35569, Value P14_35570, Value at14_35571, Value out10_35572, Value fine_35573, Value free4_35574) { Globals& G = *now_; 
Value w_35575 = get(sc_35568, NM(4), SITE(42787)); Value sd_35576 = get(w_35575, NM(106), SITE(42788)); Value S03_35577 = get(out10_35572, NM(77), SITE(42789)); Value S110_35578 = add(S03_35577, get(out10_35572, NM(58), SITE(42790)));

for (Keys t69022(G.STRIP3_3557); t69022.next();) { Value k_35625 = t69022.now();
if (f4297(k_35625, S03_35577, S110_35578, w_35575)) {
{
const Value t69023 = listOf(element(G.STRIP3_3557, k_35625)); Value z0_35626 = element(t69023, 0.0); Value z1_35627 = element(t69023, 1.0); Value near13_35628 = element(t69023, 2.0); Value far7_35629 = element(t69023, 3.0);
{ double i_35635 = 0.0;
for (; ({ double t69025 = (i_35635 + 1.0); less(Value(t69025), lengthOf(P14_35570, SITE(42791)), 0); }); (i_35635 = (i_35635 + 1.0))) {
{
Value a2_35636 = element(P14_35570, i_35635); Value b_35637 = element(P14_35570, (i_35635 + 1.0));
if (truthy(({ const Value t69027 = ({ const bool t69026 = (less(f4295(get(a2_35636, NM(77), SITE(42792)), k_35625, w_35575), Value(0.6), 0) || less(f4295(get(b_35637, NM(77), SITE(42793)), k_35625, w_35575), Value(0.6), 0)); t69026 ? Value(t69026) : get(a2_35636, NM(1781), SITE(42794)); }); truthy(t69027) ? t69027 : get(b_35637, NM(1781), SITE(42795)); }))) {
continue;
}
Value m3_35638 = ({ const Value t69028[] = {z0_35626, z1_35627, Value(0.55)}; call(G.mix3_223, undefined, t69028, uint32_t(3)); }); Value mid5_35640 = ({ const Value t69029 = near13_35628; ({ const Value t69030[] = {Value(function(w4303, "", 2, {far7_35629}, 2))}; invoke(t69029, NM(16), SITE(42796), t69030, uint32_t(1)); }); });
(void)({ const Value t69031 = L3_35569; ({ const Value t69032[] = {f4302(a2_35636, z0_35626, at14_35571, sc_35568), f4302(b_35637, z0_35626, at14_35571, sc_35568), f4302(b_35637, m3_35638, at14_35571, sc_35568), f4302(a2_35636, m3_35638, at14_35571, sc_35568), near13_35628, Value(1.0), f4301(a2_35636, z0_35626, S03_35577), f4301(b_35637, z0_35626, S03_35577), f4301(b_35637, m3_35638, S03_35577), f4301(a2_35636, m3_35638, S03_35577), mid5_35640}; invoke(t69031, NM(1626), SITE(42797), t69032, uint32_t(11)); }); });
(void)({ const Value t69033 = L3_35569; ({ const Value t69034[] = {f4302(a2_35636, m3_35638, at14_35571, sc_35568), f4302(b_35637, m3_35638, at14_35571, sc_35568), f4302(b_35637, z1_35627, at14_35571, sc_35568), f4302(a2_35636, z1_35627, at14_35571, sc_35568), mid5_35640, Value(1.0), f4301(a2_35636, m3_35638, S03_35577), f4301(b_35637, m3_35638, S03_35577), f4301(b_35637, z1_35627, S03_35577), f4301(a2_35636, z1_35627, S03_35577), far7_35629}; invoke(t69033, NM(1626), SITE(42798), t69034, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_35583 = ({ const Value t69035 = sc_35568; ({ const Value t69036[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t69035, NM(281), SITE(42799), t69036, uint32_t(1)); }); });
if (truthy(fine_35573)) {
{
for (Keys t69037(G.POOLS2_3558); t69037.next();) { Value k_35674 = t69037.now();
if (f4297(k_35674, S03_35577, S110_35578, w_35575)) {
for (Walk t69038(listed({Value((-1.0)), Value(1.0)})); t69038.next();) { Value side7_35675 = t69038.now();
for (Keys t69039(element(G.POOLS2_3558, k_35674)); t69039.next();) { Value key7_35676 = t69039.now();
{
double z_35677 = num(key7_35676); Value G16_35678 = element(element(G.POOLS2_3558, k_35674), z_35677); Value n3_35679 = ({ const Value t69040[] = {Value(z_35677)}; call(G.rowOf2_3206, undefined, t69040, uint32_t(1)); }); bool swamp2_35680 = equal(k_35674, TX(2060));
{ double i_35681 = (std::floor((num(S03_35577) / num(G16_35678))) - 1.0);
for (; less(Value((i_35681 * num(G16_35678))), S110_35578, 0); (i_35681 = (i_35681 + 1.0))) {
{
double j_35682 = ({ double t69042 = i_35681; (t69042 + (less(side7_35675, Value(0.0), 1) ? G.OTHER2_3560 : 0.0)); });
if (less(f4308(0.0, sd_35576, swamp2_35680, n3_35679, j_35682), Value((swamp2_35680 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_35684 = (num(({ double t69043 = i_35681; add(Value(t69043), f4308(1.0, sd_35576, swamp2_35680, n3_35679, j_35682)); })) * num(G16_35678));
if ((((less(Value(X_35684), S03_35577, 0) || less(Value(X_35684), S110_35578, 3)) || less(f4295(Value(X_35684), k_35674, w_35575), Value((swamp2_35680 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t69044[] = {Value(X_35684), Value(30.0)}; call(free4_35574, undefined, t69044, uint32_t(2)); })))) {
continue;
}
double wide4_35685 = (num(G16_35678) * (swamp2_35680 ? (0.4 + (0.4 * num(f4308(2.0, sd_35576, swamp2_35680, n3_35679, j_35682)))) : (0.22 + (0.3 * num(f4308(2.0, sd_35576, swamp2_35680, n3_35679, j_35682)))))); double v_35686 = (z_35677 * (swamp2_35680 ? (0.97 - (0.14 * num(f4308(3.0, sd_35576, swamp2_35680, n3_35679, j_35682)))) : (0.9 - (0.1 * num(f4308(3.0, sd_35576, swamp2_35680, n3_35679, j_35682)))))); Value s2_35687 = f4298(X_35684, Value(v_35686), side7_35675, sc_35568, out10_35572);
if ((({ double t69046 = std::fabs(num(({ const Value t69045[] = {get(s2_35687, NM(221), SITE(42800)), Value((num(side7_35675) * num(get(s2_35687, NM(112), SITE(42801)))))}; call(G.bow2_3193, undefined, t69045, uint32_t(2)); }))); (t69046 < (num(get(s2_35687, NM(112), SITE(42802))) * 0.7)); }) || less(get(s2_35687, NM(182), SITE(42803)), Value(1.5), 0))) {
continue;
}
(void)f4304(X_35684, v_35686, side7_35675, wide4_35685, Jmin((z_35677 * 0.085), (wide4_35685 * 0.7)), (swamp2_35680 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_35583, L3_35569, sc_35568, out10_35572);
}
} }
}
}
}
}
}
}
}
if (f4297(TX(2046), S03_35577, S110_35578, w_35575)) {
for (Walk t69047(listed({Value((-1.0)), Value(1.0)})); t69047.next();) { Value side7_35689 = t69047.now();
for (Keys t69048(G.DOME2_3559); t69048.next();) { Value key7_35690 = t69048.now();
{
double z_35691 = num(key7_35690); Value G16_35692 = element(G.DOME2_3559, z_35691); Value n3_35693 = ({ const Value t69049[] = {Value(z_35691)}; call(G.rowOf2_3206, undefined, t69049, uint32_t(1)); });
{ double i_35694 = (std::floor((num(S03_35577) / num(G16_35692))) - 1.0);
for (; less(Value((i_35694 * num(G16_35692))), S110_35578, 0); (i_35694 = (i_35694 + 1.0))) {
{
double j_35695 = ({ double t69051 = i_35694; (t69051 + (less(side7_35689, Value(0.0), 1) ? G.OTHER2_3560 : 0.0)); });
if (less(f4309(0.0, sd_35576, n3_35693, j_35695), Value(0.52), 1)) {
continue;
}
double X_35697 = (num(({ double t69052 = i_35694; add(Value(t69052), f4309(1.0, sd_35576, n3_35693, j_35695)); })) * num(G16_35692));
if (((less(Value(X_35697), S03_35577, 0) || less(Value(X_35697), S110_35578, 3)) || less(f4295(Value(X_35697), TX(2046), w_35575), Value(0.5), 0))) {
continue;
}
Value s2_35698 = f4298(X_35697, Value(z_35691), side7_35689, sc_35568, out10_35572);
if (({ double t69054 = std::fabs(num(({ const Value t69053[] = {get(s2_35698, NM(221), SITE(42804)), Value((num(side7_35689) * num(get(s2_35698, NM(112), SITE(42805)))))}; call(G.bow2_3193, undefined, t69053, uint32_t(2)); }))); (t69054 < (num(get(s2_35698, NM(112), SITE(42806))) * 0.7)); })) {
continue;
}
(void)({ double t69055 = (num(G16_35692) * (0.16 + (0.26 * num(f4309(2.0, sd_35576, n3_35693, j_35695))))); double t69056 = ((z_35691 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4309(3.0, sd_35576, n3_35693, j_35695))))); f4290(X_35697, z_35691, side7_35689, t69055, t69056, add(Value((j_35695 * 7.0)), n3_35693), sc_35568, L3_35569, out10_35572); });
}
} }
}
}
}
}
if (truthy(({ const Value t69057 = fine_35573; !truthy(t69057) ? t69057 : Value(f4297(TX(2063), S03_35577, S110_35578, w_35575)); }))) {
for (Walk t69058(listed({Value((-1.0)), Value(1.0)})); t69058.next();) { Value side7_35700 = t69058.now();
for (Walk t69059(listed({Value(68.0), Value(150.0)})); t69059.next();) { Value z_35701 = t69059.now();
{
Value n3_35702 = ({ const Value t69060[] = {z_35701}; call(G.rowOf2_3206, undefined, t69060, uint32_t(1)); }); double D9_35703 = 5.0;
{ double X_35707 = (std::ceil((num(S03_35577) / D9_35703)) * D9_35703);
for (; less(Value(X_35707), S110_35578, 0); (void)(X_35707 = (X_35707 + D9_35703))) {
{
double q2_35708 = f4310(X_35707, side7_35700, sd_35576, n3_35702, free4_35574, sc_35568, z_35701, w_35575);
if (!truthy(q2_35708)) {
continue;
}
Value col_35709 = ({ const Value t69062 = sc_35568; ({ const Value t69063[] = {((q2_35708 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t69062, NM(281), SITE(42807), t69063, uint32_t(2)); }); }); Value a2_35710 = f4298(X_35707, z_35701, side7_35700, sc_35568, out10_35572); Value post2_35711 = ({ Obj* t69064 = object(2); copyInto(t69064, get(a2_35710, NM(221), SITE(42808))); t69064->put(NM(200), get(a2_35710, NM(182), SITE(42809))); Value{t69064}; });
(void)({ const Value t69065 = sc_35568; ({ const Value t69066[] = {L3_35569, post2_35711, at14_35571, Value((num(side7_35700) * num(get(a2_35710, NM(112), SITE(42810))))), Value(0.16), Value(1.5), Value(0.16), col_35709}; invoke(t69065, NM(882), SITE(42811), t69066, uint32_t(8)); }); });
if (!(f4310((X_35707 + D9_35703), side7_35700, sd_35576, n3_35702, free4_35574, sc_35568, z_35701, w_35575) == q2_35708)) {
continue;
}
Value b_35712 = f4298((X_35707 + D9_35703), z_35701, side7_35700, sc_35568, out10_35572);
for (Walk t69067((less(z_35701, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t69067.next();) { Value h4_35713 = t69067.now();
(void)({ const Value t69068 = L3_35569; ({ const Value t69069[] = {({ const Value t69070 = a2_35710; ({ const Value t69071[] = {Value((num(add(get(a2_35710, NM(182), SITE(42812)), h4_35713)) - 0.08))}; invoke(t69070, NM(216), SITE(42813), t69071, uint32_t(1)); }); }), ({ const Value t69072 = b_35712; ({ const Value t69073[] = {Value((num(add(get(b_35712, NM(182), SITE(42814)), h4_35713)) - 0.08))}; invoke(t69072, NM(216), SITE(42815), t69073, uint32_t(1)); }); }), ({ const Value t69074 = b_35712; ({ const Value t69075[] = {add(add(get(b_35712, NM(182), SITE(42816)), h4_35713), Value(0.08))}; invoke(t69074, NM(216), SITE(42817), t69075, uint32_t(1)); }); }), ({ const Value t69076 = a2_35710; ({ const Value t69077[] = {add(add(get(a2_35710, NM(182), SITE(42818)), h4_35713), Value(0.08))}; invoke(t69076, NM(216), SITE(42819), t69077, uint32_t(1)); }); }), ({ const Value t69078 = col_35709; ({ const Value t69079[] = {Value(function(w4311, "", 1, {}, 2))}; invoke(t69078, NM(16), SITE(42820), t69079, uint32_t(1)); }); }), Value(3.0)}; invoke(t69068, NM(1626), SITE(42821), t69069, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// pond2 110285
Value f4304(double X_35645, double z_35646, Value side7_35647, double r_35648, double b_35649, Value c2_35650, Value rim4_35651, Value L3_35569, Value sc_35568, Value out10_35572) { 
double M7_35652 = 12.0; double y_35653 = (0.12 + (z_35646 * 0.0012)); Value s2_35654 = f4298(X_35645, Value(z_35646), side7_35647, sc_35568, out10_35572); Value mid5_35655 = ({ const Value t69142 = s2_35654; ({ const Value t69143[] = {add(add(get(s2_35654, NM(182), SITE(42845)), Value(y_35653)), Value(0.06))}; invoke(t69142, NM(216), SITE(42846), t69143, uint32_t(1)); }); }); Value edge5_35656 = ({ const Value t69144 = global(NM(154), SITE(42847)); ({ const Value t69145[] = {made(SHAPE(11), {Value(M7_35652)}), Value(function(w4305, "", 2, {Value(M7_35652), Value(X_35645), Value(r_35648), Value(z_35646), Value(b_35649), side7_35647, Value(y_35653), sc_35568, out10_35572}, 2))}; invoke(t69144, NM(100), SITE(42848), t69145, uint32_t(2)); }); }); double at0_35657 = Jmod(X_35645, 4000.0);
for (Walk t69146(listed({listed({Value(1.0), rim4_35651, Value(0.0)}), listed({Value(0.9), c2_35650, Value(1.0)})})); t69146.next();) { const Value t69147 = listOf(t69146.now()); Value k_35664 = element(t69147, 0.0); Value col_35665 = element(t69147, 1.0); Value kind3_35666 = element(t69147, 2.0);
{
Value l_35667 = ({ const Value t69148 = edge5_35656; ({ const Value t69149[] = {Value(function(w4306, "", 1, {k_35664, mid5_35655, Value(at0_35657), side7_35647, Value(z_35646)}, 2))}; invoke(t69148, NM(16), SITE(42849), t69149, uint32_t(1)); }); });
{ double i_35673 = 1.0;
for (; ((i_35673 + 2.0) < M7_35652); (void)(i_35673 = (i_35673 + 2.0))) {
(void)({ const Value t69151 = L3_35569; ({ const Value t69152[] = {element(element(l_35667, 0.0), 0.0), element(element(l_35667, i_35673), 0.0), element(element(l_35667, (i_35673 + 1.0)), 0.0), element(element(l_35667, (i_35673 + 2.0)), 0.0), col_35665, kind3_35666, element(element(l_35667, 0.0), 1.0), element(element(l_35667, i_35673), 1.0), element(element(l_35667, (i_35673 + 1.0)), 1.0), element(element(l_35667, (i_35673 + 2.0)), 1.0)}; invoke(t69151, NM(1626), SITE(42850), t69152, uint32_t(10)); }); });
} }
}
}
return undefined;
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
// Y 113085
double f4393(double z_36162, double sideY_36115, Value Ol_36120, Value len2_36112, double kS_36114) { Globals& G = *now_; 
return ((sideY_36115 - 3.0) - (num(element(({ const Value t70512 = Ol_36120; ({ const Value t70513[] = {({ const Value t70514[] = {Value(z_36162), Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70514, uint32_t(3)); })}; invoke(t70512, NM(53), SITE(43640), t70513, uint32_t(1)); }); }), 0.0)) * kS_36114));
}
// X 113411
Value f4450(Value a2_36471, Value b_36472, Value W8_36343, Value E2_36100, Value len2_36112) { Globals& G = *now_; 
return f4431(({ Value t70818 = f4425(a2_36471, E2_36100); (num(t70818) * num(({ const Value t70816[] = {get(E2_36100, NM(445), SITE(43777)), ({ const Value t70817[] = {Value((num(b_36472) / num(len2_36112)))}; call(G.clamp4_222, undefined, t70817, uint32_t(1)); })}; call(G.line4_3621, undefined, t70816, uint32_t(2)); }))); }), a2_36471, b_36472, E2_36100);
}
// function 113785
Value w4531(const Call& c) { (void)c;   const Value m4_36968 = c.fn->held_()[0]; const Value rim4_36957 = c.fn->held_()[1]; const Value L3_36969 = c.fn->held_()[2]; const Value s2_36967 = c.fn->held_()[3];  const Value t71095 = listOf(c[0]); Value a2_36981 = element(t71095, 0.0); Value b_36982 = element(t71095, 1.0); 
return f4529(({ Arr* t71096 = array(2); spread(t71096, element(L3_36969, b_36982)); t71096->push(a2_36981); const Value t71096r = call(rim4_36957, undefined, t71096->a, uint32_t(t71096->n)); keep(t71096); t71096r; }), s2_36967);
}
// function 113858
Value w4544(const Call& c) { (void)c;     Value q2_37056 = c[0]; 
return Value((equal(get(q2_37056, NM(56), SITE(43922)), TX(46)) || equal(get(q2_37056, NM(56), SITE(43923)), TX(160))));
}
// function 131244
Value w4631(const Call& c) { (void)c;     Value q2_37487 = c[0]; 
return element(q2_37487, 0.0);
}
// function 132126
Value w4650(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37548 = c.fn->held_()[0];  Value h4_37558 = c[0]; 
return listed({add(get(h4_37558, NM(95), SITE(44583)), Value(20.0)), Value((num(get(h4_37558, NM(96), SITE(44584))) - 20.0)), Value((equal(get(h4_37558, NM(56), SITE(44586)), TX(2107)) ? 0.7 : (equal(get(h4_37558, NM(56), SITE(44585)), TX(181)) ? 1.6 : 3.0))), get(({ const Value t72567[] = {w_37548, h4_37558, Value((-1.0))}; call(G.linesOf_3398, undefined, t72567, uint32_t(3)); }), NM(1612), SITE(44587))});
}
// stride2 137659
Value f4707(Value p_37966, Value amp_37967, Value run9_37968, Value o_37969) { Globals& G = *now_; 
double L3_37970 = ((truthy(run9_37968) ? G.RUNLONG_4232 : G.LONG6_4231) * num(amp_37967));
(void)({ const Value t73321 = (truthy(run9_37968) ? Value((0.855 - (0.03 * std::cos(({ double t73318 = ((num(p_37966) - 0.14) * 2.0); (t73318 * G.TAU62_4201); }))))) : ({ const Value t73319[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t73320 = ((num(p_37966) - 0.3) * 2.0); (t73320 * G.TAU62_4201); }))))), Value(Jmin(1.0, num(amp_37967)))}; call(G.mix13_4207, undefined, t73319, uint32_t(3)); })); put(o_37969, Value(0.0), t73321); t73321; });
{ double s2_37971 = 0.0;
for (; (s2_37971 < 2.0); (s2_37971 = (s2_37971 + 1.0))) {
{
Value c2_37972 = add(p_37966, Value((s2_37971 * 0.5))); double b_37973 = (3.0 + (s2_37971 * 3.0));
(void)f4705(c2_37972, Value(L3_37970), amp_37967, run9_37968);
(void)({ const Value t73323 = element(G._f_4243, 0.0); put(o_37969, Value(b_37973), t73323); t73323; });
(void)({ const Value t73324 = element(G._f_4243, 1.0); put(o_37969, Value((b_37973 + 1.0)), t73324); t73324; });
(void)({ const Value t73325 = element(G._f_4243, 2.0); put(o_37969, Value((b_37973 + 2.0)), t73325); t73325; });
double w_37974 = std::cos(({ Value t73326 = add(c2_37972, Value(0.53)); (num(t73326) * G.TAU62_4201); })); double ua_37975 = ({ double t73327 = (truthy(run9_37968) ? (5.0 + (34.0 * w_37974)) : ((-4.0) + ((17.0 * w_37974) * num(amp_37967)))); (t73327 * G.D5_4202); }); double el2_37976 = ({ double t73328 = (truthy(run9_37968) ? (88.0 + (14.0 * w_37974)) : (20.0 + ((11.0 * w_37974) * num(amp_37967)))); (t73328 * G.D5_4202); }); double h4_37977 = (9.0 + (s2_37971 * 2.0));
(void)({ const double t73330 = ({ double t73329 = (G.UA_4225 * std::sin(ua_37975)); (t73329 + (G.FA_4226 * std::sin((ua_37975 + el2_37976)))); }); put(o_37969, Value(h4_37977), Value(t73330)); t73330; });
(void)({ const double t73332 = ({ double t73331 = ((-G.UA_4225) * std::cos(ua_37975)); (t73331 - (G.FA_4226 * std::cos((ua_37975 + el2_37976)))); }); put(o_37969, Value((h4_37977 + 1.0)), Value(t73332)); t73332; });
}
} }
(void)({ const double t73334 = ({ double t73333 = (truthy(run9_37968) ? 12.0 : 2.5); (t73333 * G.D5_4202); }); put(o_37969, Value(1.0), Value(t73334)); t73334; });
(void)({ const double t73335 = 0.0; put(o_37969, Value(2.0), Value(t73335)); t73335; });
return undefined;
}
Value w4707(const Call& c) { (void)c;  return Value(f4707(c[0], c[1], c[2], c[3])); }
// function 140854
Value w4727(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  const Value t73764 = listOf(c[0]); Value X_38154 = element(t73764, 0.0); Value Y_38155 = element(t73764, 1.0); Value n3_38156 = c[1]; 
return ({ const Value t73765 = x_38115; const Value t73766 = element(t73765, (truthy(n3_38156) ? TX(102) : TX(103))); ({ Arr* t73767 = array(1); spread(t73767, ({ const Value t73768[] = {X_38154, Value((num(Y_38155) - 0.5))}; call(P14_38130, undefined, t73768, uint32_t(2)); })); const Value t73767r = call(t73766, t73765, t73767->a, uint32_t(t73767->n)); keep(t73767); t73767r; }); });
}
// glyph 141210
double f4737(Value x_38236, Value i_38237, double px3_38238, Value py2_38239, double k_38240, Value dist_38241, Value o_38242) { Globals& G = *now_; if (missing(o_38242)) o_38242 = Value(object()); 
Value a2_38243 = element(G.ART_1315, i_38237); Value q2_38244 = ({ const Value t73919 = get(a2_38243, NM(1831), SITE(45450)); !t73919.none() ? t73919 : get(a2_38243, NM(532), SITE(45451)); }); Value nose_38245 = add(q2_38244, Value(({ double t73921 = (num(get(a2_38243, NM(532), SITE(45452))) - num(q2_38244)); (t73921 * num(({ const Value t73920 = get(o_38242, NM(1003), SITE(45453)); truthy(t73920) ? t73920 : Value(0.0); }))); })));
(void)({ double t73925 = (px3_38238 - (num(nose_38245) * k_38240)); f1787(x_38236, i_38237, Value(t73925), py2_38239, Value(k_38240), made(SHAPE(678), {({ Value t73923; t73923 = ({ const Value t73924 = get(o_38242, NM(267), SITE(45454)); if (t73924.none()) goto L73922; get(t73924, NM(128), SITE(45455)); }); L73922: t73923; })})); });
(void)({ double t73927 = (px3_38238 - (num(nose_38245) * k_38240)); f1633(x_38236, i_38237, Value(t73927), py2_38239, Value(k_38240), ({ Obj* t73926 = object(2); t73926->put(NM(544), Value((num(dist_38241) / num(get(element(get(a2_38243, NM(583), SITE(45456)), 0.0), NM(126), SITE(45457)))))); copyInto(t73926, o_38242); Value{t73926}; })); });
return (num(lengthOf(a2_38243, SITE(45458))) * k_38240);
}
// real2 151031
Value w4804(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38561 = restArgs(c, 0); 
if (G.REAL_4565) {
{
for (Walk t74581(({ const Value t74582 = lists_38561; invoke(t74582, NM(637), SITE(45908), nullptr, uint32_t(0)); })); t74581.next();) { Value c2_38562 = t74581.now();
if (truthy(({ Value t74583 = G.NAMES11_4566; element(t74583, get(c2_38562, NM(110), SITE(45909))); }))) {
{
for (Walk t74584(listed({get(c2_38562, NM(470), SITE(45910)), get(c2_38562, NM(1169), SITE(45911))})); t74584.next();) { Value v_38563 = t74584.now();
if (truthy(v_38563)) {
(void)({ const Value t74586 = ({ Value t74585 = G.NAMES11_4566; element(t74585, get(c2_38562, NM(110), SITE(45912))); }); set(v_38563, NM(64), t74586, SITE(45913)); t74586; });
}
}
}
}
}
}
}
return undefined;
}
// function 153437
Value w5039(const Call& c) { (void)c;   const Value here3_39376 = c.fn->held_()[0]; const Value had_39375 = c.fn->held_()[1];  Value t_39384 = c[0]; 
return Value((!truthy(({ const Value t76676 = here3_39376; ({ const Value t76677[] = {t_39384}; invoke(t76676, NM(277), SITE(47934), t76677, uint32_t(1)); }); })) && !truthy(({ const Value t76680 = ({ const Value t76678 = had_39375; ({ const Value t76679[] = {Value((-5.0))}; invoke(t76678, NM(211), SITE(47935), t76679, uint32_t(1)); }); }); ({ const Value t76681[] = {t_39384}; invoke(t76680, NM(277), SITE(47936), t76681, uint32_t(1)); }); }))));
}
// south 155486
Value w5165(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];   
Value c2_39855 = element(({ const Value t78699 = get(s2_39847, NM(1391), SITE(50024)); ({ const Value t78700[] = {Value(function(w5166, "", 1, {s2_39847}, 2))}; invoke(t78699, NM(52), SITE(50025), t78700, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78701[] = {c2_39855, TX(3613)}; call(G.need2_4791, undefined, t78701, uint32_t(2)); });
(void)({ const Value t78702[] = {s2_39847, Value(G.SOUTH3_4666)}; call(G.cash_4794, undefined, t78702, uint32_t(2)); });
(void)f4981(s2_39847, Value((-G.SOUTH3_4666)), TX(40));
(void)({ const Value t78703[] = {s2_39847, Value(12.0)}; call(G.known2_4685, undefined, t78703, uint32_t(2)); });
Value q2_39856 = ({ const Value t78704[] = {s2_39847}; call(G.southern_4842, undefined, t78704, uint32_t(1)); });
double n3_39857 = 0.0; Value v_39858 = Value(0.0);
{ double k2_39860 = 0.0;
for (; (k2_39860 < 3.0); (k2_39860 = (k2_39860 + 1.0))) {
if (truthy(({ const Value t78706[] = {s2_39847, get(q2_39856, NM(221), SITE(50026))}; call(G.hit_4611, undefined, t78706, uint32_t(2)); }))) {
{
(n3_39857 = (n3_39857 + 1.0));
(void)(v_39858 = ({ Value t78710 = v_39858; add(t78710, ({ const Value t78707[] = {Value(({ Value t78709 = get(q2_39856, NM(863), SITE(50027)); (num(t78709) * num(({ const Value t78708[] = {s2_39847, Value(0.75), Value(1.25)}; call(G.between5_4610, undefined, t78708, uint32_t(3)); }))); }))}; call(G.round52_4605, undefined, t78707, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_39858)) {
{
(void)f4982(s2_39847, v_39858, TX(3021), Value(false));
(void)({ const Value t78711[] = {s2_39847, glue({({ const Value t78712[] = {({ Value t78713 = listed({TX(2), TX(2397), TX(3614), TX(3615)}); element(t78713, n3_39857); })}; call(G.cap3_4678, undefined, t78712, uint32_t(1)); }), TX(3616), ((n3_39857 > 1.0) ? TX(494) : TX(2)), TX(3617), ({ const Value t78714[] = {v_39858}; call(G.money_4604, undefined, t78714, uint32_t(1)); }), TX(3618)}), TX(2786)}; call(G.note_4681, undefined, t78711, uint32_t(3)); });
}
}
for (Walk t78715(get(c2_39855, NM(1912), SITE(50028))); t78715.next();) { Value x_39861 = t78715.now();
(void)({ const bool t78716 = true; set(x_39861, NM(1896), Value(t78716), SITE(50029)); t78716; });
}
(void)({ const Value t78717[] = {s2_39847, TX(3619)}; call(G.note_4681, undefined, t78717, uint32_t(2)); });
return undefined;
}
// function 155610
Value w5186(const Call& c) { (void)c;     Value x_39912 = c[0]; 
return get(x_39912, NM(854), SITE(50254));
}
// function 156461
Value w5234(const Call& c) { (void)c;   const Value d_40051 = c.fn->held_()[0];  Value q2_40063 = c[0]; 
return Value(double(i32((num(q2_40063) * (0.22 + (0.78 * num(d_40051))))) | i32(0.0)));
}
// function 156679
Value w5267(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40195 = c[0]; 
(void)({ const Value t79622 = p3_40195; ({ const Value t79623[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3842)}; invoke(t79622, NM(126), SITE(50697), t79623, uint32_t(5)); }); });
(void)({ const Value t79624 = p3_40195; ({ const Value t79625[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3843), Value(0.0)}; invoke(t79624, NM(126), SITE(50698), t79625, uint32_t(6)); }); });
(void)({ const Value t79626 = p3_40195; ({ const Value t79627[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(841), {G.INK8_4892, TX(3844)})}; invoke(t79626, NM(930), SITE(50699), t79627, uint32_t(5)); }); });
(void)({ const Value t79628 = p3_40195; ({ const Value t79629[] = {TX(3845), Value(0.0), Value((-0.54)), Value(0.1), TX(3825)}; invoke(t79628, NM(122), SITE(50700), t79629, uint32_t(5)); }); });
(void)({ const Value t79630 = p3_40195; ({ const Value t79631[] = {TX(3846), Value(0.0), Value((-0.62)), Value(0.055), TX(3825), TX(11), Value(500.0)}; invoke(t79630, NM(122), SITE(50701), t79631, uint32_t(7)); }); });
(void)({ const Value t79632 = p3_40195; ({ const Value t79633[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3804), Value(0.0)}; invoke(t79632, NM(221), SITE(50702), t79633, uint32_t(3)); }); });
return undefined;
}
// function 158459
Value w5414(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40695 = c.fn->held_()[0]; const Value s2_40694 = c.fn->held_()[1]; const Value r_40703 = c.fn->held_()[2];  Value p2_40704 = c[0]; 
return ({ const Value t80769 = p2_40704; ({ const Value t80770[] = {Value(0.0), Value((-0.004)), Value(function(w5415, "", 1, {t_40695, s2_40694}, 2)), ({ const Value t80771[] = {r_40703, Value((-0.3)), Value(0.3)}; call(G.clamp35_4946, undefined, t80771, uint32_t(3)); })}; invoke(t80769, NM(431), SITE(51380), t80770, uint32_t(4)); }); });
}
// function 158986
Value w5468(const Call& c) { (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const Value R3_40816 = c.fn->held_()[2]; const Value d_40818 = c.fn->held_()[3];  Value p2_40909 = c[0]; 
double S03_40910 = (L3_40822 * 0.1);
(void)({ const Value t81351 = p2_40909; ({ const Value t81352[] = {listed({listed({Value(S03_40910), Value(0.82)}), listed({Value((S03_40910 + 3.1)), Value(0.82)}), listed({Value((S03_40910 + 3.1)), Value(2.15)}), listed({Value((S03_40910 + 2.7)), Value(2.15)})}), ({ const Value t81353[] = {TX(4139)}; call(dim12_40819, undefined, t81353, uint32_t(1)); })}; invoke(t81351, NM(221), SITE(51679), t81352, uint32_t(2)); }); });
{ double r_40912 = 0.0;
for (; (r_40912 < 6.0); (r_40912 = (r_40912 + 1.0))) {
{
double y_40913 = (0.95 + (r_40912 * 0.2)); double a2_40914 = ((S03_40910 + 0.4) + (r_40912 * 0.42));
{ double q2_40915 = a2_40914;
for (; (q2_40915 < (S03_40910 + 3.0)); (void)(q2_40915 = (q2_40915 + 0.13))) {
if (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t81356 = p2_40909; ({ const Value t81357[] = {Value(q2_40915), Value((y_40913 + 0.1)), Value(0.05), ({ const Value t81358[] = {({ Value t81359 = listed({TX(4140), TX(1630), TX(3852), TX(1738), TX(4141), TX(210)}); element(t81359, double(i32((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim12_40819, undefined, t81358, uint32_t(1)); }), Value(0.0)}; invoke(t81356, NM(112), SITE(51680), t81357, uint32_t(5)); }); });
(void)({ const Value t81360 = p2_40909; ({ const Value t81361[] = {Value(q2_40915), Value((y_40913 + 0.19)), Value(0.034), ({ const Value t81362[] = {({ Value t81363 = listed({TX(4142), TX(4143), TX(3834)}); element(t81363, double(i32((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim12_40819, undefined, t81362, uint32_t(1)); }), Value(0.0)}; invoke(t81360, NM(112), SITE(51681), t81361, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t81364 = p2_40909; ({ const Value t81365[] = {listed({listed({Value((S03_40910 + 2.2)), Value(2.55)}), listed({Value((S03_40910 + 3.35)), Value(2.75)}), listed({Value((S03_40910 + 3.35)), Value(2.68)}), listed({Value((S03_40910 + 2.2)), Value(2.47)})}), ({ const Value t81366[] = {TX(3823)}; call(dim12_40819, undefined, t81366, uint32_t(1)); })}; invoke(t81364, NM(221), SITE(51682), t81365, uint32_t(2)); }); });
(void)({ const Value t81367 = p2_40909; ({ const Value t81368[] = {Value((S03_40910 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t81369[] = {TX(1679)}; call(dim12_40819, undefined, t81369, uint32_t(1)); }), Value(0.0)}; invoke(t81367, NM(126), SITE(51683), t81368, uint32_t(6)); }); });
double T03_40911 = (L3_40822 * 0.56);
(void)({ const Value t81370 = p2_40909; ({ const Value t81371[] = {Value(T03_40911), Value(0.8), Value(0.9), Value(2.5), ({ const Value t81372[] = {TX(1631)}; call(dim12_40819, undefined, t81372, uint32_t(1)); })}; invoke(t81370, NM(126), SITE(51684), t81371, uint32_t(5)); }); });
(void)({ const Value t81373 = p2_40909; ({ const Value t81374[] = {Value((T03_40911 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t81375[] = {TX(1663)}; call(dim12_40819, undefined, t81375, uint32_t(1)); })}; invoke(t81373, NM(126), SITE(51685), t81374, uint32_t(5)); }); });
(void)({ const Value t81376 = p2_40909; ({ const Value t81377[] = {Value((T03_40911 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_40818, Value(0.5), 0) ? TX(4109) : ({ const Value t81378[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim12_40819, undefined, t81378, uint32_t(1)); }))}; invoke(t81376, NM(126), SITE(51686), t81377, uint32_t(5)); }); });
(void)({ const Value t81379 = p2_40909; ({ const Value t81380[] = {Value((T03_40911 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1447)}; invoke(t81379, NM(126), SITE(51687), t81380, uint32_t(5)); }); });
(void)({ const Value t81381 = p2_40909; ({ const Value t81382[] = {TX(4144), Value((T03_40911 + 0.45)), Value(2.5), Value(0.2), TX(4145), TX(11), Value(600.0)}; invoke(t81381, NM(122), SITE(51688), t81382, uint32_t(7)); }); });
(void)({ const Value t81383 = p2_40909; ({ const Value t81384[] = {TX(4146), Value((T03_40911 + 0.45)), Value(2.12), Value(0.085), ({ const Value t81385[] = {TX(4147)}; call(dim12_40819, undefined, t81385, uint32_t(1)); })}; invoke(t81383, NM(122), SITE(51689), t81384, uint32_t(5)); }); });
(void)({ const Value t81386 = p2_40909; ({ const Value t81387[] = {TX(4148), Value((T03_40911 + 0.45)), Value(2.0), Value(0.085), ({ const Value t81388[] = {TX(4147)}; call(dim12_40819, undefined, t81388, uint32_t(1)); })}; invoke(t81386, NM(122), SITE(51690), t81387, uint32_t(5)); }); });
for (Walk t81389(listed({Value((L3_40822 * 0.04)), Value((L3_40822 * 0.5)), Value((L3_40822 * 0.97))})); t81389.next();) { Value a2_40916 = t81389.now();
{
(void)({ const Value t81390 = p2_40909; ({ const Value t81391[] = {a2_40916, Value(0.8), Value(0.07), Value(3.3), ({ const Value t81392[] = {TX(1636)}; call(dim12_40819, undefined, t81392, uint32_t(1)); }), Value(0.0)}; invoke(t81390, NM(126), SITE(51691), t81391, uint32_t(6)); }); });
(void)({ const Value t81393 = p2_40909; ({ const Value t81394[] = {Value((num(a2_40916) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t81395[] = {TX(4149)}; call(dim12_40819, undefined, t81395, uint32_t(1)); })}; invoke(t81393, NM(126), SITE(51692), t81394, uint32_t(5)); }); });
for (Walk t81396(listed({Value((-0.1)), Value(0.14)})); t81396.next();) { Value q2_40917 = t81396.now();
{
(void)({ const Value t81397 = p2_40909; ({ const Value t81398[] = {add(a2_40916, q2_40917), Value(4.1), Value(0.07), (less(d_40818, Value(0.5), 0) ? TX(4150) : ({ const Value t81399[] = {TX(4151)}; call(dim12_40819, undefined, t81399, uint32_t(1)); })), Value(0.0)}; invoke(t81397, NM(112), SITE(51693), t81398, uint32_t(5)); }); });
if (less(d_40818, Value(0.5), 0)) {
(void)({ const Value t81400 = p2_40909; ({ const Value t81401[] = {add(a2_40916, q2_40917), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t81400, NM(314), SITE(51694), t81401, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t81402 = p2_40909; ({ const Value t81403[] = {Value(0.0), Value(0.0), Value(L3_40822), Value(0.86), ({ const Value t81404[] = {TX(4152)}; call(dim12_40819, undefined, t81404, uint32_t(1)); })}; invoke(t81402, NM(126), SITE(51695), t81403, uint32_t(5)); }); });
{ double a2_40918 = 0.0;
for (; (a2_40918 < L3_40822); (void)(a2_40918 = (a2_40918 + 1.2))) {
(void)({ const Value t81406 = p2_40909; ({ const Value t81407[] = {listed({listed({Value(a2_40918), Value(0.0)}), listed({Value(a2_40918), Value(0.86)})}), TX(4153), Value(0.012)}; invoke(t81406, NM(183), SITE(51696), t81407, uint32_t(3)); }); });
} }
(void)({ const Value t81408 = p2_40909; ({ const Value t81409[] = {Value(0.0), Value(0.8), Value(L3_40822), Value(0.07), ({ const Value t81410[] = {TX(4068)}; call(dim12_40819, undefined, t81410, uint32_t(1)); }), Value(0.0)}; invoke(t81408, NM(126), SITE(51697), t81409, uint32_t(6)); }); });
(void)({ const Value t81411 = p2_40909; ({ const Value t81412[] = {TX(4154), Value((L3_40822 * 0.3)), Value(0.36), Value(0.22), ({ const Value t81413[] = {TX(4155)}; call(dim12_40819, undefined, t81413, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t81411, NM(122), SITE(51698), t81412, uint32_t(7)); }); });
return undefined;
}
// function 159820
Value w5539(const Call& c) { (void)c;     Value p2_41087 = c[0]; 
(void)({ const Value t82067 = p2_41087; ({ const Value t82068[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4288), Value(1.0), Value(0.004)}; invoke(t82067, NM(126), SITE(52043), t82068, uint32_t(7)); }); });
(void)({ const Value t82069 = p2_41087; ({ const Value t82070[] = {TX(4312), Value(0.15), Value(0.125), Value(0.05), TX(3825)}; invoke(t82069, NM(122), SITE(52044), t82070, uint32_t(5)); }); });
(void)({ const Value t82071 = p2_41087; ({ const Value t82072[] = {TX(4313), Value(0.15), Value(0.07), Value(0.04), TX(3825)}; invoke(t82071, NM(122), SITE(52045), t82072, uint32_t(5)); }); });
(void)({ const Value t82073 = p2_41087; ({ const Value t82074[] = {TX(4314), Value(0.15), Value(0.02), Value(0.046), TX(3909)}; invoke(t82073, NM(122), SITE(52046), t82074, uint32_t(5)); }); });
return undefined;
}
// shedV10 160799
Value w5567(const Call& c) { Globals& G = *now_; (void)c;     const Value t82317 = c[0]; needObject(t82317); Value P14_41199 = get(t82317, NM(633), SITE(52182)); 
Value X_41200 = get(P14_41199, NM(128), SITE(52183)); Value r_41201 = ({ const Value t82318[] = {TX(2776), add(X_41200, Value(1.05))}; construct(G.Way2_4929, t82318, uint32_t(2)); }); Value z_41202 = ({ const Value t82319[] = {TX(2795), Value((num(X_41200) - 0.98))}; construct(G.Way2_4929, t82319, uint32_t(2)); }); Value y_41203 = ({ const Value t82320[] = {TX(2880), Value((num(X_41200) - 2.5))}; construct(G.Way2_4929, t82320, uint32_t(2)); });
(void)({ const Value t82331 = ({ const Value t82329 = ({ const Value t82327 = ({ const Value t82325 = ({ const Value t82323 = ({ const Value t82321 = r_41201; ({ const Value t82322[] = {Value((-1.0))}; invoke(t82321, NM(644), SITE(52184), t82322, uint32_t(1)); }); }); ({ const Value t82324[] = {TX(762), Value(2.7)}; invoke(t82323, NM(922), SITE(52185), t82324, uint32_t(2)); }); }); ({ const Value t82326[] = {TX(3934), Value(1.2), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82325, NM(922), SITE(52186), t82326, uint32_t(3)); }); }); ({ const Value t82328[] = {TX(919), Value(9.0)}; invoke(t82327, NM(922), SITE(52187), t82328, uint32_t(2)); }); }); ({ const Value t82330[] = {TX(61), Value(9.0)}; invoke(t82329, NM(922), SITE(52188), t82330, uint32_t(2)); }); }); invoke(t82331, NM(75), SITE(52189), nullptr, uint32_t(0)); });
(void)({ const Value t82342 = ({ const Value t82340 = ({ const Value t82338 = ({ const Value t82336 = ({ const Value t82334 = ({ const Value t82332 = z_41202; ({ const Value t82333[] = {Value((-1.0))}; invoke(t82332, NM(644), SITE(52190), t82333, uint32_t(1)); }); }); ({ const Value t82335[] = {TX(58), Value(2.4)}; invoke(t82334, NM(922), SITE(52191), t82335, uint32_t(2)); }); }); ({ const Value t82337[] = {Value(1.0)}; invoke(t82336, NM(644), SITE(52192), t82337, uint32_t(1)); }); }); ({ const Value t82339[] = {TX(790), Value(2.2)}; invoke(t82338, NM(922), SITE(52193), t82339, uint32_t(2)); }); }); ({ const Value t82341[] = {TX(470), Value(40.0)}; invoke(t82340, NM(922), SITE(52194), t82341, uint32_t(2)); }); }); invoke(t82342, NM(75), SITE(52195), nullptr, uint32_t(0)); });
(void)({ const Value t82351 = ({ const Value t82349 = ({ const Value t82347 = ({ const Value t82345 = ({ const Value t82343 = y_41203; ({ const Value t82344[] = {Value((num(X_41200) - 1.86)), Value(0.9)}; invoke(t82343, NM(918), SITE(52196), t82344, uint32_t(2)); }); }); ({ const Value t82346[] = {Value(1.0)}; invoke(t82345, NM(644), SITE(52197), t82346, uint32_t(1)); }); }); ({ const Value t82348[] = {TX(762), Value(5.4)}; invoke(t82347, NM(922), SITE(52198), t82348, uint32_t(2)); }); }); ({ const Value t82350[] = {TX(4364), Value(40.0)}; invoke(t82349, NM(922), SITE(52199), t82350, uint32_t(2)); }); }); invoke(t82351, NM(75), SITE(52200), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5568, "view", 1, {X_41200}, 2)), listed({listed({Value(0.2), TX(2795), TX(4365)}), listed({Value(4.0), TX(2795), TX(4366)}), listed({Value(8.1), TX(2776), TX(4367)}), listed({Value(13.3), TX(2795), TX(4368)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5569, "at", 1, {z_41202, r_41201, y_41203, X_41200}, 0))});
}
// function 161145
Value w5665(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41477 = c.fn->held_()[0]; const double t0_41469 = num(c.fn->held_()[1]); const double x02_41470 = num(c.fn->held_()[2]); const Value G16_41467 = c.fn->held_()[3];  Value p_41481 = c[0]; 
double u_41482 = ((num(t_41477) - t0_41469) / 0.28);
if ((u_41482 < 1.0)) {
(void)({ const Value t82893 = p_41481; ({ const Value t82894[] = {f5662(t_41477, x02_41470, G16_41467, t0_41469), Value(((0.39 * (1.0 - (u_41482 * u_41482))) - 0.03)), Value(function(w5666, "", 1, {t_41477}, 2)), Value(0.035)}; invoke(t82893, NM(431), SITE(52540), t82894, uint32_t(4)); }); });
} else {
(void)({ const Value t82895[] = {p_41481, f5662(t_41477, x02_41470, G16_41467, t0_41469), made(SHAPE(915), {Value(1.0), t_41477}), Value((0.006 * std::sin((num(t_41477) * 31.0))))}; call(G.dropped_5115, undefined, t82895, uint32_t(4)); });
}
return undefined;
}
// at 161689
Value w5790(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_41946 = truthy(c.fn->held_()[0]); const Value c2_41940 = c.fn->held_()[1]; const Value mx_41945 = c.fn->held_()[2]; const Value ex_41943 = c.fn->held_()[3]; const double y_41944 = num(c.fn->held_()[4]); const Value what_41941 = c.fn->held_()[5]; const Value G16_41942 = c.fn->held_()[6];  Value t_41948 = c[0]; 
double out10_41949 = ({ Value t83782 = ({ const Value t83780[] = {t_41948, Value(0.9), Value(1.5)}; call(G.S21_5146, undefined, t83780, uint32_t(3)); }); (num(t83782) * (big3_41946 ? 1.0 : (1.0 - num(({ const Value t83781[] = {t_41948, Value(3.0), Value(3.6)}; call(G.S21_5146, undefined, t83781, uint32_t(3)); }))))); }); Value m3_41950 = ({ Value t83783 = get(c2_41940, NM(909), SITE(53116)); Value t83784 = listed({listed({Value(0.0), mx_41945, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(0.9), mx_41945, TX(3934)}), listed({Value((big3_41946 ? 9.0 : 3.6)), mx_41945, TX(4497), made(SHAPE(104), {TX(3932)})})}); f5322(t_41948, t83783, t83784, made(SHAPE(183), {Value((-1.0))})); }); Value hx7_41951 = ({ const Value t83785[] = {add(ex_41943, Value(0.06)), Value((num(mx_41945) - 0.36)), Value(out10_41949)}; call(G.mix27_5142, undefined, t83785, uint32_t(3)); }); Value hy2_41952 = ({ const Value t83786[] = {Value(y_41944), Value((big3_41946 ? 0.3 : 0.74)), Value(out10_41949)}; call(G.mix27_5142, undefined, t83786, uint32_t(3)); });
if (truthy(({ const Value t83787[] = {t_41948, Value(0.9), Value((big3_41946 ? 9.0 : 3.6))}; call(G.on8_5147, undefined, t83787, uint32_t(3)); }))) {
(void)({ Value t83788 = add(hx7_41951, Value(0.08)); f5323(m3_41950, t83788, hy2_41952, made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ Value t83790 = add(ex_41943, Value(0.14)); f5323(m3_41950, t83790, Value(((y_41944 + 0.04) + (0.035 * num(({ const Value t83789[] = {t_41948, Value((less(t_41948, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4923, undefined, t83789, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(969), {made(SHAPE(972), {Value((big3_41946 && (out10_41949 > 0.02)))}), listed({m3_41950}), listed({Value(function(w5791, "", 1, {what_41941, ex_41943, t_41948, Value(out10_41949), Value(big3_41946), hx7_41951, G16_41942, hy2_41952}, 2))})});
}
// round12 164384
Value f5892(Value c2_42372, Value d_42373) { Globals& G = *now_; 
const Value t84501 = c2_42372; needObject(t84501); Value P14_42374 = get(t84501, NM(633), SITE(53572)); Value G16_42375 = get(t84501, NM(425), SITE(53573)); Value q2_42376 = ({ Value t84502 = G.SELLERS_5240; element(t84502, get(d_42373, NM(100), SITE(53574))); }); Value a2_42377 = ({ const Value t84503[] = {P14_42374}; call(G.spot4_5242, undefined, t84503, uint32_t(1)); }); Value f3_42378 = get(G16_42375, NM(359), SITE(53575)); Value e_42379 = ({ const Value t84504[] = {G16_42375}; call(G.pipe5_5235, undefined, t84504, uint32_t(1)); }); Value y_42380 = ({ const Value t84505[] = {TX(2880), add(a2_42377, Value(0.1))}; construct(G.Way2_4929, t84505, uint32_t(2)); }); Value X_42381 = add(({ Value t84506 = get(f3_42378, NM(7), SITE(53576)); add(t84506, get(f3_42378, NM(126), SITE(53577))); }), Value(0.2));
(void)({ const Value t84513 = ({ const Value t84511 = ({ const Value t84509 = ({ const Value t84507 = y_42380; ({ const Value t84508[] = {Value((-1.0))}; invoke(t84507, NM(644), SITE(53578), t84508, uint32_t(1)); }); }); ({ const Value t84510[] = {TX(762), Value(0.7)}; invoke(t84509, NM(922), SITE(53579), t84510, uint32_t(2)); }); }); ({ const Value t84512[] = {X_42381, Value(1.1)}; invoke(t84511, NM(918), SITE(53580), t84512, uint32_t(2)); }); }); ({ const Value t84514[] = {Value((-1.0))}; invoke(t84513, NM(644), SITE(53581), t84514, uint32_t(1)); }); });
Value kick_42382 = add(get(y_42380, NM(122), SITE(53582)), Value(0.45));
(void)({ const Value t84531 = ({ const Value t84529 = ({ const Value t84527 = ({ const Value t84525 = ({ const Value t84523 = ({ const Value t84521 = ({ const Value t84519 = ({ const Value t84517 = ({ const Value t84515 = y_42380; ({ const Value t84516[] = {TX(765), Value(1.2)}; invoke(t84515, NM(922), SITE(53583), t84516, uint32_t(2)); }); }); ({ const Value t84518[] = {TX(61), Value(0.5)}; invoke(t84517, NM(922), SITE(53584), t84518, uint32_t(2)); }); }); ({ const Value t84520[] = {TX(789), Value(2.2)}; invoke(t84519, NM(922), SITE(53585), t84520, uint32_t(2)); }); }); ({ const Value t84522[] = {get(G16_42375, NM(128), SITE(53586)), Value(1.2)}; invoke(t84521, NM(918), SITE(53587), t84522, uint32_t(2)); }); }); ({ const Value t84524[] = {Value((-1.0))}; invoke(t84523, NM(644), SITE(53588), t84524, uint32_t(1)); }); }); ({ const Value t84526[] = {TX(788), Value(1.7)}; invoke(t84525, NM(922), SITE(53589), t84526, uint32_t(2)); }); }); ({ const Value t84528[] = {add(get(e_42379, NM(7), SITE(53590)), Value(0.35)), Value(1.3)}; invoke(t84527, NM(918), SITE(53591), t84528, uint32_t(2)); }); }); ({ const Value t84530[] = {Value((-1.0))}; invoke(t84529, NM(644), SITE(53592), t84530, uint32_t(1)); }); }); ({ const Value t84532[] = {TX(789), Value(2.3)}; invoke(t84531, NM(922), SITE(53593), t84532, uint32_t(2)); }); });
Value back5_42383 = get(y_42380, NM(122), SITE(53594));
(void)({ const Value t84541 = ({ const Value t84539 = ({ const Value t84537 = ({ const Value t84535 = ({ const Value t84533 = y_42380; ({ const Value t84534[] = {TX(61), Value(0.6)}; invoke(t84533, NM(922), SITE(53595), t84534, uint32_t(2)); }); }); ({ const Value t84536[] = {a2_42377, Value(1.6)}; invoke(t84535, NM(918), SITE(53596), t84536, uint32_t(2)); }); }); ({ const Value t84538[] = {Value(1.0)}; invoke(t84537, NM(644), SITE(53597), t84538, uint32_t(1)); }); }); ({ const Value t84540[] = {TX(941), Value(3.4)}; invoke(t84539, NM(922), SITE(53598), t84540, uint32_t(2)); }); }); invoke(t84541, NM(75), SITE(53599), nullptr, uint32_t(0)); });
Value A3_42384 = add(kick_42382, Value(1.6)); Value B12_42385 = add(A3_42384, Value(3.0)); Value C5_42386 = add(B12_42385, Value(2.7)); Value D9_42387 = add(C5_42386, Value(2.7)); Value len2_42388 = add(D9_42387, Value(3.2)); double sill3_42389 = Jmax(0.5, num(add(get(G16_42375, NM(528), SITE(53600)), Value(0.28))));
return made(SHAPE(885), {len2_42388, listed({A3_42384, B12_42385, C5_42386, D9_42387}), Value(function(w5893, "view", 1, {A3_42384, B12_42385, f3_42378, G16_42375, C5_42386, Value(sill3_42389), D9_42387, e_42379, P14_42374}, 2)), listed({listed({add(kick_42382, Value(0.5)), get(q2_42376, NM(909), SITE(53601)), get(q2_42376, NM(49), SITE(53602))})}), ({ Arr* t84542 = array(4); t84542->push(listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), len2_42388})); t84542->push(listed({kick_42382, TX(4417), Value(0.0), Value(0.6)})); spread(t84542, (truthy(get(q2_42376, NM(2270), SITE(53603))) ? listed({listed({kick_42382, TX(1222), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t84542, (truthy(get(q2_42376, NM(524), SITE(53604))) ? listed({listed({kick_42382, TX(967), Value(0.0), Value(0.5), add(kick_42382, Value(1.2))})}) : Value(array()))); Value{t84542}; }), Value(function(w5894, "at", 1, {D9_42387, y_42380, back5_42383, a2_42377, q2_42376, kick_42382, c2_42372, G16_42375, d_42373, A3_42384, B12_42385, f3_42378}, 0))});
}
// dx 164568
double f5935(Value t_42544, double stop2_42539) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t84841[] = {Value((num(t_42544) / stop2_42539))}; call(G.clamp44_5254, undefined, t84841, uint32_t(1)); }))), 2.0));
}
// function 170383
Value w6003(const Call& c) { (void)c;     Value p2_42850 = c[0]; 
(void)({ const Value t85466 = p2_42850; ({ const Value t85467[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t85466, NM(315), SITE(54335), t85467, uint32_t(4)); }); });
(void)({ const Value t85468 = p2_42850; ({ const Value t85469[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1040), {Value(1.0), Value(1.0), Value(false)})}; invoke(t85468, NM(930), SITE(54336), t85469, uint32_t(5)); }); });
return undefined;
}
// callCareer 174823
Value f6076(Value g_43060, Value i_43061, Value j_43062) { Globals& G = *now_; 
if (truthy(g_43060)) {
return ({ const Value t86449 = G.pa_5566; ({ const Value t86450[] = {({ const Value t86451 = element(G.CRANK_5836, g_43060); !t86451.none() ? t86451 : Value(1.0); }), Value(0.3), g_43060}; invoke(t86449, NM(967), SITE(55394), t86450, uint32_t(3)); }); });
}
if (looseEqual(i_43061, null)) {
return undefined;
}
(void)({ const Value t86452 = G.pa_5566; ({ const Value t86453[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86454[] = {i_43061}; call(G.engineOf_90, undefined, t86454, uint32_t(1)); }))}; invoke(t86452, NM(967), SITE(55395), t86453, uint32_t(4)); }); });
if (!looseEqual(j_43062, null)) {
(void)({ const Value t86455 = G.pa_5566; ({ const Value t86456[] = {Value(1.0), Value(0.3), TX(4804), add(TX(2525), ({ const Value t86457[] = {j_43062}; call(G.engineOf_90, undefined, t86457, uint32_t(1)); }))}; invoke(t86455, NM(967), SITE(55396), t86456, uint32_t(4)); }); });
}
return undefined;
}
Value w6076(const Call& c) { (void)c;  return Value(f6076(c[0], c[1], c[2])); }
// a2 453
double f6160(Value hz_43304, double dt_43298) { 
return (1.0 - std::exp((((-6.2832) * num(hz_43304)) * dt_43298)));
}
// live 2132
Value w6342(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value SANS3_43712 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value U2_43709 = c.fn->held_()[7];  Value p_44301 = c[0]; Value S37_44302 = c[1]; Value D9_44303 = c[2]; Value v_44304 = c[3]; 
Value t_44305 = get(v_44304, NM(122), SITE(58557)); Value N8_44306 = TX(5514); const Value t90133 = listOf(get(self, NM(171), SITE(58558))); Value l_44307 = element(t90133, 0.0); Value m3_44308 = element(t90133, 1.0); Value q2_44309 = element(t90133, 2.0); const Value t90134 = listOf(get(self, NM(90), SITE(58559))); Value a2_44310 = element(t90134, 0.0); Value b_44311 = element(t90134, 1.0); Value r_44312 = element(t90134, 2.0);
(void)({ const Value t90140 = listed({listed({TX(5473), ({ const Value t90135 = get(v_44304, NM(101), SITE(58560)); !truthy(t90135) ? t90135 : Value(!truthy(get(t_44305, NM(2322), SITE(58561)))); })}), listed({TX(5473), ({ const Value t90138 = ({ const Value t90136 = get(v_44304, NM(101), SITE(58562)); !truthy(t90136) ? t90136 : get(t_44305, NM(2322), SITE(58563)); }); !truthy(t90138) ? t90138 : Value(less(({ const Value t90137 = get(t_44305, NM(2481), SITE(58564)); truthy(t90137) ? t90137 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90139 = get(v_44304, NM(101), SITE(58565)); !truthy(t90139) ? t90139 : Value(!!truthy(get(t_44305, NM(2522), SITE(58566)))); })}), listed({TX(5473), Value(!!truthy(get(t_44305, NM(552), SITE(58567))))})}); ({ const Value t90141[] = {Value(function(w6343, "", 2, {p_44301}, 2))}; invoke(t90140, NM(21), SITE(58568), t90141, uint32_t(1)); }); });
(void)({ const Value t90145 = listed({listed({({ const Value t90142[] = {t_44305}; call(water5_43703, undefined, t90142, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t90143[] = {t_44305, D9_44303}; call(fuel2_43704, undefined, t90143, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t90144[] = {t_44305}; call(oilP2_43701, undefined, t90144, uint32_t(1)); }), Value(72.0)})}); ({ const Value t90146[] = {Value(function(w6344, "", 1, {clk2_43698, clamp52_43700, p_44301, N8_44306, l_44307, q2_44309, m3_44308}, 2))}; invoke(t90145, NM(21), SITE(58569), t90146, uint32_t(1)); }); });
(void)({ Value t90147 = get(v_44304, NM(899), SITE(58570)); f6257(p_44301, t90147, a2_44310, add(b_44311, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT8_43716); });
(void)({ const Value t90148 = p_44301; ({ const Value t90149[] = {get(v_44304, NM(35), SITE(58571)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t90150 = v_44304; ({ const Value t90151[] = {TX(5504), TX(5515)}; invoke(t90150, NM(239), SITE(58572), t90151, uint32_t(2)); }); }), ({ Obj* t90152 = object(2); copyInto(t90152, SANS3_43712); t90152->put(NM(2461), Value(18.0)); Value{t90152}; })}; invoke(t90148, NM(2508), SITE(58573), t90149, uint32_t(6)); }); });
for (Walk t90153(listed({listed({a2_44310, b_44311, ({ const Value t90155[] = {Value(((-132.0) + (264.0 * num(f6262(v_44304, Value(400.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90155, uint32_t(1)); }), Value((num(r_44312) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t90156 = p_44301; ({ const Value t90157[] = {S37_44302, get(v_44304, NM(0), SITE(58574))}; invoke(t90156, NM(1385), SITE(58575), t90157, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t90153.next();) { const Value t90154 = listOf(t90153.now()); Value X_44319 = element(t90154, 0.0); Value y_44320 = element(t90154, 1.0); Value w_44321 = element(t90154, 2.0); Value n3_44322 = element(t90154, 3.0); Value h4_44323 = element(t90154, 4.0);
{
(void)({ const Value t90158 = p_44301; ({ const Value t90159[] = {X_44319, y_44320, w_44321, TX(5178), n3_44322, Value(3.6), N8_44306, Value(10.0)}; invoke(t90158, NM(552), SITE(58576), t90159, uint32_t(8)); }); });
(void)({ const Value t90160 = p_44301; ({ const Value t90161[] = {X_44319, y_44320, h4_44323, TX(245)}; invoke(t90160, NM(231), SITE(58577), t90161, uint32_t(4)); }); });
(void)({ const Value t90162 = p_44301; ({ const Value t90163[] = {X_44319, y_44320, h4_44323, Value(1.0), TX(4107)}; invoke(t90162, NM(47), SITE(58578), t90163, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2200
Value w6350(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value SANS3_43712 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2];  Value p_44344 = c[0]; Value S37_44345 = c[1]; Value D9_44346 = c[2]; 
Value W8_44347 = TX(5525);
(void)({ const Value t90231 = p_44344; ({ const Value t90232[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t90233 = p_44344; ({ const Value t90234[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5526), TX(5365), TX(5215)}; invoke(t90233, NM(1062), SITE(58616), t90234, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t90231, NM(82), SITE(58617), t90232, uint32_t(8)); }); });
for (Walk t90235(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t90235.next();) { const Value t90236 = listOf(t90235.now()); Value a2_44348 = element(t90236, 0.0); Value b_44349 = element(t90236, 1.0);
{
(void)({ const Value t90237 = p_44344; ({ const Value t90238[] = {a2_44348, b_44349, Value(4.4), TX(5528)}; invoke(t90237, NM(231), SITE(58618), t90238, uint32_t(4)); }); });
(void)({ const Value t90239 = p_44344; ({ const Value t90240[] = {Value((num(a2_44348) - 0.6)), Value((num(b_44349) - 0.8)), Value(2.6), TX(5374)}; invoke(t90239, NM(231), SITE(58619), t90240, uint32_t(4)); }); });
}
}
(void)({ const Value t90241 = p_44344; ({ const Value t90242[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t90243 = p_44344; ({ const Value t90244[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4071), TX(5529)}; invoke(t90243, NM(1062), SITE(58620), t90244, uint32_t(6)); }); })}; invoke(t90241, NM(231), SITE(58621), t90242, uint32_t(4)); }); });
(void)({ const Value t90245 = p_44344; ({ const Value t90246[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5158)}; invoke(t90245, NM(231), SITE(58622), t90246, uint32_t(4)); }); });
(void)({ const Value t90247 = p_44344; ({ const Value t90248[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(245), TX(5530)}; invoke(t90247, NM(683), SITE(58623), t90248, uint32_t(5)); }); });
(void)({ const Value t90249 = p_44344; ({ const Value t90250[] = {S37_44345, Value(85.0), made(SHAPE(1138), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W8_44347, W8_44347, TX(5531)}), Value(5.0), TX(5435)})}; invoke(t90249, NM(2509), SITE(58624), t90250, uint32_t(3)); }); });
(void)({ const Value t90251 = p_44344; ({ const Value t90252[] = {S37_44345, Value(60.0), Value(16.0), W8_44347, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.54), Value(0.13), Value(1.0)}), TX(5532)})}; invoke(t90251, NM(2510), SITE(58625), t90252, uint32_t(5)); }); });
(void)({ const Value t90253 = p_44344; ({ const Value t90254[] = {add(TX(5421), get(S37_44345, NM(2511), SITE(58626))), Value((-48.0)), Value(34.0), Value(7.4), TX(5533), made(SHAPE(1115), {Value(56.0)})}; invoke(t90253, NM(596), SITE(58627), t90254, uint32_t(6)); }); });
for (Walk t90255(listed({listed({Value((-49.0)), TX(3837), listed({TX(10), TX(5534), TX(4278)})}), listed({Value(47.0), TX(5135), listed({TX(4034), TX(5535), TX(5536)})})})); t90255.next();) { const Value t90256 = listOf(t90255.now()); Value y_44350 = element(t90256, 0.0); Value s2_44351 = element(t90256, 1.0); Value l_44352 = element(t90256, 2.0);
{
(void)({ const Value t90257 = p_44344; ({ const Value t90258[] = {Value(106.0), y_44350, Value(44.0), ({ const Value t90259 = p_44344; ({ const Value t90260[] = {Value(0.0), Value((num(y_44350) - 44.0)), Value(0.0), add(y_44350, Value(44.0)), TX(4071), TX(5529)}; invoke(t90259, NM(1062), SITE(58628), t90260, uint32_t(6)); }); })}; invoke(t90257, NM(231), SITE(58629), t90258, uint32_t(4)); }); });
(void)({ const Value t90261 = p_44344; ({ const Value t90262[] = {Value(106.0), y_44350, Value(41.4), TX(5158)}; invoke(t90261, NM(231), SITE(58630), t90262, uint32_t(4)); }); });
(void)({ const Value t90263 = p_44344; ({ const Value t90264[] = {Value(106.0), y_44350, Value(40.0), TX(245), TX(5530)}; invoke(t90263, NM(683), SITE(58631), t90264, uint32_t(5)); }); });
{ double k_44353 = 0.0;
for (; (k_44353 <= 8.0); (k_44353 = (k_44353 + 1.0))) {
{
Value w_44354 = ({ const Value t90266[] = {Value(((-120.0) + (30.0 * k_44353)))}; call(clk2_43698, undefined, t90266, uint32_t(1)); }); double c2_44355 = std::cos(num(w_44354)); double q2_44356 = std::sin(num(w_44354)); bool b_44357 = (Jmod(k_44353, 4.0) == 0.0);
(void)({ const Value t90267 = p_44344; ({ const Value t90268[] = {W8_44347, Value((b_44357 ? 2.2 : 1.1)), Value((106.0 + (c2_44355 * 37.0))), add(y_44350, Value((q2_44356 * 37.0))), Value((106.0 + (c2_44355 * (b_44357 ? 30.0 : 33.0)))), add(y_44350, Value((q2_44356 * (b_44357 ? 30.0 : 33.0))))}; invoke(t90267, NM(48), SITE(58632), t90268, uint32_t(6)); }); });
if (b_44357) {
(void)({ const Value t90269 = p_44344; ({ const Value t90270[] = {Value(toStr(Value(Jround(num(element(l_44352, (k_44353 / 4.0))))))), Value((106.0 + (c2_44355 * 20.0))), ({ Value t90271 = add(y_44350, Value((q2_44356 * 20.0))); add(t90271, Value(((k_44353 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W8_44347, ({ Obj* t90272 = object(2); copyInto(t90272, SANS3_43712); t90272->put(NM(2461), Value(17.0)); Value{t90272}; })}; invoke(t90269, NM(2508), SITE(58633), t90270, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90273 = p_44344; ({ const Value t90274[] = {s2_44351, Value(106.0), add(y_44350, Value(25.0)), Value(6.4), TX(5533), made(SHAPE(1123), {Value(5.0), Value(30.0)})}; invoke(t90273, NM(596), SITE(58634), t90274, uint32_t(6)); }); });
}
}
(void)({ const Value t90275 = p_44344; ({ const Value t90276[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5537), TX(5538), Value(0.7)}; invoke(t90275, NM(269), SITE(58635), t90276, uint32_t(8)); }); });
if (!truthy(get(p_44344, NM(2103), SITE(58636)))) {
(void)({ const Value t90277 = p_44344; ({ const Value t90278[] = {TX(5538), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t90277, NM(48), SITE(58637), t90278, uint32_t(6)); }); });
}
if (!truthy(get(p_44344, NM(2103), SITE(58638)))) {
(void)({ const Value t90279 = p_44344; ({ const Value t90280[] = {get(U2_43709, NM(115), SITE(58639)), Value((-23.0)), Value(61.0), Value(5.4), TX(5539), made(SHAPE(1123), {Value(5.0), Value(13.0)})}; invoke(t90279, NM(596), SITE(58640), t90280, uint32_t(6)); }); });
}
return undefined;
}
// bright 4406
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45458 = c[0]; 
return Value(less(get(({ const Value t92588[] = {c2_45458}; call(G.hue_111, undefined, t92588, uint32_t(1)); }), NM(183), SITE(60046)), Value(0.24), 1));
}
// parts 6906
Value w6760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46657 = c[0]; 
Value q2_46658 = ({ const Value t96200 = G.RGBA_156; ({ const Value t96201[] = {s2_46657}; invoke(t96200, NM(176), SITE(62662), t96201, uint32_t(1)); }); });
if (!truthy(q2_46658)) {
{
if (less(get(G.RGBA_156, NM(177), SITE(62663)), Value(4000.0), 1)) {
(void)({ const Value t96202 = G.RGBA_156; invoke(t96202, NM(178), SITE(62664), nullptr, uint32_t(0)); });
}
(void)({ const Value t96203 = G.RGBA_156; ({ const Value t96204[] = {s2_46657, (q2_46658 = (equal(element(s2_46657, 0.0), TX(1341)) ? ({ Arr* t96205 = array(2); spread(t96205, ({ const Value t96206[] = {s2_46657}; call(G.rgb_154, undefined, t96206, uint32_t(1)); })); t96205->push(Value(1.0)); Value{t96205}; }) : ({ const Value t96213 = ({ const Value t96211 = ({ const Value t96207 = s2_46657; ({ const Value t96208[] = {add(({ const Value t96209 = s2_46657; ({ const Value t96210[] = {TX(1394)}; invoke(t96209, NM(357), SITE(62665), t96210, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t96207, NM(211), SITE(62666), t96208, uint32_t(2)); }); }); ({ const Value t96212[] = {TX(1)}; invoke(t96211, NM(20), SITE(62667), t96212, uint32_t(1)); }); }); ({ const Value t96214[] = {global(NM(1043), SITE(62668))}; invoke(t96213, NM(16), SITE(62669), t96214, uint32_t(1)); }); })))}; invoke(t96203, NM(179), SITE(62670), t96204, uint32_t(2)); }); });
}
}
return q2_46658;
}
// reach 7419
Value w6812(const Call& c) { Globals& G = *now_; (void)c;     Value i_46869 = c[0]; 
Value l_46870 = ({ const Value t96557 = ({ const Value t96556[] = {i_46869}; call(G.norm_183, undefined, t96556, uint32_t(1)); }); ({ const Value t96558[] = {Value(function(w6813, "", 1, {}, 2))}; invoke(t96557, NM(52), SITE(62947), t96558, uint32_t(1)); }); });
return (truthy(lengthOf(l_46870, SITE(62954))) ? listed({({ const Value t96559 = global(NM(14), SITE(62948)); ({ Arr* t96560 = array(1); spread(t96560, ({ const Value t96561 = l_46870; ({ const Value t96562[] = {Value(function(w6815, "", 1, {}, 2))}; invoke(t96561, NM(16), SITE(62949), t96562, uint32_t(1)); }); })); const Value t96560r = invoke(t96559, NM(287), SITE(62950), t96560->a, uint32_t(t96560->n)); keep(t96560); t96560r; }); }), ({ const Value t96563 = global(NM(14), SITE(62951)); ({ Arr* t96564 = array(1); spread(t96564, ({ const Value t96565 = l_46870; ({ const Value t96566[] = {Value(function(w6816, "", 1, {}, 2))}; invoke(t96565, NM(16), SITE(62952), t96566, uint32_t(1)); }); })); const Value t96564r = invoke(t96563, NM(288), SITE(62953), t96564->a, uint32_t(t96564->n)); keep(t96564); t96564r; }); })}) : null);
}
// function 8079
Value w6908(const Call& c) { (void)c;      
return undefined;
}
// whirlUp 8985
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47748 = c[0]; Value X_47749 = c[1]; Value v_47750 = c[2]; Value rate_47751 = c[3]; Value z_47752 = c[4]; Value wide4_47753 = c[5]; 
if ((less(lengthOf(get(self, NM(183), SITE(64930)), SITE(64931)), Value(44.0), 1) || !truthy(get(self, NM(1458), SITE(64932))))) {
return undefined;
}
Value R3_47754 = ({ Value t98728 = get(K_47748, NM(372), SITE(64933)); element(t98728, get(K_47748, NM(373), SITE(64934))); }); double many4_47755 = ({ double t98735 = ({ double t98733 = ({ Value t98732 = ({ const Value t98729 = get(R3_47754, NM(219), SITE(64935)); truthy(t98729) ? t98729 : Value(0.0); }); (num(t98732) * num(({ const Value t98730[] = {Value(({ double t98731 = (num(get(K_47748, NM(280), SITE(64936))) * 1.6); (t98731 + (0.16 * (1.0 - num(get(K_47748, NM(276), SITE(64937)))))); }))}; call(G.clamp4_222, undefined, t98730, uint32_t(1)); }))); }); (t98733 * (1.0 - num(get(K_47748, NM(332), SITE(64938))))); }); (t98735 * (1.0 - num(({ const Value t98734[] = {Value((num(get(get(K_47748, NM(120), SITE(64939)), NM(488), SITE(64940))) * 2.0))}; call(G.clamp4_222, undefined, t98734, uint32_t(1)); })))); });
if (truthy(({ const Value t98740 = ({ const bool t98736 = (many4_47755 < 0.04); t98736 ? Value(t98736) : get(get(K_47748, NM(120), SITE(64941)), NM(453), SITE(64942)); }); truthy(t98740) ? t98740 : Value(({ Value t98739 = call(G.rnd_284, undefined, nullptr, uint32_t(0)); less(t98739, Value(({ double t98738 = ((num(rate_47751) * many4_47755) * 0.016); (t98738 * num(({ const Value t98737[] = {Value((std::fabs(num(v_47750)) / 30.0))}; call(G.clamp4_222, undefined, t98737, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t98741 = get(self, NM(183), SITE(64943)); ({ const Value t98742[] = {made(SHAPE(1221), {X_47749, Value((0.1 + (0.35 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), add(z_47752, Value((((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_47753)))), Value((num(v_47750) * (0.25 + (0.4 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t98744 = (2.6 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))); (t98744 * num(({ const Value t98743[] = {Value((std::fabs(num(v_47750)) / 30.0))}; call(G.clamp4_222, undefined, t98743, uint32_t(1)); }))); }))), Value((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t98741, NM(2), SITE(64944), t98742, uint32_t(1)); }); });
return undefined;
}
// lines 11647
Value w7153(const Call& c) { (void)c;   const Value c2_48400 = c.fn->held_()[0]; const Value X_48401 = c.fn->held_()[1]; const Value Y_48402 = c.fn->held_()[2]; const Value x_48395 = c.fn->held_()[3]; const Value m3_48397 = c.fn->held_()[4]; const Value dir_48399 = c.fn->held_()[5]; const Value y_48396 = c.fn->held_()[6];  Value l_48412 = c[0]; Value col_48413 = c[1]; Value w_48414 = c[2]; 
(void)({ const Value t99757 = c2_48400; invoke(t99757, NM(159), SITE(65757), nullptr, uint32_t(0)); });
for (Walk t99758(l_48412); t99758.next();) { Value q2_48415 = t99758.now();
(void)({ const Value t99759 = q2_48415; ({ const Value t99760[] = {Value(function(w7154, "", 2, {c2_48400, X_48401, Y_48402, x_48395, m3_48397, dir_48399, y_48396}, 2))}; invoke(t99759, NM(21), SITE(65758), t99760, uint32_t(1)); }); });
}
(void)({ const Value t99761 = col_48413; set(c2_48400, NM(158), t99761, SITE(65759)); t99761; });
(void)({ const Value t99762 = w_48414; set(c2_48400, NM(162), t99762, SITE(65760)); t99762; });
(void)({ const Value t99763 = c2_48400; invoke(t99763, NM(163), SITE(65761), nullptr, uint32_t(0)); });
return undefined;
}
// barge 11756
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value K_48475 = c[0]; Value i_48476 = c[1]; Value T4_48477 = c[2]; 
const Value t99912 = T4_48477; needObject(t99912); Value r_48478 = get(t99912, NM(126), SITE(65855)); Value R3_48479 = ({ const Value t99913[] = {K_48475}; call(G.river_469, undefined, t99913, uint32_t(1)); });
if (!truthy(R3_48479)) {
return undefined;
}
double len2_48480 = (less(({ const Value t99914[] = {Value(1.0)}; call(r_48478, undefined, t99914, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_48481 = (less(({ const Value t99915[] = {Value(2.0)}; call(r_48478, undefined, t99915, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48482 = ({ Value t99918 = get(i_48476, NM(77), SITE(65856)); add(t99918, ({ const Value t99916[] = {K_48475, Value(520.0), Value(3.4), ({ const Value t99917[] = {Value(3.0)}; call(r_48478, undefined, t99917, uint32_t(1)); }), Value(dir_48481)}; call(G.run2_470, undefined, t99916, uint32_t(5)); })); }); Value z_48483 = get(i_48476, NM(108), SITE(65857)); double m3_48484 = ({ Value t99919 = get(K_48475, NM(181), SITE(65858)); (num(t99919) / num(add(z_48483, get(K_48475, NM(285), SITE(65859))))); }); Value X_48485 = ({ const Value t99920 = K_48475; ({ const Value t99921[] = {x_48482, z_48483}; invoke(t99920, NM(296), SITE(65860), t99921, uint32_t(2)); }); });
if ((less(X_48485, Value((num(get(get(K_48475, NM(82), SITE(65861)), NM(7), SITE(65862))) - (130.0 * m3_48484))), 0) || less(X_48485, add(get(K_48475, NM(300), SITE(65863)), Value((130.0 * m3_48484))), 1))) {
return undefined;
}
Value y_48486 = ({ const Value t99922 = K_48475; ({ const Value t99923[] = {get(R3_48479, NM(422), SITE(65864)), z_48483}; invoke(t99922, NM(297), SITE(65865), t99923, uint32_t(2)); }); }); Value P14_48487 = ({ const Value t99924[] = {K_48475, X_48485, y_48486, Value(m3_48484), get(T4_48477, NM(48), SITE(65866)), Value(dir_48481)}; call(G.pen_465, undefined, t99924, uint32_t(6)); }); Value load_48488 = ({ const Value t99925[] = {Value(4.0)}; call(r_48478, undefined, t99925, uint32_t(1)); }); double up6_48489 = (less(load_48488, Value(0.25), 0) ? 3.0 : 1.5); double h4_48490 = (len2_48480 / 2.0);
(void)({ const double t99926 = 0.9; set(get(K_48475, NM(128), SITE(65867)), NM(162), Value(t99926), SITE(65868)); t99926; });
(void)({ const Value t99927[] = {K_48475, Value((num(X_48485) - ((dir_48481 * h4_48490) * m3_48484))), y_48486, Value(m3_48484), Value(dir_48481), Value(26.0)}; call(G.wake_471, undefined, t99927, uint32_t(6)); });
(void)({ const Value t99928 = P14_48487; ({ const Value t99929[] = {listed({listed({Value((-h4_48490)), Value(0.0)}), listed({Value((-h4_48490)), Value((up6_48489 + 0.7))}), listed({Value(((-h4_48490) + 14.0)), Value((up6_48489 + 0.5))}), listed({Value((h4_48490 - 9.0)), Value(up6_48489)}), listed({Value((h4_48490 - 0.5)), Value((up6_48489 + 1.3))}), listed({Value((h4_48490 - 3.0)), Value(0.0)})}), ({ const Value t99930 = T4_48477; ({ const Value t99931[] = {({ Value t99933 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t99933, double(i32((num(({ const Value t99932[] = {Value(5.0)}; call(r_48478, undefined, t99932, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t99930, NM(240), SITE(65869), t99931, uint32_t(1)); }); })}; invoke(t99928, NM(245), SITE(65870), t99929, uint32_t(2)); }); });
(void)({ const Value t99934 = P14_48487; ({ const Value t99935[] = {listed({listed({Value((-h4_48490)), Value((up6_48489 + 0.35))}), listed({Value((-h4_48490)), Value((up6_48489 + 0.7))}), listed({Value(((-h4_48490) + 14.0)), Value((up6_48489 + 0.5))}), listed({Value((h4_48490 - 9.0)), Value(up6_48489)}), listed({Value((h4_48490 - 0.5)), Value((up6_48489 + 1.3))}), listed({Value((h4_48490 - 0.7)), Value((up6_48489 + 0.9))}), listed({Value((h4_48490 - 9.0)), Value((up6_48489 - 0.3))}), listed({Value(((-h4_48490) + 14.0)), Value((up6_48489 + 0.2))})}), ({ const Value t99936 = T4_48477; ({ const Value t99937[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t99936, NM(240), SITE(65871), t99937, uint32_t(1)); }); }), Value(false)}; invoke(t99934, NM(245), SITE(65872), t99935, uint32_t(3)); }); });
if ((less(load_48488, Value(0.25), 3) && less(load_48488, Value(0.62), 0))) {
{
Value l_48493 = listed({listed({Value(((-h4_48490) + 17.0)), Value(up6_48489)})});
{ double a2_48494 = ((-h4_48490) + 19.0);
for (; (a2_48494 < (h4_48490 - 13.0)); (void)(a2_48494 = (a2_48494 + 6.0))) {
(void)({ const Value t99939 = l_48493; ({ const Value t99940[] = {listed({Value(a2_48494), Value(((up6_48489 + 1.4) + (0.9 * num(({ const Value t99941[] = {Value(6.0), Value(double(i32(a2_48494) | i32(0.0)))}; call(r_48478, undefined, t99941, uint32_t(2)); })))))}), listed({Value((a2_48494 + 3.0)), Value((up6_48489 + 1.9))})}; invoke(t99939, NM(2), SITE(65873), t99940, uint32_t(2)); }); });
} }
(void)({ const Value t99942 = l_48493; ({ const Value t99943[] = {listed({Value((h4_48490 - 11.0)), Value(up6_48489)})}; invoke(t99942, NM(2), SITE(65874), t99943, uint32_t(1)); }); });
(void)({ const Value t99944 = P14_48487; ({ const Value t99945[] = {l_48493, ({ const Value t99946 = T4_48477; ({ const Value t99947[] = {(less(load_48488, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t99946, NM(240), SITE(65875), t99947, uint32_t(1)); }); })}; invoke(t99944, NM(245), SITE(65876), t99945, uint32_t(2)); }); });
}
} else {
if (less(load_48488, Value(0.62), 3)) {
{ double a2_48495 = ((-h4_48490) + 17.0);
for (; (a2_48495 < (h4_48490 - 14.0)); (void)(a2_48495 = (a2_48495 + 6.3))) {
{ double q2_48496 = 0.0;
for (; (q2_48496 < 2.0); (q2_48496 = (q2_48496 + 1.0))) {
if (less(({ const Value t99950[] = {Value(7.0), Value(double(i32(({ double t99951 = (a2_48495 * 2.0); (t99951 + q2_48496); })) | i32(0.0)))}; call(r_48478, undefined, t99950, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t99952 = P14_48487; ({ const Value t99953[] = {Value(a2_48495), Value((up6_48489 + (q2_48496 * 2.5))), Value(6.1), Value(2.5), ({ const Value t99954 = T4_48477; ({ const Value t99955[] = {({ Value t99958 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t99958, double(i32((num(({ const Value t99956[] = {Value(8.0), Value(double(i32(({ double t99957 = (a2_48495 * 2.0); (t99957 + q2_48496); })) | i32(0.0)))}; call(r_48478, undefined, t99956, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t99954, NM(240), SITE(65877), t99955, uint32_t(1)); }); })}; invoke(t99952, NM(82), SITE(65878), t99953, uint32_t(5)); }); });
} else {
(void)({ const Value t99959 = P14_48487; ({ const Value t99960[] = {Value(((-h4_48490) + 17.0)), Value(up6_48489), Value((len2_48480 - 31.0)), Value(0.9), ({ const Value t99961 = T4_48477; ({ const Value t99962[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t99961, NM(240), SITE(65879), t99962, uint32_t(1)); }); })}; invoke(t99959, NM(82), SITE(65880), t99960, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t99963 = P14_48487; ({ const Value t99964[] = {Value(((-h4_48490) + 17.0)), Value(up6_48489), Value((len2_48480 - 31.0)), Value(1.2), ({ const Value t99965 = T4_48477; ({ const Value t99966[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t99965, NM(240), SITE(65881), t99966, uint32_t(1)); }); })}; invoke(t99963, NM(82), SITE(65882), t99964, uint32_t(5)); }); });
}
}
(void)({ const Value t99967 = P14_48487; ({ const Value t99968[] = {Value(((-h4_48490) + 2.0)), Value((up6_48489 + 0.6)), Value(11.0), Value(2.7), ({ const Value t99969 = T4_48477; ({ const Value t99970[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t99969, NM(240), SITE(65883), t99970, uint32_t(1)); }); })}; invoke(t99967, NM(82), SITE(65884), t99968, uint32_t(5)); }); });
(void)({ const Value t99971 = P14_48487; ({ const Value t99972[] = {Value(((-h4_48490) + 7.0)), Value((up6_48489 + 3.3)), Value(4.6), Value(2.3), ({ const Value t99973 = T4_48477; ({ const Value t99974[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t99973, NM(240), SITE(65885), t99974, uint32_t(1)); }); })}; invoke(t99971, NM(82), SITE(65886), t99972, uint32_t(5)); }); });
(void)({ const Value t99975 = P14_48487; ({ const Value t99976[] = {Value(((-h4_48490) + 7.3)), Value((up6_48489 + 4.0)), Value(4.0), Value(1.1), ({ const Value t99977[] = {K_48475, Value(0.1)}; call(G.pane_466, undefined, t99977, uint32_t(2)); })}; invoke(t99975, NM(82), SITE(65887), t99976, uint32_t(5)); }); });
(void)({ const Value t99978 = P14_48487; ({ const Value t99979[] = {listed({listed({listed({Value(((-h4_48490) + 0.6)), Value((up6_48489 + 0.7))}), listed({Value(((-h4_48490) + 0.6)), Value((up6_48489 + 4.4))})}), listed({listed({Value((h4_48490 - 4.0)), Value((up6_48489 + 0.8))}), listed({Value((h4_48490 - 4.0)), Value((up6_48489 + 4.8))})})}), get(T4_48477, NM(48), SITE(65888)), Value(0.8)}; invoke(t99978, NM(246), SITE(65889), t99979, uint32_t(3)); }); });
const Value t99980 = K_48475; needObject(t99980); Value c2_48491 = get(t99980, NM(128), SITE(65890)); double t_48492 = (num(get(K_48475, NM(123), SITE(65891))) * 3.0);
(void)({ const Value t99981 = c2_48491; invoke(t99981, NM(159), SITE(65892), nullptr, uint32_t(0)); });
(void)({ const Value t99982 = c2_48491; ({ const Value t99983[] = {({ const Value t99984 = P14_48487; ({ const Value t99985[] = {Value(((-h4_48490) + 0.6))}; invoke(t99984, NM(83), SITE(65893), t99985, uint32_t(1)); }); }), ({ const Value t99986 = P14_48487; ({ const Value t99987[] = {Value((up6_48489 + 4.4))}; invoke(t99986, NM(241), SITE(65894), t99987, uint32_t(1)); }); })}; invoke(t99982, NM(166), SITE(65895), t99983, uint32_t(2)); }); });
(void)({ const Value t99988 = c2_48491; ({ const Value t99989[] = {({ const Value t99990 = P14_48487; ({ const Value t99991[] = {Value(((-h4_48490) - 2.2))}; invoke(t99990, NM(83), SITE(65896), t99991, uint32_t(1)); }); }), ({ const Value t99992 = P14_48487; ({ const Value t99993[] = {Value(((up6_48489 + 4.2) + (0.3 * std::sin(t_48492))))}; invoke(t99992, NM(241), SITE(65897), t99993, uint32_t(1)); }); })}; invoke(t99988, NM(165), SITE(65898), t99989, uint32_t(2)); }); });
(void)({ const Value t99994 = c2_48491; ({ const Value t99995[] = {({ const Value t99996 = P14_48487; ({ const Value t99997[] = {Value(((-h4_48490) - 2.2))}; invoke(t99996, NM(83), SITE(65899), t99997, uint32_t(1)); }); }), ({ const Value t99998 = P14_48487; ({ const Value t99999[] = {Value(((up6_48489 + 2.9) + (0.3 * std::sin(t_48492))))}; invoke(t99998, NM(241), SITE(65900), t99999, uint32_t(1)); }); })}; invoke(t99994, NM(165), SITE(65901), t99995, uint32_t(2)); }); });
(void)({ const Value t100000 = c2_48491; ({ const Value t100001[] = {({ const Value t100002 = P14_48487; ({ const Value t100003[] = {Value(((-h4_48490) + 0.6))}; invoke(t100002, NM(83), SITE(65902), t100003, uint32_t(1)); }); }), ({ const Value t100004 = P14_48487; ({ const Value t100005[] = {Value((up6_48489 + 3.0))}; invoke(t100004, NM(241), SITE(65903), t100005, uint32_t(1)); }); })}; invoke(t100000, NM(165), SITE(65904), t100001, uint32_t(2)); }); });
(void)({ const Value t100008 = ({ const Value t100006 = T4_48477; ({ const Value t100007[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t100006, NM(240), SITE(65905), t100007, uint32_t(1)); }); }); set(c2_48491, NM(25), t100008, SITE(65906)); t100008; });
(void)({ const Value t100009 = c2_48491; invoke(t100009, NM(161), SITE(65907), nullptr, uint32_t(0)); });
if (less(get(get(K_48475, NM(171), SITE(65908)), NM(203), SITE(65909)), Value(0.01), 1)) {
{
(void)({ const Value t100015 = ({ const Value t100010 = K_48475; ({ const Value t100011[] = {G.WHITE4_461, ({ const Value t100012 = get(K_48475, NM(171), SITE(65910)); ({ const Value t100013[] = {({ const Value t100014[] = {Value(9.0)}; call(r_48478, undefined, t100014, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t100012, NM(101), SITE(65911), t100013, uint32_t(4)); }); })}; invoke(t100010, NM(233), SITE(65912), t100011, uint32_t(2)); }); }); set(c2_48491, NM(25), t100015, SITE(65913)); t100015; });
(void)({ const Value t100016 = c2_48491; ({ const Value t100017[] = {Value((num(({ const Value t100018 = P14_48487; ({ const Value t100019[] = {Value((h4_48490 - 4.0))}; invoke(t100018, NM(83), SITE(65914), t100019, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t100020 = P14_48487; ({ const Value t100021[] = {Value((up6_48489 + 5.0))}; invoke(t100020, NM(241), SITE(65915), t100021, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t100016, NM(44), SITE(65916), t100017, uint32_t(4)); }); });
}
}
(void)({ const Value t100022[] = {K_48475, Value((num(X_48485) - (h4_48490 * m3_48484))), add(X_48485, Value((h4_48490 * m3_48484))), y_48486, Value(((0.7 * up6_48489) * m3_48484))}; call(G.mirror2_472, undefined, t100022, uint32_t(5)); });
return undefined;
}
// function 13748
Value w7329(const Call& c) { (void)c;     Value p_49530 = c[0]; 
return element(p_49530, 0.0);
}
// photo 14817
Value w7390(const Call& c) { Globals& G = *now_; (void)c;     Value K_49995 = c[0]; Value q2_49996 = c[1]; 
(void)({ const Value t104199 = K_49995; ({ const Value t104200[] = {get(q2_49996, NM(77), SITE(68803)), get(q2_49996, NM(108), SITE(68804)), ({ Obj* t104201 = object(4); copyInto(t104201, ({ const Value t104202 = K_49995; ({ const Value t104203[] = {get(q2_49996, NM(110), SITE(68805))}; invoke(t104202, NM(353), SITE(68806), t104203, uint32_t(1)); }); })); t104201->put(NM(57), TX(624)); t104201->put(NM(114), Value(1.0)); t104201->put(NM(143), Value(1.0)); Value{t104201}; })}; invoke(t104199, NM(125), SITE(68807), t104200, uint32_t(3)); }); });
(void)({ const Value t104204 = K_49995; ({ const Value t104205[] = {add(get(q2_49996, NM(77), SITE(68808)), Value(3.2)), get(q2_49996, NM(108), SITE(68809)), ({ Obj* t104206 = object(3); copyInto(t104206, ({ const Value t104207 = K_49995; ({ const Value t104208[] = {add(get(q2_49996, NM(110), SITE(68810)), Value(1.0))}; invoke(t104207, NM(353), SITE(68811), t104208, uint32_t(1)); }); })); t104206->put(NM(113), TX(959)); t104206->put(NM(114), Value((-1.0))); Value{t104206}; })}; invoke(t104204, NM(125), SITE(68812), t104205, uint32_t(3)); }); });
(void)({ const Value t104209 = K_49995; ({ const Value t104210[] = {add(get(q2_49996, NM(77), SITE(68813)), Value(4.0)), get(q2_49996, NM(108), SITE(68814)), ({ const Value t104211[] = {K_49995, add(get(q2_49996, NM(110), SITE(68815)), Value(2.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kid_557, undefined, t104211, uint32_t(3)); })}; invoke(t104209, NM(125), SITE(68816), t104210, uint32_t(3)); }); });
(void)({ const Value t104212 = K_49995; ({ const Value t104213[] = {made(SHAPE(434), {({ Value t104214 = listed({TX(312), TX(2058), TX(1289), TX(6553)}); element(t104214, Jmod(std::fabs(num(get(q2_49996, NM(110), SITE(68817)))), 4.0)); }), Value((num(get(q2_49996, NM(77), SITE(68818))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6569), Value(0.0), Value(1.0), Value(true)}), get(q2_49996, NM(108), SITE(68819)), get(get(K_49995, NM(119), SITE(68820)), NM(40), SITE(68821))}; invoke(t104212, NM(1476), SITE(68822), t104213, uint32_t(3)); }); });
return undefined;
}
// anglers 14896
Value w7396(const Call& c) { Globals& G = *now_; (void)c;     Value K_50043 = c[0]; Value q2_50044 = c[1]; Value T4_50045 = c[2]; 
const Value t104362 = K_50043; needObject(t104362); Value c2_50046 = get(t104362, NM(128), SITE(68941)); Value css12_50047 = get(t104362, NM(233), SITE(68942)); Value L3_50048 = get(t104362, NM(171), SITE(68943)); const Value t104363 = T4_50045; needObject(t104363); Value m3_50049 = get(t104363, NM(235), SITE(68944));
{
const Value t104366 = listOf(({ const Value t104364 = T4_50045; ({ const Value t104365[] = {add(get(q2_50044, NM(77), SITE(68945)), Value(6.0))}; invoke(t104364, NM(53), SITE(68946), t104365, uint32_t(1)); }); })); Value x_50050 = element(t104366, 0.0); Value y_50051 = element(t104366, 1.0);
(void)({ const Value t104367 = c2_50046; invoke(t104367, NM(159), SITE(68947), nullptr, uint32_t(0)); });
(void)({ const Value t104368 = c2_50046; ({ const Value t104369[] = {x_50050, add(y_50051, Value((0.25 * num(m3_50049)))), Value((9.0 * num(m3_50049))), Value((1.15 * num(m3_50049))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t104368, NM(160), SITE(68948), t104369, uint32_t(7)); }); });
(void)({ const Value t104375 = ({ const Value t104370[] = {({ const Value t104371 = K_50043; ({ const Value t104372[] = {get(L3_50048, NM(274), SITE(68949)), ({ const Value t104373 = L3_50048; ({ const Value t104374[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t104373, NM(267), SITE(68950), t104374, uint32_t(1)); }); }), Value(0.5)}; invoke(t104371, NM(234), SITE(68951), t104372, uint32_t(3)); }); })}; call(css12_50047, undefined, t104370, uint32_t(1)); }); set(c2_50046, NM(25), t104375, SITE(68952)); t104375; });
(void)({ const Value t104376 = c2_50046; invoke(t104376, NM(161), SITE(68953), nullptr, uint32_t(0)); });
(void)({ const Value t104380 = ({ const Value t104377[] = {({ const Value t104378 = K_50043; ({ const Value t104379[] = {get(L3_50048, NM(274), SITE(68954)), G.WHITE5_540, Value(0.3)}; invoke(t104378, NM(234), SITE(68955), t104379, uint32_t(3)); }); }), Value(0.5)}; call(css12_50047, undefined, t104377, uint32_t(2)); }); set(c2_50046, NM(158), t104380, SITE(68956)); t104380; });
(void)({ const double t104381 = 0.8; set(c2_50046, NM(162), Value(t104381), SITE(68957)); t104381; });
(void)({ const Value t104382 = c2_50046; invoke(t104382, NM(163), SITE(68958), nullptr, uint32_t(0)); });
}
for (Walk t104383(listed({Value(0.0), Value(5.0)})); t104383.next();) { Value e_50052 = t104383.now();
{
const Value t104386 = listOf(({ const Value t104384 = T4_50045; ({ const Value t104385[] = {add(get(q2_50044, NM(77), SITE(68959)), e_50052)}; invoke(t104384, NM(53), SITE(68960), t104385, uint32_t(1)); }); })); Value x_50053 = element(t104386, 0.0); Value y_50054 = element(t104386, 1.0);
(void)({ const Value t104387 = K_50043; ({ const Value t104388[] = {add(get(q2_50044, NM(77), SITE(68961)), e_50052), get(q2_50044, NM(108), SITE(68962)), ({ Obj* t104389 = object(5); copyInto(t104389, ({ const Value t104390 = K_50043; ({ const Value t104391[] = {add(get(q2_50044, NM(110), SITE(68963)), e_50052)}; invoke(t104390, NM(353), SITE(68964), t104391, uint32_t(1)); }); })); t104389->put(NM(113), TX(866)); t104389->put(NM(538), TX(1044)); t104389->put(NM(143), Value(2.0)); t104389->put(NM(144), TX(6571)); Value{t104389}; })}; invoke(t104387, NM(125), SITE(68965), t104388, uint32_t(3)); }); });
(void)({ const Value t104392 = get(T4_50045, NM(239), SITE(68966)); set(c2_50046, NM(158), t104392, SITE(68967)); t104392; });
(void)({ const double t104393 = 0.8; set(c2_50046, NM(162), Value(t104393), SITE(68968)); t104393; });
(void)({ const Value t104394 = c2_50046; invoke(t104394, NM(159), SITE(68969), nullptr, uint32_t(0)); });
(void)({ const Value t104395 = c2_50046; ({ const Value t104396[] = {add(x_50053, Value((0.4 * num(m3_50049)))), Value((num(y_50054) - (0.8 * num(m3_50049))))}; invoke(t104395, NM(166), SITE(68970), t104396, uint32_t(2)); }); });
(void)({ const Value t104397 = c2_50046; ({ const Value t104398[] = {add(x_50053, Value((2.0 * num(m3_50049)))), Value((num(y_50054) - (2.2 * num(m3_50049)))), add(x_50053, Value((3.4 * num(m3_50049)))), Value((num(y_50054) - (2.0 * num(m3_50049))))}; invoke(t104397, NM(212), SITE(68971), t104398, uint32_t(4)); }); });
(void)({ const Value t104399 = c2_50046; ({ const Value t104400[] = {add(x_50053, Value((3.5 * num(m3_50049)))), y_50054}; invoke(t104399, NM(165), SITE(68972), t104400, uint32_t(2)); }); });
(void)({ const Value t104401 = c2_50046; invoke(t104401, NM(163), SITE(68973), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// furnace 15294
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value K_50160 = c[0]; Value i_50161 = c[1]; Value T4_50162 = c[2]; 
Value P14_50163 = f126(K_50160, T4_50162, made(SHAPE(1266), {Value((less(({ const Value t104631 = T4_50162; ({ const Value t104632[] = {Value(1.0)}; invoke(t104631, NM(126), SITE(69115), t104632, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_50164 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_50165 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t104633(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t104633.next();) { const Value t104634 = listOf(t104633.now()); Value a2_50166 = element(t104634, 0.0); Value h4_50167 = element(t104634, 1.0);
(void)({ const Value t104635 = P14_50163; ({ const Value t104636[] = {a2_50166, Value(0.0), Value(6.4), h4_50167, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t104635, NM(255), SITE(69116), t104636, uint32_t(6)); }); });
}
for (Walk t104637(listed({Value((-44.0)), Value(14.0)})); t104637.next();) { Value a2_50168 = t104637.now();
{
{ double e_50169 = 0.0;
for (; (e_50169 < 3.0); (e_50169 = (e_50169 + 1.0))) {
{
(void)({ const Value t104639 = P14_50163; ({ const Value t104640[] = {Value(({ double t104641 = (num(a2_50168) - 15.0); (t104641 + (e_50169 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_50164}; invoke(t104639, NM(255), SITE(69117), t104640, uint32_t(5)); }); });
(void)({ const Value t104642 = P14_50163; ({ const Value t104643[] = {listed({listed({Value(({ double t104644 = (num(a2_50168) - 15.0); (t104644 + (e_50169 * 8.4)); })), Value(31.0)}), listed({Value(({ double t104645 = (num(a2_50168) - 13.4); (t104645 + (e_50169 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104646 = (num(a2_50168) - 9.4); (t104646 + (e_50169 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104647 = (num(a2_50168) - 7.8); (t104647 + (e_50169 * 8.4)); })), Value(31.0)})}), rust2_50164}; invoke(t104642, NM(245), SITE(69118), t104643, uint32_t(2)); }); });
}
} }
(void)({ const Value t104648 = P14_50163; ({ const Value t104649[] = {listed({listed({add(a2_50168, Value(14.0)), Value(0.0)}), listed({add(a2_50168, Value(12.0)), Value(13.0)}), listed({add(a2_50168, Value(14.4)), Value(34.0)}), listed({add(a2_50168, Value(24.6)), Value(34.0)}), listed({add(a2_50168, Value(27.0)), Value(13.0)}), listed({add(a2_50168, Value(25.0)), Value(0.0)})}), dark5_50165}; invoke(t104648, NM(245), SITE(69119), t104649, uint32_t(2)); }); });
(void)({ const Value t104650 = P14_50163; ({ const Value t104651[] = {listed({listed({add(a2_50168, Value(11.0)), Value(0.0)}), listed({add(a2_50168, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_50168, Value(28.0)), Value(0.0)}), listed({add(a2_50168, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t104650, NM(256), SITE(69120), t104651, uint32_t(5)); }); });
(void)({ const Value t104652 = P14_50163; ({ const Value t104653[] = {listed({listed({listed({add(a2_50168, Value(9.0)), Value(58.0)}), listed({add(a2_50168, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_50168, Value(9.0)), Value(38.0)}), listed({add(a2_50168, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_50168, Value(15.0)), Value(34.0)}), listed({add(a2_50168, Value(15.0)), Value(66.0)}), listed({add(a2_50168, Value(24.0)), Value(66.0)}), listed({add(a2_50168, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_50168, Value(24.0)), Value(66.0)}), listed({Value((num(a2_50168) - 18.0)), Value(38.0)}), listed({Value((num(a2_50168) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_50162, NM(235), SITE(69121))))))}; invoke(t104652, NM(246), SITE(69122), t104653, uint32_t(3)); }); });
(void)({ const Value t104654 = P14_50163; ({ const Value t104655[] = {add(a2_50168, Value(13.0)), Value(48.0), Value((num(a2_50168) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t104654, NM(247), SITE(69123), t104655, uint32_t(6)); }); });
}
}
(void)({ const Value t104656 = P14_50163; ({ const Value t104657[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_396}; invoke(t104656, NM(82), SITE(69124), t104657, uint32_t(5)); }); });
(void)({ const Value t104658 = P14_50163; ({ const Value t104659[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_50161, NM(106), SITE(69125))}; invoke(t104658, NM(254), SITE(69126), t104659, uint32_t(9)); }); });
(void)({ const Value t104660 = P14_50163; ({ const Value t104661[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_396}; invoke(t104660, NM(82), SITE(69127), t104661, uint32_t(5)); }); });
(void)({ const Value t104662 = P14_50163; ({ const Value t104663[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_50162, NM(235), SITE(69128))))))}; invoke(t104662, NM(246), SITE(69129), t104663, uint32_t(3)); }); });
for (Walk t104664(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t104664.next();) { const Value t104665 = listOf(t104664.now()); Value a2_50170 = element(t104665, 0.0); Value b_50171 = element(t104665, 1.0); Value q2_50172 = element(t104665, 2.0);
(void)({ const Value t104666 = P14_50163; ({ const Value t104667[] = {a2_50170, b_50171, Value(34.0), q2_50172, Value(0.5), Value(0.3)}; invoke(t104666, NM(259), SITE(69130), t104667, uint32_t(6)); }); });
}
return undefined;
}
// top2 15860
double f7443(Value a2_50482) { 
return (52.0 + (10.0 * std::cos((num(a2_50482) / 120.0))));
}
// lakes 16464
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50826 = c[0]; Value X_50827 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t106819[] = {({ Value t106822 = ({ const Value t106820[] = {sd_50826, Value(1422.0), Value((num(X_50827) / 2300.0))}; call(G.noise_227, undefined, t106820, uint32_t(3)); }); add(t106822, Value((0.3 * num(({ const Value t106821[] = {sd_50826, Value(1423.0), Value((num(X_50827) / 700.0))}; call(G.noise_227, undefined, t106821, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_225, undefined, t106819, uint32_t(3)); })))));
}
// function 17325
Value w7567(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51279 = c.fn->held_()[0];  Value K_51280 = c[0]; Value i_51281 = c[1]; Value T4_51282 = c[2]; 
if (less(({ const Value t107719[] = {K_51280, i_51281}; call(G.inPit_629, undefined, t107719, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107720 = G.sights2_579; const Value t107721 = element(t107720, k_51279); ({ const Value t107722[] = {K_51280, i_51281, T4_51282}; call(t107721, t107720, t107722, uint32_t(3)); }); });
} else {
(void)({ const Value t107723 = G.sights2_579; ({ Arr* t107724 = array(2); t107724->push(K_51280); spread(t107724, ({ const Value t107725[] = {K_51280, i_51281, T4_51282, Value((104.0 + (40.0 * num(({ const Value t107726 = T4_51282; ({ const Value t107727[] = {Value(40.0)}; invoke(t107726, NM(126), SITE(70983), t107727, uint32_t(1)); }); })))))}; call(G.move_627, undefined, t107725, uint32_t(4)); })); const Value t107724r = invoke(t107723, NM(2674), SITE(70984), t107724->a, uint32_t(t107724->n)); keep(t107724); t107724r; }); });
}
return undefined;
}
// summer 17337
Value w7576(const Call& c) { (void)c;     Value e_51294 = c[0]; 
return Value((less(get(e_51294, NM(333), SITE(70995)), Value(140.0), 1) && less(get(e_51294, NM(333), SITE(70996)), Value(262.0), 0)));
}
// valley 18594
Value w7669(const Call& c) { Globals& G = *now_; (void)c;     Value X_51798 = c[0]; Value z_51799 = c[1]; Value base10_51800 = c[2]; Value k_51801 = c[3]; Value sd_51802 = c[4]; Value w_51803 = c[5]; Value land_51804 = c[6]; 
Value R3_51805 = ({ const Value t109089[] = {sd_51802, add(Value(1430.0), k_51801), Value((num(X_51798) / ((num(z_51799) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t109089, uint32_t(3)); }); Value q2_51806 = ({ const Value t109090[] = {sd_51802, add(Value(1440.0), k_51801), Value((num(X_51798) / ((num(z_51799) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t109090, uint32_t(3)); }); Value B12_51807 = ({ const Value t109091[] = {w_51803, X_51798}; call(G.far2_477, undefined, t109091, uint32_t(2)); });
Value T4_51808 = ({ const Value t109092[] = {sd_51802, X_51798}; call(G.terrace_655, undefined, t109092, uint32_t(2)); });
if (less(z_51799, Value(60.0), 0)) {
return ({ Value t109095 = ({ const Value t109093[] = {Value(({ double t109094 = (G.WATER_653 + 2.0); Jmax(t109094, (num(base10_51800) - 7.0)); })), Value((num(base10_51800) - 0.5)), T4_51808}; call(G.mix3_223, undefined, t109093, uint32_t(3)); }); add(t109095, Value((0.5 * num(q2_51806)))); });
}
if (less(z_51799, Value(80.0), 0)) {
return ({ Value t109098 = ({ const Value t109096[] = {Value((G.WATER_653 + 2.0)), Value(({ double t109097 = (G.WATER_653 + 2.0); Jmax(t109097, (num(base10_51800) - 5.0)); })), T4_51808}; call(G.mix3_223, undefined, t109096, uint32_t(3)); }); add(t109098, Value((0.6 * num(q2_51806)))); });
}
if (less(z_51799, Value(120.0), 0)) {
return ({ double t109100 = G.WATER_653; add(Value(t109100), (less(({ const Value t109099[] = {sd_51802, Value(1450.0), Value((num(X_51798) / 700.0))}; call(G.noise_227, undefined, t109099, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_51806) : Value((-3.0)))); });
}
if (less(z_51799, Value(200.0), 0)) {
return Value((G.WATER_653 - 4.0));
}
if (less(z_51799, Value(300.0), 0)) {
return Value((less(B12_51807, Value(262.0), 0) ? ({ double t109101 = (G.WATER_653 + 2.5); (t109101 + (1.5 * num(q2_51806))); }) : (G.WATER_653 - 4.0)));
}
if (less(z_51799, Value(600.0), 0)) {
return Value(({ double t109103 = ({ double t109102 = (G.WATER_653 + 6.0); (t109102 + (9.0 * num(add(R3_51805, Value(0.5))))); }); (t109103 + (2.0 * num(q2_51806))); }));
}
Value hill2_51809 = ({ const Value t109104[] = {sd_51802, Value(1460.0), Value((num(X_51798) / 2300.0))}; call(G.noise_227, undefined, t109104, uint32_t(3)); });
if (less(z_51799, Value(1200.0), 0)) {
return Value(({ double t109106 = ({ double t109105 = (G.WATER_653 + 66.0); (t109105 + (30.0 * num(add(R3_51805, Value((num(hill2_51809) * 0.7)))))); }); (t109106 + (7.0 * num(q2_51806))); }));
}
if (less(z_51799, Value(2400.0), 0)) {
return Value(({ double t109108 = ({ double t109107 = (G.WATER_653 + 138.0); (t109107 + (34.0 * num(R3_51805))); }); (t109108 + (9.0 * num(q2_51806))); }));
}
return Value(({ double t109112 = ({ double t109111 = ({ double t109110 = ({ double t109109 = G.WATER_653; (t109109 + (less(z_51799, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t109110 + (22.0 * num(R3_51805))); }); (t109111 + (8.0 * num(q2_51806))); }); (t109112 + (Jmax(0.0, (num(z_51799) - 6000.0)) * 0.004)); }));
}
// tree 20267
Value w7729(const Call& c) { (void)c;     Value c2_51957 = c[0]; Value a2_51958 = c[1]; Value b_51959 = c[2]; Value y_51960 = c[3]; 
double A3_51961 = (num(a2_51958) - 0.5); Value B12_51962 = add(b_51959, Value(0.45)); double n3_51963 = 7.0; double w_51964 = (num(B12_51962) - A3_51961);
(void)({ const Value t109335 = c2_51957; ({ const Value t109336[] = {B12_51962, add(y_51960, Value(0.1))}; invoke(t109335, NM(166), SITE(71955), t109336, uint32_t(2)); }); });
(void)({ const Value t109337 = c2_51957; ({ const Value t109338[] = {B12_51962, add(y_51960, Value(0.24))}; invoke(t109337, NM(165), SITE(71956), t109338, uint32_t(2)); }); });
{ double i_51965 = 0.0;
for (; (i_51965 < n3_51963); (i_51965 = (i_51965 + 1.0))) {
{
double x_51966 = ({ double t109340 = (num(B12_51962) - 0.12); (t109340 - ((i_51965 * w_51964) / n3_51963)); }); double t_51967 = (0.3 * (1.0 - (i_51965 / n3_51963)));
(void)({ const Value t109341 = c2_51957; ({ const Value t109342[] = {Value(x_51966), add(add(y_51960, Value(0.22)), Value(t_51967))}; invoke(t109341, NM(165), SITE(71957), t109342, uint32_t(2)); }); });
(void)({ const Value t109343 = c2_51957; ({ const Value t109344[] = {Value((x_51966 - ((w_51964 / n3_51963) * 0.5))), add(add(y_51960, Value(0.2)), Value((t_51967 * 0.62)))}; invoke(t109343, NM(165), SITE(71958), t109344, uint32_t(2)); }); });
}
} }
(void)({ const Value t109345 = c2_51957; ({ const Value t109346[] = {Value((A3_51961 - 0.1)), add(y_51960, Value(0.16))}; invoke(t109345, NM(165), SITE(71959), t109346, uint32_t(2)); }); });
(void)({ const Value t109347 = c2_51957; ({ const Value t109348[] = {Value((num(B12_51962) - 0.1)), add(y_51960, Value(0.04))}; invoke(t109347, NM(165), SITE(71960), t109348, uint32_t(2)); }); });
(void)({ const Value t109349 = c2_51957; invoke(t109349, NM(164), SITE(71961), nullptr, uint32_t(0)); });
return Value(true);
}
// quick 20848
Value w7747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_52003 = c[0]; 
return ((equal(how_52003, Value(G.LONG_751)) && !truthy(({ Value t109426 = get(get(self, NM(1154), SITE(72023)), NM(2688), SITE(72024)); element(t109426, G.LONG_751); }))) ? Value((less(({ const Value t109425 = self; invoke(t109425, NM(1269), SITE(72022), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_752 : G.SHORT3_750)) : how_52003);
}
// at 21216
Value w7771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52098 = c[0]; 
double k_52099 = std::floor((num(s2_52098) / G.STEP_769));
Value q2_52100 = ({ const Value t109714 = get(self, NM(235), SITE(72331)); ({ const Value t109715[] = {Value(k_52099)}; invoke(t109714, NM(176), SITE(72332), t109715, uint32_t(1)); }); });
if (!truthy(q2_52100)) {
{
if (less(get(get(self, NM(235), SITE(72333)), NM(177), SITE(72334)), Value(1500.0), 1)) {
for (Walk t109716(({ const Value t109717 = get(self, NM(235), SITE(72335)); invoke(t109717, NM(442), SITE(72336), nullptr, uint32_t(0)); })); t109716.next();) { Value n3_52103 = t109716.now();
{
(void)({ const Value t109718 = get(self, NM(235), SITE(72337)); ({ const Value t109719[] = {n3_52103}; invoke(t109718, NM(496), SITE(72338), t109719, uint32_t(1)); }); });
if (less(get(get(self, NM(235), SITE(72339)), NM(177), SITE(72340)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_52101 = ({ const Value t109720 = get(self, NM(4), SITE(72341)); ({ const Value t109721[] = {Value(((k_52099 + 0.5) * G.STEP_769)), Value(0.0)}; invoke(t109720, NM(53), SITE(72342), t109721, uint32_t(2)); }); }); Value c2_52102 = ({ const Value t109722 = get(self, NM(4), SITE(72343)); ({ const Value t109723[] = {Value(((k_52099 + 0.5) * G.STEP_769))}; invoke(t109722, NM(116), SITE(72344), t109723, uint32_t(1)); }); });
(void)(q2_52100 = made(SHAPE(1314), {Value(std::floor(num(add(get(c2_52102, NM(115), SITE(72345)), Value(0.02))))), Value(std::floor(num(add(get(c2_52102, NM(235), SITE(72346)), Value(0.02))))), ({ const Value t109724 = get(self, NM(4), SITE(72347)); ({ const Value t109725[] = {Value(((k_52099 + 0.5) * G.STEP_769))}; invoke(t109724, NM(403), SITE(72348), t109725, uint32_t(1)); }); }), get(p_52101, NM(468), SITE(72349)), get(p_52101, NM(412), SITE(72350)), Value(equal(get(p_52101, NM(412), SITE(72351)), TX(174))), get(p_52101, NM(376), SITE(72352)), get(p_52101, NM(99), SITE(72353)), get(p_52101, NM(453), SITE(72354)), get(p_52101, NM(391), SITE(72355)), Value(std::fabs(num(get(p_52101, NM(481), SITE(72356))))), Value(k_52099), Value(false)}));
(void)({ const Value t109726 = get(self, NM(235), SITE(72357)); ({ const Value t109727[] = {Value(k_52099), q2_52100}; invoke(t109726, NM(179), SITE(72358), t109727, uint32_t(2)); }); });
}
}
return q2_52100;
}
// function 21571
Value w7811(const Call& c) { (void)c;   const Value T4_52278 = c.fn->held_()[0];  Value a2_52290 = c[0]; Value b_52291 = c[1]; 
return Value(({ double t110313 = ({ double t110311 = ({ double t110310 = (truthy(get(a2_52290, NM(578), SITE(72952))) ? 0.0 : 10000.0); (t110310 + std::fabs(({ Value t110309 = get(a2_52290, NM(77), SITE(72953)); (num(t110309) - num(get(T4_52278, NM(77), SITE(72954)))); }))); }); (t110311 - (truthy(get(b_52291, NM(578), SITE(72955))) ? 0.0 : 10000.0)); }); (t110313 - std::fabs(({ Value t110312 = get(b_52291, NM(77), SITE(72956)); (num(t110312) - num(get(T4_52278, NM(77), SITE(72957)))); }))); }));
}
// list 22484
Value w7901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52764 = c[0]; Value t_52765 = c[1]; Value me_52766 = c[2]; Value W8_52767 = c[3]; 
Value l_52768 = ({ const Value t111398 = self; ({ const Value t111399[] = {o_52764, W8_52767}; invoke(t111398, NM(979), SITE(74105), t111399, uint32_t(2)); }); }); Value us_52769 = made(SHAPE(1341), {get(self, NM(830), SITE(74106)), get(me_52766, NM(95), SITE(74107)), get(me_52766, NM(96), SITE(74108)), Value(Jmax(0.0, num(t_52765))), W8_52767, get(me_52766, NM(75), SITE(74109))});
(void)({ const Value t111400 = l_52768; ({ const Value t111401[] = {us_52769}; invoke(t111400, NM(2), SITE(74110), t111401, uint32_t(1)); }); });
return l_52768;
}
// function 22555
Value w7912(const Call& c) { (void)c;   const Value e_52830 = c.fn->held_()[0];  Value x_52840 = c[0]; 
return Value(!equal(x_52840, e_52830));
}
// last 23290
Value w7969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53177 = c[0]; Value dir_53178 = c[1]; 
Value e_53179 = c2_53177;
{ bool more7_53180 = true;
for (; more7_53180; ) {
{
(void)(more7_53180 = false);
for (Walk t112579(get(get(self, NM(830), SITE(75329)), NM(183), SITE(75330))); t112579.next();) { Value q2_53181 = t112579.now();
if (truthy(({ const Value t112583 = ({ const Value t112582 = ({ const bool t112581 = !equal(q2_53181, e_53179); !t112581 ? Value(t112581) : ({ const Value t112580[] = {q2_53181}; call(G.slow_819, undefined, t112580, uint32_t(1)); }); }); !truthy(t112582) ? t112582 : Value(equal(get(q2_53181, NM(114), SITE(75331)), dir_53178)); }); !truthy(t112583) ? t112583 : Value(!truthy(get(q2_53181, NM(523), SITE(75332)))); }))) {
{
double d_53182 = (({ Value t112584 = get(q2_53181, NM(77), SITE(75333)); (num(t112584) - num(get(e_53179, NM(77), SITE(75334)))); }) * num(dir_53178));
if (((d_53182 > 0.0) && (d_53182 < 14.0))) {
{
(void)(e_53179 = q2_53181);
(void)(more7_53180 = true);
break;
}
}
}
}
}
}
} }
return e_53179;
}
// wait 24848
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value t_53737 = c[0]; 
return made(SHAPE(1363), {Value((0.03 * num(({ const Value t114550[] = {Value((num(t_53737) * 0.5))}; call(G.sin2_846, undefined, t114550, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114551[] = {Value((num(t_53737) * 0.35))}; call(G.sin2_846, undefined, t114551, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_860, Value((0.12 * num(({ const Value t114552[] = {Value((num(t_53737) * 0.4))}; call(G.sin2_846, undefined, t114552, uint32_t(1)); }))))});
}
// ohno 24972
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value t_53818 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t114708[] = {Value((num(t_53818) * 2.5))}; call(G.sin2_846, undefined, t114708, uint32_t(1)); }))))), Value((-0.1))});
}
// dustoff 25038
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value t_53865 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t114780[] = {Value((num(t_53865) * 12.0))}; call(G.sin2_846, undefined, t114780, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t114781[] = {Value(((num(t_53865) * 12.0) + 2.0))}; call(G.sin2_846, undefined, t114781, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// torque 25066
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value t_53886 = c[0]; 
double u_53887 = (0.5 - (0.5 * num(({ const Value t114807[] = {Value((num(t_53886) * 3.0))}; call(G.cos2_847, undefined, t114807, uint32_t(1)); }))));
return made(SHAPE(1374), {Value(0.5), Value((0.2 + (0.1 * u_53887))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_53887)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// lat 29351
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value d_54392 = c[0]; Value u_54393 = c[1]; 
return Value(({ double t115732 = ({ Value t115728 = ({ const Value t115726[] = {d_54392}; call(G.slip_679, undefined, t115726, uint32_t(1)); }); (num(t115728) * num(({ const Value t115727[] = {u_54393, get(G.STOP_674, NM(854), SITE(78248))}; call(G.min5_997, undefined, t115727, uint32_t(2)); }))); }); (t115732 + ({ Value t115731 = ({ const Value t115729[] = {Value(0.0), Value((num(u_54393) - num(get(G.STOP_674, NM(854), SITE(78249)))))}; call(G.max5_998, undefined, t115729, uint32_t(2)); }); (num(t115731) * num(({ const Value t115730[] = {d_54392}; call(G.beside_1005, undefined, t115730, uint32_t(1)); }))); })); }));
}
// function 29631
Value w8316(const Call& c) { (void)c;     const Value t115927 = listOf(c[0]); Value x_54494 = element(t115927, 0.0); Value z_54495 = element(t115927, 1.0); 
return listed({x_54494, z_54495, Value(true)});
}
// park 30544
Value w8374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_54671 = get(self, NM(110), SITE(79037)); Value land_54672 = get(get(get(self, NM(4), SITE(79038)), NM(78), SITE(79039)), NM(586), SITE(79040)); Value R3_54673 = ({ const Value t116725 = ({ Value t116724 = G.PARKED_1075; element(t116724, get(get(get(self, NM(4), SITE(79041)), NM(78), SITE(79042)), NM(49), SITE(79043))); }); truthy(t116725) ? t116725 : get(G.PARKED_1075, NM(536), SITE(79044)); }); Value c2_54674 = get(land_54672, NM(267), SITE(79045));
(void)({ const Value t116727 = self; Value t116726 = get(t116727, NM(939), SITE(79046)); if (!truthy(t116726)) { t116726 = made(SHAPE(396), {Value(0.0)}); set(t116727, NM(939), t116726, SITE(79047)); } t116726; });
for (Walk t116728(listed({listed({element(R3_54673, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_54673, 1.0), Value((-26.0)), Value(0.55)})})); t116728.next();) { const Value t116729 = listOf(t116728.now()); Value l_54675 = element(t116729, 0.0); Value at14_54676 = element(t116729, 1.0); Value odds_54677 = element(t116729, 2.0);
{
if (less(({ const Value t116730 = self; invoke(t116730, NM(126), SITE(79048), nullptr, uint32_t(0)); }), odds_54677, 1)) {
continue;
}
Value k_54678 = element(l_54675, double(i32(({ Value t116732 = ({ const Value t116731 = self; invoke(t116731, NM(126), SITE(79049), nullptr, uint32_t(0)); }); (num(t116732) * num(lengthOf(l_54675, SITE(79050)))); })) | i32(0.0))); Value rear2_54679 = (equal(k_54678, TX(2572)) ? ({ Value t116735 = G.HAULS_1076; element(t116735, double(i32(({ Value t116734 = ({ const Value t116733 = self; invoke(t116733, NM(126), SITE(79051), nullptr, uint32_t(0)); }); (num(t116734) * num(lengthOf(G.HAULS_1076, SITE(79052)))); })) | i32(0.0))); }) : TX(2)); Value len2_54680 = get(f470(k_54678, rear2_54679), NM(58), SITE(79053)); Value g_54681 = made(SHAPE(1425), {TX(1526), get(G.YARD_1002, NM(830), SITE(79054)), Value(0.0), Value((-2.0)), k_54678, rear2_54679, Value(1.0), len2_54680, ({ Value t116736 = add(get(i_54671, NM(77), SITE(79055)), at14_54676); add(t116736, Value((less(at14_54676, Value(0.0), 1) ? ((num(len2_54680) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_54674, double(i32(({ Value t116738 = ({ const Value t116737 = self; invoke(t116737, NM(126), SITE(79056), nullptr, uint32_t(0)); }); (num(t116738) * num(lengthOf(c2_54674, SITE(79057)))); })) | i32(0.0))), TX(2413), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116739 = self; invoke(t116739, NM(126), SITE(79058), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t116740 = get(g_54681, NM(914), SITE(79059)); set(g_54681, NM(77), t116740, SITE(79060)); t116740; });
Value L3_54682 = (equal(Value(kindOf(get(land_54672, NM(1437), SITE(79064)))), TX(111)) ? ({ const Value t116741 = land_54672; ({ const Value t116742[] = {k_54678, get(self, NM(939), SITE(79061))}; invoke(t116741, NM(1437), SITE(79062), t116742, uint32_t(2)); }); }) : ({ Value t116744; t116744 = ({ const Value t116745 = get(land_54672, NM(1437), SITE(79063)); if (t116745.none()) goto L116743; element(t116745, k_54678); }); L116743: t116744; }));
if (truthy(({ const Value t116748 = L3_54682; !truthy(t116748) ? t116748 : Value(({ Value t116747 = ({ const Value t116746 = self; invoke(t116746, NM(126), SITE(79065), nullptr, uint32_t(0)); }); less(t116747, element(L3_54682, 1.0), 0); })); }))) {
(void)({ const Value t116751 = element(({ const Value t116749[] = {element(L3_54682, 0.0), ({ const Value t116750 = self; invoke(t116750, NM(126), SITE(79066), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116749, uint32_t(2)); }), 0.0); set(g_54681, NM(570), t116751, SITE(79067)); t116751; });
}
(void)({ const Value t116752 = get(self, NM(183), SITE(79068)); ({ const Value t116753[] = {g_54681}; invoke(t116752, NM(2), SITE(79069), t116753, uint32_t(1)); }); });
}
}
return undefined;
}
// function 35715
static Sleeper g8512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55145 = c[0]; 
Value a2_55146 = ({ const Value t118849 = S37_55145; ({ const Value t118850[] = {TX(684)}; invoke(t118849, NM(920), SITE(80831), t118850, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118851 = a2_55146; ({ const Value t118852[] = {get(S37_55145, NM(7), SITE(80832)), get(S37_55145, NM(108), SITE(80833))}; invoke(t118851, NM(918), SITE(80834), t118852, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118853 = a2_55146; ({ const Value t118854[] = {TX(925), ({ const Value t118855 = S37_55145; ({ const Value t118856[] = {Value(5.0), Value(9.0)}; invoke(t118855, NM(115), SITE(80835), t118856, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t118853, NM(922), SITE(80836), t118854, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118857 = a2_55146; ({ const Value t118858[] = {TX(470), Value(1.6)}; invoke(t118857, NM(922), SITE(80837), t118858, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118859 = a2_55146; ({ const Value t118860[] = {TX(470), Value(1.6), made(SHAPE(183), {Value((-num(get(a2_55146, NM(114), SITE(80838)))))})}; invoke(t118859, NM(922), SITE(80839), t118860, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118861 = a2_55146; ({ const Value t118862[] = {TX(988), Value(2.5), made(SHAPE(104), {TX(1211)})}; invoke(t118861, NM(922), SITE(80840), t118862, uint32_t(3)); }); })});
if (truthy(({ const Value t118863 = S37_55145; ({ const Value t118864[] = {Value(0.6)}; invoke(t118863, NM(221), SITE(80841), t118864, uint32_t(1)); }); }))) {
{
Value b_55147 = ({ const Value t118865 = S37_55145; ({ const Value t118866[] = {({ const Value t118867 = S37_55145; ({ const Value t118868[] = {TX(39), TX(672), TX(671), TX(907)}; invoke(t118867, NM(919), SITE(80842), t118868, uint32_t(4)); }); })}; invoke(t118865, NM(920), SITE(80843), t118866, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118869 = b_55147; ({ const Value t118870[] = {add(get(S37_55145, NM(7), SITE(80844)), Value(1.0)), get(S37_55145, NM(108), SITE(80845))}; invoke(t118869, NM(918), SITE(80846), t118870, uint32_t(2)); }); })});
(void)({ const double t118871 = 1.0; set(a2_55146, NM(114), Value(t118871), SITE(80847)); t118871; });
(void)(co_await Each{({ const Value t118872 = b_55147; ({ const Value t118873[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t118872, NM(922), SITE(80848), t118873, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118874 = S37_55145; ({ const Value t118875[] = {({ const Value t118876 = b_55147; ({ const Value t118877[] = {TX(470), Value(3.0), made(SHAPE(183), {({ const Value t118878 = S37_55145; ({ const Value t118879[] = {Value((-1.0)), Value(1.0)}; invoke(t118878, NM(919), SITE(80849), t118879, uint32_t(2)); }); })})}; invoke(t118876, NM(922), SITE(80850), t118877, uint32_t(3)); }); }), ({ const Value t118880 = a2_55146; ({ const Value t118881[] = {TX(762), Value(3.0)}; invoke(t118880, NM(922), SITE(80851), t118881, uint32_t(2)); }); })}; invoke(t118874, NM(270), SITE(80852), t118875, uint32_t(2)); }); })});
if (truthy(({ const Value t118882 = S37_55145; ({ const Value t118883[] = {Value(0.35)}; invoke(t118882, NM(221), SITE(80853), t118883, uint32_t(1)); }); }))) {
{
Value c2_55148 = ({ const Value t118884 = S37_55145; ({ const Value t118885[] = {TX(684)}; invoke(t118884, NM(920), SITE(80854), t118885, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118886 = c2_55148; ({ const Value t118887[] = {add(get(S37_55145, NM(7), SITE(80855)), Value(2.0)), get(S37_55145, NM(108), SITE(80856))}; invoke(t118886, NM(918), SITE(80857), t118887, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118888 = S37_55145; ({ const Value t118889[] = {({ const Value t118890 = c2_55148; ({ const Value t118891[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-num(get(b_55147, NM(114), SITE(80858)))))})}; invoke(t118890, NM(922), SITE(80859), t118891, uint32_t(3)); }); }), ({ const Value t118892 = b_55147; ({ const Value t118893[] = {TX(923), Value(3.0)}; invoke(t118892, NM(922), SITE(80860), t118893, uint32_t(2)); }); })}; invoke(t118888, NM(270), SITE(80861), t118889, uint32_t(2)); }); })});
(void)({ const Value t118894 = S37_55145; ({ const Value t118895[] = {({ const Value t118896 = c2_55148; invoke(t118896, NM(924), SITE(80862), nullptr, uint32_t(0)); })}; invoke(t118894, NM(317), SITE(80863), t118895, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118897 = S37_55145; ({ const Value t118898[] = {({ const Value t118899 = a2_55146; ({ const Value t118900[] = {TX(1111), Value(1.6)}; invoke(t118899, NM(922), SITE(80864), t118900, uint32_t(2)); }); }), ({ const Value t118901 = b_55147; ({ const Value t118902[] = {TX(1111), Value(1.6)}; invoke(t118901, NM(922), SITE(80865), t118902, uint32_t(2)); }); })}; invoke(t118897, NM(270), SITE(80866), t118898, uint32_t(2)); }); })});
(void)({ const Value t118903 = S37_55145; ({ const Value t118904[] = {({ const Value t118905 = b_55147; invoke(t118905, NM(924), SITE(80867), nullptr, uint32_t(0)); })}; invoke(t118903, NM(317), SITE(80868), t118904, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118906 = a2_55146; invoke(t118906, NM(924), SITE(80869), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36214
static Sleeper g8562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55286 = c[0]; 
Value c2_55287 = ({ const Value t119919 = S37_55286; ({ const Value t119920[] = {TX(1270), null, made(SHAPE(206), {add(get(S37_55286, NM(7), SITE(81571)), Value(0.7)), Value((num(get(S37_55286, NM(108), SITE(81572))) - 0.05)), Value((-1.0))})}; invoke(t119919, NM(921), SITE(81573), t119920, uint32_t(3)); }); }); Value a2_55288 = ({ const Value t119921 = S37_55286; ({ const Value t119922[] = {TX(684), ({ const Value t119923 = S37_55286; ({ const Value t119924[] = {TX(12), TX(9)}; invoke(t119923, NM(919), SITE(81574), t119924, uint32_t(2)); }); })}; invoke(t119921, NM(920), SITE(81575), t119922, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119925 = a2_55288; ({ const Value t119926[] = {Value((num(get(S37_55286, NM(7), SITE(81576))) - 0.5)), get(S37_55286, NM(108), SITE(81577))}; invoke(t119925, NM(918), SITE(81578), t119926, uint32_t(2)); }); })});
(void)({ const double t119927 = 1.0; set(a2_55288, NM(114), Value(t119927), SITE(81579)); t119927; });
(void)(co_await Each{({ const Value t119928 = a2_55288; ({ const Value t119929[] = {TX(789), ({ const Value t119930 = S37_55286; ({ const Value t119931[] = {Value(5.0), Value(10.0)}; invoke(t119930, NM(115), SITE(81580), t119931, uint32_t(2)); }); })}; invoke(t119928, NM(922), SITE(81581), t119929, uint32_t(2)); }); })});
(void)({ const Value t119932 = S37_55286; ({ const Value t119933[] = {TX(6743), Value((-22.0)), c2_55287}; invoke(t119932, NM(902), SITE(81582), t119933, uint32_t(3)); }); });
(void)({ const double t119934 = 0.5; set(c2_55287, NM(761), Value(t119934), SITE(81583)); t119934; });
(void)(co_await Each{({ const Value t119935 = a2_55288; ({ const Value t119936[] = {TX(789), Value(4.0)}; invoke(t119935, NM(922), SITE(81584), t119936, uint32_t(2)); }); })});
if (truthy(({ const Value t119937 = S37_55286; ({ const Value t119938[] = {Value(0.25)}; invoke(t119937, NM(221), SITE(81585), t119938, uint32_t(1)); }); }))) {
{
(void)({ const Value t119939 = S37_55286; ({ const Value t119940[] = {TX(1132), Value((-18.0)), c2_55287}; invoke(t119939, NM(902), SITE(81586), t119940, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119941 = a2_55288; ({ const Value t119942[] = {TX(926), Value(1.4)}; invoke(t119941, NM(922), SITE(81587), t119942, uint32_t(2)); }); })});
}
}
(void)({ const Value t119943 = TX(910); set(c2_55287, NM(946), t119943, SITE(81588)); t119943; });
(void)({ const Value t119944 = S37_55286; ({ const Value t119945[] = {({ const Value t119946 = Value(function(w8563, "", 0, {c2_55287, S37_55286}, 0)); call(t119946, undefined, nullptr, uint32_t(0)); })}; invoke(t119944, NM(317), SITE(81589), t119945, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119947 = a2_55288; invoke(t119947, NM(924), SITE(81590), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36263
static Sleeper g8567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55297 = c[0]; 
Value l_55298 = Value(array());
{ double i_55300 = 0.0;
for (; (i_55300 < 4.0); (i_55300 = (i_55300 + 1.0))) {
{
Value a2_55301 = ({ const Value t120008 = S37_55297; ({ const Value t120009[] = {({ const Value t120010 = S37_55297; ({ const Value t120011[] = {TX(672), TX(886), TX(944), TX(671), TX(39), TX(718)}; invoke(t120010, NM(919), SITE(81632), t120011, uint32_t(6)); }); }), TX(12)}; invoke(t120008, NM(920), SITE(81633), t120009, uint32_t(2)); }); });
(void)({ const Value t120012 = a2_55301; const Value t120014 = get(t120012, NM(7), SITE(81634)); const double t120015 = (num(t120014) - (i_55300 * 0.8)); set(t120012, NM(7), Value(t120015), SITE(81635)); t120015; });
(void)({ const Value t120016 = l_55298; ({ const Value t120017[] = {a2_55301}; invoke(t120016, NM(2), SITE(81636), t120017, uint32_t(1)); }); });
}
} }
Value f3_55299 = ({ const Value t120018 = S37_55297; ({ const Value t120019[] = {({ const Value t120020 = S37_55297; ({ const Value t120021[] = {TX(672), TX(718)}; invoke(t120020, NM(919), SITE(81637), t120021, uint32_t(2)); }); }), TX(12)}; invoke(t120018, NM(920), SITE(81638), t120019, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120022 = S37_55297; ({ Arr* t120023 = array(2); t120023->push(({ const Value t120024 = f3_55299; ({ const Value t120025[] = {add(get(S37_55297, NM(7), SITE(81639)), Value(2.4)), get(S37_55297, NM(108), SITE(81640))}; invoke(t120024, NM(918), SITE(81641), t120025, uint32_t(2)); }); })); spread(t120023, ({ const Value t120026 = l_55298; ({ const Value t120027[] = {Value(function(w8568, "", 2, {S37_55297}, 2))}; invoke(t120026, NM(16), SITE(81642), t120027, uint32_t(1)); }); })); const Value t120023r = invoke(t120022, NM(270), SITE(81643), t120023->a, uint32_t(t120023->n)); keep(t120023); t120023r; }); })});
(void)({ const double t120028 = (-1.0); set(f3_55299, NM(114), Value(t120028), SITE(81644)); t120028; });
(void)({ const Value t120029 = l_55298; ({ const Value t120030[] = {Value(function(w8569, "", 1, {}, 2))}; invoke(t120029, NM(21), SITE(81645), t120030, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t120031 = S37_55297; ({ Arr* t120032 = array(2); t120032->push(({ const Value t120033 = f3_55299; ({ const Value t120034[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t120033, NM(922), SITE(81646), t120034, uint32_t(3)); }); })); spread(t120032, ({ const Value t120035 = l_55298; ({ const Value t120036[] = {Value(function(w8570, "", 1, {S37_55297}, 2))}; invoke(t120035, NM(16), SITE(81647), t120036, uint32_t(1)); }); })); const Value t120032r = invoke(t120031, NM(270), SITE(81648), t120032->a, uint32_t(t120032->n)); keep(t120032); t120032r; }); })});
(void)({ const Value t120037 = S37_55297; ({ const Value t120038[] = {TX(1212), Value((-24.0)), f3_55299}; invoke(t120037, NM(902), SITE(81649), t120038, uint32_t(3)); }); });
if (truthy(({ const Value t120039 = S37_55297; ({ const Value t120040[] = {Value(0.4)}; invoke(t120039, NM(221), SITE(81650), t120040, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t120041 = element(l_55298, 0.0); ({ const Value t120042[] = {TX(1016), Value(2.0)}; invoke(t120041, NM(922), SITE(81651), t120042, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120043 = f3_55299; ({ const Value t120044[] = {TX(792), Value(2.0)}; invoke(t120043, NM(922), SITE(81652), t120044, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120045 = f3_55299; ({ const Value t120046[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t120045, NM(922), SITE(81653), t120046, uint32_t(3)); }); })});
(void)({ const Value t120047 = S37_55297; ({ const Value t120048[] = {TX(1212), Value((-24.0)), f3_55299}; invoke(t120047, NM(902), SITE(81654), t120048, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t120049 = f3_55299; ({ const Value t120050[] = {TX(816), Value(1.6)}; invoke(t120049, NM(922), SITE(81655), t120050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120051 = S37_55297; ({ Arr* t120052 = array(2); t120052->push(({ const Value t120053 = f3_55299; ({ const Value t120054[] = {Value(1.0)}; invoke(t120053, NM(924), SITE(81656), t120054, uint32_t(1)); }); })); spread(t120052, ({ const Value t120055 = l_55298; ({ const Value t120056[] = {Value(function(w8571, "", 1, {}, 2))}; invoke(t120055, NM(16), SITE(81657), t120056, uint32_t(1)); }); })); const Value t120052r = invoke(t120051, NM(270), SITE(81658), t120052->a, uint32_t(t120052->n)); keep(t120052); t120052r; }); })});
co_return undefined;
}
Value w8567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37021
Value w8587(const Call& c) { (void)c;   const Value s2_55360 = c.fn->held_()[0];  Value i_55361 = c[0]; 
return ({ const Value t120236[] = {({ const Value t120237 = s2_55360; ({ const Value t120238[] = {i_55361, add(i_55361, Value(2.0))}; invoke(t120237, NM(211), SITE(81796), t120238, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(81795)), undefined, t120236, uint32_t(2)); });
}
// function 37548
Value w8651(const Call& c) { (void)c;     Value a2_55561 = c[0]; 
return Value(!truthy(get(a2_55561, NM(928), SITE(82411))));
}
// function 37740
Value w8668(const Call& c) { (void)c;     Value t2_55643 = c[0]; 
return Value(!truthy(get(t2_55643, NM(1506), SITE(82736))));
}
// vac 37854
Value w8688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(939), SITE(82880)), NM(78), SITE(82881)), TX(55)) && !truthy(get(get(self, NM(939), SITE(82882)), NM(490), SITE(82883)))));
}
// bike 38377
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_56267 = c[0]; Value a2_56268 = c[1]; Value x_56269 = c[2]; Value y_56270 = c[3]; Value m3_56271 = c[4]; Value t_56272 = c[5]; Value line8_56273 = c[6]; 
Value P14_56274 = ({ const Value t122336[] = {K_56267, a2_56268, x_56269, y_56270, m3_56271, line8_56273}; call(G.pen2_1186, undefined, t122336, uint32_t(6)); }); Value q2_56275 = ({ const Value t122337[] = {({ const Value t122338 = get(a2_56268, NM(149), SITE(83505)); truthy(t122338) ? t122338 : TX(940); })}; call(t_56272, undefined, t122337, uint32_t(1)); });
for (Walk t122339(listed({Value((-0.52)), Value(0.52)})); t122339.next();) { Value u_56276 = t122339.now();
{
(void)({ const Value t122340 = get(P14_56274, NM(128), SITE(83506)); invoke(t122340, NM(159), SITE(83507), nullptr, uint32_t(0)); });
(void)({ const Value t122341 = get(P14_56274, NM(128), SITE(83508)); ({ const Value t122342[] = {({ const Value t122343 = P14_56274; ({ const Value t122344[] = {u_56276}; invoke(t122343, NM(83), SITE(83509), t122344, uint32_t(1)); }); }), ({ const Value t122345 = P14_56274; ({ const Value t122346[] = {Value(0.34)}; invoke(t122345, NM(241), SITE(83510), t122346, uint32_t(1)); }); }), Value((0.33 * num(m3_56271))), Value(0.0), Value(G.TAU19_1167)}; invoke(t122341, NM(175), SITE(83511), t122342, uint32_t(5)); }); });
(void)({ Value t122349 = get(P14_56274, NM(128), SITE(83512)); ({ const Value t122348 = ({ const Value t122347[] = {TX(75)}; call(t_56272, undefined, t122347, uint32_t(1)); }); set(t122349, NM(158), t122348, SITE(83513)); t122348; }); });
(void)({ Value t122352 = get(P14_56274, NM(128), SITE(83514)); ({ const Value t122351 = ({ const Value t122350[] = {Value(1.2), Value((0.04 * num(m3_56271)))}; call(G.max8_1163, undefined, t122350, uint32_t(2)); }); set(t122352, NM(162), t122351, SITE(83515)); t122351; }); });
(void)({ const Value t122353 = get(P14_56274, NM(128), SITE(83516)); invoke(t122353, NM(163), SITE(83517), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122354 = P14_56274; ({ const Value t122355[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_56275, Value(0.04)}; invoke(t122354, NM(48), SITE(83518), t122355, uint32_t(3)); }); });
(void)({ const Value t122356 = P14_56274; ({ const Value t122357[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_56275, Value(0.04)}; invoke(t122356, NM(48), SITE(83519), t122357, uint32_t(3)); }); });
(void)({ const Value t122358 = P14_56274; ({ const Value t122359[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_56275, Value(0.035)}; invoke(t122358, NM(48), SITE(83520), t122359, uint32_t(3)); }); });
(void)({ const Value t122360 = P14_56274; ({ const Value t122361[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_56275}; invoke(t122360, NM(48), SITE(83521), t122361, uint32_t(2)); }); });
(void)({ const Value t122362 = P14_56274; ({ const Value t122363[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t122364[] = {TX(75)}; call(t_56272, undefined, t122364, uint32_t(1)); }), Value(0.035)}; invoke(t122362, NM(48), SITE(83522), t122363, uint32_t(3)); }); });
if (truthy(get(a2_56268, NM(968), SITE(83523)))) {
{
(void)({ const Value t122365 = P14_56274; ({ const Value t122366[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t122367[] = {TX(6815)}; call(t_56272, undefined, t122367, uint32_t(1)); })}; invoke(t122365, NM(82), SITE(83524), t122366, uint32_t(5)); }); });
(void)({ const Value t122368 = P14_56274; ({ const Value t122369[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t122370[] = {TX(6815)}; call(t_56272, undefined, t122370, uint32_t(1)); })}; invoke(t122368, NM(82), SITE(83525), t122369, uint32_t(5)); }); });
}
}
return undefined;
}
// function 39766
Value w8857(const Call& c) { (void)c;   const Value w_56623 = c.fn->held_()[0]; const double s2_56629 = num(c.fn->held_()[1]);  Value d_56632 = c[0]; 
Value q3_56633 = ({ const Value t123401 = w_56623; ({ const Value t123402[] = {add(Value(s2_56629), d_56632)}; invoke(t123401, NM(116), SITE(84274), t123402, uint32_t(1)); }); });
return Value(((equal(get(q3_56633, NM(115), SITE(84275)), Value(1.0)) && equal(get(q3_56633, NM(235), SITE(84276)), Value(1.0))) && less(get(q3_56633, NM(1308), SITE(84277)), Value(0.1), 0)));
}
// pieces 39933
Value w8876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56746 = c[0]; 
Value out10_56747 = Value(array());
for (Walk t123636(({ const Value t123637 = get(self, NM(790), SITE(84537)); invoke(t123637, NM(1296), SITE(84538), nullptr, uint32_t(0)); })); t123636.next();) { Value g_56748 = t123636.now();
{
double X_56749 = ({ Value t123638 = get(g_56748, NM(77), SITE(84539)); (num(t123638) - G.SIGN2_1214); });
if ((std::fabs((X_56749 - num(get(K_56746, NM(77), SITE(84540))))) < 80.0)) {
(void)({ const Value t123639 = out10_56747; ({ const Value t123640[] = {listed({Value(36.9), Value(function(w8877, "", 0, {K_56746, Value(X_56749), g_56748}, 2))})}; invoke(t123639, NM(2), SITE(84541), t123640, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t123641 = get(g_56748, NM(77), SITE(84542)); (num(t123641) - num(get(K_56746, NM(77), SITE(84543)))); })) > 90.0)) {
continue;
}
const Value t123642 = g_56748; needObject(t123642); Value T4_56750 = get(t123642, NM(988), SITE(84544));
for (Walk t123643(get(g_56748, NM(183), SITE(84545))); t123643.next();) { Value q2_56752 = t123643.now();
{
Value p_56753 = f1516(g_56748, q2_56752, K_56746);
if (truthy(p_56753)) {
(void)({ const Value t123644 = out10_56747; ({ const Value t123645[] = {listed({get(q2_56752, NM(108), SITE(84546)), Value(function(w8878, "", 0, {K_56746, p_56753, q2_56752}, 2))})}; invoke(t123644, NM(2), SITE(84547), t123645, uint32_t(1)); }); });
}
}
}
double up6_56751 = (truthy(get(g_56748, NM(1659), SITE(84551))) ? (1.0 - num(({ const Value t123646 = get(K_56746, NM(171), SITE(84548)); ({ const Value t123647[] = {({ const Value t123648[] = {Value(double(i32(num(get(g_56748, NM(77), SITE(84549)))) | i32(0.0))), Value(771.0)}; call(G.hash_226, undefined, t123648, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t123646, NM(101), SITE(84550), t123647, uint32_t(4)); }); }))) : 0.0);
if ((up6_56751 > 0.01)) {
{
Value m3_56754 = get(g_56748, NM(1659), SITE(84552));
(void)({ const Value t123649 = out10_56747; ({ const Value t123650[] = {listed({get(m3_56754, NM(108), SITE(84553)), Value(function(w8879, "", 0, {K_56746, Value(up6_56751), m3_56754}, 2))})}; invoke(t123649, NM(2), SITE(84554), t123650, uint32_t(1)); }); });
}
}
}
}
return out10_56747;
}
// draw 41401
Value w8912(const Call& c) { Globals& G = *now_; (void)c;     Value x_56918 = c[0]; Value w_56919 = c[1]; Value h4_56920 = c[2]; Value r_56921 = c[3]; 
Value g_56922 = ({ const Value t123921 = x_56918; ({ const Value t123922[] = {Value(0.0), Value(0.0), Value(0.0), h4_56920}; invoke(t123921, NM(265), SITE(84697), t123922, uint32_t(4)); }); });
(void)({ const Value t123923 = listed({listed({TX(6871), Value(0.0)}), listed({TX(6872), Value(0.35)}), listed({TX(6873), Value(0.6)}), listed({TX(5921), Value(0.8)}), listed({TX(6874), Value(1.0)})}); ({ const Value t123924[] = {Value(function(w8913, "", 1, {g_56922}, 2))}; invoke(t123923, NM(21), SITE(84698), t123924, uint32_t(1)); }); });
(void)({ const Value t123925 = g_56922; set(x_56918, NM(25), t123925, SITE(84699)); t123925; });
(void)({ const Value t123926 = x_56918; ({ const Value t123927[] = {Value(0.0), Value(0.0), w_56919, h4_56920}; invoke(t123926, NM(44), SITE(84700), t123927, uint32_t(4)); }); });
(void)({ const Value t123928[] = {x_56918, w_56919, h4_56920, Value(0.82), Value(0.1), TX(6875), r_56921}; call(G.hills_1258, undefined, t123928, uint32_t(7)); });
(void)({ const Value t123929[] = {x_56918, w_56919, h4_56920, Value(0.92), Value(0.08), TX(6876), r_56921}; call(G.hills_1258, undefined, t123929, uint32_t(7)); });
return undefined;
}
// paintOf2 41505
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value i_56979 = c[0]; Value t124041 = c[1]; if (t124041.undef()) t124041 = Value(0.0); Value v_56980 = t124041; 
return (equal(Value(kindOf(v_56980)), TX(100)) ? (truthy(({ const Value t124049 = v_56980; ({ const Value t124050[] = {TX(4462)}; invoke(t124049, NM(354), SITE(84763), t124050, uint32_t(1)); }); })) ? ({ const Value t124045 = ({ Value t124044 = G.WILD3_1260; element(t124044, ({ const Value t124042 = v_56980; ({ const Value t124043[] = {Value(2.0)}; invoke(t124042, NM(211), SITE(84761), t124043, uint32_t(1)); }); })); }); truthy(t124045) ? t124045 : element(element(G.PAINTS_1257, i_56979), 0.0); }) : ({ const Value t124048 = ({ const Value t124046 = G.PLAIN3_1262; ({ const Value t124047[] = {Value(function(w8925, "", 1, {v_56980}, 2))}; invoke(t124046, NM(355), SITE(84762), t124047, uint32_t(1)); }); }); truthy(t124048) ? t124048 : made(SHAPE(1491), {TX(6910), v_56980, G.SILVER_1248, TX(6847)}); })) : ({ const Value t124057 = ({ Value t124052; t124052 = ({ const Value t124053 = element(G.PAINTS_1257, i_56979); if (t124053.none()) goto L124051; element(t124053, v_56980); }); L124051: t124052; }); truthy(t124057) ? t124057 : ({ Value t124055; t124055 = ({ const Value t124056 = element(G.PAINTS_1257, i_56979); if (t124056.none()) goto L124054; element(t124056, 0.0); }); L124054: t124055; }); }));
}
// one 44746
Value w8972(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57148 = c.fn->held_()[0];  Value n3_57149 = c[0]; 
return ({ const Value t124393[] = {element(({ const Value t124394 = Value(array()); ({ const Value t124395[] = {get(element(G.D3_1293, i_57148), NM(266), SITE(84945))}; invoke(t124394, NM(386), SITE(84946), t124395, uint32_t(1)); }); }), n3_57149), ({ const Value t124396 = get(element(G.ART_1315, i_57148), NM(583), SITE(84947)); ({ const Value t124397[] = {Value(function(w8973, "", 1, {}, 2))}; invoke(t124396, NM(16), SITE(84948), t124397, uint32_t(1)); }); })}; call(G.make3_1298, undefined, t124393, uint32_t(2)); });
}
// function 46671
Value w9192(const Call& c) { (void)c;     Value m3_57714 = c[0]; 
return element(element(get(m3_57714, NM(221), SITE(85451)), 0.0), 0.0);
}
// arc 47077
Value w9220(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57921 = c[0]; Value seed2_57922 = c[1]; Value ph_57923 = c[2]; 
Value r_57924 = ({ const Value t125808[] = {seed2_57922, Value(19.0)}; call(G.dice3_1384, undefined, t125808, uint32_t(2)); }); Value s2_57925 = ({ const Value t125809[] = {seed2_57922, Value(6.0)}; call(G.hash_226, undefined, t125809, uint32_t(2)); }); double mid5_57926 = (num(W8_57921) * num(({ const Value t125810[] = {Value(0.35), Value(0.65)}; call(r_57924, undefined, t125810, uint32_t(2)); }))); Value bow4_57927 = ({ const Value t125811[] = {Value(0.24), Value(0.36)}; call(r_57924, undefined, t125811, uint32_t(2)); }); Value tilt2_57928 = ({ const Value t125812[] = {Value((-0.1)), Value(0.1)}; call(r_57924, undefined, t125812, uint32_t(2)); }); Value steps3_57929 = ({ const Value t125813[] = {Value(2.2), Value(3.4)}; call(r_57924, undefined, t125813, uint32_t(2)); });
return Value(function(w9221, "", 2, {Value(mid5_57926), W8_57921, s2_57925, ph_57923, bow4_57927, tilt2_57928, steps3_57929}, 2));
}
// wiper 49919
Value w9401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59009 = c[0]; Value g_59010 = c[1]; Value m3_59011 = c[2]; Value u_59012 = c[3]; Value t128843 = c[4]; if (t128843.undef()) t128843 = Value(1.0); Value a2_59013 = t128843; 
if (less(a2_59013, Value(0.02), 0)) {
return undefined;
}
const Value t128844 = K_59009; needObject(t128844); Value c2_59014 = get(t128844, NM(128), SITE(87762)); Value was_59015 = get(c2_59014, NM(45), SITE(87763)); double k_59016 = (0.22 + (0.6 * num(u_59012))); double x02_59017 = (num(add(element(g_59010, 0.0), Value(0.03))) * num(m3_59011)); double y02_59018 = ((-num(add(element(g_59010, 1.0), Value(0.02)))) * num(m3_59011)); double x12_59019 = ({ double t128846 = (num(({ const Value t128845[] = {element(g_59010, 0.0), element(g_59010, 2.0), Value(k_59016)}; call(G.mix3_223, undefined, t128845, uint32_t(3)); })) * num(m3_59011)); (t128846 + (0.05 * num(m3_59011))); }); double y12_59020 = ({ double t128848 = ((-num(({ const Value t128847[] = {element(g_59010, 1.0), element(g_59010, 3.0), Value(k_59016)}; call(G.mix3_223, undefined, t128847, uint32_t(3)); }))) * num(m3_59011)); (t128848 - (0.05 * num(m3_59011))); });
(void)({ const double t128849 = (num(was_59015) * num(a2_59013)); set(c2_59014, NM(45), Value(t128849), SITE(87764)); t128849; });
(void)({ const Value t128852 = ({ const Value t128850 = K_59009; ({ const Value t128851[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t128850, NM(233), SITE(87765), t128851, uint32_t(2)); }); }); set(c2_59014, NM(158), t128852, SITE(87766)); t128852; });
(void)({ const double t128853 = Jmax(1.5, (0.07 * num(m3_59011))); set(c2_59014, NM(162), Value(t128853), SITE(87767)); t128853; });
(void)({ const Value t128854 = TX(82); set(c2_59014, NM(157), t128854, SITE(87768)); t128854; });
(void)({ const Value t128855 = c2_59014; invoke(t128855, NM(159), SITE(87769), nullptr, uint32_t(0)); });
(void)({ const Value t128856 = c2_59014; ({ const Value t128857[] = {Value(x02_59017), Value(y02_59018)}; invoke(t128856, NM(166), SITE(87770), t128857, uint32_t(2)); }); });
(void)({ const Value t128858 = c2_59014; ({ const Value t128859[] = {Value(x12_59019), Value(y12_59020)}; invoke(t128858, NM(165), SITE(87771), t128859, uint32_t(2)); }); });
(void)({ const Value t128860 = c2_59014; invoke(t128860, NM(163), SITE(87772), nullptr, uint32_t(0)); });
(void)({ const Value t128861 = get(K_59009, NM(239), SITE(87773)); set(c2_59014, NM(158), t128861, SITE(87774)); t128861; });
(void)({ const double t128862 = 0.7; set(c2_59014, NM(162), Value(t128862), SITE(87775)); t128862; });
(void)({ const Value t128863 = c2_59014; invoke(t128863, NM(163), SITE(87776), nullptr, uint32_t(0)); });
(void)({ const Value t128864 = was_59015; set(c2_59014, NM(45), t128864, SITE(87777)); t128864; });
return undefined;
}
// flood 50561
Value w9460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59481 = c[0]; Value R3_59482 = c[1]; 
const Value t129784 = K_59481; needObject(t129784); Value c2_59483 = get(t129784, NM(128), SITE(88573)); Value css12_59484 = get(t129784, NM(233), SITE(88574)); Value mixc16_59485 = get(t129784, NM(234), SITE(88575)); Value L3_59486 = get(t129784, NM(171), SITE(88576)); Value PX_59487 = get(t129784, NM(296), SITE(88577)); Value PY_59488 = get(t129784, NM(297), SITE(88578)); Value world_59489 = get(t129784, NM(119), SITE(88579)); Value f3_59490 = get(t129784, NM(181), SITE(88580)); Value dz_59491 = get(t129784, NM(285), SITE(88581)); Value WHITE32_59492 = get(t129784, NM(1023), SITE(88582)); Value time_59493 = get(t129784, NM(123), SITE(88583)); Value l_59494 = ({ const Value t129787 = ({ const Value t129785 = get(self, NM(770), SITE(88584)); ({ const Value t129786[] = {Value((num(get(K_59481, NM(117), SITE(88585))) - 90.0)), add(get(K_59481, NM(118), SITE(88586)), Value(90.0))}; invoke(t129785, NM(2912), SITE(88587), t129786, uint32_t(2)); }); }); set(self, NM(2651), t129787, SITE(88588)); t129787; });
if (!truthy(lengthOf(l_59494, SITE(88589)))) {
return undefined;
}
for (Walk t129788(l_59494); t129788.next();) { Value q2_59495 = t129788.now();
{
if ((({ Value t129789 = get(q2_59495, NM(504), SITE(88590)); less(t129789, get(K_59481, NM(117), SITE(88591)), 0); }) || ({ Value t129790 = get(q2_59495, NM(100), SITE(88592)); less(t129790, get(K_59481, NM(118), SITE(88593)), 1); }))) {
continue;
}
Value back5_59496 = add(get(R3_59482, NM(1473), SITE(88594)), Value(9.0)); double low9_59497 = 23.0; Value y02_59498 = ({ const Value t129791[] = {get(q2_59495, NM(13), SITE(88595)), back5_59496}; call(PY_59488, undefined, t129791, uint32_t(2)); }); Value y12_59499 = ({ const Value t129792[] = {get(q2_59495, NM(13), SITE(88596)), Value(low9_59497)}; call(PY_59488, undefined, t129792, uint32_t(2)); }); Value g_59500 = ({ const Value t129793 = c2_59483; ({ const Value t129794[] = {Value(0.0), y02_59498, Value(0.0), y12_59499}; invoke(t129793, NM(265), SITE(88597), t129794, uint32_t(4)); }); }); Value mud_59501 = ({ const Value t129795[] = {({ const Value t129796 = L3_59486; ({ const Value t129797[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129796, NM(267), SITE(88598), t129797, uint32_t(1)); }); }), get(L3_59486, NM(274), SITE(88599)), Value(0.3)}; call(mixc16_59485, undefined, t129795, uint32_t(3)); });
(void)({ const Value t129798 = g_59500; ({ const Value t129799[] = {Value(0.0), ({ const Value t129800[] = {({ const Value t129801[] = {get(L3_59486, NM(274), SITE(88600)), WHITE32_59492, Value((0.12 * num(get(L3_59486, NM(263), SITE(88601)))))}; call(mixc16_59485, undefined, t129801, uint32_t(3)); }), Value(0.95)}; call(css12_59484, undefined, t129800, uint32_t(2)); })}; invoke(t129798, NM(43), SITE(88602), t129799, uint32_t(2)); }); });
(void)({ const Value t129802 = g_59500; ({ const Value t129803[] = {Value(0.45), ({ const Value t129804[] = {({ const Value t129805[] = {mud_59501, get(L3_59486, NM(274), SITE(88603)), Value(0.45)}; call(mixc16_59485, undefined, t129805, uint32_t(3)); }), Value(0.94)}; call(css12_59484, undefined, t129804, uint32_t(2)); })}; invoke(t129802, NM(43), SITE(88604), t129803, uint32_t(2)); }); });
(void)({ const Value t129806 = g_59500; ({ const Value t129807[] = {Value(0.66), ({ const Value t129808[] = {mud_59501, Value(0.88)}; call(css12_59484, undefined, t129808, uint32_t(2)); })}; invoke(t129806, NM(43), SITE(88605), t129807, uint32_t(2)); }); });
(void)({ const Value t129809 = g_59500; ({ const Value t129810[] = {Value(1.0), ({ const Value t129811[] = {mud_59501, Value(0.0)}; call(css12_59484, undefined, t129811, uint32_t(2)); })}; invoke(t129809, NM(43), SITE(88606), t129810, uint32_t(2)); }); });
Value a2_59502 = get(q2_59495, NM(100), SITE(88607)); Value b_59503 = get(q2_59495, NM(504), SITE(88608)); double e_59504 = 5.0;
(void)({ const Value t129812 = c2_59483; invoke(t129812, NM(159), SITE(88609), nullptr, uint32_t(0)); });
(void)({ const Value t129813 = c2_59483; ({ const Value t129814[] = {({ const Value t129815[] = {a2_59502, Value(32.0)}; call(PX_59487, undefined, t129815, uint32_t(2)); }), ({ const Value t129816[] = {get(q2_59495, NM(13), SITE(88610)), Value(32.0)}; call(PY_59488, undefined, t129816, uint32_t(2)); })}; invoke(t129813, NM(166), SITE(88611), t129814, uint32_t(2)); }); });
(void)({ const Value t129817 = c2_59483; ({ const Value t129818[] = {({ const Value t129819[] = {add(a2_59502, Value(e_59504)), back5_59496}; call(PX_59487, undefined, t129819, uint32_t(2)); }), y02_59498, ({ const Value t129820[] = {add(a2_59502, Value((e_59504 * 3.0))), back5_59496}; call(PX_59487, undefined, t129820, uint32_t(2)); }), y02_59498}; invoke(t129817, NM(212), SITE(88612), t129818, uint32_t(4)); }); });
(void)({ const Value t129821 = c2_59483; ({ const Value t129822[] = {({ const Value t129823[] = {Value((num(b_59503) - (e_59504 * 3.0))), back5_59496}; call(PX_59487, undefined, t129823, uint32_t(2)); }), y02_59498}; invoke(t129821, NM(165), SITE(88613), t129822, uint32_t(2)); }); });
(void)({ const Value t129824 = c2_59483; ({ const Value t129825[] = {({ const Value t129826[] = {Value((num(b_59503) - e_59504)), back5_59496}; call(PX_59487, undefined, t129826, uint32_t(2)); }), y02_59498, ({ const Value t129827[] = {b_59503, Value(32.0)}; call(PX_59487, undefined, t129827, uint32_t(2)); }), ({ const Value t129828[] = {get(q2_59495, NM(13), SITE(88614)), Value(32.0)}; call(PY_59488, undefined, t129828, uint32_t(2)); })}; invoke(t129824, NM(212), SITE(88615), t129825, uint32_t(4)); }); });
(void)({ const Value t129829 = c2_59483; ({ const Value t129830[] = {({ const Value t129831[] = {Value((num(b_59503) - e_59504)), Value(low9_59497)}; call(PX_59487, undefined, t129831, uint32_t(2)); }), y12_59499, ({ const Value t129832[] = {Value((num(b_59503) - (e_59504 * 3.0))), Value(low9_59497)}; call(PX_59487, undefined, t129832, uint32_t(2)); }), y12_59499}; invoke(t129829, NM(212), SITE(88616), t129830, uint32_t(4)); }); });
(void)({ const Value t129833 = c2_59483; ({ const Value t129834[] = {({ const Value t129835[] = {add(a2_59502, Value((e_59504 * 3.0))), Value(low9_59497)}; call(PX_59487, undefined, t129835, uint32_t(2)); }), y12_59499}; invoke(t129833, NM(165), SITE(88617), t129834, uint32_t(2)); }); });
(void)({ const Value t129836 = c2_59483; ({ const Value t129837[] = {({ const Value t129838[] = {add(a2_59502, Value(e_59504)), Value(low9_59497)}; call(PX_59487, undefined, t129838, uint32_t(2)); }), y12_59499, ({ const Value t129839[] = {a2_59502, Value(32.0)}; call(PX_59487, undefined, t129839, uint32_t(2)); }), ({ const Value t129840[] = {get(q2_59495, NM(13), SITE(88618)), Value(32.0)}; call(PY_59488, undefined, t129840, uint32_t(2)); })}; invoke(t129836, NM(212), SITE(88619), t129837, uint32_t(4)); }); });
(void)({ const Value t129841 = g_59500; set(c2_59483, NM(25), t129841, SITE(88620)); t129841; });
(void)({ const Value t129842 = c2_59483; invoke(t129842, NM(161), SITE(88621), nullptr, uint32_t(0)); });
(void)({ const Value t129843 = c2_59483; invoke(t129843, NM(159), SITE(88622), nullptr, uint32_t(0)); });
{ double i_59505 = 0.0;
for (; (i_59505 < 26.0); (i_59505 = (i_59505 + 1.0))) {
{
Value z_59506 = ({ const Value t129845[] = {Value((low9_59497 + 1.0)), Value((num(back5_59496) - 1.0)), ({ const Value t129846[] = {Value(5.0), Value(i_59505)}; call(G.hash_226, undefined, t129846, uint32_t(2)); })}; call(G.mix3_223, undefined, t129845, uint32_t(3)); }); Value X_59507 = ({ Value t129850 = ({ const Value t129847[] = {add(a2_59502, Value(6.0)), Value((num(b_59503) - 6.0)), ({ const Value t129848[] = {Value(6.0), Value(i_59505)}; call(G.hash_226, undefined, t129848, uint32_t(2)); })}; call(G.mix3_223, undefined, t129847, uint32_t(3)); }); add(t129850, Value((std::sin(({ double t129849 = (num(time_59493) * 0.7); (t129849 + i_59505); })) * 0.8))); }); double w_59508 = ({ double t129852 = ((0.5 + (1.4 * num(({ const Value t129851[] = {Value(7.0), Value(i_59505)}; call(G.hash_226, undefined, t129851, uint32_t(2)); })))) * num(f3_59490)); (t129852 / num(add(z_59506, dz_59491))); }); Value x_59509 = ({ const Value t129853[] = {X_59507, z_59506}; call(PX_59487, undefined, t129853, uint32_t(2)); }); Value y_59510 = ({ const Value t129854[] = {get(q2_59495, NM(13), SITE(88623)), z_59506}; call(PY_59488, undefined, t129854, uint32_t(2)); });
(void)({ const Value t129855 = c2_59483; ({ const Value t129856[] = {Value((num(x_59509) - w_59508)), y_59510}; invoke(t129855, NM(166), SITE(88624), t129856, uint32_t(2)); }); });
(void)({ const Value t129857 = c2_59483; ({ const Value t129858[] = {x_59509, Value((num(y_59510) - 0.9)), add(x_59509, Value(w_59508)), y_59510}; invoke(t129857, NM(212), SITE(88625), t129858, uint32_t(4)); }); });
}
} }
(void)({ const Value t129861 = ({ const Value t129859[] = {({ const Value t129860[] = {get(L3_59486, NM(274), SITE(88626)), WHITE32_59492, Value(0.5)}; call(mixc16_59485, undefined, t129860, uint32_t(3)); }), Value(0.4)}; call(css12_59484, undefined, t129859, uint32_t(2)); }); set(c2_59483, NM(158), t129861, SITE(88627)); t129861; });
(void)({ const double t129862 = 0.8; set(c2_59483, NM(162), Value(t129862), SITE(88628)); t129862; });
(void)({ const Value t129863 = c2_59483; invoke(t129863, NM(163), SITE(88629), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sign 50670
Value w9468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59591 = c[0]; Value X_59592 = c[1]; 
const Value t130007 = K_59591; needObject(t130007); Value c2_59593 = get(t130007, NM(128), SITE(88781)); Value css12_59594 = get(t130007, NM(233), SITE(88782)); Value PX_59595 = get(t130007, NM(296), SITE(88783)); Value PY_59596 = get(t130007, NM(297), SITE(88784)); Value world_59597 = get(t130007, NM(119), SITE(88785)); Value f3_59598 = get(t130007, NM(181), SITE(88786)); Value dz_59599 = get(t130007, NM(285), SITE(88787)); Value L3_59600 = get(t130007, NM(171), SITE(88788)); Value WHITE32_59601 = get(t130007, NM(1023), SITE(88789)); Value BLACK22_59602 = get(t130007, NM(1024), SITE(88790)); double z_59603 = 26.6; double m3_59604 = (num(f3_59598) / num(add(Value(z_59603), dz_59599))); Value x_59605 = ({ const Value t130008[] = {X_59592, Value(z_59603)}; call(PX_59595, undefined, t130008, uint32_t(2)); }); Value y_59606 = ({ const Value t130009[] = {({ const Value t130010 = world_59597; ({ const Value t130011[] = {X_59592}; invoke(t130010, NM(40), SITE(88791), t130011, uint32_t(1)); }); }), Value(z_59603)}; call(PY_59596, undefined, t130009, uint32_t(2)); });
if ((less(x_59605, Value((num(get(get(K_59591, NM(82), SITE(88792)), NM(7), SITE(88793))) - 30.0)), 0) || less(x_59605, add(get(K_59591, NM(300), SITE(88794)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t130013 = ({ const Value t130012[] = {get(K_59591, NM(48), SITE(88795)), Value(0.9)}; call(css12_59594, undefined, t130012, uint32_t(2)); }); set(c2_59593, NM(158), t130013, SITE(88796)); t130013; });
(void)({ const double t130014 = 1.5; set(c2_59593, NM(162), Value(t130014), SITE(88797)); t130014; });
(void)({ const Value t130015 = c2_59593; invoke(t130015, NM(159), SITE(88798), nullptr, uint32_t(0)); });
(void)({ const Value t130016 = c2_59593; ({ const Value t130017[] = {x_59605, y_59606}; invoke(t130016, NM(166), SITE(88799), t130017, uint32_t(2)); }); });
(void)({ const Value t130018 = c2_59593; ({ const Value t130019[] = {x_59605, Value((num(y_59606) - (1.3 * m3_59604)))}; invoke(t130018, NM(165), SITE(88800), t130019, uint32_t(2)); }); });
(void)({ const Value t130020 = c2_59593; invoke(t130020, NM(163), SITE(88801), nullptr, uint32_t(0)); });
double r_59607 = (0.62 * m3_59604); double Y_59608 = (num(y_59606) - (1.75 * m3_59604)); double lum2_59609 = (0.45 + (0.55 * ({ Value t130021 = get(L3_59600, NM(263), SITE(88802)); Jmax(num(t130021), (truthy(get(K_59591, NM(258), SITE(88803))) ? 0.7 : 0.0)); })));
(void)({ const Value t130022 = TX(82); set(c2_59593, NM(156), t130022, SITE(88804)); t130022; });
(void)({ const Value t130023 = c2_59593; invoke(t130023, NM(159), SITE(88805), nullptr, uint32_t(0)); });
{ double i_59610 = 0.0;
for (; (i_59610 < 3.0); (i_59610 = (i_59610 + 1.0))) {
{
double a2_59611 = (((-M_PI) / 2.0) + (({ double t130025 = i_59610; (t130025 * G.TAU27_1480); }) / 3.0));
(void)({ const Value t130026 = c2_59593; const Value t130027 = element(t130026, (truthy(i_59610) ? TX(102) : TX(103))); ({ const Value t130028[] = {add(x_59605, Value((std::cos(a2_59611) * r_59607))), Value((Y_59608 + (std::sin(a2_59611) * r_59607)))}; call(t130027, t130026, t130028, uint32_t(2)); }); });
}
} }
(void)({ const Value t130029 = c2_59593; invoke(t130029, NM(164), SITE(88806), nullptr, uint32_t(0)); });
(void)({ const Value t130031 = ({ const Value t130030[] = {listed({Value((238.0 * lum2_59609)), Value((238.0 * lum2_59609)), Value((232.0 * lum2_59609))})}; call(css12_59594, undefined, t130030, uint32_t(1)); }); set(c2_59593, NM(25), t130031, SITE(88807)); t130031; });
(void)({ const Value t130032 = c2_59593; invoke(t130032, NM(161), SITE(88808), nullptr, uint32_t(0)); });
(void)({ const Value t130034 = ({ const Value t130033[] = {listed({Value((206.0 * lum2_59609)), Value((44.0 * lum2_59609)), Value((38.0 * lum2_59609))})}; call(css12_59594, undefined, t130033, uint32_t(1)); }); set(c2_59593, NM(158), t130034, SITE(88809)); t130034; });
(void)({ const double t130035 = (0.15 * m3_59604); set(c2_59593, NM(162), Value(t130035), SITE(88810)); t130035; });
(void)({ const Value t130036 = c2_59593; invoke(t130036, NM(163), SITE(88811), nullptr, uint32_t(0)); });
(void)({ const Value t130038 = ({ const Value t130037[] = {BLACK22_59602, Value(0.9)}; call(css12_59594, undefined, t130037, uint32_t(2)); }); set(c2_59593, NM(158), t130038, SITE(88812)); t130038; });
(void)({ const double t130039 = Jmax(1.0, (0.07 * m3_59604)); set(c2_59593, NM(162), Value(t130039), SITE(88813)); t130039; });
(void)({ const Value t130040 = c2_59593; invoke(t130040, NM(159), SITE(88814), nullptr, uint32_t(0)); });
for (Walk t130041(listed({Value(0.02), Value(0.2)})); t130041.next();) { Value e_59612 = t130041.now();
{
(void)({ const Value t130042 = c2_59593; ({ const Value t130043[] = {Value((num(x_59605) - (r_59607 * 0.42))), Value((Y_59608 + (r_59607 * num(e_59612))))}; invoke(t130042, NM(166), SITE(88815), t130043, uint32_t(2)); }); });
(void)({ const Value t130044 = c2_59593; ({ const Value t130045[] = {Value((num(x_59605) - (r_59607 * 0.2))), Value((Y_59608 + (r_59607 * (num(e_59612) - 0.14)))), x_59605, Value((Y_59608 + (r_59607 * num(e_59612))))}; invoke(t130044, NM(212), SITE(88816), t130045, uint32_t(4)); }); });
(void)({ const Value t130046 = c2_59593; ({ const Value t130047[] = {add(x_59605, Value((r_59607 * 0.2))), Value((Y_59608 + (r_59607 * num(add(e_59612, Value(0.14)))))), add(x_59605, Value((r_59607 * 0.42))), Value((Y_59608 + (r_59607 * num(e_59612))))}; invoke(t130046, NM(212), SITE(88817), t130047, uint32_t(4)); }); });
}
}
(void)({ const Value t130048 = c2_59593; invoke(t130048, NM(163), SITE(88818), nullptr, uint32_t(0)); });
return undefined;
}
// arc 51168
Value w9504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60087 = c[0]; Value b_60088 = c[1]; Value r_60089 = c[2]; Value u_60090 = c[3]; Value v_60091 = c[4]; Value s2_60092 = c[5]; Value w_60093 = c[6]; 
Value x_60094 = get(self, NM(7), SITE(89399));
(void)({ const Value t130775 = x_60094; invoke(t130775, NM(159), SITE(89400), nullptr, uint32_t(0)); });
(void)({ const Value t130776 = x_60094; ({ const Value t130777[] = {a2_60087, b_60088, r_60089, u_60090, v_60091}; invoke(t130776, NM(175), SITE(89401), t130777, uint32_t(5)); }); });
(void)({ const Value t130778 = self; ({ const Value t130779[] = {s2_60092, w_60093}; invoke(t130778, NM(239), SITE(89402), t130779, uint32_t(2)); }); });
return undefined;
}
// roll 52752
Value w9662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60584 = c[0]; Value kind3_60585 = c[1]; Value X_60586 = c[2]; Value z_60587 = c[3]; Value v_60588 = c[4]; Value ds_60589 = c[5]; Value much2_60590 = c[6]; Value col_60591 = c[7]; Value dir_60592 = c[8]; 
Value rnd5_60593 = get(self, NM(1269), SITE(90133)); Value H6_60594 = element(G.HOW4_1605, kind3_60585); double a2_60595 = std::fabs(num(v_60588)); double q2_60596 = (num(({ const Value t132096[] = {Value(((a2_60595 - 3.0) / 16.0))}; call(G.clamp10_1601, undefined, t132096, uint32_t(1)); })) * num(much2_60590)); Value e_60597 = ({ const Value t132099 = ({ const Value t132097 = get(self, NM(2747), SITE(90134)); ({ const Value t132098[] = {who4_60584}; invoke(t132097, NM(176), SITE(90135), t132098, uint32_t(1)); }); }); truthy(t132099) ? t132099 : listed({call(rnd5_60593, undefined, nullptr, uint32_t(0)), call(rnd5_60593, undefined, nullptr, uint32_t(0))}); });
if ((q2_60596 <= 0.0)) {
return undefined;
}
(void)({ const Value t132100 = e_60597; const Value t132101 = Value(0.0); const Value t132102 = element(t132100, t132101); const Value t132103 = add(t132102, Value(((num(get(H6_60594, NM(665), SITE(90136))) * num(ds_60589)) * q2_60596))); put(t132100, t132101, t132103); t132103; });
(void)({ const Value t132104 = e_60597; const Value t132105 = Value(1.0); const Value t132106 = element(t132104, t132105); const Value t132107 = add(t132106, Value(((num(get(H6_60594, NM(2952), SITE(90137))) * num(ds_60589)) * q2_60596))); put(t132104, t132105, t132107); t132107; });
(void)({ const Value t132108 = get(self, NM(2747), SITE(90138)); ({ const Value t132109[] = {who4_60584, e_60597}; invoke(t132108, NM(179), SITE(90139), t132109, uint32_t(2)); }); });
if (less(get(get(self, NM(2747), SITE(90140)), NM(177), SITE(90141)), Value(80.0), 1)) {
(void)({ const Value t132110 = get(self, NM(2747), SITE(90142)); invoke(t132110, NM(178), SITE(90143), nullptr, uint32_t(0)); });
}
Value put6_60598 = Value(function(w9663, "put6", 2, {rnd5_60593, ds_60589, kind3_60585, Value(a2_60595), H6_60594, X_60586, dir_60592, z_60587, v_60588, col_60591, self}, 2));
for (Walk t132111(listed({Value(0.0), Value(1.0)})); t132111.next();) { Value i_60606 = t132111.now();
{
double n3_60607 = 0.0;
while (less(element(e_60597, i_60606), Value(0.0), 1)) {
{
(void)({ const Value t132112 = e_60597; const Value t132113 = i_60606; const Value t132114 = element(t132112, t132113); const double t132115 = (num(t132114) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0))))))))); put(t132112, t132113, Value(t132115)); t132115; });
(n3_60607 = (n3_60607 + 1.0));
}
}
if (truthy(n3_60607)) {
(void)({ const Value t132116[] = {Value(equal(i_60606, Value(1.0))), Value(Jmin(n3_60607, 9.0))}; call(put6_60598, undefined, t132116, uint32_t(2)); });
}
}
}
return undefined;
}
// lin1 53503
Value w9692(const Call& c) { (void)c;     Value v_60816 = c[0]; 
return Value((less((v_60816 = Value((num(v_60816) / 255.0))), Value(0.04045), 2) ? (num(v_60816) / 12.92) : Jpow((num(add(v_60816, Value(0.055))) / 1.055), 2.4)));
}
// palm 59306
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61429 = c[0]; Value a2_61430 = c[1]; Value b_61431 = c[2]; Value h4_61432 = c[3]; Value t133740 = c[4]; if (t133740.undef()) t133740 = Value(0.0); Value n3_61433 = t133740; 
double lean5_61434 = ((num(({ const Value t133741[] = {n3_61433, Value(71.0)}; call(G.hash_226, undefined, t133741, uint32_t(2)); })) - 0.5) * 0.5); Value X_61435 = add(a2_61430, Value(lean5_61434)); Value Y_61436 = add(b_61431, h4_61432); bool near13_61437 = less(get(P14_61429, NM(235), SITE(91213)), Value(3.0), 1); Value bark2_61438 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t133742 = P14_61429; ({ const Value t133743[] = {listed({listed({Value((num(a2_61430) - 0.27)), b_61431}), listed({Value((num(add(a2_61430, Value((lean5_61434 * 0.5)))) - 0.19)), add(b_61431, Value((num(h4_61432) * 0.5)))}), listed({Value((num(X_61435) - 0.17)), Y_61436}), listed({add(X_61435, Value(0.17)), Y_61436}), listed({add(add(a2_61430, Value((lean5_61434 * 0.5))), Value(0.19)), add(b_61431, Value((num(h4_61432) * 0.5)))}), listed({add(a2_61430, Value(0.27)), b_61431})}), bark2_61438, Value(near13_61437)}; invoke(t133742, NM(245), SITE(91214), t133743, uint32_t(3)); }); });
if (less(get(P14_61429, NM(235), SITE(91215)), Value(9.0), 1)) {
(void)({ const Value t133744 = P14_61429; ({ const Value t133745[] = {({ const Value t133746 = global(NM(154), SITE(91216)); ({ const Value t133747[] = {made(SHAPE(11), {Value(double(i32((num(h4_61432) * 2.2)) | i32(0.0)))}), Value(function(w9812, "", 2, {h4_61432, a2_61430, Value(lean5_61434), b_61431}, 2))}; invoke(t133746, NM(100), SITE(91217), t133747, uint32_t(2)); }); }), ({ const Value t133748 = get(P14_61429, NM(988), SITE(91218)); ({ const Value t133749[] = {G.BLACK2_395, Value(0.28)}; invoke(t133748, NM(233), SITE(91219), t133749, uint32_t(2)); }); }), Value(0.8)}; invoke(t133744, NM(246), SITE(91220), t133745, uint32_t(3)); }); });
}

{ double e_61456 = 0.0;
for (; (e_61456 < 8.0); (e_61456 = (e_61456 + 1.0))) {
(void)({ double t133754 = ((-0.2) + ((1.4 * ({ double t133752 = e_61456; (t133752 + (0.5 * num(({ const Value t133751[] = {n3_61433, Value(e_61456), Value(3.0)}; call(G.hash_226, undefined, t133751, uint32_t(3)); })))); })) / 7.5)); double t133755 = (1.7 + (0.35 * num(({ const Value t133753[] = {n3_61433, Value(e_61456)}; call(G.hash_226, undefined, t133753, uint32_t(2)); })))); f9813(t133754, t133755, listed({Value(58.0), Value(84.0), Value(50.0)}), X_61435, Y_61436, P14_61429); });
} }
(void)({ const Value t133756 = P14_61429; ({ const Value t133757[] = {listed({listed({Value((num(X_61435) - 0.18)), Value((num(Y_61436) - 1.05))}), listed({Value((num(X_61435) - 0.42)), Value((num(Y_61436) - 0.3))}), listed({Value((num(X_61435) - 0.3)), add(Y_61436, Value(0.12))}), listed({add(X_61435, Value(0.3)), add(Y_61436, Value(0.12))}), listed({add(X_61435, Value(0.42)), Value((num(Y_61436) - 0.3))}), listed({add(X_61435, Value(0.18)), Value((num(Y_61436) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_61437)}; invoke(t133756, NM(245), SITE(91221), t133757, uint32_t(3)); }); });
{ double e_61457 = 0.0;
for (; (e_61457 < 9.0); (e_61457 = (e_61457 + 1.0))) {
(void)({ double t133762 = ((-0.12) + ((1.24 * ({ double t133760 = e_61457; (t133760 + (0.5 * num(({ const Value t133759[] = {n3_61433, Value(e_61457), Value(4.0)}; call(G.hash_226, undefined, t133759, uint32_t(3)); })))); })) / 8.5)); double t133763 = (1.9 + (0.4 * num(({ const Value t133761[] = {n3_61433, Value(e_61457), Value(1.0)}; call(G.hash_226, undefined, t133761, uint32_t(3)); })))); f9813(t133762, t133763, listed({Value(78.0), Value(108.0), Value(62.0)}), X_61435, Y_61436, P14_61429); });
} }
return undefined;
}
// woodbridge 59565
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value K_61601 = c[0]; Value i_61602 = c[1]; Value T4_61603 = c[2]; 
Value R3_61604 = ({ const Value t134216[] = {K_61601}; call(G.river3_1763, undefined, t134216, uint32_t(1)); });
if (!truthy(R3_61604)) {
return undefined;
}
double z_61605 = 128.0;
if ((less(({ const Value t134217[] = {get(K_61601, NM(119), SITE(91468)), Value((num(get(i_61602, NM(77), SITE(91469))) - 80.0))}; call(G.far2_477, undefined, t134217, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t134218[] = {get(K_61601, NM(119), SITE(91470)), add(get(i_61602, NM(77), SITE(91471)), Value(80.0))}; call(G.far2_477, undefined, t134218, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_61606 = ({ Value t134219 = get(K_61601, NM(181), SITE(91472)); (num(t134219) / num(add(Value(z_61605), get(K_61601, NM(285), SITE(91473))))); }); Value P14_61607 = ({ const Value t134220[] = {K_61601, ({ Obj* t134221 = object(4); copyInto(t134221, T4_61603); t134221->put(NM(83), ({ const Value t134222 = K_61601; ({ const Value t134223[] = {get(i_61602, NM(77), SITE(91474)), Value(z_61605)}; invoke(t134222, NM(296), SITE(91475), t134223, uint32_t(2)); }); })); t134221->put(NM(8), ({ const Value t134224 = K_61601; ({ const Value t134225[] = {get(R3_61604, NM(422), SITE(91476)), Value(z_61605)}; invoke(t134224, NM(297), SITE(91477), t134225, uint32_t(2)); }); })); t134221->put(NM(235), Value(m3_61606)); Value{t134221}; }), made(SHAPE(183), {Value((less(({ const Value t134226 = T4_61603; ({ const Value t134227[] = {Value(1.0)}; invoke(t134226, NM(126), SITE(91478), t134227, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t134220, uint32_t(3)); }); Value wood4_61608 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_61609 = 92.0;
Value st4_61610 = Value(array());
{ double e_61611 = 0.0;
for (; (e_61611 <= 16.0); (e_61611 = (e_61611 + 1.0))) {
{
double a2_61612 = ((-l_61609) + (((e_61611 * 2.0) * l_61609) / 16.0));
(void)({ const Value t134229 = st4_61610; ({ const Value t134230[] = {listed({listed({Value(a2_61612), Value((-1.0))}), listed({Value(a2_61612), Value(2.6)})}), listed({listed({Value((a2_61612 + 1.2)), Value((-1.0))}), listed({Value((a2_61612 + 1.2)), Value(2.6)})})}; invoke(t134229, NM(2), SITE(91479), t134230, uint32_t(2)); }); });
}
} }
(void)({ const Value t134231 = P14_61607; ({ const Value t134232[] = {st4_61610, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_61606)))}; invoke(t134231, NM(246), SITE(91480), t134232, uint32_t(3)); }); });
for (Walk t134233(listed({Value((-1.0)), Value(1.0)})); t134233.next();) { Value d_61613 = t134233.now();
{
(void)({ const Value t134234 = P14_61607; ({ const Value t134235[] = {listed({listed({Value((num(d_61613) * (l_61609 - 2.0))), Value((-1.0))}), listed({Value((num(d_61613) * (l_61609 - 2.0))), Value(2.4)}), listed({Value((num(d_61613) * (l_61609 + 22.0))), Value(1.6)}), listed({Value((num(d_61613) * (l_61609 + 30.0))), Value((-1.0))})}), G.STONE2_1766}; invoke(t134234, NM(245), SITE(91481), t134235, uint32_t(2)); }); });
(void)({ const Value t134236 = P14_61607; ({ const Value t134237[] = {Value((num(d_61613) * (l_61609 + 9.0))), Value(1.8), Value(12.0), TX(82), add(Value(2.0), d_61613)}; invoke(t134236, NM(261), SITE(91482), t134237, uint32_t(5)); }); });
(void)({ const Value t134238 = P14_61607; ({ const Value t134239[] = {Value((num(d_61613) * (l_61609 + 18.0))), Value(1.4), Value(9.0), TX(82), Value(4.0)}; invoke(t134238, NM(261), SITE(91483), t134239, uint32_t(5)); }); });
}
}
(void)({ const Value t134240 = P14_61607; ({ const Value t134241[] = {Value((-l_61609)), Value(2.5), Value((2.0 * l_61609)), Value(1.3), wood4_61608}; invoke(t134240, NM(82), SITE(91484), t134241, uint32_t(5)); }); });
(void)({ const Value t134242 = P14_61607; ({ const Value t134243[] = {Value((-l_61609)), Value(3.8), Value((2.0 * l_61609)), Value(1.5), ({ const Value t134244 = K_61601; ({ const Value t134245[] = {({ const Value t134246 = K_61601; ({ const Value t134247[] = {({ const Value t134248 = get(K_61601, NM(171), SITE(91485)); ({ const Value t134249[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t134248, NM(267), SITE(91486), t134249, uint32_t(1)); }); }), G.WARM4_394, Value((0.45 * num(({ const Value t134250 = get(K_61601, NM(171), SITE(91487)); ({ const Value t134251[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t134250, NM(101), SITE(91488), t134251, uint32_t(4)); }); }))))}; invoke(t134246, NM(234), SITE(91489), t134247, uint32_t(3)); }); })}; invoke(t134244, NM(233), SITE(91490), t134245, uint32_t(1)); }); }), Value(false)}; invoke(t134242, NM(82), SITE(91491), t134243, uint32_t(6)); }); });
(void)({ const Value t134252 = P14_61607; ({ const Value t134253[] = {({ const Value t134254 = global(NM(154), SITE(91492)); ({ const Value t134255[] = {made(SHAPE(11), {Value(47.0)}), Value(function(w9832, "", 2, {Value(l_61609)}, 2))}; invoke(t134254, NM(100), SITE(91493), t134255, uint32_t(2)); }); }), wood4_61608, Value(1.0)}; invoke(t134252, NM(246), SITE(91494), t134253, uint32_t(3)); }); });
(void)({ const Value t134256 = P14_61607; ({ const Value t134257[] = {listed({listed({Value(((-l_61609) - 1.0)), Value(5.1)}), listed({Value(((-l_61609) + 0.6)), Value(7.9)}), listed({Value((l_61609 - 0.6)), Value(7.9)}), listed({Value((l_61609 + 1.0)), Value(5.1)})}), ({ const Value t134258 = P14_61607; ({ const Value t134259[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134258, NM(249), SITE(91495), t134259, uint32_t(1)); }); })}; invoke(t134256, NM(245), SITE(91496), t134257, uint32_t(2)); }); });
if ((less(get(K_61601, NM(332), SITE(91497)), Value(0.3), 0) && less(get(K_61601, NM(276), SITE(91498)), Value(0.5), 0))) {
{ double e_61616 = 0.0;
for (; (e_61616 < 46.0); (e_61616 = (e_61616 + 1.0))) {
(void)({ const Value t134261 = P14_61607; ({ const Value t134262[] = {Value((((-l_61609) + 1.0) + (e_61616 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t134263 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t134263, double(i32(e_61616) & i32(1.0))); }), Value(false)}; invoke(t134261, NM(82), SITE(91499), t134262, uint32_t(6)); }); });
} }
}
(void)({ const Value t134264 = P14_61607; ({ const Value t134265[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t134264, NM(255), SITE(91500), t134265, uint32_t(5)); }); });
(void)({ const Value t134266 = P14_61607; ({ const Value t134267[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t134268 = P14_61607; ({ const Value t134269[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134268, NM(249), SITE(91501), t134269, uint32_t(1)); }); })}; invoke(t134266, NM(245), SITE(91502), t134267, uint32_t(2)); }); });
(void)({ const Value t134270 = P14_61607; ({ const Value t134271[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_61602, NM(106), SITE(91503))}; invoke(t134270, NM(254), SITE(91504), t134271, uint32_t(9)); }); });
(void)({ const Value t134272 = P14_61607; ({ const Value t134273[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t134272, NM(252), SITE(91505), t134273, uint32_t(3)); }); });
{ double e_61617 = 0.0;
for (; (e_61617 < 5.0); (e_61617 = (e_61617 + 1.0))) {
{
double a2_61618 = ({ double t134276 = ((-70.0) + (e_61617 * 8.0)); (t134276 + (2.0 * std::sin(({ double t134275 = (num(get(K_61601, NM(123), SITE(91506))) * 0.2); (t134275 + e_61617); })))); });
(void)({ const Value t134277 = P14_61607; ({ const Value t134278[] = {listed({listed({Value(a2_61618), Value(0.0)}), listed({Value((a2_61618 + 0.3)), Value(0.5)}), listed({Value((a2_61618 + 1.0)), Value(0.45)}), listed({Value((a2_61618 + 1.1)), Value(1.1)}), listed({Value((a2_61618 + 1.4)), Value(0.9)}), listed({Value((a2_61618 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t134277, NM(245), SITE(91507), t134278, uint32_t(3)); }); });
}
} }
(void)({ const Value t134279[] = {K_61601, P14_61607, Value((-l_61609)), Value(l_61609), Value(3.0)}; call(G.mirror_405, undefined, t134279, uint32_t(5)); });
return undefined;
}
// way3 59958
Value f9862(double e_61875, double v_61876, Value o_61877, Value M7_61863) { Globals& G = *now_; 
Value a2_61878 = element(M7_61863, e_61875); Value b_61879 = element(M7_61863, (e_61875 + 1.0)); double k_61880 = (1.0 - v_61876);
return listed({Value(({ double t135056 = ({ double t135052 = (num(get(a2_61878, NM(7), SITE(91991))) * k_61880); (t135052 + (num(get(b_61879, NM(7), SITE(91992))) * v_61876)); }); (t135056 + (num(o_61877) * num(({ const Value t135053[] = {Value(({ Value t135054 = get(a2_61878, NM(4), SITE(91993)); (num(t135054) * num(get(a2_61878, NM(235), SITE(91994)))); })), Value(({ Value t135055 = get(b_61879, NM(4), SITE(91995)); (num(t135055) * num(get(b_61879, NM(235), SITE(91996)))); })), Value(v_61876)}; call(G.mix3_223, undefined, t135053, uint32_t(3)); })))); })), ({ Value t135063 = ({ const Value t135057[] = {Value(({ Value t135059 = get(a2_61878, NM(8), SITE(91997)); (num(t135059) - ({ Value t135058 = get(a2_61878, NM(182), SITE(91998)); (num(t135058) * num(get(a2_61878, NM(235), SITE(91999)))); })); })), Value(({ Value t135061 = get(b_61879, NM(8), SITE(92000)); (num(t135061) - ({ Value t135060 = get(b_61879, NM(182), SITE(92001)); (num(t135060) * num(get(b_61879, NM(235), SITE(92002)))); })); })), Value(v_61876)}; call(G.mix3_223, undefined, t135057, uint32_t(3)); }); add(t135063, Value(((((4.0 * v_61876) * k_61880) * 2.2) * num(({ const Value t135062[] = {get(a2_61878, NM(235), SITE(92003)), get(b_61879, NM(235), SITE(92004)), Value(v_61876)}; call(G.mix3_223, undefined, t135062, uint32_t(3)); }))))); })});
}
// function 60043
Value w9865(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61909 = c.fn->held_()[0]; const Value K_61908 = c.fn->held_()[1];  Value q2_61918 = c[0]; 
return Value(Jmax(4.0, ({ Value t135152 = element(q2_61918, 1.0); (num(t135152) - ({ double t135151 = ({ double t135150 = (14.0 + (56.0 * num(({ const Value t135149[] = {get(i_61909, NM(106), SITE(92053)), Value(Jround(num(element(q2_61918, 0.0)))), Value(9.0)}; call(G.hash_226, undefined, t135149, uint32_t(3)); })))); (t135150 * num(get(K_61908, NM(332), SITE(92054)))); }); (t135151 * ((std::fabs(num(element(q2_61918, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// swisslake 60515
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62188 = c[0]; Value X_62189 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t135866[] = {sd_62188, Value(1422.0), Value((num(X_62189) / 3000.0))}; call(G.noise_227, undefined, t135866, uint32_t(3)); })))));
}
// jags 60516
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62192 = c[0]; Value k_62193 = c[1]; Value X_62194 = c[2]; Value z_62195 = c[3]; 
return Value(({ double t135870 = (Jmax(0.0, num(({ const Value t135868[] = {sd_62192, add(Value(1664.0), k_62193), Value((num(X_62194) / (num(z_62195) * 0.055)))}; call(G.noise_227, undefined, t135868, uint32_t(3)); }))) * 1.5); (t135870 + (0.5 * num(({ const Value t135869[] = {sd_62192, add(Value(1666.0), k_62193), Value((num(X_62194) / (num(z_62195) * 0.02)))}; call(G.noise_227, undefined, t135869, uint32_t(3)); })))); }));
}
// middle 60779
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value world_62403 = c[0]; Value t_62404 = c[1]; 
if (truthy(get(t_62404, NM(94), SITE(92721)))) {
return null;
}
Value look7_62405 = ({ const Value t136231[] = {world_62403, Value((num(({ Value t136232 = get(t_62404, NM(77), SITE(92722)); add(t136232, get(t_62404, NM(75), SITE(92723))); })) / 2.0))}; call(G.lookOf4_1831, undefined, t136231, uint32_t(2)); }); bool chalet2_62406 = equal(look7_62405, TX(1879)); double G16_62407 = (chalet2_62406 ? 15.5 : 60.0); double g_62408 = Jround(((num(({ Value t136233 = get(t_62404, NM(77), SITE(92724)); add(t136233, get(t_62404, NM(75), SITE(92725))); })) / 2.0) / G16_62407)); double A3_62409 = (g_62408 * G16_62407); Value l_62410 = ({ const Value t136234 = world_62403; ({ const Value t136235[] = {Value((A3_62409 - 3000.0)), Value((A3_62409 + 3000.0))}; invoke(t136234, NM(74), SITE(92726), t136235, uint32_t(2)); }); });
if (chalet2_62406) {
{
const Value t136236 = listOf(f29(world_62403, t_62404)); Value a2_62413 = element(t136236, 0.0); Value b_62414 = element(t136236, 1.0);
return (truthy(({ const bool t136238 = (less(Value(A3_62409), a2_62413, 1) && less(Value(A3_62409), b_62414, 0)); !t136238 ? Value(t136238) : ({ const Value t136237[] = {l_62410, Value((A3_62409 + 7.0)), Value(22.0)}; call(G.clear_313, undefined, t136237, uint32_t(3)); }); })) ? made(SHAPE(1590), {TX(7258), Value(1.0), Value(A3_62409), Value(94.0), Value(std::fabs(g_62408))}) : null);
}
}
if (truthy(({ const Value t136244 = ({ const Value t136242 = ({ const Value t136241 = get(get(({ const Value t136239 = world_62403; ({ const Value t136240[] = {Value(A3_62409)}; invoke(t136239, NM(87), SITE(92727), t136240, uint32_t(1)); }); }), NM(90), SITE(92728)), NM(1510), SITE(92729)); truthy(t136241) ? t136241 : Value(less(Value(A3_62409), add(get(t_62404, NM(77), SITE(92730)), Value(90.0)), 2)); }); truthy(t136242) ? t136242 : Value(((A3_62409 + G16_62407) >= (num(get(t_62404, NM(75), SITE(92731))) - 110.0))); }); truthy(t136244) ? t136244 : Value(!truthy(({ const Value t136243[] = {l_62410, Value((A3_62409 + (G16_62407 / 2.0))), Value(46.0)}; call(G.clear_313, undefined, t136243, uint32_t(3)); }))); }))) {
return null;
}
Value what_62411 = ({ const Value t136245 = element(made(SHAPE(1591), {TX(7259), TX(1874)}), look7_62405); truthy(t136245) ? t136245 : TX(7258); }); bool lift6_62412 = equal(what_62411, TX(1874));
return made(SHAPE(1592), {what_62411, Value((A3_62409 + (lift6_62412 ? 22.0 : 8.0))), Value((lift6_62412 ? 74.0 : 92.0)), Value(double(i32(g_62408) & i32(1023.0))), Value(g_62408)});
}
// species 61028
Value w9992(const Call& c) { (void)c;     Value r_62460 = c[0]; 
return (less(r_62460, Value(0.5), 0) ? listed({TX(105), Value(9.0), Value(18.0)}) : (less(r_62460, Value(0.8), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62460, Value(0.9), 0) ? listed({TX(7356), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// function 61110
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value e_62469 = c[0]; 
return ({ const Value t136312 = ({ const Value t136311[] = {e_62469}; call(G.open3_1842, undefined, t136311, uint32_t(1)); }); !truthy(t136312) ? t136312 : Value(less(get(get(e_62469, NM(120), SITE(92807)), NM(40), SITE(92808)), Value(2150.0), 0)); });
}
// one3 61149
Value w10007(const Call& c) { (void)c;     Value K_62477 = c[0]; Value q2_62478 = c[1]; Value d_62479 = c[2]; Value o_62480 = c[3]; Value t136313 = c[4]; if (t136313.undef()) t136313 = Value(0.0); Value i_62481 = t136313; 
return ({ const Value t136314 = K_62477; ({ const Value t136315[] = {add(get(q2_62478, NM(77), SITE(92821)), d_62479), get(q2_62478, NM(108), SITE(92822)), ({ Obj* t136316 = object(2); copyInto(t136316, ({ const Value t136317 = K_62477; ({ const Value t136318[] = {add(Value((num(get(q2_62478, NM(110), SITE(92823))) * 3.0)), i_62481)}; invoke(t136317, NM(353), SITE(92824), t136318, uint32_t(1)); }); })); copyInto(t136316, o_62480); Value{t136316}; })}; invoke(t136314, NM(125), SITE(92825), t136315, uint32_t(3)); }); });
}
// skirack 61615
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value K_62764 = c[0]; Value q2_62765 = c[1]; Value T4_62766 = c[2]; 
if (!truthy(({ const Value t136964[] = {K_62764}; call(G.snowy3_1858, undefined, t136964, uint32_t(1)); }))) {
return undefined;
}
Value P14_62767 = f126(K_62764, T4_62766, undefined);
(void)({ const Value t136965 = P14_62767; ({ const Value t136966[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t136965, NM(246), SITE(93210), t136966, uint32_t(3)); }); });
{ double e_62768 = 0.0;
for (; (e_62768 < 11.0); (e_62768 = (e_62768 + 1.0))) {
(void)({ const Value t136968 = P14_62767; ({ const Value t136969[] = {listed({listed({listed({Value(((-2.7) + (e_62768 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_62768 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_62768 * 0.5))), Value(1.85)})})}), ({ Value t136970 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t136970, double(i32(e_62768) & i32(3.0))); }), Value(1.6)}; invoke(t136968, NM(246), SITE(93211), t136969, uint32_t(3)); }); });
} }
if (truthy(({ const Value t136971[] = {K_62764}; call(G.out4_1856, undefined, t136971, uint32_t(1)); }))) {
(void)({ const Value t136972[] = {K_62764, q2_62765, Value(4.0), made(SHAPE(1304), {Value((-1.0)), TX(628), Value(3.0), TX(6587)})}; call(G.one3_1859, undefined, t136972, uint32_t(4)); });
}
return undefined;
}
// loads 61924
Value w10080(const Call& c) { (void)c;     Value k_62825 = c[0]; Value e_62826 = c[1]; 
return element((less(get(e_62826, NM(332), SITE(93234)), Value(0.3), 1) ? made(SHAPE(1612), {listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(4.0)}), listed({TX(7394), Value(1.0)}), listed({TX(256), Value((truthy(get(e_62826, NM(1398), SITE(93232))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(51), Value(4.0)}), listed({TX(7394), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(1.0)}), listed({TX(7394), Value(0.6)}), listed({TX(256), Value((truthy(get(e_62826, NM(1398), SITE(93233))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7394), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7394), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(3.0)}), listed({TX(51), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(1.0)}), listed({TX(51), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1613), {listed({listed({listed({TX(2578), Value(4.0)}), listed({TX(51), Value(3.0)}), listed({TX(7395), Value(0.6)}), listed({TX(7396), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2578), Value(3.0)}), listed({TX(51), Value(3.0)}), listed({TX(7395), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2578), Value(3.0)}), listed({TX(51), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2578), Value(1.0)}), listed({TX(7396), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7396), Value(1.0)}), listed({TX(2578), Value(1.0)}), listed({TX(7395), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2578), Value(1.0)}), listed({TX(7396), Value(1.0)}), listed({TX(7395), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2578), Value(1.0)})}), Value(0.12)})})), k_62825);
}
// post 63303
Value w10195(const Call& c) { (void)c;     Value K_63472 = c[0]; Value P14_63473 = c[1]; Value a2_63474 = c[2]; Value h4_63475 = c[3]; 
double w_63476 = Jmax((1.4 / num(get(P14_63473, NM(235), SITE(94438)))), 0.09);
(void)({ const Value t138995 = P14_63473; ({ const Value t138996[] = {Value((num(a2_63474) - (w_63476 / 2.0))), Value(0.0), Value(w_63476), h4_63475, ({ const Value t138997 = K_63472; ({ const Value t138998[] = {({ const Value t138999 = K_63472; ({ const Value t139000[] = {({ const Value t139001 = get(K_63472, NM(171), SITE(94439)); ({ const Value t139002[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t139001, NM(267), SITE(94440), t139002, uint32_t(1)); }); }), get(get(K_63472, NM(171), SITE(94441)), NM(78), SITE(94442)), Value(0.15)}; invoke(t138999, NM(234), SITE(94443), t139000, uint32_t(3)); }); })}; invoke(t138997, NM(233), SITE(94444), t138998, uint32_t(1)); }); })}; invoke(t138995, NM(82), SITE(94445), t138996, uint32_t(5)); }); });
return undefined;
}
// species 64997
Value w10343(const Call& c) { (void)c;     Value r_64098 = c[0]; Value d_64099 = c[1]; Value H6_64100 = c[2]; 
return (less(r_64098, Value(0.66), 0) ? listed({TX(7722), Value(9.0), Value(19.0)}) : (less(r_64098, Value(0.84), 0) ? listed({TX(105), Value(9.0), Value(20.0)}) : (less(r_64098, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.7), Value(2.6)}))));
}
// edge3 65255
Value w10354(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64118 = c[0]; Value X_64119 = c[1]; 
Value q2_64120 = ({ Value t140297 = ({ const Value t140295[] = {sd_64118, Value(1961.0), Value((num(X_64119) / 760.0))}; call(G.noise_227, undefined, t140295, uint32_t(3)); }); add(t140297, Value((0.35 * num(({ const Value t140296[] = {sd_64118, Value(1962.0), Value((num(X_64119) / 190.0))}; call(G.noise_227, undefined, t140296, uint32_t(3)); }))))); });
return Value((less(q2_64120, Value((-0.34)), 1) ? 56.0 : ({ double t140300 = (56.0 + (290.0 * num(({ const Value t140298[] = {Value(((-0.34) - num(q2_64120))), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t140298, uint32_t(3)); })))); (t140300 + (14.0 * num(({ const Value t140299[] = {sd_64118, Value(1963.0), Value((num(X_64119) / 60.0))}; call(G.noise_227, undefined, t140299, uint32_t(3)); })))); })));
}
// day6 65700
Value w10379(const Call& c) { (void)c;     Value K_64211 = c[0]; 
return Value((less(get(get(K_64211, NM(171), SITE(95286)), NM(352), SITE(95287)), Value((-3.0)), 1) && less(get(get(K_64211, NM(120), SITE(95288)), NM(103), SITE(95289)), Value(0.3), 0)));
}
// cars2 65712
Value w10382(const Call& c) { (void)c;     Value K_64219 = c[0]; Value i_64220 = c[1]; Value z_64221 = c[2]; Value l_64222 = c[3]; 
for (Walk t140407(l_64222); t140407.next();) { const Value t140408 = listOf(t140407.now()); Value d_64223 = element(t140408, 0.0); Value k_64224 = element(t140408, 1.0); Value paint4_64225 = element(t140408, 2.0); Value t140409 = element(t140408, 3.0); if (t140409.undef()) t140409 = Value(1.0); Value dir_64226 = t140409; Value t140410 = element(t140408, 4.0); if (t140410.undef()) t140410 = Value(4.7); Value len2_64227 = t140410;
(void)({ const Value t140411 = K_64219; ({ const Value t140412[] = {made(SHAPE(434), {k_64224, add(get(i_64220, NM(77), SITE(95299)), d_64223), dir_64226, Value(0.0), len2_64227, paint4_64225, Value(0.0), Value(1.0), Value(true)}), z_64221, Value(function(w10383, "", 1, {K_64219, z_64221}, 2))}; invoke(t140411, NM(1476), SITE(95300), t140412, uint32_t(3)); }); });
}
return undefined;
}
// function 66785
Value w10484(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64899 = c.fn->held_()[0]; const Value T4_64901 = c.fn->held_()[1]; const Value i_64900 = c.fn->held_()[2];   
Value P14_64902 = ({ const Value t142335[] = {K_64899, T4_64901}; call(G.kit3_2042, undefined, t142335, uint32_t(2)); }); Value q2_64903 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t142336 = P14_64902; ({ const Value t142337[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_64903}; invoke(t142336, NM(245), SITE(96461), t142337, uint32_t(2)); }); });
(void)({ const Value t142338 = P14_64902; ({ const Value t142339[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t142338, NM(250), SITE(96462), t142339, uint32_t(2)); }); });
(void)({ const Value t142340 = P14_64902; ({ const Value t142341[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t142342 = K_64899; ({ const Value t142343[] = {({ const Value t142344 = K_64899; ({ const Value t142345[] = {({ const Value t142346 = get(K_64899, NM(171), SITE(96463)); ({ const Value t142347[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t142346, NM(267), SITE(96464), t142347, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t142348 = get(K_64899, NM(171), SITE(96465)); ({ const Value t142349[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t142348, NM(101), SITE(96466), t142349, uint32_t(4)); }); }))))}; invoke(t142344, NM(234), SITE(96467), t142345, uint32_t(3)); }); })}; invoke(t142342, NM(233), SITE(96468), t142343, uint32_t(1)); }); })}; invoke(t142340, NM(245), SITE(96469), t142341, uint32_t(2)); }); });
(void)({ const Value t142350 = P14_64902; ({ const Value t142351[] = {({ const Value t142352 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t142353[] = {Value(function(w10485, "", 1, {}, 2))}; invoke(t142352, NM(16), SITE(96470), t142353, uint32_t(1)); }); }), q2_64903, Value(1.2)}; invoke(t142350, NM(246), SITE(96471), t142351, uint32_t(3)); }); });
(void)({ const Value t142354 = P14_64902; ({ const Value t142355[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_64903}; invoke(t142354, NM(82), SITE(96472), t142355, uint32_t(5)); }); });
(void)({ const Value t142356 = P14_64902; ({ const Value t142357[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_64902, NM(239), SITE(96473)), Value(1.0)}; invoke(t142356, NM(246), SITE(96474), t142357, uint32_t(3)); }); });
(void)({ const Value t142358 = P14_64902; ({ const Value t142359[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142358, NM(257), SITE(96475), t142359, uint32_t(4)); }); });
{
double u_64906 = (Jmod(num(get(K_64899, NM(123), SITE(96476))), 5.0) / 5.0); double v_64907 = Jpow(Jmax(0.0, std::cos((u_64906 * G.TAU7_392))), 10.0);
(void)({ const Value t142360 = P14_64902; ({ const Value t142361[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_64907) + 1.0)), ((u_64906 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_64907))}; invoke(t142360, NM(259), SITE(96477), t142361, uint32_t(5)); }); });
}
(void)({ const Value t142362 = P14_64902; ({ const Value t142363[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_64903, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t142362, NM(151), SITE(96478), t142363, uint32_t(8)); }); });
(void)({ const Value t142364 = P14_64902; ({ const Value t142365[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_64900, NM(106), SITE(96479))}; invoke(t142364, NM(254), SITE(96480), t142365, uint32_t(9)); }); });
(void)({ const Value t142366 = P14_64902; ({ const Value t142367[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_64902, NM(239), SITE(96481)), Value(1.2)}; invoke(t142366, NM(246), SITE(96482), t142367, uint32_t(3)); }); });
double s2_64904 = (0.3 * std::sin((num(get(K_64899, NM(123), SITE(96483))) * 1.4)));
(void)({ const Value t142368 = P14_64902; ({ const Value t142369[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_64904))}), listed({Value(19.0), Value((7.4 + s2_64904))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t142368, NM(245), SITE(96484), t142369, uint32_t(2)); }); });
(void)({ const Value t142370[] = {P14_64902, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2057, undefined, t142370, uint32_t(4)); });
return undefined;
}
// haybarn 67031
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value K_65061 = c[0]; Value i_65062 = c[1]; Value T4_65063 = c[2]; 
Value P14_65064 = ({ const Value t142786[] = {K_65061, T4_65063, made(SHAPE(183), {Value((less(({ const Value t142787 = T4_65063; ({ const Value t142788[] = {Value(1.0)}; invoke(t142787, NM(126), SITE(96705), t142788, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142786, uint32_t(3)); }); double h4_65065 = (truthy(Jmod(num(get(i_65062, NM(106), SITE(96706))), 3.0)) ? 7.0 : 5.0);

(void)f10509((-15.0), 0.0, 24.0, h4_65065, P14_65064);
(void)({ const Value t142789 = P14_65064; ({ const Value t142790[] = {({ const Value t142793 = ({ const Value t142791 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t142792[] = {Value(0.0), Value(4.0)}; invoke(t142791, NM(211), SITE(96707), t142792, uint32_t(2)); }); }); ({ const Value t142794[] = {Value(function(w10510, "", 1, {}, 2))}; invoke(t142793, NM(16), SITE(96708), t142794, uint32_t(1)); }); }), get(P14_65064, NM(239), SITE(96709)), Value(1.6)}; invoke(t142789, NM(246), SITE(96710), t142790, uint32_t(3)); }); });
(void)({ const Value t142795 = P14_65064; ({ const Value t142796[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t142797 = P14_65064; ({ const Value t142798[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t142797, NM(249), SITE(96711), t142798, uint32_t(1)); }); })}; invoke(t142795, NM(245), SITE(96712), t142796, uint32_t(2)); }); });
(void)f10509(16.0, 0.0, 14.4, 4.8, P14_65064);
(void)({ const Value t142799 = P14_65064; ({ const Value t142800[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t142799, NM(245), SITE(96713), t142800, uint32_t(2)); }); });
{ double e_65075 = 0.0;
for (; (e_65075 < 5.0); (e_65075 = (e_65075 + 1.0))) {
(void)({ const Value t142802 = P14_65064; ({ const Value t142803[] = {Value(((-26.0) + (e_65075 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t142802, NM(231), SITE(96714), t142803, uint32_t(4)); }); });
} }
(void)({ const Value t142804 = K_65061; ({ const Value t142805[] = {made(SHAPE(434), {TX(1284), add(get(i_65062, NM(77), SITE(96715)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t142806 = G.PAINT_2052; element(t142806, Jmod(num(get(i_65062, NM(106), SITE(96716))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65062, NM(108), SITE(96717))) - 1.0)), Value(function(w10511, "", 1, {K_65061, i_65062}, 2))}; invoke(t142804, NM(1476), SITE(96718), t142805, uint32_t(3)); }); });
(void)({ const Value t142807[] = {K_65061, i_65062, Value((num(get(i_65062, NM(108), SITE(96719))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1652), {TX(625), Value(2.0), Value(1.0)})})})}; call(G.people3_2048, undefined, t142807, uint32_t(4)); });
return undefined;
}
// gardeners 67703
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_65511 = c[0]; Value q2_65512 = c[1]; Value T4_65513 = c[2]; 
Value P14_65514 = f126(K_65511, T4_65513, undefined);
(void)({ const Value t143848[] = {K_65511, q2_65512, Value((-5.0)), TX(1284), Value(5.4), TX(6541)}; call(G.lying2_2073, undefined, t143848, uint32_t(6)); });
for (Walk t143849(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t143849.next();) { const Value t143850 = listOf(t143849.now()); Value a2_65515 = element(t143850, 0.0); Value h4_65516 = element(t143850, 1.0);
{ double e_65517 = 0.0;
for (; (e_65517 < 5.0); (e_65517 = (e_65517 + 1.0))) {
(void)({ const Value t143852 = P14_65514; ({ const Value t143853[] = {listed({listed({listed({a2_65515, Value(0.0)}), listed({add(a2_65515, Value(((e_65517 - 2.0) * 0.34))), Value((num(h4_65516) * (1.0 - (std::fabs((e_65517 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t143852, NM(246), SITE(97430), t143853, uint32_t(3)); }); });
} }
}
(void)({ const Value t143854[] = {K_65511, q2_65512, Value(1.2), made(SHAPE(1679), {TX(625), TX(626), Value(1.0), Value(2.0), TX(6625)})}; call(G.one4_2068, undefined, t143854, uint32_t(4)); });
(void)({ const Value t143855[] = {K_65511, q2_65512, Value(6.6), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6625)}), Value(1.0)}; call(G.one4_2068, undefined, t143855, uint32_t(5)); });
return undefined;
}
// hoops 67711
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value K_65518 = c[0]; Value q2_65519 = c[1]; Value T4_65520 = c[2]; 
Value P14_65521 = f126(K_65518, T4_65520, undefined); double u_65522 = Jmod((num(get(K_65518, NM(123), SITE(97431))) * 0.5), 1.0); Value a2_65523 = ({ const Value t143856[] = {Value((-1.6)), Value(2.3), ({ const Value t143857[] = {Value(u_65522), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t143857, uint32_t(3)); })}; call(G.mix3_223, undefined, t143856, uint32_t(3)); }); double b_65524 = ((u_65522 < 0.5) ? (1.6 + ({ double t143860 = (7.4 * num(({ const Value t143858[] = {Value(u_65522), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t143858, uint32_t(3)); }))); (t143860 * (1.0 - (0.62 * num(({ const Value t143859[] = {Value(u_65522), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t143859, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_65522 - 0.5) * 9.0))) * 2.7) * (1.4 - u_65522)));
(void)({ const Value t143861 = P14_65521; ({ const Value t143862[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_65521, NM(239), SITE(97432)), Value(1.6)}; invoke(t143861, NM(246), SITE(97433), t143862, uint32_t(3)); }); });
(void)({ const Value t143863 = P14_65521; ({ const Value t143864[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t143863, NM(82), SITE(97434), t143864, uint32_t(5)); }); });
(void)({ const Value t143865 = P14_65521; ({ const Value t143866[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t143865, NM(246), SITE(97435), t143866, uint32_t(3)); }); });
(void)({ const Value t143867 = P14_65521; ({ const Value t143868[] = {a2_65523, Value(b_65524), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t143867, NM(231), SITE(97436), t143868, uint32_t(5)); }); });
(void)({ const Value t143869[] = {K_65518, q2_65519, Value((-2.0)), made(SHAPE(1680), {Value(1.0), ((u_65522 < 0.3) ? TX(959) : TX(61)), Value(0.9)})}; call(G.one4_2068, undefined, t143869, uint32_t(4)); });
(void)({ const Value t143870[] = {K_65518, q2_65519, Value(0.6), made(SHAPE(1678), {Value((-1.0)), Value(0.86), TX(625)}), Value(1.0)}; call(G.one4_2068, undefined, t143870, uint32_t(5)); });
return undefined;
}
// muledeer 67856
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value K_65593 = c[0]; Value q2_65594 = c[1]; Value T4_65595 = c[2]; 
(void)({ const Value t144082[] = {K_65593, q2_65594, (less(({ const Value t144083 = T4_65595; ({ const Value t144084[] = {Value(2.0)}; invoke(t144083, NM(126), SITE(97550), t144084, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1828) : TX(1827)), Value((2.0 + double(i32((num(({ const Value t144085 = T4_65595; ({ const Value t144086[] = {Value(1.0)}; invoke(t144085, NM(126), SITE(97551), t144086, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1686), {TX(1827), listed({TX(7797), TX(7828)}), Value(0.86)})}; call(G.flock_2078, undefined, t144082, uint32_t(6)); });
return undefined;
}
// blackbear 67859
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value K_65596 = c[0]; Value q2_65597 = c[1]; Value T4_65598 = c[2]; 
Value g_65599 = ({ const Value t144087[] = {K_65596, Value(16.0), Value(0.5), ({ const Value t144088 = T4_65598; ({ const Value t144089[] = {Value(1.0)}; invoke(t144088, NM(126), SITE(97552), t144089, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t144087, uint32_t(4)); }); double n3_65600 = (less(({ const Value t144090 = T4_65598; ({ const Value t144091[] = {Value(2.0)}; invoke(t144090, NM(126), SITE(97553), t144091, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t144092 = K_65596; ({ const Value t144093[] = {TX(7628), ({ Value t144094 = get(q2_65597, NM(77), SITE(97554)); add(t144094, get(g_65599, NM(7), SITE(97555))); }), get(q2_65597, NM(108), SITE(97556)), made(SHAPE(1608), {({ const Value t144095 = get(g_65599, NM(114), SITE(97557)); truthy(t144095) ? t144095 : Value(1.0); }), Value((num(get(K_65596, NM(123), SITE(97558))) * 2.2)), TX(7829)})}; invoke(t144092, NM(946), SITE(97559), t144093, uint32_t(4)); }); });
{ double e_65601 = 0.0;
for (; (e_65601 < n3_65600); (e_65601 = (e_65601 + 1.0))) {
(void)({ const Value t144097 = K_65596; ({ const Value t144098[] = {TX(7628), Value(({ Value t144102 = ({ Value t144099 = get(q2_65597, NM(77), SITE(97560)); add(t144099, get(g_65599, NM(7), SITE(97561))); }); (num(t144102) - ({ double t144101 = (2.2 + (e_65601 * 1.1)); (t144101 * num(({ const Value t144100 = get(g_65599, NM(114), SITE(97562)); truthy(t144100) ? t144100 : Value(1.0); }))); })); })), get(q2_65597, NM(108), SITE(97563)), made(SHAPE(1687), {({ const Value t144103 = get(g_65599, NM(114), SITE(97564)); truthy(t144103) ? t144103 : Value(1.0); }), Value(({ double t144104 = (num(get(K_65596, NM(123), SITE(97565))) * 3.6); (t144104 + e_65601); })), TX(441), Value(0.5)})}; invoke(t144097, NM(946), SITE(97566), t144098, uint32_t(4)); }); });
} }
return undefined;
}
// function 68934
Value w10722(const Call& c) { (void)c;     Value __66298 = c[0]; Value j_66299 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_66299) * 0.52))}), listed({Value(5.0), Value((num(j_66299) * 0.52))})});
}
// sacks 70200
Value w10834(const Call& c) { (void)c;     Value c2_66769 = c[0]; Value a2_66770 = c[1]; Value b_66771 = c[2]; Value y_66772 = c[3]; 
{ double r_66773 = 0.0;
for (; (r_66773 < 3.0); (r_66773 = (r_66773 + 1.0))) {
{ Value x_66774 = add(a2_66770, Value((r_66773 * 0.22)));
for (; ({ Value t146698 = x_66774; less(t146698, Value(({ double t146697 = (num(b_66771) - 0.4); (t146697 - (r_66773 * 0.2)); })), 0); }); (void)(x_66774 = add(x_66774, Value(0.56)))) {
{
Value Y_66775 = add(y_66772, Value((r_66773 * 0.24)));
(void)({ const Value t146699 = c2_66769; ({ const Value t146700[] = {add(x_66774, Value(0.06)), Y_66775}; invoke(t146699, NM(166), SITE(99020), t146700, uint32_t(2)); }); });
(void)({ const Value t146701 = c2_66769; ({ const Value t146702[] = {Value((num(x_66774) - 0.03)), add(Y_66775, Value(0.12)), add(x_66774, Value(0.08)), add(Y_66775, Value(0.24))}; invoke(t146701, NM(212), SITE(99021), t146702, uint32_t(4)); }); });
(void)({ const Value t146703 = c2_66769; ({ const Value t146704[] = {add(x_66774, Value(0.48)), add(Y_66775, Value(0.24))}; invoke(t146703, NM(165), SITE(99022), t146704, uint32_t(2)); }); });
(void)({ const Value t146705 = c2_66769; ({ const Value t146706[] = {add(x_66774, Value(0.58)), add(Y_66775, Value(0.12)), add(x_66774, Value(0.48)), Y_66775}; invoke(t146705, NM(212), SITE(99023), t146706, uint32_t(4)); }); });
(void)({ const Value t146707 = c2_66769; invoke(t146707, NM(164), SITE(99024), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// gnus 70294
Value w10849(const Call& c) { Globals& G = *now_; (void)c;     Value K_66842 = c[0]; Value q2_66843 = c[1]; Value T4_66844 = c[2]; 
(void)({ Value t146769 = (less(({ const Value t146766 = T4_66844; ({ const Value t146767[] = {Value(2.0)}; invoke(t146766, NM(126), SITE(99066), t146767, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7944), TX(7944), TX(1345)}) : TX(7944)); f2609(K_66842, q2_66843, T4_66844, t146769, ({ const Value t146768[] = {T4_66844, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2162, undefined, t146768, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// r 70312
Value w10857(const Call& c) { (void)c;   const Value T4_66862 = c.fn->held_()[0];  Value n3_66864 = c[0]; 
return (equal(n3_66864, Value(33.0)) ? Value(0.0) : ({ const Value t146796 = T4_66862; ({ const Value t146797[] = {n3_66864}; invoke(t146796, NM(126), SITE(99082), t146797, uint32_t(1)); }); }));
}
// function 70402
Value w10882(const Call& c) { (void)c;   const Value T4_66952 = c.fn->held_()[0];  Value o_66955 = c[0]; 
return ({ const Value t146958 = T4_66952; ({ const Value t146959[] = {o_66955}; invoke(t146958, NM(161), SITE(99185), t146959, uint32_t(1)); }); });
}
// X 70974
double f10958(double e_67385, double n3_67377, Value T4_67376) { 
return (((e_67385 - ((n3_67377 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t148215 = T4_67376; ({ const Value t148216[] = {Value((20.0 + e_67385))}; invoke(t148215, NM(126), SITE(99981), t148216, uint32_t(1)); }); }))));
}
// function 71307
Value w10998(const Call& c) { (void)c;   const Value K_67567 = c.fn->held_()[0]; const Value i_67568 = c.fn->held_()[1];   
{ double j_67582 = 0.0;
for (; (j_67582 < 15.0); (j_67582 = (j_67582 + 1.0))) {
{
double u_67583 = ({ double t148934 = (num(get(K_67567, NM(123), SITE(100510))) * 0.05); (t148934 + (j_67582 * 1.3)); }); bool w_67584 = (Jmod(j_67582, 3.0) == 0.0); double X_67585 = (({ double t148935 = (num(get(i_67568, NM(77), SITE(100511))) - 19.0); (t148935 + (j_67582 * 2.6)); }) + (w_67584 ? (2.6 * std::sin(u_67583)) : 0.0));
(void)({ const Value t148936 = K_67567; ({ const Value t148937[] = {Value(X_67585), Value(({ double t148938 = (num(get(i_67568, NM(108), SITE(100512))) - 1.2); (t148938 - (0.4 * Jmod(j_67582, 3.0))); })), ({ Obj* t148939 = object(6); copyInto(t148939, ({ const Value t148940 = K_67567; ({ const Value t148941[] = {Value(Jmod(num(({ Value t148942 = get(i_67568, NM(106), SITE(100513)); add(t148942, Value(j_67582)); })), 97.0))}; invoke(t148940, NM(353), SITE(100514), t148941, uint32_t(1)); }); })); t148939->put(NM(114), Value(((std::cos(u_67583) > 0.0) ? 1.0 : (-1.0)))); t148939->put(NM(111), (w_67584 ? Value(((2.6 * std::sin(u_67583)) / 0.23)) : ({ 0.0; undefined; }))); t148939->put(NM(135), Value(((Jmod(j_67582, 6.0) == 5.0) ? 0.66 : 1.0))); t148939->put(NM(143), Value(((Jmod(j_67582, 4.0) == 1.0) ? 2.0 : 0.0))); t148939->put(NM(144), TX(1977)); Value{t148939}; })}; invoke(t148936, NM(125), SITE(100515), t148937, uint32_t(3)); }); });
}
} }
return undefined;
}
// g 71317
Value f11000(Value z_67595, Value PY_67591, Value y_67592) { 
return ({ const Value t148977[] = {y_67592, z_67595}; call(PY_67591, undefined, t148977, uint32_t(2)); });
}
// function 72366
Value w11087(const Call& c) { (void)c;     Value v_67990 = c[0]; 
return Value((num(v_67990) * 0.88));
}
// jungle 73087
Value w11183(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151102[] = {Value(8.0), ({ const Value t151103[] = {G.jungle_2261}; call(G.mid3_2266, undefined, t151103, uint32_t(1)); })}; call(G.set6_2249, undefined, t151102, uint32_t(2)); });
}
// level 73815
Value w11204(const Call& c) { (void)c;     Value K_68485 = c[0]; 
return ({ const Value t151299 = ({ Value t151291; t151291 = ({ const Value t151298 = get((less(({ Value t151295; t151295 = ({ const Value t151297 = get(({ Value t151296 = get(K_68485, NM(372), SITE(101949)); element(t151296, get(K_68485, NM(373), SITE(101950))); }), NM(421), SITE(101951)); if (t151297.none()) goto L151294; get(t151297, NM(422), SITE(101952)); }); L151294: t151295; }), Value(1.0), 1) ? ({ Value t151292 = get(K_68485, NM(372), SITE(101945)); element(t151292, get(K_68485, NM(373), SITE(101946))); }) : ({ Value t151293 = get(K_68485, NM(372), SITE(101947)); element(t151293, get(K_68485, NM(375), SITE(101948))); })), NM(421), SITE(101953)); if (t151298.none()) goto L151290; get(t151298, NM(422), SITE(101954)); }); L151290: t151291; }); truthy(t151299) ? t151299 : Value(3.0); });
}
// ruins 74021
Value w11218(const Call& c) { Globals& G = *now_; (void)c;     Value K_68635 = c[0]; Value i_68636 = c[1]; Value T4_68637 = c[2]; 
const Value t151750 = T4_68637; needObject(t151750); Value r_68638 = get(t151750, NM(126), SITE(102247)); double dir_68639 = (less(({ const Value t151751[] = {Value(1.0)}; call(r_68638, undefined, t151751, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68640 = ({ const Value t151752[] = {K_68635, get(T4_68637, NM(83), SITE(102248)), add(get(T4_68637, NM(8), SITE(102249)), Value(1.0)), get(T4_68637, NM(235), SITE(102250)), get(T4_68637, NM(48), SITE(102251)), Value(dir_68639)}; call(G.pen5_2241, undefined, t151752, uint32_t(6)); }); Value st4_68641 = ({ const Value t151753 = T4_68637; ({ const Value t151754[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t151753, NM(240), SITE(102252), t151754, uint32_t(1)); }); }); Value dk_68642 = ({ const Value t151755 = T4_68637; ({ const Value t151756[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t151755, NM(240), SITE(102253), t151756, uint32_t(1)); }); }); Value moss_68643 = ({ const Value t151757 = T4_68637; ({ const Value t151758[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t151757, NM(240), SITE(102254), t151758, uint32_t(1)); }); }); const Value t151759 = K_68635; needObject(t151759); Value c2_68644 = get(t151759, NM(128), SITE(102255));
(void)({ const double t151760 = 0.9; set(c2_68644, NM(162), Value(t151760), SITE(102256)); t151760; });
(void)({ const Value t151761 = P14_68640; ({ const Value t151762[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_68641}; invoke(t151761, NM(245), SITE(102257), t151762, uint32_t(2)); }); });
(void)({ const Value t151763 = P14_68640; ({ const Value t151764[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_68641}; invoke(t151763, NM(245), SITE(102258), t151764, uint32_t(2)); }); });

(void)f11219((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t151765[] = {Value(5.0)}; call(r_68638, undefined, t151765, uint32_t(1)); })))), 40.0, r_68638, P14_68640, st4_68641, K_68635, T4_68637);
(void)f11219(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t151766[] = {Value(6.0)}; call(r_68638, undefined, t151766, uint32_t(1)); })))), 60.0, r_68638, P14_68640, st4_68641, K_68635, T4_68637);
(void)f11219(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t151767[] = {Value(7.0)}; call(r_68638, undefined, t151767, uint32_t(1)); })))), 80.0, r_68638, P14_68640, st4_68641, K_68635, T4_68637);
(void)({ const Value t151768 = P14_68640; ({ const Value t151769[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_68642}; invoke(t151768, NM(82), SITE(102259), t151769, uint32_t(5)); }); });
(void)({ const Value t151770 = P14_68640; ({ const Value t151771[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_68641}; invoke(t151770, NM(245), SITE(102260), t151771, uint32_t(2)); }); });
(void)({ const Value t151772 = c2_68644; invoke(t151772, NM(159), SITE(102261), nullptr, uint32_t(0)); });
for (Walk t151773(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t151773.next();) { const Value t151774 = listOf(t151773.now()); Value a2_68660 = element(t151774, 0.0); Value h4_68661 = element(t151774, 1.0);
{ double e_68662 = 0.0;
for (; (e_68662 < 6.0); (e_68662 = (e_68662 + 1.0))) {
{
Value x_68663 = add(a2_68660, Value(((e_68662 - 2.5) * 0.55)));
(void)({ const Value t151776 = c2_68644; ({ const Value t151777[] = {({ const Value t151778 = P14_68640; ({ const Value t151779[] = {a2_68660}; invoke(t151778, NM(83), SITE(102262), t151779, uint32_t(1)); }); }), ({ const Value t151780 = P14_68640; ({ const Value t151781[] = {add(h4_68661, Value(1.0))}; invoke(t151780, NM(241), SITE(102263), t151781, uint32_t(1)); }); })}; invoke(t151776, NM(166), SITE(102264), t151777, uint32_t(2)); }); });
(void)({ const Value t151782 = c2_68644; ({ const Value t151783[] = {({ const Value t151784 = P14_68640; ({ const Value t151785[] = {add(x_68663, Value(0.3))}; invoke(t151784, NM(83), SITE(102265), t151785, uint32_t(1)); }); }), ({ const Value t151786 = P14_68640; ({ const Value t151787[] = {h4_68661}; invoke(t151786, NM(241), SITE(102266), t151787, uint32_t(1)); }); }), ({ const Value t151788 = P14_68640; ({ const Value t151789[] = {Value((num(x_68663) - 0.4))}; invoke(t151788, NM(83), SITE(102267), t151789, uint32_t(1)); }); }), ({ const Value t151790 = P14_68640; ({ const Value t151791[] = {Value((num(h4_68661) * 0.5))}; invoke(t151790, NM(241), SITE(102268), t151791, uint32_t(1)); }); }), ({ const Value t151792 = P14_68640; ({ const Value t151793[] = {Value(({ double t151794 = (num(x_68663) * 1.0); (t151794 + ((e_68662 - 2.5) * 0.5)); }))}; invoke(t151792, NM(83), SITE(102269), t151793, uint32_t(1)); }); }), ({ const Value t151795 = P14_68640; ({ const Value t151796[] = {Value(0.0)}; invoke(t151795, NM(241), SITE(102270), t151796, uint32_t(1)); }); })}; invoke(t151782, NM(213), SITE(102271), t151783, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t151799 = ({ const Value t151797 = T4_68637; ({ const Value t151798[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151797, NM(240), SITE(102272), t151798, uint32_t(1)); }); }); set(c2_68644, NM(158), t151799, SITE(102273)); t151799; });
(void)({ const double t151800 = Jmax(1.2, (0.34 * num(get(T4_68637, NM(235), SITE(102274))))); set(c2_68644, NM(162), Value(t151800), SITE(102275)); t151800; });
(void)({ const Value t151801 = c2_68644; invoke(t151801, NM(163), SITE(102276), nullptr, uint32_t(0)); });
(void)({ const double t151802 = 0.9; set(c2_68644, NM(162), Value(t151802), SITE(102277)); t151802; });
for (Walk t151803(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t151803.next();) { const Value t151804 = listOf(t151803.now()); Value a2_68664 = element(t151804, 0.0); Value h4_68665 = element(t151804, 1.0); Value w_68666 = element(t151804, 2.0);
{
(void)({ const Value t151805 = P14_68640; ({ const Value t151806[] = {listed({listed({Value((num(a2_68664) - 1.0)), Value(4.4)}), listed({Value((num(a2_68664) - 0.5)), Value(6.0)}), listed({Value((num(a2_68664) - 2.8)), h4_68665}), listed({Value((num(a2_68664) - 2.0)), h4_68665}), listed({a2_68664, Value(6.8)}), listed({add(a2_68664, Value(1.6)), add(h4_68665, Value(1.4))}), listed({add(a2_68664, Value(2.4)), add(h4_68665, Value(1.2))}), listed({add(a2_68664, Value(0.6)), Value(6.0)}), listed({add(a2_68664, Value(1.0)), Value(4.4)})}), ({ const Value t151807 = T4_68637; ({ const Value t151808[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151807, NM(240), SITE(102278), t151808, uint32_t(1)); }); }), Value(false)}; invoke(t151805, NM(245), SITE(102279), t151806, uint32_t(3)); }); });
(void)({ const Value t151809 = P14_68640; ({ const Value t151810[] = {({ const Value t151811[] = {({ Value t151812 = get(i_68636, NM(106), SITE(102280)); add(t151812, Value(double(i32(num(a2_68664)) | i32(0.0)))); }), a2_68664, h4_68665, w_68666, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2255, undefined, t151811, uint32_t(7)); }), ({ const Value t151813 = T4_68637; ({ const Value t151814[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t151813, NM(240), SITE(102281), t151814, uint32_t(1)); }); })}; invoke(t151809, NM(245), SITE(102282), t151810, uint32_t(2)); }); });
(void)({ const Value t151815 = P14_68640; ({ const Value t151816[] = {({ const Value t151817[] = {add(get(i_68636, NM(106), SITE(102283)), Value(9.0)), add(a2_68664, Value(1.4)), add(h4_68665, Value(2.2)), Value((num(w_68666) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2255, undefined, t151817, uint32_t(7)); }), ({ const Value t151818 = T4_68637; ({ const Value t151819[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151818, NM(240), SITE(102284), t151819, uint32_t(1)); }); })}; invoke(t151815, NM(245), SITE(102285), t151816, uint32_t(2)); }); });
}
}
(void)({ const Value t151820 = P14_68640; ({ const Value t151821[] = {({ const Value t151822[] = {get(i_68636, NM(106), SITE(102286)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t151822, uint32_t(7)); }), moss_68643, Value(false)}; invoke(t151820, NM(245), SITE(102287), t151821, uint32_t(3)); }); });
(void)({ const Value t151823 = P14_68640; ({ const Value t151824[] = {({ const Value t151825[] = {add(get(i_68636, NM(106), SITE(102288)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t151825, uint32_t(7)); }), moss_68643, Value(false)}; invoke(t151823, NM(245), SITE(102289), t151824, uint32_t(3)); }); });
if (less(({ const Value t151826[] = {Value(8.0)}; call(r_68638, undefined, t151826, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68667 = 0.0;
for (; (e_68667 < 3.0); (e_68667 = (e_68667 + 1.0))) {
(void)({ const Value t151828 = K_68635; ({ const Value t151829[] = {TX(581), ({ Value t151830 = get(i_68636, NM(77), SITE(102290)); add(t151830, Value((dir_68639 * ((-24.0) + (e_68667 * 1.3))))); }), Value((num(get(i_68636, NM(108), SITE(102291))) - 1.0)), made(SHAPE(1649), {Value((truthy(double(i32(e_68667) & i32(1.0))) ? (-1.0) : 1.0)), TX(8038), ({ Value t151831 = get(K_68635, NM(123), SITE(102292)); add(t151831, Value(e_68667)); })})}; invoke(t151828, NM(946), SITE(102293), t151829, uint32_t(4)); }); });
} }
}
return undefined;
}
// factory 74432
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_68938 = c[0]; Value i_68939 = c[1]; Value T4_68940 = c[2]; 
const Value t152775 = T4_68940; needObject(t152775); Value r_68941 = get(t152775, NM(126), SITE(102897)); Value P14_68942 = ({ const Value t152776[] = {K_68938, get(T4_68940, NM(83), SITE(102898)), add(get(T4_68940, NM(8), SITE(102899)), Value(1.0)), get(T4_68940, NM(235), SITE(102900)), get(T4_68940, NM(48), SITE(102901))}; call(G.pen5_2241, undefined, t152776, uint32_t(5)); }); Value q2_68943 = ({ const Value t152777 = T4_68940; ({ const Value t152778[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t152777, NM(240), SITE(102902), t152778, uint32_t(1)); }); }); const Value t152779 = K_68938; needObject(t152779); Value c2_68944 = get(t152779, NM(128), SITE(102903)); Value L3_68945 = get(t152779, NM(171), SITE(102904));
(void)({ const double t152780 = 0.9; set(c2_68944, NM(162), Value(t152780), SITE(102905)); t152780; });
(void)({ const Value t152781 = P14_68942; ({ const Value t152782[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_68943}; invoke(t152781, NM(82), SITE(102906), t152782, uint32_t(5)); }); });
Value l_68946 = Value(array());
{ double e_68947 = 0.0;
for (; (e_68947 < 12.0); (e_68947 = (e_68947 + 1.0))) {
(void)({ const Value t152784 = l_68946; ({ const Value t152785[] = {listed({Value(((-48.0) + (e_68947 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_68947 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_68947 * 8.0))), Value(8.0)})}; invoke(t152784, NM(2), SITE(102907), t152785, uint32_t(3)); }); });
} }
(void)({ const Value t152786 = P14_68942; ({ const Value t152787[] = {({ Arr* t152788 = array(2); spread(t152788, l_68946); t152788->push(listed({Value(48.0), Value(8.0)})); Value{t152788}; }), ({ const Value t152789 = T4_68940; ({ const Value t152790[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t152789, NM(240), SITE(102908), t152790, uint32_t(1)); }); })}; invoke(t152786, NM(245), SITE(102909), t152787, uint32_t(2)); }); });
{ double e_68948 = 0.0;
for (; (e_68948 < 14.0); (e_68948 = (e_68948 + 1.0))) {
(void)({ const Value t152792 = P14_68942; ({ const Value t152793[] = {Value(((-45.0) + (e_68948 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t152794[] = {K_68938, ({ const Value t152795[] = {Value(e_68948)}; call(r_68941, undefined, t152795, uint32_t(1)); })}; call(G.pane3_2240, undefined, t152794, uint32_t(2)); }), Value(false)}; invoke(t152792, NM(82), SITE(102910), t152793, uint32_t(6)); }); });
} }
(void)({ const Value t152796 = P14_68942; ({ const Value t152797[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t152798 = T4_68940; ({ const Value t152799[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t152798, NM(240), SITE(102911), t152799, uint32_t(1)); }); })}; invoke(t152796, NM(82), SITE(102912), t152797, uint32_t(5)); }); });
(void)({ const Value t152800 = P14_68942; ({ const Value t152801[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t152802 = T4_68940; ({ const Value t152803[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t152802, NM(240), SITE(102913), t152803, uint32_t(1)); }); })}; invoke(t152800, NM(82), SITE(102914), t152801, uint32_t(5)); }); });
(void)({ const Value t152804 = P14_68942; ({ const Value t152805[] = {TX(8045), Value(7.0), Value(9.3), Value(2.6), ({ const Value t152806 = K_68938; ({ const Value t152807[] = {G.WHITE12_2231, Value((0.5 + (0.5 * num(get(L3_68945, NM(203), SITE(102915))))))}; invoke(t152806, NM(233), SITE(102916), t152807, uint32_t(2)); }); })}; invoke(t152804, NM(37), SITE(102917), t152805, uint32_t(5)); }); });
if (less(get(L3_68945, NM(203), SITE(102918)), Value(0.01), 1)) {
(void)({ const Value t152808[] = {K_68938, P14_68942, ({ const Value t152809 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t152810[] = {Value(function(w11246, "", 1, {}, 2))}; invoke(t152809, NM(16), SITE(102919), t152810, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t152808, uint32_t(6)); });
}
return undefined;
}
// function 76568
Value w11375(const Call& c) { (void)c;     Value __69943 = c[0]; Value e_69944 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_69944) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_69944) * 1.54))), Value(4.0)})});
}
// species 80762
Value w11713(const Call& c) { (void)c;     Value r_71711 = c[0]; 
return (less(r_71711, Value(0.56), 0) ? listed({TX(8154), Value(6.0), Value(13.0)}) : (less(r_71711, Value(0.7), 0) ? listed({TX(8153), Value(5.0), Value(9.0)}) : (less(r_71711, Value(0.84), 0) ? listed({TX(8156), Value(1.2), Value(2.8)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// function 81296
Value w11732(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_71739 = c.fn->held_()[0];  Value K_71740 = c[0]; Value i_71741 = c[1]; Value T4_71742 = c[2]; 
if ((({ Value t160317 = ({ const Value t160311 = get(K_71740, NM(78), SITE(107464)); ({ const Value t160312[] = {Value((num(get(i_71741, NM(77), SITE(107465))) - 14.0)), get(i_71741, NM(108), SITE(107466))}; invoke(t160311, NM(53), SITE(107467), t160312, uint32_t(2)); }); }); Value t160318 = ({ const Value t160313 = get(K_71740, NM(78), SITE(107468)); ({ const Value t160314[] = {get(i_71741, NM(77), SITE(107469)), get(i_71741, NM(108), SITE(107470))}; invoke(t160313, NM(53), SITE(107471), t160314, uint32_t(2)); }); }); Jmin(Jmin(num(t160317), num(t160318)), num(({ const Value t160315 = get(K_71740, NM(78), SITE(107472)); ({ const Value t160316[] = {add(get(i_71741, NM(77), SITE(107473)), Value(14.0)), get(i_71741, NM(108), SITE(107474))}; invoke(t160315, NM(53), SITE(107475), t160316, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t160319 = f3_71739; ({ const Value t160320[] = {get(G.asia_2465, NM(1361), SITE(107476)), K_71740, i_71741, T4_71742}; invoke(t160319, NM(226), SITE(107477), t160320, uint32_t(4)); }); });
}
return undefined;
}
// soft4 81492
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71884 = c[0]; 
return ({ const Value t160538 = global(NM(50), SITE(107593)); ({ const Value t160539[] = {({ const Value t160540[] = {Value(5.0), f3_71884}; call(G.set6_2249, undefined, t160540, uint32_t(2)); }), made(SHAPE(861), {Value(true)})}; invoke(t160538, NM(427), SITE(107594), t160539, uint32_t(2)); }); });
}
// function 82692
Value w11840(const Call& c) { (void)c;     Value x_72504 = c[0]; 
return listed({listed({x_72504, Value(0.4)}), listed({x_72504, Value(6.9)})});
}
// keydeer 83031
Value w11874(const Call& c) { Globals& G = *now_; (void)c;     Value K_72755 = c[0]; Value q2_72756 = c[1]; Value T4_72757 = c[2]; 
double n3_72758 = (1.0 + double(i32((num(({ const Value t163280 = T4_72757; ({ const Value t163281[] = {Value(1.0)}; invoke(t163280, NM(126), SITE(109249), t163281, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72760 = 0.0;
for (; (j_72760 < n3_72758); (j_72760 = (j_72760 + 1.0))) {
(void)({ const Value t163283 = K_72755; ({ const Value t163284[] = {TX(1827), ({ Value t163285 = get(q2_72756, NM(77), SITE(109250)); add(t163285, Value((j_72760 * 1.8))); }), ({ Value t163286 = get(q2_72756, NM(108), SITE(109251)); add(t163286, Value((0.4 * j_72760))); }), made(SHAPE(1816), {Value((less(({ const Value t163287 = T4_72757; ({ const Value t163288[] = {Value((4.0 + j_72760))}; invoke(t163287, NM(126), SITE(109252), t163288, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163289 = (num(get(K_72755, NM(123), SITE(109253))) * 0.3); (t163289 + (j_72760 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8298), Value(({ double t163290 = (num(get(K_72755, NM(123), SITE(109254))) * 2.0); (t163290 + j_72760); }))})}; invoke(t163283, NM(946), SITE(109255), t163284, uint32_t(4)); }); });
} }
Value P14_72759 = ({ const Value t163291[] = {K_72755, T4_72757}; call(G.small6_2480, undefined, t163291, uint32_t(2)); });
(void)({ const Value t163292 = P14_72759; ({ const Value t163293[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t163294 = T4_72757; ({ const Value t163295[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t163294, NM(161), SITE(109256), t163295, uint32_t(1)); }); }), Value(1.6)}; invoke(t163292, NM(246), SITE(109257), t163293, uint32_t(3)); }); });
(void)({ const Value t163296 = P14_72759; ({ const Value t163297[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t163298 = T4_72757; ({ const Value t163299[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t163298, NM(161), SITE(109258), t163299, uint32_t(1)); }); })}; invoke(t163296, NM(245), SITE(109259), t163297, uint32_t(2)); }); });
(void)({ const Value t163300 = P14_72759; ({ const Value t163301[] = {TX(8299), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t163302 = K_72755; ({ const Value t163303[] = {G.BLACK14_2470}; invoke(t163302, NM(233), SITE(109260), t163303, uint32_t(1)); }); })}; invoke(t163300, NM(37), SITE(109261), t163301, uint32_t(5)); }); });
return undefined;
}
// bikesrow 83311
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value K_72993 = c[0]; Value q2_72994 = c[1]; Value T4_72995 = c[2]; 
Value P14_72996 = ({ const Value t163994[] = {K_72993, T4_72995}; call(G.small6_2480, undefined, t163994, uint32_t(2)); });
{ double e_72997 = 0.0;
for (; (e_72997 < 6.0); (e_72997 = (e_72997 + 1.0))) {
(void)({ const Value t163996[] = {({ const Value t163997[] = {K_72993, ({ const Value t163998 = P14_72996; ({ const Value t163999[] = {Value(((-0.9) + (e_72997 * 0.92)))}; invoke(t163998, NM(83), SITE(109731), t163999, uint32_t(1)); }); }), ({ const Value t164000 = P14_72996; ({ const Value t164001[] = {Value(0.0)}; invoke(t164000, NM(241), SITE(109732), t164001, uint32_t(1)); }); }), get(P14_72996, NM(235), SITE(109733)), get(P14_72996, NM(239), SITE(109734))}; call(G.pen5_2241, undefined, t163997, uint32_t(5)); }), Value(std::fabs(num(({ Value t164002 = get(q2_72994, NM(110), SITE(109735)); add(t164002, Value((e_72997 * 2.0))); })))), get(T4_72995, NM(161), SITE(109736))}; call(G.rear_2298, undefined, t163996, uint32_t(3)); });
} }
(void)({ const Value t164003 = P14_72996; ({ const Value t164004[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t164005 = T4_72995; ({ const Value t164006[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t164005, NM(161), SITE(109737), t164006, uint32_t(1)); }); })}; invoke(t164003, NM(82), SITE(109738), t164004, uint32_t(5)); }); });
(void)({ const Value t164007 = P14_72996; ({ const Value t164008[] = {TX(8330), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t164009 = K_72993; ({ const Value t164010[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t164009, NM(233), SITE(109739), t164010, uint32_t(1)); }); })}; invoke(t164007, NM(37), SITE(109740), t164008, uint32_t(5)); }); });
return undefined;
}
// function 83838
Value w11956(const Call& c) { (void)c;   const Value k_73202 = c.fn->held_()[0];  Value q2_73203 = c[0]; 
return Value((truthy(element(q2_73203, k_73202)) ? 1.0 : 0.0));
}
// function 84535
Value w11974(const Call& c) { (void)c;   const double X_73338 = num(c.fn->held_()[0]);  Value __73348 = c[0]; Value e_73349 = c[1]; 
return listed({listed({Value((X_73338 - 0.9)), Value((num(e_73349) * 3.0))}), listed({Value((X_73338 + 0.9)), Value(((num(e_73349) * 3.0) + 3.0))})});
}
// function 84543
Value w11975(const Call& c) { (void)c;     Value __73350 = c[0]; Value e_73351 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_73351), 4.0) * 5.5))), Value(((num(e_73351) * 3.4) + 2.0))});
}
// function 85038
Value w12018(const Call& c) { (void)c;   const double H6_73684 = num(c.fn->held_()[0]);  Value __73689 = c[0]; Value e_73690 = c[1]; 
return listed({listed({f12016((num(e_73690) * 5.0), H6_73684), Value((num(e_73690) * 5.0))}), listed({Value((-num(f12016(((num(e_73690) * 5.0) + 5.0), H6_73684)))), Value(((num(e_73690) * 5.0) + 5.0))})});
}
// trailerpark 85266
Value w12043(const Call& c) { Globals& G = *now_; (void)c;     Value K_73861 = c[0]; Value i_73862 = c[1]; Value T4_73863 = c[2]; 
Value P14_73864 = ({ const Value t166608[] = {K_73861, T4_73863}; call(G.P04_2543, undefined, t166608, uint32_t(2)); }); const Value t166609 = T4_73863; needObject(t166609); Value mat5_73865 = get(t166609, NM(240), SITE(111135)); Value r_73866 = get(t166609, NM(126), SITE(111136));
{ double e_73867 = 0.0;
for (; (e_73867 < 5.0); (e_73867 = (e_73867 + 1.0))) {
{
double a2_73868 = ((-48.0) + (e_73867 * 20.0)); double k_73869 = Jmod(num(({ Value t166611 = get(i_73862, NM(106), SITE(111137)); add(t166611, Value(e_73867)); })), 4.0); Value q2_73870 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_73869); double w_73871 = (13.0 + (2.0 * num(({ const Value t166612[] = {Value(e_73867)}; call(r_73866, undefined, t166612, uint32_t(1)); }))));
if (truthy(({ const bool t166613 = (k_73869 == 2.0); !t166613 ? Value(t166613) : Value(double(i32(e_73867) & i32(1.0))); }))) {
{
(void)({ const Value t166614 = P14_73864; ({ const Value t166615[] = {listed({listed({Value(a2_73868), Value(0.7)}), listed({Value((a2_73868 - 0.8)), Value(2.9), Value((a2_73868 + 2.0)), Value(3.2)}), listed({Value((a2_73868 + 7.0)), Value(3.4)}), listed({Value((a2_73868 + 10.0)), Value(3.2), Value((a2_73868 + 9.0)), Value(0.7)})}), ({ const Value t166616[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_73865, undefined, t166616, uint32_t(1)); })}; invoke(t166614, NM(481), SITE(111138), t166615, uint32_t(2)); }); });
(void)({ const Value t166617 = P14_73864; ({ const Value t166618[] = {Value((a2_73868 + 4.4)), Value(0.5), Value(0.45), ({ const Value t166619[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73865, undefined, t166619, uint32_t(1)); })}; invoke(t166617, NM(231), SITE(111139), t166618, uint32_t(4)); }); });
(void)({ const Value t166620 = P14_73864; ({ const Value t166621[] = {listed({listed({listed({Value((a2_73868 + 9.0)), Value(0.8)}), listed({Value((a2_73868 + 11.0)), Value(0.7)})})}), ({ const Value t166622[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_73865, undefined, t166622, uint32_t(1)); }), Value(1.4)}; invoke(t166620, NM(246), SITE(111140), t166621, uint32_t(3)); }); });
for (Walk t166623(listed({Value(1.4), Value(6.0)})); t166623.next();) { Value x_73872 = t166623.now();
(void)({ const Value t166624 = P14_73864; ({ const Value t166625[] = {add(Value(a2_73868), x_73872), Value(1.7), Value(1.8), Value(0.9), ({ const Value t166626[] = {K_73861, ({ const Value t166627[] = {add(Value(e_73867), x_73872)}; call(r_73866, undefined, t166627, uint32_t(1)); })}; call(G.pane3_2240, undefined, t166626, uint32_t(2)); })}; invoke(t166624, NM(82), SITE(111141), t166625, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t166628 = P14_73864; ({ const Value t166629[] = {Value(a2_73868), Value(0.7), Value(w_73871), Value(2.7), ({ const Value t166630[] = {q2_73870}; call(mat5_73865, undefined, t166630, uint32_t(1)); })}; invoke(t166628, NM(82), SITE(111142), t166629, uint32_t(5)); }); });
(void)({ const Value t166631 = P14_73864; ({ const Value t166632[] = {Value(a2_73868), Value(1.0), Value(w_73871), Value(0.7), ({ const Value t166633[] = {({ Value t166635 = G.TRIMS_2581; element(t166635, Jmod(num(({ double t166634 = e_73867; add(Value(t166634), get(i_73862, NM(106), SITE(111143))); })), 4.0)); })}; call(mat5_73865, undefined, t166633, uint32_t(1)); }), Value(false)}; invoke(t166631, NM(82), SITE(111144), t166632, uint32_t(6)); }); });
(void)({ const Value t166636 = P14_73864; ({ const Value t166637[] = {listed({listed({Value((a2_73868 - 0.3)), Value(3.3)}), listed({Value((a2_73868 + 0.3)), Value(3.8)}), listed({Value(((a2_73868 + w_73871) - 0.3)), Value(3.8)}), listed({Value(((a2_73868 + w_73871) + 0.3)), Value(3.3)})}), ({ const Value t166638[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_73865, undefined, t166638, uint32_t(1)); })}; invoke(t166636, NM(245), SITE(111145), t166637, uint32_t(2)); }); });
if (less(get(P14_73864, NM(235), SITE(111146)), Value(3.0), 1)) {
(void)({ const Value t166639 = P14_73864; ({ const Value t166640[] = {({ const Value t166641[] = {P14_73864, Value(a2_73868), Value((a2_73868 + w_73871)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2583, undefined, t166641, uint32_t(6)); }), ({ const Value t166642[] = {K_73861, Value(0.2)}; call(G.dark2_2545, undefined, t166642, uint32_t(2)); }), Value(1.0)}; invoke(t166639, NM(246), SITE(111147), t166640, uint32_t(3)); }); });
}
for (Walk t166643(listed({Value(0.06), Value(0.3), Value(0.74)})); t166643.next();) { Value u_73873 = t166643.now();
{
(void)({ const Value t166644 = P14_73864; ({ const Value t166645[] = {Value((a2_73868 + (w_73871 * num(u_73873)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t166646[] = {K_73861, ({ const Value t166647[] = {get(i_73862, NM(106), SITE(111148)), Value(e_73867), Value(double(i32((num(u_73873) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t166647, uint32_t(3)); })}; call(G.pane3_2240, undefined, t166646, uint32_t(2)); })}; invoke(t166644, NM(82), SITE(111149), t166645, uint32_t(5)); }); });
if (less(({ const Value t166648[] = {Value(({ double t166649 = (e_73867 * 3.0); (t166649 + (num(u_73873) * 10.0)); }))}; call(r_73866, undefined, t166648, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t166650 = P14_73864; ({ const Value t166651[] = {listed({listed({Value(((a2_73868 + (w_73871 * num(u_73873))) - 0.1)), Value(3.1)}), listed({Value(((a2_73868 + (w_73871 * num(u_73873))) - 0.5)), Value(2.6)}), listed({Value(((a2_73868 + (w_73871 * num(u_73873))) + 2.2)), Value(2.6)}), listed({Value(((a2_73868 + (w_73871 * num(u_73873))) + 1.8)), Value(3.1)})}), ({ const Value t166652[] = {({ Value t166655 = G.SHADE_2475; element(t166655, Jmod(num(({ Value t166654 = ({ double t166653 = e_73867; add(Value(t166653), get(i_73862, NM(106), SITE(111150))); }); add(t166654, Value(double(i32((num(u_73873) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_73865, undefined, t166652, uint32_t(1)); })}; invoke(t166650, NM(245), SITE(111151), t166651, uint32_t(2)); }); });
}
}
}
(void)({ const Value t166656 = P14_73864; ({ const Value t166657[] = {Value((a2_73868 + (w_73871 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t166658[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_73865, undefined, t166658, uint32_t(1)); })}; invoke(t166656, NM(82), SITE(111152), t166657, uint32_t(5)); }); });
(void)({ const Value t166659 = P14_73864; ({ const Value t166660[] = {listed({listed({Value((a2_73868 + (w_73871 * 0.5))), Value(0.7)}), listed({Value(((a2_73868 + (w_73871 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_73868 + (w_73871 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_73868 + (w_73871 * 0.62))), Value(0.7)})}), ({ const Value t166661[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_73865, undefined, t166661, uint32_t(1)); })}; invoke(t166659, NM(245), SITE(111153), t166660, uint32_t(2)); }); });
}
}
(void)({ const Value t166662 = P14_73864; ({ const Value t166663[] = {listed({listed({listed({Value(((a2_73868 + w_73871) + 0.4)), Value(0.0)}), listed({Value(((a2_73868 + w_73871) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_73868 + w_73871) + 3.0)), Value(0.0)}), listed({Value(((a2_73868 + w_73871) + 3.0)), Value(2.4)})})}), ({ const Value t166664[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_73865, undefined, t166664, uint32_t(1)); }), Value(1.2)}; invoke(t166662, NM(246), SITE(111154), t166663, uint32_t(3)); }); });
(void)({ const Value t166665 = P14_73864; ({ const Value t166666[] = {listed({listed({Value(((a2_73868 + w_73871) - 0.2)), Value(2.9)}), listed({Value(((a2_73868 + w_73871) + 3.4)), Value(2.5)}), listed({Value(((a2_73868 + w_73871) + 3.4)), Value(2.3)}), listed({Value(((a2_73868 + w_73871) - 0.2)), Value(2.6)})}), ({ const Value t166667[] = {({ Value t166669 = G.SHADE_2475; element(t166669, Jmod(num(({ double t166668 = (e_73867 * 2.0); add(Value(t166668), get(i_73862, NM(106), SITE(111155))); })), 6.0)); })}; call(mat5_73865, undefined, t166667, uint32_t(1)); })}; invoke(t166665, NM(245), SITE(111156), t166666, uint32_t(2)); }); });
if (less(({ const Value t166670[] = {Value((30.0 + e_73867))}; call(r_73866, undefined, t166670, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t166671[] = {P14_73864, Value(((a2_73868 + w_73871) + 1.6)), ({ const Value t166672[] = {({ Value t166673 = G.SHADE_2475; element(t166673, e_73867); })}; call(mat5_73865, undefined, t166672, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2515, undefined, t166671, uint32_t(4)); });
if (truthy(({ const Value t166674[] = {K_73861}; call(G.day13_2548, undefined, t166674, uint32_t(1)); }))) {
(void)({ const Value t166675 = K_73861; ({ const Value t166676[] = {add(add(add(get(i_73862, NM(77), SITE(111157)), Value(a2_73868)), Value(w_73871)), Value(2.6)), Value((num(get(i_73862, NM(108), SITE(111158))) - 1.0)), ({ Obj* t166677 = object(3); copyInto(t166677, ({ const Value t166678 = K_73861; ({ const Value t166679[] = {({ Value t166680 = get(i_73862, NM(106), SITE(111159)); add(t166680, Value(e_73867)); })}; invoke(t166678, NM(353), SITE(111160), t166679, uint32_t(1)); }); })); t166677->put(NM(113), (less(({ const Value t166681[] = {Value((40.0 + e_73867))}; call(r_73866, undefined, t166681, uint32_t(1)); }), Value(0.5), 0) ? TX(61) : TX(959))); t166677->put(NM(114), Value((-1.0))); Value{t166677}; })}; invoke(t166675, NM(125), SITE(111161), t166676, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t166682[] = {Value((50.0 + e_73867))}; call(r_73866, undefined, t166682, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_73874 = 0.0;
for (; (p_73874 < 2.0); (p_73874 = (p_73874 + 1.0))) {
{
double x_73875 = ((a2_73868 + 2.0) + (p_73874 * 1.1));
(void)({ const Value t166684 = P14_73864; ({ const Value t166685[] = {listed({listed({listed({Value(x_73875), Value(0.0)}), listed({Value((x_73875 + 0.04)), Value(0.6)})})}), ({ const Value t166686[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_73865, undefined, t166686, uint32_t(1)); }), Value(0.9)}; invoke(t166684, NM(246), SITE(111162), t166685, uint32_t(3)); }); });
(void)({ const Value t166687 = P14_73864; ({ const Value t166688[] = {listed({listed({Value((x_73875 - 0.3)), Value(0.62)}), listed({Value(x_73875), Value(0.98), Value((x_73875 + 0.3)), Value(0.7)}), listed({Value((x_73875 + 0.1)), Value(0.5), Value((x_73875 - 0.3)), Value(0.62)})}), ({ const Value t166689[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73865, undefined, t166689, uint32_t(1)); })}; invoke(t166687, NM(481), SITE(111163), t166688, uint32_t(2)); }); });
(void)({ const Value t166690 = P14_73864; ({ const Value t166691[] = {listed({listed({listed({Value((x_73875 + 0.28)), Value(0.72)}), listed({Value((x_73875 + 0.36)), Value(1.1)}), listed({Value((x_73875 + 0.5)), Value(1.0)})})}), ({ const Value t166692[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73865, undefined, t166692, uint32_t(1)); }), Value(1.4)}; invoke(t166690, NM(246), SITE(111164), t166691, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_73867) & i32(1.0)))) {
(void)({ double t166696 = (9.0 + (3.0 * num(({ const Value t166693[] = {Value((60.0 + e_73867))}; call(r_73866, undefined, t166693, uint32_t(1)); })))); Value t166697 = ({ Value t166694 = get(i_73862, NM(106), SITE(111165)); add(t166694, Value(e_73867)); }); f2912(K_73861, P14_73864, Value((a2_73868 - 2.6)), Value(t166696), t166697, ({ const Value t166695[] = {G.LEAF2_2539}; call(mat5_73865, undefined, t166695, uint32_t(1)); }), TX(2059)); });
}
}
} }
(void)({ const Value t166698[] = {K_73861, P14_73864, ({ const Value t166699 = global(NM(154), SITE(111166)); ({ const Value t166700[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12044, "", 2, {}, 2))}; invoke(t166699, NM(100), SITE(111167), t166700, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(1.4)}; call(G.lampRow_2292, undefined, t166698, uint32_t(6)); });
return undefined;
}
// r 86018
Value w12123(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74337 = c.fn->held_()[0];  Value n3_74342 = c[0]; 
return ({ const Value t168028[] = {seed2_74337, n3_74342}; call(G.hash_226, undefined, t168028, uint32_t(2)); });
}
// function 86248
Value w12153(const Call& c) { (void)c;     Value e_74456 = c[0]; 
return Value((less(get(e_74456, NM(333), SITE(112071)), Value(90.0), 1) && less(get(e_74456, NM(333), SITE(112072)), Value(300.0), 0)));
}
// function 86590
Value w12173(const Call& c) { (void)c;     Value e_74475 = c[0]; 
return Value(less(get(get(e_74475, NM(120), SITE(112090)), NM(103), SITE(112091)), Value(0.3), 0));
}
// green 87672
Value w12264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74762 = c[0]; Value y_74763 = c[1]; Value w_74764 = c[2]; Value h4_74765 = c[3]; Value sd_74766 = c[4]; Value t168724 = c[5]; if (t168724.undef()) t168724 = Value(1.0); Value dense_74767 = t168724; 
const Value t168725 = self; needObject(t168725); Value c2_74768 = get(t168725, NM(128), SITE(112438)); double n3_74769 = Jmax(2.0, Jround((((num(w_74764) / Jmax(num(h4_74765), 0.8)) * 1.5) * num(dense_74767))));
{ double e_74770 = 0.0;
for (; (e_74770 < 2.0); (e_74770 = (e_74770 + 1.0))) {
{
(void)({ const Value t168727 = c2_74768; invoke(t168727, NM(159), SITE(112439), nullptr, uint32_t(0)); });
{ double i_74771 = 0.0;
for (; (i_74771 < n3_74769); (i_74771 = (i_74771 + 1.0))) {
{
double r_74772 = (num(h4_74765) * (0.42 + (0.3 * num(({ const Value t168729[] = {sd_74766, Value(i_74771), Value(e_74770)}; call(G.hash_226, undefined, t168729, uint32_t(3)); }))))); Value X_74773 = add(x_74762, Value(((({ double t168731 = (i_74771 + 0.2); (t168731 + (0.6 * num(({ const Value t168730[] = {sd_74766, Value(i_74771), Value((e_74770 + 3.0))}; call(G.hash_226, undefined, t168730, uint32_t(3)); })))); }) * num(w_74764)) / n3_74769))); Value Y_74774 = ({ Value t168735 = add(y_74763, Value((r_74772 * 0.6))); add(t168735, Value(({ double t168734 = ({ double t168733 = (num(h4_74765) * 0.3); (t168733 * num(({ const Value t168732[] = {sd_74766, Value(i_74771), Value((e_74770 + 5.0))}; call(G.hash_226, undefined, t168732, uint32_t(3)); }))); }); (t168734 * (truthy(e_74770) ? 1.0 : 0.4)); }))); });
(void)({ const Value t168736 = c2_74768; ({ const Value t168737[] = {add(X_74773, Value(r_74772)), Y_74774}; invoke(t168736, NM(166), SITE(112440), t168737, uint32_t(2)); }); });
(void)({ const Value t168738 = c2_74768; ({ const Value t168739[] = {X_74773, Y_74774, Value(r_74772), Value(0.0), Value(G.TAU45_2679)}; invoke(t168738, NM(175), SITE(112441), t168739, uint32_t(5)); }); });
}
} }
(void)({ const Value t168743 = ({ const Value t168740 = self; ({ const Value t168741[] = {({ Value t168742 = G.LEAFS_2689; element(t168742, double(i32(num(add(sd_74766, Value(e_74770)))) & i32(3.0))); })}; invoke(t168740, NM(554), SITE(112442), t168741, uint32_t(1)); }); }); set(c2_74768, NM(25), t168743, SITE(112443)); t168743; });
(void)({ const Value t168744 = c2_74768; invoke(t168744, NM(161), SITE(112444), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 87781
Value f12272(double i_74799, Value sd_74793) { Globals& G = *now_; 
return ({ const Value t168808[] = {sd_74793, Value(1.0), Value(i_74799)}; call(G.hash_226, undefined, t168808, uint32_t(3)); });
}
// crates 87977
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74940 = c[0]; Value w_74941 = c[1]; Value h4_74942 = c[2]; Value sd_74943 = c[3]; 
double W8_74944 = 6.1; double H6_74945 = 2.6;
{ double x_74946 = ((-num(w_74941)) / 2.0); double i_74947 = 0.0;
for (; ({ double t169066 = x_74946; (t169066 < ((num(w_74941) / 2.0) - W8_74944)); }); (void)(x_74946 = (x_74946 + (W8_74944 + 0.3))), (i_74947 = (i_74947 + 1.0))) {
{
double n3_74948 = (1.0 + std::floor(((num(({ const Value t169067[] = {sd_74943, Value(i_74947)}; call(G.hash_226, undefined, t169067, uint32_t(2)); })) * num(h4_74942)) / H6_74945)));
{ double j_74949 = 0.0;
for (; (j_74949 < n3_74948); (j_74949 = (j_74949 + 1.0))) {
{
Value q2_74950 = ({ Value t169070 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t169070, double(i32((num(({ const Value t169069[] = {sd_74943, Value(i_74947), Value(j_74949)}; call(G.hash_226, undefined, t169069, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t169071 = B12_74940; ({ const Value t169072[] = {Value(x_74946), Value((j_74949 * H6_74945)), Value(W8_74944), Value((H6_74945 - 0.1)), q2_74950}; invoke(t169071, NM(82), SITE(112582), t169072, uint32_t(5)); }); });
{ double e_74951 = 1.0;
for (; (e_74951 < 5.0); (e_74951 = (e_74951 + 1.0))) {
(void)({ const Value t169074 = B12_74940; ({ const Value t169075[] = {listed({listed({Value(({ double t169076 = x_74946; (t169076 + ((e_74951 * W8_74944) / 5.0)); })), Value(((j_74949 * H6_74945) + 0.3))}), listed({Value(({ double t169077 = x_74946; (t169077 + ((e_74951 * W8_74944) / 5.0)); })), Value((((j_74949 * H6_74945) + H6_74945) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t169074, NM(48), SITE(112583), t169075, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// hives 88304
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75177 = c[0]; 
for (Walk t169556(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t169556.next();) { const Value t169557 = listOf(t169556.now()); Value x_75178 = element(t169557, 0.0); Value q2_75179 = element(t169557, 1.0);
{
for (Walk t169558(listed({Value((-0.3)), Value(0.3)})); t169558.next();) { Value e_75180 = t169558.now();
(void)({ const Value t169559 = B12_75177; ({ const Value t169560[] = {Value((num(add(x_75178, e_75180)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2723}; invoke(t169559, NM(82), SITE(112771), t169560, uint32_t(5)); }); });
}
{ double i_75181 = 0.0;
for (; (i_75181 < 3.0); (i_75181 = (i_75181 + 1.0))) {
(void)({ const Value t169562 = B12_75177; ({ const Value t169563[] = {Value((num(x_75178) - 0.42)), Value((0.3 + (i_75181 * 0.32))), Value(0.84), Value(0.3), q2_75179}; invoke(t169562, NM(82), SITE(112772), t169563, uint32_t(5)); }); });
} }
(void)({ const Value t169564 = B12_75177; ({ const Value t169565[] = {Value((num(x_75178) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t169564, NM(82), SITE(112773), t169565, uint32_t(5)); }); });
(void)({ const Value t169566 = B12_75177; ({ const Value t169567[] = {Value((num(x_75178) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t169566, NM(82), SITE(112774), t169567, uint32_t(6)); }); });
}
}
return undefined;
}
// remember 88901
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value w_75459 = c[0]; Value k_75460 = c[1]; Value make6_75461 = c[2]; 
Value m3_75462 = ({ const Value t170255 = G.places_2745; ({ const Value t170256[] = {w_75459}; invoke(t170255, NM(176), SITE(113210), t170256, uint32_t(1)); }); });
if (!truthy(m3_75462)) {
(void)({ const Value t170257 = G.places_2745; ({ const Value t170258[] = {w_75459, (m3_75462 = construct(global(NM(396), SITE(113211)), nullptr, uint32_t(0)))}; invoke(t170257, NM(179), SITE(113212), t170258, uint32_t(2)); }); });
}
Value q2_75463 = ({ const Value t170259 = m3_75462; ({ const Value t170260[] = {k_75460}; invoke(t170259, NM(176), SITE(113213), t170260, uint32_t(1)); }); });
if (!truthy(q2_75463)) {
{
if (less(get(m3_75462, NM(177), SITE(113214)), Value(24.0), 1)) {
(void)({ const Value t170261 = m3_75462; ({ const Value t170262[] = {get(({ const Value t170264 = ({ const Value t170263 = m3_75462; invoke(t170263, NM(442), SITE(113215), nullptr, uint32_t(0)); }); invoke(t170264, NM(494), SITE(113216), nullptr, uint32_t(0)); }), NM(495), SITE(113217))}; invoke(t170261, NM(496), SITE(113218), t170262, uint32_t(1)); }); });
}
(void)({ const Value t170265 = m3_75462; ({ const Value t170266[] = {k_75460, (q2_75463 = call(make6_75461, undefined, nullptr, uint32_t(0)))}; invoke(t170265, NM(179), SITE(113219), t170266, uint32_t(2)); }); });
}
}
return q2_75463;
}
// mural 91187
Value w12500(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75725 = c[0]; Value w_75726 = c[1]; Value h4_75727 = c[2]; Value sd_75728 = c[3]; 
(void)({ const Value t170786[] = {B12_75725, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2822, undefined, t170786, uint32_t(3)); });
{ Box* i_75729 = box(Value(0.0));
for (bool t170787 = false;; t170787 = true) { if (t170787) { i_75729 = box(i_75729->v); (i_75729->v = Value((num(i_75729->v) + 1.0)));
 } if (!less(i_75729->v, Value(5.0), 0)) break;
{
double x_75730 = ((-5.1) + (num(i_75729->v) * 2.1)); double y_75731 = (1.9 + (0.3 * num(({ const Value t170788[] = {sd_75728, i_75729->v}; call(G.hash_226, undefined, t170788, uint32_t(2)); }))));
(void)({ const Value t170789 = B12_75725; ({ const Value t170790[] = {Value((x_75730 - 0.06)), Value((y_75731 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t170789, NM(82), SITE(113552), t170790, uint32_t(6)); }); });
(void)({ const Value t170791 = B12_75725; ({ const Value t170792[] = {Value(x_75730), Value(y_75731), Value(1.74), Value(1.38), ({ Value t170793 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t170793, Jmod(num(add(sd_75728, i_75729->v)), 5.0)); }), Value(0.0)}; invoke(t170791, NM(82), SITE(113553), t170792, uint32_t(6)); }); });
double t_75733 = Jmod(num(add(sd_75728, i_75729->v)), 5.0); Value bright3_75734 = ({ Value t170794 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t170794, std::floor((5.0 * num(f12501(1.0, sd_75728, i_75729))))); });
if (((t_75733 == 0.0) || (t_75733 == 3.0))) {
{
(void)({ const Value t170795 = B12_75725; ({ const Value t170796[] = {Value((x_75730 + 1.3)), Value((y_75731 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t170795, NM(231), SITE(113554), t170796, uint32_t(4)); }); });
(void)({ const Value t170797 = B12_75725; ({ const Value t170798[] = {listed({listed({Value(x_75730), Value(y_75731)}), listed({Value(x_75730), Value((y_75731 + 0.3))}), listed({Value((x_75730 + 1.74)), Value((y_75731 + 0.24))}), listed({Value((x_75730 + 1.74)), Value(y_75731)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t170797, NM(245), SITE(113555), t170798, uint32_t(3)); }); });
(void)({ const Value t170799 = B12_75725; ({ const Value t170800[] = {listed({listed({Value((x_75730 + 0.4)), Value((y_75731 + 0.3))}), listed({Value((x_75730 + 0.4)), Value((y_75731 + 0.8))}), listed({Value((x_75730 + 0.55)), Value((y_75731 + 1.1))}), listed({Value((x_75730 + 0.7)), Value((y_75731 + 0.8))}), listed({Value((x_75730 + 0.7)), Value((y_75731 + 0.3))})}), bright3_75734, Value(0.0)}; invoke(t170799, NM(245), SITE(113556), t170800, uint32_t(3)); }); });
}
} else {
if ((t_75733 == 1.0)) {
{
(void)({ const Value t170801 = B12_75725; ({ const Value t170802[] = {listed({listed({Value(x_75730), Value(y_75731)}), listed({Value(x_75730), Value((y_75731 + 0.3))}), listed({Value((x_75730 + 1.74)), Value((y_75731 + 0.3))}), listed({Value((x_75730 + 1.74)), Value(y_75731)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t170801, NM(245), SITE(113557), t170802, uint32_t(3)); }); });
(void)({ const Value t170803 = B12_75725; ({ const Value t170804[] = {Value((x_75730 + 0.3)), Value((y_75731 + 0.3)), Value(0.6), Value(0.4), bright3_75734, Value(0.0)}; invoke(t170803, NM(82), SITE(113558), t170804, uint32_t(6)); }); });
(void)({ const Value t170805 = B12_75725; ({ const Value t170806[] = {listed({listed({Value((x_75730 + 0.2)), Value((y_75731 + 0.7))}), listed({Value((x_75730 + 0.6)), Value((y_75731 + 1.05))}), listed({Value((x_75730 + 1.0)), Value((y_75731 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t170805, NM(245), SITE(113559), t170806, uint32_t(3)); }); });
(void)({ const Value t170807 = B12_75725; ({ const Value t170808[] = {Value((x_75730 + 1.4)), Value((y_75731 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t170807, NM(231), SITE(113560), t170808, uint32_t(4)); }); });
}
} else {
if ((t_75733 == 2.0)) {
{
(void)({ const Value t170809 = B12_75725; ({ const Value t170810[] = {Value((x_75730 + 0.3)), Value((y_75731 + 0.3)), Value(1.1), Value(0.3), bright3_75734, Value(0.0)}; invoke(t170809, NM(82), SITE(113561), t170810, uint32_t(6)); }); });
(void)({ const Value t170811 = B12_75725; ({ const Value t170812[] = {Value((x_75730 + 0.55)), Value((y_75731 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t170811, NM(231), SITE(113562), t170812, uint32_t(4)); }); });
(void)({ const Value t170813 = B12_75725; ({ const Value t170814[] = {Value((x_75730 + 1.15)), Value((y_75731 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t170813, NM(231), SITE(113563), t170814, uint32_t(4)); }); });
(void)({ const Value t170815 = B12_75725; ({ const Value t170816[] = {Value((x_75730 + 0.6)), Value((y_75731 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t170815, NM(82), SITE(113564), t170816, uint32_t(6)); }); });
}
} else {
{
for (Walk t170817(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t170817.next();) { const Value t170818 = listOf(t170817.now()); Value e_75736 = element(t170818, 0.0); Value k_75737 = element(t170818, 1.0);
{
(void)({ const Value t170819 = B12_75725; ({ const Value t170820[] = {listed({listed({add(Value(x_75730), e_75736), Value((y_75731 + 0.1))}), listed({add(Value(x_75730), e_75736), add(Value((y_75731 + 0.1)), k_75737)})}), bright3_75734, Value(0.1)}; invoke(t170819, NM(48), SITE(113565), t170820, uint32_t(3)); }); });
(void)({ const Value t170821 = B12_75725; ({ const Value t170822[] = {add(Value(x_75730), e_75736), add(Value((y_75731 + 0.2)), k_75737), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t170821, NM(231), SITE(113566), t170822, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t170823 = B12_75725; ({ const Value t170824[] = {add(add(TX(8520), Value((1.0 + Jmod(num(sd_75728), 4.0)))), TX(1108)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170823, NM(37), SITE(113567), t170824, uint32_t(5)); }); });
(void)({ const Value t170825 = B12_75725; ({ const Value t170826[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_75728, Value(1.0)), Value(0.8)}; invoke(t170825, NM(71), SITE(113568), t170826, uint32_t(6)); }); });
(void)({ const Value t170827 = B12_75725; ({ const Value t170828[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170827, NM(82), SITE(113569), t170828, uint32_t(5)); }); });
for (Walk t170829(listed({Value((-1.8)), Value(1.7)})); t170829.next();) { Value x_75738 = t170829.now();
(void)({ const Value t170830 = B12_75725; ({ const Value t170831[] = {x_75738, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170830, NM(82), SITE(113570), t170831, uint32_t(5)); }); });
}
(void)({ const Value t170832[] = {B12_75725, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2821, undefined, t170832, uint32_t(2)); });
return undefined;
}
// ginkgo 93962
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value d_76793 = c[0]; 
return ({ const Value t173597[] = {d_76793, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2957, undefined, t173597, uint32_t(5)); });
}
// function 94167
Value w12731(const Call& c) { (void)c;   const Value x_76986 = c.fn->held_()[0]; const Value w_76988 = c.fn->held_()[1]; const Value y_76987 = c.fn->held_()[2]; const Value h4_76989 = c.fn->held_()[3];  Value u_76996 = c[0]; 
return listed({listed({Value((num(x_76986) - ({ double t173984 = (num(w_76988) * 0.5); (t173984 * std::sqrt((1.0 - (((4.0 * num(u_76996)) * num(u_76996)) * 0.9)))); }))), add(y_76987, Value((num(u_76996) * num(h4_76989))))}), listed({add(x_76986, Value(({ double t173985 = (num(w_76988) * 0.5); (t173985 * std::sqrt((1.0 - (((4.0 * num(u_76996)) * num(u_76996)) * 0.9)))); }))), add(y_76987, Value((num(u_76996) * num(h4_76989))))})});
}
// twigs 94233
Value w12741(const Call& c) { (void)c;     Value wide4_77061 = c[0]; Value low9_77062 = c[1]; Value rise_77063 = c[2]; 
return Value(function(w12742, "", 1, {rise_77063, wide4_77061, low9_77062}, 2));
}
// signOn 94818
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value K_77235 = c[0]; 
Value t_77236 = ({ const Value t174411[] = {K_77235}; call(G.hourOf_2954, undefined, t174411, uint32_t(1)); });
return Value(((less(t_77236, Value(5.0), 1) && less(t_77236, Value(15.5), 0)) ? 0.35 : ((less(t_77236, Value(2.0), 0) || less(t_77236, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// function 96070
Value w12830(const Call& c) { (void)c;   const Value x_77487 = c.fn->held_()[0]; const Value w_77488 = c.fn->held_()[1]; const double W8_77497 = num(c.fn->held_()[2]); const Value b_77489 = c.fn->held_()[3]; const Value h4_77490 = c.fn->held_()[4];  Value __77503 = c[0]; Value e_77504 = c[1]; 
return listed({listed({Value(({ double t174760 = (num(x_77487) - (num(w_77488) / 2.0)); (t174760 + (num(e_77504) * W8_77497)); })), b_77489}), listed({Value(({ double t174761 = (num(x_77487) - (num(w_77488) / 2.0)); (t174761 + (num(e_77504) * W8_77497)); })), add(b_77489, h4_77490)})});
}
// shinkansen 97100
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K_77687 = c[0]; Value i_77688 = c[1]; Value T4_77689 = c[2]; 
Value w_77690 = ({ const Value t175148 = G.SLOPES_3089; ({ const Value t175149[] = {get(K_77687, NM(119), SITE(115921))}; invoke(t175148, NM(176), SITE(115922), t175149, uint32_t(1)); }); });
if (!truthy(w_77690)) {
(void)({ const Value t175150 = G.SLOPES_3089; ({ const Value t175151[] = {get(K_77687, NM(119), SITE(115923)), (w_77690 = construct(global(NM(396), SITE(115924)), nullptr, uint32_t(0)))}; invoke(t175150, NM(179), SITE(115925), t175151, uint32_t(2)); }); });
}
Box* l_77691 = box(({ const Value t175152 = w_77690; ({ const Value t175153[] = {get(i_77688, NM(77), SITE(115926))}; invoke(t175152, NM(176), SITE(115927), t175153, uint32_t(1)); }); }));
if (!truthy(l_77691->v)) {
{
Value g_77694 = Value(array());
{ double e_77696 = (-15.0);
for (; (e_77696 <= 15.0); (e_77696 = (e_77696 + 1.0))) {
(void)({ const Value t175155 = g_77694; ({ const Value t175156[] = {Value(({ Value t175162 = ({ const Value t175157 = get(K_77687, NM(78), SITE(115928)); ({ const Value t175158[] = {({ Value t175159 = get(i_77688, NM(77), SITE(115929)); add(t175159, Value((e_77696 * 100.0))); }), get(i_77688, NM(108), SITE(115930))}; invoke(t175157, NM(53), SITE(115931), t175158, uint32_t(2)); }); }); (num(t175162) - num(({ const Value t175160 = get(K_77687, NM(78), SITE(115932)); ({ const Value t175161[] = {get(i_77688, NM(77), SITE(115933)), get(i_77688, NM(108), SITE(115934))}; invoke(t175160, NM(53), SITE(115935), t175161, uint32_t(2)); }); }))); }))}; invoke(t175155, NM(2), SITE(115936), t175156, uint32_t(1)); }); });
} }
Value k_77695 = ({ const Value t175163[] = {Value((({ Value t175164 = element(g_77694, 30.0); (num(t175164) - num(element(g_77694, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_222, undefined, t175163, uint32_t(3)); });
(void)({ const Value t175165 = w_77690; ({ const Value t175166[] = {get(i_77688, NM(77), SITE(115937)), (l_77691->v = made(SHAPE(1906), {g_77694, k_77695, ({ const Value t175167 = global(NM(14), SITE(115938)); ({ Arr* t175168 = array(2); t175168->push(Value(0.0)); spread(t175168, ({ const Value t175169 = g_77694; ({ const Value t175170[] = {Value(function(w12856, "", 2, {k_77695}, 2))}; invoke(t175169, NM(16), SITE(115939), t175170, uint32_t(1)); }); })); const Value t175168r = invoke(t175167, NM(288), SITE(115940), t175168->a, uint32_t(t175168->n)); keep(t175168); t175168r; }); })}))}; invoke(t175165, NM(179), SITE(115941), t175166, uint32_t(2)); }); });
}
}
Value low9_77692 = Value(function(w12857, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_77691), 0)}, 2)); Value c0_77693 = get(K_77687, NM(128), SITE(115942));
(void)({ const Value t175171 = c0_77693; invoke(t175171, NM(31), SITE(115943), nullptr, uint32_t(0)); });
(void)({ const Value t175172 = c0_77693; ({ const Value t175173[] = {Value(1.0), Value((-num(get(l_77691->v, NM(135), SITE(115944))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t175176 = ({ Value t175174 = get(l_77691->v, NM(135), SITE(115945)); (num(t175174) * num(get(T4_77689, NM(83), SITE(115946)))); }); (t175176 - ({ Value t175175 = get(l_77691->v, NM(635), SITE(115947)); (num(t175175) * num(get(T4_77689, NM(235), SITE(115948)))); })); }))}; invoke(t175172, NM(1499), SITE(115949), t175173, uint32_t(6)); }); });
(void)({ const Value t175177[] = {K_77687, i_77688, T4_77689, low9_77692}; call(G.line3_3090, undefined, t175177, uint32_t(4)); });
(void)({ const Value t175178 = c0_77693; invoke(t175178, NM(38), SITE(115950), nullptr, uint32_t(0)); });
return undefined;
}
// surf 97928
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K_78296 = c[0]; Value P14_78297 = c[1]; Value a2_78298 = c[2]; Value b_78299 = c[3]; 
Value col_78300 = ({ const Value t177023 = K_78296; ({ const Value t177024[] = {({ const Value t177025 = K_78296; ({ const Value t177026[] = {get(get(K_78296, NM(171), SITE(116889)), NM(274), SITE(116890)), G.WHITE23_2945, Value(0.6)}; invoke(t177025, NM(234), SITE(116891), t177026, uint32_t(3)); }); }), Value(0.6)}; invoke(t177023, NM(233), SITE(116892), t177024, uint32_t(2)); }); }); double n3_78301 = 7.0;
{ double e_78302 = 0.0;
for (; (e_78302 < n3_78301); (e_78302 = (e_78302 + 1.0))) {
{
double u_78303 = (0.5 + (0.5 * std::sin(({ double t177028 = (num(get(K_78296, NM(123), SITE(116893))) * 0.7); (t177028 + (e_78302 * 1.7)); })))); Value x02_78304 = ({ const Value t177029[] = {a2_78298, b_78299, Value((({ double t177031 = e_78302; (t177031 + (0.3 * num(({ const Value t177030[] = {Value(e_78302), Value(3.0)}; call(G.hash_226, undefined, t177030, uint32_t(2)); })))); }) / n3_78301))}; call(G.mix3_223, undefined, t177029, uint32_t(3)); }); Value x12_78305 = add(x02_78304, Value(({ double t177033 = ((num(b_78299) - num(a2_78298)) / n3_78301); (t177033 * (0.5 + (0.4 * num(({ const Value t177032[] = {Value(e_78302), Value(5.0)}; call(G.hash_226, undefined, t177032, uint32_t(2)); }))))); })));
(void)({ const Value t177034 = P14_78297; ({ const Value t177035[] = {listed({listed({x02_78304, Value((-0.5))}), listed({({ const Value t177036[] = {x02_78304, x12_78305, Value(0.5)}; call(G.mix3_223, undefined, t177036, uint32_t(3)); }), Value((0.05 + ((0.7 * u_78303) * num(({ const Value t177037[] = {Value(e_78302), Value(7.0)}; call(G.hash_226, undefined, t177037, uint32_t(2)); }))))), x12_78305, Value((-0.5))}), listed({({ const Value t177038[] = {x02_78304, x12_78305, Value(0.5)}; call(G.mix3_223, undefined, t177038, uint32_t(3)); }), Value((-0.3)), x02_78304, Value((-0.5))})}), col_78300, Value(false)}; invoke(t177034, NM(481), SITE(116894), t177035, uint32_t(3)); }); });
}
} }
return undefined;
}
// fireflies 98515
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value K_78644 = c[0]; Value q2_78645 = c[1]; Value T4_78646 = c[2]; 
const Value t177955 = K_78644; needObject(t177955); Value c2_78647 = get(t177955, NM(128), SITE(117414)); Value L3_78648 = get(t177955, NM(171), SITE(117415)); Value time_78649 = get(t177955, NM(123), SITE(117416));
if (less(get(get(K_78644, NM(120), SITE(117417)), NM(103), SITE(117418)), Value(0.3), 1)) {
return undefined;
}
{ double j_78650 = 0.0;
for (; (j_78650 < 22.0); (j_78650 = (j_78650 + 1.0))) {
{
double p_78651 = Jpow(Jmax(0.0, std::sin(({ double t177958 = (num(time_78649) * (1.5 + (0.2 * Jmod(j_78650, 3.0)))); (t177958 + (4.0 * num(({ const Value t177957[] = {get(q2_78645, NM(110), SITE(117419)), Value(j_78650)}; call(G.hash_226, undefined, t177957, uint32_t(2)); })))); }))), 3.0);
if ((p_78651 < 0.05)) {
continue;
}
Value x_78652 = ({ Value t177963 = get(T4_78646, NM(7), SITE(117420)); add(t177963, Value(({ double t177962 = ({ double t177961 = ((num(({ const Value t177959[] = {get(q2_78645, NM(110), SITE(117421)), Value(j_78650), Value(1.0)}; call(G.hash_226, undefined, t177959, uint32_t(3)); })) - 0.5) * 26.0); (t177961 + (1.4 * std::sin(({ double t177960 = (num(time_78649) * 0.3); (t177960 + j_78650); })))); }); (t177962 * num(get(T4_78646, NM(235), SITE(117422)))); }))); }); double y_78653 = ({ Value t177968 = get(T4_78646, NM(8), SITE(117423)); (num(t177968) - ({ double t177967 = ({ double t177966 = (0.4 + (2.2 * num(({ const Value t177964[] = {get(q2_78645, NM(110), SITE(117424)), Value(j_78650), Value(2.0)}; call(G.hash_226, undefined, t177964, uint32_t(3)); })))); (t177966 + (0.4 * std::sin(({ double t177965 = (num(time_78649) * 0.5); (t177965 + (j_78650 * 2.0)); })))); }); (t177967 * num(get(T4_78646, NM(235), SITE(117425)))); })); });
(void)({ const Value t177969[] = {K_78644, x_78652, Value(y_78653), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_78651) * num(({ const Value t177970[] = {K_78644}; call(G.eve3_2965, undefined, t177970, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t177969, uint32_t(6)); });
(void)({ const Value t177974 = ({ const Value t177971 = K_78644; ({ const Value t177972[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_78651 * num(({ const Value t177973[] = {K_78644}; call(G.eve3_2965, undefined, t177973, uint32_t(1)); }))))}; invoke(t177971, NM(233), SITE(117426), t177972, uint32_t(2)); }); }); set(c2_78647, NM(25), t177974, SITE(117427)); t177974; });
(void)({ const Value t177975 = c2_78647; ({ const Value t177976[] = {Value((num(x_78652) - 0.8)), Value((y_78653 - 0.8)), Value(1.6), Value(1.6)}; invoke(t177975, NM(44), SITE(117428), t177976, uint32_t(4)); }); });
}
} }
return undefined;
}
// luckycat 98802
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value K_78862 = c[0]; Value q2_78863 = c[1]; Value T4_78864 = c[2]; 
Value P14_78865 = ({ const Value t178638[] = {K_78862, T4_78864}; call(G.at7_3111, undefined, t178638, uint32_t(2)); }); Value f3_78866 = ({ const Value t178639[] = {K_78862}; call(G.near6_2238, undefined, t178639, uint32_t(1)); }); Value w_78867 = ({ const Value t178640[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_78866, undefined, t178640, uint32_t(1)); }); Value r_78868 = ({ const Value t178641[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_78866, undefined, t178641, uint32_t(1)); }); Value g_78869 = ({ const Value t178642[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_78866, undefined, t178642, uint32_t(1)); }); double up6_78870 = (0.14 * std::sin((num(get(K_78862, NM(123), SITE(117818))) * 2.6)));
(void)({ const Value t178643 = T4_78864; ({ const Value t178644[] = {get(T4_78864, NM(7), SITE(117819)), get(T4_78864, NM(8), SITE(117820)), Value(0.7)}; invoke(t178643, NM(315), SITE(117821), t178644, uint32_t(3)); }); });
(void)({ const Value t178645 = P14_78865; ({ const Value t178646[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t178647[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_78866, undefined, t178647, uint32_t(1)); })}; invoke(t178645, NM(82), SITE(117822), t178646, uint32_t(5)); }); });
(void)({ const Value t178648 = P14_78865; ({ const Value t178649[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_78867}; invoke(t178648, NM(481), SITE(117823), t178649, uint32_t(2)); }); });
(void)({ const Value t178650 = P14_78865; ({ const Value t178651[] = {Value(0.0), Value(1.62), Value(0.44), w_78867}; invoke(t178650, NM(231), SITE(117824), t178651, uint32_t(4)); }); });
(void)({ const Value t178652 = P14_78865; ({ const Value t178653[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_78867}; invoke(t178652, NM(245), SITE(117825), t178653, uint32_t(2)); }); });
(void)({ const Value t178654 = P14_78865; ({ const Value t178655[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_78867}; invoke(t178654, NM(245), SITE(117826), t178655, uint32_t(2)); }); });
(void)({ const Value t178656 = P14_78865; ({ const Value t178657[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_78870))})})}), w_78867, Value(Jmax(2.4, (0.2 * num(get(P14_78865, NM(235), SITE(117827))))))}; invoke(t178656, NM(246), SITE(117828), t178657, uint32_t(3)); }); });
(void)({ const Value t178658 = P14_78865; ({ const Value t178659[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_78868, Value(Jmax(1.6, (0.1 * num(get(P14_78865, NM(235), SITE(117829))))))}; invoke(t178658, NM(246), SITE(117830), t178659, uint32_t(3)); }); });
(void)({ const Value t178660 = P14_78865; ({ const Value t178661[] = {Value(0.0), Value(1.18), Value(0.1), g_78869, Value(false)}; invoke(t178660, NM(231), SITE(117831), t178661, uint32_t(5)); }); });
(void)({ const Value t178662 = P14_78865; ({ const Value t178663[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_78869}; invoke(t178662, NM(82), SITE(117832), t178663, uint32_t(5)); }); });
(void)({ const Value t178664 = P14_78865; ({ const Value t178665[] = {TX(8672), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t178666[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_78866, undefined, t178666, uint32_t(1)); })}; invoke(t178664, NM(37), SITE(117833), t178665, uint32_t(5)); }); });
(void)({ const Value t178667 = P14_78865; ({ const Value t178668[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t178669[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_78866, undefined, t178669, uint32_t(1)); }), Value(1.1)}; invoke(t178667, NM(246), SITE(117834), t178668, uint32_t(3)); }); });
return undefined;
}
// greensign 98986
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value K_78999 = c[0]; Value q2_79000 = c[1]; Value T4_79001 = c[2]; 
Value P14_79002 = ({ const Value t179023[] = {K_78999, T4_79001}; call(G.at7_3111, undefined, t179023, uint32_t(2)); }); Value f3_79003 = ({ const Value t179024[] = {K_78999}; call(G.near6_2238, undefined, t179024, uint32_t(1)); }); Value W8_79004 = ({ const Value t179025[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_79003, undefined, t179025, uint32_t(1)); }); Value k_79005 = ({ const Value t179026[] = {get(q2_79000, NM(110), SITE(118060)), Value(3.0)}; call(G.mod2_3019, undefined, t179026, uint32_t(2)); }); const Value t179029 = listOf(({ Value t179028 = G.ROUTES_3125; element(t179028, ({ const Value t179027[] = {get(q2_79000, NM(110), SITE(118061)), Value(8.0)}; call(G.mod2_3019, undefined, t179027, uint32_t(2)); })); })); Value near1_79006 = element(t179029, 0.0); Value far1_79007 = element(t179029, 1.0); Value gap3_79008 = element(t179029, 2.0); double w_79009 = 4.6;
(void)({ const Value t179030 = P14_79002; ({ const Value t179031[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t179032[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_79003, undefined, t179032, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_79002, NM(235), SITE(118062))))))}; invoke(t179030, NM(246), SITE(118063), t179031, uint32_t(3)); }); });
(void)({ const Value t179033 = P14_79002; ({ const Value t179034[] = {Value(((-w_79009) / 2.0)), Value(2.7), Value(w_79009), Value(2.7), W8_79004}; invoke(t179033, NM(82), SITE(118064), t179034, uint32_t(5)); }); });
(void)({ const Value t179035 = P14_79002; ({ const Value t179036[] = {Value((((-w_79009) / 2.0) + 0.07)), Value(2.77), Value((w_79009 - 0.14)), Value(2.56), ({ const Value t179037 = K_78999; ({ const Value t179038[] = {({ const Value t179039 = K_78999; ({ const Value t179040[] = {({ const Value t179041 = get(K_78999, NM(171), SITE(118065)); ({ const Value t179042[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t179041, NM(267), SITE(118066), t179042, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t179043[] = {K_78999}; call(G.eve3_2965, undefined, t179043, uint32_t(1)); }))))}; invoke(t179039, NM(234), SITE(118067), t179040, uint32_t(3)); }); })}; invoke(t179037, NM(233), SITE(118068), t179038, uint32_t(1)); }); }), Value(false)}; invoke(t179035, NM(82), SITE(118069), t179036, uint32_t(6)); }); });
if (equal(k_79005, Value(2.0))) {
{
(void)({ const Value t179044 = P14_79002; ({ const Value t179045[] = {TX(8682), Value(0.0), Value(4.6), Value(0.46), W8_79004}; invoke(t179044, NM(37), SITE(118070), t179045, uint32_t(5)); }); });
(void)({ const Value t179046 = P14_79002; ({ const Value t179047[] = {TX(8683), Value(0.0), Value(3.9), Value(0.5), W8_79004}; invoke(t179046, NM(37), SITE(118071), t179047, uint32_t(5)); }); });
(void)({ const Value t179048 = listed({listed({TX(1440), Value(0.0)}), listed({TX(8684), Value(1.0)}), listed({TX(8685), Value(2.0)})}); ({ const Value t179049[] = {Value(function(w13045, "", 1, {P14_79002, W8_79004, f3_79003}, 2))}; invoke(t179048, NM(21), SITE(118072), t179049, uint32_t(1)); }); });
}
} else {
{ double e_79012 = 0.0;
for (; (e_79012 < 2.0); (e_79012 = (e_79012 + 1.0))) {
{
const Value t179052 = listOf(({ Value t179051 = G.PLACES4_3124; element(t179051, (truthy(e_79012) ? far1_79007 : near1_79006)); })); Value jp_79013 = element(t179052, 0.0); Value en_79014 = element(t179052, 1.0); double y_79015 = (4.36 - (e_79012 * 1.24));
(void)({ const Value t179053 = P14_79002; ({ const Value t179054[] = {jp_79013, Value((-2.0)), Value(y_79015), Value(0.66), W8_79004, TX(12)}; invoke(t179053, NM(37), SITE(118073), t179054, uint32_t(6)); }); });
(void)({ const Value t179055 = P14_79002; ({ const Value t179056[] = {en_79014, Value((-2.0)), Value((y_79015 - 0.34)), Value(0.26), W8_79004, TX(12)}; invoke(t179055, NM(37), SITE(118074), t179056, uint32_t(6)); }); });
(void)({ const Value t179057 = P14_79002; ({ const Value t179058[] = {add(Value(({ double t179060 = (8.0 + double(i32((num(({ const Value t179059[] = {get(q2_79000, NM(110), SITE(118075)), Value(8.0)}; call(G.hash_226, undefined, t179059, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t179060 + (e_79012 * num(gap3_79008))); })), TX(2729)), Value(2.05), Value(y_79015), Value(0.54), W8_79004, TX(9)}; invoke(t179057, NM(37), SITE(118076), t179058, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// deckbox 99005
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value K_79016 = c[0]; Value q2_79017 = c[1]; Value T4_79018 = c[2]; 
Value P14_79019 = ({ const Value t179067[] = {K_79016, T4_79018}; call(G.at7_3111, undefined, t179067, uint32_t(2)); }); Value f3_79020 = ({ const Value t179068[] = {K_79016}; call(G.near6_2238, undefined, t179068, uint32_t(1)); }); Value k_79021 = ({ const Value t179069[] = {get(q2_79017, NM(110), SITE(118079)), Value(3.0)}; call(G.mod2_3019, undefined, t179069, uint32_t(2)); });
if (equal(k_79021, Value(0.0))) {
{
(void)({ const Value t179070 = P14_79019; ({ const Value t179071[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t179072[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_79020, undefined, t179072, uint32_t(1)); })}; invoke(t179070, NM(82), SITE(118080), t179071, uint32_t(5)); }); });
(void)({ const Value t179073 = P14_79019; ({ const Value t179074[] = {TX(8686), Value(0.0), Value(0.36), Value(0.5), ({ const Value t179075[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_79020, undefined, t179075, uint32_t(1)); })}; invoke(t179073, NM(37), SITE(118081), t179074, uint32_t(5)); }); });
(void)({ const Value t179076 = P14_79019; ({ const Value t179077[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t179078 = K_79016; ({ const Value t179079[] = {({ const Value t179080 = K_79016; ({ const Value t179081[] = {({ const Value t179082 = get(K_79016, NM(171), SITE(118082)); ({ const Value t179083[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t179082, NM(267), SITE(118083), t179083, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t179084[] = {K_79016}; call(G.eve3_2965, undefined, t179084, uint32_t(1)); })}; invoke(t179080, NM(234), SITE(118084), t179081, uint32_t(3)); }); })}; invoke(t179078, NM(233), SITE(118085), t179079, uint32_t(1)); }); })}; invoke(t179076, NM(82), SITE(118086), t179077, uint32_t(5)); }); });
(void)({ const Value t179085 = P14_79019; ({ const Value t179086[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t179087[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_79020, undefined, t179087, uint32_t(1)); }), Value(false)}; invoke(t179085, NM(245), SITE(118087), t179086, uint32_t(3)); }); });
}
} else {
if (equal(k_79021, Value(1.0))) {
{
(void)({ const Value t179088 = P14_79019; ({ const Value t179089[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t179090[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_79020, undefined, t179090, uint32_t(1)); })}; invoke(t179088, NM(82), SITE(118088), t179089, uint32_t(5)); }); });
(void)({ const Value t179091 = P14_79019; ({ const Value t179092[] = {TX(8687), Value(0.0), Value(1.3), Value(0.34), ({ const Value t179093[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_79020, undefined, t179093, uint32_t(1)); })}; invoke(t179091, NM(37), SITE(118089), t179092, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t179094[] = {K_79016, P14_79019, Value(0.0), Value(3.2)}; call(G.mast3_3120, undefined, t179094, uint32_t(4)); });
(void)({ const Value t179095[] = {K_79016, P14_79019, Value(0.0), Value(3.0), ({ const Value t179096[] = {K_79016, get(q2_79017, NM(77), SITE(118090))}; call(G.limitOf_3123, undefined, t179096, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3119, undefined, t179095, uint32_t(6)); });
}
}
}
return undefined;
}
// species 99946
Value w13132(const Call& c) { (void)c;     Value r_79407 = c[0]; 
return (less(r_79407, Value(0.36), 0) ? listed({TX(2330), Value(10.0), Value(18.0)}) : (less(r_79407, Value(0.56), 0) ? listed({TX(8546), Value(8.0), Value(13.0)}) : (less(r_79407, Value(0.74), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79407, Value(0.88), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : listed({TX(8545), Value(6.0), Value(11.0)})))));
}
// roofed 101320
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value w_79745 = c[0]; Value s2_79746 = c[1]; 
return ({ const Value t180469 = ({ const Value t180468[] = {w_79745, s2_79746}; call(G.near8_3230, undefined, t180468, uint32_t(2)); }); ({ const Value t180470[] = {Value(function(w13220, "", 1, {s2_79746}, 2))}; invoke(t180469, NM(355), SITE(118951), t180470, uint32_t(1)); }); });
}
// container 103440
Value w13360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80676 = c[0]; Value d_80677 = c[1]; Value y_80678 = c[2]; Value c2_80679 = c[3]; Value t182037 = c[4]; if (t182037.undef()) t182037 = Value(12.2); Value long5_80680 = t182037; 
(void)({ const Value t182038 = self; ({ const Value t182039[] = {X_80676, add(X_80676, long5_80680), d_80677, add(d_80677, Value(2.44)), y_80678, add(y_80678, Value(2.59)), c2_80679}; invoke(t182038, NM(82), SITE(119821), t182039, uint32_t(7)); }); });
double m3_80681 = Jround((num(long5_80680) / 0.6));
{ double i_80682 = 0.0;
for (; (i_80682 < m3_80681); (i_80682 = (i_80682 + 1.0))) {
(void)({ const Value t182041 = self; ({ const Value t182042[] = {add(X_80676, Value((((i_80682 + 0.3) * num(long5_80680)) / m3_80681))), add(X_80676, Value((((i_80682 + 0.62) * num(long5_80680)) / m3_80681))), add(y_80678, Value(0.18)), add(y_80678, Value(2.42)), Value((num(d_80677) - 0.015)), ({ const Value t182043[] = {c2_80679, Value(0.8)}; call(G.dim6_3307, undefined, t182043, uint32_t(2)); })}; invoke(t182041, NM(341), SITE(119822), t182042, uint32_t(6)); }); });
} }
(void)({ const Value t182044 = self; ({ const Value t182045[] = {X_80676, add(X_80676, long5_80680), y_80678, add(y_80678, Value(0.13)), Value((num(d_80677) - 0.02)), ({ const Value t182046[] = {c2_80679, Value(0.7)}; call(G.dim6_3307, undefined, t182046, uint32_t(2)); })}; invoke(t182044, NM(341), SITE(119823), t182045, uint32_t(6)); }); });
(void)({ const Value t182047 = self; ({ const Value t182048[] = {X_80676, add(X_80676, long5_80680), add(y_80678, Value(2.46)), add(y_80678, Value(2.59)), Value((num(d_80677) - 0.02)), ({ const Value t182049[] = {c2_80679, Value(1.02)}; call(G.dim6_3307, undefined, t182049, uint32_t(2)); })}; invoke(t182047, NM(341), SITE(119824), t182048, uint32_t(6)); }); });
return undefined;
}
// hands 104673
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value hour_81216 = c[0]; 
double min12_81217 = std::floor(((num(add(hour_81216, Value(G.FAST_3326))) * 60.0) + 0.000001)); double h4_81218 = ((Jmod((Jmod((min12_81217 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_81219 = ((Jmod((Jmod((min12_81217 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f13452(h4_81218, 0.52, 0.085), f13452(m3_81219, 0.84, 0.055)});
}
// function 105812
Value w13528(const Call& c) { (void)c;     Value q2_81569 = c[0]; 
return made(SHAPE(452), {get(q2_81569, NM(95), SITE(121131)), get(q2_81569, NM(96), SITE(121132))});
}
// r0 106179
Value f13611(Value f3_82031) { 
return add(get(f3_82031, NM(1678), SITE(121545)), Value(1.2));
}
Value w13611(const Call& c) { (void)c;  return Value(f13611(c[0])); }
// function 106194
Value w13619(const Call& c) { (void)c;   Box* s2_82046 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_82047 = c[0]; 
return Value((std::fabs((num(g_82047) - num(s2_82046->v))) < 1.1));
}
// function 106407
Value w13667(const Call& c) { (void)c;     Value v_82330 = c[0]; 
return Value(less(v_82330, Value(0.4), 1));
}
// o 106421
Value w13669(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82333 = c.fn->held_()[0]; const Value z_82335 = c.fn->held_()[1];  Value f3_82349 = c[0]; 
return ({ const Value t185517 = self; ({ const Value t185518[] = {get(Q2_82333, NM(84), SITE(121793)), f3_82349, z_82335}; invoke(t185517, NM(394), SITE(121794), t185518, uint32_t(3)); }); });
}
// function 106810
Value w13762(const Call& c) { (void)c;     Value e_82756 = c[0]; 
return Value((({ Value t186059 = element(e_82756, 1.0); (num(t186059) - num(element(e_82756, 0.0))); }) > 1.8));
}
// constructor 107480
Value w13818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t186454 = c[0]; if (t186454.undef()) t186454 = Value(400.0); Value n3_83037 = t186454; 
(void)({ const Value t186456 = ({ const Value t186455[] = {Value((num(n3_83037) * 32.0))}; construct(global(NM(1749), SITE(122624)), t186455, uint32_t(1)); }); set(self, NM(96), t186456, SITE(122625)); t186456; });
(void)({ const Value t186458 = ({ const Value t186457[] = {get(self, NM(96), SITE(122626))}; construct(global(NM(510), SITE(122627)), t186457, uint32_t(1)); }); set(self, NM(181), t186458, SITE(122628)); t186458; });
(void)({ const Value t186460 = ({ const Value t186459[] = {get(self, NM(96), SITE(122629))}; construct(global(NM(1137), SITE(122630)), t186459, uint32_t(1)); }); set(self, NM(853), t186460, SITE(122631)); t186460; });
(void)({ const double t186461 = 0.0; set(self, NM(115), Value(t186461), SITE(122632)); t186461; });
return self;
}
// roam 108367
Value w13859(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_6646;
}
// steam 108368
Value w13860(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_6647;
}
// one8 110694
Value f13981(Value R3_83625, Value m3_83626, Value side7_83616, Value w_83617, Value X_83613, Value z_83614, Value h4_83615, Box* k_83623) { Globals& G = *now_; 
Value F6_83627 = get(R3_83625, NM(655), SITE(123650));
if ((!truthy(F6_83627) || less(m3_83626, Value(0.01), 0))) {
return undefined;
}
double S37_83628 = ((num(side7_83616) * 40.0) + 760.0); Value g_83629 = ({ const Value t187799[] = {get(w_83617, NM(106), SITE(123651)), Value((S37_83628 + 10.0)), Value(({ double t187800 = (num(X_83613) / (90.0 + (num(z_83614) * 0.22))); (t187800 + (num(z_83614) / 700.0)); }))}; call(G.noise_227, undefined, t187799, uint32_t(3)); }); double lo_83630 = ({ Value t187807 = ({ Value t187803 = element(F6_83627, 0.0); add(t187803, Value((46.0 * num(({ const Value t187801[] = {get(w_83617, NM(106), SITE(123652)), Value((S37_83628 + 14.0)), Value(({ double t187802 = (num(X_83613) / 90.0); (t187802 + (num(z_83614) / 160.0)); }))}; call(G.noise_227, undefined, t187801, uint32_t(3)); }))))); }); Jmax(num(t187807), num(({ Value t187806 = add(({ const Value t187804 = w_83617; ({ const Value t187805[] = {X_83613}; invoke(t187804, NM(40), SITE(123653), t187805, uint32_t(1)); }); }), Value(10.0)); add(t187806, Value((50.0 * num(g_83629)))); }))); }); Value hi_83631 = ({ Value t187809 = element(F6_83627, 1.0); add(t187809, Value((110.0 * num(({ const Value t187808[] = {get(w_83617, NM(106), SITE(123654)), Value(S37_83628), Value((num(X_83613) / 220.0))}; call(G.noise_227, undefined, t187808, uint32_t(3)); }))))); });
(void)(k_83623->v = ({ Value t187815 = k_83623->v; add(t187815, Value(({ double t187814 = ({ double t187812 = (num(m3_83626) * num(({ const Value t187810[] = {h4_83615, Value(lo_83630), Value((lo_83630 + 9.0))}; call(G.ease_225, undefined, t187810, uint32_t(3)); }))); (t187812 * (1.0 - num(({ const Value t187811[] = {h4_83615, Value((num(hi_83631) - 30.0)), add(hi_83631, Value(10.0))}; call(G.ease_225, undefined, t187811, uint32_t(3)); })))); }); (t187814 * (1.0 - num(({ const Value t187813[] = {g_83629, Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t187813, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 110721
Value w13997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83701 = c.fn->held_()[0];  Value i_83702 = c[0]; 
return Value(({ double t188237 = std::fabs((num(s2_83701) - num(get(i_83702, NM(77), SITE(124068))))); less(Value(t188237), add(get(G.STOP_674, NM(100), SITE(124069)), Value(40.0)), 0); }));
}
// signSpot 111058
Value w14067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83970 = c[0]; Value p_83971 = c[1]; Value x02_83972 = c[2]; Value off3_83973 = c[3]; Value out10_83974 = c[4]; 
Value st4_83975 = ({ const bool t188528 = ({ Value t188525 = get(p_83971, NM(1666), SITE(124412)); less(t188525, add(get(p_83971, NM(1678), SITE(124413)), Value(0.3)), 1); }); !t188528 ? Value(t188528) : ({ const Value t188526 = get(out10_83974, NM(74), SITE(124414)); ({ const Value t188527[] = {Value(function(w14068, "", 1, {X_83970}, 2))}; invoke(t188526, NM(355), SITE(124415), t188527, uint32_t(1)); }); }); }); Value a2_83976 = add(get(p_83971, NM(1678), SITE(124416)), Value(0.85)); double b_83977 = (truthy(st4_83975) ? ((({ Value t188530 = ({ const Value t188529[] = {Value((num(X_83970) - num(get(st4_83975, NM(77), SITE(124417)))))}; call(G.slip_679, undefined, t188529, uint32_t(1)); }); (num(t188530) * num(get(G.YARD_1002, NM(771), SITE(124418)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t188531 = st4_83975; !truthy(t188531) ? t188531 : Value(less(Value(b_83977), a2_83976, 1)); })) ? Jmax(num(a2_83976), Jmin(b_83977, (5.1 + Jmax(0.0, ((-num(x02_83972)) - 0.8))))) : (num(add(get(p_83971, NM(1666), SITE(124419)), off3_83973)) - num(x02_83972))));
}
// at14 111901
Value w14201(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_84829 = c.fn->held_()[0]; const double Y02_84844 = num(c.fn->held_()[1]); const Value up6_84843 = c.fn->held_()[2];  Value X_84853 = c[0]; Value l_84854 = c[1]; 
Value p_84855 = ({ const Value t190326 = self; ({ const Value t190327[] = {X_84853, out10_84829}; invoke(t190326, NM(173), SITE(126252), t190327, uint32_t(2)); }); }); Value o_84856 = ({ const Value t190328[] = {p_84855, l_84854}; call(G.bow2_3193, undefined, t190328, uint32_t(2)); });
return listed({({ Value t190329 = get(p_84855, NM(7), SITE(126253)); add(t190329, Value((num(get(p_84855, NM(128), SITE(126254))) * num(o_84856)))); }), ({ Value t190330 = get(p_84855, NM(108), SITE(126255)); add(t190330, Value((num(get(p_84855, NM(115), SITE(126256))) * num(o_84856)))); }), add(Value(Y02_84844), ({ const Value t190331[] = {X_84853}; call(up6_84843, undefined, t190331, uint32_t(1)); }))});
}
// drv 113965
Value w14329(const Call& c) { (void)c;     Value P14_85513 = c[0]; Value q2_85514 = c[1]; 
return Value((equal(({ const Value t191781 = ({ const Value t191780 = get(get(P14_85513, NM(112), SITE(127537)), NM(84), SITE(127538)); truthy(t191780) ? t191780 : get(q2_85514, NM(84), SITE(127539)); }); truthy(t191781) ? t191781 : TX(12); }), TX(12)) ? (-1.0) : 1.0));
}
// hole2 114135
Value w14336(const Call& c) { (void)c;     Value P14_85550 = c[0]; Value d_85551 = c[1]; Value y02_85552 = c[2]; Value y12_85553 = c[3]; 
return ({ const Value t191831 = P14_85550; ({ const Value t191832[] = {d_85551, y02_85552, y12_85553, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t191831, NM(236), SITE(127552), t191832, uint32_t(4)); }); });
}
// back 114379
Value w14353(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85578 = c[0]; 
(void)({ const Value t192018 = P14_85578; ({ const Value t192019[] = {TX(8847), Value(0.5), TX(2505), Value(0.7)}; invoke(t192018, NM(183), SITE(127607), t192019, uint32_t(4)); }); });
(void)({ const Value t192020[] = {P14_85578, TX(8848)}; call(G.line5_3651, undefined, t192020, uint32_t(2)); });
(void)({ const Value t192021 = P14_85578; ({ const Value t192022[] = {({ const Value t192023[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3630, undefined, t192023, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192021, NM(181), SITE(127608), t192022, uint32_t(3)); }); });
(void)({ const Value t192024 = P14_85578; ({ const Value t192025[] = {({ const Value t192026[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3628, undefined, t192026, uint32_t(4)); }), TX(2510), Value(0.6)}; invoke(t192024, NM(181), SITE(127609), t192025, uint32_t(3)); }); });
(void)({ const Value t192027[] = {P14_85578, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8849), Value(false), Value(2.4)}; call(G.lam_6673, undefined, t192027, uint32_t(5)); });
(void)({ const Value t192028 = P14_85578; ({ const Value t192029[] = {TX(1421), ({ const Value t192030[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3628, undefined, t192030, uint32_t(5)); })}; invoke(t192028, NM(257), SITE(127610), t192029, uint32_t(2)); }); });
(void)({ const Value t192031 = P14_85578; ({ const Value t192032[] = {({ const Value t192033[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3628, undefined, t192033, uint32_t(5)); }), TX(8814)}; invoke(t192031, NM(96), SITE(127611), t192032, uint32_t(2)); }); });
return undefined;
}
// back 116060
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85864 = c[0]; 
(void)({ const Value t193905[] = {P14_85864, TX(8964)}; call(G.line5_3651, undefined, t193905, uint32_t(2)); });
(void)({ const Value t193906 = P14_85864; ({ const Value t193907[] = {({ const Value t193908[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3630, undefined, t193908, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193906, NM(181), SITE(128130), t193907, uint32_t(3)); }); });
(void)({ const Value t193909[] = {P14_85864, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8965), Value(true), Value(2.6), TX(8814)}; call(G.lam_6673, undefined, t193909, uint32_t(6)); });
(void)({ const Value t193910 = P14_85864; ({ const Value t193911[] = {TX(1421), ({ const Value t193912[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3628, undefined, t193912, uint32_t(5)); })}; invoke(t193910, NM(257), SITE(128131), t193911, uint32_t(2)); }); });
(void)({ const Value t193913 = P14_85864; ({ const Value t193914[] = {({ const Value t193915[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3628, undefined, t193915, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t193913, NM(181), SITE(128132), t193914, uint32_t(3)); }); });
(void)f4587(P14_85864);
(void)({ const Value t193916[] = {P14_85864, Value(76.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t193916, uint32_t(5)); });
return undefined;
}
// nose 116553
Value w14517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85949 = c[0]; 
(void)({ const Value t194272 = P14_85949; ({ const Value t194273[] = {({ const Value t194274[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3628, undefined, t194274, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194272, NM(181), SITE(128236), t194273, uint32_t(3)); }); });
(void)({ const Value t194275[] = {P14_85949, Value(100.0), Value(312.0), TX(1426)}; call(G.tops_3707, undefined, t194275, uint32_t(4)); });
(void)f4601(P14_85949, made(SHAPE(2060), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w14518, "lamps", 1, {}, 0))}));
(void)({ const Value t194276 = P14_85949; ({ const Value t194277[] = {({ const Value t194278[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3630, undefined, t194278, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t194276, NM(183), SITE(128237), t194277, uint32_t(4)); }); });
(void)({ const Value t194279 = P14_85949; ({ const Value t194280[] = {({ const Value t194281[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3628, undefined, t194281, uint32_t(5)); }), TX(1426), Value(0.9)}; invoke(t194279, NM(181), SITE(128238), t194280, uint32_t(3)); }); });
return undefined;
}
// first 118421
Value w14653(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86332 = c[0]; 
(void)({ const Value t196483[] = {P14_86332, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_3743, undefined, t196483, uint32_t(4)); });
Value d_86333 = ({ const Value t196484[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3628, undefined, t196484, uint32_t(5)); });
(void)({ const Value t196485 = P14_86332; ({ const Value t196486[] = {d_86333, TX(2532)}; invoke(t196485, NM(181), SITE(128964), t196486, uint32_t(2)); }); });
(void)({ const Value t196487 = P14_86332; ({ const Value t196488[] = {d_86333, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196487, NM(236), SITE(128965), t196488, uint32_t(4)); }); });
(void)({ const Value t196489 = P14_86332; ({ const Value t196490[] = {d_86333, Value(0.6), TX(1424), Value(0.7)}; invoke(t196489, NM(183), SITE(128966), t196490, uint32_t(4)); }); });
(void)({ const Value t196491 = P14_86332; ({ const Value t196492[] = {({ const Value t196493[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3628, undefined, t196493, uint32_t(4)); }), TX(2549)}; invoke(t196491, NM(96), SITE(128967), t196492, uint32_t(2)); }); });
(void)({ const Value t196494 = P14_86332; ({ const Value t196495[] = {({ const Value t196496[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3629, undefined, t196496, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t196494, NM(96), SITE(128968), t196495, uint32_t(3)); }); });
return undefined;
}
// back 118746
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86391 = c[0]; 
(void)({ const Value t196861 = P14_86391; ({ const Value t196862[] = {({ const Value t196863[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3628, undefined, t196863, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.6)}; invoke(t196861, NM(183), SITE(129073), t196862, uint32_t(4)); }); });
(void)({ const Value t196864[] = {P14_86391, ({ const Value t196865[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3628, undefined, t196865, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_3671, undefined, t196864, uint32_t(5)); });
(void)({ const Value t196866 = P14_86391; ({ const Value t196867[] = {({ const Value t196868[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3628, undefined, t196868, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196866, NM(181), SITE(129074), t196867, uint32_t(2)); }); });
(void)({ const Value t196869 = P14_86391; ({ const Value t196870[] = {({ const Value t196871[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3629, undefined, t196871, uint32_t(4)); }), TX(2532)}; invoke(t196869, NM(181), SITE(129075), t196870, uint32_t(2)); }); });
(void)({ const Value t196872 = P14_86391; ({ const Value t196873[] = {({ const Value t196874[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3629, undefined, t196874, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196872, NM(236), SITE(129076), t196873, uint32_t(4)); }); });
(void)({ const Value t196875 = P14_86391; ({ const Value t196876[] = {({ const Value t196877[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3628, undefined, t196877, uint32_t(4)); }), TX(1424)}; invoke(t196875, NM(181), SITE(129077), t196876, uint32_t(2)); }); });
(void)({ const Value t196878[] = {P14_86391, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3691, undefined, t196878, uint32_t(6)); });
(void)({ const Value t196879[] = {P14_86391, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3691, undefined, t196879, uint32_t(6)); });
(void)({ const Value t196880[] = {P14_86391, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3750, undefined, t196880, uint32_t(5)); });
(void)({ const Value t196881[] = {P14_86391, Value(108.0), Value(82.0)}; call(G.moontail_3748, undefined, t196881, uint32_t(3)); });
return undefined;
}
// dash 120503
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86813 = c[0]; 
Value R3_86814 = ({ const Value t200316[] = {TX(9842)}; call(G.m_3758, undefined, t200316, uint32_t(1)); });
(void)({ const Value t200317 = P14_86813; ({ const Value t200318[] = {({ const Value t200319[] = {TX(9843)}; call(G.s_3757, undefined, t200319, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t200317, NM(181), SITE(130266), t200318, uint32_t(3)); }); });
(void)({ const Value t200320 = P14_86813; ({ const Value t200321[] = {({ const Value t200322[] = {TX(9844)}; call(G.s_3757, undefined, t200322, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t200320, NM(183), SITE(130267), t200321, uint32_t(4)); }); });
(void)({ const Value t200323 = P14_86813; ({ const Value t200324[] = {R3_86814}; invoke(t200323, NM(181), SITE(130268), t200324, uint32_t(1)); }); });
(void)({ const Value t200325 = P14_86813; ({ const Value t200326[] = {R3_86814, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200325, NM(236), SITE(130269), t200326, uint32_t(4)); }); });
for (Walk t200327(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t200327.next();) { const Value t200328 = listOf(t200327.now()); Value x_86816 = element(t200328, 0.0); Value y_86817 = element(t200328, 1.0);
(void)({ const Value t200329 = P14_86813; ({ const Value t200330[] = {({ const Value t200331[] = {x_86816, y_86817, Value(0.6)}; call(G.ring3_3760, undefined, t200331, uint32_t(3)); }), TX(2549)}; invoke(t200329, NM(181), SITE(130270), t200330, uint32_t(2)); }); });
}
Value I2_86815 = ({ const Value t200332[] = {TX(9845)}; call(G.m_3758, undefined, t200332, uint32_t(1)); });
(void)({ const Value t200333 = P14_86813; ({ const Value t200334[] = {I2_86815, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200333, NM(181), SITE(130271), t200334, uint32_t(2)); }); });
(void)({ const Value t200335 = P14_86813; ({ const Value t200336[] = {I2_86815, Value(1.2), TX(1424), Value(0.8)}; invoke(t200335, NM(183), SITE(130272), t200336, uint32_t(4)); }); });
(void)({ const Value t200337 = P14_86813; ({ const Value t200338[] = {I2_86815, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t200337, NM(236), SITE(130273), t200338, uint32_t(4)); }); });
(void)({ const Value t200339 = P14_86813; ({ const Value t200340[] = {({ const Value t200341[] = {TX(9846)}; call(G.m_3758, undefined, t200341, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t200339, NM(181), SITE(130274), t200340, uint32_t(2)); }); });
(void)({ const Value t200342 = P14_86813; ({ const Value t200343[] = {({ const Value t200344[] = {TX(9846)}; call(G.m_3758, undefined, t200344, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t200342, NM(183), SITE(130275), t200343, uint32_t(4)); }); });
return undefined;
}
// draw 121513
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87208 = c[0]; 
Value c2_87209 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_87210 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t202275[] = {P14_87208, Value(3.6)}; call(G.stalks_3796, undefined, t202275, uint32_t(2)); });
for (Walk t202276(listed({Value((-1.0)), Value(1.0)})); t202276.next();) { Value k_87211 = t202276.now();
{
(void)({ const Value t202277[] = {P14_87208, listed({listed({Value((num(k_87211) * 5.0)), Value(0.2)}), listed({Value((num(k_87211) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_87209}; call(G.spoke2_3794, undefined, t202277, uint32_t(5)); });
(void)({ const Value t202278 = P14_87208; ({ const Value t202279[] = {({ const Value t202280[] = {glue({Value((num(k_87211) * 8.4)), TX(10171), Value((num(k_87211) * 13.6)), TX(10172), Value((num(k_87211) * 13.4)), TX(10173), Value((num(k_87211) * 9.2)), TX(10174)})}; call(G.shut_3784, undefined, t202280, uint32_t(1)); }), e_87210}; invoke(t202278, NM(181), SITE(130937), t202279, uint32_t(2)); }); });
}
}
(void)({ const Value t202281[] = {P14_87208, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_87209}; call(G.spoke2_3794, undefined, t202281, uint32_t(5)); });
(void)({ const Value t202282 = P14_87208; ({ const Value t202283[] = {({ const Value t202284[] = {TX(10175)}; call(G.shut_3784, undefined, t202284, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202282, NM(181), SITE(130938), t202283, uint32_t(3)); }); });
(void)({ const Value t202285[] = {P14_87208, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3793, undefined, t202285, uint32_t(4)); });
(void)({ const Value t202286 = P14_87208; ({ const Value t202287[] = {TX(10176), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t202286, NM(183), SITE(130939), t202287, uint32_t(4)); }); });
(void)({ const Value t202288 = P14_87208; ({ const Value t202289[] = {({ const Value t202290[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3786, undefined, t202290, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t202288, NM(181), SITE(130940), t202289, uint32_t(2)); }); });
(void)({ const Value t202291 = P14_87208; ({ const Value t202292[] = {({ const Value t202293[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3786, undefined, t202293, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t202291, NM(236), SITE(130941), t202292, uint32_t(4)); }); });
(void)({ const Value t202294 = P14_87208; ({ const Value t202295[] = {({ const Value t202296[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3786, undefined, t202296, uint32_t(3)); }), Value(0.9), TX(2549), Value(0.95)}; invoke(t202294, NM(183), SITE(130942), t202295, uint32_t(4)); }); });
(void)({ const Value t202297 = P14_87208; ({ const Value t202298[] = {({ const Value t202299[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3786, undefined, t202299, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t202297, NM(183), SITE(130943), t202298, uint32_t(4)); }); });
(void)({ const Value t202300 = P14_87208; ({ const Value t202301[] = {({ const Value t202302[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3786, undefined, t202302, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t202300, NM(181), SITE(130944), t202301, uint32_t(2)); }); });
(void)({ const Value t202303 = P14_87208; ({ const Value t202304[] = {({ const Value t202305[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3786, undefined, t202305, uint32_t(3)); }), Value(0.4), TX(2549), Value(0.7)}; invoke(t202303, NM(183), SITE(130945), t202304, uint32_t(4)); }); });
return undefined;
}
// dash 122151
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87306 = c[0]; 
(void)({ const Value t203684 = P14_87306; ({ const Value t203685[] = {({ const Value t203686[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_3787, undefined, t203686, uint32_t(5)); }), TX(1424)}; invoke(t203684, NM(181), SITE(131402), t203685, uint32_t(2)); }); });
(void)({ const Value t203687 = P14_87306; ({ const Value t203688[] = {({ const Value t203689[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_3787, undefined, t203689, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203687, NM(236), SITE(131403), t203688, uint32_t(4)); }); });
(void)({ const Value t203690 = P14_87306; ({ const Value t203691[] = {({ const Value t203692[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t203692, uint32_t(4)); }), TX(1424)}; invoke(t203690, NM(181), SITE(131404), t203691, uint32_t(2)); }); });
Value d_87307 = ({ const Value t203693[] = {TX(10465)}; call(G.shut_3784, undefined, t203693, uint32_t(1)); });
(void)({ const Value t203694 = P14_87306; ({ const Value t203695[] = {d_87307, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t203694, NM(181), SITE(131405), t203695, uint32_t(2)); }); });
(void)({ const Value t203696 = P14_87306; ({ const Value t203697[] = {d_87307, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t203696, NM(236), SITE(131406), t203697, uint32_t(4)); }); });
(void)({ const Value t203698 = P14_87306; ({ const Value t203699[] = {({ const Value t203700[] = {TX(10466)}; call(G.shut_3784, undefined, t203700, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t203698, NM(236), SITE(131407), t203699, uint32_t(4)); }); });
(void)({ const Value t203701 = P14_87306; ({ const Value t203702[] = {({ const Value t203703[] = {TX(10467)}; call(G.run4_3785, undefined, t203703, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203701, NM(183), SITE(131408), t203702, uint32_t(4)); }); });
(void)({ const Value t203704 = P14_87306; ({ const Value t203705[] = {({ const Value t203706[] = {TX(10468)}; call(G.run4_3785, undefined, t203706, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203704, NM(183), SITE(131409), t203705, uint32_t(4)); }); });
(void)({ const Value t203707 = P14_87306; ({ const Value t203708[] = {({ const Value t203709[] = {TX(10469)}; call(G.shut_3784, undefined, t203709, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t203707, NM(236), SITE(131410), t203708, uint32_t(4)); }); });
(void)({ const Value t203710 = P14_87306; ({ const Value t203711[] = {({ const Value t203712[] = {TX(10470)}; call(G.shut_3784, undefined, t203712, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t203710, NM(181), SITE(131411), t203711, uint32_t(2)); }); });
(void)({ const Value t203713 = P14_87306; ({ const Value t203714[] = {({ const Value t203715[] = {TX(10471)}; call(G.run4_3785, undefined, t203715, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t203713, NM(183), SITE(131412), t203714, uint32_t(4)); }); });
(void)({ const Value t203716 = P14_87306; ({ const Value t203717[] = {({ const Value t203718[] = {TX(10472)}; call(G.shut_3784, undefined, t203718, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t203716, NM(236), SITE(131413), t203717, uint32_t(4)); }); });
(void)({ const Value t203719[] = {P14_87306, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3795, undefined, t203719, uint32_t(7)); });
(void)({ const Value t203720[] = {P14_87306, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3795, undefined, t203720, uint32_t(7)); });
for (Walk t203721(listed({Value(39.0), Value(51.4)})); t203721.next();) { Value x_87308 = t203721.now();
{
(void)({ const Value t203722 = P14_87306; ({ const Value t203723[] = {({ const Value t203724[] = {x_87308, Value((-37.2)), Value(3.6)}; call(G.ov2_3786, undefined, t203724, uint32_t(3)); }), TX(1424)}; invoke(t203722, NM(181), SITE(131414), t203723, uint32_t(2)); }); });
(void)({ const Value t203725 = P14_87306; ({ const Value t203726[] = {({ const Value t203727[] = {x_87308, Value((-37.2)), Value(3.6)}; call(G.ov2_3786, undefined, t203727, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.7)}; invoke(t203725, NM(183), SITE(131415), t203726, uint32_t(4)); }); });
(void)({ const Value t203728 = P14_87306; ({ const Value t203729[] = {glue({TX(1643), Value((num(x_87308) - 2.0)), TX(10473)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t203728, NM(183), SITE(131416), t203729, uint32_t(4)); }); });
}
}
(void)({ const Value t203730 = P14_87306; ({ const Value t203731[] = {({ const Value t203732[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_3787, undefined, t203732, uint32_t(5)); }), TX(1424)}; invoke(t203730, NM(181), SITE(131417), t203731, uint32_t(2)); }); });
for (Walk t203733(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t203733.next();) { Value x_87309 = t203733.now();
(void)({ const Value t203734 = P14_87306; ({ const Value t203735[] = {({ const Value t203736[] = {x_87309, Value((-44.2)), Value(1.5)}; call(G.ov2_3786, undefined, t203736, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t203734, NM(181), SITE(131418), t203735, uint32_t(2)); }); });
}
(void)({ const Value t203737 = P14_87306; ({ const Value t203738[] = {({ const Value t203739[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_3787, undefined, t203739, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203737, NM(181), SITE(131419), t203738, uint32_t(2)); }); });
(void)({ const Value t203740[] = {P14_87306, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_3795, undefined, t203740, uint32_t(7)); });
return undefined;
}
// slats2 123571
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87615 = c[0]; Value x_87616 = c[1]; Value y_87617 = c[2]; Value w_87618 = c[3]; Value h4_87619 = c[4]; Value t206420 = c[5]; if (t206420.undef()) t206420 = Value(4.0); Value n3_87620 = t206420; Value t206421 = c[6]; if (t206421.undef()) t206421 = TX(2510); Value rim4_87621 = t206421; 
Value b_87622 = ({ const Value t206422[] = {x_87616, y_87617, w_87618, h4_87619, Value(1.0)}; call(G.box7_3836, undefined, t206422, uint32_t(5)); });
(void)({ const Value t206423 = P14_87615; ({ const Value t206424[] = {b_87622, TX(1424)}; invoke(t206423, NM(181), SITE(132306), t206424, uint32_t(2)); }); });
{ double i_87623 = 1.0;
for (; less(Value(i_87623), n3_87620, 2); (i_87623 = (i_87623 + 1.0))) {
(void)({ const Value t206426 = P14_87615; ({ const Value t206427[] = {glue({TX(1643), Value(((num(x_87616) - (num(w_87618) / 2.0)) + 1.0)), TX(1), Value(({ double t206429 = (num(y_87617) - (num(h4_87619) / 2.0)); (t206429 + ({ double t206428 = (i_87623 * num(h4_87619)); (t206428 / num(add(n3_87620, Value(1.0)))); })); })), TX(2506), Value((num(w_87618) - 2.0))}), Value(0.5), TX(2532), Value(0.5)}; invoke(t206426, NM(183), SITE(132307), t206427, uint32_t(4)); }); });
} }
(void)({ const Value t206430 = P14_87615; ({ const Value t206431[] = {glue({TX(1643), x_87616, TX(1), Value(((num(y_87617) - (num(h4_87619) / 2.0)) + 1.0)), TX(2507), Value((num(h4_87619) - 2.0))}), Value(0.5), TX(2532), Value(0.55)}; invoke(t206430, NM(183), SITE(132308), t206431, uint32_t(4)); }); });
(void)({ const Value t206432 = P14_87615; ({ const Value t206433[] = {b_87622, Value(0.6), rim4_87621, Value(0.9)}; invoke(t206432, NM(183), SITE(132309), t206433, uint32_t(4)); }); });
return undefined;
}
// dash 123688
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87640 = c[0]; 
(void)({ const Value t206607 = P14_87640; ({ const Value t206608[] = {TX(10992), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t206607, NM(181), SITE(132382), t206608, uint32_t(2)); }); });
(void)({ const Value t206609 = P14_87640; ({ const Value t206610[] = {TX(10993), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t206609, NM(236), SITE(132383), t206610, uint32_t(4)); }); });
(void)({ const Value t206611 = P14_87640; ({ const Value t206612[] = {TX(10994), TX(1424)}; invoke(t206611, NM(181), SITE(132384), t206612, uint32_t(2)); }); });
(void)({ const Value t206613 = P14_87640; ({ const Value t206614[] = {TX(10995), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206613, NM(183), SITE(132385), t206614, uint32_t(4)); }); });

(void)f14909(30.0, (-24.0), 9.0, 8.0, P14_87640);
(void)({ const Value t206615 = P14_87640; ({ const Value t206616[] = {TX(10996), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t206615, NM(236), SITE(132386), t206616, uint32_t(4)); }); });
(void)({ const Value t206617 = P14_87640; ({ const Value t206618[] = {TX(10997), Value(0.5), TX(1424), Value(0.6)}; invoke(t206617, NM(183), SITE(132387), t206618, uint32_t(4)); }); });
(void)f14909((-47.0), (-22.0), 12.4, 5.0, P14_87640);
(void)f14909((-33.6), (-22.0), 12.4, 5.0, P14_87640);
(void)f14909((-73.0), (-22.6), 9.4, 5.6, P14_87640);
for (Walk t206619(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t206619.next();) { Value x_87647 = t206619.now();
{
(void)({ const Value t206620 = P14_87640; ({ const Value t206621[] = {({ const Value t206622[] = {x_87647, Value((-29.4)), Value(3.0)}; call(G.ell_3835, undefined, t206622, uint32_t(3)); }), TX(1424)}; invoke(t206620, NM(181), SITE(132388), t206621, uint32_t(2)); }); });
(void)({ const Value t206623 = P14_87640; ({ const Value t206624[] = {({ const Value t206625[] = {x_87647, Value((-29.4)), Value(2.1)}; call(G.ell_3835, undefined, t206625, uint32_t(3)); }), TX(2510)}; invoke(t206623, NM(181), SITE(132389), t206624, uint32_t(2)); }); });
(void)({ const Value t206626 = P14_87640; ({ const Value t206627[] = {glue({TX(1643), x_87647, TX(10998), add(x_87647, Value(0.9)), TX(10999)}), Value(0.4), TX(2549), Value(0.9)}; invoke(t206626, NM(183), SITE(132390), t206627, uint32_t(4)); }); });
}
}
(void)({ const Value t206628 = P14_87640; ({ const Value t206629[] = {({ const Value t206630[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_3836, undefined, t206630, uint32_t(5)); }), TX(1424)}; invoke(t206628, NM(181), SITE(132391), t206629, uint32_t(2)); }); });
(void)({ const Value t206631 = P14_87640; ({ const Value t206632[] = {({ const Value t206633[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_3836, undefined, t206633, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206631, NM(181), SITE(132392), t206632, uint32_t(2)); }); });
(void)({ const Value t206634 = P14_87640; ({ const Value t206635[] = {({ const Value t206636[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_3836, undefined, t206636, uint32_t(5)); }), TX(1424)}; invoke(t206634, NM(181), SITE(132393), t206635, uint32_t(2)); }); });
(void)({ const Value t206637 = P14_87640; ({ const Value t206638[] = {({ const Value t206639[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3835, undefined, t206639, uint32_t(3)); }), TX(45)}; invoke(t206637, NM(181), SITE(132394), t206638, uint32_t(2)); }); });
(void)({ const Value t206640 = P14_87640; ({ const Value t206641[] = {({ const Value t206642[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3835, undefined, t206642, uint32_t(3)); }), TX(1424)}; invoke(t206640, NM(181), SITE(132395), t206641, uint32_t(2)); }); });
(void)({ const Value t206643 = P14_87640; ({ const Value t206644[] = {({ const Value t206645[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3835, undefined, t206645, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t206643, NM(183), SITE(132396), t206644, uint32_t(4)); }); });
(void)({ const Value t206646 = P14_87640; ({ const Value t206647[] = {TX(11000), Value(1.4), TX(2531), Value(1.0)}; invoke(t206646, NM(183), SITE(132397), t206647, uint32_t(4)); }); });
(void)({ const Value t206648 = P14_87640; ({ const Value t206649[] = {({ const Value t206650[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3835, undefined, t206650, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2532)}), listed({Value(1.0), TX(1423)})})}; invoke(t206648, NM(236), SITE(132398), t206649, uint32_t(4)); }); });
(void)({ const Value t206651 = P14_87640; ({ const Value t206652[] = {TX(11001), Value(0.5), TX(1424), Value(0.7)}; invoke(t206651, NM(183), SITE(132399), t206652, uint32_t(4)); }); });
(void)({ const Value t206653[] = {P14_87640, Value((-52.0)), Value(20.0)}; call(G.mirror7_3841, undefined, t206653, uint32_t(3)); });
return undefined;
}
// rear 125424
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88086 = c[0]; 
(void)({ const Value t209567 = P14_88086; ({ const Value t209568[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t209567, NM(539), SITE(133563), t209568, uint32_t(3)); }); });
(void)({ const Value t209569[] = {P14_88086, ({ const Value t209570[] = {G.S25_3885}; call(G.hull5_3865, undefined, t209570, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3869, undefined, t209569, uint32_t(5)); });
(void)({ const Value t209571[] = {P14_88086, ({ const Value t209572[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3865, undefined, t209572, uint32_t(1)); }), ({ const Value t209573[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3865, undefined, t209573, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t209571, uint32_t(6)); });
(void)({ const Value t209574 = P14_88086; ({ const Value t209575[] = {TX(11630), TX(1424)}; invoke(t209574, NM(181), SITE(133564), t209575, uint32_t(2)); }); });
(void)({ const Value t209576 = P14_88086; ({ const Value t209577[] = {TX(11631), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t209576, NM(183), SITE(133565), t209577, uint32_t(4)); }); });
Value lidd_88087 = ({ const Value t209578[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3865, undefined, t209578, uint32_t(1)); });
(void)({ const Value t209579 = P14_88086; ({ const Value t209580[] = {({ const Value t209581[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3865, undefined, t209581, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t209579, NM(236), SITE(133566), t209580, uint32_t(4)); }); });
(void)({ const Value t209582 = P14_88086; ({ const Value t209583[] = {TX(11632), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t209582, NM(236), SITE(133567), t209583, uint32_t(4)); }); });
(void)({ const Value t209584 = P14_88086; ({ const Value t209585[] = {TX(11633), Value(0.4), TX(2505), Value(0.4)}; invoke(t209584, NM(183), SITE(133568), t209585, uint32_t(4)); }); });
(void)({ const Value t209586 = P14_88086; ({ const Value t209587[] = {TX(1421), ({ const Value t209588[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_3867, undefined, t209588, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t209586, NM(257), SITE(133569), t209587, uint32_t(3)); }); });
(void)({ const Value t209589 = P14_88086; ({ const Value t209590[] = {lidd_88087, Value(0.55), TX(2505), Value(0.85)}; invoke(t209589, NM(183), SITE(133570), t209590, uint32_t(4)); }); });
(void)({ const Value t209591 = P14_88086; ({ const Value t209592[] = {TX(11634), Value(0.55), TX(2505), Value(0.8)}; invoke(t209591, NM(1805), SITE(133571), t209592, uint32_t(4)); }); });
(void)({ const Value t209593 = P14_88086; ({ const Value t209594[] = {({ const Value t209595[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3868, undefined, t209595, uint32_t(3)); }), TX(1424)}; invoke(t209593, NM(181), SITE(133572), t209594, uint32_t(2)); }); });
(void)({ const Value t209596 = P14_88086; ({ const Value t209597[] = {({ const Value t209598[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3868, undefined, t209598, uint32_t(3)); }), TX(1423)}; invoke(t209596, NM(181), SITE(133573), t209597, uint32_t(2)); }); });
(void)({ const Value t209599 = P14_88086; ({ const Value t209600[] = {({ const Value t209601[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3868, undefined, t209601, uint32_t(3)); }), TX(1424)}; invoke(t209599, NM(96), SITE(133574), t209600, uint32_t(2)); }); });
(void)({ const Value t209602 = P14_88086; ({ const Value t209603[] = {TX(46), ({ const Value t209604[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3868, undefined, t209604, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t209602, NM(257), SITE(133575), t209603, uint32_t(3)); }); });
(void)({ const Value t209605 = P14_88086; ({ const Value t209606[] = {({ const Value t209607[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3868, undefined, t209607, uint32_t(3)); }), TX(1424)}; invoke(t209605, NM(96), SITE(133576), t209606, uint32_t(2)); }); });
(void)({ const Value t209608 = P14_88086; ({ const Value t209609[] = {TX(160), ({ const Value t209610[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3868, undefined, t209610, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t209608, NM(257), SITE(133577), t209609, uint32_t(3)); }); });
if (!truthy(({ const Value t209611[] = {P14_88086, TX(160)}; call(G.on2_3871, undefined, t209611, uint32_t(2)); }))) {
{
(void)({ const Value t209612 = P14_88086; ({ const Value t209613[] = {({ const Value t209614[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3868, undefined, t209614, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209612, NM(1806), SITE(133578), t209613, uint32_t(4)); }); });
(void)({ const Value t209615 = P14_88086; ({ const Value t209616[] = {({ const Value t209617[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3868, undefined, t209617, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t209615, NM(96), SITE(133579), t209616, uint32_t(2)); }); });
(void)({ const Value t209618 = P14_88086; ({ const Value t209619[] = {({ const Value t209620[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3868, undefined, t209620, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t209618, NM(1805), SITE(133580), t209619, uint32_t(4)); }); });
(void)({ const Value t209621 = P14_88086; ({ const Value t209622[] = {({ const Value t209623[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3868, undefined, t209623, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209621, NM(1806), SITE(133581), t209622, uint32_t(4)); }); });
}
}
(void)({ const Value t209624 = P14_88086; ({ const Value t209625[] = {({ const Value t209626[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3868, undefined, t209626, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t209624, NM(96), SITE(133582), t209625, uint32_t(2)); }); });
(void)({ const Value t209627 = P14_88086; ({ const Value t209628[] = {TX(1857), ({ const Value t209629[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3868, undefined, t209629, uint32_t(3)); })}; invoke(t209627, NM(257), SITE(133583), t209628, uint32_t(2)); }); });
(void)({ const Value t209630 = P14_88086; ({ const Value t209631[] = {TX(11635), TX(1575), Value(0.35)}; invoke(t209630, NM(96), SITE(133584), t209631, uint32_t(3)); }); });
(void)({ const Value t209632 = P14_88086; ({ const Value t209633[] = {TX(11636), TX(1575), Value(0.3)}; invoke(t209632, NM(96), SITE(133585), t209633, uint32_t(3)); }); });
(void)({ const Value t209634 = P14_88086; ({ const Value t209635[] = {({ const Value t209636[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3865, undefined, t209636, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209634, NM(236), SITE(133586), t209635, uint32_t(4)); }); });
(void)({ const Value t209637 = P14_88086; ({ const Value t209638[] = {({ const Value t209639[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3865, undefined, t209639, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t209637, NM(236), SITE(133587), t209638, uint32_t(4)); }); });
(void)({ const Value t209640 = P14_88086; ({ const Value t209641[] = {TX(11637), Value(0.4), TX(2505), Value(0.45)}; invoke(t209640, NM(183), SITE(133588), t209641, uint32_t(4)); }); });
(void)({ const Value t209642 = P14_88086; ({ const Value t209643[] = {TX(11638), TX(1424)}; invoke(t209642, NM(181), SITE(133589), t209643, uint32_t(2)); }); });
(void)({ const Value t209644[] = {P14_88086, TX(2524), ({ const Value t209645[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3867, undefined, t209645, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_3874, undefined, t209644, uint32_t(4)); });
(void)({ const Value t209646 = P14_88086; ({ const Value t209647[] = {({ const Value t209648[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3867, undefined, t209648, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t209646, NM(181), SITE(133590), t209647, uint32_t(2)); }); });
(void)({ const Value t209649 = P14_88086; ({ const Value t209650[] = {({ const Value t209651[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3867, undefined, t209651, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.55)}; invoke(t209649, NM(183), SITE(133591), t209650, uint32_t(4)); }); });
{ double x_88089 = 23.0;
for (; (x_88089 < 36.0); (void)(x_88089 = (x_88089 + 1.9))) {
(void)({ const Value t209653 = P14_88086; ({ const Value t209654[] = {glue({TX(1643), Value(x_88089), TX(11639), Value(x_88089), TX(11640)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209653, NM(1805), SITE(133592), t209654, uint32_t(4)); }); });
} }
for (Walk t209655(listed({Value(44.7), Value(46.4), Value(48.1)})); t209655.next();) { Value y_88090 = t209655.now();
(void)({ const Value t209656 = P14_88086; ({ const Value t209657[] = {glue({TX(11641), y_88090, TX(11642), y_88090}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209656, NM(1805), SITE(133593), t209657, uint32_t(4)); }); });
}
(void)({ const Value t209658 = P14_88086; ({ const Value t209659[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t209658, NM(573), SITE(133594), t209659, uint32_t(4)); }); });
Value du_88088 = TX(11643);
(void)({ const Value t209660 = P14_88086; ({ const Value t209661[] = {TX(11644), TX(1424)}; invoke(t209660, NM(181), SITE(133595), t209661, uint32_t(2)); }); });
(void)({ const Value t209662 = P14_88086; ({ const Value t209663[] = {du_88088, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209662, NM(181), SITE(133596), t209663, uint32_t(2)); }); });
(void)({ const Value t209664 = P14_88086; ({ const Value t209665[] = {du_88088, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(0.35), TX(1424), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t209664, NM(236), SITE(133597), t209665, uint32_t(4)); }); });
(void)({ const Value t209666 = P14_88086; ({ const Value t209667[] = {TX(11645), TX(1424)}; invoke(t209666, NM(181), SITE(133598), t209667, uint32_t(2)); }); });
(void)({ const Value t209668 = P14_88086; ({ const Value t209669[] = {TX(11646), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209668, NM(96), SITE(133599), t209669, uint32_t(2)); }); });
(void)({ const Value t209670 = P14_88086; ({ const Value t209671[] = {TX(11647), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t209670, NM(1805), SITE(133600), t209671, uint32_t(4)); }); });
(void)({ const Value t209672 = P14_88086; ({ const Value t209673[] = {TX(11648), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t209672, NM(181), SITE(133601), t209673, uint32_t(2)); }); });
(void)({ const Value t209674 = P14_88086; ({ const Value t209675[] = {TX(11649), TX(1446)}; invoke(t209674, NM(96), SITE(133602), t209675, uint32_t(2)); }); });
(void)({ const Value t209676 = P14_88086; ({ const Value t209677[] = {TX(11649), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209676, NM(1806), SITE(133603), t209677, uint32_t(4)); }); });
(void)({ const Value t209678 = P14_88086; ({ const Value t209679[] = {TX(11650), Value(0.5), TX(2505), Value(0.8)}; invoke(t209678, NM(1805), SITE(133604), t209679, uint32_t(4)); }); });
(void)({ const Value t209680 = P14_88086; ({ const Value t209681[] = {TX(11651), TX(1424)}; invoke(t209680, NM(181), SITE(133605), t209681, uint32_t(2)); }); });
for (Walk t209682(listed({Value((-48.0)), Value((-38.4))})); t209682.next();) { Value x_88091 = t209682.now();
{
(void)({ const Value t209683 = P14_88086; ({ const Value t209684[] = {x_88091, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t209683, NM(743), SITE(133606), t209684, uint32_t(5)); }); });
(void)({ const Value t209685 = P14_88086; ({ const Value t209686[] = {({ const Value t209687[] = {x_88091, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_3868, undefined, t209687, uint32_t(4)); }), Value(0.6), TX(1423), Value(0.7)}; invoke(t209685, NM(183), SITE(133607), t209686, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P14_88086, NM(112), SITE(133608)), NM(978), SITE(133609)))) {
{
(void)({ const Value t209688 = P14_88086; ({ const Value t209689[] = {TX(11652), TX(1446)}; invoke(t209688, NM(96), SITE(133610), t209689, uint32_t(2)); }); });
(void)({ const Value t209690 = P14_88086; ({ const Value t209691[] = {TX(11652), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t209690, NM(1806), SITE(133611), t209691, uint32_t(4)); }); });
(void)({ const Value t209692 = P14_88086; ({ const Value t209693[] = {TX(11653), Value(0.4), TX(2505), Value(0.7)}; invoke(t209692, NM(1805), SITE(133612), t209693, uint32_t(4)); }); });
(void)({ const Value t209694 = P14_88086; ({ const Value t209695[] = {TX(11654), TX(1416)}; invoke(t209694, NM(181), SITE(133613), t209695, uint32_t(2)); }); });
(void)({ const Value t209696 = P14_88086; ({ const Value t209697[] = {TX(11655), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1446), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.7)})})}; invoke(t209696, NM(236), SITE(133614), t209697, uint32_t(4)); }); });
(void)({ const Value t209698 = P14_88086; ({ const Value t209699[] = {TX(11656), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t209698, NM(236), SITE(133615), t209699, uint32_t(4)); }); });
(void)({ const Value t209700 = P14_88086; ({ const Value t209701[] = {TX(11657), Value(0.4), TX(2505), Value(0.8)}; invoke(t209700, NM(183), SITE(133616), t209701, uint32_t(4)); }); });
Value pl_88092 = TX(11658);
(void)({ const Value t209702 = P14_88086; ({ const Value t209703[] = {pl_88092, TX(1446)}; invoke(t209702, NM(96), SITE(133617), t209703, uint32_t(2)); }); });
(void)({ const Value t209704 = P14_88086; ({ const Value t209705[] = {pl_88092, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209704, NM(1806), SITE(133618), t209705, uint32_t(4)); }); });
(void)({ const Value t209706 = P14_88086; ({ const Value t209707[] = {pl_88092, Value(0.4), TX(2505), Value(0.7)}; invoke(t209706, NM(1805), SITE(133619), t209707, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 126405
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88288 = c[0]; 
(void)({ const Value t211285[] = {P14_88288, TX(11975), Value((-28.0)), Value((-16.2))}; call(G.lid3_3879, undefined, t211285, uint32_t(4)); });
(void)({ const Value t211286 = P14_88288; ({ const Value t211287[] = {TX(11976), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211286, NM(181), SITE(134234), t211287, uint32_t(2)); }); });
(void)({ const Value t211288 = P14_88288; ({ const Value t211289[] = {TX(11977), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211288, NM(181), SITE(134235), t211289, uint32_t(2)); }); });
(void)({ const Value t211290 = P14_88288; ({ const Value t211291[] = {TX(11978), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211290, NM(183), SITE(134236), t211291, uint32_t(4)); }); });
(void)({ const Value t211292 = P14_88288; ({ const Value t211293[] = {TX(11979), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211292, NM(183), SITE(134237), t211293, uint32_t(4)); }); });
Value c2_88289 = TX(11980);
(void)({ const Value t211294 = P14_88288; ({ const Value t211295[] = {c2_88289, TX(1424)}; invoke(t211294, NM(181), SITE(134238), t211295, uint32_t(2)); }); });
(void)({ const Value t211296 = P14_88288; ({ const Value t211297[] = {c2_88289, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t211296, NM(236), SITE(134239), t211297, uint32_t(4)); }); });
(void)({ const Value t211298 = P14_88288; ({ const Value t211299[] = {c2_88289, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t211298, NM(183), SITE(134240), t211299, uint32_t(4)); }); });
(void)({ const Value t211300 = P14_88288; ({ const Value t211301[] = {({ const Value t211302[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211302, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211300, NM(181), SITE(134241), t211301, uint32_t(2)); }); });
for (Walk t211303(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t211303.next();) { Value x_88290 = t211303.now();
(void)({ const Value t211304 = P14_88288; ({ const Value t211305[] = {({ const Value t211306[] = {Value((num(x_88290) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3867, undefined, t211306, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t211304, NM(181), SITE(134242), t211305, uint32_t(2)); }); });
}
(void)({ const Value t211307[] = {P14_88288, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211307, uint32_t(7)); });
(void)({ const Value t211308[] = {P14_88288, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3877, undefined, t211308, uint32_t(4)); });
(void)({ const Value t211309[] = {P14_88288, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211309, uint32_t(7)); });
(void)({ const Value t211310[] = {P14_88288, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211310, uint32_t(7)); });
(void)({ const Value t211311[] = {P14_88288, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211311, uint32_t(7)); });
(void)({ const Value t211312 = P14_88288; ({ const Value t211313[] = {TX(11981), Value(0.4), TX(1424), Value(0.7)}; invoke(t211312, NM(183), SITE(134243), t211313, uint32_t(4)); }); });
(void)({ const Value t211314 = P14_88288; ({ const Value t211315[] = {({ const Value t211316[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211316, uint32_t(5)); }), TX(1424)}; invoke(t211314, NM(181), SITE(134244), t211315, uint32_t(2)); }); });
(void)({ const Value t211317 = P14_88288; ({ const Value t211318[] = {({ const Value t211319[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3868, undefined, t211319, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t211317, NM(181), SITE(134245), t211318, uint32_t(2)); }); });
(void)({ const Value t211320 = P14_88288; ({ const Value t211321[] = {({ const Value t211322[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211322, uint32_t(5)); }), TX(1424)}; invoke(t211320, NM(181), SITE(134246), t211321, uint32_t(2)); }); });
(void)({ const Value t211323 = P14_88288; ({ const Value t211324[] = {TX(11982), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211323, NM(181), SITE(134247), t211324, uint32_t(2)); }); });
(void)({ const Value t211325 = P14_88288; ({ const Value t211326[] = {TX(11983), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t211325, NM(183), SITE(134248), t211326, uint32_t(4)); }); });
for (Walk t211327(listed({Value(37.0), Value(46.4), Value(55.8)})); t211327.next();) { Value x_88291 = t211327.now();
{
(void)({ const Value t211328 = P14_88288; ({ const Value t211329[] = {({ const Value t211330[] = {x_88291, Value((-46.6)), Value(3.3)}; call(G.el_3868, undefined, t211330, uint32_t(3)); }), TX(1424)}; invoke(t211328, NM(181), SITE(134249), t211329, uint32_t(2)); }); });
(void)({ const Value t211331 = P14_88288; ({ const Value t211332[] = {({ const Value t211333[] = {x_88291, Value((-46.6)), Value(3.3)}; call(G.el_3868, undefined, t211333, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211331, NM(183), SITE(134250), t211332, uint32_t(4)); }); });
(void)({ const Value t211334 = P14_88288; ({ const Value t211335[] = {({ const Value t211336[] = {Value((num(x_88291) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3867, undefined, t211336, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t211334, NM(181), SITE(134251), t211335, uint32_t(2)); }); });
}
}
(void)({ const Value t211337[] = {P14_88288, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3880, undefined, t211337, uint32_t(5)); });
return undefined;
}
// p 128248
Value f15095(double r_88828, double t_88829, double c2_88824, double s2_88825) { 
return glue({({ const Value t214469 = Value(((r_88828 * c2_88824) - (t_88829 * s2_88825))); ({ const Value t214470[] = {Value(2.0)}; invoke(t214469, NM(174), SITE(135481), t214470, uint32_t(1)); }); }), TX(1), ({ const Value t214471 = Value(((r_88828 * s2_88825) + (t_88829 * c2_88824))); ({ const Value t214472[] = {Value(2.0)}; invoke(t214471, NM(174), SITE(135482), t214472, uint32_t(1)); }); })});
}
// draw 130579
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89490 = c[0]; Value L3_89491 = c[1]; Value X_89492 = c[2]; 
(void)({ const Value t218894[] = {P14_89490, L3_89491, X_89492, made(SHAPE(2092), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3968, undefined, t218894, uint32_t(4)); });
return undefined;
}
// draw 130627
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89524 = c[0]; Value L3_89525 = c[1]; Value X_89526 = c[2]; 
const Value t218975 = listOf(({ const Value t218974[] = {P14_89524, L3_89525, X_89526, made(SHAPE(2086), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3956, undefined, t218974, uint32_t(4)); })); Value x_89527 = element(t218975, 0.0); Value y_89528 = element(t218975, 1.0);
for (Walk t218976(listed({Value(0.24)})); t218976.next();) { Value s2_89529 = t218976.now();
{
(void)({ const Value t218977[] = {P14_89524, Value((num(x_89527) * num(add(s2_89529, Value(0.32))))), Value((num(x_89527) * num(add(s2_89529, Value(0.26))))), Value((num(y_89528) * 0.22)), Value((num(y_89528) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(2097), {Value(8.0)})}; call(G.swell_3953, undefined, t218977, uint32_t(8)); });
(void)({ const Value t218978[] = {P14_89524, Value((num(x_89527) * num(s2_89529))), Value((num(x_89527) * num(add(s2_89529, Value(0.02))))), Value((num(y_89528) * 0.22)), Value((num(y_89528) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(2097), {Value(8.0)})}; call(G.swell_3953, undefined, t218978, uint32_t(8)); });
if (!truthy(get(get(P14_89524, NM(112), SITE(137019)), NM(381), SITE(137020)))) {
(void)({ const Value t218979 = P14_89524; ({ const Value t218980[] = {glue({TX(1643), ({ const Value t218981[] = {Value((num(x_89527) * num(s2_89529)))}; call(G.N5_3952, undefined, t218981, uint32_t(1)); }), TX(1), ({ const Value t218982[] = {Value((num(y_89528) * 0.22))}; call(G.N5_3952, undefined, t218982, uint32_t(1)); }), TX(2502), ({ const Value t218983[] = {Value((num(x_89527) * num(add(s2_89529, Value(0.32)))))}; call(G.N5_3952, undefined, t218983, uint32_t(1)); }), TX(1), ({ const Value t218984[] = {Value((num(y_89528) * 0.22))}; call(G.N5_3952, undefined, t218984, uint32_t(1)); }), TX(2502), ({ const Value t218985[] = {Value((num(x_89527) * num(add(s2_89529, Value(0.26)))))}; call(G.N5_3952, undefined, t218985, uint32_t(1)); }), TX(1), ({ const Value t218986[] = {Value((num(y_89528) - 10.0))}; call(G.N5_3952, undefined, t218986, uint32_t(1)); }), TX(2502), ({ const Value t218987[] = {Value((num(x_89527) * num(add(s2_89529, Value(0.02)))))}; call(G.N5_3952, undefined, t218987, uint32_t(1)); }), TX(1), ({ const Value t218988[] = {Value((num(y_89528) - 10.0))}; call(G.N5_3952, undefined, t218988, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.16)}; invoke(t218979, NM(96), SITE(137021), t218980, uint32_t(3)); }); });
}
(void)({ const Value t218989[] = {P14_89524, glue({TX(1643), ({ const Value t218990[] = {Value((num(x_89527) * num(add(s2_89529, Value(0.32)))))}; call(G.N5_3952, undefined, t218990, uint32_t(1)); }), TX(1), ({ const Value t218991[] = {Value((num(y_89528) * 0.22))}; call(G.N5_3952, undefined, t218991, uint32_t(1)); }), TX(2502), ({ const Value t218992[] = {Value((num(x_89527) * num(add(s2_89529, Value(0.26)))))}; call(G.N5_3952, undefined, t218992, uint32_t(1)); }), TX(1), ({ const Value t218993[] = {Value((num(y_89528) - 10.0))}; call(G.N5_3952, undefined, t218993, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3958, undefined, t218989, uint32_t(3)); });
}
}
(void)({ const Value t218994[] = {P14_89524, Value(0.0), Value(0.0), Value(0.0), add(L3_89525, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_3954, undefined, t218994, uint32_t(7)); });
if (!truthy(get(get(P14_89524, NM(112), SITE(137022)), NM(381), SITE(137023)))) {
(void)({ const Value t218995 = P14_89524; ({ const Value t218996[] = {glue({TX(13362), ({ const Value t218997[] = {add(y_89528, Value(4.0))}; call(G.N5_3952, undefined, t218997, uint32_t(1)); })}), Value(1.6), TX(1575), Value(0.28)}; invoke(t218995, NM(183), SITE(137024), t218996, uint32_t(4)); }); });
}
return undefined;
}
// draw 130720
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89589 = c[0]; Value L3_89590 = c[1]; Value X_89591 = c[2]; 
(void)({ const Value t219125[] = {P14_89589, L3_89590, X_89591, made(SHAPE(2101), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3968, undefined, t219125, uint32_t(4)); });
return undefined;
}
// constructor 131887
Value w15386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90199 = c[0]; 
(void)({ const Value t220509 = gl_90199; set(self, NM(312), t220509, SITE(137965)); t220509; });
(void)({ const Value t220510 = construct(global(NM(396), SITE(137966)), nullptr, uint32_t(0)); set(self, NM(554), t220510, SITE(137967)); t220510; });
(void)({ const Value t220511 = Value(array()); set(self, NM(470), t220511, SITE(137968)); t220511; });
(void)({ const Value t220516 = ({ const Value t220514 = ({ const Value t220512 = global(NM(5), SITE(137969)); ({ const Value t220513[] = {TX(18)}; invoke(t220512, NM(39), SITE(137970), t220513, uint32_t(1)); }); }); ({ const Value t220515[] = {TX(19)}; invoke(t220514, NM(41), SITE(137971), t220515, uint32_t(1)); }); }); set(self, NM(128), t220516, SITE(137972)); t220516; });
(void)({ const Value t220518 = ({ const Value t220517[] = {Value(30.0)}; construct(global(NM(510), SITE(137973)), t220517, uint32_t(1)); }); set(self, NM(217), t220518, SITE(137974)); t220518; });
(void)({ const double t220519 = 0.0; set(self, NM(115), Value(t220519), SITE(137975)); t220519; });
return self;
}
// side7 132103
Value f15416(double a2_90400, double b_90401, Value y03_90402, Value y13_90403, Value c2_90404, Value q2_90405, double o_90406, Value k_90386, Value L3_90371, double near13_90379, Value W8_90382, Value C5_90376, Value U2_90374, Value V3_90375) { if (missing(q2_90405)) q2_90405 = k_90386; if (missing(o_90406)) o_90406 = 0.0; 
return ({ const Value t220918 = L3_90371; ({ const Value t220919[] = {f15415(a2_90400, y03_90402, Value((near13_90379 * num(add(W8_90382, Value(o_90406))))), C5_90376, U2_90374, V3_90375), f15415(b_90401, y03_90402, Value((near13_90379 * num(add(W8_90382, Value(o_90406))))), C5_90376, U2_90374, V3_90375), f15415(b_90401, y13_90403, Value((near13_90379 * num(add(W8_90382, Value(o_90406))))), C5_90376, U2_90374, V3_90375), f15415(a2_90400, y13_90403, Value((near13_90379 * num(add(W8_90382, Value(o_90406))))), C5_90376, U2_90374, V3_90375), c2_90404, q2_90405}; invoke(t220918, NM(1626), SITE(138315), t220919, uint32_t(6)); }); });
}
// function 133308
Value w15508(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91055 = c.fn->held_()[0]; const Value H6_91044 = c.fn->held_()[1];   
return ({ const Value t222701[] = {o_91055, H6_91044}; call(G.stands2_4070, undefined, t222701, uint32_t(2)); });
}
// P14 134021
Value f15572(Value o_91405, Value L3_91397, double k__91398, Value S37_91399) { 
return ({ const Value t223432 = ({ const Value t223430 = L3_91397; ({ const Value t223431[] = {o_91405}; invoke(t223430, NM(267), SITE(140480), t223431, uint32_t(1)); }); }); ({ const Value t223433[] = {Value(function(w15573, "", 2, {Value(k__91398), S37_91399, o_91405}, 2))}; invoke(t223432, NM(16), SITE(140481), t223433, uint32_t(1)); }); });
}
// state 136688
Value w15810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// P13 137518
Value w15880(const Call& c) { (void)c;     Value kind3_92914 = c[0]; Value out10_92915 = c[1]; Value sill3_92916 = c[2]; Value top2_92917 = c[3]; Value eng_92918 = c[4]; Value deg_92919 = c[5]; Value hz_92920 = c[6]; Value shake_92921 = c[7]; Value order3_92922 = c[8]; Value more7_92923 = c[9]; 
return ({ Obj* t228365 = object(10); t228365->put(NM(56), kind3_92914); t228365->put(NM(924), out10_92915); t228365->put(NM(528), sill3_92916); t228365->put(NM(13), top2_92917); t228365->put(NM(1916), eng_92918); t228365->put(NM(3411), deg_92919); t228365->put(NM(2466), hz_92920); t228365->put(NM(2217), shake_92921); t228365->put(NM(3412), order3_92922); copyInto(t228365, more7_92923); Value{t228365}; });
}
// lid 139789
Value w16034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93827 = c[0]; Value ox_93828 = c[1]; Value y_93829 = c[2]; Value k_93830 = c[3]; 
Value q2_93831 = get(self, NM(851), SITE(146374)); bool back5_93832 = ({ Value t231313 = get(get(self, NM(128), SITE(146375)), NM(1916), SITE(146376)); less(t231313, Value((num(get(self, NM(1118), SITE(146377))) * 0.45)), 0); }); Value L3_93833 = (back5_93832 ? get(q2_93831, NM(776), SITE(146378)) : get(q2_93831, NM(1279), SITE(146379)));
if ((!truthy(L3_93833) || less(lengthOf(L3_93833, SITE(146380)), Value(3.0), 0))) {
return undefined;
}
Value nose_93834 = (back5_93832 ? get(q2_93831, NM(534), SITE(146381)) : get(q2_93831, NM(532), SITE(146382))); Value P14_93835 = (truthy(nose_93834) ? ({ const Value t231315 = ({ Arr* t231314 = array(1); spread(t231314, L3_93833); Value{t231314}; }); invoke(t231315, NM(201), SITE(146383), nullptr, uint32_t(0)); }) : L3_93833); double dir_93836 = Jsign(({ Value t231318 = element(({ const Value t231316 = P14_93835; ({ const Value t231317[] = {Value((-1.0))}; invoke(t231316, NM(53), SITE(146384), t231317, uint32_t(1)); }); }), 0.0); (num(t231318) - num(element(element(P14_93835, 0.0), 0.0))); })); double a2_93837 = (({ double t231320 = ({ double t231319 = (-num(get(self, NM(1279), SITE(146385)))); (t231319 * (truthy(nose_93834) ? 42.0 : 47.0)); }); (t231320 * G.D5_4202); }) * dir_93836); double C1_93838 = std::cos(a2_93837); double S110_93839 = std::sin(a2_93837); Value hx7_93840 = add(ox_93828, Value((num(element(element(P14_93835, 0.0), 0.0)) * num(k_93830)))); double hy2_93841 = (num(y_93829) - (num(element(element(P14_93835, 0.0), 1.0)) * num(k_93830))); Value n3_93843 = lengthOf(P14_93835, SITE(146386));
(void)({ const Value t231321 = x_93827; invoke(t231321, NM(31), SITE(146387), nullptr, uint32_t(0)); });
(void)({ const Value t231323 = ({ const Value t231322 = TX(82); set(x_93827, NM(157), t231322, SITE(146388)); t231322; }); set(x_93827, NM(156), t231323, SITE(146389)); t231323; });
{
Value f3_93850 = element(P14_93835, Jround(((num(n3_93843) - 1.0) * 0.72))); Value b_93851 = listed({add(ox_93828, Value((num(({ const Value t231324[] = {element(element(P14_93835, 0.0), 0.0), element(({ const Value t231325 = P14_93835; ({ const Value t231326[] = {Value((-1.0))}; invoke(t231325, NM(53), SITE(146390), t231326, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4207, undefined, t231324, uint32_t(3)); })) * num(k_93830)))), Value((num(y_93829) - ((num(element(f3_93850, 1.0)) - 0.06) * num(k_93830))))}); Value t_93852 = f16035(f3_93850, 0.05, P14_93835, k_93830, hx7_93840, C1_93838, S110_93839, hy2_93841);
(void)({ const Value t231327 = TX(4011); set(x_93827, NM(158), t231327, SITE(146391)); t231327; });
(void)({ const double t231328 = Jmax(1.0, (0.022 * num(k_93830))); set(x_93827, NM(162), Value(t231328), SITE(146392)); t231328; });
(void)({ const Value t231329 = x_93827; invoke(t231329, NM(159), SITE(146393), nullptr, uint32_t(0)); });
(void)({ const Value t231330 = x_93827; ({ Arr* t231331 = array(1); spread(t231331, b_93851); const Value t231331r = invoke(t231330, NM(166), SITE(146394), t231331->a, uint32_t(t231331->n)); keep(t231331); t231331r; }); });
(void)({ const Value t231332 = x_93827; ({ Arr* t231333 = array(1); spread(t231333, t_93852); const Value t231333r = invoke(t231332, NM(165), SITE(146395), t231333->a, uint32_t(t231333->n)); keep(t231333); t231333r; }); });
(void)({ const Value t231334 = x_93827; invoke(t231334, NM(163), SITE(146396), nullptr, uint32_t(0)); });
}
(void)({ const Value t231335 = x_93827; invoke(t231335, NM(159), SITE(146397), nullptr, uint32_t(0)); });
(void)({ const Value t231336 = P14_93835; ({ const Value t231337[] = {Value(function(w16037, "", 2, {x_93827, P14_93835, k_93830, hx7_93840, Value(C1_93838), Value(S110_93839), Value(hy2_93841)}, 2))}; invoke(t231336, NM(21), SITE(146398), t231337, uint32_t(1)); }); });
{ Value i_93855 = n3_93843;
for (; truthy(({ const double t231339 = num(i_93855); i_93855 = Value((t231339 - 1.0)); t231339; })); ) {
(void)({ const Value t231340 = x_93827; ({ Arr* t231341 = array(1); spread(t231341, ({ Value t231342 = element(P14_93835, i_93855); f16035(t231342, f16036(i_93855, n3_93843), P14_93835, k_93830, hx7_93840, C1_93838, S110_93839, hy2_93841); })); const Value t231341r = invoke(t231340, NM(165), SITE(146399), t231341->a, uint32_t(t231341->n)); keep(t231341); t231341r; }); });
} }
(void)({ const Value t231343 = x_93827; invoke(t231343, NM(164), SITE(146400), nullptr, uint32_t(0)); });
(void)({ const Value t231345 = ({ const Value t231344 = get(self, NM(1021), SITE(146401)); truthy(t231344) ? t231344 : G.FILL2_4204; }); set(x_93827, NM(25), t231345, SITE(146402)); t231345; });
(void)({ const Value t231346 = x_93827; invoke(t231346, NM(161), SITE(146403), nullptr, uint32_t(0)); });
(void)({ const Value t231347 = TX(13754); set(x_93827, NM(25), t231347, SITE(146404)); t231347; });
(void)({ const Value t231348 = x_93827; invoke(t231348, NM(161), SITE(146405), nullptr, uint32_t(0)); });
(void)({ const Value t231350 = ({ const Value t231349 = self; invoke(t231349, NM(484), SITE(146406), nullptr, uint32_t(0)); }); set(x_93827, NM(158), t231350, SITE(146407)); t231350; });
(void)({ const double t231351 = 1.1; set(x_93827, NM(162), Value(t231351), SITE(146408)); t231351; });
(void)({ const Value t231352 = x_93827; invoke(t231352, NM(163), SITE(146409), nullptr, uint32_t(0)); });
(void)({ const Value t231353 = TX(1649); set(x_93827, NM(158), t231353, SITE(146410)); t231353; });
(void)({ const double t231354 = 0.8; set(x_93827, NM(162), Value(t231354), SITE(146411)); t231354; });
(void)({ const Value t231355 = x_93827; invoke(t231355, NM(159), SITE(146412), nullptr, uint32_t(0)); });
(void)({ const Value t231358 = ({ const Value t231356 = P14_93835; ({ const Value t231357[] = {Value(1.0), Value((-1.0))}; invoke(t231356, NM(211), SITE(146413), t231357, uint32_t(2)); }); }); ({ const Value t231359[] = {Value(function(w16038, "", 1, {x_93827, P14_93835, k_93830, hx7_93840, Value(C1_93838), Value(S110_93839), Value(hy2_93841)}, 2))}; invoke(t231358, NM(21), SITE(146414), t231359, uint32_t(1)); }); });
(void)({ const Value t231360 = x_93827; invoke(t231360, NM(163), SITE(146415), nullptr, uint32_t(0)); });
(void)({ const Value t231361 = TX(252); set(x_93827, NM(158), t231361, SITE(146416)); t231361; });
(void)({ const double t231362 = Jmax(1.5, (0.035 * num(k_93830))); set(x_93827, NM(162), Value(t231362), SITE(146417)); t231362; });
(void)({ const Value t231363 = x_93827; invoke(t231363, NM(159), SITE(146418), nullptr, uint32_t(0)); });
(void)({ const Value t231364 = P14_93835; ({ const Value t231365[] = {Value(function(w16039, "", 2, {n3_93843, x_93827, ox_93828, k_93830, y_93829}, 2))}; invoke(t231364, NM(21), SITE(146419), t231365, uint32_t(1)); }); });
(void)({ const Value t231366 = x_93827; invoke(t231366, NM(163), SITE(146420), nullptr, uint32_t(0)); });
(void)({ const Value t231367 = x_93827; invoke(t231367, NM(38), SITE(146421), nullptr, uint32_t(0)); });
return undefined;
}
// frame 141658
Value w16186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_94827 = get(self, NM(77), SITE(149074));
if ((({ Value t234174 = get(self, NM(1670), SITE(149075)); equal(t234174, get(q2_94827, NM(4), SITE(149076))); }) && ({ Value t234175 = get(self, NM(2565), SITE(149077)); equal(t234175, get(q2_94827, NM(182), SITE(149078))); }))) {
return get(self, NM(3533), SITE(149079));
}
(void)({ const Value t234176 = get(q2_94827, NM(4), SITE(149080)); set(self, NM(1670), t234176, SITE(149081)); t234176; });
(void)({ const Value t234177 = get(q2_94827, NM(182), SITE(149082)); set(self, NM(2565), t234177, SITE(149083)); t234177; });
Value r_94828 = ({ const Value t234178 = get(q2_94827, NM(324), SITE(149084)); invoke(t234178, NM(11), SITE(149085), nullptr, uint32_t(0)); }); bool full_94829 = ({ Value t234179 = get(r_94828, NM(27), SITE(149086)); less(t234179, Value((num(global(NM(9), SITE(149087))) - 2.0)), 3); }); bool wide4_94830 = (full_94829 && less(global(NM(10), SITE(149088)), Value(520.0), 2)); Value hands2_94832 = ({ const Value t234185 = ({ const Value t234180 = get(get(global(NM(5), SITE(149089)), NM(6), SITE(149090)), NM(18), SITE(149091)); ({ const Value t234181[] = {TX(4754)}; invoke(t234180, NM(2345), SITE(149092), t234181, uint32_t(1)); }); }); truthy(t234185) ? t234185 : ({ const bool t234184 = !wide4_94830; !t234184 ? Value(t234184) : ({ const Value t234182 = get(get(global(NM(5), SITE(149093)), NM(6), SITE(149094)), NM(18), SITE(149095)); ({ const Value t234183[] = {TX(1743)}; invoke(t234182, NM(2345), SITE(149096), t234183, uint32_t(1)); }); }); }); });
Value open11_94833 = ({ const bool t234186 = wide4_94830; !t234186 ? Value(t234186) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); Value L3_94834 = (wide4_94830 ? f16187(TX(4806)) : null); Value R3_94835 = (wide4_94830 ? f16187(TX(4807)) : null); Value both_94836 = (truthy(({ const Value t234189 = L3_94834; !truthy(t234189) ? t234189 : Value(!truthy(hands2_94832)); })) ? listed({Value(({ Value t234187 = get(L3_94834, NM(300), SITE(149097)); Jmin(num(t234187), num(get(R3_94835, NM(300), SITE(149098)))); })), Value(({ Value t234188 = get(L3_94834, NM(12), SITE(149099)); Jmax(num(t234188), num(get(R3_94835, NM(12), SITE(149100)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(149101))) - 6.0))}));
return ({ const Value t234217 = made(SHAPE(2252), {get(r_94828, NM(12), SITE(149102)), get(r_94828, NM(13), SITE(149103)), Value(wide4_94830), hands2_94832, Value(full_94829), Value((truthy(({ const bool t234193 = !wide4_94830; !t234193 ? Value(t234193) : ({ const Value t234191 = get(get(global(NM(5), SITE(149106)), NM(6), SITE(149107)), NM(18), SITE(149108)); ({ const Value t234192[] = {TX(1743)}; invoke(t234191, NM(2345), SITE(149109), t234192, uint32_t(1)); }); }); })) ? ({ Value t234190 = get(f16187(TX(4806)), NM(13), SITE(149104)); (num(t234190) - num(get(r_94828, NM(13), SITE(149105)))); }) : 0.0)), (truthy(({ const bool t234195 = wide4_94830; !t234195 ? Value(t234195) : hands2_94832; })) ? get(f16187(TX(13799)), NM(12), SITE(149110)) : ({ Value t234194 = element(both_94836, 0.0); add(t234194, Value(((wide4_94830 && !truthy(hands2_94832)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t234199 = wide4_94830; !t234199 ? Value(t234199) : hands2_94832; })) ? ({ Value t234196 = global(NM(9), SITE(149111)); (num(t234196) - num(get(f16187(TX(13799)), NM(300), SITE(149112)))); }) : ({ double t234198 = ({ Value t234197 = global(NM(9), SITE(149113)); (num(t234197) - num(element(both_94836, 1.0))); }); (t234198 + ((wide4_94830 && !truthy(hands2_94832)) ? 8.0 : 0.0)); }))), (wide4_94830 ? add(get(f16187(TX(13800)), NM(12), SITE(149114)), Value(2.0)) : Value((full_94829 ? 14.0 : 6.0))), Value((wide4_94830 ? (({ Value t234200 = global(NM(9), SITE(149115)); (num(t234200) - num(get(f16187(TX(13800)), NM(300), SITE(149116)))); }) + 2.0) : (full_94829 ? 14.0 : 6.0))), (wide4_94830 ? get(f16187(TX(13799)), NM(1870), SITE(149117)) : Value(((full_94829 && less(global(NM(9), SITE(149120)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t234201 = get(f16187(TX(13799)), NM(1870), SITE(149118)); (num(t234201) - num(get(r_94828, NM(13), SITE(149119)))); })) : 0.0))), ({ const Value t234205 = ({ Value t234203; t234203 = ({ const Value t234204 = f16187(TX(13799)); if (t234204.none()) goto L234202; get(t234204, NM(40), SITE(149121)); }); L234202: t234203; }); truthy(t234205) ? t234205 : Value(0.0); }), ({ const Value t234210 = ({ const bool t234209 = wide4_94830; !t234209 ? Value(t234209) : ({ Value t234207; t234207 = ({ const Value t234208 = f16187(TX(13801)); if (t234208.none()) goto L234206; get(t234208, NM(300), SITE(149122)); }); L234206: t234207; }); }); truthy(t234210) ? t234210 : global(NM(9), SITE(149123)); }), Value(0.597), (truthy(open11_94833) ? add(({ Value t234211 = get(f16187(TX(13802)), NM(12), SITE(149124)); add(t234211, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_94830 ? ({ double t234214 = ({ Value t234212 = global(NM(10), SITE(149125)); (num(t234212) - num(get(f16187(TX(13800)), NM(1870), SITE(149126)))); }); (t234214 + (truthy(({ const Value t234213 = open11_94833; !truthy(t234213) ? t234213 : hands2_94832; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_94830 ? ({ Value t234216 = global(NM(10), SITE(149127)); (num(t234216) - num((truthy(({ const Value t234215 = open11_94833; !truthy(t234215) ? t234215 : hands2_94832; })) ? add(get(f16187(TX(13800)), NM(1870), SITE(149128)), Value(5.0)) : Value((num(get(f16187(TX(13803)), NM(13), SITE(149129))) - 5.0))))); }) : 0.0))}); set(self, NM(3533), t234217, SITE(149130)); t234217; });
}
// f3 142203
Value w16260(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_95020 = num(c.fn->held_()[0]); const Value to_95021 = c.fn->held_()[1]; const Value side7_95000 = c.fn->held_()[2]; const Value at14_94999 = c.fn->held_()[3];   
(void)f16257(side7_95000);
if (truthy(d_95020)) {
{
(void)({ const Value t234674 = get(self, NM(3527), SITE(149546)); ({ const Value t234675[] = {to_95021}; invoke(t234674, NM(919), SITE(149547), t234675, uint32_t(1)); }); });
(void)({ const Value t234676 = self; ({ const Value t234677[] = {to_95021}; invoke(t234676, NM(371), SITE(149548), t234677, uint32_t(1)); }); });
}
} else {
(void)f16256(0.0, MISSING, at14_94999);
}
return undefined;
}
// function 142411
Value w16291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t235029 = self; ({ const Value t235030[] = {get(self, NM(110), SITE(149932)), get(self, NM(122), SITE(149933))}; invoke(t235029, NM(1923), SITE(149934), t235030, uint32_t(2)); }); });
}
// chatter 143252
Value w16350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95267 = c[0]; 
Value n3_95268 = get(self, NM(939), SITE(150689)); Value W8_95269 = get(self, NM(1041), SITE(150690)); Value S37_95270 = get(self, NM(3580), SITE(150691));
if (truthy(({ const Value t235843 = ({ const Value t235842 = ({ const Value t235841 = ({ const bool t235840 = less(get(t_95267, NM(2286), SITE(150692)), Value(0.0), 1); t235840 ? Value(t235840) : lengthOf(get(self, NM(1358), SITE(150693)), SITE(150694)); }); truthy(t235841) ? t235841 : lengthOf(get(self, NM(445), SITE(150695)), SITE(150696)); }); truthy(t235842) ? t235842 : Value(less(get(self, NM(3584), SITE(150697)), Value(0.2), 1)); }); truthy(t235843) ? t235843 : get(self, NM(2138), SITE(150698)); }))) {
{
(void)({ const Value t235844 = add(get(self, NM(122), SITE(150699)), Value(2.0)); set(self, NM(3590), t235844, SITE(150700)); t235844; });
return undefined;
}
}
double step4_95271 = ({ double t235847 = ({ double t235846 = (9.0 + (16.0 * num(({ const Value t235845 = self; invoke(t235845, NM(1269), SITE(150701), nullptr, uint32_t(0)); })))); (t235846 / num(add(Value(0.35), get(self, NM(3579), SITE(150702))))); }); (t235847 * (1.0 + (num(get(n3_95268, NM(3591), SITE(150703))) * 0.55))); });
(void)({ const Value t235848 = add(get(self, NM(122), SITE(150704)), Value(step4_95271)); set(self, NM(3590), t235848, SITE(150705)); t235848; });
if (({ Value t235849 = get(n3_95268, NM(3591), SITE(150706)); less(t235849, Value((2.0 + (5.0 * num(get(self, NM(3579), SITE(150707)))))), 1); })) {
return undefined;
}
if (((((less(W8_95269, Value(0.5), 3) && (({ Value t235850 = get(self, NM(122), SITE(150708)); (num(t235850) - num(get(n3_95268, NM(3592), SITE(150709)))); }) > 55.0)) && !truthy(get(get(n3_95268, NM(2340), SITE(150710)), NM(948), SITE(150711)))) && (({ Value t235851 = get(self, NM(336), SITE(150712)); (num(t235851) - num(get(get(self, NM(2758), SITE(150713)), NM(3589), SITE(150714)))); }) > 3.0)) && less(S37_95270, Value(1.0), 1))) {
{
(void)({ const double t235852 = 1.0; set(get(n3_95268, NM(2340), SITE(150715)), NM(948), Value(t235852), SITE(150716)); t235852; });
(void)({ Value t235854 = get(self, NM(2758), SITE(150718)); ({ const Value t235853 = get(self, NM(336), SITE(150717)); set(t235854, NM(3589), t235853, SITE(150719)); t235853; }); });
({ const Value t235855 = n3_95268; const Value t235857 = get(t235855, NM(3591), SITE(150720)); const double t235858 = (num(t235857) + 1.0); set(t235855, NM(3591), Value(t235858), SITE(150721)); t235858; });
return ({ const Value t235859 = self; ({ const Value t235860[] = {Value(0.0), TX(13985), made(SHAPE(2265), {Value(0.3)})}; invoke(t235859, NM(890), SITE(150722), t235860, uint32_t(3)); }); });
}
}
Value bag2_95272 = listed({TX(13977), TX(13977), TX(731), TX(731), TX(13992), TX(944), TX(513), TX(974)});
if (less(W8_95269, Value(0.3), 1)) {
(void)({ const Value t235861 = bag2_95272; ({ const Value t235862[] = {TX(1220), TX(13974), TX(791)}; invoke(t235861, NM(2), SITE(150723), t235862, uint32_t(3)); }); });
}
if (less(W8_95269, Value(0.6), 1)) {
(void)({ const Value t235863 = bag2_95272; ({ const Value t235864[] = {TX(315), TX(13987), TX(1220)}; invoke(t235863, NM(2), SITE(150724), t235864, uint32_t(3)); }); });
}
({ const Value t235865 = n3_95268; const Value t235867 = get(t235865, NM(3591), SITE(150725)); const double t235868 = (num(t235867) + 1.0); set(t235865, NM(3591), Value(t235868), SITE(150726)); t235868; });
(void)({ const Value t235869 = self; ({ const Value t235870[] = {Value(0.0), element(bag2_95272, double(i32(({ Value t235872 = ({ const Value t235871 = self; invoke(t235871, NM(1269), SITE(150727), nullptr, uint32_t(0)); }); (num(t235872) * num(lengthOf(bag2_95272, SITE(150728)))); })) | i32(0.0))), made(SHAPE(2275), {Value(0.0), Value(true)})}; invoke(t235869, NM(890), SITE(150729), t235870, uint32_t(3)); }); });
return undefined;
}
// react 143291
Value w16355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95285 = c[0]; Value g_95286 = c[1]; Value o_95287 = c[2]; 
if (((less(get(self, NM(3579), SITE(150752)), Value(0.15), 0) && less(pri_95285, Value(3.0), 0)) && ({ Value t235902 = ({ const Value t235901 = self; invoke(t235901, NM(1269), SITE(150753), nullptr, uint32_t(0)); }); less(t235902, Value((num(get(self, NM(3579), SITE(150754))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t235903 = self; ({ const Value t235904[] = {pri_95285, g_95286, o_95287}; invoke(t235903, NM(890), SITE(150755), t235904, uint32_t(3)); }); });
}
// function 143297
Value w16357(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_95288 = c.fn->held_()[0];  Value k_95306 = c[0]; 
return ({ const Value t235990 = self; ({ const Value t235991[] = {k_95306, pri_95288}; invoke(t235990, NM(1598), SITE(150802), t235991, uint32_t(2)); }); });
}
// function 143417
Value w16383(const Call& c) { (void)c;   const Value below2_95377 = c.fn->held_()[0];  Value p_95381 = c[0]; 
return ({ const bool t236219 = less(get(p_95381, NM(3610), SITE(151056)), below2_95377, 1); t236219 ? Value(t236219) : get(p_95381, NM(3598), SITE(151057)); });
}
// function 143734
Value w16432(const Call& c) { (void)c;     Value e_95514 = c[0]; 
return Value((({ double t236750 = ({ Value t236747 = ({ Value t236744 = ({ const Value t236740 = e_95514; ({ const Value t236741[] = {TX(52)}; invoke(t236740, NM(53), SITE(151538), t236741, uint32_t(1)); }); }); add(t236744, Value((0.5 * num(({ const Value t236742 = e_95514; ({ const Value t236743[] = {Value(700.0)}; invoke(t236742, NM(197), SITE(151539), t236743, uint32_t(1)); }); }))))); }); (num(t236747) * num(({ const Value t236745 = e_95514; ({ const Value t236746[] = {Value((-3.0)), Value(2.0)}; invoke(t236745, NM(377), SITE(151540), t236746, uint32_t(2)); }); }))); }); (t236750 * num(({ const Value t236748 = e_95514; ({ const Value t236749[] = {Value(45.0), Value(265.0)}; invoke(t236748, NM(395), SITE(151541), t236749, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143816
Value w16509(const Call& c) { Globals& G = *now_; (void)c;     Value e_95591 = c[0]; 
return Value(({ double t237314 = ({ double t237312 = ({ double t237311 = ({ Value t237308 = ({ const Value t237306[] = {e_95591, TX(52), TX(7989), TX(14030), TX(1903), TX(14023)}; call(G.at12_4391, undefined, t237306, uint32_t(6)); }); (num(t237308) * num(({ Value t237307 = get(e_95591, NM(326), SITE(151815)); add(t237307, Value((0.6 * num(get(e_95591, NM(3665), SITE(151816)))))); }))); }); (t237311 * num(({ const Value t237309 = e_95591; ({ const Value t237310[] = {Value(235.0), Value(110.0)}; invoke(t237309, NM(395), SITE(151817), t237310, uint32_t(2)); }); }))); }); (t237312 * (truthy(get(e_95591, NM(1328), SITE(151818))) ? 1.5 : 0.5)); }); (t237314 * num(({ const Value t237313[] = {get(e_95591, NM(104), SITE(151819)), Value(12.0), Value(17.0)}; call(G.up3_4389, undefined, t237313, uint32_t(3)); }))); }));
}
// function 143862
Value w16551(const Call& c) { Globals& G = *now_; (void)c;     Value e_95633 = c[0]; 
return Value((({ Value t237605 = (equal(get(e_95633, NM(78), SITE(151956)), TX(34)) ? ({ const Value t237601 = e_95633; ({ const Value t237602[] = {TX(191), TX(1829)}; invoke(t237601, NM(53), SITE(151955), t237602, uint32_t(2)); }); }) : ({ const Value t237603[] = {e_95633, TX(7993), TX(14027), TX(14045)}; call(G.at12_4391, undefined, t237603, uint32_t(4)); })); (num(t237605) * num(({ const Value t237604[] = {e_95633, Value(3.0), Value(6.0)}; call(G.airy_4396, undefined, t237604, uint32_t(3)); }))); }) * 0.5));
}
// function 144041
Value w16669(const Call& c) { (void)c;     Value e_95759 = c[0]; 
return Value((({ double t238310 = ({ double t238307 = ({ Value t238304 = ({ const Value t238302 = e_95759; ({ const Value t238303[] = {TX(1854)}; invoke(t238302, NM(53), SITE(152276), t238303, uint32_t(1)); }); }); (num(t238304) * double((less(get(e_95759, NM(182), SITE(152277)), Value(1000.0), 1) && less(get(e_95759, NM(182), SITE(152278)), Value(2100.0), 0)))); }); (t238307 * num(({ const Value t238305 = e_95759; ({ const Value t238306[] = {Value(0.0), Value(5.0)}; invoke(t238305, NM(377), SITE(152279), t238306, uint32_t(2)); }); }))); }); (t238310 * num(add(Value(0.4), ({ const Value t238308 = e_95759; ({ const Value t238309[] = {Value(210.0), Value(310.0)}; invoke(t238308, NM(395), SITE(152280), t238309, uint32_t(2)); }); })))); }) * 0.8));
}
// function 144052
Value w16680(const Call& c) { (void)c;     Value e_95770 = c[0]; 
return Value(({ double t238407 = ({ double t238406 = (equal(get(e_95770, NM(78), SITE(152333)), TX(34)) ? (0.02 + (0.6 * num(({ const Value t238401 = e_95770; ({ const Value t238402[] = {Value(2200.0)}; invoke(t238401, NM(197), SITE(152331), t238402, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t238403 = e_95770; ({ const Value t238404[] = {Value(2200.0)}; invoke(t238403, NM(197), SITE(152332), t238404, uint32_t(1)); }); }))))); (t238406 * ({ double t238405 = (0.7 + (0.8 * num(get(e_95770, NM(3665), SITE(152334))))); (t238405 + (0.5 * num(get(e_95770, NM(326), SITE(152335))))); })); }); (t238407 * double(less(get(e_95770, NM(182), SITE(152336)), Value(1900.0), 0))); }));
}
// own8 144560
Value w16848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C5_96068 = c.fn->held_()[0];  Value k_96090 = c[0]; Value n4_96091 = c[1]; 
Value B12_96092 = ({ const Value t239963 = self; ({ const Value t239964[] = {k_96090}; invoke(t239963, NM(3693), SITE(153503), t239964, uint32_t(1)); }); });
return element(B12_96092, ({ double t239967 = double(i32(({ Value t239966 = ({ const Value t239965[] = {get(C5_96068, NM(106), SITE(153504)), n4_96091}; call(G.hash_226, undefined, t239965, uint32_t(2)); }); (num(t239966) * num(lengthOf(B12_96092, SITE(153505)))); })) | i32(0.0)); Jmod(t239967, num(lengthOf(B12_96092, SITE(153506)))); }));
}
// stop 144883
Value w16878(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_96215 = c[0]; Value s2_96216 = c[1]; 
return ({ const Value t240413 = self; ({ const Value t240414[] = {v_96215, s2_96216}; invoke(t240413, NM(913), SITE(153955), t240414, uint32_t(2)); }); });
}
// function 145014
Value w16895(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_96281 = c.fn->held_()[0]; const Value what_96275 = c.fn->held_()[1];  Value k2_96287 = c[0]; 
return Value((less(lengthOf(all6_96281, SITE(154213)), Value(2.0), 0) || !equal(k2_96287, ({ Value t240715; t240715 = ({ const Value t240716 = get(self, NM(1896), SITE(154214)); if (t240716.none()) goto L240714; element(t240716, what_96275); }); L240714: t240715; }))));
}
// ground 145533
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96478 = c[0]; Value t241433 = c[1]; if (t241433.undef()) t241433 = Value(0.0); Value h4_96479 = t241433; 
return Value(({ double t241440 = ({ double t241434 = (-Jmin(9.0, (num(d_96478) / 45.0))); (t241434 * (less(h4_96479, Value(25.0), 1) ? 0.25 : (less(h4_96479, Value(8.0), 1) ? 0.6 : 1.0))); }); (t241440 * (truthy(({ Value t241436; t241436 = ({ const Value t241438 = ({ const Value t241437 = get(get(self, NM(3712), SITE(154956)), NM(216), SITE(154957)); if (t241437.none()) goto L241435; get(t241437, NM(3675), SITE(154958)); }); if (t241438.none()) goto L241435; ({ const Value t241439[] = {TX(52)}; invoke(t241438, NM(57), SITE(154959), t241439, uint32_t(1)); }); }); L241435: t241436; })) ? 0.5 : 1.0)); }));
}
// function 146347
Value w17048(const Call& c) { (void)c;     Value e_96882 = c[0]; 
return ({ const Value t242716 = global(NM(2281), SITE(156091)); ({ const Value t242717[] = {TX(14128), e_96882}; invoke(t242716, NM(36), SITE(156092), t242717, uint32_t(2)); }); });
}
// function 147913
Value w17210(const Call& c) { (void)c;     Value __97590 = c[0]; Value a2_97591 = c[1]; Value b_97592 = c[2]; Value c2_97593 = c[3]; 
return add(TX(1341), ({ const Value t244952 = ({ const Value t244950 = listed({a2_97591, b_97592, c2_97593}); ({ const Value t244951[] = {Value(function(w17211, "", 1, {}, 2))}; invoke(t244950, NM(16), SITE(157939), t244951, uint32_t(1)); }); }); ({ const Value t244953[] = {TX(2)}; invoke(t244952, NM(17), SITE(157940), t244953, uint32_t(1)); }); }));
}
// text 148652
Value w17317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98221 = c[0]; Value s2_98222 = c[1]; Value px3_98223 = c[2]; Value py2_98224 = c[3]; Value col_98225 = c[4]; 
if (truthy(({ const Value t246247 = get(self, NM(988), SITE(159020)); !truthy(t246247) ? t246247 : Value(less(get(get(get(self, NM(988), SITE(159021)), NM(171), SITE(159022)), NM(263), SITE(159023)), Value(0.12), 1)); }))) {
{
(void)({ const double t246248 = 3.0; set(x_98221, NM(162), Value(t246248), SITE(159024)); t246248; });
(void)({ const Value t246249 = TX(82); set(x_98221, NM(156), t246249, SITE(159025)); t246249; });
(void)({ const Value t246250 = TX(2430); set(x_98221, NM(158), t246250, SITE(159026)); t246250; });
(void)({ const Value t246251 = x_98221; ({ const Value t246252[] = {s2_98222, px3_98223, py2_98224}; invoke(t246251, NM(1740), SITE(159027), t246252, uint32_t(3)); }); });
}
}
(void)({ const Value t246253 = col_98225; set(x_98221, NM(25), t246253, SITE(159028)); t246253; });
(void)({ const Value t246254 = x_98221; ({ const Value t246255[] = {s2_98222, px3_98223, py2_98224}; invoke(t246254, NM(29), SITE(159029), t246255, uint32_t(3)); }); });
return undefined;
}
// depart 149431
Value w17377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_98499 = get(self, NM(447), SITE(160063));
if (!truthy(H6_98499)) {
return undefined;
}
(void)({ const Value t247207 = ({ const Value t247206 = null; set(self, NM(910), t247206, SITE(160064)); t247206; }); set(self, NM(447), t247207, SITE(160065)); t247207; });
(void)({ const Value t247208 = global(NM(50), SITE(160066)); ({ const Value t247209[] = {self, H6_98499, made(SHAPE(2411), {null, null})}; invoke(t247208, NM(427), SITE(160067), t247209, uint32_t(3)); }); });
(void)({ const Value t247210 = self; invoke(t247210, NM(371), SITE(160068), nullptr, uint32_t(0)); });
return undefined;
}
// function 149499
Value w17384(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_98510 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98507 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_98506 = c.fn->held_()[2];  Value e_98513 = c[0]; 
if (!truthy(get(self, NM(2824), SITE(160200)))) {
{
(void)(go4_98510->v = made(SHAPE(2416), {get(e_98513, NM(2358), SITE(160201)), get(e_98513, NM(2352), SITE(160202)), get(e_98513, NM(2353), SITE(160203))}));
return undefined;
}
}
if (truthy(at14_98507->v)) {
return undefined;
}
(void)(at14_98507->v = made(SHAPE(2417), {get(e_98513, NM(2358), SITE(160204)), get(e_98513, NM(2352), SITE(160205)), get(self, NM(3799), SITE(160206)), ({ const Value t247304[] = {e_98513}; call(G.fingerTime_46, undefined, t247304, uint32_t(1)); })}));
{ try {
(void)({ const Value t247306 = el2_98506; ({ const Value t247307[] = {get(e_98513, NM(2358), SITE(160207))}; invoke(t247306, NM(2359), SITE(160208), t247307, uint32_t(1)); }); });
}
 catch (Thrown& t247305) { (void)t247305; 
} }
return undefined;
}
// resting 149592
Value w17399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t247375; t247375 = ({ const Value t247376 = get(self, NM(441), SITE(160299)); if (t247376.none()) goto L247374; get(t247376, NM(520), SITE(160300)); }); L247374: t247375; }), TX(41)));
}
// line 149965
Value w17431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_98687 = c[0]; Value e_98688 = c[1]; Value y_98689 = c[2]; Value m3_98690 = c[3]; 
Value cab3_98691 = ({ const Value t247999 = ({ const Value t247997 = get(get(global(NM(5), SITE(161109)), NM(6), SITE(161110)), NM(18), SITE(161111)); ({ const Value t247998[] = {TX(4824)}; invoke(t247997, NM(2345), SITE(161112), t247998, uint32_t(1)); }); }); !truthy(t247999) ? t247999 : get(self, NM(1475), SITE(161113)); }); Value x_98692 = (truthy(cab3_98691) ? Value(({ double t248002 = (num(e_98688) - 210.0); Jmin(t248002, num(({ const Value t248000 = get(self, NM(1475), SITE(161114)); ({ const Value t248001[] = {l_98687, Value((num(y_98689) - 17.0)), e_98688, y_98689, Value(1.0)}; invoke(t248000, NM(470), SITE(161115), t248001, uint32_t(5)); }); }))); })) : l_98687);
return made(SHAPE(2251), {x_98692, Value((num(e_98688) - num(x_98692))), y_98689, Value((num(e_98688) - num((truthy(m3_98690) ? (truthy(cab3_98691) ? Value(Jmin(num(x_98692), num(({ const Value t248003 = get(self, NM(1475), SITE(161116)); ({ const Value t248004[] = {m3_98690, Value((num(y_98689) - 17.0)), x_98692, y_98689, Value(1.0)}; invoke(t248003, NM(470), SITE(161117), t248004, uint32_t(5)); }); })))) : m3_98690) : x_98692))))});
}
// side7 150667
bool f17516(Value c2_99022, Value p_99014) { 
return (!equal(element(c2_99022, 0.0), TX(1433)) || ({ double t249125 = std::fabs(num(({ const Value t249120 = ({ Value t249119 = get(p_99014, NM(3851), SITE(162229)); element(t249119, num(({ const Value t249117 = c2_99022; ({ const Value t249118[] = {Value(1.0), Value((-1.0))}; invoke(t249117, NM(211), SITE(162230), t249118, uint32_t(2)); }); }))); }); !t249120.none() ? t249120 : Value(0.0); }))); (t249125 >= std::fabs(num(({ const Value t249124 = ({ Value t249123 = get(p_99014, NM(3851), SITE(162231)); element(t249123, double(i32(num(({ const Value t249121 = c2_99022; ({ const Value t249122[] = {Value(1.0), Value((-1.0))}; invoke(t249121, NM(211), SITE(162232), t249122, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t249124.none() ? t249124 : Value(0.0); })))); }));
}
Value w17516(const Call& c) { (void)c; const Value p_99014 = c.fn->held_()[0]; return Value(f17516(c[0], p_99014)); }
// lines 151625
Value w17581(const Call& c) { (void)c;     Value x_99147 = c[0]; 
return listed({listed({TX(2), TX(14444)}), listed({TX(2960), TX(14445), TX(14446)}), listed({TX(2960), TX(14447), TX(14446)}), listed({TX(1392), TX(693)}), listed({TX(2), TX(14448)}), listed({TX(2451), TX(14449), TX(14450)}), listed({TX(2960), TX(14451), TX(14452)}), listed({TX(2), TX(14453)})});
}
// then 151686
Value w17598(const Call& c) { (void)c;     Value x_99159 = c[0]; Value k_99160 = c[1]; 
return (equal(k_99160, TX(14513)) ? listed({listed({TX(2), TX(14518)}), listed({TX(3166), TX(14519), TX(14399)}), listed({TX(2), TX(14520)})}) : listed({listed({TX(3166), TX(14521), TX(14512)}), listed({TX(2), TX(14522)})}));
}
// log 152339
Value w17793(const Call& c) { (void)c;      
return TX(15305);
}
// function 152407
Value w17812(const Call& c) { (void)c;     Value x_99363 = c[0]; 
return get(get(x_99363, NM(181), SITE(162771)), NM(2002), SITE(162772));
}
// him 152886
Value w17881(const Call& c) { (void)c;     Value r_99479 = c[0]; 
return (equal(get(r_99479, NM(3877), SITE(162881)), TX(1346)) ? TX(15342) : TX(15343));
}
// beats 153117
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99601 = c[0]; Value x_99602 = c[1]; Value y_99603 = c[2]; Value bracket_99604 = c[3]; 
return (truthy(get(({ const Value t249913[] = {({ const Value t249914[] = {s2_99601, x_99602, Value(2.0), made(SHAPE(2463), {bracket_99604})}; call(G.theirRun_6774, undefined, t249914, uint32_t(4)); }), ({ const Value t249915[] = {s2_99601, y_99603, Value(2.0), made(SHAPE(2463), {bracket_99604})}; call(G.theirRun_6774, undefined, t249915, uint32_t(4)); }), made(SHAPE(2463), {bracket_99604})}; call(G.decide_6773, undefined, t249913, uint32_t(3)); }), NM(269), SITE(163044))) ? x_99602 : y_99603);
}
// function 153427
Value w17988(const Call& c) { (void)c;     Value q2_99676 = c[0]; 
return Value(equal(get(q2_99676, NM(135), SITE(163147)), TX(3025)));
}
// classFor 153545
Value w18013(const Call& c) { (void)c;     Value s2_99717 = c[0]; 
Value c2_99718 = ({ const Value t250146 = element(({ const Value t250144 = ({ const Value t250142 = ({ const Value t250140 = get(s2_99717, NM(1391), SITE(163205)); ({ const Value t250141[] = {Value(function(w18014, "", 1, {}, 2))}; invoke(t250140, NM(52), SITE(163206), t250141, uint32_t(1)); }); }); ({ const Value t250143[] = {Value(function(w18015, "", 1, {}, 2))}; invoke(t250142, NM(16), SITE(163207), t250143, uint32_t(1)); }); }); ({ const Value t250145[] = {Value(function(w18016, "", 2, {}, 2))}; invoke(t250144, NM(67), SITE(163208), t250145, uint32_t(1)); }); }), 0.0); !t250146.none() ? t250146 : Value(15.0); });
return (less(c2_99718, Value(11.6), 0) ? TX(3581) : (less(c2_99718, Value(13.6), 0) ? TX(3336) : TX(15381)));
}
// price 154532
Value w18200(const Call& c) { Globals& G = *now_; (void)c;     Value i_100067 = c[0]; 
return ({ const Value t251445[] = {Value((num(get(element(G.CARS4_4615, i_100067), NM(750), SITE(164205))) * 1.3))}; call(G.round52_4605, undefined, t251445, uint32_t(1)); });
}
// fits3 155686
Value f18285(Value x_100244, Value refs_100240, Value s2_100236) { 
return ({ const Value t251886 = get(get(x_100244, NM(554), SITE(164648)), NM(910), SITE(164649)); truthy(t251886) ? t251886 : ({ const Value t251884 = refs_100240; ({ const Value t251885[] = {Value(function(w18286, "", 1, {s2_100236, x_100244}, 2))}; invoke(t251884, NM(55), SITE(164650), t251885, uint32_t(1)); }); }); });
}
Value w18285(const Call& c) { (void)c; const Value refs_100240 = c.fn->held_()[0]; const Value s2_100236 = c.fn->held_()[1]; return Value(f18285(c[0], refs_100240, s2_100236)); }
// function 155827
Value w18378(const Call& c) { (void)c;     Value x_100426 = c[0]; 
return ({ const Value t252832 = ({ const Value t252828 = ({ const Value t252827 = get(x_100426, NM(554), SITE(165590)); !truthy(t252827) ? t252827 : Value(!truthy(get(get(x_100426, NM(554), SITE(165591)), NM(910), SITE(165592)))); }); !truthy(t252828) ? t252828 : Value(!truthy(get(get(x_100426, NM(554), SITE(165593)), NM(236), SITE(165594)))); }); !truthy(t252832) ? t252832 : ({ const bool t252831 = !truthy(get(get(x_100426, NM(235), SITE(165595)), NM(854), SITE(165596))); t252831 ? Value(t252831) : ({ const Value t252829 = regex(TX(15741), ""); ({ const Value t252830[] = {get(get(x_100426, NM(235), SITE(165597)), NM(854), SITE(165598))}; invoke(t252829, NM(210), SITE(165599), t252830, uint32_t(1)); }); }); }); });
}
// function 155856
Value w18395(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100455 = c.fn->held_()[0];  Value x_100464 = c[0]; 
return made(SHAPE(2543), {TX(2525), get(get(x_100464, NM(930), SITE(165751)), NM(110), SITE(165752)), ({ const Value t252971[] = {get(x_100464, NM(930), SITE(165753))}; call(G.coatOf_4694, undefined, t252971, uint32_t(1)); }), ({ const Value t252972[] = {get(get(x_100464, NM(930), SITE(165754)), NM(110), SITE(165755))}; call(G.carName_4621, undefined, t252972, uint32_t(1)); }), glue({({ const Value t252973[] = {get(x_100464, NM(517), SITE(165756))}; call(G.money_4604, undefined, t252973, uint32_t(1)); }), TX(2680), get(({ Value t252974 = G.CARS4_4615; element(t252974, get(get(x_100464, NM(930), SITE(165757)), NM(110), SITE(165758))); }), NM(395), SITE(165759)), TX(2762), (({ Value t252975 = get(x_100464, NM(517), SITE(165761)); less(t252975, get(s2_100455, NM(885), SITE(165762)), 1); }) ? TX(16052) : get(x_100464, NM(100), SITE(165760)))}), listed({({ const Value t252976[] = {({ const Value t252977[] = {get(get(x_100464, NM(930), SITE(165763)), NM(110), SITE(165764))}; call(G.carName_4621, undefined, t252977, uint32_t(1)); }), listed({TX(3634), get(x_100464, NM(49), SITE(165765))})}; call(G.go_4862, undefined, t252976, uint32_t(2)); })})});
}
// function 155874
Value w18411(const Call& c) { Globals& G = *now_; (void)c;     const Value t253087 = listOf(c[0]); Value k_100488 = element(t253087, 0.0); Value v_100489 = element(t253087, 1.0); 
return listed({({ const Value t253088[] = {k_100488}; call(G.cap3_4678, undefined, t253088, uint32_t(1)); }), ({ const Value t253089[] = {v_100489}; call(G.money_4604, undefined, t253089, uint32_t(1)); })});
}
// pumping 156287
Value w18499(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4901;
}
// function 156981
Value w18558(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_100806 = c.fn->held_()[0]; const Value i_100799 = c.fn->held_()[1]; const Value s2_100795 = c.fn->held_()[2]; const Value n3_100805 = c.fn->held_()[3];  Value p2_100807 = c[0]; 
return ({ const Value t253976[] = {p2_100807, ({ Obj* t253977 = object(6); t253977->put(NM(126), Value((num(get(w_100806, NM(206), SITE(166978))) * 0.72))); t253977->put(NM(1025), Value((num(get(w_100806, NM(126), SITE(166979))) * 0.98))); t253977->put(NM(535), get(({ const Value t253978[] = {i_100799, get(self, NM(1021), SITE(166980))}; call(G.paintOf2_1263, undefined, t253978, uint32_t(2)); }), NM(535), SITE(166981))); t253977->put(NM(1120), Value(0.0)); t253977->put(NM(1071), Value(equal(get(get(self, NM(236), SITE(166982)), NM(56), SITE(166983)), TX(1226)))); copyInto(t253977, ({ const Value t253982 = ({ Value t253980; t253980 = ({ const Value t253981 = get(s2_100795, NM(2243), SITE(166984)); if (t253981.none()) goto L253979; element(t253981, n3_100805); }); L253979: t253980; }); truthy(t253982) ? t253982 : Value(0.0); })); Value{t253977}; })}; call(G.hub_1508, undefined, t253976, uint32_t(2)); });
}
// function 157310
Value w18582(const Call& c) { (void)c;     Value c2_100930 = c[0]; 
return ({ const Value t254284 = c2_100930; ({ const Value t254285[] = {TX(640), Value(function(w18583, "", 1, {c2_100930}, 2))}; invoke(t254284, NM(2212), SITE(167233), t254285, uint32_t(2)); }); });
}
// cue 157446
Value w18613(const Call& c) { (void)c;     Value l_100997 = c[0]; Value k_100998 = c[1]; Value t254423 = c[2]; if (t254423.undef()) t254423 = Value(0.0); Value dB_100999 = t254423; Value t254424 = c[3]; if (t254424.undef()) t254424 = Value(0.5); Value at14_101000 = t254424; 
return ({ const Value t254425 = l_100997; ({ const Value t254426[] = {Value(function(w18614, "", 1, {k_100998, dB_100999, at14_101000}, 2))}; invoke(t254425, NM(16), SITE(167382), t254426, uint32_t(1)); }); });
}
// S16 157531
Value w18657(const Call& c) { Globals& G = *now_; (void)c;     Value t_101018 = c[0]; Value a2_101019 = c[1]; Value b_101020 = c[2]; 
return ({ const Value t254469[] = {Value(({ double t254470 = (num(t_101018) - num(a2_101019)); (t254470 / (num(b_101020) - num(a2_101019))); }))}; call(G.ease14_4934, undefined, t254469, uint32_t(1)); });
}
// function 158188
Value w18708(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101177 = c.fn->held_()[0]; const Value G16_101176 = c.fn->held_()[1];  Value p2_101183 = c[0]; 
(void)({ const Value t254928 = p2_101183; ({ const Value t254929[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t254928, NM(315), SITE(167673), t254929, uint32_t(3)); }); });
(void)({ const Value t254930[] = {p2_101183, add(up6_101177, get(G16_101176, NM(528), SITE(167674)))}; call(G.boxstand_1507, undefined, t254930, uint32_t(2)); });
return undefined;
}
// function 158310
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101236 = c[0]; 
double a2_101237 = (truthy(get(get(c2_101236, NM(77), SITE(167792)), NM(3436), SITE(167793))) ? 0.5 : (num(get(c2_101236, NM(122), SITE(167791))) * 1.9)); double R3_101238 = 1.08; double Y_101239 = ({ Value t255057 = get(get(c2_101236, NM(2206), SITE(167794)), NM(88), SITE(167795)); (num(t255057) - ({ double t255056 = (G.HIGH6_4954 - 0.45); (t255056 * num(get(get(c2_101236, NM(2206), SITE(167796)), NM(135), SITE(167797)))); })); });
(void)({ const Value t255058 = get(c2_101236, NM(221), SITE(167798)); ({ const Value t255059[] = {({ const Value t255060 = c2_101236; ({ const Value t255061[] = {get(get(c2_101236, NM(633), SITE(167799)), NM(2156), SITE(167800))}; invoke(t255060, NM(83), SITE(167801), t255061, uint32_t(1)); }); }), Value(Y_101239), Value(function(w18734, "", 1, {Value(a2_101237), Value(R3_101238)}, 2))}; invoke(t255058, NM(53), SITE(167802), t255059, uint32_t(3)); }); });
return undefined;
}
// blockAt 158367
Value w18748(const Call& c) { (void)c;     Value p_101279 = c[0]; Value hook_101280 = c[1]; Value t255146 = c[2]; if (t255146.undef()) t255146 = Value(0.0); Value a2_101281 = t255146; Value t255147 = c[3]; if (t255147.undef()) t255147 = Value(0.0); Value t_101282 = t255147; Value t255148 = c[4]; if (t255148.undef()) t255148 = Value(0.0); Value pull2_101283 = t255148; Value t255149 = c[5]; if (t255149.undef()) t255149 = Value(1.0); Value side7_101284 = t255149; 
for (Walk t255150(listed({Value((-0.07)), Value(0.07)})); t255150.next();) { Value d_101285 = t255150.now();
(void)({ const Value t255151 = p_101279; ({ const Value t255152[] = {d_101285, Value(0.035), Value(0.035), TX(1625)}; invoke(t255151, NM(112), SITE(167883), t255152, uint32_t(4)); }); });
}
(void)({ const Value t255153 = p_101279; ({ const Value t255154[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3980)}; invoke(t255153, NM(126), SITE(167884), t255154, uint32_t(5)); }); });
(void)({ const Value t255155 = p_101279; ({ const Value t255156[] = {Value(0.0), Value(0.0), Value(function(w18749, "", 1, {hook_101280, t_101282, pull2_101283, side7_101284}, 2)), a2_101281}; invoke(t255155, NM(431), SITE(167885), t255156, uint32_t(4)); }); });
return undefined;
}
// function 158647
Value w18797(const Call& c) { (void)c;     Value q2_101422 = c[0]; Value n3_101423 = c[1]; 
return listed({q2_101422, TX(16370), Value((truthy(double(i32(num(n3_101423)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 158676
Value w18809(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101446 = c[0]; 
const Value t255558 = c2_101446; needObject(t255558); Value P14_101447 = get(t255558, NM(633), SITE(168178)); Value r_101448 = ({ const Value t255559[] = {TX(2884), Value((num(get(P14_101447, NM(12), SITE(168179))) - 0.5))}; construct(G.Way2_4929, t255559, uint32_t(2)); }); Value h4_101449 = ({ const Value t255560[] = {TX(2885), get(P14_101447, NM(447), SITE(168180))}; construct(G.Way2_4929, t255560, uint32_t(2)); }); Value has9_101450 = made(SHAPE(107), {TX(51), TX(4247)});
(void)({ const Value t255563 = ({ const Value t255561 = r_101448; ({ const Value t255562[] = {Value((num(get(P14_101447, NM(447), SITE(168181))) - 0.72)), Value(1.0), has9_101450}; invoke(t255561, NM(918), SITE(168182), t255562, uint32_t(3)); }); }); ({ const Value t255564[] = {Value(1.0)}; invoke(t255563, NM(644), SITE(168183), t255564, uint32_t(1)); }); });
Value t0_101451 = get(r_101448, NM(122), SITE(168184));
(void)({ const Value t255571 = ({ const Value t255569 = ({ const Value t255567 = ({ const Value t255565 = r_101448; ({ const Value t255566[] = {TX(919), Value(3.4), has9_101450}; invoke(t255565, NM(922), SITE(168185), t255566, uint32_t(3)); }); }); ({ const Value t255568[] = {TX(792), Value(1.8)}; invoke(t255567, NM(922), SITE(168186), t255568, uint32_t(2)); }); }); ({ const Value t255570[] = {Value((num(get(P14_101447, NM(12), SITE(168187))) - 0.5)), Value(1.1), made(SHAPE(104), {TX(3938)})}; invoke(t255569, NM(918), SITE(168188), t255570, uint32_t(3)); }); }); ({ const Value t255572[] = {Value(1.0)}; invoke(t255571, NM(75), SITE(168189), t255572, uint32_t(1)); }); });
(void)({ const Value t255585 = ({ const Value t255583 = ({ const Value t255581 = ({ const Value t255579 = ({ const Value t255577 = ({ const Value t255575 = ({ const Value t255573 = h4_101449; ({ const Value t255574[] = {Value((num(t0_101451) - 0.3))}; invoke(t255573, NM(935), SITE(168190), t255574, uint32_t(1)); }); }); ({ const Value t255576[] = {Value((-1.0))}; invoke(t255575, NM(644), SITE(168191), t255576, uint32_t(1)); }); }); ({ const Value t255578[] = {TX(941), Value(3.4)}; invoke(t255577, NM(922), SITE(168192), t255578, uint32_t(2)); }); }); ({ const Value t255580[] = {TX(919), Value(2.4), has9_101450}; invoke(t255579, NM(922), SITE(168193), t255580, uint32_t(3)); }); }); ({ const Value t255582[] = {Value(1.0)}; invoke(t255581, NM(644), SITE(168194), t255582, uint32_t(1)); }); }); ({ const Value t255584[] = {TX(762), Value(1.4)}; invoke(t255583, NM(922), SITE(168195), t255584, uint32_t(2)); }); }); invoke(t255585, NM(75), SITE(168196), nullptr, uint32_t(0)); });
return made(SHAPE(2591), {add(({ const Value t255586[] = {r_101448, h4_101449}; call(G.longest_4930, undefined, t255586, uint32_t(2)); }), Value(0.3)), TX(16387), listed({listed({add(t0_101451, Value(0.3)), TX(2884), TX(16388)}), listed({add(t0_101451, Value(3.6)), TX(2885), TX(16389)})}), Value(array()), Value(function(w18810, "at", 1, {h4_101449, r_101448}, 2))});
}
// function 158769
Value w18870(const Call& c) { (void)c;   const Value h4_101474 = c.fn->held_()[0];  Value n3_101475 = c[0]; 
return ({ const Value t255634[] = {({ const Value t255635 = h4_101474; ({ const Value t255636[] = {n3_101475, add(n3_101475, Value(2.0))}; invoke(t255635, NM(211), SITE(168237), t255636, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(168236)), undefined, t255634, uint32_t(2)); });
}
// function 159510
Value w18940(const Call& c) { (void)c;     Value p2_101667 = c[0]; 
for (Walk t256239(listed({Value((-0.2)), Value(0.22)})); t256239.next();) { Value a2_101668 = t256239.now();
(void)({ const Value t256240 = p2_101667; ({ const Value t256241[] = {a2_101668, Value(0.08), Value(0.08), TX(210)}; invoke(t256240, NM(112), SITE(168685), t256241, uint32_t(4)); }); });
}
(void)({ const Value t256242 = p2_101667; ({ const Value t256243[] = {TX(16494), TX(3909)}; invoke(t256242, NM(217), SITE(168686), t256243, uint32_t(2)); }); });
(void)({ const Value t256244 = p2_101667; ({ const Value t256245[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3981)}; invoke(t256244, NM(126), SITE(168687), t256245, uint32_t(5)); }); });
(void)({ const Value t256246 = p2_101667; ({ const Value t256247[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(210)}; invoke(t256246, NM(126), SITE(168688), t256247, uint32_t(5)); }); });
{ double n3_101669 = 0.0;
for (; (n3_101669 < 4.0); (n3_101669 = (n3_101669 + 1.0))) {
(void)({ const Value t256249 = p2_101667; ({ const Value t256250[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_101669 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_101669 * 0.03)))})}), TX(16479), Value(0.008)}; invoke(t256249, NM(183), SITE(168689), t256250, uint32_t(3)); }); });
} }
(void)({ const Value t256251 = p2_101667; ({ const Value t256252[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1697), Value(0.022)}; invoke(t256251, NM(255), SITE(168690), t256252, uint32_t(3)); }); });
(void)({ const Value t256253 = p2_101667; ({ const Value t256254[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(210)}; invoke(t256253, NM(112), SITE(168691), t256254, uint32_t(4)); }); });
return undefined;
}
// weeks2 159979
Value w18983(const Call& c) { (void)c;     Value q2_101771 = c[0]; Value s2_101772 = c[1]; Value L3_101773 = c[2]; 
return made(SHAPE(2596), {Value(Jmod((std::floor((((num(({ const Value t256499 = get(q2_101771, NM(1901), SITE(168907)); truthy(t256499) ? t256499 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_101772), 4.0)), Value(!(Jmod(num(s2_101772), 3.0) == 1.0))});
}
// function 160184
Value w19019(const Call& c) { Globals& G = *now_; (void)c;     Value __101865 = c[0]; Value n3_101866 = c[1]; 
return listed({Value((std::cos(((num(n3_101866) * num(G.TAU73_5034)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_101866) * num(G.TAU73_5034)) / 6.0)) * 0.026))});
}
// function 160198
Value w19023(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101874 = c[0]; 
const Value t256810 = c2_101874; needObject(t256810); Value P14_101875 = get(t256810, NM(633), SITE(169128)); Value w_101876 = ({ const Value t256811[] = {TX(2880), get(P14_101875, NM(447), SITE(169129))}; construct(G.Way2_4929, t256811, uint32_t(2)); }); double x_101877 = (num(get(P14_101875, NM(257), SITE(169130))) - 0.1); Value tube7_101878 = ({ const Value t256812[] = {get(P14_101875, NM(200), SITE(169131)), TX(4197)}; call(G.has8_5052, undefined, t256812, uint32_t(2)); });
(void)({ const Value t256819 = ({ const Value t256817 = ({ const Value t256815 = ({ const Value t256813 = w_101876; ({ const Value t256814[] = {TX(61), Value(1.4)}; invoke(t256813, NM(922), SITE(169132), t256814, uint32_t(2)); }); }); ({ const Value t256816[] = {TX(790), Value(0.2)}; invoke(t256815, NM(922), SITE(169133), t256816, uint32_t(2)); }); }); ({ const Value t256818[] = {Value(x_101877), Value(0.9)}; invoke(t256817, NM(918), SITE(169134), t256818, uint32_t(2)); }); }); ({ const Value t256820[] = {Value(1.0)}; invoke(t256819, NM(644), SITE(169135), t256820, uint32_t(1)); }); });
Value t0_101879 = get(w_101876, NM(122), SITE(169136));
(void)({ const Value t256829 = ({ const Value t256827 = ({ const Value t256825 = ({ const Value t256823 = ({ const Value t256821 = w_101876; ({ const Value t256822[] = {TX(790), Value(3.0), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.08), Value(0.56)})})})}; invoke(t256821, NM(922), SITE(169137), t256822, uint32_t(3)); }); }); ({ const Value t256824[] = {TX(61), Value(0.8)}; invoke(t256823, NM(922), SITE(169138), t256824, uint32_t(2)); }); }); ({ const Value t256826[] = {get(P14_101875, NM(447), SITE(169139)), Value(1.0)}; invoke(t256825, NM(918), SITE(169140), t256826, uint32_t(2)); }); }); ({ const Value t256828[] = {TX(816), Value(1.0)}; invoke(t256827, NM(922), SITE(169141), t256828, uint32_t(2)); }); }); invoke(t256829, NM(75), SITE(169142), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101876, NM(122), SITE(169143)), Value(array()), listed({listed({Value(1.2), TX(296), Value(2.0), Value(0.5)}), listed({add(t0_101879, Value(2.5)), TX(296), Value(2.0), Value(0.5)})}), Value(function(w19024, "at", 1, {w_101876, t0_101879, P14_101875}, 2))});
}
// function 160624
Value w19092(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102045 = c[0]; 
return ({ const Value t257368[] = {p2_102045, Value(0.8)}; call(G.shadesOn_5095, undefined, t257368, uint32_t(2)); });
}
// function 162640
Value w19327(const Call& c) { (void)c;      
return Value(1.0);
}
// gain 162772
Value w19351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t258787 = ({ double t258786 = Jpow(num(get(self, NM(422), SITE(170476))), 1.5); (t258786 * num(get(self, NM(2329), SITE(170477)))); }); (t258787 * G.LEVEL9_5185); }));
}
// due2 163682
Value w19469(const Call& c) { (void)c;      
return Value(0.0);
}
// function 163992
Value w19518(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103238 = c.fn->held_()[0];  Value p2_103255 = c[0]; 
(void)({ const Value t260745[] = {p2_103255}; call(G.creeper_1511, undefined, t260745, uint32_t(1)); });
(void)({ const Value t260746 = p2_103255; ({ const Value t260747[] = {Value(0.12), Value(0.125), Value(function(w19519, "", 1, {t_103238}, 2))}; invoke(t260746, NM(431), SITE(172407), t260747, uint32_t(3)); }); });
return undefined;
}
// engine 164787
Value w19658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_103585 = c[0]; 
return ({ Value t261508; t261508 = ({ const Value t261509 = get(self, NM(3623), SITE(173079)); const Value t261510 = get(t261509, NM(1840), SITE(173080)); if (t261510.none()) goto L261507; ({ const Value t261511[] = {on13_103585}; call(t261510, t261509, t261511, uint32_t(1)); }); }); L261507: t261508; });
}
// now 164833
Value w19665(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(939), SITE(173135));
}
// engine 164879
Value w19678(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_103617 = c.fn->held_()[0];  Value on13_103618 = c[0]; 
(void)({ const Value t261702 = ({ const Value t261701 = get(self, NM(2136), SITE(173229)); truthy(t261701) ? t261701 : on13_103618; }); set(self, NM(2136), t261702, SITE(173230)); t261702; });
(void)({ Value t261704; t261704 = ({ const Value t261705 = get(self, NM(3527), SITE(173231)); const Value t261706 = get(t261705, NM(1969), SITE(173232)); if (t261706.none()) goto L261703; ({ const Value t261707[] = {(truthy(on13_103618) ? ({ const Value t261713 = ({ const Value t261712 = ({ Value t261709; t261709 = ({ const Value t261710 = q2_103617; const Value t261711 = get(t261710, NM(2282), SITE(173233)); if (t261711.none()) goto L261708; call(t261711, t261710, nullptr, uint32_t(0)); }); L261708: t261709; }); truthy(t261712) ? t261712 : get(get(self, NM(181), SITE(173234)), NM(2282), SITE(173235)); }); truthy(t261713) ? t261713 : null; }) : null)}; call(t261706, t261705, t261707, uint32_t(1)); }); }); L261703: t261704; });
return undefined;
}
// function 164961
Value w19691(const Call& c) { (void)c;   const Value o_103645 = c.fn->held_()[0];  Value x_103646 = c[0]; Value k_103647 = c[1]; 
return f692(x_103646, TX(1028), Value(0.0), Value(0.0), k_103647, ({ Obj* t261776 = object(2); t261776->put(NM(4), Value(1.0)); copyInto(t261776, o_103645); Value{t261776}; }));
}
// planks2 164964
Value w19696(const Call& c) { (void)c;     Value p_103663 = c[0]; Value a2_103664 = c[1]; Value b_103665 = c[2]; Value w_103666 = c[3]; Value h4_103667 = c[4]; Value step4_103668 = c[5]; Value col_103669 = c[6]; Value R3_103670 = c[7]; Value t261781 = c[8]; if (t261781.undef()) t261781 = Value(0.22); Value dark5_103671 = t261781; 
(void)({ const Value t261782 = p_103663; ({ const Value t261783[] = {a2_103664, b_103665, w_103666, h4_103667, col_103669, Value(0.0)}; invoke(t261782, NM(126), SITE(173297), t261783, uint32_t(6)); }); });
{ Value q2_103672 = a2_103664;
for (; ({ Value t261785 = q2_103672; less(t261785, Value((num(add(a2_103664, w_103666)) - 0.01)), 0); }); (void)(q2_103672 = add(q2_103672, step4_103668))) {
{
double e_103673 = Jmin(num(step4_103668), ({ Value t261786 = add(a2_103664, w_103666); (num(t261786) - num(q2_103672)); }));
(void)({ const Value t261787 = p_103663; ({ const Value t261788[] = {q2_103672, b_103665, Value(e_103673), h4_103667, glue({TX(16847), ({ const Value t261789 = Value((num(call(R3_103670, undefined, nullptr, uint32_t(0))) * num(dark5_103671))); ({ const Value t261790[] = {Value(3.0)}; invoke(t261789, NM(174), SITE(173298), t261790, uint32_t(1)); }); }), TX(21)}), Value(0.0)}; invoke(t261787, NM(126), SITE(173299), t261788, uint32_t(6)); }); });
(void)({ const Value t261791 = p_103663; ({ const Value t261792[] = {listed({listed({q2_103672, b_103665}), listed({q2_103672, add(b_103665, h4_103667)})}), TX(16848), Value(0.014)}; invoke(t261791, NM(183), SITE(173300), t261792, uint32_t(3)); }); });
if (less(call(R3_103670, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t261793 = p_103663; ({ const Value t261794[] = {listed({listed({add(q2_103672, Value((e_103673 * 0.5))), add(b_103665, Value((num(h4_103667) * num(call(R3_103670, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t261795 = q2_103672; add(t261795, Value((e_103673 * (0.45 + (0.1 * num(call(R3_103670, undefined, nullptr, uint32_t(0)))))))); }), add(b_103665, Value((num(h4_103667) * num(call(R3_103670, undefined, nullptr, uint32_t(0))))))})}), TX(16849), Value(0.01)}; invoke(t261793, NM(183), SITE(173301), t261794, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 165452
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const double H6_103983 = num(c.fn->held_()[0]);  Value p2_104004 = c[0]; 
(void)({ const Value t262526 = p2_104004; ({ const Value t262527[] = {Value((H6_103983 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16965), G.INK16_5284, Value(0.0), Value(0.02)}; invoke(t262526, NM(126), SITE(173657), t262527, uint32_t(8)); }); });
(void)({ const Value t262528 = p2_104004; ({ const Value t262529[] = {listed({listed({Value((H6_103983 + 1.05)), Value(1.5)}), listed({Value((H6_103983 + 1.05)), Value(2.22)})}), TX(16966), Value(0.045)}; invoke(t262528, NM(183), SITE(173658), t262529, uint32_t(3)); }); });
(void)({ const Value t262530 = p2_104004; ({ const Value t262531[] = {glue({TX(1643), Value((H6_103983 + 0.46)), TX(16967), Value((H6_103983 + 0.47)), TX(16968), Value((H6_103983 + 0.68)), TX(16969), Value((H6_103983 + 0.89)), TX(16968), Value((H6_103983 + 0.9)), TX(16970)}), TX(16971), Value(0.0)}; invoke(t262530, NM(217), SITE(173659), t262531, uint32_t(3)); }); });
(void)({ const Value t262532 = p2_104004; ({ const Value t262533[] = {Value((H6_103983 + 0.68)), Value(1.89), Value(0.1), TX(16971), Value(0.0)}; invoke(t262532, NM(112), SITE(173660), t262533, uint32_t(5)); }); });
return undefined;
}
// function 165958
Value w19820(const Call& c) { (void)c;   const Value t_104173 = c.fn->held_()[0];  const Value t263229 = listOf(c[0]); Value a2_104176 = element(t263229, 0.0); Value d_104177 = element(t263229, 1.0); 
return Value((less(t_104173, a2_104176, 3) && less(t_104173, add(a2_104176, d_104177), 0)));
}
// function 167250
Value w19987(const Call& c) { (void)c;   const Value z_104909 = c.fn->held_()[0];  Value o2_104917 = c[0]; 
return ({ Value t265090 = ({ Value t265089 = element(z_104909, o2_104917); add(t265089, element(z_104909, add(o2_104917, Value(1.0)))); }); add(t265090, element(z_104909, add(o2_104917, Value(2.0)))); });
}
// phood 168135
Value w20114(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105422 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.3), TX(1144), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1144), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1132), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(709), Value((-13.0)), Value(0.6)})}), Value(function(w20115, "back", 3, {}, 2)), Value(function(w20116, "live", 2, {}, 2))});
}
// function 168597
Value w20195(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105622 = c[0]; 
(void)({ const Value t266879 = p2_105622; ({ const Value t266880[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7021), G.INK20_5413, Value(0.01)}; invoke(t266879, NM(126), SITE(176472), t266880, uint32_t(7)); }); });
{ Box* i_105623 = box(Value(0.0));
for (bool t266881 = false;; t266881 = true) { if (t266881) { i_105623 = box(i_105623->v); (i_105623->v = Value((num(i_105623->v) + 1.0)));
 } if (!less(i_105623->v, Value(7.0), 0)) break;
(void)({ const Value t266882 = p2_105622; ({ const Value t266883[] = {Value((0.14 + (num(i_105623->v) * 0.16))), Value(0.16), Value(function(w20196, "", 1, {Value(reinterpret_cast<uint64_t>(i_105623), 0)}, 2)), Value(0.0)}; invoke(t266882, NM(431), SITE(176473), t266883, uint32_t(4)); }); });
} }
return undefined;
}
// shows2 168789
Value w20226(const Call& c) { Globals& G = *now_; (void)c;     Value k_105699 = c[0]; 
return Value((equal(k_105699, TX(2763)) || !!truthy(element(G.SHOW2_5449, k_105699))));
}
// function 168835
Value w20237(const Call& c) { (void)c;   const Value E2_105713 = c.fn->held_()[0]; const Value W8_105714 = c.fn->held_()[1]; const double h4_105720 = num(c.fn->held_()[2]);  Value p2_105731 = c[0]; 
return ({ const Value t267186 = E2_105713; ({ const Value t267187[] = {p2_105731, W8_105714, Value(h4_105720)}; invoke(t267186, NM(533), SITE(176667), t267187, uint32_t(3)); }); });
}
// w 169225
double f20265(double u_105870, Value t_105867) { Globals& G = *now_; 
return ((0.11 * u_105870) * num(({ const Value t267408[] = {Value(((num(t_105867) * 4.2) - (u_105870 * 3.4)))}; call(G.sin11_5471, undefined, t267408, uint32_t(1)); })));
}
// function 170588
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value p_106538 = c[0]; Value w_106539 = c[1]; Value h4_106540 = c[2]; 
(void)({ const Value t269298 = p_106538; ({ const Value t269299[] = {Value((-0.1)), Value((-0.1)), add(w_106539, Value(0.2)), add(h4_106540, Value(0.2)), TX(17683), Value(0.0)}; invoke(t269298, NM(126), SITE(177641), t269299, uint32_t(6)); }); });
for (Walk t269300(listed({Value(0.12), Value(0.56)})); t269300.next();) { Value a2_106541 = t269300.now();
(void)({ const Value t269301 = p_106538; ({ const Value t269302[] = {a2_106541, Value((num(h4_106540) * 0.42)), Value(0.34), h4_106540, TX(17892), G.INK21_5468, Value(0.01), Value(0.003)}; invoke(t269301, NM(126), SITE(177642), t269302, uint32_t(8)); }); });
}
(void)({ const Value t269303 = p_106538; ({ const Value t269304[] = {Value((-0.1)), Value((-0.1)), add(w_106539, Value(0.2)), Value((num(h4_106540) * 0.4)), ({ const Value t269305 = p_106538; ({ const Value t269306[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106540) * 0.3)), listed({Value(0.0), TX(17782)}), listed({Value(1.0), TX(17893)})}; invoke(t269305, NM(236), SITE(177643), t269306, uint32_t(6)); }); }), G.INK21_5468}; invoke(t269303, NM(126), SITE(177644), t269304, uint32_t(6)); }); });
(void)({ const Value t269307 = p_106538; ({ const Value t269308[] = {listed({listed({Value((-0.1)), Value((num(h4_106540) * 0.1))}), listed({add(w_106539, Value(0.1)), Value((num(h4_106540) * 0.1))}), listed({add(w_106539, Value(0.1)), Value((num(h4_106540) * 0.17))}), listed({Value((-0.1)), Value((num(h4_106540) * 0.17))})}), TX(17894), Value(0.0)}; invoke(t269307, NM(221), SITE(177645), t269308, uint32_t(3)); }); });
return undefined;
}
// what 170943
Value w20582(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_106781 = truthy(c.fn->held_()[0]);  Value p2_106783 = c[0]; Value h4_106784 = c[1]; 
if (chain2_106781) {
{ double i_106785 = 0.0;
for (; (i_106785 < 9.0); (i_106785 = (i_106785 + 1.0))) {
(void)({ const Value t269912 = p2_106783; ({ const Value t269913[] = {({ Value t269915 = add(element(h4_106784, 0.0), Value(0.09)); add(t269915, Value((0.04 * num(({ const Value t269914[] = {Value((i_106785 * 2.4))}; call(G.sin11_5471, undefined, t269914, uint32_t(1)); }))))); }), Value(({ double t269916 = (num(element(h4_106784, 1.0)) - 0.02); (t269916 - (i_106785 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4163), Value(0.009)}; invoke(t269912, NM(216), SITE(177933), t269913, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t269917 = p2_106783; ({ const Value t269918[] = {listed({listed({add(element(h4_106784, 0.0), Value(0.1)), add(element(h4_106784, 1.0), Value(0.06))}), listed({add(element(h4_106784, 0.0), Value(0.12)), Value((-0.95))})}), TX(17984), Value(0.024)}; invoke(t269917, NM(255), SITE(177934), t269918, uint32_t(3)); }); });
(void)({ const Value t269919 = p2_106783; ({ const Value t269920[] = {add(element(h4_106784, 0.0), Value(0.06)), add(element(h4_106784, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK21_5468, Value(0.032)}; invoke(t269919, NM(175), SITE(177935), t269920, uint32_t(7)); }); });
(void)({ const Value t269921 = p2_106783; ({ const Value t269922[] = {add(element(h4_106784, 0.0), Value(0.06)), add(element(h4_106784, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(17984), Value(0.022)}; invoke(t269921, NM(175), SITE(177936), t269922, uint32_t(7)); }); });
}
}
return undefined;
}
// sweet 171126
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106894 = c[0]; 
return ({ const Value t270192[] = {Value(0.8), Value(0.0), Value(function(w20618, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4403), Value((-4.0)), Value(0.5)})}), Value(function(w20619, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270192, uint32_t(4)); });
}
// bertdusk 171220
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106953 = c[0]; 
return ({ const Value t270316[] = {Value(1.8), Value(0.0), Value(function(w20638, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4593), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w20640, "live", 3, {}, 2)), Value(function(w20642, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270316, uint32_t(4)); });
}
// draw 172065
Value w20769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_107228 = c[0]; 
Value y_107229 = (truthy(stay_107228) ? ({ Value t271496; t271496 = ({ const Value t271499 = ({ const Value t271497 = get(self, NM(324), SITE(179307)); ({ const Value t271498[] = {TX(18130)}; invoke(t271497, NM(2369), SITE(179308), t271498, uint32_t(1)); }); }); if (t271499.none()) goto L271495; get(t271499, NM(2370), SITE(179309)); }); L271495: t271496; }) : Value(0.0));
(void)({ const Value t271500 = Value(array()); set(self, NM(74), t271500, SITE(179310)); t271500; });
Value s2_107230 = get(self, NM(77), SITE(179311));
Value p_107231 = undefined;
if (!truthy(s2_107230)) {
{
(void)({ const Value t271501 = null; set(self, NM(1516), t271501, SITE(179312)); t271501; });
(void)({ const Value t271502 = get(self, NM(360), SITE(179313)); invoke(t271502, NM(933), SITE(179314), nullptr, uint32_t(0)); });
(void)({ const Value t271503 = get(get(self, NM(324), SITE(179315)), NM(18), SITE(179316)); ({ const Value t271504[] = {TX(1136)}; invoke(t271503, NM(2375), SITE(179317), t271504, uint32_t(1)); }); });
(void)({ const Value t271505 = get(get(self, NM(324), SITE(179318)), NM(18), SITE(179319)); ({ const Value t271506[] = {TX(18131)}; invoke(t271505, NM(232), SITE(179320), t271506, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4028), SITE(179321)), NM(82), SITE(179322)), NM(1856), SITE(179323)))) {
(void)({ const Value t271507 = get(self, NM(324), SITE(179324)); ({ const Value t271508[] = {get(get(self, NM(4028), SITE(179325)), NM(82), SITE(179326))}; invoke(t271507, NM(4038), SITE(179327), t271508, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179328)), NM(101), SITE(179329)))) {
(void)({ const Value t271509 = get(self, NM(324), SITE(179330)); ({ const Value t271510[] = {get(get(self, NM(509), SITE(179331)), NM(82), SITE(179332))}; invoke(t271509, NM(2346), SITE(179333), t271510, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t271511 = get(get(self, NM(324), SITE(179334)), NM(18), SITE(179335)); ({ const Value t271512[] = {TX(18131)}; invoke(t271511, NM(2375), SITE(179336), t271512, uint32_t(1)); }); });
{
Value v_107233 = ({ const Value t271514 = ({ Arr* t271513 = array(2); t271513->push(s2_107230); spread(t271513, get(self, NM(53), SITE(179337))); const Value t271513r = call(G.view9_6831, undefined, t271513->a, uint32_t(t271513->n)); keep(t271513); t271513r; }); set(self, NM(167), t271514, SITE(179338)); t271514; });
if (!equal(get(v_107233, NM(1955), SITE(179339)), TX(3316))) {
(void)({ const Value t271515 = null; set(self, NM(2054), t271515, SITE(179340)); t271515; });
}
(void)(p_107231 = ({ const Value t271518 = ({ const Value t271517 = element(self, ({ Value t271516 = made(SHAPE(2873), {TX(3335), TX(3621), TX(3316), TX(512), TX(2748), TX(14223), TX(3620), TX(663)}); element(t271516, get(v_107233, NM(1955), SITE(179341))); })); truthy(t271517) ? t271517 : get(self, NM(107), SITE(179342)); }); ({ const Value t271519[] = {self, v_107233}; invoke(t271518, NM(226), SITE(179343), t271519, uint32_t(2)); }); }));
}
Value word3_107232 = (truthy(get(self, NM(1516), SITE(179345))) ? glue({TX(18132), ({ const Value t271520[] = {get(self, NM(1516), SITE(179344))}; call(G.h3_5544, undefined, t271520, uint32_t(1)); }), TX(2649)}) : TX(2));
(void)({ const Value t271521 = null; set(self, NM(1516), t271521, SITE(179346)); t271521; });
(void)({ Value t271529 = get(self, NM(324), SITE(179361)); ({ const Value t271528 = glue({TX(18133), (truthy(get(p_107231, NM(533), SITE(179347))) ? TX(2) : TX(3335)), TX(4798), (truthy(get(p_107231, NM(533), SITE(179351))) ? glue({TX(18134), ({ const Value t271522 = global(NM(2599), SITE(179348)); ({ const Value t271523[] = {get(p_107231, NM(533), SITE(179349))}; invoke(t271522, NM(2600), SITE(179350), t271523, uint32_t(1)); }); }), TX(18135)}) : TX(2)), TX(4777), (truthy(get(p_107231, NM(1338), SITE(179354))) ? glue({TX(18136), ({ const Value t271524[] = {get(p_107231, NM(1939), SITE(179352))}; call(G.h3_5544, undefined, t271524, uint32_t(1)); }), TX(18137)}) : ({ const Value t271525[] = {get(p_107231, NM(1939), SITE(179353))}; call(G.h3_5544, undefined, t271525, uint32_t(1)); })), (truthy(get(p_107231, NM(1517), SITE(179356))) ? glue({TX(18092), ({ const Value t271526[] = {get(p_107231, NM(1517), SITE(179355))}; call(G.h3_5544, undefined, t271526, uint32_t(1)); }), TX(18078)}) : TX(2)), TX(2647), (truthy(s2_107230) ? ({ const Value t271527 = self; invoke(t271527, NM(2019), SITE(179357), nullptr, uint32_t(0)); }) : TX(2)), TX(18138), word3_107232, get(p_107231, NM(6), SITE(179358)), TX(18139), (truthy(get(p_107231, NM(188), SITE(179360))) ? glue({TX(18140), get(p_107231, NM(188), SITE(179359)), TX(2694)}) : TX(2))}); set(t271529, NM(2351), t271528, SITE(179362)); t271528; }); });
{
Value t_107234 = ({ const Value t271530 = get(self, NM(324), SITE(179363)); ({ const Value t271531[] = {TX(18141)}; invoke(t271530, NM(2369), SITE(179364), t271531, uint32_t(1)); }); });
if (truthy(t_107234)) {
{
(void)({ const Value t271532 = t_107234; ({ const Value t271533[] = {get(get(self, NM(1742), SITE(179365)), NM(82), SITE(179366))}; invoke(t271532, NM(2462), SITE(179367), t271533, uint32_t(1)); }); });
(void)({ const Value t271534 = get(self, NM(1742), SITE(179368)); ({ const Value t271535[] = {Value(true)}; invoke(t271534, NM(2278), SITE(179369), t271535, uint32_t(1)); }); });
}
}
}
{
Value t_107235 = ({ const Value t271536 = get(self, NM(324), SITE(179370)); ({ const Value t271537[] = {TX(18142)}; invoke(t271536, NM(2369), SITE(179371), t271537, uint32_t(1)); }); });
if (truthy(t_107235)) {
(void)({ const Value t271538 = t_107235; ({ const Value t271539[] = {get(get(self, NM(75), SITE(179372)), NM(82), SITE(179373))}; invoke(t271538, NM(2462), SITE(179374), t271539, uint32_t(1)); }); });
}
}
{
Value t_107236 = ({ const Value t271540 = get(self, NM(324), SITE(179375)); ({ const Value t271541[] = {TX(18143)}; invoke(t271540, NM(2369), SITE(179376), t271541, uint32_t(1)); }); });
if (truthy(t_107236)) {
(void)({ const Value t271542 = t_107236; ({ const Value t271543[] = {get(get(self, NM(939), SITE(179377)), NM(82), SITE(179378))}; invoke(t271542, NM(2462), SITE(179379), t271543, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t271544 = equal(element(get(self, NM(53), SITE(179380)), 0.0), TX(2892)); !t271544 ? Value(t271544) : get(s2_107230, NM(1984), SITE(179381)); }))) {
{
Value g_107237 = ({ const Value t271545 = G.tale_4872; ({ const Value t271546[] = {s2_107230}; invoke(t271545, NM(1988), SITE(179382), t271546, uint32_t(1)); }); });
if (truthy(g_107237)) {
(void)({ const Value t271547 = get(self, NM(2340), SITE(179383)); ({ const Value t271548[] = {made(SHAPE(498), {g_107237})}; invoke(t271547, NM(2212), SITE(179384), t271548, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2340), SITE(179385)), NM(101), SITE(179386)))) {
(void)({ const Value t271549 = get(self, NM(324), SITE(179387)); ({ const Value t271550[] = {get(get(self, NM(2340), SITE(179388)), NM(82), SITE(179389))}; invoke(t271549, NM(2346), SITE(179390), t271550, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179391)), NM(101), SITE(179392)))) {
(void)({ const Value t271551 = get(self, NM(324), SITE(179393)); ({ const Value t271552[] = {get(get(self, NM(509), SITE(179394)), NM(82), SITE(179395))}; invoke(t271551, NM(2346), SITE(179396), t271552, uint32_t(1)); }); });
}
if (truthy(get(p_107231, NM(360), SITE(179397)))) {
(void)({ const Value t271555 = ({ const Value t271553 = get(self, NM(324), SITE(179398)); ({ const Value t271554[] = {TX(18144)}; invoke(t271553, NM(2369), SITE(179399), t271554, uint32_t(1)); }); }); ({ const Value t271556[] = {get(get(self, NM(360), SITE(179400)), NM(82), SITE(179401))}; invoke(t271555, NM(1328), SITE(179402), t271556, uint32_t(1)); }); });
} else {
(void)({ const Value t271557 = get(self, NM(360), SITE(179403)); invoke(t271557, NM(933), SITE(179404), nullptr, uint32_t(0)); });
}
(void)({ const Value t271558 = get(get(self, NM(324), SITE(179405)), NM(18), SITE(179406)); ({ const Value t271559[] = {TX(1136), Value(!!truthy(get(p_107231, NM(360), SITE(179407))))}; invoke(t271558, NM(19), SITE(179408), t271559, uint32_t(2)); }); });
(void)({ Value t271564 = ({ const Value t271561 = get(self, NM(324), SITE(179409)); ({ const Value t271562[] = {TX(18130)}; invoke(t271561, NM(2369), SITE(179410), t271562, uint32_t(1)); }); }); ({ const Value t271563 = ({ const Value t271560 = y_107229; truthy(t271560) ? t271560 : Value(0.0); }); set(t271564, NM(2370), t271563, SITE(179411)); t271563; }); });
(void)({ const Value t271565 = self; invoke(t271565, NM(3974), SITE(179412), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(494), SITE(179413)))) {
(void)({ const Value t271566 = self; invoke(t271566, NM(890), SITE(179414), nullptr, uint32_t(0)); });
}
return undefined;
}
// hall4 172423
Value w20911(const Call& c) { (void)c;     Value t272613 = c[0]; if (t272613.undef()) t272613 = TX(2); Value where_107548 = t272613; 
return (truthy(({ const Value t272616 = regex(TX(18394), ""); ({ const Value t272617[] = {where_107548}; invoke(t272616, NM(210), SITE(180481), t272617, uint32_t(1)); }); })) ? TX(2886) : (truthy(({ const Value t272614 = regex(TX(18393), ""); ({ const Value t272615[] = {where_107548}; invoke(t272614, NM(210), SITE(180480), t272615, uint32_t(1)); }); })) ? TX(2884) : TX(2848)));
}
// off2 173761
Value w21053(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5565, NM(939), SITE(181386)), NM(2322), SITE(181387)), Value(0.0), 1) && !less(get(get(G.host3_5565, NM(939), SITE(181388)), NM(1840), SITE(181389)), Value(0.0), 2)));
}
// function 174242
Value w21157(const Call& c) { Globals& G = *now_; (void)c;     Value k_107845 = c[0]; 
return glue({({ const Value t274039 = ({ Value t274037; t274037 = ({ const Value t274038 = element(G.SAY2_3312, k_107845); if (t274038.none()) goto L274036; element(t274038, 0.0); }); L274036: t274037; }); truthy(t274039) ? t274039 : TX(2); }), TX(2765), ({ Value t274043 = ({ const Value t274040 = element(get(element(G.SITES_3322, k_107845), NM(64), SITE(181878)), 0.0); invoke(t274040, NM(1980), SITE(181879), nullptr, uint32_t(0)); }); add(t274043, ({ const Value t274041 = get(element(G.SITES_3322, k_107845), NM(64), SITE(181880)); ({ const Value t274042[] = {Value(1.0)}; invoke(t274041, NM(211), SITE(181881), t274042, uint32_t(1)); }); })); }), (truthy(({ const Value t274044 = element(G.LANDOF_5586, k_107845); truthy(t274044) ? t274044 : get(element(G.SITES_3322, k_107845), NM(78), SITE(181882)); })) ? TX(2) : TX(18621))});
}
// race 174320
Value w21201(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274301 = 2.0; set(G.S36_5584, NM(337), Value(t274301), SITE(182112)); t274301; });
(void)f6012(TX(2), Value(true));
(void)({ const Value t274302[] = {made(SHAPE(2901), {Value(2.0), TX(4750), Value(1.0), Value(0.0)})}; call(G.put5_5816, undefined, t274302, uint32_t(1)); });
(void)({ const double t274303 = 0.0; set(G.strip4_5576, NM(1738), Value(t274303), SITE(182113)); t274303; });
(void)f6025();
(void)f6017(undefined);
return undefined;
}
// blip 174835
Value w21284(const Call& c) { Globals& G = *now_; (void)c;     Value on13_107984 = c[0]; 
return ({ const Value t274730 = G.runs4_5837; ({ const Value t274731[] = {on13_107984}; invoke(t274730, NM(4031), SITE(182501), t274731, uint32_t(1)); }); });
}
// function 174977
Value w21323(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274894 = equal(get(G.S36_5584, NM(1019), SITE(182613)), TX(2787)); !t274894 ? Value(t274894) : call(G.togDemo_5770, undefined, nullptr, uint32_t(0)); });
}
// function 174986
Value w21337(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t274899 = true; set(G.S36_5584, NM(1722), Value(t274899), SITE(182615)); t274899; });
(void)({ const Value t274900 = G.host3_5565; ({ const Value t274901[] = {TX(4889), made(SHAPE(61), {Value(0.0)})}; invoke(t274900, NM(2318), SITE(182616), t274901, uint32_t(2)); }); });
return undefined;
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w13, "roadshape.js:52 function"},
{(const void*)f74, "shadows.js:21 light"},
{(const void*)f270, "germanyland.js:81 hut2"}, {(const void*)w270, "germanyland.js:81 hut2"},
{(const void*)w346, "road.js:138 function"},
{(const void*)f429, "road.js:194 pressure"},
{(const void*)w447, "road.js:211 sky"},
{(const void*)w498, "roaddrivers.js:69 function"},
{(const void*)f520, "lampmap.js:10 high"},
{(const void*)w565, "figure.js:206 can"},
{(const void*)f661, "fauna.js:159 horn3"},
{(const void*)f670, "fauna.js:185 locks2"},
{(const void*)w689, "fauna.js:221 function"},
{(const void*)w709, "wildkin.js:18 fill"},
{(const void*)w844, "restplace.js:21 function"},
{(const void*)w950, "stationlocal.js:80 function"},
{(const void*)g1126, "stationwild.js:24 function"}, {(const void*)w1126, "stationwild.js:24 function"},
{(const void*)g1209, "stationwild.js:58 function"}, {(const void*)w1209, "stationwild.js:58 function"},
{(const void*)w1366, "stationmoonrest.js:41 function"},
{(const void*)w1400, "stationmoon.js:16 function"},
{(const void*)w1421, "stationmoon.js:25 function"},
{(const void*)w1527, "carforms.js:384 function"},
{(const void*)w1599, "carart.js:1236 arc"},
{(const void*)w1695, "carart.js:1483 function"},
{(const void*)f1750, "weather.js:206 n3"},
{(const void*)w1757, "weather.js:223 function"},
{(const void*)w1849, "roadpaint.js:27 function"},
{(const void*)w1866, "roadpaint.js:48 function"},
{(const void*)w1867, "roadpaint.js:48 function"},
{(const void*)f1872, "roadpaint.js:57 ink"},
{(const void*)f2025, "roadview.js:374 yard3"},
{(const void*)w2038, "roadview.js:410 function"},
{(const void*)w2039, "roadview.js:411 function"},
{(const void*)w2084, "roadview.js:482 function"},
{(const void*)f2108, "roadview.js:525 along3"}, {(const void*)w2108, "roadview.js:525 along3"},
{(const void*)f2345, "roadview.js:796 alone"},
{(const void*)f2369, "alpsvillage.js:42 h4"},
{(const void*)w2409, "nevadaview.js:94 function"},
{(const void*)f2663, "africaview.js:149 trail"}, {(const void*)w2663, "africaview.js:149 trail"},
{(const void*)f2703, "asiaview.js:80 paddies"},
{(const void*)w2752, "asiaview.js:155 function"},
{(const void*)f2778, "asiaview.js:399 house3"},
{(const void*)f2818, "asiaplaces.js:111 windows3"},
{(const void*)f2916, "floridaview.js:219 airboat"},
{(const void*)w2944, "floridaview.js:346 function"},
{(const void*)w2972, "floridaplaces.js:107 function"},
{(const void*)f3049, "mooncity.js:36 lift2"},
{(const void*)f3129, "mooncity.js:128 works"}, {(const void*)w3129, "mooncity.js:128 works"},
{(const void*)f3139, "mooncity.js:131 welders"}, {(const void*)w3139, "mooncity.js:131 welders"},
{(const void*)f3147, "mooncity.js:142 t"},
{(const void*)w3200, "mooncity.js:211 function"},
{(const void*)f3255, "moonsky.js:63 heaven3"}, {(const void*)w3255, "moonsky.js:63 heaven3"},
{(const void*)f3350, "dreamview.js:89 Hs"},
{(const void*)f3528, "japantokyo.js:222 dome2"},
{(const void*)w3618, "japanplaces.js:11 function"},
{(const void*)f3721, "portal.js:34 high4"},
{(const void*)f3748, "borewall.js:28 girth"},
{(const void*)f3916, "stop.js:75 parkedAt"},
{(const void*)f4172, "meet.js:39 under12"},
{(const void*)f4187, "meet.js:17 col"},
{(const void*)f4210, "meet.js:98 tone3"}, {(const void*)w4210, "meet.js:98 tone3"},
{(const void*)f4263, "tokyo.js:35 up6"}, {(const void*)w4263, "tokyo.js:35 up6"},
{(const void*)f4289, "wetland.js:9 wetland"},
{(const void*)f4304, "wetland.js:16 pond2"},
{(const void*)w4314, "skin.js:10 function"},
{(const void*)f4393, "solid.js:34 Y"},
{(const void*)f4450, "solid.js:70 X"},
{(const void*)w4531, "solid.js:137 function"},
{(const void*)w4544, "solid.js:149 function"},
{(const void*)w4631, "out.js:81 function"},
{(const void*)w4650, "moonview.js:28 function"},
{(const void*)f4707, "scene.js:114 stride2"}, {(const void*)w4707, "scene.js:114 stride2"},
{(const void*)w4727, "crash.js:132 function"},
{(const void*)f4737, "strip.js:8 glyph"},
{(const void*)w4804, "realnames.js:20 real2"},
{(const void*)w5039, "career.js:413 function"},
{(const void*)w5165, "career.js:886 south"},
{(const void*)w5186, "career.js:923 function"},
{(const void*)w5234, "shopyard.js:7 function"},
{(const void*)w5267, "shoprudy.js:36 function"},
{(const void*)w5414, "shopollie.js:131 function"},
{(const void*)w5468, "shopdrive.js:44 function"},
{(const void*)w5539, "shophome.js:72 function"},
{(const void*)w5567, "shopshed.js:119 shedV10"},
{(const void*)w5665, "shopshed.js:240 function"},
{(const void*)w5790, "shopacts.js:54 at"},
{(const void*)f5892, "shopdeal.js:63 round12"},
{(const void*)f5935, "shopbig.js:23 dx"},
{(const void*)w6003, "storyart.js:152 function"},
{(const void*)f6076, "main.js:477 callCareer"}, {(const void*)w6076, "main.js:477 callCareer"},
{(const void*)f6160, "draw.js:90 a2"},
{(const void*)w6342, "dials2.js:220 live"},
{(const void*)w6350, "dials2.js:235 back"},
{(const void*)w6510, "dials.js:128 bright"},
{(const void*)w6760, "clocks.js:8 parts"},
{(const void*)w6812, "clocks.js:206 reach"},
{(const void*)w6908, "report.js:20 function"},
{(const void*)w7008, "motion.js:111 whirlUp"},
{(const void*)w7153, "germanyview.js:6 lines"},
{(const void*)w7161, "germanyview.js:45 barge"},
{(const void*)w7329, "alpsview.js:72 function"},
{(const void*)w7390, "alpsview.js:158 photo"},
{(const void*)w7396, "alpsview.js:164 anglers"},
{(const void*)w7412, "germanysights.js:26 furnace"},
{(const void*)f7443, "germanysights.js:97 top2"},
{(const void*)w7488, "germanyland.js:6 lakes"},
{(const void*)w7567, "germanyland.js:173 function"},
{(const void*)w7576, "germanyregions.js:7 summer"},
{(const void*)w7669, "europe.js:17 valley"},
{(const void*)w7729, "roadcars.js:83 tree"},
{(const void*)w7747, "roadhorn.js:20 quick"},
{(const void*)w7771, "roaddrivers.js:81 at"},
{(const void*)w7811, "roadfast.js:77 function"},
{(const void*)w7901, "roadroom.js:48 list"},
{(const void*)w7912, "roadroom.js:66 function"},
{(const void*)w7969, "roadround.js:12 last"},
{(const void*)w8043, "figure.js:11 wait"},
{(const void*)w8102, "figure.js:72 ohno"},
{(const void*)w8147, "figure.js:117 dustoff"},
{(const void*)w8165, "figure.js:136 torque"},
{(const void*)w8281, "roadyard.js:12 lat"},
{(const void*)w8316, "stationroom.js:22 function"},
{(const void*)w8374, "roadstop.js:124 park"},
{(const void*)g8512, "stationplays.js:88 function"}, {(const void*)w8512, "stationplays.js:88 function"},
{(const void*)g8562, "stationplays.js:117 function"}, {(const void*)w8562, "stationplays.js:117 function"},
{(const void*)g8567, "stationplays.js:121 function"}, {(const void*)w8567, "stationplays.js:121 function"},
{(const void*)w8587, "stationlife.js:17 function"},
{(const void*)w8651, "stationlife.js:111 function"},
{(const void*)w8668, "stationlife.js:144 function"},
{(const void*)w8688, "stationlife.js:172 vac"},
{(const void*)w8801, "stationlife.js:263 bike"},
{(const void*)w8857, "roadherd.js:17 function"},
{(const void*)w8876, "roadherd.js:61 pieces"},
{(const void*)w8912, "paint.js:79 draw"},
{(const void*)w8924, "paint.js:92 paintOf2"},
{(const void*)w8972, "carart.js:1320 one"},
{(const void*)w9192, "roadage.js:157 function"},
{(const void*)w9220, "cloudpaint.js:119 arc"},
{(const void*)w9401, "wild.js:130 wiper"},
{(const void*)w9460, "weatherview.js:96 flood"},
{(const void*)w9468, "weatherview.js:115 sign"},
{(const void*)w9504, "shopthings.js:31 arc"},
{(const void*)w9662, "roaddust.js:18 roll"},
{(const void*)w9692, "light.js:14 lin1"},
{(const void*)w9811, "alpssights.js:12 palm"},
{(const void*)w9831, "alpssights.js:44 woodbridge"},
{(const void*)f9862, "alpssights.js:92 way3"},
{(const void*)w9865, "alpssights.js:100 function"},
{(const void*)w9927, "alpsland.js:5 swisslake"},
{(const void*)w9929, "alpsland.js:8 jags"},
{(const void*)w9970, "alpsland.js:69 middle"},
{(const void*)w9992, "alpsregions.js:28 species"},
{(const void*)w9999, "alpsregions.js:41 function"},
{(const void*)w10007, "alpslittles.js:4 one3"},
{(const void*)w10056, "alpslittles.js:85 skirack"},
{(const void*)w10080, "alps.js:69 loads"},
{(const void*)w10195, "nevadaview.js:258 post"},
{(const void*)w10343, "nevadaregions.js:40 species"},
{(const void*)w10354, "nevadacanyon.js:12 edge3"},
{(const void*)w10379, "nevadasights.js:6 day6"},
{(const void*)w10382, "nevadasights.js:8 cars2"},
{(const void*)w10484, "nevadasights.js:128 function"},
{(const void*)w10508, "nevadasights.js:155 haybarn"},
{(const void*)w10593, "nevadalittles.js:94 gardeners"},
{(const void*)w10594, "nevadalittles.js:96 hoops"},
{(const void*)w10609, "nevadalittles.js:112 muledeer"},
{(const void*)w10610, "nevadalittles.js:113 blackbear"},
{(const void*)w10722, "nevadacity.js:95 function"},
{(const void*)w10834, "africahouses.js:59 sacks"},
{(const void*)w10849, "africalittles.js:31 gnus"},
{(const void*)w10857, "africalittles.js:36 r"},
{(const void*)w10882, "africalittles.js:48 function"},
{(const void*)f10958, "africaview.js:24 X"},
{(const void*)w10998, "africaview.js:57 function"},
{(const void*)f11000, "africaview.js:59 g"},
{(const void*)w11087, "africamarket.js:19 function"},
{(const void*)w11183, "asiaview.js:53 jungle"},
{(const void*)w11204, "asiaview.js:202 level"},
{(const void*)w11218, "asiaview.js:237 ruins"},
{(const void*)w11245, "asiaview.js:292 factory"},
{(const void*)w11375, "asiaplaces.js:199 function"},
{(const void*)w11713, "asia.js:56 species"},
{(const void*)w11732, "asia.js:148 function"},
{(const void*)w11755, "floridaview.js:30 soft4"},
{(const void*)w11840, "floridaview.js:214 function"},
{(const void*)w11874, "floridaview.js:253 keydeer"},
{(const void*)w11912, "floridaview.js:294 bikesrow"},
{(const void*)w11956, "floridaplaces.js:45 function"},
{(const void*)w11974, "floridaplaces.js:158 function"},
{(const void*)w11975, "floridaplaces.js:158 function"},
{(const void*)w12018, "floridaplaces.js:206 function"},
{(const void*)w12043, "floridaplaces.js:226 trailerpark"},
{(const void*)w12123, "floridacity.js:25 r"},
{(const void*)w12153, "florida.js:21 function"},
{(const void*)w12173, "florida.js:65 function"},
{(const void*)w12264, "moonstamp.js:29 green"},
{(const void*)f12272, "moonstamp.js:54 r"},
{(const void*)w12296, "moonstamp.js:76 crates"},
{(const void*)w12334, "moontown.js:51 hives"},
{(const void*)w12406, "mooncity.js:14 remember"},
{(const void*)w12500, "moonlockview.js:28 mural"},
{(const void*)w12695, "japankit.js:16 ginkgo"},
{(const void*)w12731, "japankit.js:82 function"},
{(const void*)w12741, "japankit.js:96 twigs"},
{(const void*)w12774, "japantokyo.js:7 signOn"},
{(const void*)w12830, "japantowns.js:12 function"},
{(const void*)w12855, "japanplaces.js:20 shinkansen"},
{(const void*)w12932, "japanplaces.js:99 surf"},
{(const void*)w12992, "japanlittles.js:74 fireflies"},
{(const void*)w13024, "japanlittles.js:105 luckycat"},
{(const void*)w13044, "japanlittles.js:126 greensign"},
{(const void*)w13046, "japanlittles.js:127 deckbox"},
{(const void*)w13132, "japan.js:69 species"},
{(const void*)w13219, "gallery.js:6 roofed"},
{(const void*)w13360, "sites.js:115 container"},
{(const void*)w13451, "sites.js:306 hands"},
{(const void*)w13528, "moon.js:25 function"},
{(const void*)f13611, "moon.js:111 r0"}, {(const void*)w13611, "moon.js:111 r0"},
{(const void*)w13619, "moon.js:113 function"},
{(const void*)w13667, "moon.js:150 function"},
{(const void*)w13669, "moon.js:152 o"},
{(const void*)w13762, "moon.js:211 function"},
{(const void*)w13818, "form3.js:95 constructor"},
{(const void*)w13859, "meet.js:1 roam"},
{(const void*)w13860, "meet.js:1 steam"},
{(const void*)f13981, "scene.js:90 one8"},
{(const void*)w13997, "scene.js:100 function"},
{(const void*)w14067, "scene.js:147 signSpot"},
{(const void*)w14201, "scene.js:303 at14"},
{(const void*)w14329, "traffic.js:24 drv"},
{(const void*)w14336, "traffic.js:62 hole2"},
{(const void*)w14353, "traffic.js:101 back"},
{(const void*)w14482, "traffic.js:324 back"},
{(const void*)w14517, "traffic.js:406 nose"},
{(const void*)w14653, "traffic.js:636 first"},
{(const void*)w14684, "traffic.js:667 back"},
{(const void*)w14760, "eight.js:565 dash"},
{(const void*)w14823, "young.js:134 draw"},
{(const void*)w14842, "young.js:363 dash"},
{(const void*)w14904, "street.js:49 slats2"},
{(const void*)w14908, "street.js:90 dash"},
{(const void*)w14992, "icons.js:174 rear"},
{(const void*)w15025, "icons.js:565 dash"},
{(const void*)f15095, "cars3.js:398 p"},
{(const void*)w15202, "hoods.js:47 draw"},
{(const void*)w15209, "hoods.js:59 draw"},
{(const void*)w15221, "hoods.js:75 draw"},
{(const void*)w15386, "herd.js:8 constructor"},
{(const void*)f15416, "moonview.js:19 side7"},
{(const void*)w15508, "others.js:52 function"},
{(const void*)f15572, "view.js:18 P14"},
{(const void*)w15810, "cab.js:26 state"},
{(const void*)w15880, "scene.js:21 P13"},
{(const void*)w16034, "scene.js:605 lid"},
{(const void*)w16186, "strip.js:79 frame"},
{(const void*)w16260, "garage.js:37 f3"},
{(const void*)w16291, "garage.js:79 function"},
{(const void*)w16350, "crowd.js:195 chatter"},
{(const void*)w16355, "crowd.js:211 react"},
{(const void*)w16357, "crowd.js:214 function"},
{(const void*)w16383, "crowd.js:250 function"},
{(const void*)w16432, "surroundlife.js:20 function"},
{(const void*)w16509, "surroundlife.js:100 function"},
{(const void*)w16551, "surroundlife.js:145 function"},
{(const void*)w16669, "surround.js:58 function"},
{(const void*)w16680, "surround.js:69 function"},
{(const void*)w16848, "surround.js:253 own8"},
{(const void*)w16878, "station.js:37 stop"},
{(const void*)w16895, "station.js:76 function"},
{(const void*)w16952, "station.js:177 ground"},
{(const void*)w17048, "announcer.js:65 function"},
{(const void*)w17210, "venue.js:43 function"},
{(const void*)w17317, "venue.js:182 text"},
{(const void*)w17377, "tour.js:41 depart"},
{(const void*)w17384, "tour.js:53 function"},
{(const void*)w17399, "tour.js:74 resting"},
{(const void*)w17431, "tour.js:169 line"},
{(const void*)f17516, "pad.js:43 side7"}, {(const void*)w17516, "pad.js:43 side7"},
{(const void*)w17581, "story.js:75 lines"},
{(const void*)w17598, "story.js:107 then"},
{(const void*)w17793, "story.js:437 log"},
{(const void*)w17812, "story.js:484 function"},
{(const void*)w17881, "career.js:170 him"},
{(const void*)w17942, "career.js:285 beats"},
{(const void*)w17988, "career.js:406 function"},
{(const void*)w18013, "career.js:464 classFor"},
{(const void*)w18200, "career.js:638 price"},
{(const void*)f18285, "career.js:963 fits3"}, {(const void*)w18285, "career.js:963 fits3"},
{(const void*)w18378, "career.js:1029 function"},
{(const void*)w18395, "career.js:1043 function"},
{(const void*)w18411, "career.js:1048 function"},
{(const void*)w18499, "shoprudy.js:1 pumping"},
{(const void*)w18558, "shopcar.js:13 function"},
{(const void*)w18582, "shopmarta.js:35 function"},
{(const void*)w18613, "shopway.js:18 cue"},
{(const void*)w18657, "shopunder.js:4 S16"},
{(const void*)w18708, "shopollie.js:85 function"},
{(const void*)w18733, "shopollie.js:108 function"},
{(const void*)w18748, "shopollie.js:116 blockAt"},
{(const void*)w18797, "shopollie.js:183 function"},
{(const void*)w18809, "shopollie.js:186 function"},
{(const void*)w18870, "shopdrive.js:7 function"},
{(const void*)w18940, "shophome.js:39 function"},
{(const void*)w18983, "shophome.js:102 weeks2"},
{(const void*)w19019, "shophome.js:136 function"},
{(const void*)w19023, "shophome.js:138 function"},
{(const void*)w19092, "shopshed.js:72 function"},
{(const void*)w19327, "shoplife.js:55 function"},
{(const void*)w19351, "shopvoice.js:34 gain"},
{(const void*)w19469, "shop.js:64 due2"},
{(const void*)w19518, "shop.js:114 function"},
{(const void*)w19658, "shopfilm.js:26 engine"},
{(const void*)w19665, "shopfilm.js:37 now"},
{(const void*)w19678, "shopfilm.js:44 engine"},
{(const void*)w19691, "firstplaces.js:12 function"},
{(const void*)w19696, "firstplaces.js:14 planks2"},
{(const void*)w19762, "firstplaces.js:124 function"},
{(const void*)w19820, "firstevening.js:76 function"},
{(const void*)w19987, "lastweek.js:54 function"},
{(const void*)w20114, "weekcard.js:124 phood"},
{(const void*)w20195, "weekcard.js:178 function"},
{(const void*)w20226, "weekcard.js:197 shows2"},
{(const void*)w20237, "weekcard.js:210 function"},
{(const void*)f20265, "storyart.js:32 w"},
{(const void*)w20507, "storyart.js:181 function"},
{(const void*)w20582, "storyart.js:207 what"},
{(const void*)w20617, "storyart.js:219 sweet"},
{(const void*)w20637, "storyart.js:228 bertdusk"},
{(const void*)w20769, "careerview.js:128 draw"},
{(const void*)w20911, "storyvoice.js:13 hall4"},
{(const void*)w21053, "main.js:285 off2"},
{(const void*)w21157, "main.js:367 function"},
{(const void*)w21201, "main.js:407 race"},
{(const void*)w21284, "main.js:479 blip"},
{(const void*)w21323, "main.js:501 function"},
{(const void*)w21337, "main.js:501 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
