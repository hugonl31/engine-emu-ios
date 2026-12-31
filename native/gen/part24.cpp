#include "game.hpp"
// function 12861
Value w220(const Call& c) { (void)c;     Value v_9315 = c[0]; Value e_9316 = c[1]; 
return Value((num(v_9315) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_9316))));
}
// x 12863
Value f222(double a2_9323, Value T5_9301, Value X_9307) { 
return element(({ const Value t2779 = T5_9301; ({ const Value t2780[] = {add(X_9307, Value(a2_9323))}; invoke(t2779, NM(54), SITE(1827), t2780, uint32_t(1)); }); }), 0.0);
}
// hut2 18188
Value f289(Value K_9876, Value x_9877, Value y_9878, Value m3_9879, Value o_9880) { Globals& G = *now_; 
if (truthy(({ const Value t4036 = ({ const Value t4031 = get(({ Value t4029 = get(K_9876, NM(400), SITE(2569)); element(t4029, get(K_9876, NM(401), SITE(2570))); }), NM(402), SITE(2571)); truthy(t4031) ? t4031 : get(({ Value t4030 = get(K_9876, NM(400), SITE(2572)); element(t4030, get(K_9876, NM(403), SITE(2573))); }), NM(402), SITE(2574)); }); !truthy(t4036) ? t4036 : Value((({ Value t4035 = ({ const Value t4032[] = {get(get(K_9876, NM(150), SITE(2575)), NM(137), SITE(2576)), get(o_9880, NM(114), SITE(2577))}; call(G.pit_725, undefined, t4032, uint32_t(2)); }); (num(t4035) * num(({ const Value t4033 = get(K_9876, NM(150), SITE(2578)); ({ const Value t4034[] = {get(o_9880, NM(114), SITE(2579)), Value(function(w290, "", 1, {}, 2))}; invoke(t4033, NM(329), SITE(2580), t4034, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t4037 = K_9876; needObject(t4037); Value c2_9881 = get(t4037, NM(160), SITE(2581)); Value css12_9882 = get(t4037, NM(263), SITE(2582)); Value mixc17_9883 = get(t4037, NM(264), SITE(2583)); Value L3_9884 = get(t4037, NM(192), SITE(2584)); Value sd_9885 = get(get(K_9876, NM(150), SITE(2585)), NM(137), SITE(2586)); Value type_9887 = get(({ const Value t4038 = get(K_9876, NM(150), SITE(2587)); ({ const Value t4039[] = {get(o_9880, NM(114), SITE(2588)), Value(12.0)}; invoke(t4038, NM(54), SITE(2589), t4039, uint32_t(2)); }); }), NM(404), SITE(2590));
if ((equal(type_9887, TX(187)) && (less(({ const Value t4040 = get(K_9876, NM(79), SITE(2591)); ({ const Value t4041[] = {get(o_9880, NM(114), SITE(2592)), get(o_9880, NM(139), SITE(2593))}; invoke(t4040, NM(54), SITE(2594), t4041, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_9880, NM(139), SITE(2595)), Value(150.0), 1) && less(({ const Value t4042 = get(K_9876, NM(79), SITE(2596)); ({ const Value t4043[] = {get(o_9880, NM(114), SITE(2597))}; invoke(t4042, NM(64), SITE(2598), t4043, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_9888 = ({ const Value t4044 = element(G.FARM_743, type_9887); !t4044.none() ? t4044 : Value(0.0); });
if (less(f291(1.0, sd_9885, o_9880), Value(0.14), 0)) {
(void)(k_9888 = ({ Value t4045 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t4045, k_9888); }));
}
Value dim15_9889 = Value(function(w292, "dim15", 1, {css12_9882, mixc17_9883, K_9876, o_9880, L3_9884}, 2)); Value X_9891 = Value(function(w294, "X", 1, {x_9877, m3_9879}, 2)); Value Yb_9892 = Value(function(w295, "Yb", 1, {y_9878, m3_9879}, 2)); Value ink2_9893 = ({ const Value t4046[] = {({ const Value t4047[] = {get(K_9876, NM(49), SITE(2599)), get(L3_9884, NM(303), SITE(2600)), ({ const Value t4048 = K_9876; ({ const Value t4049[] = {get(o_9880, NM(139), SITE(2601))}; invoke(t4048, NM(319), SITE(2602), t4049, uint32_t(1)); }); })}; call(mixc17_9883, undefined, t4047, uint32_t(3)); }), Value((less(get(o_9880, NM(139), SITE(2603)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_9882, undefined, t4046, uint32_t(2)); });
(void)({ const Value t4050 = ink2_9893; set(c2_9881, NM(179), t4050, SITE(2604)); t4050; });
(void)({ const double t4051 = 0.7; set(c2_9881, NM(183), Value(t4051), SITE(2605)); t4051; });
Value walls2_9895 = Value(array()); double w_9898 = (9.0 + (5.0 * num(f291(2.0, sd_9885, o_9880)))); Value TI_9899 = ({ Value t4052 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t4052, double(i32((num(f291(3.0, sd_9885, o_9880)) * 3.0)) | i32(0.0))); });
double W9_9900 = w_9898;
if (equal(k_9888, Value(0.0))) {
{
if (less(f291(4.0, sd_9885, o_9880), Value(0.5), 0)) {
(void)({ double t4054 = (W9_9900 = (w_9898 + 4.0)); Value t4055 = ({ Value t4053 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t4053, double(i32((num(f291(5.0, sd_9885, o_9880)) * 3.0)) | i32(0.0))); }); f297(0.0, t4054, 5.0, 4.6, t4055, TI_9899, (less(f291(6.0, sd_9885, o_9880), Value(0.5), 0) ? 2.4 : 0.0), walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
} else {
(void)f298(0.0, w_9898, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_9899, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878);
}
if (truthy(get(o_9880, NM(34), SITE(2606)))) {
(void)({ double t4056 = (W9_9900 + 3.0); f297(t4056, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_9899, MISSING, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
}
}
} else {
if (equal(k_9888, Value(1.0))) {
{
(void)f298(0.0, w_9898, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_9899, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878);
if (less(m3_9879, Value(0.9), 1)) {
{
(void)({ const Value t4057 = c2_9881; invoke(t4057, NM(180), SITE(2607), nullptr, uint32_t(0)); });
for (Walk t4058(listed({Value(2.8), Value(5.4)})); t4058.next();) { Value b_9923 = t4058.now();
{
(void)({ const Value t4059 = c2_9881; ({ const Value t4060[] = {f294(Value(0.0), x_9877, m3_9879), Value(f295(b_9923, y_9878, m3_9879))}; invoke(t4059, NM(187), SITE(2608), t4060, uint32_t(2)); }); });
(void)({ const Value t4061 = c2_9881; ({ const Value t4062[] = {f294(Value(w_9898), x_9877, m3_9879), Value(f295(b_9923, y_9878, m3_9879))}; invoke(t4061, NM(186), SITE(2609), t4062, uint32_t(2)); }); });
}
}
{ double e_9924 = 0.0;
for (; (e_9924 <= 4.0); (e_9924 = (e_9924 + 1.0))) {
{
(void)({ const Value t4064 = c2_9881; ({ const Value t4065[] = {f294(Value(((w_9898 * e_9924) / 4.0)), x_9877, m3_9879), Value(f295(Value(2.8), y_9878, m3_9879))}; invoke(t4064, NM(187), SITE(2610), t4065, uint32_t(2)); }); });
(void)({ const Value t4066 = c2_9881; ({ const Value t4067[] = {f294(Value(((w_9898 * e_9924) / 4.0)), x_9877, m3_9879), Value(f295(Value(5.4), y_9878, m3_9879))}; invoke(t4066, NM(186), SITE(2611), t4067, uint32_t(2)); }); });
}
} }
(void)({ const Value t4068 = f292(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_9882, mixc17_9883, K_9876, o_9880, L3_9884); set(c2_9881, NM(179), t4068, SITE(2612)); t4068; });
(void)({ const double t4069 = 0.8; set(c2_9881, NM(183), Value(t4069), SITE(2613)); t4069; });
(void)({ const Value t4070 = c2_9881; invoke(t4070, NM(184), SITE(2614), nullptr, uint32_t(0)); });
(void)({ const Value t4071 = ink2_9893; set(c2_9881, NM(179), t4071, SITE(2615)); t4071; });
}
}
if (truthy(get(o_9880, NM(34), SITE(2616)))) {
(void)f297((w_9898 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_9899, 1.0, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878);
}
}
} else {
if (equal(k_9888, Value(2.0))) {
{
(void)({ Value t4072 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_9900 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f296(t4072, f292(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_9882, mixc17_9883, K_9876, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
(void)({ Value t4073 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f296(t4073, f292(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_9882, mixc17_9883, K_9876, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
(void)({ Value t4074 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f296(t4074, f293(listed({Value(104.0), Value(86.0), Value(76.0)}), K_9876, dim15_9889, css12_9882, mixc17_9883, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
}
} else {
if (equal(k_9888, Value(3.0))) {
{
(void)({ double t4075 = (W9_9900 = (w_9898 + 7.0)); Value t4076 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t4077 = (less(f291(4.0, sd_9885, o_9880), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_9899); f297(0.0, t4075, 2.9, 6.2, t4076, t4077, (less(f291(5.0, sd_9885, o_9880), Value(0.6), 0) ? 3.0 : 0.0), walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
if (truthy(get(o_9880, NM(34), SITE(2617)))) {
(void)({ double t4078 = (W9_9900 + 4.0); Value t4079 = listed({Value(140.0), Value(80.0), Value(64.0)}); f297(t4078, 17.0, 3.4, 6.6, t4079, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
}
}
} else {
if (equal(k_9888, Value(4.0))) {
{
(void)({ Value t4080 = listed({Value(218.0), Value(210.0), Value(192.0)}); f298(0.0, (w_9898 * 0.9), 6.4, 5.0, t4080, G.SLATE_463, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
if (truthy(get(o_9880, NM(34), SITE(2618)))) {
(void)({ Value t4081 = listed({Value(200.0), Value(188.0), Value(166.0)}); f297(w_9898, 10.0, 5.0, 4.0, t4081, G.SLATE_463, 1.0, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
}
}
} else {
if (equal(k_9888, Value(5.0))) {
{
(void)({ double t4082 = (W9_9900 = (w_9898 + 3.0)); Value t4083 = listed({Value(226.0), Value(220.0), Value(204.0)}); f298(0.0, t4082, 5.8, 3.0, t4083, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
(void)({ Value t4084 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_9900 / 2.0)), Value(8.4)}), listed({Value(W9_9900), Value(5.8)}), listed({Value(W9_9900), Value(3.2)})}); f296(t4084, f292(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_9882, mixc17_9883, K_9876, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
if (truthy(get(o_9880, NM(34), SITE(2619)))) {
{
(void)({ double t4085 = W9_9900; Value t4086 = listed({Value(112.0), Value(82.0), Value(60.0)}); f297(t4085, 15.0, 5.0, 3.4, t4086, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
}
}
}
} else {
if (equal(k_9888, Value(6.0))) {
{
double n3_9925 = (truthy(get(o_9880, NM(34), SITE(2620))) ? 4.0 : 2.0);
{ double e_9926 = 0.0;
for (; (e_9926 < n3_9925); (e_9926 = (e_9926 + 1.0))) {
(void)({ double t4090 = (e_9926 * 9.4); f297(t4090, 8.6, 5.4, 3.6, ({ Value t4089 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t4089, Jmod(double(i32(({ double t4088 = (num(f291(4.0, sd_9885, o_9880)) * 3.0); (t4088 + e_9926); })) | i32(0.0)), 3.0)); }), TI_9899, 0.6, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
} }
(void)(W9_9900 = (n3_9925 * 9.4));
}
} else {
if (equal(k_9888, Value(7.0))) {
{
(void)f298(0.0, w_9898, 5.4, 5.4, ({ Value t4091 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t4091, double(i32((num(f291(5.0, sd_9885, o_9880)) * 3.0)) | i32(0.0))); }), TI_9899, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878);
if (truthy(get(o_9880, NM(34), SITE(2621)))) {
(void)f297((w_9898 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_9899, MISSING, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878);
}
}
} else {
if (equal(k_9888, Value(8.0))) {
{
(void)({ double t4092 = (W9_9900 = (w_9898 + 3.0)); Value t4093 = listed({Value(150.0), Value(132.0), Value(112.0)}); f297(0.0, t4092, 5.4, 5.0, t4093, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
(void)({ Value t4094 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_9900), Value(2.6)}), listed({Value(W9_9900), Value(0.0)})}); f296(t4094, f292(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_9882, mixc17_9883, K_9876, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
}
} else {
{
(void)({ double t4095 = (W9_9900 = (w_9898 + 3.0)); Value t4096 = listed({Value(228.0), Value(226.0), Value(218.0)}); f297(0.0, t4095, 6.4, 3.6, t4096, (less(f291(4.0, sd_9885, o_9880), Value(0.5), 0) ? TI_9899 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_9895, dim15_9889, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884, c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
(void)({ Value t4097 = listed({listed({Value((W9_9900 * 0.34)), Value(0.0)}), listed({Value((W9_9900 * 0.34)), Value(7.4)}), listed({Value((W9_9900 * 0.5)), Value(9.6)}), listed({Value((W9_9900 * 0.66)), Value(7.4)}), listed({Value((W9_9900 * 0.66)), Value(0.0)})}); f296(t4097, f292(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_9882, mixc17_9883, K_9876, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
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
if (equal(k_9888, Value(2.0))) {
(void)({ const Value t4098 = walls2_9895; ({ const Value t4099[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t4098, NM(2), SITE(2622), t4099, uint32_t(1)); }); });
}
if (less(m3_9879, Value(0.6), 1)) {
(void)({ const Value t4100[] = {c2_9881, walls2_9895, X_9891, Yb_9892, m3_9879, dim15_9889, Value(!equal(k_9888, Value(6.0)))}; call(G.panes_744, undefined, t4100, uint32_t(7)); });
}
if (less(get(o_9880, NM(225), SITE(2623)), Value(0.01), 1)) {
{
Value s2_9927 = ({ const Value t4101[] = {Value((1.5 * num(m3_9879))), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t4101, uint32_t(3)); });
(void)({ const Value t4103 = ({ const Value t4102[] = {G.WARM4_460, get(o_9880, NM(225), SITE(2624))}; call(css12_9882, undefined, t4102, uint32_t(2)); }); set(c2_9881, NM(27), t4103, SITE(2625)); t4103; });
(void)({ const Value t4104 = c2_9881; ({ const Value t4105[] = {f294(Value((W9_9900 * 0.2)), x_9877, m3_9879), Value(f295(Value(2.6), y_9878, m3_9879)), s2_9927, Value((num(s2_9927) * 1.1))}; invoke(t4104, NM(46), SITE(2626), t4105, uint32_t(4)); }); });
if (less(f291(8.0, sd_9885, o_9880), Value(0.6), 0)) {
(void)({ const Value t4106 = c2_9881; ({ const Value t4107[] = {f294(Value((W9_9900 * 0.62)), x_9877, m3_9879), Value(f295(Value(2.6), y_9878, m3_9879)), s2_9927, Value((num(s2_9927) * 1.1))}; invoke(t4106, NM(46), SITE(2627), t4107, uint32_t(4)); }); });
}
if (less(f291(9.0, sd_9885, o_9880), Value(0.3), 0)) {
(void)({ const Value t4108 = c2_9881; ({ const Value t4109[] = {f294(Value((W9_9900 * 0.4)), x_9877, m3_9879), Value(f295(Value(5.0), y_9878, m3_9879)), s2_9927, s2_9927}; invoke(t4108, NM(46), SITE(2628), t4109, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w289(const Call& c) { (void)c;  return Value(f289(c[0], c[1], c[2], c[3], c[4])); }
// function 20761
Value w385(const Call& c) { (void)c;   const Value x_10483 = c.fn->held_()[0];  Value q2_10485 = c[0]; 
return Value((std::fabs((num(q2_10485) - num(x_10483))) > 8000.0));
}
// function 20383
Value w413(const Call& c) { (void)c;   Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10581 = c[0]; 
return f393(q2_10581, TX(235), REG_10108);
}
// chapter2 20784
Value f435(double id_10621, Box* chapters_10117, Box* build9_10141) { 
return f394(chapters_10117->v, Value(id_10621), build9_10141->v, 40.0);
}
// shape3 22513
Value f529(Value i_11262, Value d_11263, Value p_11264, Value foot8_11265, double s2_11266, Value now4_11267, Value gloss_11268) { Globals& G = *now_; 
Value key7_11269 = ({ Value t6261 = add(add(i_11262, TX(231)), Value(s2_11266)); add(t6261, (truthy(gloss_11268) ? TX(290) : TX(2))); });
Value m3_11270 = ({ const Value t6262 = G.kept3_896; ({ const Value t6263[] = {key7_11269}; invoke(t6262, NM(197), SITE(4016), t6263, uint32_t(1)); }); });
if (truthy(m3_11270)) {
{
(void)({ const Value t6264 = G.kept3_896; ({ const Value t6265[] = {key7_11269}; invoke(t6264, NM(528), SITE(4017), t6265, uint32_t(1)); }); });
(void)({ const Value t6266 = G.kept3_896; ({ const Value t6267[] = {key7_11269, m3_11270}; invoke(t6266, NM(200), SITE(4018), t6267, uint32_t(2)); }); });
(void)({ const double t6270 = (truthy(get(m3_11270, NM(54), SITE(4022))) ? Jmin(1.0, (({ Value t6269 = ({ const Value t6268 = global(NM(576), SITE(4019)); invoke(t6268, NM(577), SITE(4020), nullptr, uint32_t(0)); }); (num(t6269) - num(get(m3_11270, NM(54), SITE(4021)))); }) / 450.0)) : 1.0); set(m3_11270, NM(132), Value(t6270), SITE(4023)); t6270; });
return m3_11270;
}
}
if ((equal(m3_11270, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_11271 = Value(function(w530, "make6", 1, {d_11263, p_11264, foot8_11265, Value(s2_11266), gloss_11268, key7_11269}, 2));
if (truthy(now4_11267)) {
return f530(Value(false), d_11263, p_11264, foot8_11265, s2_11266, gloss_11268, key7_11269);
}
if (!truthy(({ const Value t6271 = G.queue_897; ({ const Value t6272[] = {Value(function(w531, "", 1, {key7_11269}, 2))}; invoke(t6271, NM(56), SITE(4024), t6272, uint32_t(1)); }); }))) {
(void)({ const Value t6273 = G.queue_897; ({ const Value t6274[] = {made(SHAPE(83), {key7_11269, make6_11271})}; invoke(t6273, NM(2), SITE(4025), t6274, uint32_t(1)); }); });
}
if (!G.busy2_901) {
{
(void)(G.busy2_901 = true);
(void)({ const Value t6275[] = {G.next_6507, Value(40.0)}; call(global(NM(579), SITE(4026)), undefined, t6275, uint32_t(2)); });
}
}
return null;
}
// make6 22523
Value f530(Value at15_11272, Value d_11263, Value p_11264, Value foot8_11265, double s2_11266, Value gloss_11268, Value key7_11269) { Globals& G = *now_; 
Value q2_11273 = null;
{ try {
(void)(q2_11273 = f533(d_11263, p_11264, foot8_11265, s2_11266, gloss_11268));
}
 catch (Thrown& t6276) { (void)t6276; 
(void)(q2_11273 = null);
} }
if (truthy(q2_11273)) {
{
(void)({ Value t6279 = q2_11273; ({ const Value t6278 = (truthy(at15_11272) ? ({ const Value t6277 = global(NM(576), SITE(4027)); invoke(t6277, NM(577), SITE(4028), nullptr, uint32_t(0)); }) : Value(0.0)); set(t6279, NM(54), t6278, SITE(4029)); t6278; }); });
(void)({ Value t6281 = q2_11273; ({ const double t6280 = (truthy(at15_11272) ? 0.0 : 1.0); set(t6281, NM(132), Value(t6280), SITE(4030)); t6280; }); });
}
}
(void)({ const Value t6282 = G.kept3_896; ({ const Value t6283[] = {key7_11269, q2_11273}; invoke(t6282, NM(200), SITE(4031), t6283, uint32_t(2)); }); });
(void)call(G.room_899, undefined, nullptr, uint32_t(0));
return q2_11273;
}
Value w530(const Call& c) { (void)c; const Value d_11263 = c.fn->held_()[0]; const Value p_11264 = c.fn->held_()[1]; const Value foot8_11265 = c.fn->held_()[2]; const double s2_11266 = num(c.fn->held_()[3]); const Value gloss_11268 = c.fn->held_()[4]; const Value key7_11269 = c.fn->held_()[5]; return Value(f530(c[0], d_11263, p_11264, foot8_11265, s2_11266, gloss_11268, key7_11269)); }
// function 23322
Value w555(const Call& c) { (void)c;   const double x12_11518 = num(c.fn->held_()[0]); const double yc_11531 = num(c.fn->held_()[1]);  Value e_11549 = c[0]; 
return listed({listed({Value((x12_11518 - 1.5)), Value(yc_11531)}), listed({Value((x12_11518 + (num(e_11549) / 3.0))), Value((yc_11531 + 0.6))}), listed({add(Value(x12_11518), e_11549), Value((yc_11531 + (num(e_11549) / 3.0)))})});
}
// spokes 25990
Value f596(Value st4_11852) { Globals& G = *now_; 
if (truthy(({ const Value t7423 = st4_11852; ({ const Value t7424[] = {TX(336)}; invoke(t7423, NM(380), SITE(4683), t7424, uint32_t(1)); }); }))) {
return f599(st4_11852);
}
const Value t7427 = listOf(({ const Value t7425 = st4_11852; ({ const Value t7426[] = {TX(231)}; invoke(t7425, NM(20), SITE(4684), t7426, uint32_t(1)); }); })); Value kind3_11853 = element(t7427, 0.0); Value v_11854 = tail(t7427, 1); Value a2_11855 = ({ const Value t7428 = v_11854; ({ const Value t7429[] = {global(NM(597), SITE(4685))}; invoke(t7428, NM(16), SITE(4686), t7429, uint32_t(1)); }); }); Value p_11856 = construct(global(NM(397), SITE(4687)), nullptr, uint32_t(0)); Value q2_11857 = construct(global(NM(397), SITE(4688)), nullptr, uint32_t(0));
if (equal(kind3_11853, TX(337))) {
{
const Value t7430 = listOf(a2_11855); Value n3_11870 = element(t7430, 0.0); Value w0_11871 = element(t7430, 1.0); Value w1_11872 = element(t7430, 2.0); Value t7431 = element(t7430, 3.0); if (t7431.undef()) t7431 = Value(0.0); Value twin_11873 = t7431;
{ double i_11874 = 0.0;
for (; less(Value(i_11874), n3_11870, 0); (i_11874 = (i_11874 + 1.0))) {
{
double t_11875 = (({ double t7433 = i_11874; (t7433 * G.TAU12_942); }) / num(n3_11870));
for (Walk t7434((truthy(twin_11873) ? listed({Value((-num(twin_11873))), twin_11873}) : listed({Value(0.0)}))); t7434.next();) { Value o_11876 = t7434.now();
{
(void)({ double t7435 = ((num(o_11876) * 0.4) - num(w0_11871)); f597(p_11856, t_11875, 0.2, Value(t7435), Value(0.95), Value((num(o_11876) - num(w1_11872)))); });
(void)({ Value t7436 = add(Value((num(o_11876) * 0.4)), w0_11871); f597(p_11856, t_11875, 0.2, t7436, Value(0.95), add(o_11876, w1_11872)); });
}
}
(void)f597(q2_11857, t_11875, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_11853, TX(338))) {
{
const Value t7437 = listOf(a2_11855); Value n3_11877 = element(t7437, 0.0); Value t7438 = element(t7437, 1.0); if (t7438.undef()) t7438 = Value(0.0); Value lean5_11878 = t7438;
{ double i_11879 = 0.0;
for (; less(Value(i_11879), n3_11877, 0); (i_11879 = (i_11879 + 1.0))) {
{
double t_11880 = (({ double t7440 = i_11879; (t7440 * G.TAU12_942); }) / num(n3_11877));
(void)f597(p_11856, t_11880, 0.22, Value(0.0), Value(0.95), lean5_11878);
if (((Jmod(i_11879, 2.0) == 0.0) || less(n3_11877, Value(9.0), 0))) {
(void)f597(q2_11857, t_11880, 0.2, Value(0.0), Value(0.95), lean5_11878);
}
}
} }
}
}
if (equal(kind3_11853, TX(339))) {
{
const Value t7441 = listOf(a2_11855); Value n3_11881 = element(t7441, 0.0); Value t7442 = element(t7441, 1.0); if (t7442.undef()) t7442 = Value(0.98); Value R5_11882 = t7442;
if (less(R5_11882, Value(0.98), 0)) {
{
(void)({ const Value t7443 = p_11856; ({ const Value t7444[] = {R5_11882, Value(0.0)}; invoke(t7443, NM(187), SITE(4689), t7444, uint32_t(2)); }); });
(void)({ const Value t7445 = p_11856; ({ const Value t7446[] = {Value(0.0), Value(0.0), R5_11882, Value(0.0), Value(G.TAU12_942)}; invoke(t7445, NM(196), SITE(4690), t7446, uint32_t(5)); }); });
}
}
{ double i_11883 = 0.0;
for (; less(Value(i_11883), n3_11881, 0); (i_11883 = (i_11883 + 1.0))) {
{
double t_11884 = (({ double t7448 = i_11883; (t7448 * G.TAU12_942); }) / num(n3_11881));
(void)({ double t7449 = (truthy(Jmod(i_11883, 2.0)) ? 0.13 : (-0.13)); f597(p_11856, t_11884, 0.13, Value(t7449), R5_11882, Value((truthy(Jmod(i_11883, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_11883, 4.0) == 0.0)) {
(void)f597(q2_11857, t_11884, 0.1, Value(0.0), R5_11882, Value(0.0));
}
}
} }
return ({ const Value t7450 = global(NM(51), SITE(4691)); ({ const Value t7451[] = {listed({p_11856, q2_11857}), made(SHAPE(98), {R5_11882})}; invoke(t7450, NM(454), SITE(4692), t7451, uint32_t(2)); }); });
}
}
if (equal(kind3_11853, TX(340))) {
{
const Value t7452 = listOf(a2_11855); Value n3_11885 = element(t7452, 0.0); Value r_11886 = element(t7452, 1.0); Value h4_11887 = element(t7452, 2.0); Value ring7_11888 = element(t7452, 3.0);
if (truthy(ring7_11888)) {
{
(void)({ const Value t7453 = p_11856; ({ const Value t7454[] = {ring7_11888, Value(0.0)}; invoke(t7453, NM(187), SITE(4693), t7454, uint32_t(2)); }); });
(void)({ const Value t7455 = p_11856; ({ const Value t7456[] = {Value(0.0), Value(0.0), ring7_11888, Value(0.0), Value(G.TAU12_942)}; invoke(t7455, NM(196), SITE(4694), t7456, uint32_t(5)); }); });
}
}
{ double i_11889 = 0.0;
for (; less(Value(i_11889), n3_11885, 0); (i_11889 = (i_11889 + 1.0))) {
{
double t_11890 = (({ double t7458 = i_11889; (t7458 * G.TAU12_942); }) / num(n3_11885));
(void)({ const Value t7459 = p_11856; ({ const Value t7460[] = {add(Value((num(r_11886) * std::cos(t_11890))), h4_11887), Value((num(r_11886) * std::sin(t_11890)))}; invoke(t7459, NM(187), SITE(4695), t7460, uint32_t(2)); }); });
(void)({ const Value t7461 = p_11856; ({ const Value t7462[] = {Value((num(r_11886) * std::cos(t_11890))), Value((num(r_11886) * std::sin(t_11890))), h4_11887, Value(0.0), Value(G.TAU12_942)}; invoke(t7461, NM(196), SITE(4696), t7462, uint32_t(5)); }); });
if ((Jmod(i_11889, 2.0) == 0.0)) {
(void)({ double t7463 = (num(r_11886) - num(h4_11887)); f597(q2_11857, t_11890, t7463, Value(0.0), add(r_11886, h4_11887), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_11853, TX(341))) {
{
(void)f574(p_11856, q2_11857, ({ const Value t7464 = st4_11852; ({ const Value t7465[] = {Value(4.0)}; invoke(t7464, NM(232), SITE(4697), t7465, uint32_t(1)); }); }), undefined);
Value plate6_11891 = construct(global(NM(397), SITE(4698)), nullptr, uint32_t(0)); Value hole5_11892 = construct(global(NM(397), SITE(4699)), nullptr, uint32_t(0));
(void)({ const Value t7466 = plate6_11891; ({ const Value t7467[] = {Value(1.0), Value(0.0)}; invoke(t7466, NM(187), SITE(4700), t7467, uint32_t(2)); }); });
(void)({ const Value t7468 = plate6_11891; ({ const Value t7469[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t7468, NM(196), SITE(4701), t7469, uint32_t(5)); }); });
(void)({ const Value t7470 = plate6_11891; invoke(t7470, NM(185), SITE(4702), nullptr, uint32_t(0)); });
(void)f574(plate6_11891, hole5_11892, element(({ const Value t7473 = ({ const Value t7471 = st4_11852; ({ const Value t7472[] = {Value(4.0)}; invoke(t7471, NM(232), SITE(4703), t7472, uint32_t(1)); }); }); ({ const Value t7474[] = {TX(333)}; invoke(t7473, NM(20), SITE(4704), t7474, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_11856, q2_11857, Value(1.0), plate6_11891});
}
}
if (equal(kind3_11853, TX(239))) {
return f583(({ const Value t7475 = st4_11852; ({ const Value t7476[] = {Value(5.0)}; invoke(t7475, NM(232), SITE(4705), t7476, uint32_t(1)); }); }));
}
if (equal(kind3_11853, TX(342))) {
{
const Value t7477 = listOf(a2_11855); Value n3_11893 = element(t7477, 0.0); Value lean5_11894 = element(t7477, 1.0); Value wide4_11895 = element(t7477, 2.0); Value X_11896 = construct(global(NM(397), SITE(4706)), nullptr, uint32_t(0));
{ double i_11897 = 0.0;
for (; less(Value(i_11897), n3_11893, 0); (i_11897 = (i_11897 + 1.0))) {
for (Walk t7479(listed({Value((-num(lean5_11894))), lean5_11894})); t7479.next();) { Value g_11898 = t7479.now();
{
double t_11899 = (({ double t7480 = i_11897; (t7480 * G.TAU12_942); }) / num(n3_11893));
(void)({ const Value t7481 = X_11896; ({ const Value t7482[] = {Value((0.26 * std::cos(t_11899))), Value((0.26 * std::sin(t_11899)))}; invoke(t7481, NM(187), SITE(4707), t7482, uint32_t(2)); }); });
(void)({ const Value t7483 = X_11896; ({ const Value t7484[] = {Value((0.9 * std::cos(num(add(Value(t_11899), g_11898))))), Value((0.9 * std::sin(num(add(Value(t_11899), g_11898)))))}; invoke(t7483, NM(186), SITE(4708), t7484, uint32_t(2)); }); });
if ((Jmod(i_11897, 2.0) == 0.0)) {
{
(void)({ const Value t7485 = q2_11857; ({ const Value t7486[] = {Value((0.2 * std::cos(t_11899))), Value((0.2 * std::sin(t_11899)))}; invoke(t7485, NM(187), SITE(4709), t7486, uint32_t(2)); }); });
(void)({ const Value t7487 = q2_11857; ({ const Value t7488[] = {Value((0.92 * std::cos(num(add(Value(t_11899), g_11898))))), Value((0.92 * std::sin(num(add(Value(t_11899), g_11898)))))}; invoke(t7487, NM(186), SITE(4710), t7488, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_11896, q2_11857, Value(1.0), null, wide4_11895});
}
}
if (equal(kind3_11853, TX(343))) {
{
(void)({ const Value t7489 = p_11856; ({ const Value t7490[] = {Value(0.55), Value(0.0)}; invoke(t7489, NM(187), SITE(4711), t7490, uint32_t(2)); }); });
(void)({ const Value t7491 = p_11856; ({ const Value t7492[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU12_942)}; invoke(t7491, NM(196), SITE(4712), t7492, uint32_t(5)); }); });
(void)f597(p_11856, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f597(p_11856, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f597(q2_11857, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_11853, TX(344))) {
{
{ double i_11900 = 0.0;
for (; (i_11900 < 3.0); (i_11900 = (i_11900 + 1.0))) {
(void)f597(p_11856, (({ double t7494 = i_11900; (t7494 * G.TAU12_942); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f597(q2_11857, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t7495 = p_11856; ({ const Value t7496[] = {Value(0.17), Value(0.0)}; invoke(t7495, NM(187), SITE(4713), t7496, uint32_t(2)); }); });
(void)({ const Value t7497 = p_11856; ({ const Value t7498[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU12_942)}; invoke(t7497, NM(196), SITE(4714), t7498, uint32_t(5)); }); });
return listed({p_11856, q2_11857, Value((equal(kind3_11853, TX(340)) ? (truthy(element(a2_11855, 3.0)) ? 2.0 : (less(element(a2_11855, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// lens5 27524
Value f684(Value y2_12382, double h4_12383, Value L3_12384, Value ctx_12009, Value tone3_12027) { 
Value g_12385 = ({ const Value t9309 = ctx_12009; ({ const Value t9310[] = {Value(0.0), add(y2_12382, Value(h4_12383)), Value(0.0), Value((num(y2_12382) - h4_12383))}; invoke(t9309, NM(295), SITE(6132), t9310, uint32_t(4)); }); });
(void)({ const Value t9311 = L3_12384; ({ const Value t9312[] = {Value(function(w685, "", 2, {g_12385, L3_12384, tone3_12027}, 2))}; invoke(t9311, NM(21), SITE(6133), t9312, uint32_t(1)); }); });
return g_12385;
}
// r 32732
Value f749(double k_12943, Value sd_12935, Value n3_12936, Value i_12937) { Globals& G = *now_; 
return ({ const Value t10630[] = {sd_12935, Value(((1200.0 + (num(n3_12936) * 16.0)) + k_12943)), i_12937}; call(G.hash_260, undefined, t10630, uint32_t(3)); });
}
// function 33799
Value w797(const Call& c) { (void)c;   const Value c2_13324 = c.fn->held_()[0];  Value q2_13351 = c[0]; Value i_13352 = c[1]; 
return ({ const Value t11716 = c2_13324; const Value t11717 = element(t11716, (truthy(i_13352) ? TX(116) : TX(117))); ({ const Value t11718[] = {element(q2_13351, 0.0), element(q2_13351, 1.0)}; call(t11717, t11716, t11718, uint32_t(2)); }); });
}
// headAt 34566
Value f899(Value f3_13556, Box* c2_13416, Value N8_13483, Value face5_13490, double squeeze2_13489, double hs_13481, Value ha_13484) { 
(void)({ const Value t12666 = c2_13416->v; invoke(t12666, NM(35), SITE(8361), nullptr, uint32_t(0)); });
(void)({ const Value t12667 = c2_13416->v; ({ const Value t12668[] = {element(N8_13483, 0.0), element(N8_13483, 1.0)}; invoke(t12667, NM(201), SITE(8362), t12668, uint32_t(2)); }); });
if (truthy(face5_13490)) {
{
(void)({ const Value t12669 = c2_13416->v; ({ const Value t12670[] = {Value(0.03), Value(0.02)}; invoke(t12669, NM(201), SITE(8363), t12670, uint32_t(2)); }); });
(void)({ const Value t12671 = c2_13416->v; ({ const Value t12672[] = {Value((squeeze2_13489 * hs_13481)), Value(hs_13481)}; invoke(t12671, NM(176), SITE(8364), t12672, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t12673 = c2_13416->v; ({ const Value t12674[] = {ha_13484}; invoke(t12673, NM(650), SITE(8365), t12674, uint32_t(1)); }); });
(void)({ const Value t12675 = c2_13416->v; ({ const Value t12676[] = {Value((hs_13481 * squeeze2_13489)), Value(hs_13481)}; invoke(t12675, NM(176), SITE(8366), t12676, uint32_t(2)); }); });
}
}
(void)call(f3_13556, undefined, nullptr, uint32_t(0));
(void)({ const Value t12677 = c2_13416->v; invoke(t12677, NM(40), SITE(8367), nullptr, uint32_t(0)); });
return undefined;
}
// function 40259
static Sleeper g1157(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15334 = c[0]; 
Value o_15335 = ({ const Value t18237 = S37_15334; ({ const Value t18238[] = {({ const Value t18239 = S37_15334; ({ const Value t18240[] = {TX(40), TX(1045), TX(995)}; invoke(t18239, NM(1063), SITE(11794), t18240, uint32_t(3)); }); }), TX(13)}; invoke(t18237, NM(1064), SITE(11795), t18238, uint32_t(2)); }); }); Value g_15336 = ({ const Value t18241 = S37_15334; ({ const Value t18242[] = {TX(1019), o_15335, made(SHAPE(232), {Value(false)})}; invoke(t18241, NM(1065), SITE(11796), t18242, uint32_t(3)); }); }); Value k_15337 = ({ const Value t18243 = listed({Value(0.0), Value(1.0)}); ({ const Value t18244[] = {Value(function(w1158, "", 1, {S37_15334, o_15335}, 2))}; invoke(t18243, NM(16), SITE(11797), t18244, uint32_t(1)); }); });
(void)({ const bool t18245 = true; set(g_15336, NM(1067), Value(t18245), SITE(11798)); t18245; });
(void)({ const double t18246 = (num(get(o_15335, NM(7), SITE(11799))) - 0.95); set(g_15336, NM(7), Value(t18246), SITE(11800)); t18246; });
(void)({ const Value t18247 = S37_15334; ({ const Value t18248[] = {TX(1019), Value((-18.0)), g_15336}; invoke(t18247, NM(1048), SITE(11801), t18248, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18249 = S37_15334; ({ Arr* t18250 = array(3); t18250->push(({ const Value t18251 = o_15335; ({ const Value t18252[] = {Value((num(get(S37_15334, NM(7), SITE(11802))) - 2.6)), add(get(S37_15334, NM(139), SITE(11803)), Value(0.25)), made(SHAPE(229), {Value(0.8)})}; invoke(t18251, NM(1062), SITE(11804), t18252, uint32_t(3)); }); })); t18250->push(({ const Value t18253 = g_15336; ({ const Value t18254[] = {Value((num(get(S37_15334, NM(7), SITE(11805))) - 0.9)), get(S37_15334, NM(139), SITE(11806)), made(SHAPE(229), {Value(0.8)})}; invoke(t18253, NM(1062), SITE(11807), t18254, uint32_t(3)); }); })); spread(t18250, ({ const Value t18255 = k_15337; ({ const Value t18256[] = {Value(function(w1159, "", 2, {S37_15334}, 2))}; invoke(t18255, NM(16), SITE(11808), t18256, uint32_t(1)); }); })); const Value t18250r = invoke(t18249, NM(300), SITE(11809), t18250->a, uint32_t(t18250->n)); keep(t18250); t18250r; }); })});
(void)({ const double t18257 = 1.0; set(o_15335, NM(145), Value(t18257), SITE(11810)); t18257; });
(void)({ const Value t18258 = TX(1086); set(o_15335, NM(487), t18258, SITE(11811)); t18258; });
(void)({ const Value t18259 = TX(1086); set(o_15335, NM(144), t18259, SITE(11812)); t18259; });
(void)({ const double t18260 = 1.0; set(g_15336, NM(916), Value(t18260), SITE(11813)); t18260; });

(void)(co_await Each{({ const Value t18261 = S37_15334; ({ const Value t18262[] = {({ Value t18263 = element(k_15337, 0.0); f1160(t18263, add(get(S37_15334, NM(7), SITE(11814)), Value(2.4)), S37_15334); }), ({ Value t18264 = element(k_15337, 1.0); f1160(t18264, add(get(S37_15334, NM(7), SITE(11815)), Value(0.9)), S37_15334); }), ({ const Value t18265 = Value(function(w1162, "", 0, {S37_15334, g_15336}, 0)); call(t18265, undefined, nullptr, uint32_t(0)); })}; invoke(t18261, NM(300), SITE(11816), t18262, uint32_t(3)); }); })});
(void)({ const double t18266 = 0.0; set(g_15336, NM(916), Value(t18266), SITE(11817)); t18266; });
(void)(co_await Each{({ const Value t18267 = o_15335; ({ const Value t18268[] = {TX(1060), Value(1.4)}; invoke(t18267, NM(1066), SITE(11818), t18268, uint32_t(2)); }); })});
(void)({ const double t18269 = 0.0; set(o_15335, NM(487), Value(t18269), SITE(11819)); t18269; });
(void)({ const Value t18270 = TX(70); set(o_15335, NM(144), t18270, SITE(11820)); t18270; });
(void)(co_await Each{({ const Value t18271 = S37_15334; ({ Arr* t18272 = array(2); t18272->push(({ const Value t18273 = o_15335; ({ const Value t18274[] = {Value(1.0), made(SHAPE(229), {Value(0.85)})}; invoke(t18273, NM(581), SITE(11821), t18274, uint32_t(2)); }); })); spread(t18272, ({ const Value t18276 = ({ Arr* t18275 = array(2); t18275->push(g_15336); spread(t18275, k_15337); Value{t18275}; }); ({ const Value t18277[] = {Value(function(w1163, "", 2, {S37_15334}, 2))}; invoke(t18276, NM(16), SITE(11822), t18277, uint32_t(1)); }); })); const Value t18272r = invoke(t18271, NM(300), SITE(11823), t18272->a, uint32_t(t18272->n)); keep(t18272); t18272r; }); })});
co_return undefined;
}
Value w1157(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1157(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40361
static Sleeper g1173(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15368 = c[0]; 
Value a2_15369 = ({ const Value t18480 = S37_15368; ({ const Value t18481[] = {TX(996)}; invoke(t18480, NM(1064), SITE(11949), t18481, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18482 = a2_15369; ({ const Value t18483[] = {get(S37_15368, NM(7), SITE(11950)), get(S37_15368, NM(139), SITE(11951))}; invoke(t18482, NM(1062), SITE(11952), t18483, uint32_t(2)); }); })});
Value l_15370 = ({ const Value t18484 = S37_15368; ({ const Value t18485[] = {TX(1269), get(S37_15368, NM(7), SITE(11953)), Value((num(get(S37_15368, NM(139), SITE(11954))) - 0.02)), made(SHAPE(238), {TX(1270)})}; invoke(t18484, NM(684), SITE(11955), t18485, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18486 = a2_15369; ({ const Value t18487[] = {TX(1090), Value(2.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t18486, NM(1066), SITE(11956), t18487, uint32_t(3)); }); })});
Value t_15371 = ({ const Value t18488 = S37_15368; ({ const Value t18489[] = {TX(1271), add(get(S37_15368, NM(7), SITE(11957)), Value(0.3)), Value((num(get(S37_15368, NM(139), SITE(11958))) - 0.06)), made(SHAPE(239), {TX(1272), Value(0.8), Value(0.28)})}; invoke(t18488, NM(684), SITE(11959), t18489, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18490 = a2_15369; ({ const Value t18491[] = {TX(1138), Value(1.6)}; invoke(t18490, NM(1066), SITE(11960), t18491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18492 = a2_15369; ({ const Value t18493[] = {Value((num(element(get(S37_15368, NM(348), SITE(11961)), 0.0)) - 1.0)), get(S37_15368, NM(139), SITE(11962))}; invoke(t18492, NM(1062), SITE(11963), t18493, uint32_t(2)); }); })});
Value b_15372 = ({ const Value t18494 = S37_15368; ({ const Value t18495[] = {TX(995), TX(9)}; invoke(t18494, NM(1064), SITE(11964), t18495, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18496 = b_15372; ({ const Value t18497[] = {add(get(S37_15368, NM(7), SITE(11965)), Value(1.0)), get(S37_15368, NM(139), SITE(11966))}; invoke(t18496, NM(1062), SITE(11967), t18497, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18498 = b_15372; ({ const Value t18499[] = {TX(800), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t18498, NM(1066), SITE(11968), t18499, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18500 = b_15372; ({ const Value t18501[] = {TX(1273), Value(3.0)}; invoke(t18500, NM(1066), SITE(11969), t18501, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18502 = a2_15369; ({ const Value t18503[] = {Value((num(get(S37_15368, NM(7), SITE(11970))) - 1.2)), get(S37_15368, NM(139), SITE(11971))}; invoke(t18502, NM(1062), SITE(11972), t18503, uint32_t(2)); }); })});
(void)({ const double t18504 = 1.0; set(a2_15369, NM(145), Value(t18504), SITE(11973)); t18504; });
(void)(co_await Each{({ const Value t18505 = S37_15368; ({ const Value t18506[] = {({ const Value t18507 = a2_15369; ({ const Value t18508[] = {TX(1256), Value(3.0)}; invoke(t18507, NM(1066), SITE(11974), t18508, uint32_t(2)); }); }), ({ const Value t18509 = b_15372; ({ const Value t18510[] = {TX(1256), Value(3.0)}; invoke(t18509, NM(1066), SITE(11975), t18510, uint32_t(2)); }); })}; invoke(t18505, NM(300), SITE(11976), t18506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18511 = a2_15369; ({ const Value t18512[] = {TX(800), Value(2.0)}; invoke(t18511, NM(1066), SITE(11977), t18512, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18513 = S37_15368; ({ const Value t18514[] = {({ const Value t18515 = b_15372; ({ const Value t18516[] = {Value(1.0)}; invoke(t18515, NM(581), SITE(11978), t18516, uint32_t(1)); }); }), ({ const Value t18517 = a2_15369; ({ const Value t18518[] = {TX(1274), Value(12.0)}; invoke(t18517, NM(1066), SITE(11979), t18518, uint32_t(2)); }); })}; invoke(t18513, NM(300), SITE(11980), t18514, uint32_t(2)); }); })});
(void)({ const bool t18520 = ({ const bool t18519 = true; set(t_15371, NM(1070), Value(t18519), SITE(11981)); t18519; }); set(l_15370, NM(1070), Value(t18520), SITE(11982)); t18520; });
(void)(co_await Each{({ const Value t18521 = a2_15369; ({ const Value t18522[] = {Value((-1.0))}; invoke(t18521, NM(581), SITE(11983), t18522, uint32_t(1)); }); })});
co_return undefined;
}
Value w1173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40514
static Sleeper g1205(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15433 = c[0]; 
Value L3_15434 = listed({listed({TX(1077), TX(1077)}), listed({TX(948), TX(948)}), listed({TX(1300), TX(1300)})}); Value l_15435 = ({ const Value t18811[] = {S37_15433, Value(function(w1206, "", 1, {}, 2)), Value(3.0)}; call(G.group2_1475, undefined, t18811, uint32_t(3)); });
(void)({ const Value t18812 = l_15435; ({ const Value t18813[] = {Value(function(w1207, "", 2, {L3_15434}, 2))}; invoke(t18812, NM(21), SITE(12178), t18813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18814 = S37_15433; ({ Arr* t18815 = array(1); spread(t18815, ({ const Value t18816 = l_15435; ({ const Value t18817[] = {Value(function(w1208, "", 2, {S37_15433}, 2))}; invoke(t18816, NM(16), SITE(12179), t18817, uint32_t(1)); }); })); const Value t18815r = invoke(t18814, NM(300), SITE(12180), t18815->a, uint32_t(t18815->n)); keep(t18815); t18815r; }); })});
(void)({ const Value t18818 = l_15435; ({ const Value t18819[] = {Value(function(w1209, "", 2, {L3_15434}, 2))}; invoke(t18818, NM(21), SITE(12181), t18819, uint32_t(1)); }); });
Value o_15436 = ({ const Value t18820 = S37_15433; ({ const Value t18821[] = {TX(1301), element(l_15435, 1.0), Value((-12.0))}; invoke(t18820, NM(1079), SITE(12182), t18821, uint32_t(3)); }); }); Value c2_15437 = Value(array());
{ Box* i_15445 = box(Value(0.0));
for (bool t18822 = false;; t18822 = true) { if (t18822) { i_15445 = box(i_15445->v); (i_15445->v = Value((num(i_15445->v) + 1.0)));
 } if (!less(i_15445->v, Value(4.0), 0)) break;
(void)({ const Value t18823 = c2_15437; ({ const Value t18824[] = {({ const Value t18825 = S37_15433; ({ const Value t18826[] = {({ const Value t18827 = Value(function(w1210, "", 0, {S37_15433, Value(reinterpret_cast<uint64_t>(i_15445), 0)}, 0)); call(t18827, undefined, nullptr, uint32_t(0)); })}; invoke(t18825, NM(343), SITE(12183), t18826, uint32_t(1)); }); })}; invoke(t18823, NM(2), SITE(12184), t18824, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t18828 = S37_15433; ({ const Value t18829[] = {({ const Value t18830 = S37_15433; ({ const Value t18831[] = {Value(40.0), Value(55.0)}; invoke(t18830, NM(146), SITE(12185), t18831, uint32_t(2)); }); })}; invoke(t18828, NM(1001), SITE(12186), t18829, uint32_t(1)); }); })});
(void)call(o_15436, undefined, nullptr, uint32_t(0));
(void)({ const Value t18832 = S37_15433; ({ const Value t18833[] = {TX(1113), Value((-14.0)), element(l_15435, 0.0)}; invoke(t18832, NM(1048), SITE(12187), t18833, uint32_t(3)); }); });
(void)({ const Value t18834 = l_15435; ({ const Value t18835[] = {Value(function(w1211, "", 1, {}, 2))}; invoke(t18834, NM(21), SITE(12188), t18835, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18836 = S37_15433; ({ Arr* t18837 = array(1); spread(t18837, ({ const Value t18838 = l_15435; ({ const Value t18839[] = {Value(function(w1212, "", 1, {}, 2))}; invoke(t18838, NM(16), SITE(12189), t18839, uint32_t(1)); }); })); const Value t18837r = invoke(t18836, NM(300), SITE(12190), t18837->a, uint32_t(t18837->n)); keep(t18837); t18837r; }); })});
(void)(co_await Each{({ const Value t18840 = S37_15433; ({ const Value t18841[] = {Value(function(w1213, "", 0, {c2_15437}, 2)), Value(40.0)}; invoke(t18840, NM(1077), SITE(12191), t18841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18842 = S37_15433; ({ Arr* t18843 = array(1); spread(t18843, ({ const Value t18844 = l_15435; ({ const Value t18845[] = {Value(function(w1215, "", 1, {}, 2))}; invoke(t18844, NM(16), SITE(12192), t18845, uint32_t(1)); }); })); const Value t18843r = invoke(t18842, NM(300), SITE(12193), t18843->a, uint32_t(t18843->n)); keep(t18843); t18843r; }); })});
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40608
static Sleeper g1221(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15466 = c[0]; 
Value l_15467 = ({ const Value t18982[] = {S37_15466, listed({TX(1083), TX(1319), TX(40)}), Value(3.0)}; call(G.group2_1475, undefined, t18982, uint32_t(3)); });
(void)(co_await Each{({ const Value t18983 = S37_15466; ({ Arr* t18984 = array(1); spread(t18984, ({ const Value t18985 = l_15467; ({ const Value t18986[] = {Value(function(w1222, "", 2, {S37_15466}, 2))}; invoke(t18985, NM(16), SITE(12297), t18986, uint32_t(1)); }); })); const Value t18984r = invoke(t18983, NM(300), SITE(12298), t18984->a, uint32_t(t18984->n)); keep(t18984); t18984r; }); })});
(void)({ const double t18987 = 1.0; set(element(l_15467, 0.0), NM(145), Value(t18987), SITE(12299)); t18987; });
(void)({ Value t18990 = element(l_15467, 1.0); ({ const double t18989 = ({ const double t18988 = (-1.0); set(element(l_15467, 2.0), NM(145), Value(t18988), SITE(12300)); t18988; }); set(t18990, NM(145), Value(t18989), SITE(12301)); t18989; }); });
{ double i_15470 = 0.0;
for (; (i_15470 < 4.0); (i_15470 = (i_15470 + 1.0))) {
{
(void)(co_await Each{({ const Value t18992 = S37_15466; ({ const Value t18993[] = {({ const Value t18994 = element(l_15467, 0.0); ({ const Value t18995[] = {TX(1086), ({ const Value t18996 = S37_15466; ({ const Value t18997[] = {Value(3.0), Value(6.0)}; invoke(t18996, NM(146), SITE(12302), t18997, uint32_t(2)); }); })}; invoke(t18994, NM(1066), SITE(12303), t18995, uint32_t(2)); }); }), ({ const Value t18998 = element(l_15467, 1.0); ({ const Value t18999[] = {({ const Value t19000 = S37_15466; ({ const Value t19001[] = {TX(800), TX(67), TX(1273)}; invoke(t19000, NM(1063), SITE(12304), t19001, uint32_t(3)); }); }), ({ const Value t19002 = S37_15466; ({ const Value t19003[] = {Value(3.0), Value(6.0)}; invoke(t19002, NM(146), SITE(12305), t19003, uint32_t(2)); }); })}; invoke(t18998, NM(1066), SITE(12306), t18999, uint32_t(2)); }); }), ({ const Value t19004 = element(l_15467, 2.0); ({ const Value t19005[] = {({ const Value t19006 = S37_15466; ({ const Value t19007[] = {TX(1320), TX(1273), TX(998)}; invoke(t19006, NM(1063), SITE(12307), t19007, uint32_t(3)); }); }), ({ const Value t19008 = S37_15466; ({ const Value t19009[] = {Value(3.0), Value(6.0)}; invoke(t19008, NM(146), SITE(12308), t19009, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(({ const Value t19010 = S37_15466; ({ const Value t19011[] = {Value(0.4)}; invoke(t19010, NM(254), SITE(12309), t19011, uint32_t(1)); }); })) ? TX(949) : ({ 0.0; undefined; }))})}; invoke(t19004, NM(1066), SITE(12310), t19005, uint32_t(3)); }); })}; invoke(t18992, NM(300), SITE(12311), t18993, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t19012 = S37_15466; ({ Arr* t19013 = array(1); spread(t19013, ({ const Value t19014 = l_15467; ({ const Value t19015[] = {Value(function(w1223, "", 1, {}, 2))}; invoke(t19014, NM(16), SITE(12312), t19015, uint32_t(1)); }); })); const Value t19013r = invoke(t19012, NM(300), SITE(12313), t19013->a, uint32_t(t19013->n)); keep(t19013); t19013r; }); })});
(void)({ const Value t19016 = S37_15466; ({ const Value t19017[] = {TX(1057), Value((-18.0)), element(l_15467, 0.0)}; invoke(t19016, NM(1048), SITE(12314), t19017, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19018 = S37_15466; ({ Arr* t19019 = array(1); spread(t19019, ({ const Value t19020 = l_15467; ({ const Value t19021[] = {Value(function(w1224, "", 1, {}, 2))}; invoke(t19020, NM(16), SITE(12315), t19021, uint32_t(1)); }); })); const Value t19019r = invoke(t19018, NM(300), SITE(12316), t19019->a, uint32_t(t19019->n)); keep(t19019); t19019r; }); })});
co_return undefined;
}
Value w1221(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1221(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40625
Value w1227(const Call& c) { (void)c;     Value b_15478 = c[0]; 
return Value(({ const double t19072 = (-1.0); set(b_15478, NM(145), Value(t19072), SITE(12347)); t19072; }));
}
// function 40643
Value w1233(const Call& c) { (void)c;   const Value S37_15481 = c.fn->held_()[0];  Value b_15487 = c[0]; 
return ({ const Value t19118 = b_15487; ({ const Value t19119[] = {({ const Value t19120 = S37_15481; ({ const Value t19121[] = {TX(1113), TX(1306), TX(946)}; invoke(t19120, NM(1063), SITE(12373), t19121, uint32_t(3)); }); }), Value(7.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t19118, NM(1066), SITE(12374), t19119, uint32_t(3)); }); });
}
// function 40786
Value w1250(const Call& c) { (void)c;     Value a2_15526 = c[0]; 
return Value(({ const double t19386 = 0.0; set(a2_15526, NM(487), Value(t19386), SITE(12569)); t19386; }));
}
// function 40980
static Sleeper g1286(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15594 = c[0]; 
Value s2_15595 = ({ const Value t19794 = S37_15594; ({ const Value t19795[] = {Value((-1.0)), Value(1.0)}; invoke(t19794, NM(1063), SITE(12865), t19795, uint32_t(2)); }); }); Value h4_15596 = ({ const Value t19796 = S37_15594; ({ const Value t19797[] = {TX(1360), null, made(SHAPE(246), {(less(s2_15595, Value(0.0), 1) ? Value((num(element(get(S37_15594, NM(348), SITE(12866)), 0.0)) - 1.0)) : add(element(get(S37_15594, NM(348), SITE(12867)), 1.0), Value(1.0))), get(S37_15594, NM(139), SITE(12868))})}; invoke(t19796, NM(1065), SITE(12869), t19797, uint32_t(3)); }); }); Value l_15597 = listed({h4_15596});
(void)({ const Value t19798 = s2_15595; set(h4_15596, NM(145), t19798, SITE(12870)); t19798; });
{ double i_15598 = 0.0;
for (; (i_15598 < 5.0); (i_15598 = (i_15598 + 1.0))) {
(void)({ const Value t19800 = l_15597; ({ const Value t19801[] = {({ const Value t19802 = S37_15594; ({ const Value t19803[] = {TX(1360), null, made(SHAPE(255), {Value(({ Value t19804 = get(h4_15596, NM(7), SITE(12871)); (num(t19804) - (num(s2_15595) * (0.5 + (i_15598 * 0.28)))); })), Value((num(get(S37_15594, NM(139), SITE(12872))) - 0.03)), Value(0.24), TX(862)})}; invoke(t19802, NM(1065), SITE(12873), t19803, uint32_t(3)); }); })}; invoke(t19800, NM(2), SITE(12874), t19801, uint32_t(1)); }); });
} }
if (truthy(({ const Value t19805 = S37_15594; ({ const Value t19806[] = {Value(0.5)}; invoke(t19805, NM(254), SITE(12875), t19806, uint32_t(1)); }); }))) {
(void)({ const Value t19807 = S37_15594; ({ const Value t19808[] = {TX(1370), Value((-22.0)), h4_15596}; invoke(t19807, NM(1048), SITE(12876), t19808, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19809 = S37_15594; ({ Arr* t19810 = array(1); spread(t19810, ({ const Value t19811 = l_15597; ({ const Value t19812[] = {Value(function(w1287, "", 2, {S37_15594, s2_15595}, 2))}; invoke(t19811, NM(16), SITE(12877), t19812, uint32_t(1)); }); })); const Value t19810r = invoke(t19809, NM(300), SITE(12878), t19810->a, uint32_t(t19810->n)); keep(t19810); t19810r; }); })});
{ double i_15601 = 0.0;
for (; (i_15601 < 4.0); (i_15601 = (i_15601 + 1.0))) {
{
(void)({ const Value t19814 = l_15597; ({ const Value t19815[] = {Value(function(w1288, "", 1, {S37_15594}, 2))}; invoke(t19814, NM(21), SITE(12879), t19815, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19816 = S37_15594; ({ const Value t19817[] = {({ const Value t19818 = S37_15594; ({ const Value t19819[] = {Value(1.5), Value(3.0)}; invoke(t19818, NM(146), SITE(12880), t19819, uint32_t(2)); }); })}; invoke(t19816, NM(1001), SITE(12881), t19817, uint32_t(1)); }); })});
}
} }
(void)({ const Value t19820 = l_15597; ({ const Value t19821[] = {Value(function(w1289, "", 1, {}, 2))}; invoke(t19820, NM(21), SITE(12882), t19821, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19822 = S37_15594; ({ Arr* t19823 = array(1); spread(t19823, ({ const Value t19824 = l_15597; ({ const Value t19825[] = {Value(function(w1290, "", 1, {s2_15595, S37_15594}, 2))}; invoke(t19824, NM(16), SITE(12883), t19825, uint32_t(1)); }); })); const Value t19823r = invoke(t19822, NM(300), SITE(12884), t19823->a, uint32_t(t19823->n)); keep(t19823); t19823r; }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41454
Value w1362(const Call& c) { (void)c;     Value a2_15762 = c[0]; 
return Value(({ const Value t20905 = a2_15762; const Value t20907 = get(t20905, NM(7), SITE(13578)); const double t20908 = (num(t20907) - 1.6); set(t20905, NM(7), Value(t20908), SITE(13579)); t20908; }));
}
// function 42337
Value w1461(const Call& c) { (void)c;   const Value S37_15982 = c.fn->held_()[0];  Value a2_15988 = c[0]; 
return ({ const Value t22780 = Value(function(w1462, "", 0, {S37_15982, a2_15988}, 0)); call(t22780, undefined, nullptr, uint32_t(0)); });
}
// function 42957
Value w1536(const Call& c) { (void)c;   const Value S37_16166 = c.fn->held_()[0];  Value a2_16171 = c[0]; 
return ({ const Value t23993 = a2_16171; ({ const Value t23994[] = {get(a2_16171, NM(534), SITE(15666)), get(S37_16166, NM(139), SITE(15667))}; invoke(t23993, NM(1062), SITE(15668), t23994, uint32_t(2)); }); });
}
// function 43212
static Sleeper g1564(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16252 = c[0]; 
Value T5_16253 = ({ const Value t24528 = get(S37_16252, NM(1015), SITE(16030)); ({ const Value t24529[] = {S37_16252, get(S37_16252, NM(7), SITE(16031))}; invoke(t24528, NM(1100), SITE(16032), t24529, uint32_t(2)); }); });
if (!truthy(T5_16253)) {
co_return undefined;
}
Value L3_16254 = get(get(S37_16252, NM(577), SITE(16033)), NM(79), SITE(16034)); Value k_16255 = (equal(L3_16254, TX(62)) ? TX(1480) : (equal(L3_16254, TX(79)) ? TX(1369) : (equal(L3_16254, TX(34)) ? TX(1466) : (equal(L3_16254, TX(35)) ? TX(1100) : TX(789))))); const Value t24531 = listOf(({ const Value t24530[] = {T5_16253}; call(G.seats_1481, undefined, t24530, uint32_t(1)); })); Value p_16256 = element(t24531, 0.0); Value q2_16257 = element(t24531, 1.0); Value a2_16258 = ({ const Value t24532 = S37_16252; ({ const Value t24533[] = {({ const Value t24534 = S37_16252; ({ const Value t24535[] = {TX(996), TX(1219)}; invoke(t24534, NM(1063), SITE(16035), t24535, uint32_t(2)); }); }), TX(13)}; invoke(t24532, NM(1064), SITE(16036), t24533, uint32_t(2)); }); }); Value b_16259 = ({ const Value t24536 = S37_16252; ({ const Value t24537[] = {TX(1219), TX(13)}; invoke(t24536, NM(1064), SITE(16037), t24537, uint32_t(2)); }); });
(void)({ const Value t24538 = b_16259; const Value t24540 = get(t24538, NM(7), SITE(16038)); const double t24541 = (num(t24540) - 0.9); set(t24538, NM(7), Value(t24541), SITE(16039)); t24541; });
(void)(co_await Each{({ const Value t24542 = S37_16252; ({ const Value t24543[] = {({ const Value t24544 = a2_16258; ({ const Value t24545[] = {element(p_16256, 0.0), element(p_16256, 1.0)}; invoke(t24544, NM(1062), SITE(16040), t24545, uint32_t(2)); }); }), ({ const Value t24546 = b_16259; ({ const Value t24547[] = {element(q2_16257, 0.0), element(q2_16257, 1.0)}; invoke(t24546, NM(1062), SITE(16041), t24547, uint32_t(2)); }); })}; invoke(t24542, NM(300), SITE(16042), t24543, uint32_t(2)); }); })});
(void)({ const Value t24548 = element(p_16256, 2.0); set(a2_16258, NM(145), t24548, SITE(16043)); t24548; });
(void)({ const Value t24549 = element(q2_16257, 2.0); set(b_16259, NM(145), t24549, SITE(16044)); t24549; });
(void)({ const Value t24553 = ({ const Value t24552 = ({ const Value t24551 = ({ const Value t24550 = TX(1497); set(b_16259, NM(144), t24550, SITE(16045)); t24550; }); set(b_16259, NM(487), t24551, SITE(16046)); t24551; }); set(a2_16258, NM(144), t24552, SITE(16047)); t24552; }); set(a2_16258, NM(487), t24553, SITE(16048)); t24553; });
Value f3_16260 = ({ const Value t24554 = S37_16252; ({ const Value t24555[] = {TX(654), get(T5_16253, NM(7), SITE(16049)), Value((G.TZ_1447 - 0.06)), made(SHAPE(253), {Value(0.77), TX(1498)})}; invoke(t24554, NM(684), SITE(16050), t24555, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24556 = S37_16252; ({ const Value t24557[] = {({ const Value t24558 = a2_16258; ({ const Value t24559[] = {TX(1497), Value(9.0), made(SHAPE(143), {TX(1000), TX(1498)})}; invoke(t24558, NM(1066), SITE(16051), t24559, uint32_t(3)); }); }), ({ const Value t24560 = b_16259; ({ const Value t24561[] = {TX(1342), Value(9.0)}; invoke(t24560, NM(1066), SITE(16052), t24561, uint32_t(2)); }); })}; invoke(t24556, NM(300), SITE(16053), t24557, uint32_t(2)); }); })});
Value d_16261 = ({ const Value t24562 = S37_16252; ({ const Value t24563[] = {k_16255, null, made(SHAPE(246), {Value(Jmin(40.0, num(add(element(get(S37_16252, NM(348), SITE(16054)), 1.0), Value(2.0))))), get(G.Z_1493, NM(653), SITE(16055))})}; invoke(t24562, NM(1065), SITE(16056), t24563, uint32_t(3)); }); });
(void)({ const double t24564 = (-1.0); set(d_16261, NM(145), Value(t24564), SITE(16057)); t24564; });
(void)(co_await Each{({ const Value t24565 = d_16261; ({ const Value t24566[] = {add(get(T5_16253, NM(7), SITE(16058)), Value(3.0)), get(G.Z_1493, NM(653), SITE(16059)), made(SHAPE(229), {Value(1.2)})}; invoke(t24565, NM(1062), SITE(16060), t24566, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24567 = S37_16252; ({ const Value t24568[] = {Value(1.6)}; invoke(t24567, NM(1001), SITE(16061), t24568, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24569 = d_16261; ({ const Value t24570[] = {add(get(T5_16253, NM(7), SITE(16062)), Value(0.5)), Value((G.TZ_1447 + 0.35)), made(SHAPE(229), {Value(3.4)})}; invoke(t24569, NM(1062), SITE(16063), t24570, uint32_t(3)); }); })});
(void)({ const bool t24571 = true; set(f3_16260, NM(1070), Value(t24571), SITE(16064)); t24571; });
(void)({ const double t24572 = 0.4; set(d_16261, NM(916), Value(t24572), SITE(16065)); t24572; });
(void)({ const Value t24573 = S37_16252; ({ const Value t24574[] = {TX(1318), Value((-18.0)), b_16259}; invoke(t24573, NM(1048), SITE(16066), t24574, uint32_t(3)); }); });
(void)({ const double t24575 = 0.0; set(a2_16258, NM(487), Value(t24575), SITE(16067)); t24575; });
(void)({ const Value t24576 = TX(1197); set(b_16259, NM(487), t24576, SITE(16068)); t24576; });
(void)({ const Value t24577 = S37_16252; ({ const Value t24578[] = {({ const Value t24579 = b_16259; ({ const Value t24580[] = {TX(1342), Value(3.0)}; invoke(t24579, NM(1066), SITE(16069), t24580, uint32_t(2)); }); })}; invoke(t24577, NM(343), SITE(16070), t24578, uint32_t(1)); }); });
(void)({ const Value t24581 = S37_16252; ({ const Value t24582[] = {({ const Value t24583 = d_16261; ({ const Value t24584[] = {Value(1.0), made(SHAPE(229), {Value(5.0)})}; invoke(t24583, NM(581), SITE(16071), t24584, uint32_t(2)); }); })}; invoke(t24581, NM(343), SITE(16072), t24582, uint32_t(1)); }); });
(void)({ const Value t24585 = a2_16258; ({ const Value t24586[] = {TX(1384), Value((-16.0))}; invoke(t24585, NM(1108), SITE(16073), t24586, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24587 = a2_16258; ({ const Value t24588[] = {add(get(T5_16253, NM(7), SITE(16074)), Value(4.0)), Value(24.4), made(SHAPE(240), {Value(true)})}; invoke(t24587, NM(1062), SITE(16075), t24588, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24589 = a2_16258; ({ const Value t24590[] = {TX(1256), Value(2.0)}; invoke(t24589, NM(1066), SITE(16076), t24590, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24591 = a2_16258; ({ const Value t24592[] = {TX(1086), Value(2.0)}; invoke(t24591, NM(1066), SITE(16077), t24592, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24593 = a2_16258; ({ const Value t24594[] = {Value((num(get(T5_16253, NM(7), SITE(16078))) - 1.4)), Value(24.3)}; invoke(t24593, NM(1062), SITE(16079), t24594, uint32_t(2)); }); })});
(void)({ const Value t24595 = S37_16252; ({ const Value t24596[] = {TX(1366), Value((-20.0)), b_16259}; invoke(t24595, NM(1048), SITE(16080), t24596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24597 = S37_16252; ({ const Value t24598[] = {({ const Value t24599 = b_16259; ({ const Value t24600[] = {TX(1342), Value(3.0)}; invoke(t24599, NM(1066), SITE(16081), t24600, uint32_t(2)); }); }), ({ const Value t24601 = a2_16258; ({ const Value t24602[] = {TX(1114), Value(3.0)}; invoke(t24601, NM(1066), SITE(16082), t24602, uint32_t(2)); }); })}; invoke(t24597, NM(300), SITE(16083), t24598, uint32_t(2)); }); })});
(void)({ const double t24603 = 0.0; set(b_16259, NM(487), Value(t24603), SITE(16084)); t24603; });
(void)({ const Value t24604 = TX(70); set(b_16259, NM(144), t24604, SITE(16085)); t24604; });
(void)(co_await Each{({ const Value t24605 = S37_16252; ({ const Value t24606[] = {({ const Value t24607 = a2_16258; ({ const Value t24608[] = {Value((-1.0))}; invoke(t24607, NM(581), SITE(16086), t24608, uint32_t(1)); }); }), ({ const Value t24609 = b_16259; ({ const Value t24610[] = {Value((-1.0))}; invoke(t24609, NM(581), SITE(16087), t24610, uint32_t(1)); }); })}; invoke(t24605, NM(300), SITE(16088), t24606, uint32_t(2)); }); })});
co_return undefined;
}
Value w1564(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1564(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43313
static Sleeper g1575(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16281 = c[0]; 
Value k_16282 = (equal(get(get(S37_16281, NM(577), SITE(16178)), NM(79), SITE(16179)), TX(62)) ? TX(1019) : TX(1564)); Value o_16283 = ({ const Value t24746 = S37_16281; ({ const Value t24747[] = {TX(40), TX(13)}; invoke(t24746, NM(1064), SITE(16180), t24747, uint32_t(2)); }); }); Value d_16284 = ({ const Value t24748 = S37_16281; ({ const Value t24749[] = {TX(1465), o_16283, made(SHAPE(232), {Value(false)})}; invoke(t24748, NM(1065), SITE(16181), t24749, uint32_t(3)); }); }); Value l_16285 = ({ const Value t24750 = global(NM(175), SITE(16182)); ({ const Value t24751[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w1576, "", 2, {S37_16281, k_16282}, 2))}; invoke(t24750, NM(131), SITE(16183), t24751, uint32_t(2)); }); });
(void)({ const Value t24752 = o_16283; const Value t24754 = get(t24752, NM(7), SITE(16184)); const double t24755 = (num(t24754) - 6.0); set(t24752, NM(7), Value(t24755), SITE(16185)); t24755; });
(void)({ const Value t24756 = S37_16281; ({ const Value t24757[] = {k_16282, Value((-17.0)), element(l_16285, 0.0)}; invoke(t24756, NM(1048), SITE(16186), t24757, uint32_t(3)); }); });
(void)({ const Value t24758 = S37_16281; ({ const Value t24759[] = {k_16282, Value((-19.0)), element(l_16285, 3.0), Value(3.0)}; invoke(t24758, NM(1048), SITE(16187), t24759, uint32_t(4)); }); });
(void)({ const Value t24760 = S37_16281; ({ const Value t24761[] = {({ const Value t24762 = Value(function(w1577, "", 0, {S37_16281, k_16282, l_16285}, 0)); call(t24762, undefined, nullptr, uint32_t(0)); })}; invoke(t24760, NM(343), SITE(16188), t24761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24763 = S37_16281; ({ Arr* t24764 = array(2); t24764->push(({ const Value t24765 = o_16283; ({ const Value t24766[] = {Value((num(get(S37_16281, NM(7), SITE(16189))) - 3.0)), Value((num(get(G.Z_1493, NM(653), SITE(16190))) - 0.4)), made(SHAPE(229), {Value(0.8)})}; invoke(t24765, NM(1062), SITE(16191), t24766, uint32_t(3)); }); })); spread(t24764, ({ const Value t24767 = l_16285; ({ const Value t24768[] = {Value(function(w1578, "", 2, {S37_16281}, 2))}; invoke(t24767, NM(16), SITE(16192), t24768, uint32_t(1)); }); })); const Value t24764r = invoke(t24763, NM(300), SITE(16193), t24764->a, uint32_t(t24764->n)); keep(t24764); t24764r; }); })});
(void)({ const Value t24769[] = {S37_16281, d_16284, Value((-16.0))}; call(G.bark_1497, undefined, t24769, uint32_t(3)); });
(void)(co_await Each{({ const Value t24770 = o_16283; ({ const Value t24771[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t24770, NM(581), SITE(16194), t24771, uint32_t(2)); }); })});
co_return undefined;
}
Value w1575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43501
static Sleeper g1593(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16364 = c[0]; 
Value T5_16365 = ({ const Value t25137 = get(S37_16364, NM(1015), SITE(16426)); ({ const Value t25138[] = {S37_16364, get(S37_16364, NM(7), SITE(16427))}; invoke(t25137, NM(1100), SITE(16428), t25138, uint32_t(2)); }); });
if (!truthy(T5_16365)) {
co_return undefined;
}
Value a2_16366 = ({ const Value t25139 = S37_16364; ({ const Value t25140[] = {({ const Value t25141 = S37_16364; ({ const Value t25142[] = {TX(996), TX(1245), TX(1042)}; invoke(t25141, NM(1063), SITE(16429), t25142, uint32_t(3)); }); }), TX(13)}; invoke(t25139, NM(1064), SITE(16430), t25140, uint32_t(2)); }); }); Value b_16367 = ({ const Value t25143 = S37_16364; ({ const Value t25144[] = {TX(1219), TX(13)}; invoke(t25143, NM(1064), SITE(16431), t25144, uint32_t(2)); }); }); const Value t25146 = listOf(({ const Value t25145[] = {T5_16365}; call(G.seats_1481, undefined, t25145, uint32_t(1)); })); Value p_16368 = element(t25146, 0.0); Value q2_16369 = element(t25146, 1.0);
(void)({ const Value t25148 = ({ const Value t25147 = ({ 0.0; undefined; }); set(b_16367, NM(58), t25147, SITE(16432)); t25147; }); set(a2_16366, NM(58), t25148, SITE(16433)); t25148; });
(void)({ const Value t25149 = b_16367; const Value t25151 = get(t25149, NM(7), SITE(16434)); const double t25152 = (num(t25151) - 0.9); set(t25149, NM(7), Value(t25152), SITE(16435)); t25152; });
(void)(co_await Each{({ const Value t25153 = S37_16364; ({ const Value t25154[] = {({ const Value t25155 = a2_16366; ({ const Value t25156[] = {element(p_16368, 0.0), element(p_16368, 1.0), G.slow2_1487}; invoke(t25155, NM(1062), SITE(16436), t25156, uint32_t(3)); }); }), ({ const Value t25157 = b_16367; ({ const Value t25158[] = {element(q2_16369, 0.0), element(q2_16369, 1.0), G.slow2_1487}; invoke(t25157, NM(1062), SITE(16437), t25158, uint32_t(3)); }); })}; invoke(t25153, NM(300), SITE(16438), t25154, uint32_t(2)); }); })});
(void)({ const Value t25159 = element(p_16368, 2.0); set(a2_16366, NM(145), t25159, SITE(16439)); t25159; });
(void)({ const Value t25160 = element(q2_16369, 2.0); set(b_16367, NM(145), t25160, SITE(16440)); t25160; });
(void)({ const Value t25164 = ({ const Value t25163 = ({ const Value t25162 = ({ const Value t25161 = TX(1197); set(b_16367, NM(144), t25161, SITE(16441)); t25161; }); set(b_16367, NM(487), t25162, SITE(16442)); t25162; }); set(a2_16366, NM(144), t25163, SITE(16443)); t25163; }); set(a2_16366, NM(487), t25164, SITE(16444)); t25164; });
(void)(co_await Each{({ const Value t25165 = S37_16364; ({ const Value t25166[] = {({ const Value t25167 = a2_16366; ({ const Value t25168[] = {TX(1341), Value(8.0), made(SHAPE(140), {TX(1017)})}; invoke(t25167, NM(1066), SITE(16445), t25168, uint32_t(3)); }); }), ({ const Value t25169 = b_16367; ({ const Value t25170[] = {TX(1497), Value(8.0), made(SHAPE(140), {TX(1000)})}; invoke(t25169, NM(1066), SITE(16446), t25170, uint32_t(3)); }); })}; invoke(t25165, NM(300), SITE(16447), t25166, uint32_t(2)); }); })});
Value k_16370 = ({ const Value t25171 = S37_16364; ({ const Value t25172[] = {TX(1600), add(get(a2_16366, NM(7), SITE(16448)), Value(0.3)), Value((G.TZ_1447 - 0.1)), made(SHAPE(294), {Value(1.1)})}; invoke(t25171, NM(684), SITE(16449), t25172, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25173 = a2_16366; ({ const Value t25174[] = {TX(1342), Value(0.5), made(SHAPE(231), {Value(1.0)})}; invoke(t25173, NM(1066), SITE(16450), t25174, uint32_t(3)); }); })});
(void)({ const Value t25175 = S37_16364; ({ const Value t25176[] = {({ const Value t25177 = b_16367; ({ const Value t25178[] = {TX(1197), Value(6.0)}; invoke(t25177, NM(1066), SITE(16451), t25178, uint32_t(2)); }); })}; invoke(t25175, NM(343), SITE(16452), t25176, uint32_t(1)); }); });
double to2_16371 = ({ double t25179 = (num(element(get(S37_16364, NM(348), SITE(16453)), 1.0)) - 1.0); Jmin(t25179, (G.BIN_1450 + 4.5)); });
(void)(co_await Each{({ const Value t25180[] = {S37_16364, k_16370, Value(to2_16371), Value(0.0), Value(1.4)}; call(G.lob_6622, undefined, t25180, uint32_t(5)); })});
(void)({ const Value t25181 = S37_16364; ({ const Value t25182[] = {TX(1366), Value((-20.0)), b_16367}; invoke(t25181, NM(1048), SITE(16454), t25182, uint32_t(3)); }); });
(void)({ const double t25183 = 0.0; set(a2_16366, NM(487), Value(t25183), SITE(16455)); t25183; });
(void)({ const Value t25184 = S37_16364; ({ const Value t25185[] = {({ const Value t25186 = b_16367; ({ const Value t25187[] = {TX(1342), Value(6.0)}; invoke(t25186, NM(1066), SITE(16456), t25187, uint32_t(2)); }); })}; invoke(t25184, NM(343), SITE(16457), t25185, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25188 = a2_16366; ({ const Value t25189[] = {TX(1259), Value(1.6)}; invoke(t25188, NM(1066), SITE(16458), t25189, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25190 = a2_16366; ({ const Value t25191[] = {Value((to2_16371 - 0.3)), Value(24.3), G.slow2_1487}; invoke(t25190, NM(1062), SITE(16459), t25191, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25192 = a2_16366; ({ const Value t25193[] = {TX(212), Value(1.6)}; invoke(t25192, NM(1066), SITE(16460), t25193, uint32_t(2)); }); })});
(void)({ const bool t25194 = true; set(k_16370, NM(1070), Value(t25194), SITE(16461)); t25194; });
(void)({ const Value t25195 = TX(1017); set(a2_16366, NM(58), t25195, SITE(16462)); t25195; });
(void)(co_await Each{({ const Value t25196 = a2_16366; ({ const Value t25197[] = {Value((G.BIN_1450 - 0.2)), Value(24.2), G.slow2_1487}; invoke(t25196, NM(1062), SITE(16463), t25197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25198 = a2_16366; ({ const Value t25199[] = {TX(212), Value(1.6)}; invoke(t25198, NM(1066), SITE(16464), t25199, uint32_t(2)); }); })});
(void)({ const Value t25200 = ({ 0.0; undefined; }); set(a2_16366, NM(58), t25200, SITE(16465)); t25200; });
(void)(co_await Each{({ const Value t25201 = a2_16366; ({ const Value t25202[] = {TX(1138), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t25201, NM(1066), SITE(16466), t25202, uint32_t(3)); }); })});
(void)({ const double t25203 = 0.0; set(b_16367, NM(487), Value(t25203), SITE(16467)); t25203; });
(void)(co_await Each{({ const Value t25204 = S37_16364; ({ const Value t25205[] = {({ const Value t25206 = a2_16366; ({ const Value t25207[] = {Value(1.0), G.slow2_1487}; invoke(t25206, NM(581), SITE(16468), t25207, uint32_t(2)); }); }), ({ const Value t25208 = b_16367; ({ const Value t25209[] = {Value(1.0), G.slow2_1487}; invoke(t25208, NM(581), SITE(16469), t25209, uint32_t(2)); }); })}; invoke(t25204, NM(300), SITE(16470), t25205, uint32_t(2)); }); })});
co_return undefined;
}
Value w1593(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1593(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45368
Value w1684(const Call& c) { (void)c;   const Value S37_16641 = c.fn->held_()[0]; const Value p_16647 = c.fn->held_()[1];  Value a2_16648 = c[0]; Value i_16649 = c[1]; 
return ({ const Value t26943 = Value(function(w1685, "", 0, {S37_16641, i_16649, a2_16648, p_16647}, 0)); call(t26943, undefined, nullptr, uint32_t(0)); });
}
// function 45520
Value w1710(const Call& c) { (void)c;   const Value S37_16709 = c.fn->held_()[0];  Value a2_16717 = c[0]; 
return ({ const Value t27318 = a2_16717; ({ const Value t27319[] = {({ const Value t27320 = S37_16709; ({ const Value t27321[] = {TX(1010), TX(1056), TX(1055)}; invoke(t27320, NM(1063), SITE(17843), t27321, uint32_t(3)); }); }), Value(2.6)}; invoke(t27318, NM(1066), SITE(17844), t27319, uint32_t(2)); }); });
}
// find2 52128
Value f1848(double a2_18202, double b_18203, Value world_18196, double day17_18197, double el2_18198) { 
if ((({ double t30227 = f1847(a2_18202, world_18196, day17_18197, el2_18198); (t30227 * f1847(b_18203, world_18196, day17_18197, el2_18198)); }) > 0.0)) {
return null;
}
bool up6_18204 = (f1847(b_18203, world_18196, day17_18197, el2_18198) > 0.0);
{ double i_18205 = 0.0;
for (; (i_18205 < 24.0); (i_18205 = (i_18205 + 1.0))) {
{
double m3_18206 = (({ double t30229 = a2_18202; (t30229 + b_18203); }) / 2.0);
if (((f1847(m3_18206, world_18196, day17_18197, el2_18198) > 0.0) == up6_18204)) {
(void)(b_18203 = m3_18206);
} else {
(void)(a2_18202 = m3_18206);
}
}
} }
return Value((({ double t30230 = a2_18202; (t30230 + b_18203); }) / 2.0));
}
// function 55073
Value w1872(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18353 = c[0]; 
return ({ const Value t30619[] = {p2_18353, Value(0.04)}; call(G.spud_1838, undefined, t30619, uint32_t(2)); });
}
// function 55549
Value w1903(const Call& c) { Globals& G = *now_; (void)c;   const double side7_18452 = num(c.fn->held_()[0]); const double see3_18453 = num(c.fn->held_()[1]); const Value c2_18420 = c.fn->held_()[2]; const Value css12_18421 = c.fn->held_()[3]; const Value mixc17_18422 = c.fn->held_()[4]; const Value col_18435 = c.fn->held_()[5];  Value l_18540 = c[0]; Value o2_18541 = c[1]; 
double lit7_18542 = ({ double t31152 = ((side7_18452 * (truthy(o2_18541) ? 1.0 : (-1.0))) * 0.7); (t31152 + (truthy(o2_18541) ? (-0.55) : 0.45)); }); double al_18543 = ((std::fabs(lit7_18542) * 0.19) * see3_18453);
if (((al_18543 < 0.01) || !truthy(lengthOf(l_18540, SITE(20264))))) {
return undefined;
}
(void)({ const Value t31153 = c2_18420; invoke(t31153, NM(180), SITE(20265), nullptr, uint32_t(0)); });
for (Walk t31154(l_18540); t31154.next();) { Value p_18544 = t31154.now();
{
(void)f1896(p_18544, c2_18420);
(void)({ const Value t31155 = c2_18420; invoke(t31155, NM(185), SITE(20266), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31159 = ({ const Value t31156[] = {((lit7_18542 > 0.0) ? ({ const Value t31157[] = {col_18435, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc17_18422, undefined, t31157, uint32_t(3)); }) : ({ const Value t31158[] = {col_18435, G.BLACK6_1862, Value(0.5)}; call(mixc17_18422, undefined, t31158, uint32_t(3)); })), Value(Jmin(0.5, (al_18543 * 1.5)))}; call(css12_18421, undefined, t31156, uint32_t(2)); }); set(c2_18420, NM(27), t31159, SITE(20267)); t31159; });
(void)({ const Value t31160 = c2_18420; invoke(t31160, NM(182), SITE(20268), nullptr, uint32_t(0)); });
return undefined;
}
// function 56280
Value w1965(const Call& c) { (void)c;   const Value z_19003 = c.fn->held_()[0]; const Value w_19004 = c.fn->held_()[1]; const Value noise4_18976 = c.fn->held_()[2]; const Value sd_18980 = c.fn->held_()[3];  Value X_19007 = c[0]; 
return ({ Value t31870 = add(z_19003, w_19004); add(t31870, Value((0.16 * num(({ const Value t31869[] = {sd_18980, Value((1750.0 + double(i32(num(z_19003)) | i32(0.0)))), Value((num(X_19007) / 19.0))}; call(noise4_18976, undefined, t31869, uint32_t(3)); }))))); });
}
// parcels 59504
Value f2138(double n3_20630, Value z_20631, double i0_20632, double N8_20633, Value x02_20634, double dx_20635, Box* FARS2_20030, Value world_19902, Box* f3_19921, Box* Y_20060, Box* land2_19918, Box* RG_19914, Box* PX_19936, Value box10_19901, Box* right_19935, Box* seaNow_20025, Value rill_19981, Box* PY_19937, Box* c2_19900, Box* frost_19990, Box* L3_19957, Box* dry6_19991, Box* now4_19982, Box* doy_19946, Box* across3_20076, Box* tone3_20000, Box* carX_19931, Box* s2_19923, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* bare6_19948, Box* here3_19928, Box* snowy7_19989, Box* white2_19951, Box* ground5_19993, Box* w_19905, Box* sunX_19942, Box* airy2_19998, Value st4_19903) { Globals& G = *now_; 
Value z2_20636 = element(G.Z3_1965, (n3_20630 + 1.0));
if ((!truthy(z2_20636) || less(z2_20636, FARS2_20030->v, 0))) {
return undefined;
}
double W9_20637 = ((num(z_20631) * 0.42) + 26.0); double off4_20638 = (W9_20637 * num(({ const Value t35693[] = {get(world_19902, NM(137), SITE(23021)), Value(949.0), Value(n3_20630)}; call(G.hash_260, undefined, t35693, uint32_t(3)); }))); double a2_20639 = (std::floor((((i0_20632 * dx_20635) - off4_20638) / W9_20637)) - 1.0); double b_20640 = (std::ceil(((((i0_20632 + N8_20633) * dx_20635) - off4_20638) / W9_20637)) + 1.0); double dx2_20641 = ((G.STEP7_1966 * num(z2_20636)) / num(f3_19921->v));
{ double i_20647 = a2_20639;
for (; (i_20647 <= b_20640); (i_20647 = (i_20647 + 1.0))) {
{
double X_20648 = ((i_20647 * W9_20637) + off4_20638); const Value t35697 = listOf(({ const Value t35695 = world_19902; ({ const Value t35696[] = {Value(X_20648)}; invoke(t35695, NM(427), SITE(23022), t35696, uint32_t(1)); }); })); Value ka_20649 = element(t35697, 0.0); Value kb_20650 = element(t35697, 1.0); Value t_20651 = element(t35697, 2.0); Value R5_20652 = (less(({ const Value t35698[] = {get(world_19902, NM(137), SITE(23023)), Value(951.0), Value(i_20647), Value(n3_20630)}; call(G.hash_260, undefined, t35698, uint32_t(4)); }), t_20651, 0) ? kb_20650 : ka_20649); Value l_20653 = get(element(RG_19914->v, R5_20652), NM(998), SITE(23024));
if ((!truthy(lengthOf(l_20653, SITE(23025))) || ({ Value t35700 = ({ const Value t35699[] = {get(world_19902, NM(137), SITE(23026)), Value((950.0 + n3_20630)), Value(i_20647)}; call(G.hash_260, undefined, t35699, uint32_t(3)); }); less(t35700, get(element(RG_19914->v, R5_20652), NM(1449), SITE(23027)), 1); }))) {
continue;
}
double xb_20654 = (X_20648 + (W9_20637 * (less(({ const Value t35701[] = {get(world_19902, NM(137), SITE(23028)), Value(955.0), Value(i_20647), Value(n3_20630)}; call(G.hash_260, undefined, t35701, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_20655 = listed({f2364(Value(X_20648), z_20631, carX_19931, s2_19923, f3_19921, dz_19913), f2364(Value(xb_20654), z_20631, carX_19931, s2_19923, f3_19921, dz_19913), f2364(Value(xb_20654), z2_20636, carX_19931, s2_19923, f3_19921, dz_19913), f2364(Value(X_20648), z2_20636, carX_19931, s2_19923, f3_19921, dz_19913)});
if ((({ double t35703 = ({ Value t35702 = element(p_20655, 1.0); Jmax(num(t35702), num(element(p_20655, 2.0))); }); less(Value(t35703), get(box10_19901, NM(7), SITE(23029)), 0); }) || less(Value(({ Value t35704 = element(p_20655, 0.0); Jmin(num(t35704), num(element(p_20655, 3.0))); })), right_19935->v, 1))) {
continue;
}
if (truthy(({ const Value t35709 = ({ const Value t35705 = seaNow_20025->v; !truthy(t35705) ? t35705 : Value((less(f2140(X_20648, land2_19918, n3_20630, f3_19921, dx2_20641), Value(2.0), 0) || less(f2140(xb_20654, land2_19918, n3_20630, f3_19921, dx2_20641), Value(2.0), 0))); }); truthy(t35709) ? t35709 : ({ const Value t35708 = rill_19981; !truthy(t35708) ? t35708 : Value(((less(f2140(X_20648, land2_19918, n3_20630, f3_19921, dx2_20641), rill_19981, 0) || less(f2140(xb_20654, land2_19918, n3_20630, f3_19921, dx2_20641), rill_19981, 0)) || less(({ const Value t35706 = land2_19918->v; ({ const Value t35707[] = {Value(X_20648), z_20631}; invoke(t35706, NM(54), SITE(23030), t35707, uint32_t(2)); }); }), rill_19981, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t35721 = ({ Value t35711; t35711 = ({ const Value t35712 = get(land2_19918->v, NM(1418), SITE(23031)); if (t35712.none()) goto L35710; lengthOf(t35712, SITE(23032)); }); L35710: t35711; }); !truthy(t35721) ? t35721 : Value((((less(({ const Value t35713 = land2_19918->v; ({ const Value t35714[] = {Value(X_20648), z_20631}; invoke(t35713, NM(333), SITE(23033), t35714, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t35715 = land2_19918->v; ({ const Value t35716[] = {Value(xb_20654), z_20631}; invoke(t35715, NM(333), SITE(23034), t35716, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t35717 = land2_19918->v; ({ const Value t35718[] = {Value(((X_20648 + xb_20654) / 2.0)), z_20631}; invoke(t35717, NM(333), SITE(23035), t35718, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t35719 = land2_19918->v; ({ const Value t35720[] = {Value(((X_20648 + xb_20654) / 2.0)), z2_20636}; invoke(t35719, NM(333), SITE(23036), t35720, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_20656 = listed({f2139(Value(X_20648), dx_20635, i0_20632, N8_20633, Y_20060), f2139(Value(xb_20654), dx_20635, i0_20632, N8_20633, Y_20060), Value(f2365(f2140(xb_20654, land2_19918, n3_20630, f3_19921, dx2_20641), z2_20636, yh_19933, H0_19930, f3_19921, dz_19913)), Value(f2365(f2140(X_20648, land2_19918, n3_20630, f3_19921, dx2_20641), z2_20636, yh_19933, H0_19930, f3_19921, dz_19913))});
double open11_20657 = (({ double t35724 = ({ Value t35722 = element(y_20656, 2.0); (num(t35722) - num(element(y_20656, 1.0))); }); Jmax(t35724, ({ Value t35723 = element(y_20656, 3.0); (num(t35723) - num(element(y_20656, 0.0))); })); }) - 1.5);
if ((open11_20657 <= 0.0)) {
continue;
}
Value was_20658 = get(c2_19900->v, NM(30), SITE(23037));
(void)({ Value t35726 = c2_19900->v; ({ const double t35725 = (num(was_20658) * Jmin(1.0, (open11_20657 / 1.5))); set(t35726, NM(30), Value(t35725), SITE(23038)); t35725; }); });
Value q2_20659 = f2381(f2376(({ const Value t35727 = L3_19957->v; ({ const Value t35728[] = {({ const Value t35729[] = {get(get(world_19902, NM(79), SITE(23039)), NM(50), SITE(23040)), f2382(f2377(element(l_20653, double(i32(({ Value t35731 = ({ const Value t35730[] = {get(world_19902, NM(137), SITE(23041)), Value(952.0), Value(i_20647), Value(n3_20630)}; call(G.hash_260, undefined, t35730, uint32_t(4)); }); (num(t35731) * num(lengthOf(l_20653, SITE(23042)))); })) | i32(0.0))), doy_19946), world_19902, bare6_19948, doy_19946, here3_19928), doy_19946->v, ({ const Value t35732[] = {get(world_19902, NM(137), SITE(23043)), Value(956.0), Value(i_20647), Value(n3_20630)}; call(G.hash_260, undefined, t35732, uint32_t(4)); }), ({ const Value t35733[] = {get(world_19902, NM(137), SITE(23044)), Value(957.0), Value(i_20647), Value(n3_20630)}; call(G.hash_260, undefined, t35733, uint32_t(4)); })}; call(G.mown_836, undefined, t35729, uint32_t(5)); })}; invoke(t35727, NM(297), SITE(23045), t35728, uint32_t(1)); }); }), L3_19957), undefined, snowy7_19989, white2_19951);
if (less(get(L3_19957->v, NM(783), SITE(23046)), Value(0.002), 1)) {
(void)({ Value t35735 = c2_19900->v; ({ const Value t35734 = f2129(z_20631, q2_20659, Value(less(z_20631, Value(400.0), 2)), Value(0.85), ground5_19993, c2_19900, box10_19901, right_19935, L3_19957, w_19905, sunX_19942, airy2_19998, st4_19903, here3_19928); set(t35735, NM(27), t35734, SITE(23047)); t35734; }); });
} else {
(void)({ Value t35738 = c2_19900->v; ({ const Value t35737 = ({ const Value t35736[] = {f2385(z_20631, q2_20659, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), Value(0.85)}; call(G.css2_1896, undefined, t35736, uint32_t(2)); }); set(t35738, NM(27), t35737, SITE(23048)); t35737; }); });
}
(void)({ const Value t35739 = c2_19900->v; invoke(t35739, NM(180), SITE(23049), nullptr, uint32_t(0)); });
(void)({ const Value t35740 = c2_19900->v; ({ const Value t35741[] = {element(p_20655, 0.0), add(element(y_20656, 0.0), Value(0.5))}; invoke(t35740, NM(187), SITE(23050), t35741, uint32_t(2)); }); });
(void)({ const Value t35742 = c2_19900->v; ({ const Value t35743[] = {Value((num(({ Value t35744 = element(p_20655, 0.0); add(t35744, element(p_20655, 1.0)); })) / 2.0)), add(f2139(Value(((X_20648 + xb_20654) / 2.0)), dx_20635, i0_20632, N8_20633, Y_20060), Value(0.5))}; invoke(t35742, NM(186), SITE(23051), t35743, uint32_t(2)); }); });
(void)({ const Value t35745 = c2_19900->v; ({ const Value t35746[] = {element(p_20655, 1.0), add(element(y_20656, 1.0), Value(0.5))}; invoke(t35745, NM(186), SITE(23052), t35746, uint32_t(2)); }); });
(void)({ const Value t35747 = c2_19900->v; ({ const Value t35748[] = {element(p_20655, 2.0), Value(({ Value t35749 = element(y_20656, 1.0); Jmax(num(t35749), num(element(y_20656, 2.0))); }))}; invoke(t35747, NM(186), SITE(23053), t35748, uint32_t(2)); }); });
(void)({ const Value t35750 = c2_19900->v; ({ const Value t35751[] = {element(p_20655, 3.0), Value(({ Value t35752 = element(y_20656, 0.0); Jmax(num(t35752), num(element(y_20656, 3.0))); }))}; invoke(t35750, NM(186), SITE(23054), t35751, uint32_t(2)); }); });
(void)({ const Value t35753[] = {Value(function(w2141, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t35753, uint32_t(1)); });
if (((less(z_20631, Value(500.0), 0) && !truthy(get(element(RG_19914->v, R5_20652), NM(1448), SITE(23055)))) && less(({ const Value t35754[] = {get(world_19902, NM(137), SITE(23056)), Value(953.0), Value(i_20647), Value(n3_20630)}; call(G.hash_260, undefined, t35754, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t35755 = c2_19900->v; invoke(t35755, NM(180), SITE(23057), nullptr, uint32_t(0)); });
{ double e_20660 = 1.0;
for (; (e_20660 < 7.0); (e_20660 = (e_20660 + 1.0))) {
{
double u_20661 = (e_20660 / 7.0);
(void)({ const Value t35757 = c2_19900->v; ({ const Value t35758[] = {({ const Value t35759[] = {element(p_20655, 0.0), element(p_20655, 1.0), Value(u_20661)}; call(G.mix3_257, undefined, t35759, uint32_t(3)); }), add(f2139(({ const Value t35760[] = {Value(X_20648), Value(xb_20654), Value(u_20661)}; call(G.mix3_257, undefined, t35760, uint32_t(3)); }), dx_20635, i0_20632, N8_20633, Y_20060), Value(1.0))}; invoke(t35757, NM(187), SITE(23058), t35758, uint32_t(2)); }); });
(void)({ const Value t35761 = c2_19900->v; ({ const Value t35762[] = {({ const Value t35763[] = {element(p_20655, 3.0), element(p_20655, 2.0), Value(u_20661)}; call(G.mix3_257, undefined, t35763, uint32_t(3)); }), Value(({ Value t35765 = element(y_20656, 0.0); Jmax(num(t35765), num(({ const Value t35764[] = {element(y_20656, 3.0), element(y_20656, 2.0), Value(u_20661)}; call(G.mix3_257, undefined, t35764, uint32_t(3)); }))); }))}; invoke(t35761, NM(186), SITE(23059), t35762, uint32_t(2)); }); });
}
} }
(void)({ Value t35769 = c2_19900->v; ({ const Value t35768 = ({ const Value t35766[] = {({ const Value t35767[] = {q2_20659, get(L3_19957->v, NM(79), SITE(23060)), Value(0.6)}; call(G.mixc2_1897, undefined, t35767, uint32_t(3)); }), Value(0.5)}; call(G.css2_1896, undefined, t35766, uint32_t(2)); }); set(t35769, NM(179), t35768, SITE(23061)); t35768; }); });
(void)({ const double t35770 = 0.7; set(c2_19900->v, NM(183), Value(t35770), SITE(23062)); t35770; });
(void)({ const Value t35771 = c2_19900->v; invoke(t35771, NM(184), SITE(23063), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35772 = was_20658; set(c2_19900->v, NM(30), t35772, SITE(23064)); t35772; });
}
} }
return undefined;
}
// function 59686
Value w2156(const Call& c) { (void)c;   const Value FRONT3_20043 = c.fn->held_()[0]; const double mid5_20759 = num(c.fn->held_()[1]); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20757 = c.fn->held_()[3]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19902 = c.fn->held_()[6]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_20788 = c[0]; 
return (truthy(({ const bool t36089 = less(q2_20788, Value(0.0), 3); !t36089 ? Value(t36089) : f2152(q2_20788, FRONT3_20043); })) ? f2155(q2_20788, mid5_20759, land2_19918, b_20757, PX_19936, PY_19937, world_19902, FRONT3_20043, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930) : null);
}
// put7 60161
Value f2197(Value pick6_21078, Value col_21079, double al_21080, double from3_21081, Box* c2_19900, Value l_21049, Value name_21050, Box* WX_19958, Value line_2_21059, Value move__21058) { Globals& G = *now_; if (missing(from3_21081)) from3_21081 = 0.0; 
if ((al_21080 < 0.02)) {
return undefined;
}
bool any2_21082 = false;
(void)({ const Value t36830 = c2_19900->v; invoke(t36830, NM(180), SITE(23644), nullptr, uint32_t(0)); });
{ double i_21083 = 0.0;
for (; ({ double t36832 = i_21083; less(Value(t36832), lengthOf(l_21049, SITE(23645)), 0); }); (void)(i_21083 = (i_21083 + 5.0))) {
{
Value T6_21084 = element(l_21049, (i_21083 + 3.0));
if (less(T6_21084, Value((28.0 + from3_21081)), 0)) {
continue;
}
Value w2_21085 = ({ const Value t36833[] = {name_21050, element(l_21049, i_21083)}; call(G.workOf_442, undefined, t36833, uint32_t(2)); });
if (!truthy(w2_21085)) {
return undefined;
}
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36834 = WX_19958->v; ({ const Value t36835[] = {element(l_21049, (i_21083 + 1.0)), element(l_21049, (i_21083 + 4.0)), name_21050}; invoke(t36834, NM(465), SITE(23646), t36835, uint32_t(3)); }); }));
}
for (Walk t36836(({ const Value t36837[] = {w2_21085}; call(pick6_21078, undefined, t36837, uint32_t(1)); })); t36836.next();) { Value q2_21086 = t36836.now();
{
Value X_21087 = element(l_21049, (i_21083 + 1.0)); Value Y2_21088 = element(l_21049, (i_21083 + 2.0));
(void)(any2_21082 = true);
if (equal(get(c2_19900->v, NM(339), SITE(23647)), Value(true))) {
{
(void)({ const Value t36838 = c2_19900->v; ({ const Value t36839[] = {q2_21086, X_21087, Y2_21088, T6_21084, Value(1.0), G.BEND_2011}; invoke(t36838, NM(1379), SITE(23648), t36839, uint32_t(6)); }); });
continue;
}
}
{ double e_21089 = 0.0;
for (; ({ double t36841 = e_21089; less(Value(t36841), lengthOf(q2_21086, SITE(23649)), 0); }); (e_21089 = (e_21089 + 1.0))) {
{
Value y_21090 = element(element(q2_21086, e_21089), 1.0); Value x_21091 = add(X_21087, Value((num(({ Value t36842 = element(element(q2_21086, e_21089), 0.0); add(t36842, Value(((num(G.BEND_2011) * num(y_21090)) * num(y_21090)))); })) * num(T6_21084))));
if (truthy(e_21089)) { (void)({ const Value t36843 = line_2_21059; ({ const Value t36844[] = {c2_19900->v, x_21091, Value((num(Y2_21088) - (num(y_21090) * num(T6_21084))))}; invoke(t36843, NM(237), SITE(23650), t36844, uint32_t(3)); }); });
 } else { (void)({ const Value t36845 = move__21058; ({ const Value t36846[] = {c2_19900->v, x_21091, Value((num(Y2_21088) - (num(y_21090) * num(T6_21084))))}; invoke(t36845, NM(237), SITE(23651), t36846, uint32_t(3)); }); });
 }
}
} }
(void)(any2_21082 = true);
}
}
}
} }
if (any2_21082) {
{
(void)({ Value t36850 = c2_19900->v; ({ const Value t36849 = ({ const Value t36847[] = {col_21079, ({ const Value t36848[] = {Value(al_21080)}; call(G.clamp4_256, undefined, t36848, uint32_t(1)); })}; call(G.css2_1896, undefined, t36847, uint32_t(2)); }); set(t36850, NM(27), t36849, SITE(23652)); t36849; }); });
(void)({ const Value t36851[] = {Value(function(w2198, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36851, uint32_t(1)); });
}
}
return undefined;
}
// function 67866
Value w2630(const Call& c) { (void)c;   const Value d_23829 = c.fn->held_()[0];  Value i_23832 = c[0]; 
return Value(less(element(d_23829, i_23832), Value(0.03), 1));
}
// rider5 73663
Value f2742(Value P15_24521, double roll4_24522, Value o_24523, Value tint4_24524, Value load_24525) { 

(void)f2743(M_PI, ({ const Value t44507[] = {get(o_24523, NM(98), SITE(28402))}; call(tint4_24524, undefined, t44507, uint32_t(1)); }), roll4_24522, P15_24521, tint4_24524);
(void)({ Value t44509; t44509 = ({ const Value t44510 = load_24525; if (t44510.none()) goto L44508; ({ const Value t44511[] = {P15_24521}; call(t44510, undefined, t44511, uint32_t(1)); }); }); L44508: t44509; });
(void)({ const Value t44512 = P15_24521; ({ const Value t44513[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t44514[] = {get(o_24523, NM(92), SITE(28403))}; call(tint4_24524, undefined, t44514, uint32_t(1)); })}; invoke(t44512, NM(275), SITE(28404), t44513, uint32_t(2)); }); });
(void)f2743(0.0, ({ const Value t44515[] = {get(o_24523, NM(98), SITE(28405))}; call(tint4_24524, undefined, t44515, uint32_t(1)); }), roll4_24522, P15_24521, tint4_24524);
(void)({ const Value t44516 = P15_24521; ({ const Value t44517[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t44518[] = {get(o_24523, NM(92), SITE(28406))}; call(tint4_24524, undefined, t44518, uint32_t(1)); }), Value((0.09 * num(get(P15_24521, NM(265), SITE(28407)))))}; invoke(t44516, NM(276), SITE(28408), t44517, uint32_t(3)); }); });
(void)({ const Value t44519 = P15_24521; ({ const Value t44520[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t44521[] = {get(o_24523, NM(90), SITE(28409))}; call(tint4_24524, undefined, t44521, uint32_t(1)); })}; invoke(t44519, NM(262), SITE(28410), t44520, uint32_t(4)); }); });
(void)({ const Value t44522 = P15_24521; ({ const Value t44523[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t44524[] = {({ const Value t44525 = get(o_24523, NM(162), SITE(28411)); truthy(t44525) ? t44525 : TX(2046); })}; call(tint4_24524, undefined, t44524, uint32_t(1)); }), Value(false)}; invoke(t44522, NM(275), SITE(28412), t44523, uint32_t(3)); }); });
return undefined;
}
// file 73943
Value f2760(Value K_24673, Value q2_24674, Value T5_24675, Value kind3_24676, Value n3_24677, double gap3_24678, double v_24679, double far7_24680, Value o_24681) { Globals& G = *now_; if (missing(o_24681)) o_24681 = Value(object()); 
double u_24682 = Jmod(num(({ double t44846 = ((num(get(K_24673, NM(154), SITE(28576))) * v_24679) / far7_24680); add(Value(t44846), ({ const Value t44844 = T5_24675; ({ const Value t44845[] = {Value(33.0)}; invoke(t44844, NM(158), SITE(28577), t44845, uint32_t(1)); }); })); })), 2.0); double dir_24683 = ((u_24682 < 1.0) ? 1.0 : (-1.0)); double a2_24684 = ((((u_24682 < 1.0) ? u_24682 : (2.0 - u_24682)) * far7_24680) - (far7_24680 / 2.0));
{ double j_24685 = 0.0;
for (; less(Value(j_24685), n3_24677, 0); (j_24685 = (j_24685 + 1.0))) {
{
double X_24686 = ({ Value t44851 = add(get(q2_24674, NM(78), SITE(28578)), Value(a2_24684)); (num(t44851) - ({ double t44850 = ((dir_24683 * j_24685) * gap3_24678); (t44850 * (1.0 + (0.2 * (num(({ const Value t44848 = T5_24675; ({ const Value t44849[] = {Value((50.0 + j_24685))}; invoke(t44848, NM(158), SITE(28579), t44849, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_24687 = ({ Value t44854 = get(q2_24674, NM(139), SITE(28580)); add(t44854, Value((1.2 * (num(({ const Value t44852 = T5_24675; ({ const Value t44853[] = {Value((60.0 + j_24685))}; invoke(t44852, NM(158), SITE(28581), t44853, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t44855[] = {K_24673, Value(X_24686), z_24687}; call(G.sees_2439, undefined, t44855, uint32_t(3)); }))) {
(void)({ const Value t44856 = K_24673; ({ const Value t44857[] = {(truthy(({ const Value t44859 = global(NM(175), SITE(28583)); ({ const Value t44860[] = {kind3_24676}; invoke(t44859, NM(1504), SITE(28584), t44860, uint32_t(1)); }); })) ? element(kind3_24676, ({ double t44858 = j_24685; Jmin(t44858, (num(lengthOf(kind3_24676, SITE(28582))) - 1.0)); })) : kind3_24676), Value(X_24686), z_24687, ({ Obj* t44861 = object(5); t44861->put(NM(145), Value(dir_24683)); t44861->put(NM(142), Value(({ double t44862 = (num(get(K_24673, NM(154), SITE(28585))) * v_24679); (t44862 + (j_24685 * 1.7)); }))); t44861->put(NM(362), get(o_24681, NM(362), SITE(28586))); t44861->put(NM(909), Value(({ double t44863 = (num(get(K_24673, NM(154), SITE(28587))) * 2.0); (t44863 + j_24685); }))); copyInto(t44861, ({ const Value t44869 = ({ Value t44865; t44865 = ({ const Value t44866 = o_24681; const Value t44867 = get(t44866, NM(1105), SITE(28588)); if (t44867.none()) goto L44864; ({ const Value t44868[] = {Value(j_24685)}; call(t44867, t44866, t44868, uint32_t(1)); }); }); L44864: t44865; }); truthy(t44869) ? t44869 : Value(object()); })); Value{t44861}; })}; invoke(t44856, NM(1087), SITE(28589), t44857, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_24674, NM(78), SITE(28590)), Value(a2_24684)), Value(dir_24683)});
}
// jag 75519
double f2799(double q2_24936, Value K_24879, Value n3_24880, Value i0_24882) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t45509[] = {get(get(K_24879, NM(150), SITE(28961)), NM(137), SITE(28962)), add(Value(1810.0), n3_24880), add(i0_24882, Value(q2_24936))}; call(G.hash_260, undefined, t45509, uint32_t(3)); }))));
}
// function 77145
Value w2878(const Call& c) { (void)c;   const Value c2_25464 = c.fn->held_()[0]; const Value q2_25520 = c.fn->held_()[1]; const double a2_25518 = num(c.fn->held_()[2]);  Value p_25521 = c[0]; Value i_25522 = c[1]; 
return ({ const Value t46577 = c2_25464; const Value t46578 = element(t46577, (truthy(i_25522) ? TX(116) : TX(117))); ({ const Value t46579[] = {element(p_25521, 0.0), Value(({ Value t46582 = element(p_25521, 1.0); (num(t46582) - (({ double t46581 = (truthy(({ const Value t46580 = i_25522; !truthy(t46580) ? t46580 : Value(less(i_25522, Value((num(lengthOf(q2_25520, SITE(29636))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t46581 * Jmin(num(element(p_25521, 3.0)), 11.0)); }) * a2_25518)); }))}; call(t46578, t46577, t46579, uint32_t(2)); }); });
}
// function 78872
Value w2920(const Call& c) { (void)c;     Value e_25865 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_25865) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_25865) * 0.2))), Value(1.24)})});
}
// skyline3 79414
Value w2948(const Call& c) { Globals& G = *now_; (void)c;     Value K_26155 = c[0]; Value z_26156 = c[1]; Value i0_26157 = c[2]; Value N8_26158 = c[3]; Value x02_26159 = c[4]; Value dx_26160 = c[5]; Value SP_26161 = c[6]; Value Y_26162 = c[7]; 
const Value t47971 = K_26155; needObject(t47971); Value c2_26163 = get(t47971, NM(160), SITE(30463)); Value L3_26164 = get(t47971, NM(192), SITE(30464)); Value css12_26165 = get(t47971, NM(263), SITE(30465)); Value mixc17_26166 = get(t47971, NM(264), SITE(30466)); Value tone3_26167 = get(t47971, NM(313), SITE(30467)); Value sd_26168 = get(get(K_26155, NM(150), SITE(30468)), NM(137), SITE(30469)); double G17_26169 = (less(z_26156, Value(1500.0), 1) ? 46.0 : (less(z_26156, Value(600.0), 1) ? 44.0 : 40.0)); double m3_26170 = ({ Value t47972 = get(K_26155, NM(202), SITE(30470)); (num(t47972) / num(add(z_26156, get(K_26155, NM(314), SITE(30471))))); }); Value q0_26171 = ({ const Value t47973 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t47974[] = {Value(function(w2949, "", 1, {css12_26165, mixc17_26166, tone3_26167, z_26156, L3_26164}, 2))}; invoke(t47973, NM(16), SITE(30472), t47974, uint32_t(1)); }); }); Value ink2_26172 = ({ const Value t47975[] = {get(K_26155, NM(49), SITE(30473)), Value((0.4 * (1.0 - num(({ const Value t47976 = K_26155; ({ const Value t47977[] = {z_26156}; invoke(t47976, NM(319), SITE(30474), t47977, uint32_t(1)); }); })))))}; call(css12_26165, undefined, t47975, uint32_t(2)); });
(void)({ const double t47978 = 0.7; set(c2_26163, NM(183), Value(t47978), SITE(30475)); t47978; });
{ Box* i_26174 = box(Value((std::floor(((num(i0_26157) * num(dx_26160)) / G17_26169)) - 1.0)));
for (bool t47979 = false;; t47979 = true) { if (t47979) { i_26174 = box(i_26174->v); (i_26174->v = Value((num(i_26174->v) + 1.0)));
 } if (!({ Value t47980 = i_26174->v; less(t47980, Value((std::ceil(((num(add(i0_26157, N8_26158)) * num(dx_26160)) / G17_26169)) + 1.0)), 2); })) break;
{
double X_26176 = (num(i_26174->v) * G17_26169); double on13_26177 = ({ Value t47985 = ({ const Value t47981 = get(K_26155, NM(150), SITE(30476)); ({ const Value t47982[] = {Value(X_26176), Value(function(w2951, "", 1, {}, 2))}; invoke(t47981, NM(329), SITE(30477), t47982, uint32_t(2)); }); }); (num(t47985) * (0.35 + (0.65 * num(({ const Value t47983[] = {({ const Value t47984[] = {sd_26168, add(Value(2341.0), z_26156), Value((X_26176 / 900.0))}; call(G.noise_261, undefined, t47984, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_259, undefined, t47983, uint32_t(3)); }))))); });
if (((on13_26177 < 0.12) || less(f2950(0.0, sd_26168, z_26156, i_26174), Value(0.82), 1))) {
continue;
}
double h4_26178 = (({ double t47987 = (16.0 + (40.0 * num(f2950(1.0, sd_26168, z_26156, i_26174)))); (t47987 + ({ double t47986 = (less(z_26156, Value(600.0), 1) ? 190.0 : 70.0); (t47986 * Jpow(num(f2950(2.0, sd_26168, z_26156, i_26174)), 4.0)); })); }) * on13_26177); double w_26179 = (16.0 + (18.0 * num(f2950(3.0, sd_26168, z_26156, i_26174)))); Value x_26180 = ({ const Value t47988 = K_26155; ({ const Value t47989[] = {Value(X_26176), z_26156}; invoke(t47988, NM(323), SITE(30478), t47989, uint32_t(2)); }); }); Value y_26181 = add(element(Y_26162, ({ const Value t47990[] = {Value(Jround(((num(x_26180) - num(x02_26159)) / num(SP_26161)))), Value(0.0), Value((num(N8_26158) - 1.0))}; call(G.clamp4_256, undefined, t47990, uint32_t(3)); })), Value(2.0));
if ((((less(x_26180, get(K_26155, NM(327), SITE(30479)), 1) || ({ Value t47991 = add(x_26180, Value((w_26179 * m3_26170))); less(t47991, get(get(K_26155, NM(113), SITE(30480)), NM(7), SITE(30481)), 0); })) || ((h4_26178 * m3_26170) < 2.0)) || (less(({ const Value t47992 = get(K_26155, NM(79), SITE(30482)); ({ const Value t47993[] = {Value(X_26176), z_26156}; invoke(t47992, NM(54), SITE(30483), t47993, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t47994 = get(K_26155, NM(150), SITE(30484)); ({ const Value t47995[] = {Value(X_26176)}; invoke(t47994, NM(42), SITE(30485), t47995, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t47996[] = {K_26155, glue({TX(1597), z_26156, TX(129), i_26174->v}), x_26180, y_26181, Value(m3_26170), listed({Value(((-3.0) / m3_26170)), Value((h4_26178 + (3.0 / m3_26170))), Value((w_26179 + (3.0 / m3_26170))), Value((3.0 / m3_26170))}), Value(function(w2952, "", 1, {q0_26171, y_26181, Value(h4_26178), Value(m3_26170), x_26180, Value(w_26179), ink2_26172, sd_26168, Value(reinterpret_cast<uint64_t>(i_26174), 0), z_26156, L3_26164, css12_26165}, 2)), Value(function(w2953, "", 0, {}, 2))}; call(G.kept4_1952, undefined, t47996, uint32_t(8)); });
}
} }
return undefined;
}
// function 79817
Value w2983(const Call& c) { Globals& G = *now_; (void)c;   const Value r_26481 = c.fn->held_()[0]; Box* i_26479 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G17_26472 = num(c.fn->held_()[2]); const double X_26480 = num(c.fn->held_()[3]);  Value K2_26487 = c[0]; Value P15_26488 = c[1]; 
(void)({ const double t48725 = 0.9; set(get(K2_26487, NM(160), SITE(30831)), NM(183), Value(t48725), SITE(30832)); t48725; });
(void)({ Value t48727 = ({ const Value t48726[] = {K2_26487}; call(G.near6_2510, undefined, t48726, uint32_t(1)); }); f2966(K2_26487, P15_26488, r_26481, t48727, num(i_26479->v), G17_26472, X_26480); });
return undefined;
}
// cityblock 81318
Value f3013(Value K_26765, Value P15_26766, Value r_26767, Value mat5_26768, Value i_26769, Value W9_26770, Value X_26771) { Globals& G = *now_; 
const Value t49248 = K_26765; needObject(t49248); Value L3_26772 = get(t49248, NM(192), SITE(31109)); Value c2_26773 = get(t49248, NM(160), SITE(31110)); Value town2_26774 = ({ const Value t49249 = get(K_26765, NM(218), SITE(31111)); ({ const Value t49250[] = {Value(function(w3014, "", 1, {X_26771}, 2))}; invoke(t49249, NM(381), SITE(31112), t49250, uint32_t(1)); }); }); Value named_26775 = (truthy(town2_26774) ? ({ const Value t49252 = ({ const Value t49251[] = {get(K_26765, NM(150), SITE(31113)), town2_26774, W9_26770, Value(5.0), Value(6.0)}; call(G.once_432, undefined, t49251, uint32_t(5)); }); ({ const Value t49253[] = {i_26769}; invoke(t49252, NM(383), SITE(31114), t49253, uint32_t(1)); }); }) : Value((-1.0))); Value u_26776 = (equal(named_26775, Value(4.0)) ? Value(0.6) : (less(named_26775, Value(0.0), 3) ? Value(0.1) : ({ const Value t49254[] = {Value(function(w3015, "", 1, {K_26765}, 2)), i_26769}; call(G.lot_2649, undefined, t49254, uint32_t(2)); }))); double w_26777 = (num(W9_26770) - 2.4);

if (less(u_26776, Value(0.28), 0)) {
{
double fl_26802 = (9.0 + double(i32((num(({ const Value t49255[] = {Value(2.0)}; call(r_26767, undefined, t49255, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_26803 = (3.4 + (fl_26802 * 3.3)); Value wall5_26804 = ({ const Value t49256[] = {({ Value t49258 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t49258, double(i32((num(({ const Value t49257[] = {Value(3.0)}; call(r_26767, undefined, t49257, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26768, undefined, t49256, uint32_t(1)); });
(void)({ const Value t49259 = P15_26766; ({ const Value t49260[] = {Value(0.0), Value(0.0), Value(w_26777), Value(h4_26803), wall5_26804}; invoke(t49259, NM(113), SITE(31115), t49260, uint32_t(5)); }); });
(void)f3017(0.0, w_26777, 4.0, i_26769, P15_26766, K_26765, L3_26772, mat5_26768);
(void)f3016(0.4, 3.6, (w_26777 - 0.8), (h4_26803 - 4.0), 7.0, fl_26802, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_26769, c2_26773, P15_26766, K_26765, L3_26772);
if (less(named_26775, Value(0.0), 3)) {
{
(void)({ const Value t49261 = P15_26766; ({ const Value t49262[] = {Value((w_26777 * 0.3)), Value(h4_26803), Value((w_26777 * 0.4)), Value(2.6), wall5_26804}; invoke(t49261, NM(113), SITE(31116), t49262, uint32_t(5)); }); });
(void)({ const Value t49263 = P15_26766; ({ const Value t49264[] = {Value((w_26777 * 0.1)), Value((h4_26803 + 2.6)), Value((w_26777 * 0.8)), Value(2.4), ({ const Value t49265[] = {({ Value t49267 = G.STRONG_2427; element(t49267, double(i32((num(({ const Value t49266[] = {Value(5.0)}; call(r_26767, undefined, t49266, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_26768, undefined, t49265, uint32_t(1)); })}; invoke(t49263, NM(113), SITE(31117), t49264, uint32_t(5)); }); });
(void)({ const Value t49268 = P15_26766; ({ const Value t49269[] = {element(listed({TX(2101), TX(2102), TX(2103), TX(2104)}), named_26775), Value((w_26777 / 2.0)), Value((h4_26803 + 3.1)), Value(1.5), ({ const Value t49270 = K_26765; ({ const Value t49271[] = {G.WHITE15_2622, Value(0.95)}; invoke(t49270, NM(263), SITE(31118), t49271, uint32_t(2)); }); })}; invoke(t49268, NM(39), SITE(31119), t49269, uint32_t(5)); }); });
if (less(get(L3_26772, NM(224), SITE(31120)), Value(0.01), 1)) {
(void)({ const Value t49272[] = {K_26765, ({ const Value t49273 = P15_26766; ({ const Value t49274[] = {Value((w_26777 / 2.0))}; invoke(t49273, NM(114), SITE(31121), t49274, uint32_t(1)); }); }), ({ const Value t49275 = P15_26766; ({ const Value t49276[] = {Value((h4_26803 + 3.8))}; invoke(t49275, NM(271), SITE(31122), t49276, uint32_t(1)); }); }), Value((9.0 * num(get(P15_26766, NM(265), SITE(31123))))), G.WARM16_2623, Value((0.3 * num(get(L3_26772, NM(224), SITE(31124)))))}; call(G.glow3_2514, undefined, t49272, uint32_t(6)); });
}
}
} else {
(void)({ const Value t49277 = P15_26766; ({ const Value t49278[] = {listed({listed({listed({Value((w_26777 / 2.0)), Value(h4_26803)}), listed({Value((w_26777 / 2.0)), Value((h4_26803 + 9.0))})})}), ({ const Value t49279[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_26768, undefined, t49279, uint32_t(1)); }), Value(1.2)}; invoke(t49277, NM(276), SITE(31125), t49278, uint32_t(3)); }); });
}
}
} else {
if (less(u_26776, Value(0.46), 0)) {
{
double h4_26805 = (46.0 + (40.0 * num(({ const Value t49280[] = {Value(2.0)}; call(r_26767, undefined, t49280, uint32_t(1)); })))); Value glass3_26806 = ({ const Value t49281[] = {({ Value t49283 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t49283, double(i32((num(({ const Value t49282[] = {Value(3.0)}; call(r_26767, undefined, t49282, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26768, undefined, t49281, uint32_t(1)); });
(void)({ const Value t49284 = P15_26766; ({ const Value t49285[] = {Value((-0.6)), Value(0.0), Value((w_26777 + 1.2)), Value(5.0), ({ const Value t49286[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_26768, undefined, t49286, uint32_t(1)); })}; invoke(t49284, NM(113), SITE(31126), t49285, uint32_t(5)); }); });
(void)f3017((-0.4), (w_26777 + 0.8), 3.0, i_26769, P15_26766, K_26765, L3_26772, mat5_26768);
(void)({ const Value t49287 = P15_26766; ({ const Value t49288[] = {(less(({ const Value t49289[] = {Value(4.0)}; call(r_26767, undefined, t49289, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_26805)}), listed({Value((w_26777 * 0.55)), Value((h4_26805 + 5.0))}), listed({Value((w_26777 - 1.0)), Value(h4_26805)}), listed({Value((w_26777 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_26805)}), listed({Value((w_26777 - 1.0)), Value((h4_26805 + 7.0))}), listed({Value((w_26777 - 1.0)), Value(5.0)})})), glass3_26806}; invoke(t49287, NM(275), SITE(31127), t49288, uint32_t(2)); }); });
(void)f3016(1.4, 5.4, (w_26777 - 2.8), (h4_26805 - 7.0), 6.0, double(i32((h4_26805 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_26769, c2_26773, P15_26766, K_26765, L3_26772);
(void)({ const Value t49290 = P15_26766; ({ const Value t49291[] = {({ const Value t49292 = global(NM(175), SITE(31128)); ({ const Value t49293[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3018, "", 2, {Value(w_26777), Value(h4_26805)}, 2))}; invoke(t49292, NM(131), SITE(31129), t49293, uint32_t(2)); }); }), ({ const Value t49294 = K_26765; ({ const Value t49295[] = {get(K_26765, NM(49), SITE(31130)), Value(0.22)}; invoke(t49294, NM(263), SITE(31131), t49295, uint32_t(2)); }); }), Value(0.7)}; invoke(t49290, NM(276), SITE(31132), t49291, uint32_t(3)); }); });
}
} else {
if (less(u_26776, Value(0.66), 0)) {
{
Value wall5_26809 = ({ const Value t49296[] = {({ Value t49298 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t49298, double(i32((num(({ const Value t49297[] = {Value(2.0)}; call(r_26767, undefined, t49297, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26768, undefined, t49296, uint32_t(1)); }); Value rim4_26810 = ({ const Value t49299[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_26768, undefined, t49299, uint32_t(1)); }); double h4_26811 = 13.4;
(void)({ const Value t49300 = P15_26766; ({ const Value t49301[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_26811)}), listed({Value((w_26777 - 3.0)), Value(h4_26811)}), listed({Value(w_26777), Value(h4_26811), Value(w_26777), Value((h4_26811 - 3.0))}), listed({Value(w_26777), Value(0.0)})}), wall5_26809}; invoke(t49300, NM(513), SITE(31133), t49301, uint32_t(2)); }); });
(void)f3017(0.0, w_26777, 4.0, i_26769, P15_26766, K_26765, L3_26772, mat5_26768);
{ double f3_26812 = 1.0;
for (; (f3_26812 < 4.0); (f3_26812 = (f3_26812 + 1.0))) {
{
(void)({ const Value t49303 = P15_26766; ({ const Value t49304[] = {Value((-0.3)), Value(((f3_26812 * 3.3) + 0.2)), Value((w_26777 + 0.5)), Value(0.4), rim4_26810, Value(false)}; invoke(t49303, NM(113), SITE(31134), t49304, uint32_t(6)); }); });
(void)({ double t49305 = ((f3_26812 * 3.3) + 0.8); Value t49306 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3016(0.6, t49305, (w_26777 - 1.4), 2.5, 7.0, 1.0, t49306, (20.0 + f3_26812), i_26769, c2_26773, P15_26766, K_26765, L3_26772); });
}
} }
(void)({ const Value t49307 = P15_26766; ({ const Value t49308[] = {Value((w_26777 * 0.36)), Value(h4_26811), Value((w_26777 * 0.22)), Value(3.4), wall5_26809}; invoke(t49307, NM(113), SITE(31135), t49308, uint32_t(5)); }); });
(void)({ const Value t49309 = P15_26766; ({ const Value t49310[] = {listed({listed({listed({Value((w_26777 * 0.47)), Value((h4_26811 + 3.4))}), listed({Value((w_26777 * 0.47)), Value((h4_26811 + 7.0))})})}), ({ const Value t49311[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_26768, undefined, t49311, uint32_t(1)); }), Value(1.2)}; invoke(t49309, NM(276), SITE(31136), t49310, uint32_t(3)); }); });
if (equal(named_26775, Value(4.0))) {
(void)({ const Value t49312 = P15_26766; ({ const Value t49313[] = {TX(2105), Value((w_26777 * 0.47)), Value((h4_26811 + 1.0)), Value(1.0), ({ const Value t49314 = K_26765; ({ const Value t49315[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t49314, NM(263), SITE(31137), t49315, uint32_t(2)); }); })}; invoke(t49312, NM(39), SITE(31138), t49313, uint32_t(5)); }); });
}
}
} else {
if (less(u_26776, Value(0.82), 0)) {
{
{ double e_26813 = 0.0;
for (; (e_26813 < 3.0); (e_26813 = (e_26813 + 1.0))) {
{
double a2_26814 = (e_26813 * 7.2); Value q2_26815 = ({ Value t49318 = G.STRONG_2427; element(t49318, double(i32((num(({ const Value t49317[] = {Value((10.0 + e_26813))}; call(r_26767, undefined, t49317, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t49319 = P15_26766; ({ const Value t49320[] = {Value(a2_26814), Value(0.1), Value(6.2), Value(2.6), ({ const Value t49321[] = {q2_26815}; call(mat5_26768, undefined, t49321, uint32_t(1)); })}; invoke(t49319, NM(113), SITE(31139), t49320, uint32_t(5)); }); });
if (less(get(P15_26766, NM(265), SITE(31140)), Value(4.0), 1)) {
(void)({ const Value t49322 = P15_26766; ({ const Value t49323[] = {({ const Value t49324 = global(NM(175), SITE(31141)); ({ const Value t49325[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3019, "", 2, {Value(a2_26814)}, 2))}; invoke(t49324, NM(131), SITE(31142), t49325, uint32_t(2)); }); }), ({ const Value t49326[] = {K_26765, Value(0.13)}; call(G.shade6_2629, undefined, t49326, uint32_t(2)); }), Value(0.6)}; invoke(t49322, NM(276), SITE(31143), t49323, uint32_t(3)); }); });
}
(void)({ const Value t49327 = P15_26766; ({ const Value t49328[] = {Value((a2_26814 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t49329 = K_26765; ({ const Value t49330[] = {({ const Value t49331 = K_26765; ({ const Value t49332[] = {({ const Value t49333 = L3_26772; ({ const Value t49334[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t49333, NM(297), SITE(31144), t49334, uint32_t(1)); }); }), G.WARM16_2623, Value((0.75 * num(get(L3_26772, NM(224), SITE(31145)))))}; invoke(t49331, NM(264), SITE(31146), t49332, uint32_t(3)); }); })}; invoke(t49329, NM(263), SITE(31147), t49330, uint32_t(1)); }); })}; invoke(t49327, NM(113), SITE(31148), t49328, uint32_t(5)); }); });
(void)({ const Value t49335 = P15_26766; ({ const Value t49336[] = {listed({listed({Value((a2_26814 + 0.3)), Value(2.2)}), listed({Value(a2_26814), Value(2.9)}), listed({Value((a2_26814 + 3.9)), Value(2.9)}), listed({Value((a2_26814 + 3.7)), Value(2.2)})}), ({ const Value t49337[] = {({ Value t49339 = G.STRONG_2427; element(t49339, double(i32((num(({ const Value t49338[] = {Value((20.0 + e_26813))}; call(r_26767, undefined, t49338, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26768, undefined, t49337, uint32_t(1)); })}; invoke(t49335, NM(275), SITE(31149), t49336, uint32_t(2)); }); });
(void)({ const Value t49340 = P15_26766; ({ const Value t49341[] = {Value((a2_26814 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t49342[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_26768, undefined, t49342, uint32_t(1)); })}; invoke(t49340, NM(113), SITE(31150), t49341, uint32_t(5)); }); });
(void)({ const Value t49343 = P15_26766; ({ const Value t49344[] = {({ Value t49345 = listed({TX(2106), TX(2107), TX(2108), TX(2109), TX(2110), TX(2111)}); element(t49345, Jmod(double(i32(num(add(i_26769, Value(e_26813)))) & i32(255.0)), 6.0)); }), Value((a2_26814 + 3.1)), Value(2.82), Value(0.5), ({ const Value t49346 = K_26765; ({ const Value t49347[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t49346, NM(263), SITE(31151), t49347, uint32_t(2)); }); })}; invoke(t49343, NM(39), SITE(31152), t49344, uint32_t(5)); }); });
if ((less(({ const Value t49348[] = {Value((30.0 + e_26813))}; call(r_26767, undefined, t49348, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t49349[] = {K_26765, add(i_26769, Value(e_26813))}; call(G.day10_2419, undefined, t49349, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t49350 = K_26765; ({ const Value t49351[] = {add(add(X_26771, Value(a2_26814)), Value(1.8)), Value(60.0), ({ Obj* t49352 = object(2); copyInto(t49352, ({ const Value t49353 = K_26765; ({ const Value t49354[] = {add(i_26769, Value(e_26813))}; invoke(t49353, NM(379), SITE(31153), t49354, uint32_t(1)); }); })); t49352->put(NM(145), Value((truthy(double(i32(e_26813) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t49352}; })}; invoke(t49350, NM(157), SITE(31154), t49351, uint32_t(3)); }); });
}
}
} }
(void)({ Value t49357 = add(add(X_26771, Value(w_26777)), Value(0.6)); Value t49358 = ({ 0.0; undefined; }); f2757(K_26765, TX(2059), t49357, Value(61.0), Value(8.0), i_26769, mat5_26768, t49358, ({ const Value t49355 = P15_26766; ({ const Value t49356[] = {Value(0.0)}; invoke(t49355, NM(271), SITE(31155), t49356, uint32_t(1)); }); })); });
}
} else {
if (less(u_26776, Value(0.93), 0)) {
{
double fl_26818 = (5.0 + double(i32((num(({ const Value t49359[] = {Value(2.0)}; call(r_26767, undefined, t49359, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall5_26819 = ({ const Value t49360[] = {({ Value t49362 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t49362, double(i32((num(({ const Value t49361[] = {Value(3.0)}; call(r_26767, undefined, t49361, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26768, undefined, t49360, uint32_t(1)); });
(void)({ const Value t49363 = P15_26766; ({ const Value t49364[] = {Value(0.0), Value(0.0), Value(w_26777), Value(((fl_26818 * 3.0) + 0.4)), wall5_26819}; invoke(t49363, NM(113), SITE(31156), t49364, uint32_t(5)); }); });
(void)f3016(0.5, 0.4, (w_26777 - 1.0), (fl_26818 * 3.0), 6.0, fl_26818, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_26769, c2_26773, P15_26766, K_26765, L3_26772);
{ double f3_26820 = 0.0;
for (; (f3_26820 < fl_26818); (f3_26820 = (f3_26820 + 1.0))) {
{
(void)({ const Value t49366 = P15_26766; ({ const Value t49367[] = {Value(0.4), Value(((f3_26820 * 3.0) + 0.3)), Value((w_26777 * 0.4)), Value(0.9), ({ const Value t49368[] = {({ Value t49370 = G.STRONG_2427; element(t49370, double(i32((num(({ const Value t49369[] = {Value(4.0)}; call(r_26767, undefined, t49369, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26768, undefined, t49368, uint32_t(1)); }), Value(less(get(P15_26766, NM(265), SITE(31157)), Value(4.0), 1))}; invoke(t49366, NM(113), SITE(31158), t49367, uint32_t(6)); }); });
(void)({ const Value t49371 = P15_26766; ({ const Value t49372[] = {Value((w_26777 * 0.56)), Value(((f3_26820 * 3.0) + 0.3)), Value((w_26777 * 0.4)), Value(0.9), ({ const Value t49373[] = {({ Value t49375 = G.STRONG_2427; element(t49375, double(i32((num(({ const Value t49374[] = {Value(4.0)}; call(r_26767, undefined, t49374, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26768, undefined, t49373, uint32_t(1)); }), Value(less(get(P15_26766, NM(265), SITE(31159)), Value(4.0), 1))}; invoke(t49371, NM(113), SITE(31160), t49372, uint32_t(6)); }); });
}
} }
{ double e_26821 = 0.0;
for (; (e_26821 < 4.0); (e_26821 = (e_26821 + 1.0))) {
(void)({ const Value t49377 = P15_26766; ({ const Value t49378[] = {listed({listed({listed({Value((w_26777 * (0.1 + (0.24 * e_26821)))), Value(((fl_26818 * 3.0) + 0.4))}), listed({Value((w_26777 * (0.1 + (0.24 * e_26821)))), Value(((fl_26818 * 3.0) + 1.6))})})}), ({ const Value t49379[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_26768, undefined, t49379, uint32_t(1)); }), Value(1.0)}; invoke(t49377, NM(276), SITE(31161), t49378, uint32_t(3)); }); });
} }
}
} else {
for (Walk t49380(listed({Value(4.0), Value(12.0), Value(19.0)})); t49380.next();) { Value a2_26822 = t49380.now();
(void)({ Value t49384 = (equal(a2_26822, Value(12.0)) ? TX(2059) : TX(2060)); Value t49385 = add(X_26771, a2_26822); double t49386 = (8.0 + (2.0 * num(({ const Value t49381[] = {a2_26822}; call(r_26767, undefined, t49381, uint32_t(1)); })))); Value t49387 = add(i_26769, a2_26822); Value t49388 = ({ 0.0; undefined; }); f2757(K_26765, t49384, t49385, Value(61.0), Value(t49386), t49387, mat5_26768, t49388, ({ const Value t49382 = P15_26766; ({ const Value t49383[] = {Value(0.0)}; invoke(t49382, NM(271), SITE(31162), t49383, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3013(const Call& c) { (void)c;  return Value(f3013(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// at15 87121
Value f3067(double n3_27317, Value f3_27318, Value K_27310, Value o_27311, Value z_27312, Value H6_27313) { 
return f2544(K_27310, o_27311, z_27312, H6_27313, n3_27317, Value(function(w3068, "", 4, {f3_27318}, 2)));
}
// function 87143
Value w3072(const Call& c) { Globals& G = *now_; (void)c;   const Value o_27311 = c.fn->held_()[0]; const double id_27315 = num(c.fn->held_()[1]); const Value L3_27314 = c.fn->held_()[2]; const Value z_27312 = c.fn->held_()[3]; const Value K_27310 = c.fn->held_()[4];  Value c2_27333 = c[0]; Value dim15_27334 = c[1]; Value put7_27335 = c[2]; 
if (equal(get(o_27311, NM(164), SITE(31817)), TX(2128))) {
(void)({ const Value t50417[] = {G.SWOOSH_2803, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_27315, 3.0)), Value(false)}; call(put7_27335, undefined, t50417, uint32_t(3)); });
} else {
if (equal(get(o_27311, NM(164), SITE(31818)), TX(1039))) {
{
(void)({ const Value t50418[] = {G.CONE_2805, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_27335, undefined, t50418, uint32_t(2)); });
(void)({ const Value t50419 = c2_27333; invoke(t50419, NM(180), SITE(31819), nullptr, uint32_t(0)); });
(void)({ const Value t50420 = c2_27333; ({ const Value t50421[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU43_2746)}; invoke(t50420, NM(196), SITE(31820), t50421, uint32_t(5)); }); });
(void)({ const Value t50423 = ({ const Value t50422[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_27334, undefined, t50422, uint32_t(1)); }); set(c2_27333, NM(27), t50423, SITE(31821)); t50423; });
(void)({ const Value t50424 = c2_27333; invoke(t50424, NM(182), SITE(31822), nullptr, uint32_t(0)); });
(void)({ const Value t50425 = c2_27333; invoke(t50425, NM(184), SITE(31823), nullptr, uint32_t(0)); });
(void)({ const Value t50426[] = {G.AWNING_2804, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_27335, undefined, t50426, uint32_t(2)); });
}
}
}
if ((less(get(L3_27314, NM(224), SITE(31824)), Value(0.01), 1) && equal(get(o_27311, NM(164), SITE(31825)), TX(2129)))) {
{
double px3_27336 = ({ double t50427 = (1.6 * num(add(z_27312, get(K_27310, NM(314), SITE(31826))))); (t50427 / num(get(K_27310, NM(202), SITE(31827)))); });
(void)({ const Value t50430 = ({ const Value t50428 = K_27310; ({ const Value t50429[] = {G.WARM17_2748, Value((0.9 * num(get(L3_27314, NM(224), SITE(31828)))))}; invoke(t50428, NM(263), SITE(31829), t50429, uint32_t(2)); }); }); set(c2_27333, NM(27), t50430, SITE(31830)); t50430; });
{ double x_27337 = (-4.0);
for (; (x_27337 <= 4.0); (void)(x_27337 = (x_27337 + 0.8))) {
(void)({ const Value t50432 = c2_27333; ({ const Value t50433[] = {Value(x_27337), Value(2.62), Value(px3_27336), Value(px3_27336)}; invoke(t50432, NM(46), SITE(31831), t50433, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// p 88030
Value f3128(double x_27860, double y_27861, Value a2_27854, double k_27857) { 
return listed({add(a2_27854, Value((x_27860 * k_27857))), Value((y_27861 * k_27857))});
}
// locksFor 90914
Value f3147(Value t_28039, Value kind3_28040) { Globals& G = *now_; 
Value l_28041 = Value(array()); Value n3_28042 = ({ const Value t52110 = get(t_28039, NM(65), SITE(32655)); truthy(t52110) ? t52110 : TX(2); });
if (equal(kind3_28040, TX(349))) {
{
(void)({ const Value t52111 = l_28041; ({ const Value t52112[] = {({ const Value t52113[] = {add(TX(290), Value(Jround(num(get(t_28039, NM(78), SITE(32656)))))), ({ const Value t52114[] = {Value((({ Value t52115 = get(t_28039, NM(78), SITE(32657)); (num(t52115) - (3.0 * G.ROOM9_2918)); }) + 14.0)), Value(4.0)}; call(G.row3_2924, undefined, t52114, uint32_t(2)); }), Value(1.0), TX(349), n3_28042}; call(G.lock_2925, undefined, t52113, uint32_t(5)); }), ({ const Value t52116[] = {add(TX(2174), Value(Jround(num(get(t_28039, NM(78), SITE(32658)))))), ({ const Value t52117[] = {Value((({ Value t52118 = get(t_28039, NM(76), SITE(32659)); (num(t52118) - G.ROOM9_2918); }) - 14.0)), Value(4.0)}; call(G.row3_2924, undefined, t52117, uint32_t(2)); }), Value((-1.0)), TX(349), n3_28042}; call(G.lock_2925, undefined, t52116, uint32_t(5)); })}; invoke(t52111, NM(2), SITE(32660), t52112, uint32_t(2)); }); });
return l_28041;
}
}
Value H6_28043 = get(t_28039, NM(77), SITE(32661));
(void)({ const Value t52119 = l_28041; ({ const Value t52120[] = {({ const Value t52121[] = {add(TX(325), Value(Jround(num(get(t_28039, NM(78), SITE(32662)))))), ({ const Value t52122[] = {add(get(t_28039, NM(78), SITE(32663)), Value(12.0)), Value(4.0)}; call(G.row3_2924, undefined, t52122, uint32_t(2)); }), Value(1.0), TX(1845), n3_28042, made(SHAPE(483), {element(H6_28043, 0.0)})}; call(G.lock_2925, undefined, t52121, uint32_t(6)); })}; invoke(t52119, NM(2), SITE(32664), t52120, uint32_t(1)); }); });
{ double i_28044 = 1.0;
for (; ({ double t52124 = i_28044; less(Value(t52124), lengthOf(H6_28043, SITE(32665)), 0); }); (i_28044 = (i_28044 + 1.0))) {
if (({ bool t52125 = equal(get(element(H6_28043, (i_28044 - 1.0)), NM(57), SITE(32666)), TX(1868)); !(t52125 == equal(get(element(H6_28043, i_28044), NM(57), SITE(32667)), TX(1868))); })) {
{
double m3_28045 = (num(({ Value t52126 = get(element(H6_28043, (i_28044 - 1.0)), NM(127), SITE(32668)); add(t52126, get(element(H6_28043, i_28044), NM(126), SITE(32669))); })) / 2.0);
(void)({ const Value t52127 = l_28041; ({ const Value t52128[] = {({ const Value t52129[] = {add(TX(2175), Value(Jround(m3_28045))), ({ const Value t52130[] = {Value((m3_28045 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2924, undefined, t52130, uint32_t(3)); }), Value(0.0), TX(1702), n3_28042, made(SHAPE(484), {element(H6_28043, i_28044), element(H6_28043, (i_28044 - 1.0))})}; call(G.lock_2925, undefined, t52129, uint32_t(6)); })}; invoke(t52127, NM(2), SITE(32670), t52128, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t52131 = l_28041; ({ const Value t52132[] = {({ const Value t52133[] = {add(TX(17), Value(Jround(num(get(t_28039, NM(78), SITE(32671)))))), ({ const Value t52134[] = {Value(({ double t52135 = (num(get(t_28039, NM(76), SITE(32672))) - 12.0); (t52135 - G.CHAMBER_2921); })), Value(4.0)}; call(G.row3_2924, undefined, t52134, uint32_t(2)); }), Value((-1.0)), TX(1845), n3_28042, made(SHAPE(483), {({ const Value t52136 = H6_28043; ({ const Value t52137[] = {Value((-1.0))}; invoke(t52136, NM(54), SITE(32673), t52137, uint32_t(1)); }); })})}; call(G.lock_2925, undefined, t52133, uint32_t(6)); })}; invoke(t52131, NM(2), SITE(32674), t52132, uint32_t(1)); }); });
return l_28041;
}
// airLevel 90963
Value f3148(Value w_28046, Value s2_28047, Value still12_28048) { Globals& G = *now_; 
Value q2_28049 = ({ const Value t52138[] = {w_28046, s2_28047}; call(G.lockAt_2927, undefined, t52138, uint32_t(2)); });
if (!truthy(q2_28049)) {
return Value((truthy(still12_28048) ? (truthy(({ const Value t52139[] = {w_28046, s2_28047}; call(still12_28048, undefined, t52139, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_28050 = ({ const Value t52140[] = {w_28046, q2_28049}; call(G.lockState_2935, undefined, t52140, uint32_t(2)); }); const Value t52142 = listOf(({ const Value t52141[] = {q2_28049}; call(G.ends3_2930, undefined, t52141, uint32_t(1)); })); Value lo_28051 = element(t52142, 0.0); Value hi_28052 = element(t52142, 1.0); Value i_28054 = ({ const Value t52143[] = {q2_28049, s2_28047}; call(G.roomAt_2931, undefined, t52143, uint32_t(2)); });
Value p_28055 = f3149(i_28054, lo_28051, q2_28049, hi_28052, S37_28050);
{ double k_28057 = 0.0;
for (; ({ double t52145 = k_28057; less(Value(t52145), lengthOf(get(q2_28049, NM(1622), SITE(32675)), SITE(32676)), 0); }); (k_28057 = (k_28057 + 1.0))) {
{
double d_28058 = (num(s2_28047) - num(({ Value t52146 = get(q2_28049, NM(1622), SITE(32677)); element(t52146, k_28057); })));
if (((std::fabs(d_28058) < 5.0) && less(({ Value t52147 = get(S37_28050, NM(143), SITE(32678)); element(t52147, k_28057); }), Value(0.0), 1))) {
(void)(p_28055 = ({ const Value t52148[] = {p_28055, ({ const Value t52149[] = {f3149(Value((k_28057 - 1.0)), lo_28051, q2_28049, hi_28052, S37_28050), f3149(Value(k_28057), lo_28051, q2_28049, hi_28052, S37_28050), ({ const Value t52150[] = {Value((0.5 + (d_28058 / 10.0)))}; call(G.clamp4_256, undefined, t52150, uint32_t(1)); })}; call(G.mix3_257, undefined, t52149, uint32_t(3)); }), ({ Value t52151 = get(S37_28050, NM(143), SITE(32679)); element(t52151, k_28057); })}; call(G.mix3_257, undefined, t52148, uint32_t(3)); }));
}
}
} }
return p_28055;
}
// function 93224
Value w3246(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28680 = c.fn->held_()[0]; const Value seen2_28688 = c.fn->held_()[1]; const Value at15_28692 = c.fn->held_()[2]; const Value K_28678 = c.fn->held_()[3]; const Value Q6_28679 = c.fn->held_()[4]; const Value U2_28693 = c.fn->held_()[5]; const Value thing2_28690 = c.fn->held_()[6]; const Value busy3_28685 = c.fn->held_()[7]; const Value time_28683 = c.fn->held_()[8]; const Value c2_28681 = c.fn->held_()[9]; const Value row7_28691 = c.fn->held_()[10];  Value i_28764 = c[0]; Value r_28765 = c[1]; 
double X_28766 = (num(({ Value t53774 = add(i_28764, Value(0.5)); add(t53774, Value((0.5 * (num(({ const Value t53773[] = {Value(1.0)}; call(r_28765, undefined, t53773, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_28767 = ({ const Value t53775[] = {Value(0.0)}; call(r_28765, undefined, t53775, uint32_t(1)); }); double z_28768 = (52.0 + (3.0 * num(({ const Value t53776[] = {Value(2.0)}; call(r_28765, undefined, t53776, uint32_t(1)); })))); double sd_28769 = std::floor((num(({ const Value t53777[] = {Value(3.0)}; call(r_28765, undefined, t53777, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_28680, NM(467), SITE(33821)))) {
{
double g_28770 = Jmod((Jmod(num(i_28764), 24.0) + 24.0), 24.0); double C6_28771 = (num(add(i_28764, Value(0.5))) * 9.0);
if (truthy(({ const Value t53779 = ({ const Value t53778 = get(st4_28680, NM(34), SITE(33822)); !truthy(t53778) ? t53778 : Value((g_28770 > 9.0)); }); !truthy(t53779) ? t53779 : Value((g_28770 < 13.0)); }))) {
{
if (((g_28770 == 11.0) && f3234(Value(C6_28771), Value(54.0), Value(16.0), K_28678, Q6_28679))) {
(void)f3243(Value(54.0), Value(function(w3247, "", 0, {K_28678, Q6_28679, U2_28693, st4_28680, Value(C6_28771), r_28765, i_28764}, 2)), row7_28691);
}
return undefined;
}
}
if (truthy(double(i32(num(i_28764)) & i32(1.0)))) {
{
Value own9_28772 = ({ const Value t53780[] = {st4_28680, get(Q6_28679, NM(137), SITE(33823)), i_28764}; call(G.landmark_3012, undefined, t53780, uint32_t(3)); });
if (truthy(({ const Value t53782 = ({ const Value t53781 = own9_28772; truthy(t53781) ? t53781 : Value(less(q2_28767, get(st4_28680, NM(61), SITE(33824)), 0)); }); !truthy(t53782) ? t53782 : Value(f3234(Value(C6_28771), Value(z_28768), Value(6.0), K_28678, Q6_28679)); }))) {
{
Value it_28773 = ({ const Value t53785 = own9_28772; truthy(t53785) ? t53785 : ({ const Value t53783[] = {st4_28680, ({ const Value t53784[] = {Value(4.0)}; call(r_28765, undefined, t53784, uint32_t(1)); })}; call(G.pickItem_3013, undefined, t53783, uint32_t(2)); }); });
(void)f3243(Value(z_28768), Value(function(w3248, "", 0, {K_28678, Q6_28679, U2_28693, it_28773, Value(C6_28771), Value(z_28768), r_28765, i_28764}, 2)), row7_28691);
return undefined;
}
}
}
}
}
}
if (!f3234(Value(X_28766), Value(z_28768), undefined, K_28678, Q6_28679)) {
return undefined;
}
if (less(q2_28767, get(st4_28680, NM(250), SITE(33825)), 0)) {
(void)f3243(Value(z_28768), Value(function(w3249, "", 0, {st4_28680, thing2_28690, Value(X_28766), Value(z_28768), Value(sd_28769), seen2_28688, K_28678, Q6_28679}, 2)), row7_28691);
} else {
if ((less(q2_28767, add(get(st4_28680, NM(250), SITE(33826)), Value(0.1)), 0) && !equal(get(Q6_28679, NM(57), SITE(33827)), TX(1868)))) {
(void)f3243(Value(z_28768), Value(function(w3250, "", 0, {thing2_28690, Value(X_28766), Value(z_28768), Value(sd_28769), seen2_28688, K_28678, Q6_28679}, 2)), row7_28691);
} else {
if (truthy(({ const bool t53786 = less(q2_28767, add(get(st4_28680, NM(250), SITE(33828)), Value(0.18)), 0); !t53786 ? Value(t53786) : get(st4_28680, NM(1556), SITE(33829)); }))) {
(void)f3243(Value(z_28768), Value(function(w3251, "", 0, {Value(X_28766), K_28678, Q6_28679, Value(z_28768), r_28765, busy3_28685}, 2)), row7_28691);
} else {
if (truthy(({ const bool t53787 = less(q2_28767, add(get(st4_28680, NM(250), SITE(33830)), Value(0.24)), 0); !t53787 ? Value(t53787) : get(st4_28680, NM(1556), SITE(33831)); }))) {
(void)f3243(Value(z_28768), Value(function(w3252, "", 0, {thing2_28690, Value(X_28766), Value(z_28768), Value(sd_28769), seen2_28688, K_28678, Q6_28679}, 2)), row7_28691);
} else {
if (truthy(({ const bool t53788 = less(q2_28767, add(get(st4_28680, NM(250), SITE(33832)), Value(0.27)), 0); !t53788 ? Value(t53788) : get(st4_28680, NM(1037), SITE(33833)); }))) {
(void)f3243(Value(z_28768), Value(function(w3253, "", 0, {thing2_28690, Value(X_28766), Value(z_28768), busy3_28685, time_28683, r_28765, K_28678, seen2_28688, Q6_28679}, 2)), row7_28691);
} else {
if (truthy(({ const bool t53789 = less(q2_28767, add(get(st4_28680, NM(250), SITE(33834)), Value(0.3)), 0); !t53789 ? Value(t53789) : get(st4_28680, NM(1037), SITE(33835)); }))) {
(void)f3243(Value(z_28768), Value(function(w3254, "", 0, {thing2_28690, Value(X_28766), Value(z_28768), K_28678, c2_28681, time_28683, Q6_28679, seen2_28688}, 2)), row7_28691);
}
}
}
}
}
}
if ((less(({ const Value t53790[] = {Value(20.0)}; call(r_28765, undefined, t53790, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_28679, NM(57), SITE(33836)), TX(1868)))) {
(void)f3243(Value(43.0), Value(function(w3255, "", 0, {seen2_28688, Value(X_28766), thing2_28690, r_28765, busy3_28685, K_28678, i_28764, Q6_28679}, 2)), row7_28691);
}
return undefined;
}
// crane 93895
Value f3326(Value K_29200, Value Q6_29201, double z_29202, double H6_29203) { Globals& G = *now_; 
if (truthy(get(K_29200, NM(1632), SITE(34459)))) {
{
(void)({ const Value t54944 = K_29200; ({ const Value t54945[] = {TX(2230), made(SHAPE(506), {Value(z_29202), Value(H6_29203)})}; invoke(t54944, NM(1632), SITE(34460), t54945, uint32_t(2)); }); });
return undefined;
}
}
const Value t54946 = K_29200; needObject(t54946); Value c2_29204 = get(t54946, NM(160), SITE(34461)); Value f3_29205 = get(t54946, NM(202), SITE(34462)); Value dz_29206 = get(t54946, NM(314), SITE(34463)); Value time_29207 = get(t54946, NM(154), SITE(34464)); double m3_29208 = (num(f3_29205) / num(add(Value(z_29202), dz_29206))); const Value t54948 = listOf(({ const Value t54947[] = {K_29200, Value(z_29202), Value(40.0)}; call(G.span3_3019, undefined, t54947, uint32_t(3)); })); Value x02_29209 = element(t54948, 0.0); Value x12_29210 = element(t54948, 1.0); double a2_29211 = Jmax(num(x02_29209), num(add(({ const Value t54949 = Q6_29201; ({ const Value t54950[] = {Value(z_29202)}; invoke(t54949, NM(126), SITE(34465), t54950, uint32_t(1)); }); }), Value(4.0)))); double b_29212 = Jmin(num(x12_29210), (num(({ const Value t54951 = Q6_29201; ({ const Value t54952[] = {Value(z_29202)}; invoke(t54951, NM(127), SITE(34466), t54952, uint32_t(1)); }); })) - 4.0));
if ((b_29212 <= a2_29211)) {
return undefined;
}

(void)({ const Value t54953 = f3328(listed({Value(146.0), Value(148.0), Value(148.0)}), K_29200); set(c2_29204, NM(179), t54953, SITE(34467)); t54953; });
(void)({ const double t54954 = Jmax(1.4, (1.5 * m3_29208)); set(c2_29204, NM(183), Value(t54954), SITE(34468)); t54954; });
(void)({ const Value t54955 = c2_29204; invoke(t54955, NM(180), SITE(34469), nullptr, uint32_t(0)); });
(void)({ const Value t54956 = c2_29204; ({ const Value t54957[] = {({ const Value t54958 = K_29200; ({ const Value t54959[] = {Value(a2_29211), Value(z_29202)}; invoke(t54958, NM(323), SITE(34470), t54959, uint32_t(2)); }); }), f3327(a2_29211, H6_29203, K_29200, Q6_29201, z_29202)}; invoke(t54956, NM(187), SITE(34471), t54957, uint32_t(2)); }); });
(void)({ const Value t54960 = c2_29204; ({ const Value t54961[] = {({ const Value t54962 = K_29200; ({ const Value t54963[] = {Value(b_29212), Value(z_29202)}; invoke(t54962, NM(323), SITE(34472), t54963, uint32_t(2)); }); }), f3327(b_29212, H6_29203, K_29200, Q6_29201, z_29202)}; invoke(t54960, NM(186), SITE(34473), t54961, uint32_t(2)); }); });
{ double X_29219 = (std::ceil((a2_29211 / 64.0)) * 64.0);
for (; (X_29219 < b_29212); (void)(X_29219 = (X_29219 + 64.0))) {
{
(void)({ const Value t54965 = c2_29204; ({ const Value t54966[] = {({ const Value t54967 = K_29200; ({ const Value t54968[] = {Value(X_29219), Value(z_29202)}; invoke(t54967, NM(323), SITE(34474), t54968, uint32_t(2)); }); }), f3327(X_29219, H6_29203, K_29200, Q6_29201, z_29202)}; invoke(t54965, NM(187), SITE(34475), t54966, uint32_t(2)); }); });
(void)({ const Value t54969 = c2_29204; ({ const Value t54970[] = {({ const Value t54971 = K_29200; ({ const Value t54972[] = {Value(X_29219), Value(z_29202)}; invoke(t54971, NM(323), SITE(34476), t54972, uint32_t(2)); }); }), f3327(X_29219, 0.0, K_29200, Q6_29201, z_29202)}; invoke(t54969, NM(186), SITE(34477), t54970, uint32_t(2)); }); });
}
} }
(void)({ const Value t54973 = c2_29204; invoke(t54973, NM(184), SITE(34478), nullptr, uint32_t(0)); });
double G17_29215 = 230.0;
{ double i_29220 = std::floor((num(x02_29209) / G17_29215));
for (; ({ double t54975 = i_29220; (t54975 <= std::ceil((num(x12_29210) / G17_29215))); }); (i_29220 = (i_29220 + 1.0))) {
{
Value r_29221 = ({ const Value t54976[] = {get(Q6_29201, NM(137), SITE(34479)), Value(7670.0), Value(double(i32(z_29202) | i32(0.0))), Value(i_29220)}; call(G.hash_260, undefined, t54976, uint32_t(4)); }); double u_29222 = std::sin(({ double t54977 = (num(time_29207) * 0.07); (t54977 + (num(r_29221) * 20.0)); })); double X_29223 = (((i_29220 + 0.5) * G17_29215) + (74.0 * u_29222)); double drop4_29224 = (H6_29203 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t54978 = (num(time_29207) * 0.11); (t54978 + (num(r_29221) * 9.0)); })))))));
if ((less(Value(X_29223), add(({ const Value t54979 = Q6_29201; ({ const Value t54980[] = {Value(z_29202)}; invoke(t54979, NM(126), SITE(34480), t54980, uint32_t(1)); }); }), Value(12.0)), 0) || (X_29223 > (num(({ const Value t54981 = Q6_29201; ({ const Value t54982[] = {Value(z_29202)}; invoke(t54981, NM(127), SITE(34481), t54982, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_29225 = ({ const Value t54983[] = {K_29200, ({ const Value t54984 = K_29200; ({ const Value t54985[] = {Value(X_29223), Value(z_29202)}; invoke(t54984, NM(323), SITE(34482), t54985, uint32_t(2)); }); }), f3327(X_29223, H6_29203, K_29200, Q6_29201, z_29202), Value(m3_29208), ({ const Value t54986 = K_29200; ({ const Value t54987[] = {get(K_29200, NM(49), SITE(34483)), Value(0.7)}; invoke(t54986, NM(263), SITE(34484), t54987, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t54983, uint32_t(5)); });
(void)({ const double t54988 = 0.8; set(c2_29204, NM(183), Value(t54988), SITE(34485)); t54988; });
(void)({ const Value t54989 = P15_29225; ({ const Value t54990[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3328(listed({Value(222.0), Value(160.0), Value(62.0)}), K_29200)}; invoke(t54989, NM(113), SITE(34486), t54990, uint32_t(5)); }); });
(void)({ const Value t54991 = P15_29225; ({ const Value t54992[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_29224))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_29224))})})}), null, Value(1.0)}; invoke(t54991, NM(276), SITE(34487), t54992, uint32_t(3)); }); });
(void)({ const Value t54993 = P15_29225; ({ const Value t54994[] = {Value((-3.4)), Value(((-drop4_29224) - 2.8)), Value(6.8), Value(2.8), f3328(({ Value t54995 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t54995, Jmod(std::fabs(i_29220), 3.0)); }), K_29200)}; invoke(t54993, NM(113), SITE(34488), t54994, uint32_t(5)); }); });
bool on__29226 = (Jmod(num(add(Value((num(time_29207) * 0.8)), r_29221)), 1.0) < 0.3);
(void)({ const Value t54998 = ({ const Value t54996 = K_29200; ({ const Value t54997[] = {G.AMBER_2966, Value((on__29226 ? 1.0 : 0.3))}; invoke(t54996, NM(263), SITE(34489), t54997, uint32_t(2)); }); }); set(c2_29204, NM(27), t54998, SITE(34490)); t54998; });
(void)({ const Value t54999 = c2_29204; ({ const Value t55000[] = {Value((num(({ const Value t55001 = P15_29225; ({ const Value t55002[] = {Value(0.0)}; invoke(t55001, NM(114), SITE(34491), t55002, uint32_t(1)); }); })) - 1.2)), ({ const Value t55003 = P15_29225; ({ const Value t55004[] = {Value(1.8)}; invoke(t55003, NM(271), SITE(34492), t55004, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t54999, NM(46), SITE(34493), t55000, uint32_t(4)); }); });
if (on__29226) {
(void)({ const Value t55005[] = {K_29200, ({ const Value t55006 = P15_29225; ({ const Value t55007[] = {Value(0.0)}; invoke(t55006, NM(114), SITE(34494), t55007, uint32_t(1)); }); }), ({ const Value t55008 = P15_29225; ({ const Value t55009[] = {Value(1.8)}; invoke(t55008, NM(271), SITE(34495), t55009, uint32_t(1)); }); }), Value(9.0), G.AMBER_2966, Value(0.6)}; call(G.glow3_2514, undefined, t55005, uint32_t(6)); });
}
}
} }
return undefined;
}
// edgeOf2 95375
Value f3440(Value K_30070, Value q2_30071, Value S37_30072, double k_30073) { Globals& G = *now_; 
Value X_30074 = element(get(q2_30071, NM(1622), SITE(35623)), k_30073); Value o_30075 = element(get(S37_30072, NM(143), SITE(35624)), k_30073); double m3_30076 = ({ Value t56812 = get(K_30070, NM(202), SITE(35625)); (num(t56812) / num(({ Value t56811 = G.Z0_3085; add(t56811, get(K_30070, NM(314), SITE(35626))); }))); }); const Value t56814 = ({ const Value t56813[] = {K_30070, X_30074}; call(G.quadOf_3113, undefined, t56813, uint32_t(2)); }); needObject(t56814); Value p_30077 = get(t56814, NM(254), SITE(35627)); Value P15_30078 = ({ Arr* t56815 = array(4); t56815->push(K_30070); spread(t56815, ({ const Value t56816[] = {G.Z0_3085, Value(0.0)}; call(p_30077, undefined, t56816, uint32_t(2)); })); t56815->push(Value(m3_30076)); t56815->push(({ const Value t56817 = K_30070; ({ const Value t56818[] = {G.BLACK17_3090, Value(0.7)}; invoke(t56817, NM(263), SITE(35628), t56818, uint32_t(2)); }); })); const Value t56815r = call(G.pen5_2513, undefined, t56815->a, uint32_t(t56815->n)); keep(t56815); t56815r; }); double up6_30079 = (G.HALF3_3088 * num(o_30075));
(void)({ const double t56819 = 0.9; set(get(K_30070, NM(160), SITE(35629)), NM(183), Value(t56819), SITE(35630)); t56819; });
if (((G.HALF3_3088 - up6_30079) > 0.03)) {
(void)f3426(K_30070, P15_30078, 0.0, (G.HALF3_3088 - up6_30079), 1.0);
}
if (({ double t56820 = (G.HALF3_3088 + up6_30079); (t56820 < G.H3_3087); })) {
(void)({ double t56822 = (G.HALF3_3088 + up6_30079); f3426(K_30070, P15_30078, t56822, ({ double t56821 = G.H3_3087; Jmin(t56821, (G.GATE_2919 + up6_30079)); }), (-1.0)); });
}
return undefined;
}
// function 96577
Value w3486(const Call& c) { (void)c;   const double X_30429 = num(c.fn->held_()[0]);  Value i2_30432 = c[0]; 
return Value((equal(get(i2_30432, NM(57), SITE(36111)), TX(41)) && (std::fabs((X_30429 - num(get(i2_30432, NM(78), SITE(36112))))) < 130.0)));
}
// function 99351
Value w3650(const Call& c) { (void)c;   const double d_31603 = num(c.fn->held_()[0]); const double H6_31548 = num(c.fn->held_()[1]); const Value a0_31571 = c.fn->held_()[2]; const Value b0_31572 = c.fn->held_()[3];  Value X_31604 = c[0]; 
return Value((f3641(X_31604, H6_31548, a0_31571, b0_31572) + d_31603));
}
// koinobori 100751
Value f3763(Value K_32504, Value P15_32505, double a2_32506, double h4_32507, Value s2_32508) { Globals& G = *now_; 
Value f3_32509 = ({ const Value t62847[] = {K_32504}; call(G.near6_2510, undefined, t62847, uint32_t(1)); }); Value w_32510 = ({ const Value t62848[] = {Value((num(({ const Value t62849 = get(get(K_32504, NM(151), SITE(38807)), NM(302), SITE(38808)); truthy(t62849) ? t62849 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_256, undefined, t62848, uint32_t(3)); }); Value wheel6_32511 = ({ const Value t62850 = K_32504; ({ const Value t62851[] = {add(TX(2428), Value(Jmod(num(s2_32508), 9.0))), Value((0.6 + (num(w_32510) * 4.0)))}; invoke(t62850, NM(391), SITE(38809), t62851, uint32_t(2)); }); });
(void)({ const Value t62852 = P15_32505; ({ const Value t62853[] = {listed({listed({listed({Value(a2_32506), Value(0.0)}), listed({Value(a2_32506), Value(h4_32507)})})}), ({ const Value t62854[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_32509, undefined, t62854, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_32505, NM(265), SITE(38810))))))}; invoke(t62852, NM(276), SITE(38811), t62853, uint32_t(3)); }); });
(void)({ const Value t62855 = P15_32505; ({ const Value t62856[] = {({ const Value t62857 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62858[] = {Value(function(w3764, "", 1, {Value(a2_32506), wheel6_32511, Value(h4_32507)}, 2))}; invoke(t62857, NM(16), SITE(38812), t62858, uint32_t(1)); }); }), ({ const Value t62859[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_32509, undefined, t62859, uint32_t(1)); }), Value(1.0)}; invoke(t62855, NM(276), SITE(38813), t62856, uint32_t(3)); }); });
(void)({ const Value t62860 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t62861[] = {Value(function(w3765, "", 2, {Value(h4_32507), w_32510, K_32504, s2_32508, Value(a2_32506), P15_32505, f3_32509}, 2))}; invoke(t62860, NM(21), SITE(38814), t62861, uint32_t(1)); }); });
return undefined;
}
// function 104835
Value w3817(const Call& c) { (void)c;   const double M7_32936 = num(c.fn->held_()[0]); const double wide4_32928 = num(c.fn->held_()[1]); const double h4_32927 = num(c.fn->held_()[2]); const Value put7_32931 = c.fn->held_()[3]; const Value q2_32932 = c.fn->held_()[4]; const Value side7_32926 = c.fn->held_()[5]; const double d0_32933 = num(c.fn->held_()[6]); const Value y02_32934 = c.fn->held_()[7]; const double lean5_32937 = num(c.fn->held_()[8]); const Value seed2_32929 = c.fn->held_()[9];  const Value t63688 = listOf(c[0]); Value u_32945 = element(t63688, 0.0); Value k_32946 = element(t63688, 1.0); Value e_32947 = c[1]; 
return ({ const Value t63689 = global(NM(175), SITE(39224)); ({ const Value t63690[] = {made(SHAPE(12), {Value(M7_32936)}), Value(function(w3818, "", 2, {Value(M7_32936), Value(wide4_32928), k_32946, e_32947, Value(h4_32927), u_32945, put7_32931, q2_32932, side7_32926, Value(d0_32933), y02_32934, Value(lean5_32937), seed2_32929}, 2))}; invoke(t63689, NM(131), SITE(39225), t63690, uint32_t(2)); }); });
}
// function 105039
Value w3843(const Call& c) { (void)c;   const Value C6_33170 = c.fn->held_()[0];  Value v_33191 = c[0]; Value i_33192 = c[1]; 
return Value((({ double t64026 = (0.74 * num(v_33191)); (t64026 + (0.26 * num(element(get(C6_33170, NM(160), SITE(39406)), i_33192)))); }) * 0.92));
}
// F7 107057
Value f4058(Value e_34655, Value C6_34628, Value sc_34620, Value m3_34624, Value dir_34625, Value out10_34622) { 
Value p_34656 = ({ const Value t66513 = C6_34628; ({ const Value t66514[] = {e_34655}; invoke(t66513, NM(197), SITE(41167), t66514, uint32_t(1)); }); });
if (!truthy(p_34656)) {
{
(void)(p_34656 = ({ const Value t66515 = sc_34620; ({ const Value t66516[] = {add(m3_34624, Value((num(dir_34625) * num(e_34655)))), out10_34622}; invoke(t66515, NM(194), SITE(41168), t66516, uint32_t(2)); }); }));
(void)({ const Value t66517 = C6_34628; ({ const Value t66518[] = {e_34655, p_34656}; invoke(t66517, NM(200), SITE(41169), t66518, uint32_t(2)); }); });
}
}
return p_34656;
}
// wet7 107067
double f4060(double y_34661, Value B13_34627) { Globals& G = *now_; 
return (less(get(B13_34627, NM(1741), SITE(41176)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t66523[] = {Value(y_34661), Value(0.0), Value(1.6)}; call(G.ease_259, undefined, t66523, uint32_t(3)); }))))));
}
// g 107342
double f4099(double v_34992, double s__34993, double w0_34976) { 
return (((s__34993 * w0_34976) * 0.5) * Jpow((1.0 - (v_34992 / 5.0)), 0.7));
}
// function 112859
Value w4333(const Call& c) { (void)c;   const Value q2_36643 = c.fn->held_()[0];  Value y2_36663 = c[0]; Value i_36664 = c[1]; Value l_36665 = c[2]; 
return Value((!truthy(i_36664) || ({ double t69947 = (num(y2_36663) - num(element(l_36665, (num(i_36664) - 1.0)))); (t69947 > ((num(get(q2_36643, NM(203), SITE(43366))) * 0.012) + 0.02)); })));
}
// made 114658
Value w4512(const Call& c) { (void)c;      
return TX(39);
}
// function 115094
Value w4567(const Call& c) { Globals& G = *now_; (void)c;   const double o0_38099 = num(c.fn->held_()[0]); const Value i_38106 = c.fn->held_()[1]; const Value A3_38093 = c.fn->held_()[2]; const Value m3_38095 = c.fn->held_()[3]; const Value e_38098 = c.fn->held_()[4];  const Value t72358 = listOf(c[0]); Value u_38109 = element(t72358, 0.0); Value v_38110 = element(t72358, 1.0); 
return ({ Value t72362 = ({ Value t72360 = ({ Value t72359 = get(G.TOWER3_3689, NM(114), SITE(45084)); add(t72359, get(G.TOWER3_3689, NM(132), SITE(45085))); }); add(t72360, Value((num(u_38109) * num(get(G.TOWER3_3689, NM(158), SITE(45086)))))); }); double t72363 = ((o0_38099 + 0.09) + (0.02 * num(i_38106))); f4564(t72362, t72363, ({ Value t72361 = get(G.TOWER3_3689, NM(8), SITE(45087)); add(t72361, Value((num(v_38110) * num(get(G.TOWER3_3689, NM(158), SITE(45088)))))); }), A3_38093, m3_38095, e_38098); });
}
// function 118979
Value w4748(const Call& c) { (void)c;   const Value c2_39088 = c.fn->held_()[0]; const double x_39142 = num(c.fn->held_()[1]); const double tw_39085 = num(c.fn->held_()[2]); const double kE_39087 = num(c.fn->held_()[3]); const double y_39143 = num(c.fn->held_()[4]); const double th2_39086 = num(c.fn->held_()[5]);  const Value t74560 = listOf(c[0]); Value a2_39155 = element(t74560, 0.0); Value b_39156 = element(t74560, 1.0); Value i_39157 = c[1]; 
return ({ const Value t74561 = c2_39088; const Value t74562 = element(t74561, (truthy(i_39157) ? TX(116) : TX(117))); ({ const Value t74563[] = {Value(f4745(a2_39155, x_39142, tw_39085, kE_39087)), Value(f4746(b_39156, y_39143, th2_39086, kE_39087))}; call(t74562, t74561, t74563, uint32_t(2)); }); });
}
// function 119434
Value w4841(const Call& c) { (void)c;     Value p_39626 = c[0]; Value q2_39627 = c[1]; 
return ((!truthy(p_39626) || ({ Value t75001 = element(q2_39627, 0.0); less(t75001, element(p_39626, 0.0), 1); })) ? q2_39627 : p_39626);
}
// function 137557
Value w4984(const Call& c) { Globals& G = *now_; (void)c;     const Value t76465 = listOf(c[0]); Value t_40497 = element(t76465, 1.0); 
return ({ const Value t76466[] = {Value(toStr(t_40497))}; call(G.widthOf_4406, undefined, t76466, uint32_t(1)); });
}
// function 158617
Value w5264(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_41779 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_42152 = c[0]; Value x_42153 = c[1]; 
return ({ Value t79892 = add(n3_42152, get(x_42153, NM(508), SITE(49903))); add(t79892, Value(({ double t79891 = ({ Value t79890 = get(x_42153, NM(2036), SITE(49904)); (num(t79890) * G.HOURS3_5027); }); (t79891 * num(get(get(HANDS2_41779->v, NM(2057), SITE(49905)), NM(1627), SITE(49906)))); }))); });
}
// after 159830
Value f5318(Value s2_42321, Value id_42322, Value k_42323, Box* ctx_42198, Box* n3_42197, Value D10_42196) { Globals& G = *now_; 
Value c2_42324 = element(G.SCENES_5039, id_42322);
if (!truthy(get(c2_42324, NM(1255), SITE(50256)))) {
return Value(array());
}
Value s1_42325 = ({ const Value t80224[] = {s2_42321}; call(global(NM(2053), SITE(50257)), undefined, t80224, uint32_t(1)); });
(void)({ const Value t80225 = k_42323; put(get(get(s1_42325, NM(2062), SITE(50258)), NM(1983), SITE(50259)), id_42322, t80225); t80225; });
Value x_42326 = f5308(s1_42325, n3_42197, D10_42196);
if (equal(id_42322, TX(3032))) {
(void)({ Value t80227 = get(x_42326, NM(202), SITE(50263)); ({ const Value t80226 = get(get(get(s2_42321, NM(2062), SITE(50260)), NM(202), SITE(50261)), NM(75), SITE(50262)); set(t80227, NM(75), t80226, SITE(50264)); t80226; }); });
}
return ({ const Value t80228 = c2_42324; ({ const Value t80229[] = {x_42326, k_42323}; invoke(t80228, NM(1255), SITE(50265), t80229, uint32_t(2)); }); });
}
Value w5318(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; return Value(f5318(c[0], c[1], c[2], ctx_42198, n3_42197, D10_42196)); }
// function 161948
Value w5438(const Call& c) { (void)c;   const Value out10_42749 = c.fn->held_()[0];  Value g_42750 = c[0]; Value k_42751 = c[1]; 
return ({ const Value t81623 = out10_42749; ({ const Value t81624[] = {add(TX(3356), k_42751)}; invoke(t81623, NM(2), SITE(51444), t81624, uint32_t(1)); }); });
}
// work 162769
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43060 = c.fn->held_()[0];   
(void)f5338(s2_43060, Value(G.WINTERPAY_5120), TX(3673));
(void)({ const Value t83106[] = {s2_43060, ({ const Value t83107[] = {s2_43060, TX(3674), listed({TX(3675), TX(3676), glue({TX(3677), (truthy(lengthOf(get(s2_43060, NM(1431), SITE(53057)), SITE(53058))) ? glue({TX(3007), ({ const Value t83108[] = {get(element(get(s2_43060, NM(1431), SITE(53055)), 0.0), NM(141), SITE(53056))}; call(G.ride5_5085, undefined, t83108, uint32_t(1)); })}) : TX(3678)), TX(3679)})})}; call(G.say3_5068, undefined, t83107, uint32_t(3)); })}; call(G.note_5136, undefined, t83106, uint32_t(2)); });
return undefined;
}
// function 162946
Value w5565(const Call& c) { Globals& G = *now_; (void)c;     Value k_43158 = c[0]; 
return ({ const Value t83469[] = {get(element(G.GEAR_5175, k_43158), NM(65), SITE(53361))}; call(G.low6_5134, undefined, t83469, uint32_t(1)); });
}
// function 162952
Value w5568(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43160 = c.fn->held_()[0];  Value c2_43164 = c[0]; 
return ({ const Value t83497[] = {s2_43160, c2_43164}; call(G.ready6_5171, undefined, t83497, uint32_t(2)); });
}
// function 164572
Value w5674(const Call& c) { (void)c;     Value p2_43568 = c[0]; 
return undefined;
}
// function 165342
Value w5739(const Call& c) { (void)c;     Value p2_43826 = c[0]; 
return ({ const Value t84963 = p2_43826; ({ const Value t84964[] = {Value(0.2), Value(0.28), Value(function(w5740, "", 1, {}, 2)), Value((-0.03))}; invoke(t84963, NM(458), SITE(54307), t84964, uint32_t(4)); }); });
}
// at 165793
Value w5781(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43932 = num(c.fn->held_()[0]); const double y12_43933 = num(c.fn->held_()[1]); const Value mx_43934 = c.fn->held_()[2]; const double dir_43935 = num(c.fn->held_()[3]); const Value X_43931 = c.fn->held_()[4]; const double up6_43930 = num(c.fn->held_()[5]); const Value G17_43929 = c.fn->held_()[6]; const bool clu_43936 = truthy(c.fn->held_()[7]);  Value t_43937 = c[0]; 
double down5_43938 = ({ Value t85236 = ({ const Value t85232[] = {t_43937, Value(0.8), Value(1.8)}; call(G.S17_5406, undefined, t85232, uint32_t(3)); }); (num(t85236) * ({ double t85235 = (1.0 - (0.5 * num(({ const Value t85233[] = {t_43937, Value(3.48), Value(3.8)}; call(G.S17_5406, undefined, t85233, uint32_t(3)); })))); (t85235 - (0.5 * num(({ const Value t85234[] = {t_43937, Value(3.9), Value(4.22)}; call(G.S17_5406, undefined, t85234, uint32_t(3)); })))); })); }); Value y_43939 = ({ const Value t85237[] = {Value(y02_43932), Value(y12_43933), Value(down5_43938)}; call(G.mix22_5402, undefined, t85237, uint32_t(3)); }); Value show4_43940 = ({ const Value t85238[] = {t_43937, Value(1.85), Value(3.4)}; call(G.on4_5407, undefined, t85238, uint32_t(3)); }); double nose2_43941 = ({ Value t85241 = ({ const Value t85239[] = {t_43937, Value(2.2), Value(2.5)}; call(G.S17_5406, undefined, t85239, uint32_t(3)); }); (num(t85241) * (1.0 - num(({ const Value t85240[] = {t_43937, Value(2.85), Value(3.1)}; call(G.S17_5406, undefined, t85240, uint32_t(3)); })))); }); bool fresh4_43942 = less(t_43937, Value(2.95), 1); Value m3_43943 = ({ Value t85242 = listed({listed({Value(0.0), mx_43934, TX(358), made(SHAPE(140), {TX(4002)})}), listed({Value(0.85), mx_43934, TX(4152)}), listed({Value(1.85), mx_43934, TX(70)}), listed({Value(3.4), mx_43934, TX(4152)}), listed({Value(4.25), mx_43934, TX(358), made(SHAPE(140), {TX(4002)})})}); f5679(t_43937, TX(2957), t85242, made(SHAPE(231), {Value(dir_43935)})); }); Value hx7_43944 = add(mx_43934, Value((dir_43935 * num(({ const Value t85243[] = {Value(0.38), Value(0.2), Value(nose2_43941)}; call(G.mix22_5402, undefined, t85243, uint32_t(3)); }))))); Value hy2_43945 = ({ const Value t85244[] = {Value(1.36), Value(1.6), Value(nose2_43941)}; call(G.mix22_5402, undefined, t85244, uint32_t(3)); });
if ((less(t_43937, Value(0.85), 0) || less(t_43937, Value(4.25), 1))) {
(void)({ double t85246 = (num(X_43931) - (dir_43935 * 0.22)); f5680(m3_43943, Value(t85246), Value((Jmin((y02_43932 + 0.06), 1.9) + (0.035 * num(({ const Value t85245[] = {t_43937, Value((less(t_43937, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_5378, undefined, t85245, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_43940)) {
{
(void)({ double t85247 = (num(hy2_43945) - 0.03); f5680(m3_43943, hx7_43944, Value(t85247), made(SHAPE(899), {Value(1.0)})); });
(void)({ const double t85248 = (0.1 + (0.25 * nose2_43941)); set(get(m3_43943, NM(794), SITE(54456)), NM(769), Value(t85248), SITE(54457)); t85248; });
(void)({ const double t85249 = (0.06 * nose2_43941); set(get(m3_43943, NM(794), SITE(54458)), NM(617), Value(t85249), SITE(54459)); t85249; });
}
} else {
(void)({ double t85250 = (num(X_43931) - (dir_43935 * 0.34)); Value t85251 = add(y_43939, Value(0.14)); f5680(m3_43943, Value(t85250), t85251, made(SHAPE(899), {Value(1.0)})); });
}
}
return made(SHAPE(909), {made(SHAPE(294), {Value(up6_43930)}), Value(up6_43930), listed({m3_43943}), listed({Value(function(w5782, "", 1, {X_43931, y_43939, G17_43929, Value(down5_43938), show4_43940, hx7_43944, Value(dir_43935), hy2_43945, Value(clu_43936), Value(fresh4_43942), Value(nose2_43941), t_43937}, 2))})});
}
// function 165802
Value w5783(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43939 = c.fn->held_()[0];  Value p2_43947 = c[0]; 
return ({ const Value t85265[] = {p2_43947, y_43939}; call(G.boxjack_1792, undefined, t85265, uint32_t(2)); });
}
// function 167050
Value w5876(const Call& c) { (void)c;   const double L3_44267 = num(c.fn->held_()[0]);  Value p3_44270 = c[0]; 
return ({ const Value t86399 = p3_44270; ({ const Value t86400[] = {Value(0.16), Value(function(w5877, "", 0, {p3_44270, Value(L3_44267)}, 2))}; invoke(t86399, NM(1126), SITE(55049), t86400, uint32_t(2)); }); });
}
// function 167342
Value w5902(const Call& c) { (void)c;   const Value p2_44323 = c.fn->held_()[0];  const Value t86552 = listOf(c[0]); Value y_44324 = element(t86552, 0.0); Value q2_44325 = element(t86552, 1.0); 
(void)({ const Value t86553 = p2_44323; ({ const Value t86554[] = {listed({listed({Value(0.0), y_44324}), listed({Value(0.07), y_44324})}), TX(4312), Value(0.006)}; invoke(t86553, NM(204), SITE(55150), t86554, uint32_t(3)); }); });
(void)({ const Value t86555 = p2_44323; ({ const Value t86556[] = {q2_44325, Value(0.09), Value((num(y_44324) - 0.012)), Value(0.034), TX(4312), TX(13)}; invoke(t86555, NM(153), SITE(55151), t86556, uint32_t(6)); }); });
return undefined;
}
// function 168158
Value w5943(const Call& c) { (void)c;   const Value X_44440 = c.fn->held_()[0]; const double y02_44441 = num(c.fn->held_()[1]);  Value p_44449 = c[0]; 
return ({ const Value t86938 = p_44449; ({ const Value t86939[] = {X_44440, Value(y02_44441), Value(function(w5944, "", 1, {}, 2))}; invoke(t86938, NM(458), SITE(55315), t86939, uint32_t(3)); }); });
}
// at 168374
Value w5991(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44595 = c.fn->held_()[0]; const bool v_44594 = truthy(c.fn->held_()[1]); const Value d_44591 = c.fn->held_()[2]; const Value G17_44593 = c.fn->held_()[3];  Value t_44599 = c[0]; 
Value y_44600 = ({ Value t87205 = listed({listed({Value(0.0), X_44595, TX(70)}), listed({Value(1.4), X_44595, (v_44594 ? TX(1441) : TX(1259))}), listed({Value(4.6), X_44595, TX(1320)})}); f5679(t_44599, TX(2952), t87205, made(SHAPE(231), {Value((-1.0))})); }); Value m3_44601 = ({ Value t87206 = listed({listed({Value(0.0), add(X_44595, Value(0.85)), TX(1273)})}); f5679(t_44599, TX(2958), t87206, made(SHAPE(231), {Value((-1.0))})); });
(void)({ const Value t87207 = made(SHAPE(951), {Value(((less(t_44599, Value(3.0), 1) && less(t_44599, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_44599) * 4.0)))) : 0.0))}); set(m3_44601, NM(794), t87207, SITE(55515)); t87207; });
if ((equal(get(d_44591, NM(164), SITE(55516)), TX(2655)) || equal(get(d_44591, NM(164), SITE(55517)), TX(4461)))) {
return ({ Obj* t87208 = object(4); t87208->put(NM(2267), null); t87208->put(NM(2265), listed({m3_44601, y_44600})); copyInto(t87208, ({ const Value t87209[] = {d_44591, G17_44593, t_44599, Value(equal(get(d_44591, NM(164), SITE(55518)), TX(4461)))}; call(G.dead_5571, undefined, t87209, uint32_t(4)); })); t87208->put(NM(1106), Value(function(w5992, "fx", 2, {d_44591, G17_44593, t_44599}, 2))); Value{t87208}; });
}
return made(SHAPE(952), {null, listed({m3_44601, y_44600}), ({ Obj* t87210 = object(4); t87210->put(NM(1318), Value((v_44594 ? 1.0 : 0.0))); t87210->put(NM(305), Value(!v_44594)); copyInto(t87210, (v_44594 ? Value(object()) : ({ const Value t87211[] = {d_44591}; call(G.lying4_5566, undefined, t87211, uint32_t(1)); }))); t87210->put(NM(2291), Value((v_44594 ? 0.0 : (0.012 * std::sin((num(t_44599) * 34.0)))))); Value{t87210}; }), listed({({ const Value t87212[] = {d_44591, G17_44593, Value(G.CHIN_5564)}; call(G.ghost_5568, undefined, t87212, uint32_t(3)); })}), listed({Value(function(w5993, "", 1, {Value(v_44594), G17_44593, t_44599}, 2))})});
}
// x 168448
double f6018(Value t_44687) { Globals& G = *now_; 
return ((-9.0) * ({ double t87317 = (1.0 - (num(({ const Value t87315[] = {Value(Jmin(1.0, (num(t_44687) / 4.4)))}; call(G.ease17_5540, undefined, t87315, uint32_t(1)); })) * 0.2)); (t87317 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87316[] = {Value((num(t_44687) / 4.4))}; call(G.clamp40_5539, undefined, t87316, uint32_t(1)); }))), 2.0)))); }));
}
// function 168929
Value w6129(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45093 = c.fn->held_()[0]; const Value y_45094 = c.fn->held_()[1]; const double u_45092 = num(c.fn->held_()[2]); const Value t_45091 = c.fn->held_()[3]; const Value f3_45095 = c.fn->held_()[4];  Value p_45097 = c[0]; 
(void)({ const Value t88100[] = {p_45097, x_45093, y_45094, Value((0.5 + (0.5 * u_45092)))}; call(G.caliper_1774, undefined, t88100, uint32_t(4)); });
if (less(t_45091, Value(1.4), 1)) {
for (Walk t88101(listed({Value(0.0), Value(1.0)})); t88101.next();) { Value n3_45098 = t88101.now();
(void)({ const Value t88102 = p_45097; ({ const Value t88103[] = {Value(({ double t88105 = (num(x_45093) - 0.02); (t88105 + ({ double t88104 = (num(n3_45098) * 0.07); (t88104 * num(add(Value(1.0), f3_45095))); })); })), ({ const Value t88106[] = {Value((num(y_45094) - 0.04)), Value(0.0), Value((num(f3_45095) * num(f3_45095)))}; call(G.mix27_5597, undefined, t88106, uint32_t(3)); }), Value(0.045), Value((less(f3_45095, Value(1.0), 0) ? 0.03 : 0.008)), TX(4568), Value(0.6)}; invoke(t88102, NM(158), SITE(56114), t88103, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t88107[] = {t_45091, Value(2.0), Value(2.6)}; call(G.on8_5602, undefined, t88107, uint32_t(3)); }))) {
(void)({ const Value t88108 = p_45097; ({ const Value t88109[] = {({ const Value t88110[] = {add(x_45093, Value(0.12)), Value((num(x_45093) - 0.02)), ({ const Value t88111[] = {t_45091, Value(2.0), Value(2.5)}; call(G.S21_5601, undefined, t88111, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88110, uint32_t(3)); }), Value((num(y_45094) - 0.02)), Value(0.04), Value(0.045), TX(4569), Value(0.8)}; invoke(t88108, NM(158), SITE(56115), t88109, uint32_t(6)); }); });
}
return undefined;
}
// patch4 169182
Value f6193(Value c2_45315) { Globals& G = *now_; 
if (truthy(({ const Value t88473 = ({ const Value t88470 = G.NOSTEEL_5611; ({ const Value t88471[] = {({ const Value t88472[] = {get(get(c2_45315, NM(452), SITE(56310)), NM(141), SITE(56311))}; call(G.bodyOf_119, undefined, t88472, uint32_t(1)); })}; invoke(t88470, NM(58), SITE(56312), t88471, uint32_t(1)); }); }); truthy(t88473) ? t88473 : get(get(c2_45315, NM(452), SITE(56313)), NM(93), SITE(56314)); }))) {
return f6190(c2_45315);
}
const Value t88474 = c2_45315; needObject(t88474); Value G17_45316 = get(t88474, NM(452), SITE(56315)); Value wx_45317 = add(get(G17_45316, NM(160), SITE(56316)), Value(0.1)); Value wy_45318 = add(get(G17_45316, NM(713), SITE(56317)), Value(0.07)); double mx_45319 = (num(wx_45317) - 0.62);
return made(SHAPE(891), {TX(788), listed({wx_45317, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_45315, NM(696), SITE(56318)), TX(788)})}), listed({listed({Value(0.5), TX(2214), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2214), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4591), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6194, "at", 1, {wx_45317, c2_45315, Value(mx_45319), wy_45318}, 0))});
}
Value w6193(const Call& c) { (void)c;  return Value(f6193(c[0])); }
// swap2 169210
Value f6200(Value c2_45340) { Globals& G = *now_; 
const Value t88515 = c2_45340; needObject(t88515); Value G17_45341 = get(t88515, NM(452), SITE(56343)); Value i1_45342 = ({ const Value t88516 = get(c2_45340, NM(2272), SITE(56344)); !t88516.none() ? t88516 : get(G17_45341, NM(141), SITE(56345)); }); Value i2_45343 = ({ const Value t88517 = get(c2_45340, NM(2273), SITE(56346)); !t88517.none() ? t88517 : get(G17_45341, NM(141), SITE(56347)); }); Value H1_45344 = element(({ const Value t88518[] = {i1_45342}; call(G.engineSize_1784, undefined, t88518, uint32_t(1)); }), 1.0); double y02_45345 = (equal(get(G17_45341, NM(57), SITE(56348)), TX(1615)) ? 0.7 : 0.24); Value clear2_45346 = add(get(G17_45341, NM(2257), SITE(56349)), Value(0.12)); Value d_45347 = ({ const Value t88519[] = {G17_45341}; call(G.side6_5608, undefined, t88519, uint32_t(1)); }); Value H22_45348 = element(({ const Value t88520[] = {i2_45343}; call(G.engineSize_1784, undefined, t88520, uint32_t(1)); }), 1.0); Value far7_45349 = (less(d_45347, Value(0.0), 1) ? get(G17_45341, NM(716), SITE(56350)) : get(G17_45341, NM(665), SITE(56351)));
if (truthy(({ const Value t88521 = get(G17_45341, NM(2245), SITE(56352)); !truthy(t88521) ? t88521 : Value(!equal(get(G17_45341, NM(57), SITE(56353)), TX(1615))); }))) {
return f6205(c2_45340, i1_45342, i2_45343);
}
Value near13_45350 = listed({({ Value t88522 = get(G17_45341, NM(1996), SITE(56354)); add(t88522, Value((num(d_45347) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_45351 = listed({get(G17_45341, NM(160), SITE(56355)), Value(1.2), Value(1.08)});
return made(SHAPE(913), {TX(2814), listed({Value(3.75), Value(8.7)}), Value(function(w6201, "view", 1, {near13_45350, all6_45351}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_45340, NM(696), SITE(56356)), TX(2814)}), listed({Value(8.7), get(c2_45340, NM(696), SITE(56357)), TX(2822)}), listed({Value(11.3), get(c2_45340, NM(696), SITE(56358)), TX(4154)})}), ({ Arr* t88523 = array(8); t88523->push(listed({Value(0.34), TX(4578), Value((-4.0))})); spread(t88523, ({ const Value t88524[] = {({ const Value t88525[] = {Value(0.2), Value(2.1)}; call(G.strokes2_5380, undefined, t88525, uint32_t(2)); }), TX(238)}; call(G.cue_5383, undefined, t88524, uint32_t(2)); })); t88523->push(listed({Value(2.36), TX(4009), Value(0.0), Value(0.5), Value(3.74)})); t88523->push(listed({Value(3.75), TX(4009), Value(0.0), Value(0.5), Value(5.24)})); spread(t88523, ({ const Value t88526[] = {({ const Value t88527[] = {Value(5.4), Value(7.0)}; call(G.strokes2_5380, undefined, t88527, uint32_t(2)); }), TX(238)}; call(G.cue_5383, undefined, t88526, uint32_t(2)); })); t88523->push(listed({Value(7.0), TX(4578), Value((-7.0))})); t88523->push(listed({Value(7.46), TX(4009), Value(0.0), Value(0.5), Value(8.7)})); t88523->push(listed({Value(11.4), TX(1113)})); Value{t88523}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6203, "at", 1, {Value(y02_45345), clear2_45346, c2_45340, G17_45341, H1_45344, H22_45348, d_45347, far7_45349, i1_45342, i2_45343}, 0))});
}
Value w6200(const Call& c) { (void)c;  return Value(f6200(c[0])); }
// function 171550
Value w6244(const Call& c) { (void)c;     Value q2_45560 = c[0]; 
return element(q2_45560, 1.0);
}
// function 171949
Value w6316(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45834 = c.fn->held_()[0]; const Value t_45844 = c.fn->held_()[1];  Value p_45851 = c[0]; 
Value x02_45853 = add(element(get(P15_45834, NM(473), SITE(56967)), 0.0), Value(0.1)); Value x12_45854 = get(P15_45834, NM(2172), SITE(56968));
for (Walk t89370(listed({listed({x02_45853, add(get(P15_45834, NM(160), SITE(56969)), Value(0.3))}), listed({add(get(P15_45834, NM(160), SITE(56970)), Value(0.3)), x12_45854})})); t89370.next();) { const Value t89371 = listOf(t89370.now()); Value f3_45856 = element(t89371, 0.0); Value g_45857 = element(t89371, 1.0);
{
Value q2_45858 = null;
{ double n3_45859 = 0.0;
for (; (n3_45859 <= 14.0); (n3_45859 = (n3_45859 + 1.0))) {
{
Value s2_45860 = listed({({ const Value t89373[] = {f3_45856, g_45857, Value((n3_45859 / 14.0))}; call(G.mix31_5710, undefined, t89373, uint32_t(3)); }), Value(f6317((n3_45859 / 14.0)))});
if (truthy(q2_45858)) {
(void)({ const Value t89374 = p_45851; ({ const Value t89375[] = {listed({q2_45858, s2_45860}), TX(535), Value(0.012)}; invoke(t89374, NM(204), SITE(56971), t89375, uint32_t(3)); }); });
}
(void)(q2_45858 = s2_45860);
if (truthy(Jmod(n3_45859, 2.0))) {
{
(void)({ const Value t89376 = p_45851; ({ const Value t89377[] = {element(s2_45860, 0.0), Value((num(element(s2_45860, 1.0)) - 0.05)), Value(0.035), ({ Value t89378 = listed({TX(4674), TX(4675), TX(4676), TX(4677)}); element(t89378, Jmod(double(i32(n3_45859) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t89376, NM(143), SITE(56972), t89377, uint32_t(5)); }); });
(void)({ const Value t89379 = p_45851; ({ const Value t89380[] = {element(s2_45860, 0.0), Value((num(element(s2_45860, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t89381 = (num(t_45844) * 3.0); (t89381 + n3_45859); })))))}; invoke(t89379, NM(240), SITE(56973), t89380, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// sets 180095
Value f6382() { Globals& G = *now_; 
(void)({ Value t90133 = G.strip4_6031; ({ const Value t90132 = get(get(G.S36_6039, NM(2396), SITE(57626)), NM(1490), SITE(57627)); set(t90133, NM(1490), t90132, SITE(57628)); t90132; }); });
Value mic_46121 = (truthy(({ const bool t90139 = G.afoot_6051; t90139 ? Value(t90139) : ({ const bool t90138 = equal(get(G.S36_6039, NM(881), SITE(57630)), Value(2.0)); !t90138 ? Value(t90138) : ({ Value t90135; t90135 = ({ const Value t90137 = ({ Value t90136 = G.ART_971; element(t90136, get(G.S36_6039, NM(141), SITE(57631))); }); if (t90137.none()) goto L90134; get(t90137, NM(657), SITE(57632)); }); L90134: t90135; }); }); })) ? Value(0.0) : get(G.S36_6039, NM(881), SITE(57629)));
(void)({ const Value t90140 = G.voice2_5649; ({ const Value t90141[] = {made(SHAPE(1098), {get(get(G.S36_6039, NM(750), SITE(57633)), NM(388), SITE(57634)), Value((num(get(G.S36_6039, NM(2399), SITE(57635))) / 0.9))})}; invoke(t90140, NM(200), SITE(57636), t90141, uint32_t(1)); }); });
(void)({ const Value t90142 = G.tale2_6011; ({ const Value t90143[] = {made(SHAPE(1098), {get(get(G.S36_6039, NM(750), SITE(57637)), NM(388), SITE(57638)), Value((num(get(G.S36_6039, NM(2399), SITE(57639))) / 0.9))})}; invoke(t90142, NM(200), SITE(57640), t90143, uint32_t(1)); }); });
(void)({ const Value t90144 = G.station4_6023; ({ const Value t90145[] = {made(SHAPE(1099), {get(get(G.S36_6039, NM(750), SITE(57641)), NM(2400), SITE(57642)), get(get(G.S36_6039, NM(750), SITE(57643)), NM(150), SITE(57644)), Value((num(get(G.S36_6039, NM(2399), SITE(57645))) / 0.9)), mic_46121})}; invoke(t90144, NM(200), SITE(57646), t90145, uint32_t(1)); }); });
(void)({ const Value t90146 = G.radio2_6024; ({ const Value t90147[] = {made(SHAPE(1100), {get(get(G.S36_6039, NM(750), SITE(57647)), NM(2401), SITE(57648)), Value((num(get(G.S36_6039, NM(2399), SITE(57649))) / 0.9)), (truthy(({ const bool t90152 = equal(mic_46121, Value(2.0)); !t90152 ? Value(t90152) : ({ Value t90149; t90149 = ({ const Value t90151 = ({ Value t90150 = G.ART_971; element(t90150, get(G.S36_6039, NM(141), SITE(57650))); }); if (t90151.none()) goto L90148; get(t90151, NM(399), SITE(57651)); }); L90148: t90149; }); })) ? Value(3.0) : mic_46121)})}; invoke(t90146, NM(200), SITE(57652), t90147, uint32_t(1)); }); });
(void)({ const Value t90153 = G.stand7_6022; ({ const Value t90154[] = {made(SHAPE(1101), {Value((({ Value t90155 = get(get(G.S36_6039, NM(750), SITE(57653)), NM(1748), SITE(57654)); (num(t90155) * num(get(G.S36_6039, NM(2399), SITE(57655)))); }) / 0.9)), get(get(G.S36_6039, NM(2357), SITE(57656)), NM(1748), SITE(57657)), mic_46121})}; invoke(t90153, NM(200), SITE(57658), t90154, uint32_t(1)); }); });
(void)({ Value t90157 = G.pa_6021; ({ const bool t90156 = equal(get(get(G.S36_6039, NM(750), SITE(57659)), NM(2402), SITE(57660)), Value(0.0)); set(t90157, NM(706), Value(t90156), SITE(57661)); t90156; }); });
(void)({ const Value t90166 = ({ Arr* t90158 = array(24); spread(t90158, ({ const Value t90159[] = {call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.toSim_4418, undefined, t90159, uint32_t(1)); })); spread(t90158, (truthy(({ const bool t90160 = equal(get(G.S36_6039, NM(1158), SITE(57662)), TX(2859)); !t90160 ? Value(t90160) : get(G.S36_6039, NM(449), SITE(57663)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t90158->push(listed({Value(39.0), get(G.S36_6039, NM(1802), SITE(57664))})); t90158->push(listed({Value(26.0), get(get(G.S36_6039, NM(750), SITE(57665)), NM(125), SITE(57666))})); t90158->push(listed({Value(27.0), get(get(G.S36_6039, NM(750), SITE(57667)), NM(2403), SITE(57668))})); t90158->push(listed({Value(15.0), get(get(G.S36_6039, NM(750), SITE(57669)), NM(1821), SITE(57670))})); t90158->push(listed({Value(18.0), get(get(G.S36_6039, NM(750), SITE(57671)), NM(1755), SITE(57672))})); t90158->push(listed({Value(25.0), Value(((equal(get(G.S36_6039, NM(1158), SITE(57675)), TX(2273)) || G.airless_6052) ? 0.0 : ({ Value t90161 = get(get(G.S36_6039, NM(750), SITE(57673)), NM(302), SITE(57674)); (num(t90161) * num(G.thin_6053)); })))})); t90158->push(listed({Value(45.0), (equal(get(G.S36_6039, NM(1158), SITE(57678)), TX(2273)) ? Value(0.0) : get(get(G.S36_6039, NM(750), SITE(57676)), NM(439), SITE(57677)))})); t90158->push(listed({Value(84.0), Value(equal(get(G.S36_6039, NM(1158), SITE(57679)), TX(2273)))})); t90158->push(listed({Value(85.0), get(get(G.S36_6039, NM(750), SITE(57680)), NM(439), SITE(57681))})); t90158->push(listed({Value(80.0), get(get(G.S36_6039, NM(750), SITE(57682)), NM(38), SITE(57683))})); t90158->push(listed({Value(81.0), get(get(G.S36_6039, NM(750), SITE(57684)), NM(38), SITE(57685))})); t90158->push(listed({Value(82.0), get(get(G.S36_6039, NM(750), SITE(57686)), NM(939), SITE(57687))})); t90158->push(listed({Value(98.0), (equal(get(G.S36_6039, NM(1158), SITE(57690)), TX(2273)) ? Value(0.0) : get(get(G.S36_6039, NM(750), SITE(57688)), NM(150), SITE(57689)))})); t90158->push(listed({Value(79.0), Value((G.airless_6052 ? 0.0 : ({ Value t90162 = get(get(G.S36_6039, NM(750), SITE(57691)), NM(444), SITE(57692)); (num(t90162) * num(G.thin_6053)); })))})); t90158->push(listed({Value(87.0), Value(G.aside5_6050)})); t90158->push(listed({Value(78.0), get(get(G.S36_6039, NM(750), SITE(57693)), NM(1720), SITE(57694))})); t90158->push(listed({Value(21.0), (truthy(({ const Value t90164 = ({ const Value t90163 = call(G.racing_6063, undefined, nullptr, uint32_t(0)); !truthy(t90163) ? t90163 : get(get(G.S36_6039, NM(2357), SITE(57697)), NM(1748), SITE(57698)); }); !truthy(t90164) ? t90164 : Value(!truthy(get(G.stand7_6022, NM(1958), SITE(57699)))); })) ? get(get(G.S36_6039, NM(750), SITE(57695)), NM(1748), SITE(57696)) : Value(0.0))})); t90158->push(listed({Value(22.0), (truthy(call(G.racing_6063, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_6039, NM(750), SITE(57700)), NM(2402), SITE(57701)) : Value(0.0))})); t90158->push(listed({Value(4.0), (truthy(({ const bool t90165 = G.afoot_6051; t90165 ? Value(t90165) : get(G.host3_6020, NM(1317), SITE(57703)); })) ? Value(0.0) : get(G.S36_6039, NM(881), SITE(57702)))})); t90158->push(listed({Value(5.0), get(G.S36_6039, NM(2399), SITE(57704))})); t90158->push(listed({Value(2.0), Value((truthy(get(G.S36_6039, NM(2393), SITE(57705))) ? 1.0 : 0.0))})); t90158->push(listed({Value(12.0), get(get(get(G.S36_6039, NM(1072), SITE(57706)), NM(2195), SITE(57707)), NM(2129), SITE(57708))})); Value{t90158}; }); ({ const Value t90167[] = {Value(function(w6383, "", 1, {}, 2))}; invoke(t90166, NM(21), SITE(57709), t90167, uint32_t(1)); }); });
return undefined;
}
Value w6382(const Call& c) { (void)c;  return Value(f6382()); }
// pedal 180606
Value f6403(Value el2_46212, Value key7_46213) { 
Box* id_46214 = box(null); Box* box10_46215 = box(Value(false));
Value set8_46216 = Value(function(w6404, "set8", 1, {key7_46213, el2_46212}, 2));

(void)({ const Value t90470 = el2_46212; ({ const Value t90471[] = {TX(4876), Value(function(w6406, "", 1, {Value(reinterpret_cast<uint64_t>(id_46214), 0), el2_46212, Value(reinterpret_cast<uint64_t>(box10_46215), 0), key7_46213, set8_46216}, 2))}; invoke(t90470, NM(2422), SITE(58024), t90471, uint32_t(2)); }); });
(void)({ const Value t90472 = el2_46212; ({ const Value t90473[] = {TX(4877), Value(function(w6407, "", 1, {Value(reinterpret_cast<uint64_t>(id_46214), 0), el2_46212, key7_46213, Value(reinterpret_cast<uint64_t>(box10_46215), 0), set8_46216}, 2))}; invoke(t90472, NM(2422), SITE(58025), t90473, uint32_t(2)); }); });
for (Walk t90474(listed({TX(4878), TX(4879), TX(4880)})); t90474.next();) { Value n3_46228 = t90474.now();
(void)({ const Value t90475 = el2_46212; ({ const Value t90476[] = {n3_46228, Value(function(w6408, "", 1, {Value(reinterpret_cast<uint64_t>(id_46214), 0), key7_46213, set8_46216, el2_46212}, 2))}; invoke(t90475, NM(2422), SITE(58026), t90476, uint32_t(2)); }); });
}
return set8_46216;
}
// function 525
Value w6536(const Call& c) { Globals& G = *now_; (void)c;     const Value t92430 = listOf(c[0]); Value n3_46568 = element(t92430, 0.0); Value l_46569 = element(t92430, 1.0); 
return listed({n3_46568, ({ const Value t92431 = l_46569; ({ const Value t92432[] = {G.read_57}; invoke(t92431, NM(16), SITE(60166), t92432, uint32_t(1)); }); })});
}
// function 920
Value w6604(const Call& c) { (void)c;   const Value car3_46808 = c.fn->held_()[0];  Value k_46813 = c[0]; 
return ((equal(k_46813, TX(5144)) && less(({ Value t92970; t92970 = ({ const Value t92971 = get(car3_46808, NM(2195), SITE(60609)); if (t92971.none()) goto L92969; get(t92971, NM(2129), SITE(60610)); }); L92969: t92970; }), Value(0.0), 1)) ? TX(1136) : (truthy(({ const bool t92968 = equal(k_46813, TX(290)); !t92968 ? Value(t92968) : get(car3_46808, NM(1480), SITE(60608)); })) ? TX(5118) : k_46813));
}
// function 1586
Value w6701(const Call& c) { (void)c;   const Value p_47334 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1];  const Value t93969 = listOf(c[0]); Value n3_47341 = element(t93969, 0.0); Value s2_47342 = element(t93969, 1.0); Value f3_47343 = element(t93969, 2.0); Value c2_47344 = element(t93969, 3.0); Value i_47345 = c[1]; 
double y_47346 = ((-51.0) + (num(i_47345) * 27.0));
(void)({ const Value t93970 = p_47334; ({ const Value t93971[] = {n3_47341, Value(58.0), Value(y_47346), Value(9.0), TX(5306), made(SHAPE(1169), {TX(13), Value(47.0)})}; invoke(t93970, NM(39), SITE(61492), t93971, uint32_t(6)); }); });
(void)({ const Value t93972 = p_47334; ({ const Value t93973[] = {s2_47342, Value(140.0), Value(y_47346), Value(9.0), TX(5307), made(SHAPE(1170), {TX(9), Value(700.0), Value(33.0)})}; invoke(t93972, NM(39), SITE(61493), t93973, uint32_t(6)); }); });
(void)({ const Value t93974 = p_47334; ({ const Value t93975[] = {Value(58.0), Value((y_47346 + 9.0)), Value(82.0), Value(4.6), TX(5308)}; invoke(t93974, NM(245), SITE(61494), t93975, uint32_t(5)); }); });
(void)({ const Value t93976 = p_47334; ({ const Value t93977[] = {Value(58.0), Value((y_47346 + 9.0)), Value((82.0 * num(({ const Value t93978[] = {f3_47343}; call(clamp54_47194, undefined, t93978, uint32_t(1)); })))), Value(4.6), c2_47344}; invoke(t93976, NM(245), SITE(61495), t93977, uint32_t(5)); }); });
return undefined;
}
// live 2030
Value w6731(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value water5_47197 = c.fn->held_()[3]; const Value oilP2_47195 = c.fn->held_()[4]; const Value volt2_47200 = c.fn->held_()[5]; const Value U2_47203 = c.fn->held_()[6]; const Value num22_47201 = c.fn->held_()[7]; const Value SANS3_47206 = c.fn->held_()[8]; const Value TOP13_47214 = c.fn->held_()[9]; const Value bodyOf3_47204 = c.fn->held_()[10];  Value p_47537 = c[0]; Value S37_47538 = c[1]; Value D10_47539 = c[2]; Value v_47540 = c[3]; 
Value t_47541 = get(v_47540, NM(153), SITE(61844)); Value R5_47542 = TX(5486); Value I2_47543 = TX(5487);
(void)({ const Value t94596 = p_47537; ({ const Value t94597[] = {Value((-105.0)), Value((-36.0)), ({ const Value t94598[] = {Value((320.0 - (100.0 * num(({ const Value t94599[] = {Value((1.0 - num(({ const Value t94600[] = {t_47541, D10_47539}; call(fuel2_47198, undefined, t94600, uint32_t(2)); }))))}; call(clamp54_47194, undefined, t94599, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94598, uint32_t(1)); }), TX(1266), Value(35.0), Value(2.0), R5_47542, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94596, NM(681), SITE(61845), t94597, uint32_t(9)); }); });
(void)({ const Value t94601 = p_47537; ({ const Value t94602[] = {Value((-105.0)), Value((-36.0)), ({ const Value t94603[] = {Value((140.0 - (100.0 * num(({ const Value t94604[] = {({ const Value t94605[] = {t_47541}; call(water5_47197, undefined, t94605, uint32_t(1)); })}; call(clamp54_47194, undefined, t94604, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94603, uint32_t(1)); }), TX(1266), Value(35.0), Value(2.0), R5_47542, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94601, NM(681), SITE(61846), t94602, uint32_t(9)); }); });
(void)({ const Value t94606 = p_47537; ({ const Value t94607[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1796)}; invoke(t94606, NM(262), SITE(61847), t94607, uint32_t(4)); }); });
(void)({ const Value t94608 = p_47537; ({ const Value t94609[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4596)}; invoke(t94608, NM(48), SITE(61848), t94609, uint32_t(5)); }); });
(void)({ const Value t94610 = p_47537; ({ const Value t94611[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t94612[] = {t_47541}; call(oilP2_47195, undefined, t94612, uint32_t(1)); }), R5_47542}; invoke(t94610, NM(2588), SITE(61849), t94611, uint32_t(7)); }); });
(void)({ const Value t94613 = p_47537; ({ const Value t94614[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t94615[] = {t_47541}; call(volt2_47200, undefined, t94615, uint32_t(1)); }), R5_47542}; invoke(t94613, NM(2588), SITE(61850), t94614, uint32_t(7)); }); });
if (truthy(get(v_47540, NM(132), SITE(61851)))) {
(void)({ const Value t94616 = p_47537; ({ const Value t94617[] = {Value(toStr(Value(Jround(num(({ const Value t94618 = U2_47203; ({ const Value t94619[] = {TX(5037), ({ const Value t94620 = get(t_47541, NM(2392), SITE(61852)); !t94620.none() ? t94620 : Value(20.0); })}; invoke(t94618, NM(329), SITE(61853), t94619, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5225), TX(5488), made(SHAPE(1167), {Value(3.0), Value(32.0)})}; invoke(t94616, NM(2589), SITE(61854), t94617, uint32_t(7)); }); });
}
(void)({ const Value t94621[] = {p_47537, get(v_47540, NM(1045), SITE(61855)), Value(105.0), Value((-7.0)), Value(13.5), I2_47543, Value(34.0)}; call(num22_47201, undefined, t94621, uint32_t(7)); });
(void)({ const Value t94622 = p_47537; ({ const Value t94623[] = {get(v_47540, NM(38), SITE(61856)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t94624 = v_47540; ({ const Value t94625[] = {I2_47543, TX(5489)}; invoke(t94624, NM(269), SITE(61857), t94625, uint32_t(2)); }); }), ({ Obj* t94626 = object(2); copyInto(t94626, SANS3_47206); t94626->put(NM(2433), Value(20.0)); Value{t94626}; })}; invoke(t94622, NM(2582), SITE(61858), t94623, uint32_t(6)); }); });
for (Walk t94627(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t94629[] = {Value(((-128.0) + (256.0 * num(f6685(v_47540, f6681(D10_47539, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94629, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t94630 = p_47537; ({ const Value t94631[] = {S37_47538, get(v_47540, NM(0), SITE(61859))}; invoke(t94630, NM(1425), SITE(61860), t94631, uint32_t(2)); }); }), Value(54.0)})})); t94627.next();) { const Value t94628 = listOf(t94627.now()); Value x_47544 = element(t94628, 0.0); Value y_47545 = element(t94628, 1.0); Value w_47546 = element(t94628, 2.0); Value L3_47547 = element(t94628, 3.0);
{
(void)({ const Value t94632 = p_47537; ({ const Value t94633[] = {x_47544, y_47545, w_47546, TX(5273), L3_47547, Value(4.0), R5_47542, Value(0.0)}; invoke(t94632, NM(681), SITE(61861), t94633, uint32_t(8)); }); });
(void)({ const Value t94634 = p_47537; ({ const Value t94635[] = {x_47544, y_47545, Value((truthy(x_47544) ? 7.4 : 10.0)), TX(1796)}; invoke(t94634, NM(262), SITE(61862), t94635, uint32_t(4)); }); });
(void)({ const Value t94636 = p_47537; ({ const Value t94637[] = {x_47544, y_47545, Value((truthy(x_47544) ? 7.4 : 10.0)), Value(1.0), TX(4596)}; invoke(t94636, NM(48), SITE(61863), t94637, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2716
Value w6786(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47206 = c.fn->held_()[0]; const Value figured_47222 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2]; const Value clk2_47192 = c.fn->held_()[3];  Value p_47932 = c[0]; Value S37_47933 = c[1]; Value D10_47934 = c[2]; 
Value W9_47935 = TX(5264); Value G17_47936 = TX(5674); Value x_47937 = get(p_47932, NM(7), SITE(62435));
(void)({ const Value t95600 = p_47932; ({ const Value t95601[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t95602 = p_47932; ({ const Value t95603[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5559), TX(5526)}; invoke(t95602, NM(618), SITE(62436), t95603, uint32_t(6)); }); })}; invoke(t95600, NM(113), SITE(62437), t95601, uint32_t(6)); }); });
(void)({ const Value t95604 = x_47937; invoke(t95604, NM(35), SITE(62438), nullptr, uint32_t(0)); });
(void)({ const Value t95605 = x_47937; invoke(t95605, NM(180), SITE(62439), nullptr, uint32_t(0)); });
(void)({ const Value t95606 = x_47937; ({ const Value t95607[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t95606, NM(245), SITE(62440), t95607, uint32_t(4)); }); });
(void)({ const Value t95608 = x_47937; invoke(t95608, NM(317), SITE(62441), nullptr, uint32_t(0)); });
{ double i_47944 = 0.0;
for (; (i_47944 < 62.0); (i_47944 = (i_47944 + 1.0))) {
(void)({ const Value t95610 = p_47932; ({ const Value t95611[] = {(truthy(Jmod(i_47944, 2.0)) ? TX(2499) : TX(426)), Value(1.6), Value(((-178.0) + (i_47944 * 5.8))), Value(70.0), Value((((-178.0) + (i_47944 * 5.8)) + 13.0)), Value(98.0)}; invoke(t95610, NM(49), SITE(62442), t95611, uint32_t(6)); }); });
} }
{ double i_47945 = 0.0;
for (; (i_47945 < 62.0); (i_47945 = (i_47945 + 1.0))) {
(void)({ const Value t95613 = p_47932; ({ const Value t95614[] = {TX(4181), Value(1.2), Value(((-165.0) + (i_47945 * 5.8))), Value(70.0), Value(((-178.0) + (i_47945 * 5.8))), Value(98.0)}; invoke(t95613, NM(49), SITE(62443), t95614, uint32_t(6)); }); });
} }
(void)({ const Value t95615 = x_47937; invoke(t95615, NM(40), SITE(62444), nullptr, uint32_t(0)); });
(void)({ const Value t95616 = p_47932; ({ const Value t95617[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5675)}; invoke(t95616, NM(245), SITE(62445), t95617, uint32_t(5)); }); });
(void)({ const Value t95618 = p_47932; ({ const Value t95619[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t95620 = p_47932; ({ const Value t95621[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5676), TX(5460), TX(476)}; invoke(t95620, NM(618), SITE(62446), t95621, uint32_t(7)); }); }), TX(5263), Value(1.4)}; invoke(t95618, NM(307), SITE(62447), t95619, uint32_t(5)); }); });
(void)({ const Value t95622 = p_47932; ({ const Value t95623[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5258), TX(5253), Value(1.2)}; invoke(t95622, NM(307), SITE(62448), t95623, uint32_t(5)); }); });
for (Walk t95624(listed({get(self, NM(192), SITE(62449)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(121), SITE(62450))})); t95624.next();) { const Value t95625 = listOf(t95624.now()); Value X_47946 = element(t95625, 0.0); Value y_47947 = element(t95625, 1.0); Value r4_47948 = element(t95625, 2.0);
{
(void)({ const Value t95626 = p_47932; ({ const Value t95627[] = {X_47946, y_47947, add(r4_47948, Value(7.0)), TX(5253)}; invoke(t95626, NM(262), SITE(62451), t95627, uint32_t(4)); }); });
(void)({ const Value t95628 = p_47932; ({ const Value t95629[] = {X_47946, y_47947, add(r4_47948, Value(6.0)), Value(1.2), TX(5426)}; invoke(t95628, NM(48), SITE(62452), t95629, uint32_t(5)); }); });
(void)({ const Value t95630 = p_47932; ({ const Value t95631[] = {X_47946, y_47947, add(r4_47948, Value(2.0)), TX(5381), TX(5583)}; invoke(t95630, NM(838), SITE(62453), t95631, uint32_t(5)); }); });
}
}
(void)({ const Value t95632 = p_47932; ({ const Value t95633[] = {S37_47933, Value(72.0), made(SHAPE(1162), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_47935, W9_47935, G17_47936}), TX(5575)})}; invoke(t95632, NM(2583), SITE(62454), t95633, uint32_t(3)); }); });
(void)({ const Value t95634 = p_47932; ({ const Value t95635[] = {S37_47933, get(S37_47933, NM(24), SITE(62455)), get(S37_47933, NM(251), SITE(62456)), Value(72.5), Value(4.6), TX(5677)}; invoke(t95634, NM(1047), SITE(62457), t95635, uint32_t(6)); }); });
(void)({ const Value t95636 = p_47932; ({ const Value t95637[] = {S37_47933, Value(51.0), Value(13.0), W9_47935, made(SHAPE(1163), {SANS3_47206, TX(5607)})}; invoke(t95636, NM(2584), SITE(62458), t95637, uint32_t(5)); }); });
(void)({ const Value t95638 = p_47932; ({ const Value t95639[] = {TX(5678), Value(0.0), Value(36.0), Value(7.4), W9_47935, made(SHAPE(1166), {Value(40.0)})}; invoke(t95638, NM(109), SITE(62459), t95639, uint32_t(6)); }); });
(void)({ const Value t95640 = p_47932; ({ const Value t95641[] = {add(TX(5270), get(S37_47933, NM(2585), SITE(62460))), Value(0.0), Value(45.0), Value(6.8), W9_47935, made(SHAPE(1166), {Value(40.0)})}; invoke(t95640, NM(109), SITE(62461), t95641, uint32_t(6)); }); });
const Value t95642 = listOf(get(self, NM(121), SITE(62462))); Value a2_47938 = element(t95642, 0.0); Value b_47939 = element(t95642, 1.0); Value r_47940 = element(t95642, 2.0);
(void)({ const Value t95643[] = {p_47932, a2_47938, b_47939, add(r_47940, Value(1.0)), Value(200.0), made(SHAPE(1194), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_47206, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_47222, undefined, t95643, uint32_t(6)); });
(void)({ const Value t95644 = p_47932; ({ const Value t95645[] = {get(U2_47203, NM(146), SITE(62463)), a2_47938, Value((num(b_47939) - 16.0)), Value(6.8), W9_47935, made(SHAPE(1166), {Value(34.0)})}; invoke(t95644, NM(109), SITE(62464), t95645, uint32_t(6)); }); });
const Value t95646 = listOf(get(self, NM(192), SITE(62465))); Value l_47941 = element(t95646, 0.0); Value m3_47942 = element(t95646, 1.0); Value q2_47943 = element(t95646, 2.0);
{ double k_47949 = 0.0;
for (; (k_47949 <= 8.0); (k_47949 = (k_47949 + 1.0))) {
{
Value w_47950 = ({ const Value t95648[] = {Value((218.0 - (9.5 * k_47949)))}; call(clk2_47192, undefined, t95648, uint32_t(1)); }); double c2_47951 = std::cos(num(w_47950)); double s2_47952 = std::sin(num(w_47950)); bool e_47953 = (Jmod(k_47949, 4.0) == 0.0);
(void)({ const Value t95649 = p_47932; ({ const Value t95650[] = {((k_47949 < 1.0) ? TX(5575) : W9_47935), Value((e_47953 ? 2.6 : 1.3)), add(l_47941, Value((c2_47951 * num(q2_47943)))), add(m3_47942, Value((s2_47952 * num(q2_47943)))), add(l_47941, Value((c2_47951 * (num(q2_47943) - (e_47953 ? 9.0 : 6.0))))), add(m3_47942, Value((s2_47952 * (num(q2_47943) - (e_47953 ? 9.0 : 6.0)))))}; invoke(t95649, NM(49), SITE(62466), t95650, uint32_t(6)); }); });
if ((k_47949 == 0.0)) {
(void)({ const Value t95651 = p_47932; ({ const Value t95652[] = {TX(17), add(l_47941, Value((c2_47951 * (num(q2_47943) - 16.0)))), add(m3_47942, Value((s2_47952 * (num(q2_47943) - 16.0)))), Value(7.6), TX(5607), SANS3_47206}; invoke(t95651, NM(2582), SITE(62467), t95652, uint32_t(6)); }); });
}
if ((k_47949 == 8.0)) {
(void)({ const Value t95653 = p_47932; ({ const Value t95654[] = {TX(5679), add(l_47941, Value((c2_47951 * (num(q2_47943) - 17.0)))), add(m3_47942, Value((s2_47952 * (num(q2_47943) - 17.0)))), Value(7.2), W9_47935}; invoke(t95653, NM(109), SITE(62468), t95654, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t95655 = p_47932; ({ const Value t95656[] = {TX(5680), l_47941, add(m3_47942, Value(17.0)), Value(6.8), W9_47935, made(SHAPE(1166), {Value(34.0)})}; invoke(t95655, NM(109), SITE(62469), t95656, uint32_t(6)); }); });
(void)({ const Value t95657 = p_47932; ({ const Value t95658[] = {Value((num(l_47941) - 25.0)), Value((num(m3_47942) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5280), TX(5422), Value(1.0)}; invoke(t95657, NM(113), SITE(62470), t95658, uint32_t(8)); }); });
return undefined;
}
// back 2834
Value w6795(const Call& c) { (void)c; Value self = c.self;  const Value U2_47203 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value SANS3_47206 = c.fn->held_()[2];  Value p_48017 = c[0]; Value S37_48018 = c[1]; Value D10_48019 = c[2]; 
Value Y_48020 = TX(5696); Value A3_48021 = TX(5697); Value W9_48022 = TX(2561);
(void)({ const Value t95782 = p_48017; ({ const Value t95783[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t95784 = p_48017; ({ const Value t95785[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5430), TX(5698), TX(5699)}; invoke(t95784, NM(618), SITE(62542), t95785, uint32_t(7)); }); }), TX(5331), Value(1.2)}; invoke(t95782, NM(113), SITE(62543), t95783, uint32_t(8)); }); });
for (Walk t95786(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t95786.next();) { const Value t95787 = listOf(t95786.now()); Value a2_48029 = element(t95787, 0.0); Value b_48030 = element(t95787, 1.0);
(void)({ const Value t95788 = p_48017; ({ const Value t95789[] = {a2_48029, b_48030, Value(3.8), add(a2_48029, b_48030)}; invoke(t95788, NM(2594), SITE(62544), t95789, uint32_t(4)); }); });
}
(void)({ const Value t95790 = p_48017; ({ const Value t95791[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t95792 = p_48017; ({ const Value t95793[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5700), TX(5381)}; invoke(t95792, NM(618), SITE(62545), t95793, uint32_t(6)); }); })}; invoke(t95790, NM(262), SITE(62546), t95791, uint32_t(4)); }); });
(void)({ const Value t95794 = p_48017; ({ const Value t95795[] = {Value(76.0), Value(2.0), Value(91.0), TX(5340)}; invoke(t95794, NM(262), SITE(62547), t95795, uint32_t(4)); }); });
(void)({ const Value t95796 = p_48017; ({ const Value t95797[] = {Value(76.0), Value(2.0), Value(88.0), TX(5255), TX(5627)}; invoke(t95796, NM(838), SITE(62548), t95797, uint32_t(5)); }); });
(void)({ const Value t95798 = p_48017; ({ const Value t95799[] = {S37_48018, get(S37_48018, NM(24), SITE(62549)), get(S37_48018, NM(251), SITE(62550)), Value(84.0), Value(5.0), TX(5701)}; invoke(t95798, NM(1047), SITE(62551), t95799, uint32_t(6)); }); });
(void)({ const Value t95800 = p_48017; ({ const Value t95801[] = {S37_48018, Value(84.0), made(SHAPE(1191), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_48020, Y_48020, TX(5702)}), Value(5.0), TX(5531)})}; invoke(t95800, NM(2583), SITE(62552), t95801, uint32_t(3)); }); });
(void)({ const Value t95802 = p_48017; ({ const Value t95803[] = {S37_48018, Value(60.0), Value(17.0), Y_48020, made(SHAPE(1163), {made(SHAPE(1136), {Value(0.56), Value(0.14), Value(1.0)}), TX(5629)})}; invoke(t95802, NM(2584), SITE(62553), t95803, uint32_t(5)); }); });
(void)({ const Value t95804 = p_48017; ({ const Value t95805[] = {add(TX(5320), get(S37_48018, NM(2585), SITE(62554))), Value(76.0), Value((-26.0)), Value(7.0), TX(5703), made(SHAPE(1166), {Value(54.0)})}; invoke(t95804, NM(109), SITE(62555), t95805, uint32_t(6)); }); });
(void)({ const Value t95806 = p_48017; ({ const Value t95807[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5704), TX(5705), Value(1.0)}; invoke(t95806, NM(299), SITE(62556), t95807, uint32_t(8)); }); });
if (!truthy(get(p_48017, NM(2181), SITE(62557)))) {
(void)({ const Value t95808 = p_48017; ({ const Value t95809[] = {get(U2_47203, NM(146), SITE(62558)), Value(100.0), Value(62.0), Value(6.4), TX(5706), made(SHAPE(144), {Value(5.0)})}; invoke(t95808, NM(109), SITE(62559), t95809, uint32_t(6)); }); });
}
(void)({ const Value t95810 = p_48017; ({ const Value t95811[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t95812 = p_48017; ({ const Value t95813[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5700), TX(5381)}; invoke(t95812, NM(618), SITE(62560), t95813, uint32_t(6)); }); })}; invoke(t95810, NM(262), SITE(62561), t95811, uint32_t(4)); }); });
(void)({ const Value t95814 = p_48017; ({ const Value t95815[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5340)}; invoke(t95814, NM(262), SITE(62562), t95815, uint32_t(4)); }); });
(void)({ const Value t95816 = p_48017; ({ const Value t95817[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5255), TX(5627)}; invoke(t95816, NM(838), SITE(62563), t95817, uint32_t(5)); }); });
{ double k_48031 = 0.0;
for (; (k_48031 <= 20.0); (k_48031 = (k_48031 + 1.0))) {
{
Value w_48032 = ({ const Value t95819[] = {Value(((-60.0) + (12.0 * k_48031)))}; call(clk2_47192, undefined, t95819, uint32_t(1)); }); double c2_48033 = std::cos(num(w_48032)); double s2_48034 = std::sin(num(w_48032)); bool b_48035 = (Jmod(k_48031, 5.0) == 0.0);
(void)({ const Value t95820 = p_48017; ({ const Value t95821[] = {((k_48031 > 13.0) ? TX(5701) : A3_48021), Value((b_48035 ? 2.8 : 1.2)), Value(((-120.0) + (c2_48033 * 49.0))), Value(((-30.0) + (s2_48034 * 49.0))), Value(((-120.0) + (c2_48033 * (b_48035 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_48034 * (b_48035 ? 40.0 : 44.0))))}; invoke(t95820, NM(49), SITE(62564), t95821, uint32_t(6)); }); });
if (b_48035) {
(void)({ const Value t95822 = p_48017; ({ const Value t95823[] = {({ Value t95824 = listed({TX(10), TX(5707), TX(4667), TX(5708), TX(5709)}); element(t95824, (k_48031 / 5.0)); }), Value(((-120.0) + (c2_48033 * 29.0))), Value(((-30.0) + (s2_48034 * 29.0))), Value(11.0), A3_48021, ({ Obj* t95825 = object(2); copyInto(t95825, SANS3_47206); t95825->put(NM(2433), Value(20.0)); Value{t95825}; })}; invoke(t95822, NM(2582), SITE(62565), t95823, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95826 = p_48017; ({ const Value t95827[] = {TX(3106), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5710)}; invoke(t95826, NM(109), SITE(62566), t95827, uint32_t(5)); }); });
for (Walk t95828(listed({listed({Value((-150.0)), Value(5.0), TX(5230)}), listed({Value((-92.0)), Value(5.0), TX(5711)})})); t95828.next();) { const Value t95829 = listOf(t95828.now()); Value x_48036 = element(t95829, 0.0); Value n3_48037 = element(t95829, 1.0); Value l_48038 = element(t95829, 2.0);
{
(void)({ const Value t95830 = p_48017; ({ const Value t95831[] = {x_48036, Value(62.0), Value(27.0), ({ const Value t95832 = p_48017; ({ const Value t95833[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5700), TX(5381)}; invoke(t95832, NM(618), SITE(62567), t95833, uint32_t(6)); }); })}; invoke(t95830, NM(262), SITE(62568), t95831, uint32_t(4)); }); });
(void)({ const Value t95834 = p_48017; ({ const Value t95835[] = {x_48036, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1195), {n3_48037, l_48038, W9_48022, TX(5280), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t95834, NM(93), SITE(62569), t95835, uint32_t(6)); }); });
}
}
(void)({ const Value t95836 = p_48017; ({ const Value t95837[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5704), TX(5705), Value(1.0)}; invoke(t95836, NM(113), SITE(62570), t95837, uint32_t(8)); }); });
(void)f6796(TX(5712), Value((-44.0)), Value((-42.0)), 38.0, p_48017);
for (Walk t95838(get(self, NM(192), SITE(62571))); t95838.next();) { const Value t95839 = listOf(t95838.now()); Value x_48039 = element(t95839, 0.0); Value y_48040 = element(t95839, 1.0); Value s2_48041 = element(t95839, 3.0);
(void)f6796(s2_48041, x_48039, add(y_48040, Value(15.4)), 38.0, p_48017);
}
(void)({ const Value t95840 = p_48017; ({ const Value t95841[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5704), TX(5705), Value(1.0)}; invoke(t95840, NM(113), SITE(62572), t95841, uint32_t(8)); }); });
return undefined;
}
// function 3453
Value w6854(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value p_48420 = c.fn->held_()[2]; const Value N8_48425 = c.fn->held_()[3];  Value f3_48428 = c[0]; Value i_48429 = c[1]; 
const Value t96777 = listOf(element(get(self, NM(1191), SITE(63114)), i_48429)); Value X_48430 = element(t96777, 0.0); Value y_48431 = element(t96777, 1.0); Value d_48432 = element(t96777, 2.0); Value w_48433 = ({ const Value t96778[] = {Value((num(d_48432) * (134.0 - (88.0 * num(({ const Value t96779[] = {f3_48428, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96779, uint32_t(3)); }))))))}; call(clk2_47192, undefined, t96778, uint32_t(1)); }); double c2_48434 = std::cos(num(w_48433)); double s2_48435 = std::sin(num(w_48433));
(void)({ const Value t96780 = p_48420; ({ const Value t96781[] = {N8_48425, Value(1.9), add(X_48430, Value((c2_48434 * 17.0))), add(y_48431, Value((s2_48435 * 17.0))), add(X_48430, Value((c2_48434 * 31.5))), add(y_48431, Value((s2_48435 * 31.5)))}; invoke(t96780, NM(49), SITE(63115), t96781, uint32_t(6)); }); });
return undefined;
}
// max 3474
Value w6856(const Call& c) { (void)c;     Value r_48441 = c[0]; 
return Value((std::ceil(((num(r_48441) * 1.2) / 1000.0)) * 1000.0));
}
// dots 4446
Value w6897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48716 = box(c[0]); Value px3_48717 = c[1]; Value py2_48718 = c[2]; Value h4_48719 = c[3]; Value on13_48720 = c[4]; Value ghost2_48721 = c[5]; Value t97268 = c[6]; if (t97268.undef()) t97268 = Value(object()); Value o_48722 = t97268; 
if (truthy(({ const Value t97270 = get(self, NM(125), SITE(63422)); !truthy(t97270) ? t97270 : ({ const Value t97269[] = {on13_48720}; call(G.bright_142, undefined, t97269, uint32_t(1)); }); }))) {
(void)({ const Value t97271 = get(self, NM(125), SITE(63423)); ({ const Value t97272[] = {Value(function(w6898, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48716), 0), px3_48717, py2_48718, h4_48719, on13_48720, o_48722, self}, 2))}; invoke(t97271, NM(2), SITE(63424), t97272, uint32_t(1)); }); });
}
Value x_48723 = get(self, NM(7), SITE(63425)); double d_48724 = (num(h4_48719) / 7.0); Value n3_48725 = ({ const Value t97273 = get(o_48722, NM(1648), SITE(63426)); truthy(t97273) ? t97273 : Value(0.0); });
(void)(s2_48716->v = Value(toStr(s2_48716->v)));
if (truthy(n3_48725)) {
(void)(s2_48716->v = ({ const Value t97274 = s2_48716->v; ({ const Value t97275[] = {n3_48725, TX(231)}; invoke(t97274, NM(1129), SITE(63427), t97275, uint32_t(2)); }); }));
}
double W9_48726 = (((num(lengthOf(s2_48716->v, SITE(63428))) * 6.0) * d_48724) - d_48724); double sx_48727 = (truthy(get(o_48722, NM(2433), SITE(63430))) ? Jmin(1.0, (num(get(o_48722, NM(2433), SITE(63429))) / W9_48726)) : 1.0);
(void)({ const Value t97276 = x_48723; invoke(t97276, NM(35), SITE(63431), nullptr, uint32_t(0)); });
(void)({ const Value t97277 = x_48723; ({ const Value t97278[] = {px3_48717, py2_48718}; invoke(t97277, NM(201), SITE(63432), t97278, uint32_t(2)); }); });
(void)({ const Value t97279 = x_48723; ({ const Value t97280[] = {Value(sx_48727), Value(1.0)}; invoke(t97279, NM(176), SITE(63433), t97280, uint32_t(2)); }); });
for (Walk t97281(listed({Value(0.0), Value(1.0)})); t97281.next();) { Value lit7_48729 = t97281.now();
{
Value col_48730 = (truthy(lit7_48729) ? on13_48720 : ghost2_48721);
if (!truthy(col_48730)) {
continue;
}
(void)({ const Value t97282 = col_48730; set(x_48723, NM(27), t97282, SITE(63434)); t97282; });
{ double c2_48731 = 0.0;
for (; ({ double t97284 = c2_48731; less(Value(t97284), lengthOf(s2_48716->v, SITE(63435)), 0); }); (c2_48731 = (c2_48731 + 1.0))) {
{ double i_48732 = 0.0;
for (; (i_48732 < 7.0); (i_48732 = (i_48732 + 1.0))) {
{
Value m3_48733 = ({ const Value t97286[] = {({ Value t97290 = ({ const Value t97289 = ({ Value t97288 = G.DOT_136; element(t97288, ({ Value t97287 = s2_48716->v; element(t97287, c2_48731); })); }); truthy(t97289) ? t97289 : element(G.DOT_136, TX(231)); }); element(t97290, i_48732); }), Value(36.0)}; call(global(NM(687), SITE(63436)), undefined, t97286, uint32_t(2)); });
{ double j_48734 = 0.0;
for (; (j_48734 < 5.0); (j_48734 = (j_48734 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_48733)) >> (u32((4.0 - j_48734)) & 31))) & i32(1.0))), lit7_48729)) {
(void)({ const Value t97292 = x_48723; ({ const Value t97293[] = {Value(((((-W9_48726) / 2.0) + (({ double t97294 = (c2_48731 * 6.0); (t97294 + j_48734); }) * d_48724)) + (d_48724 * 0.07))), Value((({ double t97295 = ((-num(h4_48719)) / 2.0); (t97295 + (i_48732 * d_48724)); }) + (d_48724 * 0.07))), Value((d_48724 * 0.86)), Value((d_48724 * 0.86))}; invoke(t97292, NM(46), SITE(63437), t97293, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_48728 = ({ const Value t97296 = s2_48716->v; invoke(t97296, NM(611), SITE(63438), nullptr, uint32_t(0)); });
(void)({ Value t97298; t97298 = ({ const Value t97299 = _Pen_48571->v; const Value t97300 = get(t97299, NM(507), SITE(63439)); if (t97300.none()) goto L97297; ({ const Value t97301[] = {x_48723, q2_48728, Value((((W9_48726 / 2.0) - ((num(lengthOf(q2_48728, SITE(63440))) * 6.0) * d_48724)) + d_48724)), Value(((-num(h4_48719)) / 2.0)), Value((((num(lengthOf(q2_48728, SITE(63441))) * 6.0) * d_48724) - d_48724)), h4_48719}; call(t97300, t97299, t97301, uint32_t(6)); }); }); L97297: t97298; });
(void)({ const Value t97302 = x_48723; invoke(t97302, NM(40), SITE(63442), nullptr, uint32_t(0)); });
return undefined;
}
// num2 4899
Value w6967(const Call& c) { (void)c;     Value p_49060 = c[0]; Value s2_49061 = c[1]; Value x_49062 = c[2]; Value y_49063 = c[3]; Value h4_49064 = c[4]; Value c2_49065 = c[5]; Value t97887 = c[6]; if (t97887.undef()) t97887 = Value(0.0); Value fit4_49066 = t97887; Value t97888 = c[7]; if (t97888.undef()) t97888 = Value(object()); Value o_49067 = t97888; 
return ({ const Value t97889 = p_49060; ({ const Value t97890[] = {Value(toStr(s2_49061)), x_49062, y_49063, h4_49064, c2_49065, ({ Obj* t97891 = object(3); t97891->put(NM(4), Value(600.0)); t97891->put(NM(2433), fit4_49066); copyInto(t97891, o_49067); Value{t97891}; })}; invoke(t97889, NM(39), SITE(63855), t97890, uint32_t(6)); }); });
}
// function 6736
Value w7133(const Call& c) { (void)c;   const Value S37_49869 = c.fn->held_()[0];  Value f3_49870 = c[0]; 
return (less(f3_49870, get(S37_49869, NM(24), SITE(65626)), 3) ? TX(6405) : TX(6406));
}
// v 7353
Value w7191(const Call& c) { (void)c;     Value t_50219 = c[0]; Value s2_50220 = c[1]; 
return Value(({ Value t101462 = ({ const Value t101456 = get(t_50219, NM(2447), SITE(66516)); truthy(t101456) ? t101456 : Value(0.0); }); (num(t101462) / num(({ const Value t101461 = ({ const Value t101460 = ({ Value t101458; t101458 = ({ const Value t101459 = get(s2_50220, NM(548), SITE(66517)); if (t101459.none()) goto L101457; get(t101459, NM(251), SITE(66518)); }); L101457: t101458; }); truthy(t101460) ? t101460 : get(s2_50220, NM(548), SITE(66519)); }); truthy(t101461) ? t101461 : Value(60.0); }))); }));
}
// function 7856
Value w7250(const Call& c) { (void)c;     Value c2_50442 = c[0]; 
return listed({get(c2_50442, NM(164), SITE(66820)), Value(({ Value t101828 = get(c2_50442, NM(7), SITE(66821)); (num(t101828) - num(get(c2_50442, NM(158), SITE(66822)))); })), ({ Value t101829 = get(c2_50442, NM(7), SITE(66823)); add(t101829, get(c2_50442, NM(158), SITE(66824))); })});
}
// tint 8116
Value w7289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50593 = c[0]; Value b_50594 = c[1]; Value f3_50595 = c[2]; 
(void)({ const Value t102211 = get(self, NM(192), SITE(67211)); ({ const Value t102212[] = {Value(function(w7290, "", 2, {a2_50593, b_50594, f3_50595}, 2))}; invoke(t102211, NM(21), SITE(67212), t102212, uint32_t(1)); }); });
return undefined;
}
// keep4 8478
Value f7327(Value k_50839, Value f3_50840) { 
Value o_50841 = ({ const Value t102841 = element(global(NM(2352), SITE(67841)), k_50839); ({ const Value t102842[] = {global(NM(2352), SITE(67842))}; invoke(t102841, NM(1862), SITE(67843), t102842, uint32_t(1)); }); });
(void)({ Value t102844 = global(NM(2352), SITE(67844)); ({ const Value t102843 = Value(function(w7328, "", 0, {o_50841, f3_50840}, 2)); put(t102844, k_50839, t102843); t102843; }); });
return undefined;
}
// look7 8603
Value w7347(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_50879 = c.fn->held_()[0]; const Value s2_50880 = c.fn->held_()[1]; const Value t_50869 = c.fn->held_()[2]; Box* look7_50881 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_50882 = Value(true);
{ try {
(void)(done2_50882 = ({ const Value t103047 = ({ const Value t103043 = g_50879; invoke(t103043, NM(2688), SITE(68017), nullptr, uint32_t(0)); }); truthy(t103047) ? t103047 : Value(({ Value t103046 = ({ const Value t103044 = g_50879; ({ const Value t103045[] = {s2_50880, get(g_50879, NM(2678), SITE(68018))}; invoke(t103044, NM(2679), SITE(68019), t103045, uint32_t(2)); }); }); equal(t103046, get(g_50879, NM(2680), SITE(68020))); })); }));
}
 catch (Thrown& t103042) { (void)t103042; 
} }
double d_50883 = (num(call(G.now_234, undefined, nullptr, uint32_t(0))) - num(t_50869));
if (truthy(({ const Value t103048 = done2_50882; truthy(t103048) ? t103048 : Value((d_50883 > 120.0)); }))) {
{
(void)({ const bool t103049 = false; set(self, NM(893), Value(t103049), SITE(68021)); t103049; });
(void)({ const Value t103050 = get(self, NM(2645), SITE(68022)); ({ const Value t103051[] = {Value(d_50883)}; invoke(t103050, NM(2), SITE(68023), t103051, uint32_t(1)); }); });
{ try {
(void)({ const Value t103053 = g_50879; ({ const Value t103054[] = {s2_50880}; invoke(t103053, NM(2681), SITE(68024), t103054, uint32_t(1)); }); });
}
 catch (Thrown& t103052) { (void)t103052; 
} }
}
} else {
(void)({ const Value t103055[] = {look7_50881->v, Value(1.0)}; call(global(NM(579), SITE(68025)), undefined, t103055, uint32_t(2)); });
}
return undefined;
}
// function 8805
Value w7379(const Call& c) { (void)c;     Value p_50966 = c[0]; 
return Value(less(element(p_50966, 1.0), Value(0.999), 0));
}
// function 12767
Value w7657(const Call& c) { Globals& G = *now_; (void)c;   const Value world_52290 = c.fn->held_()[0];  Value q2_52376 = c[0]; 
return ({ const Value t105956[] = {world_52290, element(q2_52376, 2.0)}; call(G.far2_543, undefined, t105956, uint32_t(2)); });
}
// draw 13018
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52472 = c[0]; Value r_52473 = c[1]; Value s2_52474 = c[2]; 
for (Walk t106150(listed({Value(9.0), Value(37.0)})); t106150.next();) { Value a2_52475 = t106150.now();
{
(void)({ const Value t106151 = P15_52472; ({ const Value t106152[] = {a2_52475, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_546}; invoke(t106151, NM(285), SITE(70337), t106152, uint32_t(5)); }); });
(void)({ const Value t106153[] = {P15_52472, a2_52475, Value(39.0), Value(6.4), Value(9.0), G.LEAD_551}; call(G.tri_556, undefined, t106153, uint32_t(6)); });
(void)({ const Value t106154[] = {P15_52472, add(a2_52475, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_52474, a2_52475), Value(0.2)}; call(G.win_557, undefined, t106154, uint32_t(9)); });
}
}
(void)({ const Value t106155 = P15_52472; ({ const Value t106156[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_546}; invoke(t106155, NM(113), SITE(70338), t106156, uint32_t(5)); }); });
(void)({ const Value t106157 = P15_52472; ({ const Value t106158[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_546}; invoke(t106157, NM(113), SITE(70339), t106158, uint32_t(5)); }); });
(void)({ const Value t106159[] = {P15_52472, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_52474}; call(G.win_557, undefined, t106159, uint32_t(8)); });
(void)({ const Value t106160 = P15_52472; ({ const Value t106161[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t106162 = P15_52472; ({ const Value t106163[] = {G.LEAD_551}; invoke(t106162, NM(279), SITE(70340), t106163, uint32_t(1)); }); })}; invoke(t106160, NM(275), SITE(70341), t106161, uint32_t(2)); }); });
(void)({ const Value t106164[] = {P15_52472, Value(26.0), Value(44.5)}; call(G.cross_558, undefined, t106164, uint32_t(3)); });
(void)({ const Value t106165[] = {P15_52472, Value(0.0), Value(17.0), Value(16.0), G.TUFF_546, G.LEAD_551, add(s2_52474, Value(1.0))}; call(G.apse_560, undefined, t106165, uint32_t(7)); });
(void)({ const Value t106166[] = {P15_52472, Value(35.0), Value(17.0), Value(16.0), G.TUFF_546, G.LEAD_551, add(s2_52474, Value(2.0))}; call(G.apse_560, undefined, t106166, uint32_t(7)); });
(void)({ const Value t106167 = P15_52472; ({ const Value t106168[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_546}; invoke(t106167, NM(285), SITE(70342), t106168, uint32_t(5)); }); });
(void)({ const Value t106169 = P15_52472; ({ const Value t106170[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t106171 = P15_52472; ({ const Value t106172[] = {G.LEAD_551}; invoke(t106171, NM(279), SITE(70343), t106172, uint32_t(1)); }); })}; invoke(t106169, NM(275), SITE(70344), t106170, uint32_t(2)); }); });
(void)({ const Value t106173[] = {P15_52472, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_52474, Value(3.0))}; call(G.win_557, undefined, t106173, uint32_t(8)); });
(void)({ const Value t106174 = P15_52472; ({ const Value t106175[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_52472, NM(265), SITE(70345))))))}; invoke(t106174, NM(276), SITE(70346), t106175, uint32_t(3)); }); });
return undefined;
}
// function 13042
Value w7677(const Call& c) { (void)c;     Value __52481 = c[0]; Value e_52482 = c[1]; 
return listed({Value((14.0 + (num(e_52482) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// set2 13984
Value w7760(const Call& c) { (void)c;     Value l_52935 = c[0]; 
return ({ const Value t107396[] = {({ const Value t107397 = l_52935; ({ const Value t107398[] = {TX(231)}; invoke(t107397, NM(20), SITE(71118), t107398, uint32_t(1)); }); })}; construct(global(NM(483), SITE(71119)), t107396, uint32_t(1)); });
}
// topAhead 14026
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52962 = c[0]; Value i_52963 = c[1]; 
Value k_52964 = ({ const Value t107474[] = {land2_52962, i_52963}; call(G.kindOf_641, undefined, t107474, uint32_t(2)); });
return (truthy(element(G.SLABS_606, k_52964)) ? Value(function(w7779, "", 0, {k_52964}, 2)) : (equal(k_52964, TX(145)) ? Value(function(w7780, "", 1, {}, 2)) : (equal(k_52964, TX(144)) ? Value(function(w7781, "", 1, {}, 2)) : (equal(k_52964, TX(978)) ? Value(function(w7782, "", 1, {}, 2)) : (equal(k_52964, TX(1882)) ? Value(function(w7783, "", 0, {}, 2)) : (equal(k_52964, TX(143)) ? Value(function(w7784, "", 0, {}, 2)) : (equal(k_52964, TX(149)) ? Value(function(w7785, "", 0, {}, 2)) : (equal(k_52964, TX(139)) ? Value(function(w7786, "", 0, {}, 2)) : (equal(k_52964, TX(148)) ? Value(function(w7787, "", 0, {}, 2)) : null)))))))));
}
// function 14347
Value w7838(const Call& c) { (void)c;     Value __53225 = c[0]; Value e_53226 = c[1]; 
return listed({listed({Value(({ double t108223 = ((-8.6) + (num(e_53226) * 0.76)); (t108223 + (0.14 * Jmod(num(e_53226), 3.0))); })), Value((truthy(double(i32(num(e_53226)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t108224 = ((-8.55) + (num(e_53226) * 0.76)); (t108224 + (0.1 * Jmod(num(e_53226), 4.0))); })), Value((truthy(double(i32(num(e_53226)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// refuge 14827
Value w7876(const Call& c) { Globals& G = *now_; (void)c;     Value K_53391 = c[0]; Value i_53392 = c[1]; Value T5_53393 = c[2]; 
const Value t108609 = K_53391; needObject(t108609); Value c2_53394 = get(t108609, NM(160), SITE(71873)); const Value t108610 = T5_53393; needObject(t108610); Value m3_53395 = get(t108610, NM(265), SITE(71874)); Value X_53396 = get(t108610, NM(114), SITE(71875)); Value y_53397 = get(t108610, NM(8), SITE(71876)); Value mat5_53398 = get(t108610, NM(270), SITE(71877)); double w_53399 = 17.0;
(void)({ const Value t108611 = get(T5_53393, NM(49), SITE(71878)); set(c2_53394, NM(179), t108611, SITE(71879)); t108611; });
(void)({ const double t108612 = 0.8; set(c2_53394, NM(183), Value(t108612), SITE(71880)); t108612; });

(void)({ Value t108614 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_53399), Value(0.0)}), listed({Value((w_53399 + 4.0)), Value((-4.0))})}); f7877(t108614, ({ const Value t108613[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_53398, undefined, t108613, uint32_t(1)); }), c2_53394, X_53396, m3_53395, y_53397); });
(void)({ Value t108616 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_53399), Value(7.5)}), listed({Value(w_53399), Value(0.0)})}); f7877(t108616, ({ const Value t108615[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_53398, undefined, t108615, uint32_t(1)); }), c2_53394, X_53396, m3_53395, y_53397); });
(void)({ Value t108619 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_53399 - 2.0)), Value(11.5)}), listed({Value((w_53399 + 1.0)), Value(7.3)})}); f7877(t108619, (less(get(K_53391, NM(358), SITE(71881)), Value(0.3), 1) ? ({ const Value t108617[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53398, undefined, t108617, uint32_t(1)); }) : ({ const Value t108618[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_53398, undefined, t108618, uint32_t(1)); })), c2_53394, X_53396, m3_53395, y_53397); });
{ double f3_53406 = 0.0;
for (; (f3_53406 < 2.0); (f3_53406 = (f3_53406 + 1.0))) {
{ double e_53407 = 0.0;
for (; (e_53407 < 6.0); (e_53407 = (e_53407 + 1.0))) {
{
(void)({ const Value t108633 = ({ const Value t108622 = K_53391; ({ const Value t108623[] = {({ const Value t108624[] = {K_53391, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t108625 = get(K_53391, NM(192), SITE(71882)); ({ const Value t108626[] = {({ const Value t108627 = T5_53393; ({ const Value t108628[] = {Value(4.0), Value(({ double t108629 = (e_53407 * 2.0); (t108629 + f3_53406); }))}; invoke(t108627, NM(158), SITE(71883), t108628, uint32_t(2)); }); }), ({ const Value t108630 = T5_53393; ({ const Value t108631[] = {Value(14.0), Value(({ double t108632 = (e_53407 * 2.0); (t108632 + f3_53406); }))}; invoke(t108630, NM(158), SITE(71884), t108631, uint32_t(2)); }); })}; invoke(t108625, NM(299), SITE(71885), t108626, uint32_t(2)); }); }))))}; call(G.lamp_685, undefined, t108624, uint32_t(3)); })}; invoke(t108622, NM(263), SITE(71886), t108623, uint32_t(1)); }); }); set(c2_53394, NM(27), t108633, SITE(71887)); t108633; });
(void)({ const Value t108634 = c2_53394; ({ const Value t108635[] = {add(X_53396, Value(((1.4 + (e_53407 * 2.7)) * num(m3_53395)))), Value((num(y_53397) - ((2.6 + (f3_53406 * 3.2)) * num(m3_53395)))), Value(Jmax(1.0, (1.1 * num(m3_53395)))), Value(Jmax(1.0, (1.3 * num(m3_53395))))}; invoke(t108634, NM(46), SITE(71888), t108635, uint32_t(4)); }); });
if (less(m3_53395, Value(1.0), 1)) {
{
(void)({ const Value t108637 = ({ const Value t108636[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_53398, undefined, t108636, uint32_t(1)); }); set(c2_53394, NM(27), t108637, SITE(71889)); t108637; });
(void)({ const Value t108638 = c2_53394; ({ const Value t108639[] = {add(X_53396, Value(((0.9 + (e_53407 * 2.7)) * num(m3_53395)))), Value((num(y_53397) - ((2.6 + (f3_53406 * 3.2)) * num(m3_53395)))), Value((0.45 * num(m3_53395))), Value((1.3 * num(m3_53395)))}; invoke(t108638, NM(46), SITE(71890), t108639, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t108641 = ({ const Value t108640[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_53398, undefined, t108640, uint32_t(1)); }); set(c2_53394, NM(27), t108641, SITE(71891)); t108641; });
if (less(m3_53395, Value(0.7), 1)) {
(void)({ const Value t108642 = c2_53394; ({ const Value t108643[] = {add(X_53396, Value((7.9 * num(m3_53395)))), Value((num(y_53397) - (2.3 * num(m3_53395)))), Value((1.3 * num(m3_53395))), Value((2.3 * num(m3_53395)))}; invoke(t108642, NM(46), SITE(71892), t108643, uint32_t(4)); }); });
}
(void)({ Value t108644 = add(X_53396, Value(((w_53399 + 2.5) * num(m3_53395)))); f249(K_53391, t108644, y_53397, Value(Jmax(num(m3_53395), 0.8)), 8.0, get(i_53392, NM(137), SITE(71893))); });
return undefined;
}
// rhine 17805
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value X_54923 = c[0]; Value z_54924 = c[1]; Value base10_54925 = c[2]; Value k_54926 = c[3]; Value sd_54927 = c[4]; Value w_54928 = c[5]; 
Value V5_54929 = get(G.LEVEL2_723, NM(2735), SITE(75001)); Value B13_54930 = ({ const Value t113348[] = {w_54928, X_54923}; call(G.far2_543, undefined, t113348, uint32_t(2)); }); Value R5_54931 = ({ const Value t113349[] = {sd_54927, add(Value(1430.0), k_54926), Value((num(X_54923) / ((num(z_54924) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113349, uint32_t(3)); }); Value q2_54932 = ({ const Value t113350[] = {sd_54927, add(Value(1440.0), k_54926), Value((num(X_54923) / ((num(z_54924) * 0.2) + 80.0)))}; call(G.noise_261, undefined, t113350, uint32_t(3)); });
if (less(z_54924, Value(62.0), 0)) {
return Value(({ double t113352 = ({ Value t113351 = add(V5_54929, Value(2.0)); Jmax(num(t113351), (num(base10_54925) - 6.5)); }); (t113352 + (0.5 * num(q2_54932))); }));
}
if (less(z_54924, Value(80.0), 0)) {
return ({ Value t113353 = add(V5_54929, Value(2.0)); add(t113353, Value((0.5 * num(q2_54932)))); });
}
if ((less(z_54924, Value(262.0), 0) && less(z_54924, B13_54930, 0))) {
return Value((num(V5_54929) - 4.0));
}
if (less(z_54924, Value(400.0), 0)) {
return ({ Value t113354 = add(V5_54929, Value(4.0)); add(t113354, Value((1.5 * num(q2_54932)))); });
}
if (less(z_54924, Value(700.0), 0)) {
return ({ Value t113355 = add(V5_54929, Value(9.0)); add(t113355, Value((2.0 * num(q2_54932)))); });
}
Value hill2_54933 = ({ const Value t113356[] = {sd_54927, Value(1462.0), Value((num(X_54923) / 1500.0))}; call(G.noise_261, undefined, t113356, uint32_t(3)); });
if (less(z_54924, Value(1200.0), 0)) {
return ({ Value t113358 = ({ Value t113357 = add(V5_54929, Value(118.0)); add(t113357, Value((46.0 * num(add(R5_54931, Value((num(hill2_54933) * 0.6))))))); }); add(t113358, Value((14.0 * num(q2_54932)))); });
}
if (less(z_54924, Value(2400.0), 0)) {
return ({ Value t113360 = ({ Value t113359 = add(V5_54929, Value(206.0)); add(t113359, Value((34.0 * num(R5_54931)))); }); add(t113360, Value((9.0 * num(q2_54932)))); });
}
return ({ Value t113362 = ({ Value t113361 = add(V5_54929, Value(300.0)); add(t113361, Value((40.0 * num(R5_54931)))); }); add(t113362, Value((9.0 * num(q2_54932)))); });
}
// function 18463
Value w8131(const Call& c) { Globals& G = *now_; (void)c;   const Value world_55261 = c.fn->held_()[0];  Value X_55270 = c[0]; 
Value t2_55271 = ({ const Value t114012 = world_55261; ({ const Value t114013[] = {X_55270}; invoke(t114012, NM(118), SITE(75423), t114013, uint32_t(1)); }); });
return (truthy(({ const Value t114020 = ({ Value t114016; t114016 = ({ const Value t114017 = get(t2_55271, NM(121), SITE(75424)); if (t114017.none()) goto L114015; get(t114017, NM(130), SITE(75425)); }); L114015: t114016; }); truthy(t114020) ? t114020 : ({ const Value t114018 = regex(TX(61), ""); ({ const Value t114019[] = {get(t2_55271, NM(120), SITE(75426))}; invoke(t114018, NM(231), SITE(75427), t114019, uint32_t(1)); }); }); })) ? ({ const Value t114014[] = {world_55261, X_55270, Value(0.0)}; call(G.lookOf2_746, undefined, t114014, uint32_t(3)); }) : null);
}
// function 18646
Value w8149(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55333 = c.fn->held_()[0];  Value K_55334 = c[0]; Value i_55335 = c[1]; Value T5_55336 = c[2]; 
(void)({ const Value t114201 = get(K_55334, NM(160), SITE(75572)); invoke(t114201, NM(35), SITE(75573), nullptr, uint32_t(0)); });
(void)({ const Value t114202 = G.sights3_716; const Value t114203 = element(t114202, k_55333); ({ const Value t114204[] = {K_55334, i_55335, T5_55336}; call(t114203, t114202, t114204, uint32_t(3)); }); });
(void)({ const Value t114205 = get(K_55334, NM(160), SITE(75574)); invoke(t114205, NM(40), SITE(75575), nullptr, uint32_t(0)); });
return undefined;
}
// disc 19512
Value w8216(const Call& c) { (void)c;   const Value P15_55618 = c.fn->held_()[0];  Value a2_55621 = c[0]; Value b_55622 = c[1]; Value r_55623 = c[2]; Value k_55624 = c[3]; Value s2_55625 = c[4]; 
return ({ const Value t114852 = P15_55618; ({ const Value t114853[] = {a2_55621, Value(((num(b_55622) * 0.25) + 0.5)), r_55623, k_55624, s2_55625}; invoke(t114852, NM(262), SITE(75968), t114853, uint32_t(5)); }); });
}
// countsDown 21032
Value w8279(const Call& c) { (void)c;     Value land2_55932 = c[0]; 
return Value(!truthy(({ const Value t115659 = listed({TX(35), TX(34), TX(79), TX(146)}); ({ const Value t115660[] = {get(land2_55932, NM(50), SITE(76465))}; invoke(t115659, NM(306), SITE(76466), t115660, uint32_t(1)); }); })));
}
// tree 28189
Value w8496(const Call& c) { (void)c;     Value c2_56696 = c[0]; Value a2_56697 = c[1]; Value b_56698 = c[2]; Value y_56699 = c[3]; 
double A3_56700 = (num(a2_56697) - 0.5); Value B13_56701 = add(b_56698, Value(0.45)); double n3_56702 = 7.0; double w_56703 = (num(B13_56701) - A3_56700);
(void)({ const Value t117078 = c2_56696; ({ const Value t117079[] = {B13_56701, add(y_56699, Value(0.1))}; invoke(t117078, NM(187), SITE(77132), t117079, uint32_t(2)); }); });
(void)({ const Value t117080 = c2_56696; ({ const Value t117081[] = {B13_56701, add(y_56699, Value(0.24))}; invoke(t117080, NM(186), SITE(77133), t117081, uint32_t(2)); }); });
{ double i_56704 = 0.0;
for (; (i_56704 < n3_56702); (i_56704 = (i_56704 + 1.0))) {
{
double x_56705 = ({ double t117083 = (num(B13_56701) - 0.12); (t117083 - ((i_56704 * w_56703) / n3_56702)); }); double t_56706 = (0.3 * (1.0 - (i_56704 / n3_56702)));
(void)({ const Value t117084 = c2_56696; ({ const Value t117085[] = {Value(x_56705), add(add(y_56699, Value(0.22)), Value(t_56706))}; invoke(t117084, NM(186), SITE(77134), t117085, uint32_t(2)); }); });
(void)({ const Value t117086 = c2_56696; ({ const Value t117087[] = {Value((x_56705 - ((w_56703 / n3_56702) * 0.5))), add(add(y_56699, Value(0.2)), Value((t_56706 * 0.62)))}; invoke(t117086, NM(186), SITE(77135), t117087, uint32_t(2)); }); });
}
} }
(void)({ const Value t117088 = c2_56696; ({ const Value t117089[] = {Value((A3_56700 - 0.1)), add(y_56699, Value(0.16))}; invoke(t117088, NM(186), SITE(77136), t117089, uint32_t(2)); }); });
(void)({ const Value t117090 = c2_56696; ({ const Value t117091[] = {Value((num(B13_56701) - 0.1)), add(y_56699, Value(0.04))}; invoke(t117090, NM(186), SITE(77137), t117091, uint32_t(2)); }); });
(void)({ const Value t117092 = c2_56696; invoke(t117092, NM(185), SITE(77138), nullptr, uint32_t(0)); });
return Value(true);
}
// hunt 29487
Value w8562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56939 = c[0]; Value v_56940 = c[1]; Value here3_56941 = c[2]; Value st4_56942 = c[3]; 
Value T5_56943 = get(self, NM(562), SITE(77843)); Value Q6_56944 = get(T5_56943, NM(562), SITE(77844)); Value P15_56945 = get(Q6_56944, NM(2773), SITE(77845)); Value S37_56946 = get(Q6_56944, NM(2798), SITE(77846)); Value e_56947 = ({ const Value t117772 = self; ({ const Value t117773[] = {S37_56946}; invoke(t117772, NM(1072), SITE(77847), t117773, uint32_t(1)); }); }); Value k0_56948 = element(e_56947, 0.0);
if ((equal(k0_56948, Value(12.0)) || equal(k0_56948, Value(1.0)))) {
return Value(false);
}
double top3_56949 = ((({ Value t117774 = get(P15_56945, NM(13), SITE(77848)); Jmin(num(t117774), num(element(element(G.CAN_1067, k0_56948), 1.0))); }) / 3.6) * 0.97); double lim9_56950 = (num(get(here3_56941, NM(497), SITE(77849))) / 3.6); Value moto2_56951 = get(T5_56943, NM(629), SITE(77850)); bool ours3_56952 = (({ Value t117776 = ({ const Value t117775 = self; invoke(t117775, NM(1305), SITE(77851), nullptr, uint32_t(0)); }); less(t117776, get(get(Q6_56944, NM(2789), SITE(77852)), NM(529), SITE(77853)), 1); }) && less(add(v_56940, Value(15.0)), Value(top3_56949), 0)); double base10_56953 = (truthy(moto2_56951) ? ({ double t117780 = ({ const double t117777 = lim9_56950; truthy(t117777) ? t117777 : 47.0; }); (t117780 * num(({ const Value t117778 = self; ({ const Value t117779[] = {Value(1.42), Value(1.62)}; invoke(t117778, NM(458), SITE(77854), t117779, uint32_t(2)); }); }))); }) : ({ Value t117785 = ({ const Value t117781 = T5_56943; ({ const Value t117782[] = {here3_56941}; invoke(t117781, NM(512), SITE(77855), t117782, uint32_t(1)); }); }); (num(t117785) * num(({ const Value t117783 = self; ({ const Value t117784[] = {Value(1.45), Value(1.6)}; invoke(t117783, NM(458), SITE(77856), t117784, uint32_t(2)); }); }))); })); Value V5_56954 = ({ const Value t117786[] = {Value((ours3_56952 ? Jmax(base10_56953, num(add(v_56940, ({ const Value t117787 = self; ({ const Value t117788[] = {Value(14.0), Value(20.0)}; invoke(t117787, NM(458), SITE(77857), t117788, uint32_t(2)); }); })))) : base10_56953)), Value(30.0), Value(top3_56949)}; call(G.clamp4_256, undefined, t117786, uint32_t(3)); }); double dir_56955 = (ours3_56952 ? 1.0 : (-1.0));
Value D10_56956 = (ours3_56952 ? ({ const Value t117789[] = {Value(((num(V5_56954) - num(v_56940)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_256, undefined, t117789, uint32_t(3)); }) : ({ const Value t117790[] = {Value((num(add(V5_56954, v_56940)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_256, undefined, t117790, uint32_t(3)); })); Value at15_56957 = (ours3_56952 ? Value((num(s2_56939) - num(D10_56956))) : add(s2_56939, D10_56956)); double n3_56958 = (({ Value t117793 = ({ const Value t117791 = self; invoke(t117791, NM(1305), SITE(77858), nullptr, uint32_t(0)); }); less(t117793, ({ const Value t117792 = get(P15_56945, NM(529), SITE(77859)); !t117792.none() ? t117792 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_56959 = listed({Value(0.0), ({ const Value t117794 = self; ({ const Value t117795[] = {Value(30.0), Value(42.0)}; invoke(t117794, NM(458), SITE(77860), t117795, uint32_t(2)); }); })});
(void)({ const Value t117796 = gaps_56959; ({ const Value t117797[] = {({ Value t117800 = element(gaps_56959, 1.0); add(t117800, ({ const Value t117798 = self; ({ const Value t117799[] = {Value(24.0), Value(34.0)}; invoke(t117798, NM(458), SITE(77861), t117799, uint32_t(2)); }); })); })}; invoke(t117796, NM(2), SITE(77862), t117797, uint32_t(1)); }); });
{ double i_56964 = (num(lengthOf(get(T5_56943, NM(204), SITE(77863)), SITE(77864))) - 1.0);
for (; (i_56964 >= 0.0); (i_56964 = (i_56964 - 1.0))) {
{
Value o_56965 = ({ Value t117802 = get(T5_56943, NM(204), SITE(77865)); element(t117802, i_56964); }); double x_56966 = (num(get(o_56965, NM(78), SITE(77866))) - num(s2_56939));
if ((!truthy(get(o_56965, NM(765), SITE(77867))) && (((equal(get(o_56965, NM(145), SITE(77868)), Value(dir_56955)) && (std::fabs(x_56966) > 130.0)) && ((std::fabs((num(get(o_56965, NM(78), SITE(77869))) - num(at15_56957))) < 190.0) || (!ours3_56952 && !truthy(moto2_56951)))) || (((!truthy(moto2_56951) && ours3_56952) && less(get(o_56965, NM(145), SITE(77870)), Value(0.0), 0)) && (x_56966 > 200.0))))) {
(void)({ const Value t117803 = get(T5_56943, NM(204), SITE(77871)); ({ const Value t117804[] = {Value(i_56964), Value(1.0)}; invoke(t117803, NM(344), SITE(77872), t117804, uint32_t(2)); }); });
}
}
} }
Value L3_56960 = Value(array());
Value a2_56962 = f8563(k0_56948, at15_56957, Value(function(w8565, "", 1, {k0_56948, e_56947, S37_56946, self}, 2)), T5_56943, dir_56955, moto2_56951, st4_56942, L3_56960, V5_56954);
bool ok2_56963 = !!truthy(a2_56962);
{ double i_56973 = 1.0;
for (; (ok2_56963 && (i_56973 <= n3_56958)); (i_56973 = (i_56973 + 1.0))) {
(void)(ok2_56963 = !!truthy(({ Value t117807 = element(({ Value t117806 = get(P15_56945, NM(1431), SITE(77873)); element(t117806, (i_56973 - 1.0)); }), 0.0); double t117808 = (num(at15_56957) - (dir_56955 * num(element(gaps_56959, i_56973)))); f8563(t117807, Value(t117808), Value(function(w8566, "", 1, {P15_56945, self}, 2)), T5_56943, dir_56955, moto2_56951, st4_56942, L3_56960, V5_56954); })));
} }
if (!ok2_56963) {
{
for (Walk t117809(L3_56960); t117809.next();) { Value o_56975 = t117809.now();
(void)({ const Value t117810 = get(T5_56943, NM(204), SITE(77874)); ({ const Value t117811[] = {({ const Value t117812 = get(T5_56943, NM(204), SITE(77875)); ({ const Value t117813[] = {o_56975}; invoke(t117812, NM(383), SITE(77876), t117813, uint32_t(1)); }); }), Value(1.0)}; invoke(t117810, NM(344), SITE(77877), t117811, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t117814 = made(SHAPE(1397), {L3_56960, Value(dir_56955), V5_56954, Value(top3_56949), Value(0.0), Value(0.0)}); set(self, NM(2789), t117814, SITE(77878)); t117814; });
({ const Value t117815 = get(self, NM(1888), SITE(77879)); const Value t117817 = get(t117815, NM(2789), SITE(77880)); const double t117818 = (num(t117817) + 1.0); set(t117815, NM(2789), Value(t117818), SITE(77881)); t117818; });
return Value(true);
}
// roomy 29863
Value w8607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57162 = c[0]; Value b_57163 = c[1]; 
Value E2_57164 = get(get(self, NM(562), SITE(78468)), NM(316), SITE(78469));
if (truthy(E2_57164)) {
{
{ Value x_57165 = a2_57162;
for (; less(x_57165, b_57163, 0); (void)(x_57165 = add(x_57165, Value(20.0)))) {
if ((less(({ const Value t118338 = E2_57164; ({ const Value t118339[] = {x_57165, Value(1.0)}; invoke(t118338, NM(1329), SITE(78470), t118339, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t118340 = E2_57164; ({ const Value t118341[] = {x_57165, Value((-1.0))}; invoke(t118340, NM(1329), SITE(78471), t118341, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// pay 30136
Value w8635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_57292 = c[0]; 
double i_57293 = (truthy(ahead3_57292) ? 0.0 : 1.0);
if (less(element(get(self, NM(2820), SITE(78838)), i_57293), Value(1.0), 0)) {
return Value(false);
}
({ const Value t118684 = get(self, NM(2820), SITE(78839)); const Value t118685 = Value(i_57293); const Value t118686 = element(t118684, t118685); const double t118687 = (num(t118686) - 1.0); put(t118684, t118685, Value(t118687)); t118687; });
return Value(true);
}
// partsOf 30218
Value w8637(const Call& c) { Globals& G = *now_; (void)c;     Value o_57308 = c[0]; 
if (truthy(get(o_57308, NM(1433), SITE(78901)))) {
return null;
}
Value id_57309 = ({ Value t118759 = get(o_57308, NM(164), SITE(78902)); add(t118759, ({ const Value t118758 = get(o_57308, NM(727), SITE(78903)); truthy(t118758) ? t118758 : TX(2); })); });
Value p_57310 = ({ const Value t118760 = G.kinds3_1124; ({ const Value t118761[] = {id_57309}; invoke(t118760, NM(197), SITE(78904), t118761, uint32_t(1)); }); });
if (!truthy(p_57310)) {
(void)({ const Value t118762 = G.kinds3_1124; ({ const Value t118763[] = {id_57309, (p_57310 = ({ const Value t118765 = get(({ Value t118764 = get(o_57308, NM(164), SITE(78905)); f704(t118764, get(o_57308, NM(727), SITE(78906))); }), NM(715), SITE(78907)); ({ const Value t118766[] = {Value(function(w8638, "", 3, {}, 2))}; invoke(t118765, NM(16), SITE(78908), t118766, uint32_t(1)); }); }))}; invoke(t118762, NM(200), SITE(78909), t118763, uint32_t(2)); }); });
}
return p_57310;
}
// lane 30678
Value w8691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(164), SITE(79452)), null) ? get(self, NM(204), SITE(79447)) : ({ Value t119357 = ({ const Value t119356 = ({ Value t119354; t119354 = ({ const Value t119355 = get(self, NM(726), SITE(79448)); if (t119355.none()) goto L119353; get(t119355, NM(146), SITE(79449)); }); L119353: t119354; }); !t119356.none() ? t119356 : get(self, NM(146), SITE(79450)); }); add(t119357, get(self, NM(164), SITE(79451))); }));
}
// when 30828
Value w8704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57653 = c[0]; 
Value T5_57654 = get(self, NM(562), SITE(79601)); double d_57655 = ({ Value t119492 = get(o_57653, NM(78), SITE(79602)); (num(t119492) - num(get(T5_57654, NM(78), SITE(79603)))); }); double u_57656 = ({ Value t119494 = get(T5_57654, NM(188), SITE(79604)); (num(t119494) - ({ Value t119493 = get(o_57653, NM(188), SITE(79605)); (num(t119493) * num(get(o_57653, NM(145), SITE(79606)))); })); }); double L3_57657 = (num(({ Value t119495 = get(o_57653, NM(59), SITE(79607)); add(t119495, get(T5_57654, NM(59), SITE(79608))); })) / 2.0);
if ((std::fabs(d_57655) < L3_57657)) {
return listed({Value(0.0), Value(((u_57656 > 0.1) ? ((d_57655 + L3_57657) / u_57656) : 9.0))});
}
if (((d_57655 < 0.0) || (u_57656 < 0.1))) {
return null;
}
return listed({Value(((d_57655 - L3_57657) / u_57656)), Value(((d_57655 + L3_57657) / u_57656))});
}
// want 30861
Value w8709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57677 = c[0]; Value s2_57678 = c[1]; Value v_57679 = c[2]; Value N8_57680 = c[3]; 
Value T5_57681 = get(self, NM(562), SITE(79646));
(void)({ const Value t119541 = self; ({ const Value t119542[] = {s2_57678, v_57679, N8_57680}; invoke(t119541, NM(439), SITE(79647), t119542, uint32_t(3)); }); });
(void)({ const Value t119543 = self; invoke(t119543, NM(474), SITE(79648), nullptr, uint32_t(0)); });
(void)({ const Value t119544 = self; ({ const Value t119545[] = {dt_57677, s2_57678, v_57679, N8_57680}; invoke(t119544, NM(2841), SITE(79649), t119545, uint32_t(4)); }); });
Value q2_57682 = get(T5_57681, NM(496), SITE(79650)); Value me_57683 = ({ const Value t119546 = self; ({ const Value t119547[] = {get(T5_57681, NM(581), SITE(79651))}; invoke(t119546, NM(8), SITE(79652), t119547, uint32_t(1)); }); }); Value goal_57684 = ({ const Value t119548 = self; ({ const Value t119549[] = {get(self, NM(549), SITE(79653))}; invoke(t119548, NM(8), SITE(79654), t119549, uint32_t(1)); }); });
Value to2_57685 = goal_57684;
Value G17_57686 = get(self, NM(330), SITE(79655));
if (truthy(({ const Value t119556 = G17_57686; !truthy(t119556) ? t119556 : Value((((({ Value t119550 = get(T5_57681, NM(154), SITE(79656)); less(t119550, get(G17_57686, NM(1013), SITE(79657)), 1); }) || !truthy(({ const Value t119551 = get(T5_57681, NM(204), SITE(79658)); ({ const Value t119552[] = {get(G17_57686, NM(143), SITE(79659))}; invoke(t119551, NM(306), SITE(79660), t119552, uint32_t(1)); }); }))) || ({ Value t119554 = get(get(G17_57686, NM(143), SITE(79661)), NM(78), SITE(79662)); less(t119554, Value(((num(s2_57678) - (num(({ Value t119553 = get(get(G17_57686, NM(143), SITE(79663)), NM(59), SITE(79664)); add(t119553, get(T5_57681, NM(59), SITE(79665))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t119555 = get(self, NM(549), SITE(79666)); !equal(t119555, get(G17_57686, NM(549), SITE(79667))); }))); }))) {
(void)({ const Value t119557 = null; set(self, NM(330), t119557, SITE(79668)); t119557; });
}
if (truthy(get(self, NM(330), SITE(79669)))) {
{
(void)(to2_57685 = Value(({ Value t119558 = to2_57685; Jmax(num(t119558), num(get(G17_57686, NM(54), SITE(79670)))); })));
(void)({ const bool t119559 = true; set(T5_57681, NM(1090), Value(t119559), SITE(79671)); t119559; });
(void)({ const double t119560 = 0.0; set(self, NM(2840), Value(t119560), SITE(79672)); t119560; });
}
}
if (less(get(self, NM(2840), SITE(79673)), Value(0.0), 1)) {
{
(void)({ const Value t119561 = self; const Value t119563 = get(t119561, NM(2840), SITE(79674)); const double t119564 = (num(t119563) - num(dt_57677)); set(t119561, NM(2840), Value(t119564), SITE(79675)); t119564; });
if (!truthy(get(self, NM(164), SITE(79676)))) {
(void)(to2_57685 = Value(({ Value t119565 = to2_57685; Jmin(num(t119565), (num(get(q2_57682, NM(146), SITE(79677))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(741), SITE(79678)), null) && equal(get(self, NM(164), SITE(79679)), null)) && ({ Value t119566 = get(T5_57681, NM(581), SITE(79680)); less(t119566, Value((num(get(q2_57682, NM(146), SITE(79681))) - 0.5)), 1); }))) {
(void)({ const bool t119567 = true; set(T5_57681, NM(1090), Value(t119567), SITE(79682)); t119567; });
}
for (Walk t119568(get(T5_57681, NM(204), SITE(79683))); t119568.next();) { Value o_57689 = t119568.now();
if (((less(get(o_57689, NM(145), SITE(79684)), Value(0.0), 1) && !truthy(get(o_57689, NM(553), SITE(79685)))) && (std::fabs((num(to2_57685) - num(me_57683))) > 0.05))) {
{
Value NEAR6_57690 = ({ const Value t119569 = self; ({ const Value t119570[] = {o_57689}; invoke(t119569, NM(218), SITE(79686), t119570, uint32_t(1)); }); }); double d_57691 = (num(get(o_57689, NM(78), SITE(79687))) - num(s2_57678)); double half6_57692 = (num(({ Value t119571 = get(o_57689, NM(59), SITE(79688)); add(t119571, get(T5_57681, NM(59), SITE(79689))); })) / 2.0); double g_57693 = (d_57691 - half6_57692); double rel_57694 = (num(v_57679) - num(get(o_57689, NM(188), SITE(79690)))); double lat2_57695 = std::fabs((num(get(o_57689, NM(54), SITE(79691))) - num(me_57683)));
if (((((d_57691 < 0.0) || (rel_57694 < 4.0)) || (less(Value(std::fabs(({ Value t119573 = ({ const Value t119572 = get(o_57689, NM(2804), SITE(79692)); !t119572.none() ? t119572 : get(o_57689, NM(54), SITE(79693)); }); (num(t119573) - num(to2_57685)); }))), NEAR6_57690, 1) && ((({ Value t119574 = get(o_57689, NM(2804), SITE(79694)); equal(t119574, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t119575 = get(o_57689, NM(54), SITE(79695)); (num(t119575) - num(to2_57685)); }))), NEAR6_57690, 3)) || less(({ const Value t119576 = get(self, NM(766), SITE(79696)); ({ const Value t119577[] = {o_57689, Value(({ double t119579 = (num(NEAR6_57690) - std::fabs(({ Value t119578 = get(o_57689, NM(54), SITE(79697)); (num(t119578) - num(to2_57685)); }))); (t119579 * G.LANE_264); }))}; invoke(t119576, NM(2593), SITE(79698), t119577, uint32_t(2)); }); }), Value((Jmax(0.0, g_57693) / rel_57694)), 0)))) || ((lat2_57695 < (num(NEAR6_57690) - 0.1)) && ({ Value t119580 = get(o_57689, NM(2804), SITE(79699)); equal(t119580, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_57696 = (((Jmax(0.0, g_57693) + (2.0 * half6_57692)) + 1.0) / rel_57694);
if ((((pass2_57696 > 3.0) || ((g_57693 / rel_57694) > 1.2)) || (({ Value t119581 = get(o_57689, NM(2804), SITE(79700)); equal(t119581, ({ 0.0; undefined; })); }) && (((lat2_57695 - num(NEAR6_57690)) / 1.2) > pass2_57696)))) {
continue;
}
(void)(to2_57685 = Value((less(to2_57685, me_57683, 1) ? ({ Value t119582 = to2_57685; Jmin(num(t119582), Jmax(num(me_57683), ((num(get(o_57689, NM(54), SITE(79701))) - num(NEAR6_57690)) - 0.04))); }) : ({ Value t119583 = to2_57685; Jmax(num(t119583), Jmin(num(me_57683), num(add(add(get(o_57689, NM(54), SITE(79702)), NEAR6_57690), Value(0.04))))); }))));
if (less(Value(lat2_57695), NEAR6_57690, 0)) {
(void)(to2_57685 = me_57683);
}
}
}
}
bool gives_57687 = false;
for (Walk t119584(get(T5_57681, NM(204), SITE(79703))); t119584.next();) { Value o_57697 = t119584.now();
if ((less(get(o_57697, NM(145), SITE(79704)), Value(0.0), 0) && ({ Value t119585 = get(o_57697, NM(2842), SITE(79705)); !equal(t119585, ({ 0.0; undefined; })); }))) {
{
if (({ Value t119587 = get(o_57697, NM(78), SITE(79706)); less(t119587, Value((num(s2_57678) - (num(({ Value t119586 = get(o_57697, NM(59), SITE(79707)); add(t119586, get(T5_57681, NM(59), SITE(79708))); })) / 2.0))), 0); })) {
(void)({ const Value t119588 = ({ 0.0; undefined; }); set(o_57697, NM(2842), t119588, SITE(79709)); t119588; });
} else {
if (({ double t119591 = (num(get(o_57697, NM(78), SITE(79710))) - num(s2_57678)); (t119591 < ({ double t119590 = (num(({ Value t119589 = get(o_57697, NM(59), SITE(79711)); add(t119589, get(T5_57681, NM(59), SITE(79712))); })) / 2.0); (t119590 + (num(add(v_57679, get(o_57697, NM(188), SITE(79713)))) * 2.2)); })); })) {
(void)(gives_57687 = true);
}
}
}
}
}
{ double pass2_57698 = 0.0; bool found2_57699 = false;
for (; ((gives_57687 && !found2_57699) && (pass2_57698 < 3.0)); (pass2_57698 = (pass2_57698 + 1.0))) {
{
Value no_57700 = Value(array());
for (Walk t119593(get(T5_57681, NM(204), SITE(79714))); t119593.next();) { Value o_57704 = t119593.now();
{
if (truthy(({ const Value t119596 = ({ const Value t119595 = get(o_57704, NM(553), SITE(79715)); truthy(t119595) ? t119595 : Value((((pass2_57698 > 0.0) && less(get(o_57704, NM(145), SITE(79716)), Value(0.0), 0)) && ({ Value t119594 = get(o_57704, NM(2842), SITE(79717)); equal(t119594, ({ 0.0; undefined; })); }))); }); truthy(t119596) ? t119596 : Value(((pass2_57698 > 1.0) && less(get(o_57704, NM(145), SITE(79718)), Value(0.0), 1))); }))) {
continue;
}
double d_57705 = (num(get(o_57704, NM(78), SITE(79719))) - num(s2_57678)); double half6_57706 = (num(({ Value t119597 = get(o_57704, NM(59), SITE(79720)); add(t119597, get(T5_57681, NM(59), SITE(79721))); })) / 2.0); double u_57707 = (num(v_57679) - ({ Value t119598 = get(o_57704, NM(188), SITE(79722)); (num(t119598) * num(get(o_57704, NM(145), SITE(79723)))); }));
if (((d_57705 < ((-half6_57706) - 0.5)) || (d_57705 > (half6_57706 + (less(get(o_57704, NM(145), SITE(79724)), Value(0.0), 0) ? (u_57707 * 2.2) : Jmax(1.0, (u_57707 * 1.4))))))) {
continue;
}
double n3_57708 = (num(({ const Value t119599 = self; ({ const Value t119600[] = {o_57704}; invoke(t119599, NM(218), SITE(79725), t119600, uint32_t(1)); }); })) - 0.03); Value y_57709 = ({ const Value t119601 = self; ({ const Value t119602[] = {o_57704}; invoke(t119601, NM(1071), SITE(79726), t119602, uint32_t(1)); }); }); Value w_57710 = (less(get(o_57704, NM(145), SITE(79740)), Value(0.0), 1) ? ({ const Value t119603 = get(o_57704, NM(2804), SITE(79727)); !t119603.none() ? t119603 : y_57709; }) : Value(({ double t119612 = ({ Value t119611 = ({ const Value t119610 = get(o_57704, NM(2842), SITE(79728)); !t119610.none() ? t119610 : (({ Value t119609 = get(o_57704, NM(2804), SITE(79739)); equal(t119609, ({ 0.0; undefined; })); }) ? ({ const Value t119604 = get(T5_57681, NM(4), SITE(79729)); ({ const Value t119605[] = {get(o_57704, NM(78), SITE(79730)), get(o_57704, NM(54), SITE(79731)), Value((-1.0))}; invoke(t119604, NM(139), SITE(79732), t119605, uint32_t(3)); }); }) : ({ const Value t119606 = get(T5_57681, NM(4), SITE(79733)); ({ const Value t119607[] = {get(o_57704, NM(78), SITE(79734)), Value(({ Value t119608 = get(o_57704, NM(2804), SITE(79735)); (num(t119608) - num(get(get(o_57704, NM(726), SITE(79736)), NM(265), SITE(79737)))); })), Value((-1.0))}; invoke(t119606, NM(139), SITE(79738), t119607, uint32_t(3)); }); })); }); (num(t119611) - G.OURS_265); }); (t119612 / G.LANE_264); })));
(void)({ const Value t119613 = no_57700; ({ const Value t119614[] = {Value((Jmin(num(y_57709), num(w_57710)) - n3_57708)), Value((Jmax(num(y_57709), num(w_57710)) + n3_57708)), Value((Jmax(0.0, (d_57705 - half6_57706)) / Jmax(1.0, u_57707)))}; invoke(t119613, NM(2), SITE(79741), t119614, uint32_t(3)); }); });
}
}
double top3_57701 = (equal(get(self, NM(741), SITE(79743)), null) ? ({ double t119619 = ({ double t119618 = (({ Value t119617 = ({ const Value t119615[] = {q2_57682}; call(G.farOf_275, undefined, t119615, uint32_t(1)); }); (num(t119617) - num(({ const Value t119616[] = {T5_57681}; call(G.halfOf_1136, undefined, t119616, uint32_t(1)); }))); }) - 0.1); (t119618 - G.OURS_265); }); (t119619 / G.LANE_264); }) : Jmax(0.0, (num(get(q2_57682, NM(146), SITE(79742))) - 1.0)));
Value c2_57703 = null;
for (Walk t119620(({ Arr* t119621 = array(4); t119621->push(to2_57685); t119621->push(me_57683); t119621->push(Value(0.0)); spread(t119621, ({ const Value t119622 = no_57700; ({ const Value t119623[] = {Value(function(w8711, "", 2, {}, 2))}; invoke(t119622, NM(53), SITE(79744), t119623, uint32_t(1)); }); })); Value{t119621}; })); t119620.next();) { Value x2_57715 = t119620.now();
if ((f8710(x2_57715, top3_57701, no_57700, me_57683) && (equal(c2_57703, null) || ({ double t119626 = std::fabs((num(x2_57715) - num(me_57683))); (t119626 < ({ double t119625 = std::fabs((num(c2_57703) - num(me_57683))); (t119625 - (({ Value t119624 = c2_57703; equal(t119624, to2_57685); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_57703 = x2_57715);
}
}
if (!equal(c2_57703, null)) {
{
(void)(to2_57685 = c2_57703);
(void)({ const bool t119627 = (found2_57699 = true); set(T5_57681, NM(1090), Value(t119627), SITE(79745)); t119627; });
}
} else {
if ((pass2_57698 == 2.0)) {
(void)(gives_57687 = false);
}
}
}
} }
if (!gives_57687) {
{
for (Walk t119628(get(T5_57681, NM(204), SITE(79746))); t119628.next();) { Value o_57716 = t119628.now();
if (((less(get(o_57716, NM(145), SITE(79747)), Value(0.0), 0) && !truthy(get(o_57716, NM(553), SITE(79748)))) && (std::fabs((num(to2_57685) - num(me_57683))) > 0.05))) {
{
double d_57717 = (num(get(o_57716, NM(78), SITE(79749))) - num(s2_57678)); double half6_57718 = (num(({ Value t119629 = get(o_57716, NM(59), SITE(79750)); add(t119629, get(T5_57681, NM(59), SITE(79751))); })) / 2.0);
if (((d_57717 < ((-half6_57718) - 0.5)) || (d_57717 > (half6_57718 + (num(add(v_57679, get(o_57716, NM(188), SITE(79752)))) * 2.6))))) {
continue;
}
double t_57719 = (Jmax(0.0, (d_57717 - half6_57718)) / Jmax(2.0, num(add(v_57679, get(o_57716, NM(188), SITE(79753)))))); Value NEAR6_57720 = add(({ const Value t119630 = self; ({ const Value t119631[] = {o_57716}; invoke(t119630, NM(218), SITE(79754), t119631, uint32_t(1)); }); }), Value(0.03)); Value y_57721 = ({ const Value t119632 = self; ({ const Value t119633[] = {o_57716}; invoke(t119632, NM(1071), SITE(79755), t119633, uint32_t(1)); }); }); Value f3_57722 = (({ Value t119638 = get(o_57716, NM(2804), SITE(79760)); equal(t119638, ({ 0.0; undefined; })); }) ? y_57721 : Value(({ double t119637 = ({ Value t119636 = ({ const Value t119634 = get(T5_57681, NM(4), SITE(79756)); ({ const Value t119635[] = {get(o_57716, NM(78), SITE(79757)), get(o_57716, NM(534), SITE(79758)), Value((-1.0))}; invoke(t119634, NM(139), SITE(79759), t119635, uint32_t(3)); }); }); (num(t119636) - G.OURS_265); }); (t119637 / G.LANE_264); }))); double lo_57723 = (Jmin(num(y_57721), num(f3_57722)) - num(NEAR6_57720)); Value hi_57724 = add(Value(Jmax(num(y_57721), num(f3_57722))), NEAR6_57720);
if ((less(me_57683, Value(lo_57723), 1) && less(me_57683, hi_57724, 0))) {
{
if ((((({ Value t119639 = get(o_57716, NM(2804), SITE(79761)); !equal(t119639, ({ 0.0; undefined; })); }) && (({ double t119640 = (num(f3_57722) - num(me_57683)); (t119640 * (num(to2_57685) - num(me_57683))); }) > 0.0)) && ({ double t119641 = std::fabs((num(f3_57722) - num(me_57683))); less(Value(t119641), add(Value(std::fabs((num(to2_57685) - num(me_57683)))), NEAR6_57720), 0); })) && (t_57719 < 1.5))) {
(void)(to2_57685 = me_57683);
}
continue;
}
}
if ((less(to2_57685, me_57683, 1) ? (less(to2_57685, Value(lo_57723), 2) || less(me_57683, hi_57724, 3)) : (less(to2_57685, hi_57724, 3) || less(me_57683, Value(lo_57723), 2)))) {
continue;
}
if ((({ Value t119642 = get(o_57716, NM(2804), SITE(79762)); equal(t119642, ({ 0.0; undefined; })); }) || (t_57719 > 1.4))) {
{
Value h4_57725 = ({ const Value t119643[] = {T5_57681}; call(G.halfOf_1136, undefined, t119643, uint32_t(1)); }); Value B13_57726 = made(SHAPE(1420), {Value((({ double t119645 = G.OURS_265; (t119645 + ({ double t119644 = G.LANE_264; (t119644 * Jmin(num(to2_57685), num(me_57683))); })); }) - num(h4_57725))), add(Value(({ double t119647 = G.OURS_265; (t119647 + ({ double t119646 = G.LANE_264; (t119646 * Jmax(num(to2_57685), num(me_57683))); })); })), h4_57725)}); Value r_57727 = ({ const Value t119648 = self; ({ const Value t119649[] = {o_57716, Value(t_57719), B13_57726, Value((t_57719 + 1.8)), Value(true)}; invoke(t119648, NM(111), SITE(79763), t119649, uint32_t(5)); }); });
if (truthy(({ const Value t119650 = r_57727; !truthy(t119650) ? t119650 : Value(less(get(r_57727, NM(2833), SITE(79764)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_57685 = Value((less(to2_57685, me_57683, 1) ? Jmax(num(me_57683), lo_57723) : Jmin(num(me_57683), num(hi_57724)))));
}
}
}
}
}
for (Walk t119651(get(T5_57681, NM(204), SITE(79765))); t119651.next();) { Value o_57728 = t119651.now();
if (((less(get(o_57728, NM(145), SITE(79766)), Value(0.0), 0) && !truthy(get(o_57728, NM(553), SITE(79767)))) && (std::fabs((num(to2_57685) - num(me_57683))) > 0.05))) {
{
double d_57729 = (num(get(o_57728, NM(78), SITE(79768))) - num(s2_57678)); double half6_57730 = (num(({ Value t119652 = get(o_57728, NM(59), SITE(79769)); add(t119652, get(T5_57681, NM(59), SITE(79770))); })) / 2.0); double t_57731 = (Jmax(0.0, (d_57729 - half6_57730)) / Jmax(2.0, num(add(v_57679, get(o_57728, NM(188), SITE(79771))))));
if (((d_57729 < ((-half6_57730) - 0.5)) || (t_57731 > 1.5))) {
continue;
}
Value NEAR6_57732 = add(({ const Value t119653 = self; ({ const Value t119654[] = {o_57728}; invoke(t119653, NM(218), SITE(79772), t119654, uint32_t(1)); }); }), Value(0.03)); Value y_57733 = ({ const Value t119655 = self; ({ const Value t119656[] = {o_57728}; invoke(t119655, NM(1071), SITE(79773), t119656, uint32_t(1)); }); }); Value f3_57734 = (({ Value t119661 = get(o_57728, NM(2804), SITE(79778)); equal(t119661, ({ 0.0; undefined; })); }) ? y_57733 : Value(({ double t119660 = ({ Value t119659 = ({ const Value t119657 = get(T5_57681, NM(4), SITE(79774)); ({ const Value t119658[] = {get(o_57728, NM(78), SITE(79775)), get(o_57728, NM(534), SITE(79776)), Value((-1.0))}; invoke(t119657, NM(139), SITE(79777), t119658, uint32_t(3)); }); }); (num(t119659) - G.OURS_265); }); (t119660 / G.LANE_264); }))); Value y12_57735 = ({ const Value t119662[] = {y_57733, Value((-num(({ const Value t119663 = get(o_57728, NM(557), SITE(79779)); truthy(t119663) ? t119663 : Value(0.0); })))), f3_57734, ({ const Value t119664 = get(self, NM(766), SITE(79780)); ({ const Value t119665[] = {o_57728}; invoke(t119664, NM(1627), SITE(79781), t119665, uint32_t(1)); }); }), Value(t_57731)}; call(G.soonAt_1149, undefined, t119662, uint32_t(5)); }); double go4_57736 = std::fabs((num(y12_57735) - num(({ const Value t119666[] = {me_57683, get(T5_57681, NM(1500), SITE(79782)), to2_57685, Value(1.5), Value(t_57731)}; call(G.soonAt_1149, undefined, t119666, uint32_t(5)); })))); double stay_57737 = std::fabs((num(y12_57735) - num(({ const Value t119667[] = {me_57683, get(T5_57681, NM(1500), SITE(79783)), me_57683, Value(1.5), Value(t_57731)}; call(G.soonAt_1149, undefined, t119667, uint32_t(5)); }))));
if ((less(Value(go4_57736), NEAR6_57732, 0) && (stay_57737 > (go4_57736 + 0.05)))) {
(void)(to2_57685 = me_57683);
}
}
}
}
for (Walk t119668(get(T5_57681, NM(204), SITE(79784))); t119668.next();) { Value o_57738 = t119668.now();
if (((less(get(o_57738, NM(145), SITE(79785)), Value(0.0), 1) && !truthy(get(o_57738, NM(553), SITE(79786)))) && ({ double t119671 = std::fabs((num(get(o_57738, NM(78), SITE(79787))) - num(s2_57678))); (t119671 < ({ double t119670 = (num(({ Value t119669 = get(o_57738, NM(59), SITE(79788)); add(t119669, get(T5_57681, NM(59), SITE(79789))); })) / 2.0); (t119670 + (less(get(o_57738, NM(78), SITE(79791)), s2_57678, 0) ? (1.4 + (Jmax(0.0, (num(get(o_57738, NM(188), SITE(79790))) - num(v_57679))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR6_57739 = ({ const Value t119672 = self; ({ const Value t119673[] = {o_57738}; invoke(t119672, NM(218), SITE(79792), t119673, uint32_t(1)); }); }); double d_57740 = (num(get(o_57738, NM(54), SITE(79793))) - num(me_57683));
if ((std::fabs(d_57740) < 0.02)) {
continue;
}
if (((d_57740 > 0.0) && ({ Value t119674 = to2_57685; less(t119674, Value((num(get(o_57738, NM(54), SITE(79794))) - num(NEAR6_57739))), 1); }))) {
(void)(to2_57685 = Value(({ Value t119676 = to2_57685; Jmin(num(t119676), ({ double t119675 = (num(me_57683) - 0.1); Jmax(t119675, (num(get(o_57738, NM(54), SITE(79795))) - num(NEAR6_57739))); })); })));
} else {
if (((d_57740 < 0.0) && ({ Value t119677 = to2_57685; less(t119677, add(get(o_57738, NM(54), SITE(79796)), NEAR6_57739), 0); }))) {
(void)(to2_57685 = Value(({ Value t119679 = to2_57685; Jmax(num(t119679), ({ Value t119678 = add(me_57683, Value(0.1)); Jmin(num(t119678), num(add(get(o_57738, NM(54), SITE(79797)), NEAR6_57739))); })); })));
}
}
}
}
}
Value x_57688 = Value(({ Value t119682 = ({ const Value t119680 = self; ({ const Value t119681[] = {to2_57685, q2_57682}; invoke(t119680, NM(581), SITE(79798), t119681, uint32_t(2)); }); }); Jmax(num(t119682), Jmin(num(get(self, NM(549), SITE(79799))), (-0.15))); }));
{
Value e_57741 = ({ const Value t119683 = self; ({ const Value t119684[] = {Value(({ double t119689 = ({ double t119688 = (({ Value t119687 = ({ const Value t119685[] = {q2_57682}; call(G.farOf_275, undefined, t119685, uint32_t(1)); }); (num(t119687) - num(({ const Value t119686[] = {T5_57681}; call(G.halfOf_1136, undefined, t119686, uint32_t(1)); }))); }) - 0.1); (t119688 - G.OURS_265); }); (t119689 / G.LANE_264); })), q2_57682}; invoke(t119683, NM(581), SITE(79800), t119684, uint32_t(2)); }); });
if ((less(x_57688, e_57741, 1) && less(x_57688, Value(0.3), 1))) {
(void)(x_57688 = e_57741);
}
}
if (!equal(({ const Value t119690 = self; ({ const Value t119691[] = {s2_57678, Value(Jmax(4.0, (num(v_57679) * 0.35)))}; invoke(t119690, NM(535), SITE(79801), t119691, uint32_t(2)); }); }), null)) {
(void)(x_57688 = Value((({ Value t119694 = get(T5_57681, NM(581), SITE(79804)); less(t119694, Value((num(get(q2_57682, NM(146), SITE(79805))) - 0.5)), 1); }) ? ({ Value t119692 = x_57688; Jmax(num(t119692), num(get(q2_57682, NM(146), SITE(79802)))); }) : ({ Value t119693 = x_57688; Jmin(num(t119693), Jmax(0.0, (num(get(q2_57682, NM(146), SITE(79803))) - 1.0))); }))));
}
{
Value r_57742 = ({ const Value t119695 = get(T5_57681, NM(15), SITE(79806)); ({ const Value t119696[] = {s2_57678, v_57679, ((((less(get(q2_57682, NM(146), SITE(79808)), Value(1.5), 0) && equal(get(self, NM(164), SITE(79809)), null)) && equal(get(self, NM(204), SITE(79810)), Value(0.0))) && !truthy(get(T5_57681, NM(1075), SITE(79811)))) ? get(T5_57681, NM(2843), SITE(79807)) : Value(0.0))}; invoke(t119695, NM(136), SITE(79812), t119696, uint32_t(3)); }); });
if (!equal(r_57742, null)) {
(void)(x_57688 = Value(({ Value t119699 = x_57688; Jmax(num(t119699), num(({ const Value t119697 = self; ({ const Value t119698[] = {r_57742, q2_57682}; invoke(t119697, NM(581), SITE(79813), t119698, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t119700 = x_57688; set(self, NM(2810), t119700, SITE(79814)); t119700; });
}
// walls 31766
Value w8781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58130 = c[0]; Value v_58131 = c[1]; Value t120991 = c[2]; if (t120991.undef()) t120991 = ({ const Value t120992 = get(self, NM(4), SITE(81170)); ({ const Value t120993[] = {s2_58130}; invoke(t120992, NM(147), SITE(81171), t120993, uint32_t(1)); }); }); Value q2_58132 = t120991; 
Value W9_58133 = get(self, NM(111), SITE(81172)); double d_58134 = (less(v_58131, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_58135 = (70.0 + (std::fabs(num(v_58131)) * 3.5));
bool near13_58136 = false;
{ double x_58140 = (-80.0);
for (; ((x_58140 <= ahead3_58135) && !near13_58136); (void)(x_58140 = (x_58140 + 10.0))) {
(void)(near13_58136 = !!truthy(get(({ const Value t120995 = W9_58133; ({ const Value t120996[] = {add(s2_58130, Value((d_58134 * x_58140)))}; invoke(t120995, NM(54), SITE(81173), t120996, uint32_t(1)); }); }), NM(482), SITE(81174))));
} }
if (!near13_58136) {
return null;
}
Value a2_58137 = ({ const Value t120997[] = {q2_58132}; call(G.nearOf_274, undefined, t120997, uint32_t(1)); }); Value b_58138 = ({ const Value t120998[] = {q2_58132}; call(G.farOf_275, undefined, t120998, uint32_t(1)); });
for (Walk t120999(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_58131))), Value((std::fabs(num(v_58131)) * 2.2))})); t120999.next();) { Value x_58141 = t120999.now();
{
Value p_58142 = ({ const Value t121000 = get(self, NM(4), SITE(81175)); ({ const Value t121001[] = {add(s2_58130, Value((d_58134 * num(x_58141))))}; invoke(t121000, NM(147), SITE(81176), t121001, uint32_t(1)); }); });
(void)(a2_58137 = Value(({ Value t121003 = a2_58137; Jmax(num(t121003), num(({ const Value t121002[] = {p_58142}; call(G.nearOf_274, undefined, t121002, uint32_t(1)); }))); })));
(void)(b_58138 = Value(({ Value t121005 = b_58138; Jmin(num(t121005), num(({ const Value t121004[] = {p_58142}; call(G.farOf_275, undefined, t121004, uint32_t(1)); }))); })));
}
}
Value h4_58139 = add(({ const Value t121006[] = {self}; call(G.halfOf_1136, undefined, t121006, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_58137)) - num(h4_58139))) / 2.4))), Value(Jmax(0.0, num(({ const Value t121007 = get(self, NM(681), SITE(81177)); ({ const Value t121008[] = {Value((((num(b_58138) - 30.0) - num(h4_58139)) / 3.7)), q2_58132}; invoke(t121007, NM(581), SITE(81178), t121008, uint32_t(2)); }); }))))});
}
// beside6 39339
Value w9219(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_59808 = c.fn->held_()[0]; const Value l_59814 = c.fn->held_()[1];  Value x_59829 = c[0]; 
return ({ const Value t125672 = get(self, NM(204), SITE(84910)); ({ const Value t125673[] = {Value(function(w9220, "", 1, {x_59829, len2_59808, l_59814}, 2))}; invoke(t125672, NM(56), SITE(84911), t125673, uint32_t(1)); }); });
}
// function 39659
Value w9251(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59970 = c.fn->held_()[0];  Value q2_59971 = c[0]; 
Value o_59972 = ({ const Value t126206 = K_59970; ({ const Value t126207[] = {({ const Value t126208 = get(K_59970, NM(192), SITE(85514)); ({ const Value t126209[] = {q2_59971}; invoke(t126208, NM(297), SITE(85515), t126209, uint32_t(1)); }); }), get(get(K_59970, NM(192), SITE(85516)), NM(79), SITE(85517)), Value(0.12)}; invoke(t126206, NM(264), SITE(85518), t126207, uint32_t(3)); }); });
return (less(get(get(K_59970, NM(192), SITE(85522)), NM(224), SITE(85523)), Value(0.01), 1) ? ({ const Value t126210 = K_59970; ({ const Value t126211[] = {o_59972, ({ const Value t126212[] = {q2_59971}; call(G.lampOn_1422, undefined, t126212, uint32_t(1)); }), Value((0.3 * num(get(get(K_59970, NM(192), SITE(85519)), NM(224), SITE(85520)))))}; invoke(t126210, NM(264), SITE(85521), t126211, uint32_t(3)); }); }) : o_59972);
}
// function 40134
static Sleeper g9280(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60073 = c.fn->held_()[0]; const Value kind3_60072 = c.fn->held_()[1]; Value S37_60074 = c[0]; 
Value m3_60075 = ({ const Value t126638 = S37_60074; ({ const Value t126639[] = {({ const Value t126640 = get(o_60073, NM(696), SITE(85840)); truthy(t126640) ? t126640 : TX(1008); }), ({ const Value t126641 = S37_60074; ({ const Value t126642[] = {TX(13), TX(9)}; invoke(t126641, NM(1063), SITE(85841), t126642, uint32_t(2)); }); })}; invoke(t126638, NM(1064), SITE(85842), t126639, uint32_t(2)); }); }); Value d_60076 = ({ const Value t126643 = S37_60074; ({ const Value t126644[] = {kind3_60072, m3_60075, ({ Obj* t126645 = object(1); copyInto(t126645, ({ const Value t126648 = get(o_60073, NM(194), SITE(85843)); !truthy(t126648) ? t126648 : made(SHAPE(521), {({ const Value t126646 = S37_60074; ({ const Value t126647[] = {get(o_60073, NM(194), SITE(85844))}; invoke(t126646, NM(1063), SITE(85845), t126647, uint32_t(1)); }); })}); })); Value{t126645}; })}; invoke(t126643, NM(1065), SITE(85846), t126644, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126649 = m3_60075; ({ const Value t126650[] = {get(S37_60074, NM(7), SITE(85847)), get(S37_60074, NM(139), SITE(85848)), made(SHAPE(229), {({ const Value t126651 = get(o_60073, NM(188), SITE(85849)); truthy(t126651) ? t126651 : Value(1.0); })})}; invoke(t126649, NM(1062), SITE(85850), t126650, uint32_t(3)); }); })});
(void)({ const Value t126652 = TX(69); set(m3_60075, NM(144), t126652, SITE(85851)); t126652; });
(void)(co_await Each{({ const Value t126653[] = {S37_60074, d_60076, Value(2.0)}; call(G.sniff_6627, undefined, t126653, uint32_t(3)); })});
if (truthy(get(o_60073, NM(1048), SITE(85852)))) {
(void)({ const Value t126654 = S37_60074; ({ const Value t126655[] = {({ const Value t126656 = S37_60074; ({ const Value t126657[] = {get(o_60073, NM(1048), SITE(85853))}; invoke(t126656, NM(1063), SITE(85854), t126657, uint32_t(1)); }); }), Value((-20.0)), d_60076}; invoke(t126654, NM(1048), SITE(85855), t126655, uint32_t(3)); }); });
}
if (truthy(get(o_60073, NM(916), SITE(85856)))) {
{
(void)({ const bool t126658 = true; set(d_60076, NM(1067), Value(t126658), SITE(85857)); t126658; });
(void)({ const double t126659 = 1.0; set(d_60076, NM(916), Value(t126659), SITE(85858)); t126659; });
(void)(co_await Each{({ const Value t126660 = S37_60074; ({ const Value t126661[] = {({ const Value t126662 = S37_60074; ({ const Value t126663[] = {Value(5.0), Value(10.0)}; invoke(t126662, NM(146), SITE(85859), t126663, uint32_t(2)); }); })}; invoke(t126660, NM(1001), SITE(85860), t126661, uint32_t(1)); }); })});
(void)({ const double t126664 = 0.0; set(d_60076, NM(916), Value(t126664), SITE(85861)); t126664; });
}
}
if (truthy(({ const Value t126665 = S37_60074; ({ const Value t126666[] = {Value(0.6)}; invoke(t126665, NM(254), SITE(85862), t126666, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126667[] = {S37_60074, d_60076}; call(G.pee_6628, undefined, t126667, uint32_t(2)); })});
}
if (truthy(({ const Value t126668 = S37_60074; ({ const Value t126669[] = {Value(0.35)}; invoke(t126668, NM(254), SITE(85863), t126669, uint32_t(1)); }); }))) {
{
Value p_60077 = (co_await Each{({ const Value t126670[] = {S37_60074, d_60076, Value(0.6)}; call(G.poo_6629, undefined, t126670, uint32_t(3)); })});
(void)({ const Value t126671 = TX(70); set(m3_60075, NM(144), t126671, SITE(85864)); t126671; });
(void)(co_await Each{({ const Value t126672[] = {S37_60074, m3_60075, p_60077}; call(G.pickup_6630, undefined, t126672, uint32_t(3)); })});
}
}
(void)({ const bool t126673 = false; set(d_60076, NM(1067), Value(t126673), SITE(85865)); t126673; });
(void)({ const Value t126674 = TX(70); set(m3_60075, NM(144), t126674, SITE(85866)); t126674; });
if (truthy(({ const Value t126675 = S37_60074; ({ const Value t126676[] = {Value(0.5)}; invoke(t126675, NM(254), SITE(85867), t126676, uint32_t(1)); }); }))) {
{
Value k_60078 = ({ const Value t126677 = S37_60074; ({ const Value t126678[] = {({ const Value t126679 = S37_60074; ({ const Value t126680[] = {TX(1276), TX(1045), TX(1042)}; invoke(t126679, NM(1063), SITE(85868), t126680, uint32_t(3)); }); })}; invoke(t126677, NM(1064), SITE(85869), t126678, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126681 = k_60078; ({ const Value t126682[] = {add(get(S37_60074, NM(7), SITE(85870)), Value(1.3)), get(S37_60074, NM(139), SITE(85871))}; invoke(t126681, NM(1062), SITE(85872), t126682, uint32_t(2)); }); })});
(void)({ const double t126683 = (-1.0); set(k_60078, NM(145), Value(t126683), SITE(85873)); t126683; });
(void)(co_await Each{({ const Value t126684 = S37_60074; ({ const Value t126685[] = {({ const Value t126686 = k_60078; ({ const Value t126687[] = {TX(800), Value(2.0)}; invoke(t126686, NM(1066), SITE(85874), t126687, uint32_t(2)); }); }), ({ const Value t126688 = m3_60075; ({ const Value t126689[] = {TX(1086), Value(2.0)}; invoke(t126688, NM(1066), SITE(85875), t126689, uint32_t(2)); }); })}; invoke(t126684, NM(300), SITE(85876), t126685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126690 = k_60078; ({ const Value t126691[] = {TX(1112), Value(5.0)}; invoke(t126690, NM(1066), SITE(85877), t126691, uint32_t(2)); }); })});
if (truthy(({ const Value t126692 = S37_60074; ({ const Value t126693[] = {Value(0.4)}; invoke(t126692, NM(254), SITE(85878), t126693, uint32_t(1)); }); }))) {
(void)({ const Value t126694 = S37_60074; ({ const Value t126695[] = {TX(1290), Value((-20.0)), k_60078}; invoke(t126694, NM(1048), SITE(85879), t126695, uint32_t(3)); }); });
}
(void)({ const Value t126696 = S37_60074; ({ const Value t126697[] = {({ const Value t126698 = k_60078; invoke(t126698, NM(581), SITE(85880), nullptr, uint32_t(0)); })}; invoke(t126696, NM(343), SITE(85881), t126697, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t126699 = m3_60075; ({ const Value t126700[] = {Value((equal(get(m3_60075, NM(131), SITE(85882)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(229), {({ const Value t126701 = get(o_60073, NM(188), SITE(85883)); truthy(t126701) ? t126701 : Value(1.0); })})}; invoke(t126699, NM(581), SITE(85884), t126700, uint32_t(2)); }); })});
co_return undefined;
}
Value w9280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wheel2 43796
Value w9319(const Call& c) { (void)c;     Value S37_60174 = c[0]; Value a2_60175 = c[1]; Value b_60176 = c[2]; 
Value q2_60177 = made(SHAPE(555), {Value(true)});
(void)({ const double t127022 = 1.0; set(b_60176, NM(1112), Value(t127022), SITE(86114)); t127022; });
(void)({ const Value t127023 = S37_60174; ({ const Value t127024[] = {({ const Value t127025 = Value(function(w9320, "", 0, {q2_60177, a2_60175, b_60176}, 0)); call(t127025, undefined, nullptr, uint32_t(0)); })}; invoke(t127023, NM(343), SITE(86115), t127024, uint32_t(1)); }); });
return q2_60177;
}
// when 44723
Value w9366(const Call& c) { (void)c;     Value N8_60316 = c[0]; Value P15_60317 = c[1]; 
return Value(true);
}
// function 44925
static Sleeper g9392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60387 = c[0]; 
Value a2_60388 = ({ const Value t128607 = S37_60387; ({ const Value t128608[] = {TX(1008)}; invoke(t128607, NM(1064), SITE(87239), t128608, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128609 = a2_60388; ({ const Value t128610[] = {get(S37_60387, NM(7), SITE(87240)), get(S37_60387, NM(139), SITE(87241))}; invoke(t128609, NM(1062), SITE(87242), t128610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128611 = a2_60388; ({ const Value t128612[] = {TX(1031), ({ const Value t128613 = S37_60387; ({ const Value t128614[] = {Value(5.0), Value(10.0)}; invoke(t128613, NM(146), SITE(87243), t128614, uint32_t(2)); }); })}; invoke(t128611, NM(1066), SITE(87244), t128612, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128615 = a2_60388; ({ const Value t128616[] = {TX(998), Value(8.0), made(SHAPE(140), {TX(949)})}; invoke(t128615, NM(1066), SITE(87245), t128616, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128617 = a2_60388; ({ const Value t128618[] = {TX(1282), Value(2.0)}; invoke(t128617, NM(1066), SITE(87246), t128618, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128619 = a2_60388; invoke(t128619, NM(581), SITE(87247), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44981
static Sleeper g9397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60404 = c[0]; 
Value c2_60405 = listed({({ const Value t128710 = S37_60404; ({ const Value t128711[] = {TX(873), Value((num(get(S37_60404, NM(7), SITE(87310))) - 2.0)), get(S37_60404, NM(139), SITE(87311))}; invoke(t128710, NM(684), SITE(87312), t128711, uint32_t(3)); }); }), ({ const Value t128712 = S37_60404; ({ const Value t128713[] = {TX(873), add(get(S37_60404, NM(7), SITE(87313)), Value(2.0)), get(S37_60404, NM(139), SITE(87314))}; invoke(t128712, NM(684), SITE(87315), t128713, uint32_t(3)); }); })}); Value a2_60406 = ({ const Value t128714 = S37_60404; ({ const Value t128715[] = {TX(1003), TX(13)}; invoke(t128714, NM(1064), SITE(87316), t128715, uint32_t(2)); }); }); Value b_60407 = ({ const Value t128716 = S37_60404; ({ const Value t128717[] = {TX(1003), TX(13)}; invoke(t128716, NM(1064), SITE(87317), t128717, uint32_t(2)); }); });
(void)({ const Value t128718 = b_60407; const Value t128720 = get(t128718, NM(7), SITE(87318)); const double t128721 = (num(t128720) - 1.0); set(t128718, NM(7), Value(t128721), SITE(87319)); t128721; });
(void)({ const Value t128722 = TX(6988); set(a2_60406, NM(58), t128722, SITE(87320)); t128722; });
(void)(co_await Each{({ const Value t128723 = S37_60404; ({ const Value t128724[] = {({ const Value t128725 = a2_60406; ({ const Value t128726[] = {Value((num(get(S37_60404, NM(7), SITE(87321))) - 0.6)), get(S37_60404, NM(139), SITE(87322))}; invoke(t128725, NM(1062), SITE(87323), t128726, uint32_t(2)); }); }), ({ const Value t128727 = b_60407; ({ const Value t128728[] = {add(get(S37_60404, NM(7), SITE(87324)), Value(0.9)), get(S37_60404, NM(139), SITE(87325))}; invoke(t128727, NM(1062), SITE(87326), t128728, uint32_t(2)); }); })}; invoke(t128723, NM(300), SITE(87327), t128724, uint32_t(2)); }); })});
(void)({ const double t128729 = (-1.0); set(b_60407, NM(145), Value(t128729), SITE(87328)); t128729; });
{ double i_60408 = 0.0;
for (; (i_60408 < 4.0); (i_60408 = (i_60408 + 1.0))) {
{
(void)(co_await Each{({ const Value t128731 = S37_60404; ({ const Value t128732[] = {({ const Value t128733 = a2_60406; ({ const Value t128734[] = {TX(6988), ({ const Value t128735 = S37_60404; ({ const Value t128736[] = {Value(4.0), Value(7.0)}; invoke(t128735, NM(146), SITE(87329), t128736, uint32_t(2)); }); })}; invoke(t128733, NM(1066), SITE(87330), t128734, uint32_t(2)); }); }), ({ const Value t128737 = b_60407; ({ const Value t128738[] = {({ const Value t128739 = S37_60404; ({ const Value t128740[] = {TX(1086), TX(1273), TX(68), TX(800), TX(998)}; invoke(t128739, NM(1063), SITE(87331), t128740, uint32_t(5)); }); }), ({ const Value t128741 = S37_60404; ({ const Value t128742[] = {Value(4.0), Value(7.0)}; invoke(t128741, NM(146), SITE(87332), t128742, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t128737, NM(1066), SITE(87333), t128738, uint32_t(3)); }); })}; invoke(t128731, NM(300), SITE(87334), t128732, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t128743 = S37_60404; ({ const Value t128744[] = {Value(0.4)}; invoke(t128743, NM(254), SITE(87335), t128744, uint32_t(1)); }); }))) {
{
(void)({ const Value t128745 = S37_60404; ({ const Value t128746[] = {TX(1057), Value((-20.0)), b_60407}; invoke(t128745, NM(1048), SITE(87336), t128746, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128747 = S37_60404; ({ const Value t128748[] = {({ const Value t128749 = a2_60406; ({ const Value t128750[] = {TX(1056), Value(2.5)}; invoke(t128749, NM(1066), SITE(87337), t128750, uint32_t(2)); }); }), ({ const Value t128751 = b_60407; ({ const Value t128752[] = {TX(1056), Value(2.5)}; invoke(t128751, NM(1066), SITE(87338), t128752, uint32_t(2)); }); })}; invoke(t128747, NM(300), SITE(87339), t128748, uint32_t(2)); }); })});
}
}
(void)({ const Value t128753 = c2_60405; ({ const Value t128754[] = {Value(function(w9398, "", 1, {}, 2))}; invoke(t128753, NM(21), SITE(87340), t128754, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128755 = S37_60404; ({ const Value t128756[] = {({ const Value t128757 = a2_60406; ({ const Value t128758[] = {Value(1.0)}; invoke(t128757, NM(581), SITE(87341), t128758, uint32_t(1)); }); }), ({ const Value t128759 = b_60407; ({ const Value t128760[] = {Value(1.0)}; invoke(t128759, NM(581), SITE(87342), t128760, uint32_t(1)); }); })}; invoke(t128755, NM(300), SITE(87343), t128756, uint32_t(2)); }); })});
co_return undefined;
}
Value w9397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// run 46538
Value w9503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60766 = c[0]; Value gen_60767 = c[1]; 
(void)({ const Value t130140 = get(self, NM(2930), SITE(88527)); ({ const Value t130141[] = {S37_60766}; invoke(t130140, NM(2), SITE(88528), t130141, uint32_t(1)); }); });
(void)({ const Value t130142 = get(self, NM(153), SITE(88529)); set(S37_60766, NM(131), t130142, SITE(88530)); t130142; });
Value q2_60768 = made(SHAPE(1531), {gen_60767, Value(false)});
if (!truthy(get(({ const Value t130143 = gen_60767; invoke(t130143, NM(526), SITE(88531), nullptr, uint32_t(0)); }), NM(1004), SITE(88532)))) {
(void)({ const Value t130144 = get(S37_60766, NM(1532), SITE(88533)); ({ const Value t130145[] = {q2_60768}; invoke(t130144, NM(2), SITE(88534), t130145, uint32_t(1)); }); });
}
(void)({ Value t130147; t130147 = ({ const Value t130148 = self; const Value t130149 = get(t130148, NM(1993), SITE(88535)); if (t130149.none()) goto L130146; ({ const Value t130150[] = {made(SHAPE(1539), {get(self, NM(153), SITE(88536)), get(get(S37_60766, NM(1037), SITE(88537)), NM(50), SITE(88538)), get(get(S37_60766, NM(1037), SITE(88539)), NM(158), SITE(88540))})}; call(t130149, t130148, t130150, uint32_t(1)); }); }); L130146: t130147; });
return undefined;
}
// before 46625
Value w9522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_60804 = ({ const Value t130258 = self; ({ const Value t130259[] = {Value(0.0), G.CALM_1547}; invoke(t130258, NM(1063), SITE(88657), t130259, uint32_t(2)); }); });
if (!truthy(p_60804)) {
return undefined;
}
Value S37_60805 = ({ const Value t130260 = self; ({ const Value t130261[] = {p_60804, get(p_60804, NM(975), SITE(88658))}; invoke(t130260, NM(1037), SITE(88659), t130261, uint32_t(2)); }); }); double T5_60806 = (6.0 + (40.0 * num(({ const Value t130262 = self; invoke(t130262, NM(1305), SITE(88660), nullptr, uint32_t(0)); }))));
{ try {
{ double t_60807 = 0.0;
for (; truthy(({ const bool t130267 = (t_60807 < T5_60806); !t130267 ? Value(t130267) : ({ const Value t130265 = get(self, NM(2930), SITE(88661)); ({ const Value t130266[] = {S37_60805}; invoke(t130265, NM(306), SITE(88662), t130266, uint32_t(1)); }); }); })); (void)(t_60807 = (t_60807 + 0.1))) {
{
(void)({ const Value t130268 = self; const Value t130270 = get(t130268, NM(153), SITE(88663)); const Value t130271 = add(t130270, Value(0.1)); set(t130268, NM(153), t130271, SITE(88664)); t130271; });
if (!truthy(({ const Value t130272 = S37_60805; ({ const Value t130273[] = {Value(0.1)}; invoke(t130272, NM(424), SITE(88665), t130273, uint32_t(1)); }); }))) {
(void)({ const Value t130274 = self; ({ const Value t130275[] = {S37_60805}; invoke(t130274, NM(76), SITE(88666), t130275, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t130263) { (void)t130263; Value e_60808 = t130263.v;
(void)({ const Value t130276 = self; ({ const Value t130277[] = {S37_60805}; invoke(t130276, NM(76), SITE(88667), t130277, uint32_t(1)); }); });
if (truthy(get(self, NM(2932), SITE(88668)))) {
throw Thrown{({ const Value t130278 = global(NM(51), SITE(88669)); ({ const Value t130279[] = {e_60808, made(SHAPE(1538), {get(p_60804, NM(50), SITE(88670))})}; invoke(t130278, NM(454), SITE(88671), t130279, uint32_t(2)); }); })};
}
} }
(void)({ const double t130280 = 0.0; set(get(self, NM(581), SITE(88672)), NM(55), Value(t130280), SITE(88673)); t130280; });
return undefined;
}
// inside 46796
Value w9561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60945 = c[0]; Value z_60946 = c[1]; 
Value P15_60947 = get(get(self, NM(1071), SITE(88993)), NM(78), SITE(88994));
return ({ const Value t130590 = ({ const Value t130588 = get(get(self, NM(1439), SITE(88995)), NM(204), SITE(88996)); ({ const Value t130589[] = {Value(function(w9562, "", 1, {x_60945, P15_60947, z_60946}, 2))}; invoke(t130588, NM(381), SITE(88997), t130589, uint32_t(1)); }); }); truthy(t130590) ? t130590 : null; });
}
// earth 49482
Value w9880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62319 = c[0]; Value S03_62320 = c[1]; Value k_62321 = c[2]; Value throwN_62322 = c[3]; Value area5_62323 = c[4]; Value line9_62324 = c[5]; Value near13_62325 = c[6]; Value far7_62326 = c[7]; 
Value dirt2_62327 = Value(function(w9881, "dirt2", 1, {self}, 2));
(void)({ const Value t133330[] = {Value(1.1), Value(0.0), Value(function(w9882, "", 1, {S03_62320, dirt2_62327, area5_62323, j_62319, self}, 2))}; call(throwN_62322, undefined, t133330, uint32_t(3)); });
(void)({ const Value t133331[] = {Value(0.32), Value(1.0), Value(function(w9883, "", 1, {S03_62320, dirt2_62327, j_62319, line9_62324, self}, 2))}; call(throwN_62322, undefined, t133331, uint32_t(3)); });
(void)({ const Value t133332[] = {Value(1.6), Value(2.0), Value(function(w9884, "", 2, {S03_62320, near13_62325, far7_62326, dirt2_62327, area5_62323, j_62319, self}, 2))}; call(throwN_62322, undefined, t133332, uint32_t(3)); });
(void)({ const Value t133333[] = {Value(0.7), Value(3.0), Value(function(w9885, "", 1, {S03_62320, j_62319, dirt2_62327, area5_62323, self}, 2))}; call(throwN_62322, undefined, t133333, uint32_t(3)); });
return undefined;
}
// sign 53755
Value w10193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64383 = c[0]; Value X_64384 = c[1]; 
const Value t138209 = K_64383; needObject(t138209); Value c2_64385 = get(t138209, NM(160), SITE(94298)); Value css12_64386 = get(t138209, NM(263), SITE(94299)); Value PX_64387 = get(t138209, NM(323), SITE(94300)); Value PY_64388 = get(t138209, NM(324), SITE(94301)); Value world_64389 = get(t138209, NM(150), SITE(94302)); Value f3_64390 = get(t138209, NM(202), SITE(94303)); Value dz_64391 = get(t138209, NM(314), SITE(94304)); Value L3_64392 = get(t138209, NM(192), SITE(94305)); Value WHITE34_64393 = get(t138209, NM(1162), SITE(94306)); Value BLACK22_64394 = get(t138209, NM(1163), SITE(94307)); double z_64395 = 26.6; double m3_64396 = (num(f3_64390) / num(add(Value(z_64395), dz_64391))); Value x_64397 = ({ const Value t138210[] = {X_64384, Value(z_64395)}; call(PX_64387, undefined, t138210, uint32_t(2)); }); Value y_64398 = ({ const Value t138211[] = {({ const Value t138212 = world_64389; ({ const Value t138213[] = {X_64384}; invoke(t138212, NM(42), SITE(94308), t138213, uint32_t(1)); }); }), Value(z_64395)}; call(PY_64388, undefined, t138211, uint32_t(2)); });
if ((less(x_64397, Value((num(get(get(K_64383, NM(113), SITE(94309)), NM(7), SITE(94310))) - 30.0)), 0) || less(x_64397, add(get(K_64383, NM(327), SITE(94311)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t138215 = ({ const Value t138214[] = {get(K_64383, NM(49), SITE(94312)), Value(0.9)}; call(css12_64386, undefined, t138214, uint32_t(2)); }); set(c2_64385, NM(179), t138215, SITE(94313)); t138215; });
(void)({ const double t138216 = 1.5; set(c2_64385, NM(183), Value(t138216), SITE(94314)); t138216; });
(void)({ const Value t138217 = c2_64385; invoke(t138217, NM(180), SITE(94315), nullptr, uint32_t(0)); });
(void)({ const Value t138218 = c2_64385; ({ const Value t138219[] = {x_64397, y_64398}; invoke(t138218, NM(187), SITE(94316), t138219, uint32_t(2)); }); });
(void)({ const Value t138220 = c2_64385; ({ const Value t138221[] = {x_64397, Value((num(y_64398) - (1.3 * m3_64396)))}; invoke(t138220, NM(186), SITE(94317), t138221, uint32_t(2)); }); });
(void)({ const Value t138222 = c2_64385; invoke(t138222, NM(184), SITE(94318), nullptr, uint32_t(0)); });
double r_64399 = (0.62 * m3_64396); double Y_64400 = (num(y_64398) - (1.75 * m3_64396)); double lum2_64401 = (0.45 + (0.55 * ({ Value t138223 = get(L3_64392, NM(293), SITE(94319)); Jmax(num(t138223), (truthy(get(K_64383, NM(288), SITE(94320))) ? 0.7 : 0.0)); })));
(void)({ const Value t138224 = TX(91); set(c2_64385, NM(177), t138224, SITE(94321)); t138224; });
(void)({ const Value t138225 = c2_64385; invoke(t138225, NM(180), SITE(94322), nullptr, uint32_t(0)); });
{ double i_64402 = 0.0;
for (; (i_64402 < 3.0); (i_64402 = (i_64402 + 1.0))) {
{
double a2_64403 = (((-M_PI) / 2.0) + (({ double t138227 = i_64402; (t138227 * G.TAU28_1748); }) / 3.0));
(void)({ const Value t138228 = c2_64385; const Value t138229 = element(t138228, (truthy(i_64402) ? TX(116) : TX(117))); ({ const Value t138230[] = {add(x_64397, Value((std::cos(a2_64403) * r_64399))), Value((Y_64400 + (std::sin(a2_64403) * r_64399)))}; call(t138229, t138228, t138230, uint32_t(2)); }); });
}
} }
(void)({ const Value t138231 = c2_64385; invoke(t138231, NM(185), SITE(94323), nullptr, uint32_t(0)); });
(void)({ const Value t138233 = ({ const Value t138232[] = {listed({Value((238.0 * lum2_64401)), Value((238.0 * lum2_64401)), Value((232.0 * lum2_64401))})}; call(css12_64386, undefined, t138232, uint32_t(1)); }); set(c2_64385, NM(27), t138233, SITE(94324)); t138233; });
(void)({ const Value t138234 = c2_64385; invoke(t138234, NM(182), SITE(94325), nullptr, uint32_t(0)); });
(void)({ const Value t138236 = ({ const Value t138235[] = {listed({Value((206.0 * lum2_64401)), Value((44.0 * lum2_64401)), Value((38.0 * lum2_64401))})}; call(css12_64386, undefined, t138235, uint32_t(1)); }); set(c2_64385, NM(179), t138236, SITE(94326)); t138236; });
(void)({ const double t138237 = (0.15 * m3_64396); set(c2_64385, NM(183), Value(t138237), SITE(94327)); t138237; });
(void)({ const Value t138238 = c2_64385; invoke(t138238, NM(184), SITE(94328), nullptr, uint32_t(0)); });
(void)({ const Value t138240 = ({ const Value t138239[] = {BLACK22_64394, Value(0.9)}; call(css12_64386, undefined, t138239, uint32_t(2)); }); set(c2_64385, NM(179), t138240, SITE(94329)); t138240; });
(void)({ const double t138241 = Jmax(1.0, (0.07 * m3_64396)); set(c2_64385, NM(183), Value(t138241), SITE(94330)); t138241; });
(void)({ const Value t138242 = c2_64385; invoke(t138242, NM(180), SITE(94331), nullptr, uint32_t(0)); });
for (Walk t138243(listed({Value(0.02), Value(0.2)})); t138243.next();) { Value e_64404 = t138243.now();
{
(void)({ const Value t138244 = c2_64385; ({ const Value t138245[] = {Value((num(x_64397) - (r_64399 * 0.42))), Value((Y_64400 + (r_64399 * num(e_64404))))}; invoke(t138244, NM(187), SITE(94332), t138245, uint32_t(2)); }); });
(void)({ const Value t138246 = c2_64385; ({ const Value t138247[] = {Value((num(x_64397) - (r_64399 * 0.2))), Value((Y_64400 + (r_64399 * (num(e_64404) - 0.14)))), x_64397, Value((Y_64400 + (r_64399 * num(e_64404))))}; invoke(t138246, NM(243), SITE(94333), t138247, uint32_t(4)); }); });
(void)({ const Value t138248 = c2_64385; ({ const Value t138249[] = {add(x_64397, Value((r_64399 * 0.2))), Value((Y_64400 + (r_64399 * num(add(e_64404, Value(0.14)))))), add(x_64397, Value((r_64399 * 0.42))), Value((Y_64400 + (r_64399 * num(e_64404))))}; invoke(t138248, NM(243), SITE(94334), t138249, uint32_t(4)); }); });
}
}
(void)({ const Value t138250 = c2_64385; invoke(t138250, NM(184), SITE(94335), nullptr, uint32_t(0)); });
return undefined;
}
// turbo 54567
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value p_65002 = c[0]; Value t139240 = c[1]; if (t139240.undef()) t139240 = Value(object()); Value s2_65003 = t139240; 
Value C6_65004 = (truthy(get(s2_65003, NM(1313), SITE(95080))) ? TX(1718) : TX(7154)); Value H6_65005 = (truthy(get(s2_65003, NM(1313), SITE(95081))) ? TX(7155) : G.RUST_1766);
(void)({ const Value t139241 = p_65002; ({ const Value t139242[] = {TX(7156), H6_65005}; invoke(t139241, NM(248), SITE(95082), t139242, uint32_t(2)); }); });
(void)({ const Value t139243 = p_65002; ({ const Value t139244[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7157)}; invoke(t139243, NM(143), SITE(95083), t139244, uint32_t(4)); }); });
(void)({ const Value t139245 = p_65002; ({ const Value t139246[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1723)}; invoke(t139245, NM(158), SITE(95084), t139246, uint32_t(5)); }); });
(void)({ const Value t139247 = p_65002; ({ const Value t139248[] = {Value(0.085), Value(0.1), Value(0.085), C6_65004}; invoke(t139247, NM(143), SITE(95085), t139248, uint32_t(4)); }); });
(void)({ const Value t139249 = p_65002; ({ const Value t139250[] = {Value(0.085), Value(0.1), Value(0.045), TX(1716)}; invoke(t139249, NM(143), SITE(95086), t139250, uint32_t(4)); }); });
(void)({ const Value t139251 = p_65002; ({ const Value t139252[] = {Value(0.085), Value(0.1), Value(function(w10256, "", 1, {}, 2)), ({ const Value t139253 = get(s2_65003, NM(685), SITE(95087)); truthy(t139253) ? t139253 : Value(0.0); })}; invoke(t139251, NM(458), SITE(95088), t139252, uint32_t(4)); }); });
(void)({ const Value t139254 = p_65002; ({ const Value t139255[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C6_65004}; invoke(t139254, NM(254), SITE(95089), t139255, uint32_t(2)); }); });
return undefined;
}
// band2 56047
Value w10408(const Call& c) { (void)c;     Value K_65567 = c[0]; Value R5_65568 = c[1]; Value za_65569 = c[2]; Value zb_65570 = c[3]; Value a2_65571 = c[4]; Value b_65572 = c[5]; 
const Value t140657 = K_65567; needObject(t140657); Value c2_65573 = get(t140657, NM(160), SITE(95965)); Value PX_65574 = get(t140657, NM(323), SITE(95966)); Value PY_65575 = get(t140657, NM(324), SITE(95967)); Value world_65576 = get(t140657, NM(150), SITE(95968)); Value XS_65577 = ({ const Value t140658 = K_65567; ({ const Value t140659[] = {a2_65571, b_65572, get(R5_65568, NM(1336), SITE(95969))}; invoke(t140658, NM(394), SITE(95970), t140659, uint32_t(3)); }); }); double n3_65578 = (num(lengthOf(XS_65577, SITE(95971))) - 1.0);
(void)({ const Value t140660 = c2_65573; invoke(t140660, NM(180), SITE(95972), nullptr, uint32_t(0)); });
{ double k_65582 = 0.0;
for (; (k_65582 <= n3_65578); (k_65582 = (k_65582 + 1.0))) {
{
Value X_65583 = element(XS_65577, k_65582); Value z_65584 = f10409(za_65569, X_65583);
(void)({ const Value t140662 = c2_65573; ({ const Value t140663[] = {({ const Value t140664[] = {X_65583, z_65584}; call(PX_65574, undefined, t140664, uint32_t(2)); }), ({ const Value t140665[] = {({ const Value t140666 = world_65576; ({ const Value t140667[] = {X_65583}; invoke(t140666, NM(42), SITE(95973), t140667, uint32_t(1)); }); }), z_65584}; call(PY_65575, undefined, t140665, uint32_t(2)); })}; invoke(t140662, NM(186), SITE(95974), t140663, uint32_t(2)); }); });
}
} }
{ double k_65585 = n3_65578;
for (; (k_65585 >= 0.0); (k_65585 = (k_65585 - 1.0))) {
{
Value X_65586 = element(XS_65577, k_65585); Value z_65587 = f10409(zb_65570, X_65586);
(void)({ const Value t140669 = c2_65573; ({ const Value t140670[] = {({ const Value t140671[] = {X_65586, z_65587}; call(PX_65574, undefined, t140671, uint32_t(2)); }), ({ const Value t140672[] = {({ const Value t140673 = world_65576; ({ const Value t140674[] = {X_65586}; invoke(t140673, NM(42), SITE(95975), t140674, uint32_t(1)); }); }), z_65587}; call(PY_65575, undefined, t140672, uint32_t(2)); })}; invoke(t140669, NM(186), SITE(95976), t140670, uint32_t(2)); }); });
}
} }
(void)({ const Value t140675 = c2_65573; invoke(t140675, NM(185), SITE(95977), nullptr, uint32_t(0)); });
return undefined;
}
// mixc_ 56062
Value w10412(const Call& c) { (void)c;     Value K_65593 = c[0]; Value q2_65594 = c[1]; Value t_65595 = c[2]; 
return ({ const Value t140678 = K_65593; ({ const Value t140679[] = {({ const Value t140680 = K_65593; ({ const Value t140681[] = {({ const Value t140682 = get(K_65593, NM(192), SITE(95980)); ({ const Value t140683[] = {q2_65594}; invoke(t140682, NM(297), SITE(95981), t140683, uint32_t(1)); }); }), Value(0.3)}; invoke(t140680, NM(310), SITE(95982), t140681, uint32_t(2)); }); }), get(get(K_65593, NM(192), SITE(95983)), NM(49), SITE(95984)), t_65595}; invoke(t140678, NM(264), SITE(95985), t140679, uint32_t(3)); }); });
}
// tintOf 56719
Value w10426(const Call& c) { (void)c;     Value a2_65656 = c[0]; Value b_65657 = c[1]; Value k_65658 = c[2]; 
double l_65659 = Jpow(({ double t140756 = (0.75 + (0.3963377774 * num(a2_65656))); (t140756 + (0.2158037573 * num(b_65657))); }), 3.0); double m3_65660 = Jpow(({ double t140757 = (0.75 - (0.1055613458 * num(a2_65656))); (t140757 - (0.0638541728 * num(b_65657))); }), 3.0); double s2_65661 = Jpow(({ double t140758 = (0.75 - (0.0894841775 * num(a2_65656))); (t140758 - (1.291485548 * num(b_65657))); }), 3.0); double r_65662 = Jmax(0.02, (((4.0767416621 * l_65659) - (3.3077115913 * m3_65660)) + (0.2309699292 * s2_65661))); double g_65663 = Jmax(0.02, ((((-1.2684380046) * l_65659) + (2.6097574011 * m3_65660)) - (0.3413193965 * s2_65661))); double c2_65664 = Jmax(0.02, ((((-0.0041960863) * l_65659) - (0.7034186147 * m3_65660)) + (1.707614701 * s2_65661))); double y_65665 = (((0.2126 * r_65662) + (0.7152 * g_65663)) + (0.0722 * c2_65664));
return listed({Value(Jpow((r_65662 / y_65665), num(k_65658))), Value(Jpow((g_65663 / y_65665), num(k_65658))), Value(Jpow((c2_65664 / y_65665), num(k_65658)))});
}
// solid 57757
Value w10480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65931 = c[0]; 
Value w_65932 = get(self, NM(4), SITE(96348)); Value c2_65933 = ({ const Value t141382 = w_65932; ({ const Value t141383[] = {X_65931}; invoke(t141382, NM(118), SITE(96349), t141383, uint32_t(1)); }); }); double mid5_65934 = (num(({ Value t141384 = get(c2_65933, NM(129), SITE(96350)); add(t141384, get(c2_65933, NM(76), SITE(96351))); })) / 2.0); Value a2_65935 = get(({ const Value t141385 = w_65932; ({ const Value t141386[] = {Value((num(get(c2_65933, NM(129), SITE(96352))) - 1.0))}; invoke(t141385, NM(118), SITE(96353), t141386, uint32_t(1)); }); }), NM(120), SITE(96354)); Value b_65936 = get(({ const Value t141387 = w_65932; ({ const Value t141388[] = {add(get(c2_65933, NM(76), SITE(96355)), Value(1.0))}; invoke(t141387, NM(118), SITE(96356), t141388, uint32_t(1)); }); }), NM(120), SITE(96357));
return listed({a2_65935, b_65936, ({ const Value t141389[] = {X_65931, Value((mid5_65934 - 3000.0)), Value((mid5_65934 + 3000.0))}; call(G.ease_259, undefined, t141389, uint32_t(3)); })});
}
// cuts 57953
Value w10500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66071 = c[0]; Value b_66072 = c[1]; 
Value w_66073 = get(self, NM(4), SITE(96598)); double G17_66074 = 420.0; Value out10_66075 = Value(array());
{ double i_66076 = (std::floor((num(a2_66071) / G17_66074)) - 1.0);
for (; ({ double t141701 = i_66076; (t141701 <= (std::floor((num(b_66072) / G17_66074)) + 1.0)); }); (i_66076 = (i_66076 + 1.0))) {
{
Value q2_66077 = ({ const Value t141703 = self; Value t141702 = get(t141703, NM(128), SITE(96599)); if (!truthy(t141702)) { t141702 = construct(global(NM(423), SITE(96601)), nullptr, uint32_t(0)); set(t141703, NM(128), t141702, SITE(96600)); } t141702; });
Value c2_66078 = ({ const Value t141704 = q2_66077; ({ const Value t141705[] = {Value(i_66076)}; invoke(t141704, NM(197), SITE(96602), t141705, uint32_t(1)); }); });
if (({ Value t141706 = c2_66078; equal(t141706, ({ 0.0; undefined; })); })) {
{
double X_66079 = ((i_66076 + 0.5) * G17_66074); Value r_66080 = ({ const Value t141707 = w_66073; ({ const Value t141708[] = {Value(X_66079), Value(12.0)}; invoke(t141707, NM(54), SITE(96603), t141708, uint32_t(2)); }); }); Value R5_66081 = ({ Value t141709 = get(self, NM(400), SITE(96604)); element(t141709, get(r_66080, NM(404), SITE(96605))); }); Value p_66082 = ({ const Value t141710 = get(R5_66081, NM(1394), SITE(96606)); truthy(t141710) ? t141710 : Value(0.0); }); double half6_66083 = (60.0 + (135.0 * num(({ const Value t141711[] = {get(w_66073, NM(137), SITE(96607)), Value(981.0), Value(i_66076)}; call(G.hash_260, undefined, t141711, uint32_t(3)); }))));
(void)(c2_66078 = null);
if (less(({ const Value t141712[] = {get(w_66073, NM(137), SITE(96608)), Value(980.0), Value(i_66076)}; call(G.hash_260, undefined, t141712, uint32_t(3)); }), p_66082, 0)) {
{
(void)(c2_66078 = made(SHAPE(1641), {Value((X_66079 - half6_66083)), Value((X_66079 + half6_66083)), Value(({ double t141714 = (truthy(get(R5_66081, NM(3047), SITE(96609))) ? 4.5 : 3.5); (t141714 + (5.5 * Jpow(num(({ const Value t141713[] = {get(w_66073, NM(137), SITE(96610)), Value(982.0), Value(i_66076)}; call(G.hash_260, undefined, t141713, uint32_t(3)); })), 2.0))); })), get(r_66080, NM(404), SITE(96611)), Value(((num(({ const Value t141715[] = {get(w_66073, NM(137), SITE(96612)), Value(983.0), Value(i_66076)}; call(G.hash_260, undefined, t141715, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t141716[] = {get(w_66073, NM(137), SITE(96613)), Value(984.0), Value(i_66076)}; call(G.hash_260, undefined, t141716, uint32_t(3)); }), Value(0.5), 0)), Value(i_66076)}));
for (Walk t141717(({ const Value t141718 = w_66073; ({ const Value t141719[] = {Value((num(get(c2_66078, NM(126), SITE(96614))) - 90.0)), add(get(c2_66078, NM(127), SITE(96615)), Value(90.0))}; invoke(t141718, NM(75), SITE(96616), t141719, uint32_t(2)); }); })); t141717.next();) { Value o_66084 = t141717.now();
if (truthy(({ const bool t141724 = ((((equal(get(o_66084, NM(57), SITE(96617)), TX(65)) || equal(get(o_66084, NM(57), SITE(96618)), TX(49))) || equal(get(o_66084, NM(57), SITE(96619)), TX(48))) || equal(get(o_66084, NM(57), SITE(96620)), TX(41))) || equal(get(o_66084, NM(57), SITE(96621)), TX(61))); t141724 ? Value(t141724) : ({ const Value t141723 = ({ const bool t141722 = equal(get(o_66084, NM(57), SITE(96622)), TX(204)); !t141722 ? Value(t141722) : ({ const Value t141721 = ({ const Value t141720 = get(R5_66081, NM(488), SITE(96623)); truthy(t141720) ? t141720 : get(R5_66081, NM(812), SITE(96624)); }); truthy(t141721) ? t141721 : Value(less(get(o_66084, NM(139), SITE(96625)), Value(260.0), 0)); }); }); !truthy(t141723) ? t141723 : Value((std::fabs((num(get(o_66084, NM(78), SITE(96626))) - X_66079)) < (half6_66083 + 60.0))); }); }))) {
(void)(c2_66078 = null);
}
}
}
}
if (truthy(({ const Value t141729 = c2_66078; !truthy(t141729) ? t141729 : ({ const Value t141727 = ({ const Value t141725 = get(self, NM(360), SITE(96627)); ({ const Value t141726[] = {Value((num(get(c2_66078, NM(126), SITE(96628))) - 200.0)), add(get(c2_66078, NM(127), SITE(96629)), Value(200.0))}; invoke(t141725, NM(75), SITE(96630), t141726, uint32_t(2)); }); }); ({ const Value t141728[] = {Value(function(w10501, "", 1, {Value(X_66079), Value(half6_66083)}, 2))}; invoke(t141727, NM(56), SITE(96631), t141728, uint32_t(1)); }); }); }))) {
(void)(c2_66078 = null);
}
if (less(get(q2_66077, NM(198), SITE(96632)), Value(60.0), 1)) {
(void)({ const Value t141730 = q2_66077; invoke(t141730, NM(199), SITE(96633), nullptr, uint32_t(0)); });
}
(void)({ const Value t141731 = q2_66077; ({ const Value t141732[] = {Value(i_66076), c2_66078}; invoke(t141731, NM(200), SITE(96634), t141732, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t141734 = ({ const Value t141733 = c2_66078; !truthy(t141733) ? t141733 : Value(less(get(c2_66078, NM(127), SITE(96635)), a2_66071, 1)); }); !truthy(t141734) ? t141734 : Value(less(get(c2_66078, NM(126), SITE(96636)), b_66072, 0)); }))) {
(void)({ const Value t141735 = out10_66075; ({ const Value t141736[] = {c2_66078}; invoke(t141735, NM(2), SITE(96637), t141736, uint32_t(1)); }); });
}
}
} }
return out10_66075;
}
// watercastle 63180
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_66505 = c[0]; Value i_66506 = c[1]; Value T5_66507 = c[2]; 
Value R5_66508 = ({ const Value t142616[] = {K_66505}; call(G.river3_2033, undefined, t142616, uint32_t(1)); });
if (!truthy(R5_66508)) {
return undefined;
}
Value B13_66509 = ({ const Value t142617[] = {get(K_66505, NM(150), SITE(97083)), get(i_66506, NM(78), SITE(97084))}; call(G.far2_543, undefined, t142617, uint32_t(2)); }); Value z_66510 = ({ const Value t142618[] = {Value((150.0 + (230.0 * num(({ const Value t142619 = T5_66507; ({ const Value t142620[] = {Value(6.0)}; invoke(t142619, NM(158), SITE(97085), t142620, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B13_66509) - 60.0)))}; call(G.clamp4_256, undefined, t142618, uint32_t(3)); });
if ((less(B13_66509, Value(200.0), 0) || ({ Value t142623 = ({ const Value t142621 = get(K_66505, NM(79), SITE(97086)); ({ const Value t142622[] = {get(i_66506, NM(78), SITE(97087)), z_66510}; invoke(t142621, NM(54), SITE(97088), t142622, uint32_t(2)); }); }); less(t142623, Value((num(get(R5_66508, NM(449), SITE(97089))) - 0.6)), 1); }))) {
return undefined;
}
double m3_66511 = ({ Value t142624 = get(K_66505, NM(202), SITE(97090)); (num(t142624) / num(add(z_66510, get(K_66505, NM(314), SITE(97091))))); }); Value P15_66512 = ({ Value t142632 = ({ Obj* t142625 = object(4); copyInto(t142625, T5_66507); t142625->put(NM(114), ({ const Value t142626 = K_66505; ({ const Value t142627[] = {get(i_66506, NM(78), SITE(97092)), z_66510}; invoke(t142626, NM(323), SITE(97093), t142627, uint32_t(2)); }); })); t142625->put(NM(8), ({ const Value t142628 = K_66505; ({ const Value t142629[] = {get(R5_66508, NM(449), SITE(97094)), z_66510}; invoke(t142628, NM(324), SITE(97095), t142629, uint32_t(2)); }); })); t142625->put(NM(265), Value(m3_66511)); Value{t142625}; }); f139(K_66505, t142632, made(SHAPE(231), {Value((less(({ const Value t142630 = T5_66507; ({ const Value t142631[] = {Value(1.0)}; invoke(t142630, NM(158), SITE(97096), t142631, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_66513 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_66514 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t142633 = P15_66512; ({ const Value t142634[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2036}; invoke(t142633, NM(275), SITE(97097), t142634, uint32_t(2)); }); });
(void)({ const Value t142635 = P15_66512; ({ const Value t142636[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_66513}; invoke(t142635, NM(113), SITE(97098), t142636, uint32_t(5)); }); });
(void)({ const Value t142637 = P15_66512; ({ const Value t142638[] = {listed({({ const Value t142639 = global(NM(175), SITE(97099)); ({ const Value t142640[] = {made(SHAPE(12), {Value(67.0)}), Value(function(w10568, "", 2, {}, 2))}; invoke(t142639, NM(131), SITE(97100), t142640, uint32_t(2)); }); })}), s2_66513, Value(Jmax(1.0, (0.7 * m3_66511)))}; invoke(t142637, NM(276), SITE(97101), t142638, uint32_t(3)); }); });
(void)({ const Value t142641 = P15_66512; ({ const Value t142642[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_66506, NM(137), SITE(97102)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142641, NM(284), SITE(97103), t142642, uint32_t(10)); }); });
(void)({ const Value t142643 = P15_66512; ({ const Value t142644[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_66506, NM(137), SITE(97104)), Value(5.0)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142643, NM(284), SITE(97105), t142644, uint32_t(10)); }); });
(void)({ const Value t142645 = P15_66512; ({ const Value t142646[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_66506, NM(137), SITE(97106)), Value(6.0)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142645, NM(284), SITE(97107), t142646, uint32_t(10)); }); });
for (Walk t142647(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t142647.next();) { const Value t142648 = listOf(t142647.now()); Value a2_66517 = element(t142648, 0.0); Value w_66518 = element(t142648, 1.0); Value h4_66519 = element(t142648, 2.0);
{
(void)({ const Value t142649 = P15_66512; ({ const Value t142650[] = {a2_66517, Value(1.0), w_66518, h4_66519, s2_66513}; invoke(t142649, NM(285), SITE(97108), t142650, uint32_t(5)); }); });
(void)({ const Value t142651 = P15_66512; ({ const Value t142652[] = {listed({listed({Value((num(a2_66517) - 1.0)), add(h4_66519, Value(1.0))}), listed({add(a2_66517, Value((num(w_66518) / 2.0))), add(h4_66519, Value(9.0))}), listed({add(add(a2_66517, w_66518), Value(1.0)), add(h4_66519, Value(1.0))})}), ({ const Value t142653 = P15_66512; ({ const Value t142654[] = {tile_66514}; invoke(t142653, NM(279), SITE(97109), t142654, uint32_t(1)); }); })}; invoke(t142651, NM(275), SITE(97110), t142652, uint32_t(2)); }); });
}
}
(void)({ const Value t142655 = P15_66512; ({ const Value t142656[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_66513}; invoke(t142655, NM(113), SITE(97111), t142656, uint32_t(5)); }); });
(void)({ const Value t142657 = P15_66512; ({ const Value t142658[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t142659 = P15_66512; ({ const Value t142660[] = {tile_66514}; invoke(t142659, NM(279), SITE(97112), t142660, uint32_t(1)); }); })}; invoke(t142657, NM(275), SITE(97113), t142658, uint32_t(2)); }); });
(void)({ const Value t142661 = P15_66512; ({ const Value t142662[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_66513, tile_66514, Value(2.0), Value(0.6)}; invoke(t142661, NM(96), SITE(97114), t142662, uint32_t(9)); }); });
(void)({ const Value t142663 = P15_66512; ({ const Value t142664[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_66513, tile_66514, Value(1.0), Value(0.6)}; invoke(t142663, NM(96), SITE(97115), t142664, uint32_t(9)); }); });
for (Walk t142665(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t142665.next();) { const Value t142666 = listOf(t142665.now()); Value a2_66520 = element(t142666, 0.0); Value b_66521 = element(t142666, 1.0);
(void)({ const Value t142667 = P15_66512; ({ const Value t142668[] = {a2_66520, b_66521, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_66506, NM(137), SITE(97116)), a2_66520), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142667, NM(284), SITE(97117), t142668, uint32_t(10)); }); });
}
(void)({ const Value t142669 = P15_66512; ({ const Value t142670[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_66506, NM(137), SITE(97118)), Value(2.0))}; invoke(t142669, NM(284), SITE(97119), t142670, uint32_t(9)); }); });
(void)({ const Value t142671 = P15_66512; ({ const Value t142672[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_66511)))}; invoke(t142671, NM(276), SITE(97120), t142672, uint32_t(3)); }); });
(void)({ const Value t142673 = P15_66512; ({ const Value t142674[] = {({ const Value t142675 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t142676[] = {Value(function(w10569, "", 1, {}, 2))}; invoke(t142675, NM(16), SITE(97121), t142676, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_66511)))}; invoke(t142673, NM(276), SITE(97122), t142674, uint32_t(3)); }); });
(void)({ const Value t142677 = P15_66512; ({ const Value t142678[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t142677, NM(275), SITE(97123), t142678, uint32_t(2)); }); });
(void)({ const Value t142679 = P15_66512; ({ const Value t142680[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t142679, NM(282), SITE(97124), t142680, uint32_t(3)); }); });
(void)({ const Value t142681 = P15_66512; ({ const Value t142682[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_66512, NM(269), SITE(97125)), Value(0.9)}; invoke(t142681, NM(276), SITE(97126), t142682, uint32_t(3)); }); });
(void)({ const Value t142683 = P15_66512; ({ const Value t142684[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t142683, NM(275), SITE(97127), t142684, uint32_t(3)); }); });
(void)({ const Value t142685[] = {K_66505, P15_66512, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_471, undefined, t142685, uint32_t(5)); });
return undefined;
}
// function 64001
Value w10646(const Call& c) { (void)c;   const Value a2_67021 = c.fn->held_()[0];  Value __67024 = c[0]; Value e_67025 = c[1]; 
return listed({listed({({ Value t144119 = add(a2_67021, Value(0.44)); add(t144119, Value((num(e_67025) * 0.62))); }), Value(0.0)}), listed({({ Value t144120 = add(a2_67021, Value(0.4)); add(t144120, Value((num(e_67025) * 0.62))); }), Value(1.66)})});
}
// vineyards 64194
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value X_67144 = c[0]; Value z_67145 = c[1]; Value base10_67146 = c[2]; Value k_67147 = c[3]; Value sd_67148 = c[4]; Value w_67149 = c[5]; 
Value V5_67150 = get(G.LEVEL4_2086, NM(3059), SITE(98169)); Value B13_67151 = ({ const Value t144376[] = {w_67149, X_67144}; call(G.far2_543, undefined, t144376, uint32_t(2)); }); Value R5_67152 = ({ const Value t144377[] = {sd_67148, add(Value(1430.0), k_67147), Value((num(X_67144) / ((num(z_67145) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t144377, uint32_t(3)); }); Value q2_67153 = ({ const Value t144378[] = {sd_67148, add(Value(1440.0), k_67147), Value((num(X_67144) / ((num(z_67145) * 0.16) + 60.0)))}; call(G.noise_261, undefined, t144378, uint32_t(3)); });
if (less(z_67145, Value(62.0), 0)) {
return Value(({ double t144380 = ({ Value t144379 = add(V5_67150, Value(2.0)); Jmax(num(t144379), (num(base10_67146) - 3.0)); }); (t144380 + (0.4 * num(q2_67153))); }));
}
if (less(z_67145, Value(80.0), 0)) {
return Value(({ double t144382 = ({ Value t144381 = add(V5_67150, Value(1.6)); Jmax(num(t144381), (num(base10_67146) - 5.0)); }); (t144382 + (0.4 * num(q2_67153))); }));
}
if (less(z_67145, B13_67151, 0)) {
return Value((num(V5_67150) - 3.0));
}
double d_67154 = (num(z_67145) - Jmax(80.0, num(B13_67151)));
return ({ Value t144384 = ({ Value t144383 = add(V5_67150, Value(4.0)); add(t144383, Value(((1.0 - std::exp(((-d_67154) / 900.0))) * (205.0 + (60.0 * num(R5_67152)))))); }); add(t144384, Value(((1.4 + (num(z_67145) * 0.008)) * num(q2_67153)))); });
}
// glacier 64208
Value w10676(const Call& c) { Globals& G = *now_; (void)c;     Value X_67165 = c[0]; Value z_67166 = c[1]; Value base10_67167 = c[2]; Value k_67168 = c[3]; Value sd_67169 = c[4]; 
double off3_67170 = Jmax(0.0, (num(z_67166) - 36.0)); Value R5_67171 = ({ const Value t144395[] = {sd_67169, add(Value(1430.0), k_67168), Value((num(X_67165) / ((num(z_67166) * 0.8) + 260.0)))}; call(G.noise_261, undefined, t144395, uint32_t(3)); }); Value q2_67172 = ({ const Value t144396[] = {sd_67169, add(Value(1440.0), k_67168), Value((num(X_67165) / ((num(z_67166) * 0.12) + 40.0)))}; call(G.noise_261, undefined, t144396, uint32_t(3)); });
if (less(z_67166, Value(620.0), 0)) {
return Value(({ Value t144399 = ({ Value t144397 = add(base10_67167, Value((off3_67170 * (0.02 + (0.05 * num(R5_67171)))))); add(t144397, Value(((1.0 + (off3_67170 * 0.012)) * num(q2_67172)))); }); (num(t144399) - (2.0 * num(({ const Value t144398[] = {Value(off3_67170), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t144398, uint32_t(3)); })))); }));
}
return ({ Value t144400 = add(base10_67167, Value((less(z_67166, Value(1200.0), 0) ? (40.0 + (46.0 * num(R5_67171))) : (96.0 + (84.0 * num(R5_67171)))))); add(t144400, Value((9.0 * num(q2_67172)))); });
}
// function 64217
Value w10680(const Call& c) { (void)c;   const Value K_67175 = c.fn->held_()[0]; const Value mat5_67181 = c.fn->held_()[1]; const Value css12_67177 = c.fn->held_()[2]; const Value mixc17_67178 = c.fn->held_()[3]; const Value z_67176 = c.fn->held_()[4]; const Value L3_67179 = c.fn->held_()[5]; const double dark5_67180 = num(c.fn->held_()[6]);  Value q2_67184 = c[0]; 
return (less(get(K_67175, NM(358), SITE(98185)), Value(0.3), 1) ? f10679(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_67177, mixc17_67178, K_67175, z_67176, L3_67179, dark5_67180) : ({ const Value t144412[] = {({ const Value t144413[] = {({ const Value t144414 = K_67175; ({ const Value t144415[] = {z_67176, ({ const Value t144416 = L3_67179; ({ const Value t144417[] = {q2_67184}; invoke(t144416, NM(405), SITE(98182), t144417, uint32_t(1)); }); })}; invoke(t144414, NM(313), SITE(98183), t144415, uint32_t(2)); }); }), get(L3_67179, NM(79), SITE(98184)), Value(dark5_67180)}; call(mixc17_67178, undefined, t144413, uint32_t(3)); })}; call(css12_67177, undefined, t144412, uint32_t(1)); }));
}
// warm7 65291
Value w10798(const Call& c) { (void)c;     Value e_67699 = c[0]; 
return Value(less(get(e_67699, NM(358), SITE(98876)), Value(0.25), 0));
}
// snowy4 65295
Value w10802(const Call& c) { Globals& G = *now_; (void)c;     Value e_67703 = c[0]; 
return ({ const Value t145465 = ({ const Value t145463[] = {e_67703}; call(G.cold_2141, undefined, t145463, uint32_t(1)); }); !truthy(t145465) ? t145465 : ({ const Value t145464[] = {e_67703}; call(G.day3_2142, undefined, t145464, uint32_t(1)); }); });
}
// burros 66993
Value w10940(const Call& c) { (void)c;     Value K_68420 = c[0]; Value q2_68421 = c[1]; Value T5_68422 = c[2]; 
(void)({ const Value t147551 = K_68420; ({ const Value t147552[] = {q2_68421, TX(1095), made(SHAPE(1289), {Value(double(i32((2.0 + (num(({ const Value t147553 = T5_68422; ({ const Value t147554[] = {Value(1.0)}; invoke(t147553, NM(158), SITE(100148), t147554, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_68421, NM(139), SITE(100149)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7594), TX(7595)}), listed({TX(1098), TX(7596)}), listed({TX(7597), TX(7598)}), listed({TX(7599), TX(7600)})})})}; invoke(t147551, NM(1485), SITE(100150), t147552, uint32_t(3)); }); });
return undefined;
}
// verse 67126
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value K_68538 = c[0]; Value q2_68539 = c[1]; Value T5_68540 = c[2]; 
Value l_68541 = ({ Value t147843 = G.VERSE_2209; element(t147843, ({ Value t147842 = get(q2_68539, NM(141), SITE(100343)); Jmod(num(t147842), num(lengthOf(G.VERSE_2209, SITE(100344)))); })); }); double dir_68542 = 1.0;
{ double j_68543 = 0.0;
for (; (j_68543 < 5.0); (j_68543 = (j_68543 + 1.0))) {
{
Value X_68544 = ({ Value t147845 = get(q2_68539, NM(78), SITE(100345)); add(t147845, Value(((dir_68542 * j_68543) * 17.0))); }); const Value t147848 = listOf(({ const Value t147846 = T5_68540; ({ const Value t147847[] = {X_68544}; invoke(t147846, NM(54), SITE(100346), t147847, uint32_t(1)); }); })); Value x_68545 = element(t147848, 0.0); Value y_68546 = element(t147848, 1.0); Value P15_68547 = ({ const Value t147849[] = {K_68538, x_68545, y_68546, get(T5_68540, NM(265), SITE(100347)), get(T5_68540, NM(269), SITE(100348))}; call(G.pen4_2165, undefined, t147849, uint32_t(5)); }); double w_68548 = Jmax(1.5, (num(lengthOf(element(l_68541, j_68543), SITE(100349))) * 0.22));
if ((less(x_68545, Value((num(get(get(K_68538, NM(113), SITE(100350)), NM(7), SITE(100351))) - 60.0)), 0) || less(x_68545, add(get(K_68538, NM(327), SITE(100352)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t147850[] = {K_68538, P15_68547, Value(0.0), Value(1.6)}; call(G.post_2208, undefined, t147850, uint32_t(4)); });
(void)({ const Value t147851 = P15_68547; ({ const Value t147852[] = {Value(((-w_68548) / 2.0)), Value(1.4), Value(w_68548), Value(0.56), ({ const Value t147853 = T5_68540; ({ const Value t147854[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t147853, NM(182), SITE(100353), t147854, uint32_t(1)); }); })}; invoke(t147851, NM(113), SITE(100354), t147852, uint32_t(5)); }); });
(void)({ const Value t147855 = P15_68547; ({ const Value t147856[] = {element(l_68541, j_68543), Value(0.0), Value(1.57), Value(0.36), ({ const Value t147857 = K_68538; ({ const Value t147858[] = {G.WHITE10_2158, Value((0.5 + (0.45 * num(get(get(K_68538, NM(192), SITE(100355)), NM(293), SITE(100356))))))}; invoke(t147857, NM(263), SITE(100357), t147858, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t147855, NM(39), SITE(100358), t147856, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 68126
Value w11049(const Call& c) { (void)c;   const Value busy3_68951 = c.fn->held_()[0];  Value q2_68962 = c[0]; Value i_68963 = c[1]; Value a2_68964 = c[2]; 
return Value((!truthy(({ const Value t148704 = busy3_68951; ({ const Value t148705[] = {Value(function(w11050, "", 1, {q2_68962}, 2))}; invoke(t148704, NM(56), SITE(100823), t148705, uint32_t(1)); }); })) && (!truthy(i_68963) || (({ Value t148706 = get(q2_68962, NM(78), SITE(100824)); (num(t148706) - num(get(element(a2_68964, (num(i_68963) - 1.0)), NM(78), SITE(100825)))); }) > 200.0))));
}
// summer2 68430
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value e_69025 = c[0]; 
return ({ const bool t148809 = (less(get(e_69025, NM(359), SITE(100925)), Value(130.0), 1) && less(get(e_69025, NM(359), SITE(100926)), Value(270.0), 0)); !t148809 ? Value(t148809) : ({ const Value t148808[] = {e_69025}; call(G.dry_2278, undefined, t148808, uint32_t(1)); }); });
}
// tint4 69862
Value f11177(Value e_69510, Value K_69491, Value water5_69499, Value d_69496) { Globals& G = *now_; 
return ({ const Value t149847 = K_69491; ({ const Value t149848[] = {water5_69499, ({ const Value t149849 = K_69491; ({ const Value t149850[] = {({ const Value t149851[] = {K_69491, add(e_69510, Value(1.0)), Value(15.0)}; call(G.hue2_2251, undefined, t149851, uint32_t(3)); }), G.WHITE2_459, Value(0.16)}; invoke(t149849, NM(264), SITE(101505), t149850, uint32_t(3)); }); }), Value((0.86 * num(d_69496)))}; invoke(t149847, NM(264), SITE(101506), t149848, uint32_t(3)); }); });
}
// stonepier 70365
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_69778 = c[0]; Value i_69779 = c[1]; Value T5_69780 = c[2]; 
Value o_69781 = ({ const Value t150685[] = {K_69778, i_69779, T5_69780, Value(0.0), Value(1.0)}; call(G.afloat2_2040, undefined, t150685, uint32_t(5)); });
if (!truthy(o_69781)) {
return undefined;
}
Value P15_69782 = ({ const Value t150686[] = {K_69778, get(o_69781, NM(562), SITE(102049))}; call(G.kit3_2317, undefined, t150686, uint32_t(2)); });
(void)({ const Value t150687 = P15_69782; ({ const Value t150688[] = {({ const Value t150689 = global(NM(175), SITE(102050)); ({ const Value t150690[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11221, "", 2, {}, 2))}; invoke(t150689, NM(131), SITE(102051), t150690, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t150687, NM(276), SITE(102052), t150688, uint32_t(3)); }); });
(void)({ const Value t150691 = P15_69782; ({ const Value t150692[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t150691, NM(113), SITE(102053), t150692, uint32_t(5)); }); });
(void)({ const Value t150693 = P15_69782; ({ const Value t150694[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t150693, NM(113), SITE(102054), t150694, uint32_t(5)); }); });
(void)({ const Value t150695 = P15_69782; ({ const Value t150696[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t150697 = P15_69782; ({ const Value t150698[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t150697, NM(279), SITE(102055), t150698, uint32_t(1)); }); })}; invoke(t150695, NM(275), SITE(102056), t150696, uint32_t(2)); }); });
for (Walk t150699(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t150699.next();) { const Value t150700 = listOf(t150699.now()); Value a2_69785 = element(t150700, 0.0); Value q2_69786 = element(t150700, 1.0);
{
double b_69787 = (0.08 * std::sin(num(add(get(K_69778, NM(154), SITE(102057)), a2_69785))));
(void)({ const Value t150701 = P15_69782; ({ const Value t150702[] = {listed({listed({Value((num(a2_69785) - 2.6)), Value(b_69787)}), listed({Value((num(a2_69785) - 2.8)), Value((0.9 + b_69787))}), listed({add(a2_69785, Value(2.0)), Value((0.9 + b_69787))}), listed({add(a2_69785, Value(3.2)), Value((1.0 + b_69787))}), listed({add(a2_69785, Value(2.4)), Value(b_69787)})}), q2_69786}; invoke(t150701, NM(275), SITE(102058), t150702, uint32_t(2)); }); });
(void)({ const Value t150703 = P15_69782; ({ const Value t150704[] = {listed({listed({Value((num(a2_69785) - 0.2)), Value((0.9 + b_69787))}), listed({a2_69785, Value((1.6 + b_69787))}), listed({add(a2_69785, Value(0.8)), Value((0.9 + b_69787))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t150703, NM(275), SITE(102059), t150704, uint32_t(2)); }); });
(void)({ const Value t150705[] = {K_69778, P15_69782, Value((num(a2_69785) - 2.6)), add(a2_69785, Value(2.6)), Value(0.6)}; call(G.mirror_471, undefined, t150705, uint32_t(5)); });
}
}
if (truthy(({ const Value t150706[] = {K_69778}; call(G.day6_2318, undefined, t150706, uint32_t(1)); }))) {
{
(void)({ const Value t150707 = P15_69782; ({ const Value t150708[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t150707, NM(113), SITE(102060), t150708, uint32_t(5)); }); });
(void)({ const Value t150709[] = {K_69778, get(i_69779, NM(139), SITE(102061)), ({ const Value t150710 = P15_69782; ({ const Value t150711[] = {Value((-7.0))}; invoke(t150710, NM(114), SITE(102062), t150711, uint32_t(1)); }); }), ({ const Value t150712 = P15_69782; ({ const Value t150713[] = {Value(1.4)}; invoke(t150712, NM(271), SITE(102063), t150713, uint32_t(1)); }); }), get(i_69779, NM(137), SITE(102064)), made(SHAPE(4), {TX(1197), Value((-1.0))})}; call(G.manAt_2344, undefined, t150709, uint32_t(6)); });
}
}
(void)({ const double t150714 = 1.0; set(get(K_69778, NM(160), SITE(102065)), NM(30), Value(t150714), SITE(102066)); t150714; });
return undefined;
}
// feedlot 70759
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_70038 = c[0]; Value i_70039 = c[1]; Value T5_70040 = c[2]; 
Value P15_70041 = ({ const Value t151394[] = {K_70038, T5_70040}; call(G.kit3_2317, undefined, t151394, uint32_t(2)); });
(void)({ const Value t151395 = P15_70041; ({ const Value t151396[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t151397 = K_70038; ({ const Value t151398[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t151397, NM(310), SITE(102435), t151398, uint32_t(2)); }); }), Value(false)}; invoke(t151395, NM(275), SITE(102436), t151396, uint32_t(3)); }); });
(void)({ const Value t151399 = P15_70041; ({ const Value t151400[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t151399, NM(113), SITE(102437), t151400, uint32_t(5)); }); });
(void)({ const Value t151401 = P15_70041; ({ const Value t151402[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t151401, NM(113), SITE(102438), t151402, uint32_t(5)); }); });
{ double e_70043 = 0.0;
for (; (e_70043 < 3.0); (e_70043 = (e_70043 + 1.0))) {
{
(void)({ const Value t151404 = P15_70041; ({ const Value t151405[] = {Value((20.0 + (e_70043 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t151404, NM(285), SITE(102439), t151405, uint32_t(5)); }); });
(void)({ const Value t151406 = P15_70041; ({ const Value t151407[] = {listed({listed({Value((20.0 + (e_70043 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_70043 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_70043 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t151406, NM(275), SITE(102440), t151407, uint32_t(2)); }); });
}
} }
(void)({ const Value t151408 = P15_70041; ({ const Value t151409[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t151408, NM(276), SITE(102441), t151409, uint32_t(3)); }); });
(void)({ const Value t151410 = K_70038; ({ const Value t151411[] = {({ Obj* t151412 = object(4); copyInto(t151412, i_70039); t151412->put(NM(78), Value((num(get(i_70039, NM(78), SITE(102442))) - 22.0))); t151412->put(NM(141), get(i_70039, NM(137), SITE(102443))); t151412->put(NM(158), get(T5_70040, NM(158), SITE(102444))); Value{t151412}; }), TX(6646), made(SHAPE(1289), {Value(16.0), Value(30.0), listed({listed({TX(1311)}), listed({TX(7928)}), listed({TX(1285), TX(7595)}), listed({TX(7929)})})})}; invoke(t151410, NM(1485), SITE(102445), t151411, uint32_t(3)); }); });
Value l_70042 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_70044 = (-56.0);
for (; (a2_70044 <= 18.0); (void)(a2_70044 = (a2_70044 + 5.0))) {
(void)({ const Value t151414 = l_70042; ({ const Value t151415[] = {listed({listed({Value(a2_70044), Value(0.0)}), listed({Value(a2_70044), Value(1.7)})})}; invoke(t151414, NM(2), SITE(102446), t151415, uint32_t(1)); }); });
} }
(void)({ const Value t151416 = P15_70041; ({ const Value t151417[] = {l_70042, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t151416, NM(276), SITE(102447), t151417, uint32_t(3)); }); });
(void)({ const Value t151418 = P15_70041; ({ const Value t151419[] = {({ const Value t151420 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t151421[] = {Value(function(w11260, "", 1, {}, 2))}; invoke(t151420, NM(16), SITE(102448), t151421, uint32_t(1)); }); }), get(P15_70041, NM(269), SITE(102449)), Value(1.2)}; invoke(t151418, NM(276), SITE(102450), t151419, uint32_t(3)); }); });
for (Walk t151422(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t151422.next();) { Value a2_70046 = t151422.now();
{
(void)({ const Value t151423 = P15_70041; ({ const Value t151424[] = {a2_70046, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t151423, NM(287), SITE(102451), t151424, uint32_t(4)); }); });
(void)({ const Value t151425 = P15_70041; ({ const Value t151426[] = {a2_70046, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t151425, NM(289), SITE(102452), t151426, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t151427[] = {K_70038}; call(G.day6_2318, undefined, t151427, uint32_t(1)); }))) {
{ double e_70047 = 0.0;
for (; (e_70047 < 5.0); (e_70047 = (e_70047 + 1.0))) {
(void)({ Value t151439 = get(K_70038, NM(160), SITE(102453)); Value t151440 = ({ const Value t151429 = P15_70041; ({ const Value t151430[] = {Value(({ double t151432 = ((-44.0) + (e_70047 * 16.0)); (t151432 + (4.0 * std::sin(({ double t151431 = (num(get(K_70038, NM(154), SITE(102454))) * 0.1); (t151431 + e_70047); })))); }))}; invoke(t151429, NM(114), SITE(102455), t151430, uint32_t(1)); }); }); Value t151441 = ({ const Value t151433 = P15_70041; ({ const Value t151434[] = {Value((2.0 + double(i32(e_70047) & i32(1.0))))}; invoke(t151433, NM(271), SITE(102456), t151434, uint32_t(1)); }); }); double t151442 = (6.0 * num(get(P15_70041, NM(265), SITE(102457)))); Value t151443 = ({ const Value t151435 = K_70038; ({ const Value t151436[] = {get(get(K_70038, NM(192), SITE(102458)), NM(303), SITE(102459)), ({ const Value t151437 = get(K_70038, NM(192), SITE(102460)); ({ const Value t151438[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t151437, NM(297), SITE(102461), t151438, uint32_t(1)); }); }), Value(0.5)}; invoke(t151435, NM(264), SITE(102462), t151436, uint32_t(3)); }); }); f69(t151439, t151440, t151441, t151442, t151443, Value(0.1), Value(e_70047)); });
} }
}
return undefined;
}
// w 72377
Value f11445(double y_71096) { Globals& G = *now_; 
return ((y_71096 < 57.0) ? ({ const Value t154051[] = {Value(31.0), Value(17.0), Value(Jpow((y_71096 / 57.0), 0.8))}; call(G.mix3_257, undefined, t154051, uint32_t(3)); }) : ((y_71096 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t154052[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t154053[] = {Value(y_71096), Value(58.0), Value(150.0)}; call(G.ease_259, undefined, t154053, uint32_t(3)); })), 0.7))}; call(G.mix3_257, undefined, t154052, uint32_t(3)); })));
}
// tuft 73594
Value w11532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71585 = c[0]; 
Value L3_71586 = Value(array()); double n3_71587 = 15.0;
{ double i_71588 = 0.0;
for (; (i_71588 < n3_71587); (i_71588 = (i_71588 + 1.0))) {
{
double u_71589 = (((({ double t155048 = i_71588; (t155048 + (0.7 * (num(({ const Value t155047[] = {s2_71585, Value(i_71588)}; call(G.hash_260, undefined, t155047, uint32_t(2)); })) - 0.5))); }) / (n3_71587 - 1.0)) * 2.0) - 1.0); double r_71590 = (0.55 + ((0.45 * num(({ const Value t155049[] = {s2_71585, Value(i_71588), Value(2.0)}; call(G.hash_260, undefined, t155049, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_71589))))); double x_71591 = (u_71589 * (0.34 + (0.3 * num(({ const Value t155050[] = {s2_71585, Value(i_71588), Value(3.0)}; call(G.hash_260, undefined, t155050, uint32_t(3)); }))))); double y_71592 = (r_71590 * (1.0 - ((0.28 * u_71589) * u_71589))); double b_71593 = (u_71589 * 0.2); double w_71594 = 0.026;
(void)({ const Value t155051 = L3_71586; ({ const Value t155052[] = {listed({listed({Value((b_71593 - w_71594)), Value(0.0)}), listed({Value(((b_71593 + ((x_71591 - b_71593) * 0.22)) - (w_71594 * 0.8))), Value((y_71592 * 0.6))}), listed({Value((x_71591 - (Jsign(u_71589) * 0.01))), Value(y_71592)}), listed({Value(((b_71593 + ((x_71591 - b_71593) * 0.22)) + (w_71594 * 0.8))), Value((y_71592 * 0.58))}), listed({Value((b_71593 + w_71594)), Value(0.0)})})}; invoke(t155051, NM(2), SITE(104654), t155052, uint32_t(1)); }); });
}
} }
return ({ const Value t155053[] = {({ const Value t155054[] = {L3_71586}; call(G.many2_2393, undefined, t155054, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2397, undefined, t155053, uint32_t(2)); });
}
// all2 73701
Value w11573(const Call& c) { (void)c;     Value P15_71681 = c[0]; 
return Value(less(get(P15_71681, NM(265), SITE(104690)), Value(4.2), 1));
}
// function 74263
Value w11655(const Call& c) { (void)c;   const Value K_72043 = c.fn->held_()[0]; const Value q2_72044 = c.fn->held_()[1];   
(void)({ const Value t155901 = K_72043; ({ const Value t155902[] = {add(get(q2_72044, NM(78), SITE(105122)), Value(13.0)), Value((num(get(q2_72044, NM(139), SITE(105123))) - 1.0)), ({ Obj* t155903 = object(5); copyInto(t155903, ({ const Value t155904 = K_72043; ({ const Value t155905[] = {get(q2_72044, NM(141), SITE(105124))}; invoke(t155904, NM(379), SITE(105125), t155905, uint32_t(1)); }); })); t155903->put(NM(58), TX(1266)); t155903->put(NM(104), Value(2.0)); t155903->put(NM(105), TX(2056)); t155903->put(NM(145), Value((-1.0))); Value{t155903}; })}; invoke(t155901, NM(157), SITE(105126), t155902, uint32_t(3)); }); });
return undefined;
}
// rocks2 74605
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K_72260 = c[0]; Value P15_72261 = c[1]; Value mat5_72262 = c[2]; Value l_72263 = c[3]; Value s2_72264 = c[4]; Value t156580 = c[5]; if (t156580.undef()) t156580 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_72265 = t156580; 
for (Walk t156581(l_72263); t156581.next();) { const Value t156582 = listOf(t156581.now()); Value x_72266 = element(t156582, 0.0); Value y_72267 = element(t156582, 1.0); Value r_72268 = element(t156582, 2.0); Value t156583 = element(t156582, 3.0); if (t156583.undef()) t156583 = Value(0.8); Value k_72269 = t156583;
{
double n3_72270 = 11.0; Value g_72271 = Value(array());
{ double e_72272 = 0.0;
for (; (e_72272 < n3_72270); (e_72272 = (e_72272 + 1.0))) {
{
double a2_72273 = ({ double t156585 = (e_72272 / n3_72270); (t156585 * G.TAU38_2423); }); double q2_72274 = (num(r_72268) * (0.9 + (0.2 * num(({ const Value t156586[] = {s2_72264, Value(e_72272), Value(Jround(({ double t156587 = (num(x_72266) * 7.0); (t156587 + (num(y_72267) * 13.0)); })))}; call(G.hash_260, undefined, t156586, uint32_t(3)); })))));
(void)({ const Value t156588 = g_72271; ({ const Value t156589[] = {listed({add(x_72266, Value((std::cos(a2_72273) * q2_72274))), Value(Jmax((-0.2), num(add(y_72267, Value(((std::sin(a2_72273) * q2_72274) * num(k_72269)))))))})}; invoke(t156588, NM(2), SITE(105566), t156589, uint32_t(1)); }); });
}
} }
(void)({ const Value t156590 = P15_72261; ({ const Value t156591[] = {g_72271, ({ const Value t156592[] = {({ const Value t156593 = K_72260; ({ const Value t156594[] = {col_72265, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t156595[] = {s2_72264, Value(Jround(({ double t156596 = (num(x_72266) * 5.0); (t156596 + (num(r_72268) * 9.0)); })))}; call(G.hash_260, undefined, t156595, uint32_t(2)); }))))}; invoke(t156593, NM(264), SITE(105567), t156594, uint32_t(3)); }); })}; call(mat5_72262, undefined, t156592, uint32_t(1)); })}; invoke(t156590, NM(275), SITE(105568), t156591, uint32_t(2)); }); });
(void)({ const Value t156597 = P15_72261; ({ const Value t156598[] = {listed({listed({add(x_72266, Value((num(r_72268) * 0.15))), add(y_72267, Value(((num(r_72268) * 0.75) * num(k_72269))))}), listed({add(x_72266, Value((num(r_72268) * 0.7))), add(y_72267, Value(((num(r_72268) * 0.55) * num(k_72269))))}), listed({add(x_72266, Value((num(r_72268) * 0.95))), y_72267}), listed({add(x_72266, Value((num(r_72268) * 0.7))), Value(Jmax((-0.2), (num(y_72267) - ((num(r_72268) * 0.6) * num(k_72269)))))}), listed({add(x_72266, Value((num(r_72268) * 0.1))), Value(Jmax((-0.2), (num(y_72267) - ((num(r_72268) * 0.8) * num(k_72269)))))}), listed({add(x_72266, Value((num(r_72268) * 0.45))), y_72267})}), ({ const Value t156599 = K_72260; ({ const Value t156600[] = {G.BLACK9_2426, Value(0.15)}; invoke(t156599, NM(263), SITE(105569), t156600, uint32_t(2)); }); }), Value(false)}; invoke(t156597, NM(275), SITE(105570), t156598, uint32_t(3)); }); });
}
}
return undefined;
}
// greens 76045
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72944 = c[0]; 
const Value t158701 = S37_72944; needObject(t158701); Value P15_72945 = get(t158701, NM(794), SITE(106979)); Value mat5_72946 = get(t158701, NM(270), SITE(106980));
if (less(({ const Value t158702 = S37_72944; ({ const Value t158703[] = {Value(1.0)}; invoke(t158702, NM(158), SITE(106981), t158703, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t158704[] = {S37_72944, Value((-0.6)), ({ const Value t158705 = S37_72944; ({ const Value t158706[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158705, NM(1063), SITE(106982), t158706, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t158704, uint32_t(3)); });
}
(void)({ const Value t158707 = P15_72945; ({ const Value t158708[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t158709[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_72946, undefined, t158709, uint32_t(1)); })}; invoke(t158707, NM(275), SITE(106983), t158708, uint32_t(2)); }); });
(void)({ const Value t158710 = S37_72944; ({ const Value t158711[] = {Value(function(w11828, "", 0, {S37_72944}, 2))}; invoke(t158710, NM(585), SITE(106984), t158711, uint32_t(1)); }); });
(void)({ const Value t158712[] = {S37_72944, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2492, undefined, t158712, uint32_t(2)); });
return undefined;
}
// bikes 76360
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73087 = c[0]; 
const Value t159206 = S37_73087; needObject(t159206); Value P15_73088 = get(t159206, NM(794), SITE(107270)); Value mat5_73089 = get(t159206, NM(270), SITE(107271)); Value K_73090 = get(t159206, NM(1130), SITE(107272));
(void)({ const Value t159207[] = {S37_73087, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6802, undefined, t159207, uint32_t(5)); });
{ double e_73091 = 0.0;
for (; (e_73091 < 4.0); (e_73091 = (e_73091 + 1.0))) {
{
(void)({ const double t159209 = 1.2; set(get(K_73090, NM(160), SITE(107273)), NM(183), Value(t159209), SITE(107274)); t159209; });
(void)({ const Value t159210 = P15_73088; ({ const Value t159211[] = {Value(((-2.2) + (e_73091 * 0.1))), Value((0.36 + (e_73091 * 0.02))), Value(0.34), ({ const Value t159212 = K_73090; ({ const Value t159213[] = {({ const Value t159214 = get(K_73090, NM(192), SITE(107275)); ({ const Value t159215[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t159214, NM(297), SITE(107276), t159215, uint32_t(1)); }); }), Value((truthy(e_73091) ? 0.5 : 0.9))}; invoke(t159212, NM(263), SITE(107277), t159213, uint32_t(2)); }); }), Value(false)}; invoke(t159210, NM(262), SITE(107278), t159211, uint32_t(5)); }); });
(void)({ const Value t159216 = P15_73088; ({ const Value t159217[] = {Value(((-2.2) + (e_73091 * 0.1))), Value((0.36 + (e_73091 * 0.02))), Value(0.26), ({ const Value t159218[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_73089, undefined, t159218, uint32_t(1)); }), Value(false)}; invoke(t159216, NM(262), SITE(107279), t159217, uint32_t(5)); }); });
}
} }
(void)({ const Value t159219 = S37_73087; ({ const Value t159220[] = {Value(function(w11873, "", 0, {K_73090, S37_73087}, 2))}; invoke(t159219, NM(585), SITE(107280), t159220, uint32_t(1)); }); });
(void)({ const Value t159221 = P15_73088; ({ const Value t159222[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t159223[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_73089, undefined, t159223, uint32_t(1)); })}; invoke(t159221, NM(113), SITE(107281), t159222, uint32_t(5)); }); });
(void)({ const Value t159224[] = {S37_73087, listed({Value(2.6)})}; call(G.buyers_2492, undefined, t159224, uint32_t(2)); });
return undefined;
}
// cone4 77457
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K_73448 = c[0]; Value x_73449 = c[1]; Value y_73450 = c[2]; Value m3_73451 = c[3]; Value t159904 = c[4]; if (t159904.undef()) t159904 = Value(1.74); Value up6_73452 = t159904; Value t159905 = c[5]; if (t159905.undef()) t159905 = Value(0.27); Value w_73453 = t159905; Value t159906 = c[6]; if (t159906.undef()) t159906 = Value(53.0); Value z_73454 = t159906; 
if ((less(m3_73451, Value(2.6), 3) && equal(({ const Value t159907[] = {get(K_73448, NM(150), SITE(107617)), get(K_73448, NM(78), SITE(107618))}; call(G.peopleAt_338, undefined, t159907, uint32_t(2)); }), TX(1150)))) {
(void)({ const Value t159908[] = {K_73448, x_73449, y_73450, m3_73451, up6_73452, w_73453, z_73454}; call(G.hat2_2559, undefined, t159908, uint32_t(7)); });
}
return undefined;
}
// sail2 77974
Value f11996(double a2_73849, double h4_73850, double w_73851, Value P15_73847, Value T5_73836, double m3_73846, Value css12_73839) { Globals& G = *now_; 
(void)({ const Value t161091 = P15_73847; ({ const Value t161092[] = {listed({listed({Value((a2_73849 - (w_73851 * 0.5))), Value(4.0)}), listed({Value((a2_73849 - (w_73851 * 0.62))), Value((h4_73850 * 0.6)), Value((a2_73849 - (w_73851 * 0.3))), Value(h4_73850)}), listed({Value((a2_73849 + (w_73851 * 0.2))), Value((h4_73850 + 1.6))}), listed({Value((a2_73849 + (w_73851 * 0.72))), Value((h4_73850 * 0.55)), Value((a2_73849 + (w_73851 * 0.52))), Value(4.2)})}), ({ const Value t161093 = T5_73836; ({ const Value t161094[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t161093, NM(270), SITE(108398), t161094, uint32_t(1)); }); })}; invoke(t161091, NM(513), SITE(108399), t161092, uint32_t(2)); }); });
if ((m3_73846 > 0.8)) {
(void)({ const Value t161095 = P15_73847; ({ const Value t161096[] = {({ const Value t161097 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t161098[] = {Value(function(w11997, "", 1, {Value(a2_73849), Value(w_73851), Value(h4_73850)}, 2))}; invoke(t161097, NM(16), SITE(108400), t161098, uint32_t(1)); }); }), ({ const Value t161099[] = {G.BLACK11_2505, Value(0.3)}; call(css12_73839, undefined, t161099, uint32_t(2)); }), Value(0.7)}; invoke(t161095, NM(276), SITE(108401), t161096, uint32_t(3)); }); });
}
return undefined;
}
// barber 78742
Value w12057(const Call& c) { Globals& G = *now_; (void)c;     Value K_74419 = c[0]; Value q2_74420 = c[1]; Value T5_74421 = c[2]; 
Value P15_74422 = ({ const Value t162733[] = {K_74419, get(T5_74421, NM(7), SITE(109547)), get(T5_74421, NM(8), SITE(109548)), get(T5_74421, NM(265), SITE(109549)), get(T5_74421, NM(269), SITE(109550))}; call(G.pen5_2513, undefined, t162733, uint32_t(5)); }); Value f3_74423 = get(T5_74421, NM(182), SITE(109551));
(void)({ const Value t162734 = P15_74422; ({ const Value t162735[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t162736[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_74423, undefined, t162736, uint32_t(1)); })}; invoke(t162734, NM(113), SITE(109552), t162735, uint32_t(5)); }); });
(void)({ const Value t162737 = P15_74422; ({ const Value t162738[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t162739 = K_74419; ({ const Value t162740[] = {({ const Value t162741 = K_74419; ({ const Value t162742[] = {get(get(K_74419, NM(192), SITE(109553)), NM(303), SITE(109554)), G.WHITE13_2503, Value(0.3)}; invoke(t162741, NM(264), SITE(109555), t162742, uint32_t(3)); }); })}; invoke(t162739, NM(263), SITE(109556), t162740, uint32_t(1)); }); })}; invoke(t162737, NM(113), SITE(109557), t162738, uint32_t(5)); }); });
(void)({ const Value t162743[] = {K_74419, P15_74422, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t162744[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_74423, undefined, t162744, uint32_t(1)); })}; call(G.tarp2_2573, undefined, t162743, uint32_t(6)); });
(void)({ const Value t162745 = P15_74422; ({ const Value t162746[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t162747[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_74423, undefined, t162747, uint32_t(1)); })}; invoke(t162745, NM(113), SITE(109558), t162746, uint32_t(5)); }); });
(void)({ const Value t162748 = K_74419; ({ const Value t162749[] = {get(q2_74420, NM(78), SITE(109559)), get(q2_74420, NM(139), SITE(109560)), ({ Obj* t162750 = object(4); copyInto(t162750, ({ const Value t162751 = K_74419; ({ const Value t162752[] = {get(q2_74420, NM(141), SITE(109561))}; invoke(t162751, NM(379), SITE(109562), t162752, uint32_t(1)); }); })); t162750->put(NM(144), TX(1197)); t162750->put(NM(145), Value(1.0)); t162750->put(NM(92), TX(8226)); Value{t162750}; })}; invoke(t162748, NM(157), SITE(109563), t162749, uint32_t(3)); }); });
(void)({ const Value t162753 = K_74419; ({ const Value t162754[] = {Value((num(get(q2_74420, NM(78), SITE(109564))) - 0.62)), get(q2_74420, NM(139), SITE(109565)), ({ Obj* t162755 = object(3); copyInto(t162755, ({ const Value t162756 = K_74419; ({ const Value t162757[] = {add(get(q2_74420, NM(141), SITE(109566)), Value(1.0))}; invoke(t162756, NM(379), SITE(109567), t162757, uint32_t(1)); }); })); t162755->put(NM(144), TX(107)); t162755->put(NM(145), Value(1.0)); Value{t162755}; })}; invoke(t162753, NM(157), SITE(109568), t162754, uint32_t(3)); }); });
return undefined;
}
// mat5 79040
Value f12069(Value q2_74478, Value K_74466, Value T5_74469) { 
return ({ const Value t162963 = K_74466; ({ const Value t162964[] = {({ const Value t162965 = T5_74469; ({ const Value t162966[] = {q2_74478}; invoke(t162965, NM(794), SITE(109710), t162966, uint32_t(1)); }); })}; invoke(t162963, NM(263), SITE(109711), t162964, uint32_t(1)); }); });
}
Value w12069(const Call& c) { (void)c; const Value K_74466 = c.fn->held_()[0]; const Value T5_74469 = c.fn->held_()[1]; return Value(f12069(c[0], K_74466, T5_74469)); }
// floatvillage 79833
Value w12099(const Call& c) { Globals& G = *now_; (void)c;     Value K_74628 = c[0]; Value i_74629 = c[1]; Value T5_74630 = c[2]; 
const Value t163216 = T5_74630; needObject(t163216); Value r_74631 = get(t163216, NM(158), SITE(109838)); Value y_74632 = ({ const Value t163217 = K_74628; ({ const Value t163218[] = {Value(0.0), get(i_74629, NM(139), SITE(109839))}; invoke(t163217, NM(324), SITE(109840), t163218, uint32_t(2)); }); }); Value P15_74633 = ({ const Value t163219[] = {K_74628, get(T5_74630, NM(114), SITE(109841)), y_74632, get(T5_74630, NM(265), SITE(109842)), get(T5_74630, NM(49), SITE(109843))}; call(G.pen5_2513, undefined, t163219, uint32_t(5)); }); const Value t163220 = K_74628; needObject(t163220); Value c2_74634 = get(t163220, NM(160), SITE(109844)); Value L3_74635 = get(t163220, NM(192), SITE(109845)); double n3_74636 = (5.0 + double(i32((num(({ const Value t163221[] = {Value(1.0)}; call(r_74631, undefined, t163221, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_74637 = Value(array());
(void)({ const double t163222 = 0.9; set(c2_74634, NM(183), Value(t163222), SITE(109846)); t163222; });
double a2_74638 = ((-n3_74636) * 5.4);
{ double j_74642 = 0.0;
for (; (j_74642 < n3_74636); (j_74642 = (j_74642 + 1.0))) {
{
double w_74643 = (6.0 + (3.0 * num(({ const Value t163224[] = {Value((10.0 + j_74642))}; call(r_74631, undefined, t163224, uint32_t(1)); })))); bool school3_74644 = ({ double t163226 = j_74642; (t163226 == double(i32((num(({ const Value t163225[] = {Value(2.0)}; call(r_74631, undefined, t163225, uint32_t(1)); })) * n3_74636)) | i32(0.0))); }); double h4_74645 = (school3_74644 ? 3.0 : (2.3 + (0.4 * num(({ const Value t163227[] = {Value((20.0 + j_74642))}; call(r_74631, undefined, t163227, uint32_t(1)); }))))); Value wall5_74646 = ({ const Value t163228 = T5_74630; ({ const Value t163229[] = {(school3_74644 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t163231 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t163231, double(i32((num(({ const Value t163230[] = {Value((30.0 + j_74642))}; call(r_74631, undefined, t163230, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t163228, NM(270), SITE(109847), t163229, uint32_t(1)); }); }); double W9_74647 = (school3_74644 ? 11.0 : w_74643);
(void)({ const Value t163232[] = {K_74628, ({ const Value t163233 = P15_74633; ({ const Value t163234[] = {Value((a2_74638 + (W9_74647 / 2.0)))}; invoke(t163233, NM(114), SITE(109848), t163234, uint32_t(1)); }); }), add(y_74632, Value(1.0)), Value(((W9_74647 + 2.0) * num(get(T5_74630, NM(265), SITE(109849))))), Value((2.4 * num(get(T5_74630, NM(265), SITE(109850))))), Value(0.24)}; call(G.mirrorOf_2566, undefined, t163232, uint32_t(6)); });
(void)({ const Value t163235 = P15_74633; ({ const Value t163236[] = {Value((a2_74638 - 1.2)), Value((-0.1)), Value((W9_74647 + 2.4)), Value(0.45), ({ const Value t163237 = T5_74630; ({ const Value t163238[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t163237, NM(270), SITE(109851), t163238, uint32_t(1)); }); })}; invoke(t163235, NM(113), SITE(109852), t163236, uint32_t(5)); }); });
(void)({ const Value t163239 = P15_74633; ({ const Value t163240[] = {Value((a2_74638 - 1.4)), Value(0.35), Value((W9_74647 + 2.8)), Value(0.22), ({ const Value t163241 = T5_74630; ({ const Value t163242[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t163241, NM(270), SITE(109853), t163242, uint32_t(1)); }); })}; invoke(t163239, NM(113), SITE(109854), t163240, uint32_t(5)); }); });
(void)({ const Value t163243 = P15_74633; ({ const Value t163244[] = {Value(a2_74638), Value(0.57), Value(W9_74647), Value(h4_74645), wall5_74646}; invoke(t163243, NM(113), SITE(109855), t163244, uint32_t(5)); }); });
if (less(({ const Value t163245[] = {Value((40.0 + j_74642))}; call(r_74631, undefined, t163245, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t163246 = P15_74633; ({ const Value t163247[] = {listed({listed({Value((a2_74638 - 0.7)), Value((h4_74645 + 0.4))}), listed({Value((a2_74638 + 0.4)), Value((h4_74645 + 1.9))}), listed({Value(((a2_74638 + W9_74647) - 0.4)), Value((h4_74645 + 1.9))}), listed({Value(((a2_74638 + W9_74647) + 0.7)), Value((h4_74645 + 0.4))})}), ({ const Value t163248 = T5_74630; ({ const Value t163249[] = {({ Value t163251 = G.TIN3_2555; element(t163251, double(i32((num(({ const Value t163250[] = {Value((50.0 + j_74642))}; call(r_74631, undefined, t163250, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t163248, NM(270), SITE(109856), t163249, uint32_t(1)); }); })}; invoke(t163246, NM(275), SITE(109857), t163247, uint32_t(2)); }); });
} else {
(void)({ const Value t163252 = P15_74633; ({ const Value t163253[] = {listed({listed({Value((a2_74638 - 0.7)), Value((h4_74645 + 0.5))}), listed({Value((a2_74638 + (W9_74647 / 2.0))), Value((h4_74645 + 1.9))}), listed({Value(((a2_74638 + W9_74647) + 0.7)), Value((h4_74645 + 0.5))})}), ({ const Value t163254 = T5_74630; ({ const Value t163255[] = {({ Value t163257 = G.TIN3_2555; element(t163257, double(i32((num(({ const Value t163256[] = {Value((50.0 + j_74642))}; call(r_74631, undefined, t163256, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t163254, NM(270), SITE(109858), t163255, uint32_t(1)); }); })}; invoke(t163252, NM(275), SITE(109859), t163253, uint32_t(2)); }); });
}
(void)({ const Value t163258 = P15_74633; ({ const Value t163259[] = {Value((a2_74638 + (W9_74647 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t163260[] = {K_74628, ({ const Value t163261[] = {Value((60.0 + j_74642))}; call(r_74631, undefined, t163261, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t163260, uint32_t(3)); })}; invoke(t163258, NM(113), SITE(109860), t163259, uint32_t(5)); }); });
{ double e_74648 = 0.0;
for (; (e_74648 < (school3_74644 ? 4.0 : 1.0)); (e_74648 = (e_74648 + 1.0))) {
(void)({ const Value t163263 = P15_74633; ({ const Value t163264[] = {Value(({ double t163265 = a2_74638; (t163265 + (W9_74647 * (0.36 + (0.16 * e_74648)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t163266[] = {K_74628, ({ const Value t163267[] = {Value(({ double t163268 = (70.0 + j_74642); (t163268 + e_74648); }))}; call(r_74631, undefined, t163267, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t163266, uint32_t(3)); })}; invoke(t163263, NM(113), SITE(109861), t163264, uint32_t(5)); }); });
} }
if (school3_74644) {
{
(void)({ const Value t163269 = P15_74633; ({ const Value t163270[] = {listed({listed({listed({Value(((a2_74638 + W9_74647) + 0.8)), Value(0.5)}), listed({Value(((a2_74638 + W9_74647) + 0.8)), Value(6.4)})})}), ({ const Value t163271 = T5_74630; ({ const Value t163272[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t163271, NM(270), SITE(109862), t163272, uint32_t(1)); }); }), Value(1.1)}; invoke(t163269, NM(276), SITE(109863), t163270, uint32_t(3)); }); });
(void)({ const Value t163273 = P15_74633; ({ const Value t163274[] = {listed({listed({Value(((a2_74638 + W9_74647) + 0.8)), Value(6.4)}), listed({Value(({ double t163275 = ((a2_74638 + W9_74647) + 2.5); (t163275 + (0.15 * std::sin((num(get(K_74628, NM(154), SITE(109864))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_74638 + W9_74647) + 2.4)), Value(5.2)}), listed({Value(((a2_74638 + W9_74647) + 0.8)), Value(5.3)})}), ({ const Value t163276 = T5_74630; ({ const Value t163277[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t163276, NM(270), SITE(109865), t163277, uint32_t(1)); }); })}; invoke(t163273, NM(275), SITE(109866), t163274, uint32_t(2)); }); });
}
}
(void)({ const Value t163278 = l_74637; ({ const Value t163279[] = {listed({Value((a2_74638 + (W9_74647 * 0.2))), Value(2.6)})}; invoke(t163278, NM(2), SITE(109867), t163279, uint32_t(1)); }); });
if (less(({ const Value t163280[] = {Value((80.0 + j_74642))}; call(r_74631, undefined, t163280, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t163281[] = {K_74628, P15_74633, Value(((a2_74638 + W9_74647) + 3.4)), Value(4.6), ({ const Value t163282 = T5_74630; ({ const Value t163283[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t163282, NM(270), SITE(109868), t163283, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t163281, uint32_t(5)); });
}
if ((less(get(T5_74630, NM(265), SITE(109869)), Value(2.0), 1) && less(({ const Value t163284[] = {Value((90.0 + j_74642))}; call(r_74631, undefined, t163284, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t163285[] = {K_74628, P15_74633, Value((a2_74638 + (W9_74647 * 0.5))), Value(((a2_74638 + W9_74647) + 0.9)), Value(1.8), ({ Value t163286 = get(i_74629, NM(137), SITE(109870)); add(t163286, Value(j_74642)); }), get(T5_74630, NM(270), SITE(109871))}; call(G.washing_2564, undefined, t163285, uint32_t(7)); });
}
(void)(a2_74638 = ({ double t163288 = a2_74638; (t163288 + ((W9_74647 + 3.6) + (less(({ const Value t163287[] = {Value((80.0 + j_74642))}; call(r_74631, undefined, t163287, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_74649 = (a2_74638 + 1.0);
(void)({ const Value t163289 = P15_74633; ({ const Value t163290[] = {({ const Value t163291 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t163292[] = {Value(function(w12100, "", 1, {Value(b_74649)}, 2))}; invoke(t163291, NM(501), SITE(109872), t163292, uint32_t(1)); }); }), ({ const Value t163293 = T5_74630; ({ const Value t163294[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t163293, NM(270), SITE(109873), t163294, uint32_t(1)); }); }), Value(1.2)}; invoke(t163289, NM(276), SITE(109874), t163290, uint32_t(3)); }); });
{ double e_74651 = 0.0;
for (; (e_74651 < 5.0); (e_74651 = (e_74651 + 1.0))) {
(void)({ const Value t163296 = P15_74633; ({ const Value t163297[] = {Value((b_74649 + (e_74651 * 3.0))), Value(0.12), Value(0.34), ({ const Value t163298 = T5_74630; ({ const Value t163299[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t163298, NM(270), SITE(109875), t163299, uint32_t(1)); }); })}; invoke(t163296, NM(262), SITE(109876), t163297, uint32_t(4)); }); });
} }
}
double run9_74639 = (Jmod((Jmod(({ double t163301 = (num(get(K_74628, NM(154), SITE(109877))) * 1.3); (t163301 + (60.0 * num(({ const Value t163300[] = {Value(3.0)}; call(r_74631, undefined, t163300, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_74640 = ({ const Value t163302[] = {K_74628, ({ Value t163303 = get(T5_74630, NM(114), SITE(109878)); add(t163303, Value((run9_74639 * num(get(T5_74630, NM(265), SITE(109879)))))); }), add(y_74632, Value(2.0)), get(T5_74630, NM(265), SITE(109880)), get(T5_74630, NM(49), SITE(109881))}; call(G.pen5_2513, undefined, t163302, uint32_t(5)); }); Value fade_74641 = ({ const Value t163304[] = {Value(std::fabs(run9_74639)), Value(65.0), Value(58.0)}; call(G.ease_259, undefined, t163304, uint32_t(3)); });
(void)({ const Value t163305 = c2_74634; const Value t163307 = get(t163305, NM(30), SITE(109882)); const double t163308 = (num(t163307) * num(fade_74641)); set(t163305, NM(30), Value(t163308), SITE(109883)); t163308; });
(void)({ const Value t163309[] = {K_74628, Q6_74640, Value(0.0), Value(5.0), ({ const Value t163310 = T5_74630; ({ const Value t163311[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t163310, NM(270), SITE(109884), t163311, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t163309, uint32_t(5)); });
if (less(get(T5_74630, NM(265), SITE(109885)), Value(1.5), 1)) {
{
(void)({ const Value t163312 = Q6_74640; ({ const Value t163313[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t163314 = T5_74630; ({ const Value t163315[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t163314, NM(270), SITE(109886), t163315, uint32_t(1)); }); })}; invoke(t163312, NM(275), SITE(109887), t163313, uint32_t(2)); }); });
(void)({ const Value t163316[] = {K_74628, ({ const Value t163317 = Q6_74640; ({ const Value t163318[] = {Value((-0.6))}; invoke(t163317, NM(114), SITE(109888), t163318, uint32_t(1)); }); }), ({ const Value t163319 = Q6_74640; ({ const Value t163320[] = {Value(0.35)}; invoke(t163319, NM(271), SITE(109889), t163320, uint32_t(1)); }); }), get(T5_74630, NM(265), SITE(109890)), Value(1.25), Value(0.28), get(i_74629, NM(139), SITE(109891))}; call(G.cone4_2558, undefined, t163316, uint32_t(7)); });
(void)({ const Value t163321 = Q6_74640; ({ const Value t163322[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_74628, NM(154), SITE(109892))) * 2.0))))), Value((-0.2))})})}), get(T5_74630, NM(49), SITE(109893)), Value(0.9)}; invoke(t163321, NM(276), SITE(109894), t163322, uint32_t(3)); }); });
}
}
(void)({ const double t163323 = 1.0; set(c2_74634, NM(30), Value(t163323), SITE(109895)); t163323; });
if (less(get(L3_74635, NM(224), SITE(109896)), Value(0.01), 1)) {
{
(void)({ const Value t163324[] = {K_74628, P15_74633, l_74637, G.KEROSENE_2554, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t163324, uint32_t(6)); });
(void)({ const Value t163327 = ({ const Value t163325 = K_74628; ({ const Value t163326[] = {G.KEROSENE_2554, Value((0.2 * num(get(L3_74635, NM(224), SITE(109897)))))}; invoke(t163325, NM(263), SITE(109898), t163326, uint32_t(2)); }); }); set(c2_74634, NM(27), t163327, SITE(109899)); t163327; });
for (Walk t163328(l_74637); t163328.next();) { const Value t163329 = listOf(t163328.now()); Value x_74652 = element(t163329, 0.0);
(void)({ const Value t163330 = c2_74634; ({ const Value t163331[] = {Value((num(({ const Value t163332 = P15_74633; ({ const Value t163333[] = {x_74652}; invoke(t163332, NM(114), SITE(109900), t163333, uint32_t(1)); }); })) - 0.6)), add(y_74632, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t163330, NM(46), SITE(109901), t163331, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 80101
Value w12121(const Call& c) { (void)c;   const Value d_74820 = c.fn->held_()[0];  const Value t163935 = listOf(c[0]); Value a2_74822 = element(t163935, 0.0); Value b_74823 = element(t163935, 1.0); 
return listed({Value((num(a2_74822) * num(d_74820))), b_74823});
}
// step4 80320
Value f12142(double a2_74994, double w2_74995, double y2_74996, double h4_74997, Value P15_74980, Value roof5_74984, Value gold2_74985, Value T5_74979) { 
(void)({ const Value t164456 = P15_74980; ({ const Value t164457[] = {listed({listed({Value((a2_74994 - w2_74995)), Value(y2_74996)}), listed({Value((a2_74994 - (w2_74995 * 0.78))), Value((y2_74996 + h4_74997))}), listed({Value((a2_74994 + (w2_74995 * 0.78))), Value((y2_74996 + h4_74997))}), listed({Value((a2_74994 + w2_74995)), Value(y2_74996)})}), roof5_74984}; invoke(t164456, NM(275), SITE(110560), t164457, uint32_t(2)); }); });
for (Walk t164458(listed({Value((-1.0)), Value(1.0)})); t164458.next();) { Value d_74998 = t164458.now();
(void)({ const Value t164459 = P15_74980; ({ const Value t164460[] = {listed({listed({Value((a2_74994 + (num(d_74998) * w2_74995))), Value(y2_74996)}), listed({Value((a2_74994 + (num(d_74998) * (w2_74995 + 1.0)))), Value((y2_74996 + 0.2)), Value((a2_74994 + (num(d_74998) * (w2_74995 + 1.2)))), Value((y2_74996 + 1.3))})}), null, gold2_74985}; invoke(t164459, NM(513), SITE(110561), t164460, uint32_t(3)); }); });
}
if (less(get(T5_74979, NM(265), SITE(110562)), Value(2.4), 1)) {
(void)({ const Value t164461 = P15_74980; ({ const Value t164462[] = {listed({({ Arr* t164463 = array(1); spread(t164463, ({ const Value t164464 = global(NM(175), SITE(110563)); ({ const Value t164465[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w12143, "", 2, {Value(a2_74994), Value(w2_74995), Value(y2_74996)}, 2))}; invoke(t164464, NM(131), SITE(110564), t164465, uint32_t(2)); }); })); Value{t164463}; })}), gold2_74985, Value(1.0)}; invoke(t164461, NM(276), SITE(110565), t164462, uint32_t(3)); }); });
}
return undefined;
}
// function 80337
Value w12144(const Call& c) { (void)c;     Value e_75002 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_75002) * 0.64))), Value((num(e_75002) * 0.48))}), listed({Value((-19.6)), Value((num(e_75002) * 0.48))})});
}
// cabbages 80615
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value K_75212 = c[0]; Value q2_75213 = c[1]; Value T5_75214 = c[2]; 
Value f3_75215 = get(T5_75214, NM(182), SITE(110929)); const Value t165078 = K_75212; needObject(t165078); Value c2_75216 = get(t165078, NM(160), SITE(110930));
{ double j_75218 = 5.0;
for (; (j_75218 >= 0.0); (j_75218 = (j_75218 - 1.0))) {
{
Value z_75219 = ({ Value t165080 = get(q2_75213, NM(139), SITE(110931)); add(t165080, Value((j_75218 * 1.5))); }); const Value t165082 = listOf(({ const Value t165081[] = {K_75212, get(q2_75213, NM(78), SITE(110932)), z_75219}; call(G.foot4_2560, undefined, t165081, uint32_t(3)); })); Value x_75220 = element(t165082, 0.0); Value y_75221 = element(t165082, 1.0); Value m3_75222 = element(t165082, 2.0); bool on13_75223 = (Jmod(j_75218, 3.0) == 2.0); double w_75224 = (9.0 - (0.3 * j_75218));
(void)({ const Value t165084 = ({ const Value t165083[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_75215, undefined, t165083, uint32_t(1)); }); set(c2_75216, NM(27), t165084, SITE(110933)); t165084; });
(void)({ const Value t165085 = c2_75216; ({ const Value t165086[] = {Value((num(x_75220) - (w_75224 * num(m3_75222)))), Value((num(y_75221) - (0.16 * num(m3_75222)))), Value(((w_75224 * 2.0) * num(m3_75222))), Value(((0.3 * num(m3_75222)) + 1.0))}; invoke(t165085, NM(46), SITE(110934), t165086, uint32_t(4)); }); });
(void)({ const Value t165087 = c2_75216; invoke(t165087, NM(180), SITE(110935), nullptr, uint32_t(0)); });
{ double e_75225 = 0.0;
for (; (e_75225 < 26.0); (e_75225 = (e_75225 + 1.0))) {
{
Value px3_75226 = add(x_75220, Value(((((-w_75224) + 0.4) + ((e_75225 * ((2.0 * w_75224) - 0.8)) / 25.0)) * num(m3_75222))));
if (on13_75223) {
{
(void)({ const Value t165089 = c2_75216; ({ const Value t165090[] = {px3_75226, y_75221}; invoke(t165089, NM(187), SITE(110936), t165090, uint32_t(2)); }); });
(void)({ const Value t165091 = c2_75216; ({ const Value t165092[] = {Value((num(px3_75226) - (0.1 * num(m3_75222)))), Value((num(y_75221) - (0.5 * num(m3_75222))))}; invoke(t165091, NM(186), SITE(110937), t165092, uint32_t(2)); }); });
(void)({ const Value t165093 = c2_75216; ({ const Value t165094[] = {px3_75226, y_75221}; invoke(t165093, NM(187), SITE(110938), t165094, uint32_t(2)); }); });
(void)({ const Value t165095 = c2_75216; ({ const Value t165096[] = {add(px3_75226, Value((0.12 * num(m3_75222)))), Value((num(y_75221) - (0.46 * num(m3_75222))))}; invoke(t165095, NM(186), SITE(110939), t165096, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t165097 = c2_75216; ({ const Value t165098[] = {add(px3_75226, Value((0.26 * num(m3_75222)))), Value((num(y_75221) - (0.16 * num(m3_75222))))}; invoke(t165097, NM(187), SITE(110940), t165098, uint32_t(2)); }); });
(void)({ const Value t165099 = c2_75216; ({ const Value t165100[] = {px3_75226, Value((num(y_75221) - (0.16 * num(m3_75222)))), Value((0.26 * num(m3_75222))), Value((0.18 * num(m3_75222))), Value(0.0), Value(0.0), Value(G.TAU41_2584)}; invoke(t165099, NM(181), SITE(110941), t165100, uint32_t(7)); }); });
}
}
}
} }
if (on13_75223) {
{
(void)({ const Value t165102 = ({ const Value t165101[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_75215, undefined, t165101, uint32_t(1)); }); set(c2_75216, NM(179), t165102, SITE(110942)); t165102; });
(void)({ const double t165103 = Jmax(1.0, (0.07 * num(m3_75222))); set(c2_75216, NM(183), Value(t165103), SITE(110943)); t165103; });
(void)({ const Value t165104 = c2_75216; invoke(t165104, NM(184), SITE(110944), nullptr, uint32_t(0)); });
(void)({ const double t165105 = 0.9; set(c2_75216, NM(183), Value(t165105), SITE(110945)); t165105; });
}
} else {
{
(void)({ const Value t165107 = ({ const Value t165106[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_75215, undefined, t165106, uint32_t(1)); }); set(c2_75216, NM(27), t165107, SITE(110946)); t165107; });
(void)({ const Value t165108 = c2_75216; invoke(t165108, NM(182), SITE(110947), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_75227 = 0.0;
for (; (e_75227 < 2.0); (e_75227 = (e_75227 + 1.0))) {
(void)({ const Value t165110[] = {K_75212, Value(({ double t165111 = (num(get(q2_75213, NM(78), SITE(110948))) - 4.0); (t165111 + (e_75227 * 7.0)); })), Value((num(get(q2_75213, NM(139), SITE(110949))) - 0.4)), ({ Value t165112 = get(q2_75213, NM(141), SITE(110950)); add(t165112, Value(e_75227)); }), made(SHAPE(4), {TX(951), Value((truthy(e_75227) ? (-1.0) : 1.0))})}; call(G.farmer_2562, undefined, t165110, uint32_t(5)); });
} }
Value P15_75217 = ({ const Value t165113[] = {K_75212, ({ Value t165114 = get(T5_75214, NM(7), SITE(110951)); add(t165114, Value((1.2 * num(get(T5_75214, NM(265), SITE(110952)))))); }), get(T5_75214, NM(8), SITE(110953)), get(T5_75214, NM(265), SITE(110954)), get(T5_75214, NM(269), SITE(110955))}; call(G.pen5_2513, undefined, t165113, uint32_t(5)); });
(void)({ const Value t165115 = P15_75217; ({ const Value t165116[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t165117[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_75215, undefined, t165117, uint32_t(1)); })}; invoke(t165115, NM(513), SITE(110956), t165116, uint32_t(2)); }); });
(void)({ const Value t165118 = P15_75217; ({ const Value t165119[] = {({ const Value t165120[] = {get(q2_75213, NM(141), SITE(110957)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t165120, uint32_t(7)); }), ({ const Value t165121[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_75215, undefined, t165121, uint32_t(1)); })}; invoke(t165118, NM(275), SITE(110958), t165119, uint32_t(2)); }); });
return undefined;
}
// w 81573
double f12226(double y_75637) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_75637 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t166159[] = {Value(y_75637), Value(74.0), Value(100.0)}; call(G.ease_259, undefined, t166159, uint32_t(3)); }))));
}
// carpets 82246
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value K_76133 = c[0]; Value q2_76134 = c[1]; Value T5_76135 = c[2]; 
Value P15_76136 = ({ const Value t167696[] = {K_76133, get(T5_76135, NM(7), SITE(112491)), get(T5_76135, NM(8), SITE(112492)), get(T5_76135, NM(265), SITE(112493)), get(T5_76135, NM(269), SITE(112494))}; call(G.pen5_2513, undefined, t167696, uint32_t(5)); }); Value f3_76137 = get(T5_76135, NM(182), SITE(112495));
(void)({ const Value t167697 = P15_76136; ({ const Value t167698[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t167699[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_76137, undefined, t167699, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T5_76135, NM(265), SITE(112496))))))}; invoke(t167697, NM(276), SITE(112497), t167698, uint32_t(3)); }); });
{ double e_76138 = 0.0;
for (; (e_76138 < 6.0); (e_76138 = (e_76138 + 1.0))) {
{
double a2_76139 = ((-4.0) + (e_76138 * 1.36)); Value q0_76140 = ({ Value t167702 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t167702, Jmod(double(i32(num(({ double t167701 = e_76138; add(Value(t167701), get(q2_76134, NM(141), SITE(112498))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t167703 = P15_76136; ({ const Value t167704[] = {Value(a2_76139), Value(0.34), Value(1.24), Value(1.86), ({ const Value t167705[] = {q0_76140}; call(f3_76137, undefined, t167705, uint32_t(1)); })}; invoke(t167703, NM(113), SITE(112499), t167704, uint32_t(5)); }); });
if (less(get(T5_76135, NM(265), SITE(112500)), Value(5.0), 1)) {
{
(void)({ const Value t167706 = P15_76136; ({ const Value t167707[] = {Value((a2_76139 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t167708[] = {({ const Value t167709 = K_76133; ({ const Value t167710[] = {q0_76140, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t167709, NM(264), SITE(112501), t167710, uint32_t(3)); }); })}; call(f3_76137, undefined, t167708, uint32_t(1)); }), Value(false)}; invoke(t167706, NM(113), SITE(112502), t167707, uint32_t(6)); }); });
(void)({ const Value t167711 = P15_76136; ({ const Value t167712[] = {listed({listed({Value((a2_76139 + 0.62)), Value(0.74)}), listed({Value((a2_76139 + 0.3)), Value(1.26)}), listed({Value((a2_76139 + 0.62)), Value(1.8)}), listed({Value((a2_76139 + 0.94)), Value(1.26)})}), ({ const Value t167713[] = {q0_76140}; call(f3_76137, undefined, t167713, uint32_t(1)); }), Value(false)}; invoke(t167711, NM(275), SITE(112503), t167712, uint32_t(3)); }); });
(void)({ const Value t167714 = P15_76136; ({ const Value t167715[] = {listed({listed({listed({Value((a2_76139 + 0.08)), Value(0.34)}), listed({Value((a2_76139 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_76139 + 0.6)), Value(0.34)}), listed({Value((a2_76139 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_76139 + 1.14)), Value(0.34)}), listed({Value((a2_76139 + 1.14)), Value(0.22)})})}), get(T5_76135, NM(269), SITE(112504)), Value(0.7)}; invoke(t167714, NM(276), SITE(112505), t167715, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t167716 = add(get(q2_76134, NM(78), SITE(112506)), Value(5.2)); Value t167717 = get(q2_76134, NM(139), SITE(112507)); f3032(K_76133, t167716, t167717, get(q2_76134, NM(141), SITE(112508)), Value((-1.0)), undefined); });
return undefined;
}
// griot 82301
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value K_76170 = c[0]; Value q2_76171 = c[1]; Value T5_76172 = c[2]; 
Value P15_76173 = ({ const Value t167810[] = {K_76170, get(T5_76172, NM(7), SITE(112575)), get(T5_76172, NM(8), SITE(112576)), get(T5_76172, NM(265), SITE(112577)), get(T5_76172, NM(269), SITE(112578))}; call(G.pen5_2513, undefined, t167810, uint32_t(5)); }); Value f3_76174 = get(T5_76172, NM(182), SITE(112579));
(void)({ const Value t167811 = K_76170; ({ const Value t167812[] = {get(q2_76171, NM(78), SITE(112580)), get(q2_76171, NM(139), SITE(112581)), ({ Obj* t167813 = object(4); copyInto(t167813, ({ const Value t167814 = K_76170; ({ const Value t167815[] = {get(q2_76171, NM(141), SITE(112582))}; invoke(t167814, NM(379), SITE(112583), t167815, uint32_t(1)); }); })); t167813->put(NM(144), TX(1197)); t167813->put(NM(718), TX(1375)); t167813->put(NM(145), Value(1.0)); Value{t167813}; })}; invoke(t167811, NM(157), SITE(112584), t167812, uint32_t(3)); }); });
(void)({ const Value t167816 = P15_76173; ({ const Value t167817[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t167818[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_76174, undefined, t167818, uint32_t(1)); })}; invoke(t167816, NM(262), SITE(112585), t167817, uint32_t(4)); }); });
(void)({ const Value t167819 = P15_76173; ({ const Value t167820[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t167821[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_76174, undefined, t167821, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T5_76172, NM(265), SITE(112586))))))}; invoke(t167819, NM(276), SITE(112587), t167820, uint32_t(3)); }); });
if (less(get(T5_76172, NM(265), SITE(112588)), Value(5.0), 1)) {
(void)({ const Value t167822 = P15_76173; ({ const Value t167823[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t167824 = K_76170; ({ const Value t167825[] = {G.WHITE15_2622, Value(0.7)}; invoke(t167824, NM(263), SITE(112589), t167825, uint32_t(2)); }); }), Value(0.6)}; invoke(t167822, NM(276), SITE(112590), t167823, uint32_t(3)); }); });
}
{ double j_76175 = 0.0;
for (; (j_76175 < 4.0); (j_76175 = (j_76175 + 1.0))) {
(void)({ const Value t167827 = K_76170; ({ const Value t167828[] = {({ Value t167829 = add(get(q2_76171, NM(78), SITE(112591)), Value(1.8)); add(t167829, Value((j_76175 * 0.7))); }), ({ Value t167830 = get(q2_76171, NM(139), SITE(112592)); add(t167830, Value((double(i32(j_76175) & i32(1.0)) * 0.5))); }), ({ Obj* t167831 = object(4); copyInto(t167831, ({ const Value t167832 = K_76170; ({ const Value t167833[] = {({ Value t167834 = add(get(q2_76171, NM(141), SITE(112593)), Value(3.0)); add(t167834, Value(j_76175)); })}; invoke(t167832, NM(379), SITE(112594), t167833, uint32_t(1)); }); })); t167831->put(NM(164), Value((0.62 + (0.1 * Jmod(j_76175, 3.0))))); t167831->put(NM(145), Value((-1.0))); t167831->put(NM(144), ((std::sin(({ double t167835 = (num(get(K_76170, NM(154), SITE(112595))) * 3.0); (t167835 + j_76175); })) > 0.2) ? TX(1291) : TX(70))); Value{t167831}; })}; invoke(t167827, NM(157), SITE(112596), t167828, uint32_t(3)); }); });
} }
return undefined;
}
// function 84111
Value w12444(const Call& c) { (void)c;     Value __76627 = c[0]; Value e_76628 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_76628) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_76628) * 2.0))), Value(2.2)})});
}
// softly 84223
Value w12466(const Call& c) { (void)c;     Value z_76720 = c[0]; Value f3_76721 = c[1]; 
if (less(z_76720, Value(100.0), 0)) {
return ({ const Value t168990[] = {Value(0.0)}; call(f3_76721, undefined, t168990, uint32_t(1)); });
}
double r_76722 = Jmin((num(z_76720) * 0.42), 520.0);
return Value((num(({ Value t169001 = ({ Value t168999 = ({ Value t168997 = ({ Value t168995 = ({ Value t168993 = ({ const Value t168991[] = {Value((-r_76722))}; call(f3_76721, undefined, t168991, uint32_t(1)); }); add(t168993, ({ const Value t168992[] = {Value(((-r_76722) * 0.6))}; call(f3_76721, undefined, t168992, uint32_t(1)); })); }); add(t168995, ({ const Value t168994[] = {Value(((-r_76722) * 0.2))}; call(f3_76721, undefined, t168994, uint32_t(1)); })); }); add(t168997, ({ const Value t168996[] = {Value((r_76722 * 0.2))}; call(f3_76721, undefined, t168996, uint32_t(1)); })); }); add(t168999, ({ const Value t168998[] = {Value((r_76722 * 0.6))}; call(f3_76721, undefined, t168998, uint32_t(1)); })); }); add(t169001, ({ const Value t169000[] = {Value(r_76722)}; call(f3_76721, undefined, t169000, uint32_t(1)); })); })) / 6.0));
}
// ground 84460
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value d_76766 = c[0]; 
return ({ const Value t169041[] = {d_76766, Value(26.0), Value(1.0)}; call(G.rice_2520, undefined, t169041, uint32_t(3)); });
}
// seagrape 85248
Value w12537(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169318[] = {Value(5.0), ({ const Value t169319[] = {G.seagrape_2772}; call(G.mid3_2542, undefined, t169319, uint32_t(1)); })}; call(G.set7_2521, undefined, t169318, uint32_t(2)); });
}
// add4 85259
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value name_76942 = c[0]; Value q2_76943 = c[1]; Value can5_76944 = c[2]; 
for (Walk t169323(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t169323.next();) { Value k_76945 = t169323.now();
if (equal(Value(kindOf(element(q2_76943, k_76945))), TX(112))) {
(void)({ const Value t169325 = ({ const Value t169324[] = {element(q2_76943, k_76945)}; call(G.P27_2750, undefined, t169324, uint32_t(1)); }); put(q2_76943, k_76945, t169325); t169325; });
}
}
(void)({ const Value t169327 = G.CARS_1035; const Value t169328 = name_76942; Value t169326 = element(t169327, t169328); if (!truthy(t169326)) { t169326 = q2_76943; put(t169327, t169328, t169326); } t169326; });
(void)({ const Value t169330 = G.CAN_1067; const Value t169331 = name_76942; Value t169329 = element(t169330, t169331); if (!truthy(t169329)) { t169329 = can5_76944; put(t169330, t169331, t169329); } t169329; });
return undefined;
}
// function 88622
Value w12775(const Call& c) { (void)c;     Value x_78604 = c[0]; 
return listed({x_78604, Value(3.2)});
}
// t 89169
Value f12834(Value x_79024, Value y_79025) { 
return listed({Value(({ double t175769 = (num(x_79024) * 0.998); (t175769 - (num(y_79025) * 0.05)); })), add(add(y_79025, Value((num(x_79024) * 0.05))), Value(3.4))});
}
// function 89173
Value w12838(const Call& c) { (void)c;     Value x_79030 = c[0]; 
return f12835(listed({listed({add(x_79030, Value(0.5)), Value(0.4)}), listed({add(x_79030, Value(0.5)), Value(13.0)})}));
}
// function 89316
Value w12851(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79119 = c.fn->held_()[0]; const Value u_79122 = c.fn->held_()[1]; const Value K_79118 = c.fn->held_()[2]; const Value T5_79120 = c.fn->held_()[3]; const Value f3_79121 = c.fn->held_()[4];   
{ double e_79124 = 0.0;
for (; (e_79124 < 5.0); (e_79124 = (e_79124 + 1.0))) {
{
double X_79125 = (num(({ Value t176050 = add(get(q2_79119, NM(78), SITE(117288)), u_79122); add(t176050, Value((e_79124 * 1.9))); })) - 4.0); Value P15_79126 = ({ const Value t176051[] = {K_79118, T5_79120, Value(X_79125), ({ Value t176052 = get(q2_79119, NM(139), SITE(117289)); add(t176052, Value((double(i32(e_79124) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2867, undefined, t176051, uint32_t(4)); }); Value c0_79127 = ({ const Value t176053[] = {({ Value t176055 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t176055, Jmod(double(i32(num(({ double t176054 = e_79124; add(Value(t176054), get(q2_79119, NM(141), SITE(117290))); }))) & i32(1023.0)), 5.0)); })}; call(f3_79121, undefined, t176053, uint32_t(1)); }); double b_79128 = (0.04 * std::sin(({ double t176056 = (num(get(K_79118, NM(154), SITE(117291))) * 1.4); (t176056 + e_79124); })));
(void)({ const Value t176057 = P15_79126; ({ const Value t176058[] = {listed({listed({Value((-0.8)), Value((0.1 + b_79128))}), listed({Value((-0.8)), Value((0.42 + b_79128)), Value(0.0), Value((0.42 + b_79128))}), listed({Value(0.8), Value((0.42 + b_79128)), Value(0.8), Value((0.1 + b_79128))}), listed({Value(0.7), Value(((-0.12) + b_79128)), Value(0.0), Value(((-0.12) + b_79128))}), listed({Value((-0.7)), Value(((-0.12) + b_79128)), Value((-0.8)), Value((0.1 + b_79128))})}), c0_79127}; invoke(t176057, NM(513), SITE(117292), t176058, uint32_t(2)); }); });
if ((e_79124 == 2.0)) {
{
(void)({ const Value t176059 = P15_79126; ({ const Value t176060[] = {Value((-0.32)), Value((0.3 + b_79128)), Value(0.64), Value(0.36), ({ const Value t176061[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_79121, undefined, t176061, uint32_t(1)); })}; invoke(t176059, NM(113), SITE(117293), t176060, uint32_t(5)); }); });
(void)({ const Value t176062 = P15_79126; ({ const Value t176063[] = {Value((-0.34)), Value((0.62 + b_79128)), Value(0.68), Value(0.1), ({ const Value t176064[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_79121, undefined, t176064, uint32_t(1)); })}; invoke(t176062, NM(113), SITE(117294), t176063, uint32_t(5)); }); });
continue;
}
}
Value sk_79129 = ({ const Value t176065[] = {({ Value t176066 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t176066, Jmod(e_79124, 3.0)); })}; call(f3_79121, undefined, t176065, uint32_t(1)); });
(void)({ const Value t176067 = P15_79126; ({ const Value t176068[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_79128))}), listed({Value(0.3), Value((0.42 + b_79128))}), listed({Value(1.0), Value((0.36 + b_79128))})})}), sk_79129, Value(Jmax(1.4, (0.18 * num(get(P15_79126, NM(265), SITE(117295))))))}; invoke(t176067, NM(276), SITE(117296), t176068, uint32_t(3)); }); });
(void)({ const Value t176069 = P15_79126; ({ const Value t176070[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_79128))}), listed({Value(0.12), Value((0.46 + b_79128))})})}), ({ const Value t176071[] = {({ Value t176073 = G.SHADE_2754; element(t176073, Jmod(double(i32(num(({ double t176072 = e_79124; add(Value(t176072), get(q2_79119, NM(141), SITE(117297))); }))) & i32(1023.0)), 6.0)); })}; call(f3_79121, undefined, t176071, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_79126, NM(265), SITE(117298))))))}; invoke(t176069, NM(276), SITE(117299), t176070, uint32_t(3)); }); });
(void)({ const Value t176074 = P15_79126; ({ const Value t176075[] = {Value((-0.62)), Value((0.6 + b_79128)), Value(0.14), sk_79129, Value(false)}; invoke(t176074, NM(262), SITE(117300), t176075, uint32_t(5)); }); });
(void)({ const Value t176076 = P15_79126; ({ const Value t176077[] = {listed({listed({Value((-0.86)), Value((0.66 + b_79128))}), listed({Value((-0.62)), Value((0.82 + b_79128))}), listed({Value((-0.4)), Value((0.66 + b_79128))})}), ({ const Value t176078[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_79121, undefined, t176078, uint32_t(1)); }), Value(false)}; invoke(t176076, NM(275), SITE(117301), t176077, uint32_t(3)); }); });
}
} }
return undefined;
}
// kindOf5 89697
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79355 = c[0]; Value b_79356 = c[1]; 
Value h4_79357 = ({ const Value t176723[] = {sd_79355, Value(2700.0), b_79356}; call(G.hash_260, undefined, t176723, uint32_t(3)); });
return ((f12886(b_79356, sd_79355) && !f12886(Value((num(b_79356) - 1.0)), sd_79355)) ? TX(8557) : (less(h4_79357, Value(0.5), 0) ? TX(2130) : ((less(h4_79357, Value(0.74), 0) || f12886(b_79356, sd_79355)) ? TX(103) : TX(2130))));
}
// function 89909
Value w12913(const Call& c) { (void)c;     Value x_79458 = c[0]; 
return listed({listed({x_79458, Value(31.6)}), listed({x_79458, Value(32.5)})});
}
// function 90227
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value e_79525 = c[0]; 
return ({ const Value t177059 = ({ const Value t177058[] = {e_79525}; call(G.fair3_2899, undefined, t177058, uint32_t(1)); }); !truthy(t177059) ? t177059 : Value((less(get(e_79525, NM(359), SITE(117867)), Value(290.0), 1) || less(get(e_79525, NM(359), SITE(117868)), Value(150.0), 0))); });
}
// slab 91537
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79846 = c[0]; Value w_79847 = c[1]; Value h4_79848 = c[2]; Value sd_79849 = c[3]; 
Value st4_79851 = ({ Value t177547 = G.STONE3_2969; element(t177547, Jmod(num(sd_79849), 5.0)); }); double a2_79852 = ((-num(w_79847)) / 2.0); double s2_79853 = (less(f13047(1.0, sd_79849), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t177548 = B13_79846; ({ const Value t177549[] = {({ const Value t177550 = listed({listed({Value(a2_79852), Value(0.0)}), listed({Value(a2_79852), Value((num(h4_79848) - (num(w_79847) * 0.3)))}), listed({Value(a2_79852), h4_79848, Value((a2_79852 + (num(w_79847) * 0.34))), h4_79848}), listed({Value((num(w_79847) / 2.0)), h4_79848}), listed({Value((num(w_79847) / 2.0)), Value(0.0)})}); ({ const Value t177551[] = {Value(function(w13048, "", 1, {Value(s2_79853)}, 2))}; invoke(t177550, NM(16), SITE(118248), t177551, uint32_t(1)); }); }), st4_79851}; invoke(t177548, NM(275), SITE(118249), t177549, uint32_t(2)); }); });
(void)({ const Value t177552 = B13_79846; ({ const Value t177553[] = {Value((a2_79852 + 1.2)), Value(((num(w_79847) / 2.0) - 1.2)), Value(5.0), Value((num(h4_79848) - (num(w_79847) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_79849}; invoke(t177552, NM(1643), SITE(118250), t177553, uint32_t(9)); }); });
double x_79854 = ({ double t177554 = (s2_79853 * num(w_79847)); (t177554 * (0.16 + (0.1 * num(f13047(2.0, sd_79849))))); });
(void)({ const Value t177555 = B13_79846; ({ const Value t177556[] = {Value((x_79854 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_79848) - 2.0)), ({ const Value t177557 = B13_79846; ({ const Value t177558[] = {G.COOL2_2963, Value(0.75), Value(0.2)}; invoke(t177557, NM(132), SITE(118251), t177558, uint32_t(3)); }); }), Value(0.0)}; invoke(t177555, NM(113), SITE(118252), t177556, uint32_t(6)); }); });
(void)({ const Value t177559 = B13_79846; ({ const Value t177560[] = {listed({listed({Value(x_79854), Value(2.0)}), listed({Value(x_79854), Value((num(h4_79848) - 3.0))})}), ({ const Value t177561 = B13_79846; ({ const Value t177562[] = {G.COOL2_2963, Value(0.9), Value(0.5)}; invoke(t177561, NM(132), SITE(118253), t177562, uint32_t(3)); }); }), Value(0.5)}; invoke(t177559, NM(49), SITE(118254), t177560, uint32_t(3)); }); });
{ double y_79859 = (24.0 + (10.0 * num(f13047(3.0, sd_79849))));
for (; ({ double t177565 = y_79859; (t177565 < (num(h4_79848) - 18.0)); }); (void)(y_79859 = ({ double t177563 = y_79859; (t177563 + (36.0 + (12.0 * num(f13047(double(i32(y_79859) | i32(0.0)), sd_79849))))); }))) {
{
(void)({ const Value t177566 = B13_79846; ({ const Value t177567[] = {Value(a2_79852), Value(y_79859), w_79847, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t177566, NM(113), SITE(118255), t177567, uint32_t(6)); }); });
(void)({ const Value t177568 = B13_79846; ({ const Value t177569[] = {Value(a2_79852), Value(y_79859), w_79847, Value(0.7), st4_79851, Value(0.0)}; invoke(t177568, NM(113), SITE(118256), t177569, uint32_t(6)); }); });
(void)({ const Value t177570 = B13_79846; ({ const Value t177571[] = {Value((a2_79852 + 0.5)), Value((y_79859 + 0.6)), Value((num(w_79847) - 1.0)), Value(3.2), add(sd_79849, Value(double(i32(y_79859) | i32(0.0))))}; invoke(t177570, NM(72), SITE(118257), t177571, uint32_t(5)); }); });
if (truthy(get(B13_79846, NM(146), SITE(118258)))) {
(void)({ const Value t177572 = B13_79846; ({ const Value t177573[] = {Value(0.0), Value((y_79859 + 3.0)), Value((num(w_79847) * 0.7)), G.WARM20_2962, Value(0.3)}; invoke(t177572, NM(240), SITE(118259), t177573, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177574[] = {B13_79846, Value((num(w_79847) * 0.6)), h4_79848, sd_79849}; call(G.roofing_2978, undefined, t177574, uint32_t(4)); });
(void)({ const Value t177575 = B13_79846; ({ const Value t177576[] = {Value(a2_79852), Value(0.0), w_79847, Value((num(h4_79848) * 0.97)), Value(0.22)}; invoke(t177575, NM(15), SITE(118260), t177576, uint32_t(5)); }); });
return undefined;
}
// r 91879
Value f13093(double i_80139, Value sd_80127, Value s2_80129) { Globals& G = *now_; 
return ({ const Value t178111[] = {add(sd_80127, Value((num(s2_80129) * 7.0))), Value(61.0), Value(i_80139)}; call(G.hash_260, undefined, t178111, uint32_t(3)); });
}
// function 92032
Value w13101(const Call& c) { (void)c;     Value v_80218 = c[0]; 
return Value((num(v_80218) * 0.4));
}
// bed 92041
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80226 = c[0]; Value w_80227 = c[1]; Value h4_80228 = c[2]; Value sd_80229 = c[3]; 
(void)({ const Value t178300 = B13_80226; ({ const Value t178301[] = {Value(((-num(w_80227)) / 2.0)), Value(0.0), w_80227, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t178300, NM(113), SITE(118543), t178301, uint32_t(5)); }); });
{ double i_80230 = 0.0;
for (; ({ double t178303 = i_80230; (t178303 < ((num(w_80227) / 0.5) - 0.5)); }); (i_80230 = (i_80230 + 1.0))) {
{
double x_80231 = ({ double t178304 = (((-num(w_80227)) / 2.0) + 0.3); (t178304 + (i_80230 * 0.5)); }); double k_80232 = Jmod(num(sd_80229), 4.0);
if ((k_80232 == 0.0)) {
{
(void)({ const Value t178305 = B13_80226; ({ const Value t178306[] = {Value(x_80231), Value(0.44), Value(0.2), element(G.LEAFS_2968, 1.0)}; invoke(t178305, NM(262), SITE(118544), t178306, uint32_t(4)); }); });
(void)({ const Value t178307 = B13_80226; ({ const Value t178308[] = {Value(x_80231), Value(0.5), Value(0.12), element(G.LEAFS_2968, 3.0)}; invoke(t178307, NM(262), SITE(118545), t178308, uint32_t(4)); }); });
}
} else {
if ((k_80232 == 1.0)) {
{
(void)({ const Value t178309 = B13_80226; ({ const Value t178310[] = {listed({listed({Value(x_80231), Value(0.3)}), listed({Value(x_80231), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t178309, NM(49), SITE(118546), t178310, uint32_t(3)); }); });
(void)({ const Value t178311 = B13_80226; ({ const Value t178312[] = {Value((x_80231 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_80229, Value(i_80230)), Value(1.0)}; invoke(t178311, NM(72), SITE(118547), t178312, uint32_t(6)); }); });
(void)({ const Value t178313 = B13_80226; ({ const Value t178314[] = {Value((x_80231 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t178313, NM(262), SITE(118548), t178314, uint32_t(4)); }); });
(void)({ const Value t178315 = B13_80226; ({ const Value t178316[] = {Value((x_80231 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t178315, NM(262), SITE(118549), t178316, uint32_t(4)); }); });
}
} else {
if ((k_80232 == 2.0)) {
{
(void)({ const Value t178317 = B13_80226; ({ const Value t178318[] = {listed({listed({Value(x_80231), Value(0.3)}), listed({Value((x_80231 - 0.12)), Value(0.75)})}), element(G.LEAFS_2968, 3.0), Value(0.06)}; invoke(t178317, NM(49), SITE(118550), t178318, uint32_t(3)); }); });
(void)({ const Value t178319 = B13_80226; ({ const Value t178320[] = {listed({listed({Value(x_80231), Value(0.3)}), listed({Value((x_80231 + 0.12)), Value(0.8)})}), element(G.LEAFS_2968, 3.0), Value(0.06)}; invoke(t178319, NM(49), SITE(118551), t178320, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t178321 = B13_80226; ({ const Value t178322[] = {Value(x_80231), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t178321, NM(262), SITE(118552), t178322, uint32_t(4)); }); });
(void)({ const Value t178323 = B13_80226; ({ const Value t178324[] = {Value((x_80231 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2968, 0.0)}; invoke(t178323, NM(262), SITE(118553), t178324, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// r 93006
Value f13203(double i_80557, Value sd_80552) { Globals& G = *now_; 
return ({ const Value t179074[] = {sd_80552, Value(80.0), Value(i_80557)}; call(G.hash_260, undefined, t179074, uint32_t(3)); });
}
// function 94303
Value w13245(const Call& c) { (void)c;      
return undefined;
}
// function 96418
Value w13377(const Call& c) { (void)c;   const Value v_81355 = c.fn->held_()[0];  Value i_81356 = c[0]; 
return ({ const Value t181188[] = {({ const Value t181189 = v_81355; ({ const Value t181190[] = {i_81356, add(i_81356, Value(2.0))}; invoke(t181189, NM(232), SITE(120283), t181190, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(120282)), undefined, t181188, uint32_t(2)); });
}
// post2 97851
Value f13504(double d_82028, Value P210_82026, Value x_82015, double s2_82022, double w_82023, double y_82025, Value col_82020) { 
return ({ const Value t182694 = P210_82026; ({ const Value t182695[] = {listed({listed({Value((num(add(x_82015, Value((d_82028 * s2_82022)))) - w_82023)), Value(0.0)}), listed({Value((num(add(x_82015, Value(((d_82028 * s2_82022) * 0.95)))) - (w_82023 * 0.84))), Value(y_82025)}), listed({add(add(x_82015, Value(((d_82028 * s2_82022) * 0.95))), Value((w_82023 * 0.84))), Value(y_82025)}), listed({add(add(x_82015, Value((d_82028 * s2_82022))), Value(w_82023)), Value(0.0)})}), col_82020}; invoke(t182694, NM(275), SITE(121157), t182695, uint32_t(2)); }); });
}
// X 97912
double f13514(double u_82091, double b_82085, Value s2_82084) { 
return ((b_82085 * std::sin((u_82091 * 2.6))) + (0.08 * std::sin(num(add(Value((u_82091 * 7.0)), s2_82084)))));
}
// to2 98049
Value f13535(Value n3_82214, Value q2_82215, Value u_82216, Value l2_82211) { Globals& G = *now_; 
if (truthy(element(l2_82211, n3_82214))) {
(void)({ const Value t183013 = ({ const Value t183011[] = {element(l2_82211, n3_82214), q2_82215, ({ const Value t183012[] = {u_82216}; call(G.clamp4_256, undefined, t183012, uint32_t(1)); })}; call(G.rgb7_3237, undefined, t183011, uint32_t(3)); }); put(l2_82211, n3_82214, t183013); t183013; });
}
return undefined;
}
// nightTex 98649
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value K_82390 = c[0]; Value px3_82391 = c[1]; Value a2_82392 = c[2]; Value b_82393 = c[3]; Value d_82394 = c[4]; 
double key7_82395 = ({ Value t183306 = add(Value(({ double t183305 = ({ double t183304 = (num(px3_82391) * 1000.0); (t183304 + (num(a2_82392) * 100.0)); }); (t183305 + (num(b_82393) * 10.0)); })), d_82394); (num(t183306) * (equal(get(get(K_82390, NM(160), SITE(121419)), NM(339), SITE(121420)), Value(true)) ? (-1.0) : 1.0)); });
Value t_82396 = ({ const Value t183307 = G.NIGHT2_3309; ({ const Value t183308[] = {Value(key7_82395)}; invoke(t183307, NM(197), SITE(121421), t183308, uint32_t(1)); }); });
if (({ Value t183309 = t_82396; !equal(t183309, ({ 0.0; undefined; })); })) {
return t_82396;
}
Value o_82397 = ({ const Value t183310[] = {Value((16.0 * num(px3_82391))), Value((32.0 * num(px3_82391)))}; call(G.can3_3306, undefined, t183310, uint32_t(2)); }); Value g_82398 = ({ Value t183312; t183312 = ({ const Value t183313 = o_82397; if (t183313.none()) goto L183311; const Value t183314 = get(t183313, NM(43), SITE(121422)); if (t183314.none()) goto L183311; ({ const Value t183315[] = {TX(20)}; call(t183314, t183313, t183315, uint32_t(1)); }); }); L183311: t183312; });
if ((!truthy(g_82398) || !truthy(get(get(K_82390, NM(160), SITE(121423)), NM(3034), SITE(121424))))) {
return null;
}

{ double e_82403 = 0.0;
for (; (e_82403 < 32.0); (e_82403 = (e_82403 + 1.0))) {
{ double k_82404 = 0.0;
for (; (k_82404 < 16.0); (k_82404 = (k_82404 + 1.0))) {
{
Value v_82405 = ({ double t183318 = e_82403; f13566(t183318, k_82404, 1.0); }); Value al_82406 = (less(v_82405, Value(0.3), 0) ? a2_82392 : (less(v_82405, Value(0.62), 0) ? b_82393 : (less(v_82405, Value(0.74), 0) ? d_82394 : Value(0.0)))); Value u_82407 = ({ double t183319 = e_82403; f13566(t183319, k_82404, 3.0); }); Value col_82408 = (less(v_82405, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_82407)))), Value(110.0)}) : (less(u_82407, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_82407, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_82409 = ((less(v_82405, Value(0.3), 3) && less(v_82405, Value(0.62), 0)) && less(f13566(e_82403, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t183323 = (truthy(al_82406) ? glue({TX(94), ({ const Value t183320 = col_82408; ({ const Value t183321[] = {Value(function(w13567, "", 1, {}, 2))}; invoke(t183320, NM(16), SITE(121425), t183321, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t183322 = e_82403; f13566(t183322, k_82404, 4.0); })))) * num(al_82406)) / 6.0)), TX(22)}) : TX(8743)); set(g_82398, NM(27), t183323, SITE(121426)); t183323; });
(void)({ const Value t183324 = g_82398; ({ const Value t183325[] = {Value(({ double t183326 = (k_82404 * num(px3_82391)); (t183326 + (row7_82409 ? 0.0 : (num(px3_82391) * 0.14))); })), Value(({ double t183327 = (e_82403 * num(px3_82391)); (t183327 + (num(px3_82391) * 0.24)); })), (row7_82409 ? px3_82391 : Value((num(px3_82391) * 0.72))), Value((num(px3_82391) * 0.56))}; invoke(t183324, NM(46), SITE(121427), t183325, uint32_t(4)); }); });
}
} }
} }
(void)(t_82396 = ({ const Value t183328 = get(K_82390, NM(160), SITE(121428)); ({ const Value t183329[] = {o_82397, TX(7383)}; invoke(t183328, NM(3034), SITE(121429), t183329, uint32_t(2)); }); }));
(void)({ const Value t183330 = G.NIGHT2_3309; ({ const Value t183331[] = {Value(key7_82395), t_82396}; invoke(t183330, NM(200), SITE(121430), t183331, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3309, NM(198), SITE(121431)), Value(70.0), 1)) {
(void)({ const Value t183332 = G.NIGHT2_3309; ({ const Value t183333[] = {get(({ const Value t183335 = ({ const Value t183334 = G.NIGHT2_3309; invoke(t183334, NM(469), SITE(121432), nullptr, uint32_t(0)); }); invoke(t183335, NM(526), SITE(121433), nullptr, uint32_t(0)); }), NM(527), SITE(121434))}; invoke(t183332, NM(528), SITE(121435), t183333, uint32_t(1)); }); });
}
return t_82396;
}
// function 99217
Value w13580(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82456 = c.fn->held_()[0]; const Value P15_82457 = c.fn->held_()[1]; const Value G17_82460 = c.fn->held_()[2]; const double w_82466 = num(c.fn->held_()[3]); const double n3_82463 = num(c.fn->held_()[4]); const Value X_82461 = c.fn->held_()[5];   
return ({ const Value t183392[] = {K_82456, P15_82457, Value(0.0), Value((num(G17_82460) * w_82466)), Value((n3_82463 + 1.0)), X_82461, f13579(1.0, n3_82463)}; call(G.pencil_3320, undefined, t183392, uint32_t(7)); });
}
// function 99223
Value w13583(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82467 = c.fn->held_()[0]; const Value P15_82468 = c.fn->held_()[1]; const Value G17_82471 = c.fn->held_()[2]; const double n3_82473 = num(c.fn->held_()[3]); const Value X_82472 = c.fn->held_()[4]; const Value r_82469 = c.fn->held_()[5];   
return ({ const Value t183398[] = {K_82467, P15_82468, Value(0.0), Value((num(G17_82471) * 0.48)), Value((n3_82473 + 1.0)), X_82472, made(SHAPE(1964), {Value((7.0 + double(i32((num(({ const Value t183399[] = {Value(3.0)}; call(r_82469, undefined, t183399, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3320, undefined, t183398, uint32_t(7)); });
}
// pierAt 99423
Value w13595(const Call& c) { (void)c;     Value list5_82506 = c[0]; Value i_82507 = c[1]; 
return Value(((Jmod(num(i_82507), 3.0) == 0.0) && !truthy(({ const Value t183430 = list5_82506; ({ const Value t183431[] = {Value(function(w13596, "", 1, {i_82507}, 2))}; invoke(t183430, NM(56), SITE(121461), t183431, uint32_t(1)); }); }))));
}
// lattice2 99766
Value w13603(const Call& c) { Globals& G = *now_; (void)c;     Value K_82533 = c[0]; Value P15_82534 = c[1]; Value a2_82535 = c[2]; Value b_82536 = c[3]; Value w_82537 = c[4]; Value h4_82538 = c[5]; Value wood4_82539 = c[6]; Value s2_82540 = c[7]; Value t183464 = c[8]; if (t183464.undef()) t183464 = Value(0.16); Value step4_82541 = t183464; 
Value on13_82542 = ({ const Value t183465[] = {K_82533, ({ const Value t183466[] = {s2_82540, Value(5.0)}; call(G.hash_260, undefined, t183466, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3243, undefined, t183465, uint32_t(3)); });
(void)({ const Value t183467 = P15_82534; ({ const Value t183468[] = {a2_82535, b_82536, w_82537, h4_82538, ({ const Value t183469 = K_82533; ({ const Value t183470[] = {({ const Value t183471 = K_82533; ({ const Value t183472[] = {({ const Value t183473 = get(K_82533, NM(192), SITE(121482)); ({ const Value t183474[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t183473, NM(297), SITE(121483), t183474, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_82542)))}; invoke(t183471, NM(264), SITE(121484), t183472, uint32_t(3)); }); })}; invoke(t183469, NM(263), SITE(121485), t183470, uint32_t(1)); }); })}; invoke(t183467, NM(113), SITE(121486), t183468, uint32_t(5)); }); });
Value l_82543 = Value(array()); double n3_82544 = Jmax(4.0, ({ double t183475 = Jround((num(w_82537) / num(step4_82541))); Jmin(t183475, Jround(((num(w_82537) * num(get(P15_82534, NM(265), SITE(121487)))) / 2.6))); }));
{ double e_82545 = 0.0;
for (; (e_82545 <= n3_82544); (e_82545 = (e_82545 + 1.0))) {
(void)({ const Value t183477 = l_82543; ({ const Value t183478[] = {listed({listed({add(a2_82535, Value(((num(w_82537) * e_82545) / n3_82544))), b_82536}), listed({add(a2_82535, Value(((num(w_82537) * e_82545) / n3_82544))), add(b_82536, h4_82538)})})}; invoke(t183477, NM(2), SITE(121488), t183478, uint32_t(1)); }); });
} }
(void)({ const Value t183479 = l_82543; ({ const Value t183480[] = {listed({listed({a2_82535, add(b_82536, Value((num(h4_82538) * 0.6)))}), listed({add(a2_82535, w_82537), add(b_82536, Value((num(h4_82538) * 0.6)))})})}; invoke(t183479, NM(2), SITE(121489), t183480, uint32_t(1)); }); });
(void)({ const Value t183481 = P15_82534; ({ const Value t183482[] = {l_82543, wood4_82539, Value(Jmax(0.7, (0.06 * num(get(P15_82534, NM(265), SITE(121490))))))}; invoke(t183481, NM(276), SITE(121491), t183482, uint32_t(3)); }); });
return undefined;
}
// bay2 103379
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value X_84407 = c[0]; Value z_84408 = c[1]; Value base10_84409 = c[2]; Value k_84410 = c[3]; Value sd_84411 = c[4]; 
return Value((less(z_84408, Value(72.0), 0) ? (num(base10_84409) - 1.2) : (less(z_84408, Value(800.0), 0) ? (-8.0) : (less(z_84408, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t188577[] = {sd_84411, add(k_84410, Value(100.0)), X_84407, Value((num(z_84408) * 0.3))}; call(G.ribs2_3439, undefined, t188577, uint32_t(4)); }))))))));
}
// alp 103429
Value w13902(const Call& c) { Globals& G = *now_; (void)c;     Value X_84469 = c[0]; Value z_84470 = c[1]; Value base10_84471 = c[2]; Value k_84472 = c[3]; Value sd_84473 = c[4]; 
Value n3_84474 = ({ const Value t188654[] = {sd_84473, k_84472, X_84469, Value(((num(z_84470) * 0.42) + 230.0)), Value(((num(z_84470) * 0.15) + 70.0)), Value(((num(z_84470) * 0.05) + 22.0))}; call(G.N34_3437, undefined, t188654, uint32_t(6)); }); double off3_84475 = Jmax(0.0, (num(z_84470) - 38.0)); Value open11_84476 = ({ const Value t188655[] = {z_84470, Value(function(w13903, "", 1, {sd_84473, X_84469}, 2))}; call(G.softly2_3452, undefined, t188655, uint32_t(2)); }); Value r_84477 = ({ const Value t188656[] = {sd_84473, add(k_84472, Value(100.0)), X_84469, Value(((num(z_84470) * 0.24) + 420.0))}; call(G.ribs2_3439, undefined, t188656, uint32_t(4)); });
if (less(z_84470, Value(60.0), 0)) {
return Value((num(base10_84471) - ((off3_84475 * 0.3) * num(open11_84476))));
}
Value hill2_84478 = add(base10_84471, Value(((Jmin(off3_84475, 1000.0) * 0.5) * ({ double t188657 = (0.45 + (0.8 * num(r_84477))); (t188657 + (0.3 * num(n3_84474))); })))); double out10_84479 = (less(z_84470, Value(1500.0), 0) ? (num(base10_84471) - (Jmin((off3_84475 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_84474))))) : ({ double t188660 = ({ double t188659 = ({ double t188658 = (num(base10_84471) - 260.0); (t188658 + (640.0 * num(r_84477))); }); (t188659 + (less(z_84470, Value(5000.0), 1) ? (260.0 * num(r_84477)) : 0.0)); }); (t188660 + (less(z_84470, Value(12000.0), 1) ? (500.0 * num(r_84477)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t188661[] = {hill2_84478, Value(out10_84479), open11_84476}; call(G.mix3_257, undefined, t188661, uint32_t(3)); }))));
}
// function 104734
Value w14000(const Call& c) { (void)c;   const Value a2_84840 = c.fn->held_()[0]; const Value b_84841 = c.fn->held_()[1];  Value q2_84845 = c[0]; 
return Value((less(get(q2_84845, NM(78), SITE(124812)), a2_84840, 3) && less(get(q2_84845, NM(78), SITE(124813)), b_84841, 0)));
}
// flying 105983
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85109 = c[0]; Value sc_85110 = c[1]; Value L3_85111 = c[2]; Value i_85112 = c[3]; 
const Value t189673 = T5_85109; needObject(t189673); Value a2_85113 = get(t189673, NM(126), SITE(124987)); Value box10_85114 = get(t189673, NM(113), SITE(124988)); Value m3_85115 = get(i_85112, NM(78), SITE(124989)); Value W9_85116 = G.FLYING_626; Value V5_85117 = ({ Arr* t189674 = array(2); spread(t189674, ({ const Value t189677 = ({ const Value t189676 = ({ const Value t189675 = get(W9_85116, NM(227), SITE(124990)); invoke(t189675, NM(232), SITE(124991), nullptr, uint32_t(0)); }); invoke(t189676, NM(222), SITE(124992), nullptr, uint32_t(0)); }); ({ const Value t189678[] = {Value(function(w14057, "", 1, {}, 2))}; invoke(t189677, NM(16), SITE(124993), t189678, uint32_t(1)); }); })); spread(t189674, get(W9_85116, NM(227), SITE(124994))); Value{t189674}; }); Value N8_85119 = lengthOf(V5_85117, SITE(124995)); Value white2_85120 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_85121 = ({ const Value t189679[] = {get(sc_85110, NM(4), SITE(124996)), i_85112}; call(G.capColour_652, undefined, t189679, uint32_t(2)); }); Value leg3_85122 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_85123 = add(m3_85115, get(W9_85116, NM(679), SITE(124997)));
{ double n3_85131 = 1.0;
for (; ({ double t189681 = n3_85131; (t189681 < (num(N8_85119) - 2.0)); }); (void)(n3_85131 = (n3_85131 + 2.0))) {
{
(void)({ const Value t189682 = L3_85111; ({ const Value t189683[] = {({ Value t189684 = element(V5_85117, 0.0); f14058(t189684, get(W9_85116, NM(153), SITE(124998)), a2_85113, m3_85115, W9_85116); }), ({ Value t189685 = element(V5_85117, n3_85131); f14058(t189685, get(W9_85116, NM(153), SITE(124999)), a2_85113, m3_85115, W9_85116); }), ({ Value t189686 = element(V5_85117, (n3_85131 + 1.0)); f14058(t189686, get(W9_85116, NM(153), SITE(125000)), a2_85113, m3_85115, W9_85116); }), ({ Value t189687 = element(V5_85117, (n3_85131 + 2.0)); f14058(t189687, get(W9_85116, NM(153), SITE(125001)), a2_85113, m3_85115, W9_85116); }), ({ const Value t189688 = sc_85110; ({ const Value t189689[] = {white2_85120}; invoke(t189688, NM(310), SITE(125002), t189689, uint32_t(1)); }); }), Value(3.0)}; invoke(t189682, NM(1663), SITE(125003), t189683, uint32_t(6)); }); });
(void)({ const Value t189690[] = {T5_85109, L3_85111, m3_85115, listed({element(V5_85117, (n3_85131 + 2.0)), element(V5_85117, (n3_85131 + 1.0)), element(V5_85117, n3_85131), element(V5_85117, 0.0)}), Value(function(w14059, "", 2, {W9_85116}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_3573, undefined, t189690, uint32_t(8)); });
}
} }
{ double n3_85134 = 0.0;
for (; less(Value(n3_85134), N8_85119, 0); (n3_85134 = (n3_85134 + 1.0))) {
{
Value p_85135 = element(V5_85117, n3_85134); Value q2_85136 = element(V5_85117, Jmod((n3_85134 + 1.0), num(N8_85119)));
(void)({ const Value t189692 = L3_85111; ({ const Value t189693[] = {f14058(p_85135, Value(0.0), a2_85113, m3_85115, W9_85116), f14058(q2_85136, Value(0.0), a2_85113, m3_85115, W9_85116), f14058(q2_85136, get(W9_85116, NM(153), SITE(125004)), a2_85113, m3_85115, W9_85116), f14058(p_85135, get(W9_85116, NM(153), SITE(125005)), a2_85113, m3_85115, W9_85116), ({ const Value t189694[] = {white2_85120, Value(0.88)}; call(G.dim4_3568, undefined, t189694, uint32_t(2)); }), Value(3.0)}; invoke(t189692, NM(1663), SITE(125006), t189693, uint32_t(6)); }); });
(void)({ const Value t189695 = L3_85111; ({ const Value t189696[] = {f14058(f14060(p_85135, 1.0), Value(0.09), a2_85113, m3_85115, W9_85116), f14058(f14060(q2_85136, 1.0), Value(0.09), a2_85113, m3_85115, W9_85116), f14058(f14060(q2_85136, 1.0), Value(0.19), a2_85113, m3_85115, W9_85116), f14058(f14060(p_85135, 1.0), Value(0.19), a2_85113, m3_85115, W9_85116), neon_85121, Value(G.UNDER2_3570)}; invoke(t189695, NM(1663), SITE(125007), t189696, uint32_t(6)); }); });
}
} }
(void)({ const Value t189697[] = {Value((num(g_85123) - 0.22)), add(g_85123, Value(0.22)), Value((G.P13_3567 - 0.22)), Value((G.P13_3567 + 0.22)), Value(0.15), Value(3.7), leg3_85122}; call(box10_85114, undefined, t189697, uint32_t(7)); });
Value y_85124 = add(({ const Value t189698 = W9_85116; ({ const Value t189699[] = {Value(G.P13_3567)}; invoke(t189698, NM(203), SITE(125008), t189699, uint32_t(1)); }); }), Value(0.02)); double r_85125 = 1.1; Value f3_85126 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_85140 = 0.0;
for (; (n3_85140 < 4.0); (n3_85140 = (n3_85140 + 1.0))) {
{
Value p_85141 = element(f3_85126, n3_85140); Value q2_85142 = element(f3_85126, Jmod((n3_85140 + 1.0), 4.0));
(void)({ const Value t189701 = L3_85111; ({ const Value t189702[] = {({ const Value t189703[] = {add(g_85123, Value((num(element(p_85141, 0.0)) * 0.22))), Value(({ double t189704 = G.P13_3567; (t189704 + (num(element(p_85141, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_85113, undefined, t189703, uint32_t(3)); }), ({ const Value t189705[] = {add(g_85123, Value((num(element(q2_85142, 0.0)) * 0.22))), Value(({ double t189706 = G.P13_3567; (t189706 + (num(element(q2_85142, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_85113, undefined, t189705, uint32_t(3)); }), ({ const Value t189707[] = {add(g_85123, Value((num(element(q2_85142, 0.0)) * r_85125))), Value(({ double t189708 = G.P13_3567; (t189708 + (num(element(q2_85142, 1.0)) * r_85125)); })), y_85124}; call(a2_85113, undefined, t189707, uint32_t(3)); }), ({ const Value t189709[] = {add(g_85123, Value((num(element(p_85141, 0.0)) * r_85125))), Value(({ double t189710 = G.P13_3567; (t189710 + (num(element(p_85141, 1.0)) * r_85125)); })), y_85124}; call(a2_85113, undefined, t189709, uint32_t(3)); }), ({ const Value t189711[] = {leg3_85122, Value((truthy(double(i32(n3_85140) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim4_3568, undefined, t189711, uint32_t(2)); }), Value(3.0)}; invoke(t189701, NM(1663), SITE(125009), t189702, uint32_t(6)); }); });
}
} }
{
double y2_85143 = 4.17; Value U2_85144 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t189712(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t189712.next();) { Value l_85148 = t189712.now();
{
Value p_85149 = ({ const Value t189713 = l_85148; ({ const Value t189714[] = {Value(function(w14062, "", 1, {U2_85144}, 2))}; invoke(t189713, NM(16), SITE(125010), t189714, uint32_t(1)); }); });
(void)({ const Value t189715 = L3_85111; ({ const Value t189716[] = {({ Value t189717 = element(p_85149, 0.0); f14061(t189717, get(W9_85116, NM(153), SITE(125011)), a2_85113, m3_85115, y2_85143); }), ({ Value t189718 = element(p_85149, 1.0); f14061(t189718, get(W9_85116, NM(153), SITE(125012)), a2_85113, m3_85115, y2_85143); }), ({ Value t189719 = element(p_85149, 2.0); f14061(t189719, get(W9_85116, NM(153), SITE(125013)), a2_85113, m3_85115, y2_85143); }), ({ Value t189720 = element(p_85149, 3.0); f14061(t189720, get(W9_85116, NM(153), SITE(125014)), a2_85113, m3_85115, y2_85143); }), ({ const Value t189721 = sc_85110; ({ const Value t189722[] = {white2_85120}; invoke(t189721, NM(310), SITE(125015), t189722, uint32_t(1)); }); }), Value(3.0)}; invoke(t189715, NM(1663), SITE(125016), t189716, uint32_t(6)); }); });
(void)({ const Value t189723[] = {T5_85109, L3_85111, m3_85115, listed({element(p_85149, 3.0), element(p_85149, 2.0), element(p_85149, 1.0), element(p_85149, 0.0)}), Value(function(w14063, "", 0, {Value(y2_85143)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_3573, undefined, t189723, uint32_t(7)); });
}
}
{ double n3_85151 = 0.0;
for (; (n3_85151 < 5.0); (n3_85151 = (n3_85151 + 1.0))) {
{
Value p_85152 = element(U2_85144, n3_85151); Value q2_85153 = element(U2_85144, (n3_85151 + 1.0));
(void)({ const Value t189725 = L3_85111; ({ const Value t189726[] = {f14061(p_85152, Value(0.0), a2_85113, m3_85115, y2_85143), f14061(q2_85153, Value(0.0), a2_85113, m3_85115, y2_85143), f14061(q2_85153, get(W9_85116, NM(153), SITE(125017)), a2_85113, m3_85115, y2_85143), f14061(p_85152, get(W9_85116, NM(153), SITE(125018)), a2_85113, m3_85115, y2_85143), ({ const Value t189727[] = {white2_85120, Value(0.88)}; call(G.dim4_3568, undefined, t189727, uint32_t(2)); }), Value(3.0)}; invoke(t189725, NM(1663), SITE(125019), t189726, uint32_t(6)); }); });
(void)({ const Value t189728 = L3_85111; ({ const Value t189729[] = {f14061(f14064(p_85152), Value(0.09), a2_85113, m3_85115, y2_85143), f14061(f14064(q2_85153), Value(0.09), a2_85113, m3_85115, y2_85143), f14061(f14064(q2_85153), Value(0.19), a2_85113, m3_85115, y2_85143), f14061(f14064(p_85152), Value(0.19), a2_85113, m3_85115, y2_85143), neon_85121, Value(G.UNDER2_3570)}; invoke(t189728, NM(1663), SITE(125020), t189729, uint32_t(6)); }); });
}
} }
}
return y_85124;
}
// P15 108158
Value f14227(Value i_86130, Value y_86131, Value X_86121, Value r_86125, Value d_86122) { 
return listed({add(X_86121, Value((std::cos((((num(i_86130) * M_PI) / 4.0) + 0.39)) * num(r_86125)))), y_86131, add(d_86122, Value((std::sin((((num(i_86130) * M_PI) / 4.0) + 0.39)) * num(r_86125))))});
}
// cart 108301
Value w14238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86246 = c[0]; Value d_86247 = c[1]; Value t191450 = c[2]; if (t191450.undef()) t191450 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_86248 = t191450; 
(void)({ const Value t191451 = self; ({ const Value t191452[] = {add(X_86246, Value(2.0)), d_86247}; invoke(t191451, NM(54), SITE(125986), t191452, uint32_t(2)); }); });
Value D10_86249 = add(d_86247, Value(1.5)); Value w_86250 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t191453 = self; ({ const Value t191454[] = {X_86246, add(X_86246, Value(2.9)), add(d_86247, Value(0.1)), Value((num(D10_86249) - 0.1)), Value(0.92), Value(1.02), w_86250}; invoke(t191453, NM(113), SITE(125987), t191454, uint32_t(7)); }); });
for (Walk t191455(listed({add(d_86247, Value(0.12)), Value((num(D10_86249) - 0.12))})); t191455.next();) { Value e_86251 = t191455.now();
{
(void)({ const Value t191456 = self; ({ const Value t191457[] = {X_86246, Value(1.42), e_86251, add(X_86246, Value(2.9)), Value(1.42), e_86251, Value(0.07), w_86250}; invoke(t191456, NM(741), SITE(125988), t191457, uint32_t(8)); }); });
{ double i_86252 = 0.0;
for (; (i_86252 < 6.0); (i_86252 = (i_86252 + 1.0))) {
(void)({ const Value t191459 = self; ({ const Value t191460[] = {({ Value t191461 = add(X_86246, Value(0.1)); add(t191461, Value((i_86252 * 0.54))); }), e_86251, Value(1.02), Value(1.45), Value(0.05), ({ const Value t191462[] = {w_86250, Value(0.9)}; call(G.dim8_3669, undefined, t191462, uint32_t(2)); })}; invoke(t191459, NM(489), SITE(125989), t191460, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t191463 = self; ({ const Value t191464[] = {add(X_86246, Value(2.9)), Value(0.95), add(d_86247, Value(0.5)), add(X_86246, Value(5.2)), Value(0.16), add(d_86247, Value(0.72)), Value(0.1), w_86250}; invoke(t191463, NM(741), SITE(125990), t191464, uint32_t(8)); }); });
(void)({ const Value t191465 = self; ({ const Value t191466[] = {add(X_86246, Value(2.9)), Value(0.95), Value((num(D10_86249) - 0.5)), add(X_86246, Value(5.2)), Value(0.16), Value((num(D10_86249) - 0.72)), Value(0.1), ({ const Value t191467[] = {w_86250, Value(0.9)}; call(G.dim8_3669, undefined, t191467, uint32_t(2)); })}; invoke(t191465, NM(741), SITE(125991), t191466, uint32_t(8)); }); });
(void)({ const Value t191468 = self; ({ const Value t191469[] = {add(X_86246, Value(5.1)), Value(0.14), add(d_86247, Value(0.1)), add(X_86246, Value(5.22)), Value(0.14), Value((num(D10_86249) - 0.1)), Value(0.1), ({ const Value t191470[] = {w_86250, Value(1.1)}; call(G.dim8_3669, undefined, t191470, uint32_t(2)); })}; invoke(t191468, NM(741), SITE(125992), t191469, uint32_t(8)); }); });
for (Walk t191471(listed({d_86247, D10_86249})); t191471.next();) { Value e_86253 = t191471.now();
{
{ double i_86254 = 0.0;
for (; (i_86254 < 10.0); (i_86254 = (i_86254 + 1.0))) {
{
double a2_86255 = (((i_86254 / 10.0) * M_PI) * 2.0); double b_86256 = (a2_86255 + (M_PI / 5.0)); double r_86257 = 0.74;
(void)({ const Value t191473 = self; ({ const Value t191474[] = {add(add(X_86246, Value(1.4)), Value((std::cos(a2_86255) * r_86257))), Value((0.72 + (std::sin(a2_86255) * r_86257))), e_86253, add(add(X_86246, Value(1.4)), Value((std::cos(b_86256) * r_86257))), Value((0.72 + (std::sin(b_86256) * r_86257))), e_86253, Value(0.1), ({ const Value t191475[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim8_3669, undefined, t191475, uint32_t(2)); })}; invoke(t191473, NM(741), SITE(125993), t191474, uint32_t(8)); }); });
if ((i_86254 < 5.0)) {
(void)({ const Value t191476 = self; ({ const Value t191477[] = {Value((num(add(X_86246, Value(1.4))) - (std::cos(a2_86255) * r_86257))), Value((0.74 - (std::sin(a2_86255) * r_86257))), e_86253, add(add(X_86246, Value(1.4)), Value((std::cos(a2_86255) * r_86257))), Value((0.74 + (std::sin(a2_86255) * r_86257))), e_86253, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t191476, NM(741), SITE(125994), t191477, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t191478 = self; ({ const Value t191479[] = {add(X_86246, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_86253) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t191478, NM(262), SITE(125995), t191479, uint32_t(5)); }); });
}
}
if (truthy(load_86248)) {
{
(void)({ const Value t191480 = self; ({ const Value t191481[] = {add(X_86246, Value(0.9)), Value(1.45), add(d_86247, Value(0.75)), Value(0.72), load_86248, Value(0.8)}; invoke(t191480, NM(864), SITE(125996), t191481, uint32_t(6)); }); });
(void)({ const Value t191482 = self; ({ const Value t191483[] = {add(X_86246, Value(1.95)), Value(1.5), add(d_86247, Value(0.75)), Value(0.78), ({ const Value t191484[] = {load_86248, Value(1.05)}; call(G.dim8_3669, undefined, t191484, uint32_t(2)); }), Value(0.8)}; invoke(t191482, NM(864), SITE(125997), t191483, uint32_t(6)); }); });
}
}
return undefined;
}
// line9 108624
Value f14270(Value X_86484, Value Y_86485, double d_86486, double y02_86487, double y12_86488, double sag_86489, double w_86490, Value c2_86491, Value K_86453) { 
double m3_86492 = (num(add(X_86484, Y_86485)) / 2.0); double y_86493 = (((y02_86487 + y12_86488) / 2.0) - sag_86489);
(void)({ const Value t191959 = K_86453; ({ const Value t191960[] = {X_86484, Value(y02_86487), Value(d_86486), Value(m3_86492), Value(y_86493), Value(d_86486), Value(w_86490), c2_86491}; invoke(t191959, NM(741), SITE(126219), t191960, uint32_t(8)); }); });
(void)({ const Value t191961 = K_86453; ({ const Value t191962[] = {Value(m3_86492), Value(y_86493), Value(d_86486), Y_86485, Value(y12_86488), Value(d_86486), Value(w_86490), c2_86491}; invoke(t191961, NM(741), SITE(126220), t191962, uint32_t(8)); }); });
return undefined;
}
// build 109184
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value K_86744 = c[0]; Value X_86745 = c[1]; Value near13_86746 = c[2]; Value s2_86747 = c[3]; 
Value n3_86748 = get(K_86744, NM(146), SITE(126632)); bool L3_86749 = less(s2_86747, Value(0.0), 0); Value lime_86750 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_86751 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_86752 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_86753 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_86754 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_86755 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_86756 = get(get(K_86744, NM(1810), SITE(126633)), NM(330), SITE(126634)); Value h4_86758 = Value(function(w14314, "h4", 0, {n3_86748, s2_86747}, 2));
if (less(near13_86746, Value(0.1), 1)) {
{ Box* X02_86766 = box(Value((num(X_86745) - 3.4)));
for (bool t192786 = false;; t192786 = true) { if (t192786) { X02_86766 = box(X02_86766->v);  } if (!({ Value t192787 = X02_86766->v; less(t192787, add(X_86745, Value(30.0)), 0); })) break;
{
double w_86767 = (2.4 + ((5.5 * num(({ const Value t192788 = K_86744; invoke(t192788, NM(158), SITE(126635), nullptr, uint32_t(0)); }))) * num(near13_86746))); double e_86768 = ({ Value t192789 = add(X02_86766->v, Value(w_86767)); Jmin(num(t192789), num(add(X_86745, Value(30.4)))); }); Value kind3_86769 = element(({ const Value t192791 = ({ const Value t192790[] = {s2_86747}; call(G.runs3_3680, undefined, t192790, uint32_t(1)); }); ({ const Value t192792[] = {Value(function(w14315, "", 1, {Value(reinterpret_cast<uint64_t>(X02_86766), 0)}, 2))}; invoke(t192791, NM(381), SITE(126636), t192792, uint32_t(1)); }); }), 2.0); double d_86770 = ({ double t192794 = (equal(kind3_86769, TX(8923)) ? 1.7 : (equal(kind3_86769, TX(1491)) ? 3.0 : (equal(kind3_86769, TX(8376)) ? 1.1 : 0.95))); (t192794 + (0.5 * num(({ const Value t192793 = K_86744; invoke(t192793, NM(158), SITE(126637), nullptr, uint32_t(0)); })))); }); Value thick_86771 = ({ const Value t192795 = K_86744; invoke(t192795, NM(158), SITE(126638), nullptr, uint32_t(0)); });
if ((f14313(X02_86766->v, Value(e_86768), g_86756) && ({ Value t192797 = ({ const Value t192796 = K_86744; invoke(t192796, NM(158), SITE(126639), nullptr, uint32_t(0)); }); less(t192797, Value((0.35 + (0.65 * num(near13_86746)))), 0); }))) {
{
{ double x2_86773 = num(add(X02_86766->v, Value(0.3)));
for (; (x2_86773 < e_86768); (void)(x2_86773 = ({ double t192799 = x2_86773; (t192799 + (0.62 + (0.5 * num(({ const Value t192798 = K_86744; invoke(t192798, NM(158), SITE(126640), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_86769, TX(8923)) && less(({ const Value t192801 = K_86744; invoke(t192801, NM(158), SITE(126641), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t192802 = K_86744; ({ const Value t192803[] = {Value((x2_86773 - 0.3)), Value((x2_86773 + 0.3)), Value((d_86770 - 0.35)), Value(d_86770), Value(0.0), Value(0.42), ({ const Value t192804[] = {get(G.C2_3670, NM(3183), SITE(126642)), Value(0.9)}; call(G.dim8_3669, undefined, t192804, uint32_t(2)); })}; invoke(t192802, NM(113), SITE(126643), t192803, uint32_t(7)); }); });
(void)({ const Value t192805 = K_86744; ({ const Value t192806[] = {Value(x2_86773), Value((d_86770 - 0.2)), Value(0.44), Value(1.0)}; invoke(t192805, NM(1692), SITE(126644), t192806, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192807 = K_86744; ({ const Value t192808[] = {Value(x2_86773), Value((d_86770 + (0.5 * num(({ const Value t192809 = K_86744; invoke(t192809, NM(158), SITE(126645), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t192807, NM(1692), SITE(126646), t192808, uint32_t(3)); }); });
}
if ((less(thick_86771, Value(0.4), 1) && less(({ const Value t192810 = K_86744; invoke(t192810, NM(158), SITE(126647), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t192811 = K_86744; ({ const Value t192812[] = {Value((x2_86773 + 0.3)), Value(((d_86770 + 0.85) + (0.3 * num(({ const Value t192813 = K_86744; invoke(t192813, NM(158), SITE(126648), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t192811, NM(1692), SITE(126649), t192812, uint32_t(3)); }); });
}
if ((less(thick_86771, Value(0.82), 1) && less(({ const Value t192814 = K_86744; invoke(t192814, NM(158), SITE(126650), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t192815 = K_86744; ({ const Value t192816[] = {Value(x2_86773), Value((d_86770 + 1.6)), Value(0.66)}; invoke(t192815, NM(1692), SITE(126651), t192816, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_86766->v = Value(((e_86768 + 0.7) + ({ double t192818 = (3.6 * num(({ const Value t192817 = K_86744; invoke(t192817, NM(158), SITE(126652), nullptr, uint32_t(0)); }))); (t192818 * (1.3 - num(near13_86746))); }))));
}
} }
}
for (Walk t192819(listed({listed({Value(0.0), TX(8933)}), listed({get(K_86744, NM(312), SITE(126653)), TX(8933)})})); t192819.next();) { const Value t192820 = listOf(t192819.now()); Value Q6_86774 = element(t192820, 0.0); Value t_86775 = element(t192820, 1.0);
if ((less(Q6_86774, Value((num(X_86745) - 4.0)), 3) && less(Q6_86774, add(X_86745, Value(30.0)), 0))) {
{
(void)({ const Value t192821 = K_86744; ({ const Value t192822[] = {Q6_86774, Value(0.7)}; invoke(t192821, NM(54), SITE(126654), t192822, uint32_t(2)); }); });
(void)({ const Value t192823 = K_86744; ({ const Value t192824[] = {Value((num(Q6_86774) - 0.3)), add(Q6_86774, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_86750}; invoke(t192823, NM(113), SITE(126655), t192824, uint32_t(7)); }); });
(void)({ const Value t192825 = K_86744; ({ const Value t192826[] = {Value((num(Q6_86774) - 0.3)), add(Q6_86774, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t192825, NM(367), SITE(126656), t192826, uint32_t(6)); }); });
(void)({ const Value t192827 = K_86744; ({ const Value t192828[] = {t_86775, Q6_86774, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3670, NM(224), SITE(126657))}; invoke(t192827, NM(1808), SITE(126658), t192828, uint32_t(6)); }); });
(void)({ const Value t192829 = K_86744; ({ const Value t192830[] = {TX(8934), Q6_86774, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3670, NM(224), SITE(126659))}; invoke(t192829, NM(1808), SITE(126660), t192830, uint32_t(6)); }); });
}
}
}
Box* x_86759 = box(X_86745); Value end_86760 = add(X_86745, Value(25.0));

if ((L3_86749 && equal(n3_86748, Value((-1.0))))) {
{
(void)({ const Value t192831 = K_86744; ({ const Value t192832[] = {add(X_86745, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t192831, NM(2071), SITE(126661), t192832, uint32_t(3)); }); });
(void)({ const Value t192833 = K_86744; ({ const Value t192834[] = {add(X_86745, Value(23.0)), Value(2.8)}; invoke(t192833, NM(2634), SITE(126662), t192834, uint32_t(2)); }); });
(void)({ const Value t192835 = K_86744; ({ const Value t192836[] = {add(X_86745, Value(27.4)), Value(2.6)}; invoke(t192835, NM(1434), SITE(126663), t192836, uint32_t(2)); }); });
(void)({ const Value t192837 = K_86744; ({ const Value t192838[] = {add(X_86745, Value(12.0)), Value(2.6)}; invoke(t192837, NM(3193), SITE(126664), t192838, uint32_t(2)); }); });
(void)({ const Value t192839 = K_86744; ({ const Value t192840[] = {add(X_86745, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_86752, 3.0)}; invoke(t192839, NM(1203), SITE(126665), t192840, uint32_t(5)); }); });
{ double i_86778 = 0.0;
for (; (i_86778 < 4.0); (i_86778 = (i_86778 + 1.0))) {
(void)({ const Value t192842 = K_86744; ({ const Value t192843[] = {({ Value t192844 = add(X_86745, Value(3.0)); add(t192844, Value((i_86778 * 1.5))); }), Value(4.4), element(CHAIR_86755, i_86778)}; invoke(t192842, NM(718), SITE(126666), t192843, uint32_t(3)); }); });
} }
(void)(end_86760 = X_86745);
}
} else {
if ((L3_86749 && equal(n3_86748, Value(0.0)))) {
{
(void)({ const Value t192845 = K_86744; ({ const Value t192846[] = {Value((num(x_86759->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t192845, NM(2750), SITE(126667), t192846, uint32_t(3)); }); });
(void)({ const Value t192847 = K_86744; ({ const Value t192848[] = {add(x_86759->v, Value(4.0)), Value(3.4)}; invoke(t192847, NM(54), SITE(126668), t192848, uint32_t(2)); }); });
(void)({ const Value t192849 = K_86744; ({ const Value t192850[] = {add(x_86759->v, Value(1.4)), add(x_86759->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3670, NM(785), SITE(126669))}; invoke(t192849, NM(113), SITE(126670), t192850, uint32_t(7)); }); });
for (Walk t192851(listed({Value(1.02), Value(1.36)})); t192851.next();) { Value y_86779 = t192851.now();
(void)({ const Value t192852 = K_86744; ({ const Value t192853[] = {add(x_86759->v, Value(1.4)), add(y_86779, Value(0.12)), Value(3.38), add(x_86759->v, Value(6.4)), add(y_86779, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t192854[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_86779, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim8_3669, undefined, t192854, uint32_t(2)); })}; invoke(t192852, NM(741), SITE(126671), t192853, uint32_t(8)); }); });
}
(void)({ const Value t192855 = K_86744; ({ const Value t192856[] = {listed({add(x_86759->v, Value(3.4)), add(x_86759->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t192855, NM(1470), SITE(126672), t192856, uint32_t(3)); }); });
for (Walk t192857(listed({Value(1.5), Value(6.3)})); t192857.next();) { Value q2_86780 = t192857.now();
for (Walk t192858(listed({Value(3.45), Value(5.5)})); t192858.next();) { Value e_86781 = t192858.now();
(void)({ const Value t192859 = K_86744; ({ const Value t192860[] = {add(x_86759->v, q2_86780), e_86781, Value(1.0), Value(3.9), Value(0.08), bam_86751}; invoke(t192859, NM(489), SITE(126673), t192860, uint32_t(6)); }); });
}
}
(void)({ const Value t192861 = K_86744; ({ const Value t192862[] = {add(x_86759->v, Value(2.2)), add(x_86759->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3670, NM(785), SITE(126674))}; invoke(t192861, NM(113), SITE(126675), t192862, uint32_t(7)); }); });
(void)({ const Value t192863 = K_86744; ({ const Value t192864[] = {add(x_86759->v, Value(2.4)), add(x_86759->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t192863, NM(113), SITE(126676), t192864, uint32_t(7)); }); });
(void)({ const Value t192865 = K_86744; ({ const Value t192866[] = {add(x_86759->v, Value(3.2)), add(x_86759->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t192865, NM(113), SITE(126677), t192866, uint32_t(7)); }); });
(void)({ const Value t192867 = K_86744; ({ const Value t192868[] = {add(x_86759->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t192867, NM(1692), SITE(126678), t192868, uint32_t(5)); }); });
(void)({ const Value t192869 = K_86744; ({ const Value t192870[] = {add(x_86759->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t192869, NM(1692), SITE(126679), t192870, uint32_t(5)); }); });
(void)({ const Value t192871 = K_86744; ({ const Value t192872[] = {add(x_86759->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_86752, 0.0), Value(3.8)}; invoke(t192871, NM(1203), SITE(126680), t192872, uint32_t(6)); }); });
(void)({ const Value t192873 = K_86744; ({ const Value t192874[] = {add(x_86759->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t192873, NM(3194), SITE(126681), t192874, uint32_t(4)); }); });
(void)({ const Value t192875 = K_86744; ({ const Value t192876[] = {add(x_86759->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t192875, NM(3193), SITE(126682), t192876, uint32_t(4)); }); });
(void)({ const Value t192877 = K_86744; ({ const Value t192878[] = {add(x_86759->v, Value(9.0)), Value(5.2), Value(3.0), add(x_86759->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3670, NM(224), SITE(126683))}; invoke(t192877, NM(741), SITE(126684), t192878, uint32_t(8)); }); });
(void)({ const Value t192879 = K_86744; ({ const Value t192880[] = {add(x_86759->v, Value(15.0)), Value(4.6)}; invoke(t192879, NM(54), SITE(126685), t192880, uint32_t(2)); }); });
for (Walk t192881(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_86750}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t192881.next();) { const Value t192882 = listOf(t192881.now()); Value a2_86782 = element(t192882, 0.0); Value b_86783 = element(t192882, 1.0); Value y_86784 = element(t192882, 2.0); Value z_86785 = element(t192882, 3.0); Value q2_86786 = element(t192882, 4.0);
{
(void)({ const Value t192883 = K_86744; ({ const Value t192884[] = {listed({listed({add(x_86759->v, a2_86782), y_86784, Value(4.6)}), listed({add(x_86759->v, b_86783), add(y_86784, Value(0.07)), Value(4.6)}), listed({add(x_86759->v, b_86783), add(z_86785, Value(0.05)), Value(4.6)}), listed({add(x_86759->v, a2_86782), z_86785, Value(4.6)})}), q2_86786}; invoke(t192883, NM(801), SITE(126686), t192884, uint32_t(2)); }); });
(void)({ const Value t192885 = K_86744; ({ const Value t192886[] = {add(x_86759->v, a2_86782), add(x_86759->v, b_86783), add(y_86784, Value(0.8)), add(y_86784, Value(0.83)), Value(4.59), ({ const Value t192887[] = {q2_86786, Value(0.86)}; call(G.dim8_3669, undefined, t192887, uint32_t(2)); })}; invoke(t192885, NM(367), SITE(126687), t192886, uint32_t(6)); }); });
}
}
(void)({ const Value t192888 = K_86744; ({ const Value t192889[] = {TX(8935), add(x_86759->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t192888, NM(1808), SITE(126688), t192889, uint32_t(6)); }); });
(void)({ const Value t192890 = K_86744; ({ const Value t192891[] = {TX(8936), add(x_86759->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t192890, NM(1808), SITE(126689), t192891, uint32_t(6)); }); });
for (Walk t192892(listed({Value(10.9), Value(15.5), Value(19.9)})); t192892.next();) { Value q2_86787 = t192892.now();
(void)({ const Value t192893 = K_86744; ({ const Value t192894[] = {add(x_86759->v, q2_86787), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_86751}; invoke(t192893, NM(489), SITE(126690), t192894, uint32_t(6)); }); });
}
(void)({ const Value t192895 = K_86744; ({ const Value t192896[] = {add(x_86759->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t192895, NM(3194), SITE(126691), t192896, uint32_t(4)); }); });
(void)({ const Value t192897 = K_86744; ({ const Value t192898[] = {add(x_86759->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t192897, NM(1812), SITE(126692), t192898, uint32_t(4)); }); });
(void)(end_86760 = X_86745);
}
} else {
if ((!L3_86749 && equal(n3_86748, Value(0.0)))) {
{
(void)({ const Value t192899 = K_86744; ({ const Value t192900[] = {add(x_86759->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t192899, NM(3195), SITE(126693), t192900, uint32_t(4)); }); });
(void)({ const Value t192901 = K_86744; ({ const Value t192902[] = {x_86759->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_86752, 1.0), Value(4.2)}; invoke(t192901, NM(1203), SITE(126694), t192902, uint32_t(6)); }); });
(void)({ const Value t192903 = K_86744; ({ const Value t192904[] = {add(x_86759->v, Value(11.0)), Value(2.7)}; invoke(t192903, NM(3193), SITE(126695), t192904, uint32_t(2)); }); });
(void)({ const Value t192905 = K_86744; ({ const Value t192906[] = {add(x_86759->v, Value(12.0)), Value(3.4), element(PAINTS2_86754, 0.0), Value(9.0)}; invoke(t192905, NM(3196), SITE(126696), t192906, uint32_t(4)); }); });
(void)({ const Value t192907 = K_86744; ({ const Value t192908[] = {add(x_86759->v, Value(19.2)), Value(2.5)}; invoke(t192907, NM(2634), SITE(126697), t192908, uint32_t(2)); }); });
(void)(end_86760 = X_86745);
(void)(x_86759->v = add(X_86745, Value(29.6)));
(void)f14316(3.0, Value(function(w14317, "", 1, {K_86744, SHEET4_86752}, 2)), x_86759, g_86756);
}
} else {
if (equal(n3_86748, Value((L3_86749 ? 1.0 : 2.0)))) {
{
(void)f14316(7.0, Value(function(w14318, "", 1, {K_86744}, 2)), x_86759, g_86756);
(void)({ const Value t192909 = K_86744; ({ const Value t192910[] = {add(x_86759->v, Value(0.3)), Value(2.6), element(CHAIR_86755, 0.0)}; invoke(t192909, NM(718), SITE(126698), t192910, uint32_t(3)); }); });
(void)(x_86759->v = add(x_86759->v, Value(1.4)));
(void)({ const Value t192911 = K_86744; ({ const Value t192912[] = {x_86759->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t192911, NM(2750), SITE(126699), t192912, uint32_t(3)); }); });
(void)({ const Value t192913 = K_86744; ({ const Value t192914[] = {Value((num(x_86759->v) - 4.4)), Value((num(x_86759->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3670, NM(785), SITE(126700))}; invoke(t192913, NM(113), SITE(126701), t192914, uint32_t(7)); }); });
(void)({ const Value t192915 = K_86744; ({ const Value t192916[] = {listed({Value((num(x_86759->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t192915, NM(1470), SITE(126702), t192916, uint32_t(3)); }); });
{ double i_86790 = 0.0;
for (; (i_86790 < 6.0); (i_86790 = (i_86790 + 1.0))) {
(void)({ const Value t192918 = K_86744; ({ const Value t192919[] = {Value(({ double t192920 = (num(x_86759->v) - 4.0); (t192920 + (i_86790 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t192918, NM(1692), SITE(126703), t192919, uint32_t(4)); }); });
} }
(void)(x_86759->v = add(x_86759->v, Value(4.0)));
(void)(end_86760 = add(X_86745, Value(25.0)));
}
} else {
if (equal(n3_86748, Value((L3_86749 ? 2.0 : 1.0)))) {
{
(void)f14316(3.4, Value(function(w14319, "", 1, {K_86744, SHEET4_86752}, 2)), x_86759, g_86756);
(void)f14316(3.6, Value(function(w14320, "", 1, {K_86744, SHEET4_86752, PAINTS2_86754}, 2)), x_86759, g_86756);
(void)f14316(3.0, Value(function(w14321, "", 1, {K_86744, PAINTS2_86754}, 2)), x_86759, g_86756);
(void)({ const Value t192921 = K_86744; ({ const Value t192922[] = {x_86759->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t192921, NM(1812), SITE(126704), t192922, uint32_t(4)); }); });
(void)({ const Value t192923 = K_86744; ({ const Value t192924[] = {add(x_86759->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t192923, NM(1812), SITE(126705), t192924, uint32_t(4)); }); });
(void)(x_86759->v = add(x_86759->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t192925 = x_86759->v; less(t192925, end_86760, 0); })) {
{
Value q2_86796 = ({ const Value t192926 = K_86744; invoke(t192926, NM(158), SITE(126706), nullptr, uint32_t(0)); });
if (({ Value t192928 = ({ const Value t192927 = K_86744; invoke(t192927, NM(158), SITE(126707), nullptr, uint32_t(0)); }); less(t192928, Value((0.25 + (0.75 * num(near13_86746)))), 1); })) {
{
(void)(x_86759->v = ({ Value t192930 = x_86759->v; add(t192930, Value((5.0 + (3.0 * num(({ const Value t192929 = K_86744; invoke(t192929, NM(158), SITE(126708), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_86796, Value(0.2), 0)) {
(void)f14316(8.0, Value(function(w14322, "", 1, {K_86744, PAINTS2_86754}, 2)), x_86759, g_86756);
} else {
if (less(q2_86796, Value(0.33), 0)) {
(void)f14316(6.4, Value(function(w14323, "", 1, {K_86744}, 2)), x_86759, g_86756);
} else {
if (less(q2_86796, Value(0.46), 0)) {
(void)f14316(6.0, Value(function(w14324, "", 1, {K_86744}, 2)), x_86759, g_86756);
} else {
if (less(q2_86796, Value(0.58), 0)) {
(void)f14316(5.0, Value(function(w14325, "", 1, {K_86744, SHEET4_86752, CHAIR_86755}, 2)), x_86759, g_86756);
} else {
if (less(q2_86796, Value(0.68), 0)) {
(void)f14316(3.4, Value(function(w14326, "", 1, {K_86744, SHEET4_86752}, 2)), x_86759, g_86756);
} else {
if (less(q2_86796, Value(0.78), 0)) {
(void)f14316(4.4, Value(function(w14327, "", 1, {K_86744, lime_86750}, 2)), x_86759, g_86756);
} else {
if (less(q2_86796, Value(0.88), 0)) {
(void)f14316(8.0, Value(function(w14328, "", 1, {K_86744}, 2)), x_86759, g_86756);
} else {
(void)f14316(4.0, Value(function(w14329, "", 1, {K_86744}, 2)), x_86759, g_86756);
}
}
}
}
}
}
}
}
}
if (less(X_86745, add(get(K_86744, NM(312), SITE(126709)), Value(90.0)), 0)) {
{

Value k_86811 = (L3_86749 ? n3_86748 : ({ Value t192932 = ({ Value t192931 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t192931, Jmod(num(add(n3_86748, Value(40.0))), 4.0)); }); add(t192932, Value((less(n3_86748, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_86811, Value((-1.0))) || equal(k_86811, Value((-2.0))))) {
{
(void)({ Value t192933 = add(X_86745, Value(1.0)); f14331(t192933, 9.5, 0.0, made(SHAPE(2016), {Value(0.8), Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ const Value t192934 = K_86744; ({ const Value t192935[] = {add(X_86745, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t192934, NM(291), SITE(126710), t192935, uint32_t(4)); }); });
(void)({ Value t192936 = add(X_86745, Value(18.0)); f14331(t192936, 15.0, 1.0, made(SHAPE(2017), {Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
}
} else {
if (equal(k_86811, Value(0.0))) {
{
(void)({ Value t192937 = add(X_86745, Value(0.4)); f14331(t192937, 11.0, 0.0, made(SHAPE(2016), {Value(0.9), Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ const Value t192938 = K_86744; ({ const Value t192939[] = {add(X_86745, Value(15.0)), Value(19.0)}; invoke(t192938, NM(1479), SITE(126711), t192939, uint32_t(2)); }); });
(void)({ const Value t192940 = K_86744; ({ const Value t192941[] = {add(X_86745, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t192940, NM(291), SITE(126712), t192941, uint32_t(4)); }); });
(void)({ Value t192942 = add(X_86745, Value(23.5)); f14331(t192942, 12.5, 1.0, made(SHAPE(2017), {Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ const Value t192943 = K_86744; ({ const Value t192944[] = {add(X_86745, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t192943, NM(291), SITE(126713), t192944, uint32_t(4)); }); });
}
} else {
if (equal(k_86811, Value(1.0))) {
{
double w_86825 = ({ Value t192945 = add(X_86745, Value(1.0)); f14331(t192945, 7.6, 0.0, made(SHAPE(2018), {Value(1.0), Value(1.0), Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ Value t192946 = add(add(X_86745, Value(2.6)), Value(w_86825)); f14331(t192946, 8.6, 1.0, made(SHAPE(2019), {Value(0.7), Value(0.7)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ const Value t192947 = K_86744; ({ const Value t192948[] = {add(X_86745, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t192947, NM(291), SITE(126714), t192948, uint32_t(4)); }); });
(void)({ Value t192949 = add(X_86745, Value(22.0)); f14331(t192949, 13.0, 2.0, made(SHAPE(2017), {Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
}
} else {
if (equal(k_86811, Value(2.0))) {
{
(void)({ const Value t192950 = K_86744; ({ const Value t192951[] = {add(X_86745, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t192950, NM(3197), SITE(126715), t192951, uint32_t(3)); }); });
(void)({ const Value t192952 = K_86744; ({ const Value t192953[] = {add(X_86745, Value(7.0)), add(X_86745, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t192954[] = {get(G.C2_3670, NM(3181), SITE(126716)), Value(0.95)}; call(G.dim8_3669, undefined, t192954, uint32_t(2)); })}; invoke(t192952, NM(113), SITE(126717), t192953, uint32_t(7)); }); });
(void)f14330(add(X_86745, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_86758, near13_86746, K_86744);
(void)({ Value t192955 = add(X_86745, Value(19.5)); f14331(t192955, 9.0, 0.0, made(SHAPE(2020), {Value(1.0), Value(0.6)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
}
} else {
if (equal(k_86811, Value(3.0))) {
{
(void)({ const Value t192956 = K_86744; ({ const Value t192957[] = {add(X_86745, Value(17.0)), Value(22.0)}; invoke(t192956, NM(548), SITE(126718), t192957, uint32_t(2)); }); });
(void)({ Value t192958 = add(X_86745, Value(1.0)); f14331(t192958, 10.0, 0.0, made(SHAPE(2017), {Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ Value t192959 = add(X_86745, Value(9.0)); f14331(t192959, 12.5, 1.0, made(SHAPE(2021), {Value(1.0), Value(1.0), Value(0.6)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ const Value t192960 = K_86744; ({ const Value t192961[] = {add(X_86745, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t192960, NM(291), SITE(126719), t192961, uint32_t(4)); }); });
}
} else {
{
Value v_86826 = ({ const Value t192962[] = {Value(9.0)}; call(h4_86758, undefined, t192962, uint32_t(1)); });
if (less(v_86826, Value(0.55), 0)) {
(void)({ Value t192969 = ({ Value t192964 = add(X_86745, Value(2.0)); add(t192964, Value((6.0 * num(({ const Value t192963[] = {Value(10.0)}; call(h4_86758, undefined, t192963, uint32_t(1)); }))))); }); double t192970 = (9.0 + (5.0 * num(({ const Value t192965[] = {Value(11.0)}; call(h4_86758, undefined, t192965, uint32_t(1)); })))); f14331(t192969, t192970, 0.0, made(SHAPE(2022), {Value(0.5), Value(less(({ const Value t192966[] = {Value(12.0)}; call(h4_86758, undefined, t192966, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t192967[] = {Value(12.0)}; call(h4_86758, undefined, t192967, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t192968[] = {Value(13.0)}; call(h4_86758, undefined, t192968, uint32_t(1)); }), Value(0.4), 0))}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
}
if (less(v_86826, Value(0.4), 1)) {
(void)({ const Value t192971 = K_86744; ({ const Value t192972[] = {({ Value t192974 = add(X_86745, Value(16.0)); add(t192974, Value((4.0 * num(({ const Value t192973[] = {Value(14.0)}; call(h4_86758, undefined, t192973, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t192975[] = {Value(15.0)}; call(h4_86758, undefined, t192975, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t192976[] = {Value(16.0)}; call(h4_86758, undefined, t192976, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t192971, NM(291), SITE(126720), t192972, uint32_t(4)); }); });
}
if (less(v_86826, Value(0.3), 0)) {
(void)({ Value t192978 = add(X_86745, Value(21.0)); double t192979 = (13.0 + (4.0 * num(({ const Value t192977[] = {Value(17.0)}; call(h4_86758, undefined, t192977, uint32_t(1)); })))); f14331(t192978, t192979, 1.0, made(SHAPE(2023), {Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
}
if ((Jmod(num(n3_86748), 5.0) == 2.0)) {
(void)({ const Value t192980 = K_86744; ({ const Value t192981[] = {add(X_86745, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t192980, NM(3197), SITE(126721), t192981, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_86812 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_86827 = 0.0;
for (; (r_86827 < 3.0); (r_86827 = (r_86827 + 1.0))) {
{ double i_86828 = 0.0;
for (; (i_86828 < 2.0); (i_86828 = (i_86828 + 1.0))) {
{
Value c2_86829 = element(CROP_86812, double(i32((num(({ const Value t192984[] = {Value(20.0), Value(r_86827), Value(i_86828)}; call(h4_86758, undefined, t192984, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_86827 == 0.0) && less(element(c2_86829, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t192985 = K_86744; ({ const Value t192986[] = {Value(({ double t192987 = (num(X_86745) - 3.6); (t192987 + (i_86828 * 17.0)); })), Value(({ double t192989 = (28.0 + (r_86827 * 13.0)); (t192989 + (2.0 * num(({ const Value t192988[] = {Value(21.0), Value(r_86827), Value(i_86828)}; call(h4_86758, undefined, t192988, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_86829, 0.0), ({ const Value t192990[] = {element(c2_86829, 1.0), Value((0.94 + (0.12 * num(({ const Value t192991[] = {Value(22.0), Value(r_86827), Value(i_86828)}; call(h4_86758, undefined, t192991, uint32_t(3)); })))))}; call(G.dim8_3669, undefined, t192990, uint32_t(2)); })}; invoke(t192985, NM(3198), SITE(126722), t192986, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t192992[] = {Value(23.0)}; call(h4_86758, undefined, t192992, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t192993 = K_86744; ({ const Value t192994[] = {add(X_86745, Value((26.0 * num(({ const Value t192995[] = {Value(24.0)}; call(h4_86758, undefined, t192995, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t192993, NM(291), SITE(126723), t192994, uint32_t(4)); }); });
}
}
}
if (less(X_86745, Value(330.0), 0)) {
{
for (Walk t192996(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t192996.next();) { Value a2_86830 = t192996.now();
{
(void)({ const Value t192997 = K_86744; ({ const Value t192998[] = {add(X_86745, a2_86830), Value(2.3)}; invoke(t192997, NM(54), SITE(126724), t192998, uint32_t(2)); }); });
double lean5_86831 = (0.3 * (num(({ const Value t192999[] = {Value(30.0), a2_86830}; call(h4_86758, undefined, t192999, uint32_t(2)); })) - 0.5));
(void)({ const Value t193000 = K_86744; ({ const Value t193001[] = {listed({listed({Value((num(add(X_86745, a2_86830)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_86745, a2_86830), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_86745, a2_86830), Value(0.04)), Value(lean5_86831)), Value((4.5 + (0.3 * num(({ const Value t193002 = K_86744; invoke(t193002, NM(158), SITE(126725), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_86745, a2_86830)) - 0.04) + lean5_86831)), Value(4.5), Value(2.3)})}), bam_86751}; invoke(t193000, NM(801), SITE(126726), t193001, uint32_t(2)); }); });
(void)({ const Value t193003 = K_86744; ({ const Value t193004[] = {listed({listed({add(X_86745, a2_86830), Value(0.0), Value(2.26)}), listed({add(X_86745, a2_86830), Value(0.0), Value(2.34)}), listed({add(add(X_86745, a2_86830), Value(lean5_86831)), Value(4.5), Value(2.34)}), listed({add(add(X_86745, a2_86830), Value(lean5_86831)), Value(4.5), Value(2.26)})}), ({ const Value t193005[] = {bam_86751, Value(0.8)}; call(G.dim8_3669, undefined, t193005, uint32_t(2)); })}; invoke(t193003, NM(801), SITE(126727), t193004, uint32_t(2)); }); });
if (less(({ const Value t193006[] = {Value(31.0), a2_86830}; call(h4_86758, undefined, t193006, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t193007 = K_86744; ({ const Value t193008[] = {add(X_86745, a2_86830), add(add(X_86745, a2_86830), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t193009 = K_86744; invoke(t193009, NM(158), SITE(126728), nullptr, uint32_t(0)); })))))}; invoke(t193007, NM(3190), SITE(126729), t193008, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_86748), 2.0) == 0.0)) {
(void)({ const Value t193010 = K_86744; ({ const Value t193011[] = {Value((num(X_86745) - 2.6)), Value(2.9)}; invoke(t193010, NM(3186), SITE(126730), t193011, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_86748), 3.0) == 1.0)) {
(void)({ const Value t193012 = K_86744; ({ const Value t193013[] = {add(X_86745, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t193014 = K_86744; ({ const Value t193015[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3670, NM(358), SITE(126731)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t193014, NM(1063), SITE(126732), t193015, uint32_t(1)); }); })}; invoke(t193012, NM(3187), SITE(126733), t193013, uint32_t(4)); }); });
}
if ((Jmod(num(n3_86748), 3.0) == 2.0)) {
(void)({ const Value t193016 = K_86744; ({ const Value t193017[] = {Value((num(X_86745) - 2.2)), Value(2.4), Value(4.4)}; invoke(t193016, NM(3193), SITE(126734), t193017, uint32_t(3)); }); });
}
double E2_86762 = (-0.62);
if (L3_86749) {
{
if (equal(n3_86748, Value(0.0))) {
{
(void)({ const Value t193018 = K_86744; ({ const Value t193019[] = {add(X_86745, Value(13.2)), Value((E2_86762 - 0.3)), element(CHAIR_86755, 0.0), Value(0.0)}; invoke(t193018, NM(718), SITE(126735), t193019, uint32_t(4)); }); });
}
}
if (equal(n3_86748, Value(1.0))) {
{
(void)({ const Value t193020 = K_86744; ({ const Value t193021[] = {add(X_86745, Value(1.2)), Value((E2_86762 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t193020, NM(1812), SITE(126736), t193021, uint32_t(4)); }); });
(void)({ const Value t193022 = K_86744; ({ const Value t193023[] = {add(X_86745, Value(15.0)), add(X_86745, Value(15.5)), Value(E2_86762), Value((E2_86762 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t193022, NM(113), SITE(126737), t193023, uint32_t(7)); }); });
}
}
if (equal(n3_86748, Value(2.0))) {
{
(void)({ const Value t193024 = K_86744; ({ const Value t193025[] = {add(X_86745, Value(6.0)), Value((E2_86762 - 0.3)), Value(0.9)}; invoke(t193024, NM(2634), SITE(126738), t193025, uint32_t(3)); }); });
(void)({ const Value t193026 = K_86744; ({ const Value t193027[] = {add(X_86745, Value(20.0)), Value((E2_86762 - 0.2)), element(CHAIR_86755, 1.0), Value(0.0)}; invoke(t193026, NM(718), SITE(126739), t193027, uint32_t(4)); }); });
}
}
if (equal(n3_86748, Value(4.0))) {
(void)({ const Value t193028 = K_86744; ({ const Value t193029[] = {add(X_86745, Value(9.0)), Value((E2_86762 - 0.2)), element(CHAIR_86755, 3.0), Value(0.0)}; invoke(t193028, NM(718), SITE(126740), t193029, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_86748, Value(0.0))) {
{
(void)({ const Value t193030 = K_86744; ({ const Value t193031[] = {add(X_86745, Value(7.2)), add(X_86745, Value(7.6)), Value((E2_86762 + 0.1)), Value((E2_86762 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t193030, NM(113), SITE(126741), t193031, uint32_t(7)); }); });
(void)({ const Value t193032 = K_86744; ({ const Value t193033[] = {add(X_86745, Value(7.24)), add(X_86745, Value(7.56)), Value(0.36), Value(0.4), Value((E2_86762 + 0.12)), ({ const Value t193034[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim8_3669, undefined, t193034, uint32_t(2)); })}; invoke(t193032, NM(367), SITE(126742), t193033, uint32_t(6)); }); });
}
}
if (equal(n3_86748, Value(1.0))) {
{
(void)({ const Value t193035 = K_86744; ({ const Value t193036[] = {add(X_86745, Value(7.0)), Value((E2_86762 - 0.1)), element(CHAIR_86755, 2.0), Value(0.0)}; invoke(t193035, NM(718), SITE(126743), t193036, uint32_t(4)); }); });
(void)({ const Value t193037 = K_86744; ({ const Value t193038[] = {add(X_86745, Value(21.0)), Value((E2_86762 - 0.2)), Value(1.0)}; invoke(t193037, NM(2634), SITE(126744), t193038, uint32_t(3)); }); });
}
}
if (equal(n3_86748, Value(2.0))) {
(void)({ const Value t193039 = K_86744; ({ const Value t193040[] = {add(X_86745, Value(11.0)), Value(E2_86762), Value(2.0), Value((E2_86762 + 0.75))}; invoke(t193039, NM(3194), SITE(126745), t193040, uint32_t(4)); }); });
}
if (equal(n3_86748, Value(3.0))) {
(void)({ const Value t193041 = K_86744; ({ const Value t193042[] = {add(X_86745, Value(8.0)), Value((E2_86762 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t193041, NM(1812), SITE(126746), t193042, uint32_t(4)); }); });
}
}
}
if ((less(near13_86746, Value(0.1), 1) && less(n3_86748, Value(1.0), 1))) {
{
Value a2_86832 = add(X_86745, Value((22.0 * num(({ const Value t193043[] = {Value(40.0)}; call(h4_86758, undefined, t193043, uint32_t(1)); })))));
if (f14313(a2_86832, add(a2_86832, Value(1.0)), g_86756)) {
{
(void)({ const Value t193044 = K_86744; ({ const Value t193045[] = {a2_86832, Value(0.8)}; invoke(t193044, NM(54), SITE(126747), t193045, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_86748)) & i32(1.0)))) {
{
(void)({ const Value t193046 = K_86744; ({ const Value t193047[] = {a2_86832, add(a2_86832, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t193046, NM(367), SITE(126748), t193047, uint32_t(6)); }); });
(void)({ const Value t193048 = K_86744; ({ const Value t193049[] = {add(a2_86832, Value(0.06)), add(a2_86832, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t193050[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim8_3669, undefined, t193050, uint32_t(2)); })}; invoke(t193048, NM(367), SITE(126749), t193049, uint32_t(6)); }); });
}
} else {
(void)({ const Value t193051 = K_86744; ({ const Value t193052[] = {a2_86832, add(a2_86832, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t193051, NM(113), SITE(126750), t193052, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// function 110571
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value k_87016 = c[0]; 
return element(G.BAR_3746, k_87016);
}
// r 110799
double f14396(double i_87078, Value p_87074) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t193733[] = {p_87074, Value(i_87078), Value(32.0)}; call(G.hash_260, undefined, t193733, uint32_t(3)); }))));
}
// function 111693
Value w14590(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0]; const Value e_88123 = c.fn->held_()[1];  Value f3_88124 = c[0]; 
return add(({ const Value t195314[] = {f3_88124}; call(o_88119, undefined, t195314, uint32_t(1)); }), e_88123);
}
// function 111695
Value w14595(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0];  Value f3_88129 = c[0]; 
return add(({ const Value t195319[] = {f3_88129}; call(o_88119, undefined, t195319, uint32_t(1)); }), Value(0.7));
}
// function 112124
Value w14670(const Call& c) { (void)c;   const double o0_88493 = num(c.fn->held_()[0]);  Value e_88496 = c[0]; 
return listed({Value(({ double t195909 = ({ double t195908 = (num(get(e_88496, NM(78), SITE(128729))) - o0_88493); Jhypot(t195908, num(get(e_88496, NM(139), SITE(128730)))); }); (t195909 + (equal(get(get(e_88496, NM(248), SITE(128731)), NM(57), SITE(128732)), TX(1409)) ? 400.0 : 0.0)); })), e_88496});
}
// taper2 112462
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value r_88696 = c[0]; 
Value g_88697 = ({ const Value t196102[] = {get(r_88696, NM(254), SITE(128895)), ({ Value t196103 = get(r_88696, NM(257), SITE(128896)); add(t196103, Value((0.3 * num(get(r_88696, NM(203), SITE(128897)))))); })}; call(G.span5_3789, undefined, t196102, uint32_t(2)); });
return ({ const Value t196106 = g_88697; !truthy(t196106) ? t196106 : Value(({ double t196105 = ({ Value t196104 = element(g_88697, 1.0); (num(t196104) - num(element(g_88697, 0.0))); }); (t196105 < (0.96 * num(get(r_88696, NM(4), SITE(128898))))); })); });
}
// boards 113643
Value w14753(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3915;
}
// k 113792
double f14776(double q2_88850, Value dt_88838) { 
return (1.0 - std::exp(((-num(dt_88838)) * q2_88850)));
}
// function 116947
Value w15045(const Call& c) { (void)c;   const Value X_90176 = c.fn->held_()[0];  Value q2_90180 = c[0]; 
return Value((less(X_90176, Value((num(get(q2_90180, NM(126), SITE(131462))) - 5.0)), 1) && less(X_90176, add(get(q2_90180, NM(127), SITE(131463)), Value(5.0)), 0)));
}
// function 116998
Value w15064(const Call& c) { (void)c;     Value i_90249 = c[0]; 
return Value(equal(get(i_90249, NM(57), SITE(131609)), TX(65)));
}
// S37 117025
Value f15071(double h0_90271, double h1_90272, Value col_90273, double off3_90274, double off1_90275, Value L3_90203, Value A3_90268, Value B13_90269, Value C6_90212, Value at15_90204, Value o_90245, Value side7_90224, Box* gb_90240, Value g_90238, Box* ga_90239, Value to2_90241) { if (missing(off3_90274)) off3_90274 = 0.0; if (missing(off1_90275)) off1_90275 = off3_90274; 
return ({ const Value t199521 = L3_90203; ({ const Value t199522[] = {f15068(A3_90268, off3_90274, Value(h0_90271), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(B13_90269, off3_90274, Value(h0_90271), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(B13_90269, off1_90275, Value(h1_90272), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(A3_90268, off1_90275, Value(h1_90272), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), col_90273, Value(3.0)}; invoke(t199521, NM(1663), SITE(131641), t199522, uint32_t(6)); }); });
}
// X_ 117086
double f15080(double i_90347, Value slot_90348) { 
return ((i_90347 + 0.3) * num(slot_90348));
}
// drape 117662
Value w15149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90832 = c[0]; Value out10_90833 = c[1]; Value p_90834 = c[2]; Value ground5_90835 = c[3]; Value flip4_90836 = c[4]; 
Value c2_90837 = get(i_90832, NM(1730), SITE(133015)); Value q2_90838 = get(i_90832, NM(726), SITE(133016)); Value w_90839 = get(self, NM(4), SITE(133017)); Value n3_90840 = ({ const Value t200695[] = {Value(std::ceil(({ double t200697 = ({ Value t200696 = get(c2_90837, NM(256), SITE(133018)); (num(t200696) - num(get(c2_90837, NM(255), SITE(133019)))); }); (t200697 / (truthy(get(i_90832, NM(573), SITE(133020))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_256, undefined, t200695, uint32_t(3)); }); Value l0_90841 = ({ const Value t200698[] = {p_90834, get(i_90832, NM(421), SITE(133021))}; call(G.bow2_3475, undefined, t200698, uint32_t(2)); }); Value V5_90842 = Value(array()); Value at15_90843 = Value(function(w15150, "at15", 1, {n3_90840, c2_90837, p_90834, l0_90841, q2_90838, flip4_90836, out10_90833, i_90832, ground5_90835, w_90839, self}, 2));
Value a2_90844 = ({ const Value t200699[] = {Value(0.0)}; call(at15_90843, undefined, t200699, uint32_t(1)); });
Value first3_90845 = a2_90844;
{ double e_90852 = 1.0;
for (; less(Value(e_90852), n3_90840, 2); (e_90852 = (e_90852 + 1.0))) {
{
Value b_90853 = ({ const Value t200701[] = {Value(e_90852)}; call(at15_90843, undefined, t200701, uint32_t(1)); });
(void)({ const Value t200702 = V5_90842; ({ const Value t200703[] = {element(a2_90844, 0.0), ({ Value t200704 = element(a2_90844, 1.0); add(t200704, get(c2_90837, NM(257), SITE(133022))); }), element(a2_90844, 2.0), element(a2_90844, 3.0), Value(1.0), element(b_90853, 0.0), ({ Value t200705 = element(b_90853, 1.0); add(t200705, get(c2_90837, NM(257), SITE(133023))); }), element(b_90853, 2.0), element(b_90853, 3.0), Value(1.0), element(b_90853, 0.0), ({ Value t200706 = element(b_90853, 1.0); add(t200706, get(c2_90837, NM(258), SITE(133024))); }), element(b_90853, 2.0), element(b_90853, 3.0), Value(0.0), element(a2_90844, 0.0), ({ Value t200707 = element(a2_90844, 1.0); add(t200707, get(c2_90837, NM(257), SITE(133025))); }), element(a2_90844, 2.0), element(a2_90844, 3.0), Value(1.0), element(b_90853, 0.0), ({ Value t200708 = element(b_90853, 1.0); add(t200708, get(c2_90837, NM(258), SITE(133026))); }), element(b_90853, 2.0), element(b_90853, 3.0), Value(0.0), element(a2_90844, 0.0), ({ Value t200709 = element(a2_90844, 1.0); add(t200709, get(c2_90837, NM(258), SITE(133027))); }), element(a2_90844, 2.0), element(a2_90844, 3.0), Value(0.0)}; invoke(t200702, NM(2), SITE(133028), t200703, uint32_t(30)); }); });
(void)(a2_90844 = b_90853);
}
} }
(void)({ const Value t200710 = self; ({ const Value t200711[] = {i_90832, out10_90833, p_90834, get(i_90832, NM(421), SITE(133029)), get(i_90832, NM(209), SITE(133030)), listed({element(first3_90845, 0.0), element(first3_90845, 2.0)}), listed({element(a2_90844, 0.0), element(a2_90844, 2.0)}), Value(0.0), Value((truthy(flip4_90836) ? 1.0 : 0.0)), Value((truthy(flip4_90836) ? 0.0 : 1.0))}; invoke(t200710, NM(3300), SITE(133031), t200711, uint32_t(10)); }); });
(void)({ const Value t200715 = ({ const Value t200712 = get(self, NM(339), SITE(133032)); ({ const Value t200713[] = {TX(2495), ({ const Value t200714[] = {V5_90842}; construct(global(NM(540), SITE(133033)), t200714, uint32_t(1)); })}; invoke(t200712, NM(1797), SITE(133034), t200713, uint32_t(2)); }); }); set(i_90832, NM(265), t200715, SITE(133035)); t200715; });
return undefined;
}
// hi 118325
double f15217(Value e_91326) { 
return ({ Value t201903 = get(e_91326, NM(776), SITE(134259)); (num(t201903) / num(get(e_91326, NM(221), SITE(134260)))); });
}
// nums2 118395
Value w15225(const Call& c) { (void)c;     Value d_91358 = c[0]; 
return ({ const Value t201933 = ({ const Value t201932 = ({ const Value t201930 = d_91358; ({ const Value t201931[] = {regex(TX(6925), "g")}; invoke(t201930, NM(598), SITE(134284), t201931, uint32_t(1)); }); }); truthy(t201932) ? t201932 : Value(array()); }); ({ const Value t201934[] = {global(NM(597), SITE(134285))}; invoke(t201933, NM(16), SITE(134286), t201934, uint32_t(1)); }); });
}
// turnOf2 119745
Value w15273(const Call& c) { (void)c;     Value a2_91527 = c[0]; Value t202239 = c[1]; if (t202239.undef()) t202239 = Value(0.0); Value pitch_91528 = t202239; Value t202240 = c[2]; if (t202240.undef()) t202240 = Value(0.0); Value roll4_91529 = t202240; 
double ca_91530 = std::cos(num(a2_91527)); double sa_91531 = std::sin(num(a2_91527)); double cp_91532 = std::cos(num(pitch_91528)); double sp_91533 = std::sin(num(pitch_91528)); double cr_91534 = std::cos(num(roll4_91529)); double sr_91535 = std::sin(num(roll4_91529));
Value f3_91536 = listed({Value((sa_91531 * cp_91532)), Value(sp_91533), Value(((-ca_91530) * cp_91532))}); Value x02_91537 = listed({Value(ca_91530), Value(0.0), Value(sa_91531)}); Value y02_91538 = listed({Value(((-sa_91531) * sp_91533)), Value(cp_91532), Value((ca_91530 * sp_91533))}); Value x_91539 = ({ const Value t202241 = x02_91537; ({ const Value t202242[] = {Value(function(w15274, "", 2, {Value(cr_91534), y02_91538, Value(sr_91535)}, 2))}; invoke(t202241, NM(16), SITE(134481), t202242, uint32_t(1)); }); }); Value y_91540 = ({ const Value t202243 = y02_91538; ({ const Value t202244[] = {Value(function(w15275, "", 2, {Value(cr_91534), x02_91537, Value(sr_91535)}, 2))}; invoke(t202243, NM(16), SITE(134482), t202244, uint32_t(1)); }); });
return ({ const Value t202245[] = {({ Arr* t202246 = array(12); spread(t202246, x_91539); t202246->push(Value(0.0)); spread(t202246, y_91540); t202246->push(Value(0.0)); t202246->push(Value((-num(element(f3_91536, 0.0))))); t202246->push(Value((-num(element(f3_91536, 1.0))))); t202246->push(Value((-num(element(f3_91536, 2.0))))); t202246->push(Value(0.0)); t202246->push(Value(0.0)); t202246->push(Value(0.0)); t202246->push(Value(0.0)); t202246->push(Value(1.0)); Value{t202246}; })}; construct(global(NM(540), SITE(134483)), t202245, uint32_t(1)); });
}
// put4 119983
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value o_91660 = c[0]; 
return ({ const Value t202432 = global(NM(51), SITE(134534)); ({ const Value t202433[] = {G.KINDS8_4051, o_91660}; invoke(t202432, NM(454), SITE(134535), t202433, uint32_t(2)); }); });
}
// back 120107
Value w15310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91673 = c[0]; 
(void)({ const Value t202513[] = {P15_91673, TX(9018)}; call(G.line5_4048, undefined, t202513, uint32_t(2)); });
(void)({ const Value t202514 = P15_91673; ({ const Value t202515[] = {({ const Value t202516[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_4027, undefined, t202516, uint32_t(5)); }), TX(356), Value(0.75)}; invoke(t202514, NM(202), SITE(134560), t202515, uint32_t(3)); }); });
(void)({ const Value t202517 = P15_91673; ({ const Value t202518[] = {({ const Value t202519[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_4027, undefined, t202519, uint32_t(5)); }), TX(2581)}; invoke(t202517, NM(202), SITE(134561), t202518, uint32_t(2)); }); });
(void)({ const Value t202520 = P15_91673; ({ const Value t202521[] = {({ const Value t202522[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx2_4025, undefined, t202522, uint32_t(5)); }), TX(8997)}; invoke(t202520, NM(127), SITE(134562), t202521, uint32_t(2)); }); });
(void)({ const Value t202523[] = {P15_91673, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(9019), Value(true), Value(2.4), TX(8997)}; call(G.lam_7252, undefined, t202523, uint32_t(6)); });
(void)({ const Value t202524 = P15_91673; ({ const Value t202525[] = {TX(362), ({ const Value t202526[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx2_4025, undefined, t202526, uint32_t(5)); })}; invoke(t202524, NM(287), SITE(134563), t202525, uint32_t(2)); }); });
(void)({ const Value t202527 = P15_91673; ({ const Value t202528[] = {({ const Value t202529[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx2_4025, undefined, t202529, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t202527, NM(202), SITE(134564), t202528, uint32_t(3)); }); });
return undefined;
}
// over 120166
Value w15314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91679 = c[0]; 
(void)({ const Value t202576 = P15_91679; ({ const Value t202577[] = {({ const Value t202578[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx2_4025, undefined, t202578, uint32_t(5)); }), TX(2581)}; invoke(t202576, NM(127), SITE(134577), t202577, uint32_t(2)); }); });
return undefined;
}
// one6 120517
Value w15345(const Call& c) { (void)c;     Value P15_91739 = c[0]; Value d_91740 = c[1]; Value y02_91741 = c[2]; Value y12_91742 = c[3]; Value t202910 = c[4]; if (t202910.undef()) t202910 = Value(1.4); Value f3_91743 = t202910; 
return f4901(P15_91739, d_91740, y02_91741, y12_91742, f3_91743);
}
// TR 121951
Value w15446(const Call& c) { Globals& G = *now_; (void)c;     Value t204518 = c[0]; if (t204518.undef()) t204518 = Value(127.5); Value x_91982 = t204518; Value t204519 = c[1]; if (t204519.undef()) t204519 = Value(400.0); Value h4_91983 = t204519; Value t204520 = c[2]; if (t204520.undef()) t204520 = Value(118.0); Value y_91984 = t204520; Value t204521 = c[3]; if (t204521.undef()) t204521 = Value(3.0); Value r_91985 = t204521; 
return ({ const Value t204522[] = {listed({Value((num(x_91982) - 2.0)), y_91984}), listed({x_91982, add(y_91984, Value(2.0)), Value(2.0)}), listed({x_91982, Value((num(h4_91983) - 2.0)), r_91985}), listed({Value((num(x_91982) - 4.0)), h4_91983, r_91985}), listed({Value(0.0), h4_91983})}; call(G.sec_4028, undefined, t204522, uint32_t(5)); });
}
// LOG 121969
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91988 = c[0]; Value x_91989 = c[1]; Value y_91990 = c[2]; Value r_91991 = c[3]; Value i_91992 = c[4]; 
Value c2_91993 = ({ Value t204525 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t204525, Jmod(num(i_91992), 3.0)); });
(void)({ const Value t204526 = P15_91988; ({ const Value t204527[] = {({ const Value t204528[] = {x_91989, y_91990, r_91991}; call(G.ov2_4026, undefined, t204528, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t204526, NM(202), SITE(135131), t204527, uint32_t(2)); }); });
(void)({ const Value t204529 = P15_91988; ({ const Value t204530[] = {({ const Value t204531[] = {x_91989, y_91990, Value((num(r_91991) * 0.86))}; call(G.ov2_4026, undefined, t204531, uint32_t(3)); }), c2_91993}; invoke(t204529, NM(202), SITE(135132), t204530, uint32_t(2)); }); });
for (Walk t204532(listed({Value(0.64), Value(0.42), Value(0.22)})); t204532.next();) { Value q2_91994 = t204532.now();
(void)({ const Value t204533 = P15_91988; ({ const Value t204534[] = {({ const Value t204535[] = {add(x_91989, Value((num(r_91991) * 0.06))), Value((num(y_91990) - (num(r_91991) * 0.05))), Value((num(r_91991) * num(q2_91994)))}; call(G.ov2_4026, undefined, t204535, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t204533, NM(204), SITE(135133), t204534, uint32_t(4)); }); });
}
(void)({ const Value t204536 = P15_91988; ({ const Value t204537[] = {glue({TX(260), ({ const Value t204538[] = {x_91989}; call(G.N4_4022, undefined, t204538, uint32_t(1)); }), TX(1), ({ const Value t204539[] = {y_91990}; call(G.N4_4022, undefined, t204539, uint32_t(1)); }), TX(241), ({ const Value t204540[] = {add(x_91989, Value(({ double t204541 = (num(r_91991) * 0.7); (t204541 * std::cos((num(i_91992) * 2.1))); })))}; call(G.N4_4022, undefined, t204540, uint32_t(1)); }), TX(1), ({ const Value t204542[] = {add(y_91990, Value(({ double t204543 = (num(r_91991) * 0.7); (t204543 * std::sin((num(i_91992) * 2.1))); })))}; call(G.N4_4022, undefined, t204542, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t204536, NM(204), SITE(135134), t204537, uint32_t(4)); }); });
(void)({ const Value t204544 = P15_91988; ({ const Value t204545[] = {({ const Value t204546[] = {x_91989, y_91990, r_91991}; call(G.ov2_4026, undefined, t204546, uint32_t(3)); }), Value((num(y_91990) - num(r_91991))), add(y_91990, r_91991), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)})})}; invoke(t204544, NM(266), SITE(135135), t204545, uint32_t(4)); }); });
return undefined;
}
// back 122069
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92011 = c[0]; 
(void)({ const Value t204636 = P15_92011; ({ const Value t204637[] = {({ const Value t204638[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx2_4025, undefined, t204638, uint32_t(4)); }), Value(1.0), TX(242), Value(0.6)}; invoke(t204636, NM(204), SITE(135163), t204637, uint32_t(4)); }); });
{ double y_92012 = 158.0;
for (; (y_92012 < 372.0); (void)(y_92012 = (y_92012 + 34.0))) {
(void)({ const Value t204640 = P15_92011; ({ const Value t204641[] = {({ const Value t204642[] = {Value(9.0), Value(y_92012), Value(107.0), Value((y_92012 + 18.0)), Value(2.0)}; call(G.bx2_4025, undefined, t204642, uint32_t(5)); }), TX(242), Value(0.16)}; invoke(t204640, NM(127), SITE(135164), t204641, uint32_t(3)); }); });
(void)({ const Value t204643 = P15_92011; ({ const Value t204644[] = {glue({TX(9151), Value((y_92012 + 18.0)), TX(2614), Value((y_92012 + 18.0))}), Value(0.8), TX(289), Value(0.5)}; invoke(t204643, NM(570), SITE(135165), t204644, uint32_t(4)); }); });
} }
(void)f4932(P15_92011, 113.0, 143.0, 385.0, made(SHAPE(2127), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t204645(listed({Value(135.0), Value(383.0)})); t204645.next();) { Value y_92013 = t204645.now();
{
(void)({ const Value t204646 = P15_92011; ({ const Value t204647[] = {({ const Value t204648[] = {Value(110.0), y_92013, Value(122.0), add(y_92013, Value(12.0)), Value(1.0)}; call(G.bx2_4025, undefined, t204648, uint32_t(5)); }), TX(356)}; invoke(t204646, NM(127), SITE(135166), t204647, uint32_t(2)); }); });
(void)({ const Value t204649 = P15_92011; ({ const Value t204650[] = {({ const Value t204651[] = {Value(116.0), add(y_92013, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov2_4026, undefined, t204651, uint32_t(4)); }), TX(242)}; invoke(t204649, NM(127), SITE(135167), t204650, uint32_t(2)); }); });
}
}
(void)({ const Value t204652 = P15_92011; ({ const Value t204653[] = {({ const Value t204654[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx2_4025, undefined, t204654, uint32_t(5)); }), TX(263), Value(0.5)}; invoke(t204652, NM(202), SITE(135168), t204653, uint32_t(3)); }); });
(void)({ const Value t204655 = P15_92011; ({ const Value t204656[] = {({ const Value t204657[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx2_4025, undefined, t204657, uint32_t(5)); }), TX(263), Value(0.4)}; invoke(t204655, NM(202), SITE(135169), t204656, uint32_t(3)); }); });
(void)f4933(P15_92011, 132.0, undefined);
(void)({ const Value t204658[] = {P15_92011, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_4102, undefined, t204658, uint32_t(4)); });
return undefined;
}
// rear 123579
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92316 = c[0]; 
(void)({ const Value t206281 = P15_92316; ({ const Value t206282[] = {TX(9251), Value(2.4), TX(2581), Value(1.0)}; invoke(t206281, NM(204), SITE(135718), t206282, uint32_t(4)); }); });
if (truthy(get(get(P15_92316, NM(143), SITE(135719)), NM(720), SITE(135720)))) {
(void)({ const Value t206283 = P15_92316; ({ const Value t206284[] = {TX(9252), Value(3.0), TX(2632), Value(1.0)}; invoke(t206283, NM(204), SITE(135721), t206284, uint32_t(4)); }); });
}
(void)({ const Value t206285[] = {P15_92316, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4125, undefined, t206285, uint32_t(4)); });
(void)({ const Value t206286 = P15_92316; ({ const Value t206287[] = {TX(9253), Value(1.8), TX(2632), Value(1.0)}; invoke(t206286, NM(570), SITE(135722), t206287, uint32_t(4)); }); });
(void)({ const Value t206288 = P15_92316; ({ const Value t206289[] = {({ const Value t206290[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx2_4025, undefined, t206290, uint32_t(5)); }), TX(2602)}; invoke(t206288, NM(127), SITE(135723), t206289, uint32_t(2)); }); });
Value sk_92317 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t206291 = P15_92316; ({ const Value t206292[] = {({ const Value t206293[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx2_4025, undefined, t206293, uint32_t(5)); }), TX(2581)}; invoke(t206291, NM(202), SITE(135724), t206292, uint32_t(2)); }); });
(void)({ const Value t206294 = P15_92316; ({ const Value t206295[] = {({ const Value t206296[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx2_4025, undefined, t206296, uint32_t(5)); }), TX(2581)}; invoke(t206294, NM(202), SITE(135725), t206295, uint32_t(2)); }); });
if (!truthy(({ const Value t206297 = P15_92316; invoke(t206297, NM(161), SITE(135726), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t206298 = P15_92316; ({ const Value t206299[] = {TX(9254), Value(10.4), sk_92317, Value(1.0)}; invoke(t206298, NM(204), SITE(135727), t206299, uint32_t(4)); }); });
(void)({ const Value t206300 = P15_92316; ({ const Value t206301[] = {TX(9255), Value(10.4), sk_92317, Value(1.0)}; invoke(t206300, NM(204), SITE(135728), t206301, uint32_t(4)); }); });
(void)({ const Value t206302 = P15_92316; ({ const Value t206303[] = {TX(9256), Value(3.0), TX(242), Value(0.16)}; invoke(t206302, NM(204), SITE(135729), t206303, uint32_t(4)); }); });
(void)({ const Value t206304 = P15_92316; ({ const Value t206305[] = {TX(9257), Value(3.0), TX(242), Value(0.16)}; invoke(t206304, NM(204), SITE(135730), t206305, uint32_t(4)); }); });
(void)({ const Value t206306 = P15_92316; ({ const Value t206307[] = {({ const Value t206308[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx2_4025, undefined, t206308, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206306, NM(202), SITE(135731), t206307, uint32_t(2)); }); });
(void)({ const Value t206309 = P15_92316; ({ const Value t206310[] = {({ const Value t206311[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx2_4025, undefined, t206311, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206309, NM(202), SITE(135732), t206310, uint32_t(2)); }); });
Value h4_92318 = ({ const Value t206312[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_4024, undefined, t206312, uint32_t(4)); });
(void)({ const Value t206313 = P15_92316; ({ const Value t206314[] = {h4_92318, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t206313, NM(202), SITE(135733), t206314, uint32_t(2)); }); });
(void)({ const Value t206315 = P15_92316; ({ const Value t206316[] = {TX(9258), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206315, NM(570), SITE(135734), t206316, uint32_t(4)); }); });
}
}
(void)({ const Value t206317 = P15_92316; ({ const Value t206318[] = {({ const Value t206319[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx2_4025, undefined, t206319, uint32_t(5)); }), TX(2581)}; invoke(t206317, NM(202), SITE(135735), t206318, uint32_t(2)); }); });
(void)({ const Value t206320[] = {P15_92316, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(387), Value(7.6), sk_92317}; call(G.arm_4130, undefined, t206320, uint32_t(7)); });
(void)({ const Value t206321[] = {P15_92316, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(387)}; call(G.trunk2_4131, undefined, t206321, uint32_t(6)); });
if (!truthy(get(get(P15_92316, NM(143), SITE(135736)), NM(720), SITE(135737)))) {
{
(void)({ const Value t206322 = P15_92316; ({ const Value t206323[] = {({ const Value t206324[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx2_4025, undefined, t206324, uint32_t(5)); }), TX(242), Value(0.16)}; invoke(t206322, NM(202), SITE(135738), t206323, uint32_t(3)); }); });
(void)({ const Value t206325 = P15_92316; ({ const Value t206326[] = {TX(9259), Value(0.6), TX(242), Value(0.4)}; invoke(t206325, NM(204), SITE(135739), t206326, uint32_t(4)); }); });
}
}
(void)({ const Value t206327 = P15_92316; ({ const Value t206328[] = {TX(362), ({ const Value t206329[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx2_4025, undefined, t206329, uint32_t(5)); })}; invoke(t206327, NM(287), SITE(135740), t206328, uint32_t(2)); }); });
if (!truthy(get(get(P15_92316, NM(143), SITE(135741)), NM(720), SITE(135742)))) {
(void)({ const Value t206330 = P15_92316; ({ const Value t206331[] = {({ const Value t206332[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx2_4025, undefined, t206332, uint32_t(5)); }), sk_92317}; invoke(t206330, NM(202), SITE(135743), t206331, uint32_t(2)); }); });
}
(void)f4956(P15_92316, 157.0, 0.0);
return undefined;
}
// h4 126956
double f15754(double j_93157, double k3_93155, double k2_93154, Value p_93138, Value k_93153, Value A3_93145, Value q2_93139, Value B13_93146) { 
return ({ double t212109 = ({ double t212108 = ({ double t212107 = ((((2.0 * k3_93155) - (3.0 * k2_93154)) + 1.0) * num(element(p_93138, j_93157))); (t212107 + ({ Value t212106 = add(Value((k3_93155 - (2.0 * k2_93154))), k_93153); (num(t212106) * num(element(A3_93145, j_93157))); })); }); (t212108 + (((3.0 * k2_93154) - (2.0 * k3_93155)) * num(element(q2_93139, j_93157)))); }); (t212109 + ((k3_93155 - k2_93154) * num(element(B13_93146, j_93157)))); });
}
// rear 128439
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93485 = c[0]; 
Value st4_93486 = ({ const Value t215198[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_4186, undefined, t215198, uint32_t(4)); });
(void)({ const Value t215199 = P15_93485; ({ const Value t215200[] = {st4_93486, TX(363)}; invoke(t215199, NM(127), SITE(138747), t215200, uint32_t(2)); }); });
(void)({ const Value t215201 = P15_93485; ({ const Value t215202[] = {({ const Value t215203[] = {TX(10831)}; call(G.shut_4183, undefined, t215203, uint32_t(1)); }), TX(363)}; invoke(t215201, NM(127), SITE(138748), t215202, uint32_t(2)); }); });
(void)({ const Value t215204[] = {P15_93485, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_4205, undefined, t215204, uint32_t(5)); });
(void)({ const Value t215205 = P15_93485; ({ const Value t215206[] = {({ const Value t215207[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov3_4185, undefined, t215207, uint32_t(4)); }), TX(242)}; invoke(t215205, NM(127), SITE(138749), t215206, uint32_t(2)); }); });
(void)({ const Value t215208 = P15_93485; ({ const Value t215209[] = {({ const Value t215210[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov3_4185, undefined, t215210, uint32_t(4)); }), Value(0.8), TX(2602), Value(0.9)}; invoke(t215208, NM(570), SITE(138750), t215209, uint32_t(4)); }); });
(void)({ const Value t215211 = P15_93485; ({ const Value t215212[] = {TX(10832), Value(1.8), TX(363), Value(1.0)}; invoke(t215211, NM(570), SITE(138751), t215212, uint32_t(4)); }); });
(void)({ const Value t215213 = P15_93485; ({ const Value t215214[] = {TX(10833), Value(1.8), TX(363), Value(1.0)}; invoke(t215213, NM(570), SITE(138752), t215214, uint32_t(4)); }); });
(void)({ const Value t215215 = P15_93485; ({ const Value t215216[] = {({ const Value t215217[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4186, undefined, t215217, uint32_t(5)); }), TX(363)}; invoke(t215215, NM(127), SITE(138753), t215216, uint32_t(2)); }); });
(void)({ const Value t215218 = P15_93485; ({ const Value t215219[] = {({ const Value t215220[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_4186, undefined, t215220, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t215218, NM(1869), SITE(138754), t215219, uint32_t(4)); }); });
(void)({ const Value t215221 = P15_93485; ({ const Value t215222[] = {({ const Value t215223[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4186, undefined, t215223, uint32_t(5)); }), Value(0.6), TX(242), Value(0.6)}; invoke(t215221, NM(570), SITE(138755), t215222, uint32_t(4)); }); });
(void)({ const Value t215224 = P15_93485; ({ const Value t215225[] = {({ const Value t215226[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_4186, undefined, t215226, uint32_t(4)); }), TX(242)}; invoke(t215224, NM(202), SITE(138756), t215225, uint32_t(2)); }); });
(void)({ const Value t215227 = P15_93485; ({ const Value t215228[] = {({ const Value t215229[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_4186, undefined, t215229, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t215227, NM(202), SITE(138757), t215228, uint32_t(2)); }); });
(void)({ const Value t215230 = P15_93485; ({ const Value t215231[] = {({ const Value t215232[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov3_4185, undefined, t215232, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t215230, NM(266), SITE(138758), t215231, uint32_t(4)); }); });
(void)({ const Value t215233 = P15_93485; ({ const Value t215234[] = {({ const Value t215235[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov3_4185, undefined, t215235, uint32_t(3)); }), Value(0.6), TX(242), Value(0.8)}; invoke(t215233, NM(204), SITE(138759), t215234, uint32_t(4)); }); });
(void)({ const Value t215236 = P15_93485; ({ const Value t215237[] = {({ const Value t215238[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov3_4185, undefined, t215238, uint32_t(3)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t215236, NM(204), SITE(138760), t215237, uint32_t(4)); }); });
(void)({ const Value t215239 = P15_93485; ({ const Value t215240[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t215239, NM(719), SITE(138761), t215240, uint32_t(3)); }); });
(void)({ const Value t215241 = P15_93485; ({ const Value t215242[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t215241, NM(719), SITE(138762), t215242, uint32_t(3)); }); });
Value b_93487 = ({ const Value t215243[] = {G.E15_4228}; call(G.half2_4181, undefined, t215243, uint32_t(1)); });
(void)({ const Value t215244 = P15_93485; ({ const Value t215245[] = {b_93487}; invoke(t215244, NM(202), SITE(138763), t215245, uint32_t(1)); }); });
(void)({ const Value t215246 = P15_93485; ({ const Value t215247[] = {b_93487, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1850), Value(0.65)}), listed({Value(0.12), TX(1850), Value(0.2)}), listed({Value(0.5), TX(387), Value(0.0)}), listed({Value(0.85), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t215246, NM(266), SITE(138764), t215247, uint32_t(4)); }); });
(void)({ const Value t215248 = P15_93485; ({ const Value t215249[] = {b_93487, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1850), Value(0.72)}), listed({Value(0.05), TX(1850), Value(0.3)}), listed({Value(0.11), TX(1850), Value(0.0)}), listed({Value(0.89), TX(1850), Value(0.0)}), listed({Value(0.95), TX(1850), Value(0.3)}), listed({Value(1.0), TX(1850), Value(0.72)})})}; invoke(t215248, NM(1868), SITE(138765), t215249, uint32_t(4)); }); });
(void)({ const Value t215250 = P15_93485; ({ const Value t215251[] = {b_93487, Value(0.9), TX(2576), Value(0.75)}; invoke(t215250, NM(204), SITE(138766), t215251, uint32_t(4)); }); });
(void)({ const Value t215252 = P15_93485; ({ const Value t215253[] = {({ const Value t215254[] = {TX(10834)}; call(G.arch2_4182, undefined, t215254, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t215252, NM(204), SITE(138767), t215253, uint32_t(4)); }); });
(void)({ const Value t215255 = P15_93485; ({ const Value t215256[] = {({ const Value t215257[] = {TX(10835)}; call(G.run4_4184, undefined, t215257, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.45)}; invoke(t215255, NM(570), SITE(138768), t215256, uint32_t(4)); }); });
{ double x_93490 = 6.0;
for (; (x_93490 < 102.0); (void)(x_93490 = (x_93490 + 9.6))) {
(void)({ const Value t215259 = P15_93485; ({ const Value t215260[] = {glue({TX(260), ({ const Value t215261[] = {Value(x_93490)}; call(G.R_4177, undefined, t215261, uint32_t(1)); }), TX(10836)}), Value(1.0), TX(2576), Value(0.4)}; invoke(t215259, NM(570), SITE(138769), t215260, uint32_t(4)); }); });
} }
Value d_93488 = ({ const Value t215262[] = {TX(10837)}; call(G.half2_4181, undefined, t215262, uint32_t(1)); });
(void)({ const Value t215263 = P15_93485; ({ const Value t215264[] = {d_93488, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215263, NM(202), SITE(138770), t215264, uint32_t(2)); }); });
(void)({ const Value t215265 = P15_93485; ({ const Value t215266[] = {d_93488, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t215265, NM(266), SITE(138771), t215266, uint32_t(4)); }); });
(void)({ const Value t215267 = P15_93485; ({ const Value t215268[] = {({ const Value t215269[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4186, undefined, t215269, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t215267, NM(202), SITE(138772), t215268, uint32_t(2)); }); });
(void)({ const Value t215270 = P15_93485; ({ const Value t215271[] = {({ const Value t215272[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4186, undefined, t215272, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t215270, NM(266), SITE(138773), t215271, uint32_t(4)); }); });
(void)({ const Value t215273 = P15_93485; ({ const Value t215274[] = {({ const Value t215275[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4186, undefined, t215275, uint32_t(5)); }), Value(0.6), TX(242), Value(0.7)}; invoke(t215273, NM(204), SITE(138774), t215274, uint32_t(4)); }); });
(void)({ const Value t215276 = P15_93485; ({ const Value t215277[] = {TX(10838), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t215276, NM(570), SITE(138775), t215277, uint32_t(4)); }); });
Value f3_93489 = ({ const Value t215278[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_4186, undefined, t215278, uint32_t(5)); });
(void)({ const Value t215279 = P15_93485; ({ const Value t215280[] = {f3_93489, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215279, NM(127), SITE(138776), t215280, uint32_t(2)); }); });
(void)({ const Value t215281 = P15_93485; ({ const Value t215282[] = {f3_93489, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t215281, NM(1869), SITE(138777), t215282, uint32_t(4)); }); });
(void)({ const Value t215283 = P15_93485; ({ const Value t215284[] = {f3_93489, Value(0.6), TX(242), Value(0.8)}; invoke(t215283, NM(570), SITE(138778), t215284, uint32_t(4)); }); });
(void)({ const Value t215285 = P15_93485; ({ const Value t215286[] = {({ const Value t215287[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4186, undefined, t215287, uint32_t(5)); }), TX(2602)}; invoke(t215285, NM(127), SITE(138779), t215286, uint32_t(2)); }); });
(void)({ const Value t215288 = P15_93485; ({ const Value t215289[] = {({ const Value t215290[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4186, undefined, t215290, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215288, NM(1869), SITE(138780), t215289, uint32_t(4)); }); });
(void)({ const Value t215291 = P15_93485; ({ const Value t215292[] = {({ const Value t215293[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_4186, undefined, t215293, uint32_t(5)); }), TX(242)}; invoke(t215291, NM(127), SITE(138781), t215292, uint32_t(2)); }); });
(void)({ const Value t215294 = P15_93485; ({ const Value t215295[] = {TX(2595), ({ const Value t215296[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov3_4185, undefined, t215296, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t215294, NM(287), SITE(138782), t215295, uint32_t(3)); }); });
(void)({ const Value t215297 = P15_93485; ({ const Value t215298[] = {TX(1937), ({ const Value t215299[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov3_4185, undefined, t215299, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t215297, NM(287), SITE(138783), t215298, uint32_t(3)); }); });
(void)({ const Value t215300[] = {P15_93485, ({ const Value t215301[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov3_4185, undefined, t215301, uint32_t(3)); })}; call(G.redTurn_4203, undefined, t215300, uint32_t(2)); });
(void)({ const Value t215302 = P15_93485; ({ const Value t215303[] = {TX(47), ({ const Value t215304[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov3_4185, undefined, t215304, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t215302, NM(287), SITE(138784), t215303, uint32_t(3)); }); });
(void)({ const Value t215305 = P15_93485; ({ const Value t215306[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t215305, NM(631), SITE(138785), t215306, uint32_t(4)); }); });
return undefined;
}
// dash 128607
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93515 = c[0]; 
(void)({ const Value t215567 = P15_93515; ({ const Value t215568[] = {({ const Value t215569[] = {TX(10875)}; call(G.shut_4183, undefined, t215569, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215567, NM(202), SITE(138877), t215568, uint32_t(2)); }); });
(void)({ const Value t215570 = P15_93515; ({ const Value t215571[] = {TX(10876), Value(0.4), TX(2603), Value(0.5)}; invoke(t215570, NM(204), SITE(138878), t215571, uint32_t(4)); }); });
(void)({ const Value t215572 = P15_93515; ({ const Value t215573[] = {({ const Value t215574[] = {TX(10877)}; call(G.shut_4183, undefined, t215574, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t215572, NM(266), SITE(138879), t215573, uint32_t(4)); }); });

(void)f15824(({ const Value t215575[] = {TX(10878)}; call(G.shut_4183, undefined, t215575, uint32_t(1)); }), (-46.0), (-16.0), P15_93515);
(void)f15824(({ const Value t215576[] = {TX(10879)}; call(G.shut_4183, undefined, t215576, uint32_t(1)); }), (-60.0), (-23.0), P15_93515);
for (Walk t215577(listed({listed({TX(10880), Value(0.0)}), listed({TX(10881), Value(0.0)}), listed({TX(10882), Value(0.0)}), listed({TX(10883), Value(0.0)}), listed({TX(10884), Value(0.0)})})); t215577.next();) { const Value t215578 = listOf(t215577.now()); Value d_93521 = element(t215578, 0.0); Value y_93522 = element(t215578, 1.0);
(void)({ const Value t215579 = P15_93515; ({ const Value t215580[] = {d_93521, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t215579, NM(204), SITE(138880), t215580, uint32_t(4)); }); });
}

(void)f15825(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_93515);
(void)f15825(Value(12.6), (-27.2), 10.2, Value(200.0), P15_93515);
(void)f15825(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_93515);
(void)f15825(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_93515);
(void)f15825(Value(27.0), (-22.8), 3.8, Value(110.0), P15_93515);
(void)f15825(Value(27.0), (-31.6), 3.8, Value(70.0), P15_93515);
for (Walk t215581(listed({Value(42.4), Value(52.0), Value(61.6)})); t215581.next();) { Value x_93527 = t215581.now();
(void)f15825(x_93527, (-31.0), 4.4, undefined, P15_93515);
}
{ double x_93528 = 40.0;
for (; (x_93528 < 68.0); (void)(x_93528 = (x_93528 + 4.0))) {
{
(void)({ const Value t215583 = P15_93515; ({ const Value t215584[] = {glue({TX(260), Value(x_93528), TX(10885)}), Value(1.2), TX(363), Value(1.0)}; invoke(t215583, NM(204), SITE(138881), t215584, uint32_t(4)); }); });
(void)({ const Value t215585 = P15_93515; ({ const Value t215586[] = {({ const Value t215587[] = {Value(x_93528), Value((-46.4)), Value(1.0)}; call(G.ov3_4185, undefined, t215587, uint32_t(3)); }), TX(363)}; invoke(t215585, NM(202), SITE(138882), t215586, uint32_t(2)); }); });
}
} }
(void)({ const Value t215588 = P15_93515; ({ const Value t215589[] = {({ const Value t215590[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov3_4185, undefined, t215590, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t215588, NM(202), SITE(138883), t215589, uint32_t(2)); }); });
(void)({ const Value t215591 = P15_93515; ({ const Value t215592[] = {({ const Value t215593[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov3_4185, undefined, t215593, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t215591, NM(202), SITE(138884), t215592, uint32_t(2)); }); });
(void)({ const Value t215594[] = {P15_93515, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_4194, undefined, t215594, uint32_t(7)); });
(void)({ const Value t215595[] = {P15_93515, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_4194, undefined, t215595, uint32_t(7)); });
return undefined;
}
// mirror8 130920
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94135 = c[0]; Value x_94136 = c[1]; Value y_94137 = c[2]; Value t219513 = c[3]; if (t219513.undef()) t219513 = Value(25.0); Value w_94138 = t219513; Value t219514 = c[4]; if (t219514.undef()) t219514 = Value(6.4); Value h4_94139 = t219514; 
(void)(y_94137 = add(y_94137, Value(7.0)));
(void)({ const Value t219515 = P15_94135; ({ const Value t219516[] = {({ const Value t219517[] = {x_94136, y_94137, w_94138, h4_94139, Value(2.4)}; call(G.rr_4266, undefined, t219517, uint32_t(5)); }), TX(242)}; invoke(t219515, NM(202), SITE(140377), t219516, uint32_t(2)); }); });
(void)({ const Value t219518 = P15_94135; ({ const Value t219519[] = {({ const Value t219520[] = {add(x_94136, Value(1.0)), add(y_94137, Value(1.0)), Value((num(w_94138) - 2.0)), Value((num(h4_94139) - 2.0)), Value(1.8)}; call(G.rr_4266, undefined, t219520, uint32_t(5)); }), y_94137, add(y_94137, h4_94139), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t219518, NM(266), SITE(140378), t219519, uint32_t(4)); }); });
(void)({ const Value t219521 = P15_94135; ({ const Value t219522[] = {glue({TX(260), Value((num(add(x_94136, Value((num(w_94138) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_94137, h4_94139)) - 0.5)), TX(11672)}), TX(242)}; invoke(t219521, NM(202), SITE(140379), t219522, uint32_t(2)); }); });
return undefined;
}
// dark4 132614
Value w16003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94498 = c[0]; Value list5_94499 = c[1]; 
for (Walk t222448(list5_94499); t222448.next();) { const Value t222449 = listOf(t222448.now()); Value x_94500 = element(t222449, 1.0); Value y_94501 = element(t222449, 2.0); Value w_94502 = element(t222449, 3.0); Value h4_94503 = element(t222449, 4.0); Value c2_94504 = element(t222449, 5.0);
{
Value d_94505 = ({ const Value t222450[] = {x_94500, y_94501, w_94502, h4_94503}; call(G.form_4296, undefined, t222450, uint32_t(4)); });
(void)({ const Value t222451 = P15_94498; ({ const Value t222452[] = {d_94505, element(G.GLASS10_4294, c2_94504)}; invoke(t222451, NM(202), SITE(141518), t222452, uint32_t(2)); }); });
(void)({ const Value t222453 = P15_94498; ({ const Value t222454[] = {d_94505, Value((num(y_94501) - (num(h4_94503) / 2.0))), add(y_94501, Value((num(h4_94503) / 2.0))), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.55), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.13)})})}; invoke(t222453, NM(266), SITE(141519), t222454, uint32_t(4)); }); });
(void)({ const Value t222455 = P15_94498; ({ const Value t222456[] = {d_94505, Value(0.16), TX(242), Value(0.9)}; invoke(t222455, NM(204), SITE(141520), t222456, uint32_t(4)); }); });
}
}
return undefined;
}
// scales 132697
Value w16010(const Call& c) { (void)c;     Value P15_94547 = c[0]; Value d_94548 = c[1]; Value x02_94549 = c[2]; Value x12_94550 = c[3]; Value y02_94551 = c[4]; Value y12_94552 = c[5]; Value w_94553 = c[6]; Value h4_94554 = c[7]; Value col_94555 = c[8]; Value t222501 = c[9]; if (t222501.undef()) t222501 = Value(0.8); Value a2_94556 = t222501; 
Value c2_94557 = get(P15_94547, NM(160), SITE(141536));
(void)({ const Value t222502 = c2_94557; invoke(t222502, NM(35), SITE(141537), nullptr, uint32_t(0)); });
(void)({ const Value t222503 = c2_94557; ({ const Value t222504[] = {({ const Value t222505[] = {d_94548}; construct(global(NM(397), SITE(141538)), t222505, uint32_t(1)); })}; invoke(t222503, NM(317), SITE(141539), t222504, uint32_t(1)); }); });
{ Value y_94558 = y02_94551; double i_94559 = 0.0;
for (; less(y_94558, y12_94552, 0); (void)(y_94558 = add(y_94558, h4_94554)), (i_94559 = (i_94559 + 1.0))) {
{ Value x_94560 = Value((num(x02_94549) - ((Jmod(i_94559, 2.0) * num(w_94553)) / 2.0)));
for (; less(x_94560, x12_94550, 0); (void)(x_94560 = add(x_94560, w_94553))) {
(void)({ const Value t222508 = P15_94547; ({ const Value t222509[] = {glue({TX(260), x_94560, TX(1), ({ Value t222510 = y_94558; add(t222510, Value((num(h4_94554) * 0.5))); }), TX(261), ({ Value t222511 = x_94560; add(t222511, Value((num(w_94553) * 0.5))); }), TX(1), Value(({ Value t222512 = y_94558; (num(t222512) - (num(h4_94554) * 0.55)); })), TX(231), add(x_94560, w_94553), TX(1), ({ Value t222513 = y_94558; add(t222513, Value((num(h4_94554) * 0.5))); })}), Value(0.55), col_94555, a2_94556}; invoke(t222508, NM(204), SITE(141540), t222509, uint32_t(4)); }); });
} }
} }
(void)({ const Value t222514 = c2_94557; invoke(t222514, NM(40), SITE(141541), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 133630
Value f16041(double y02_94807, double y12_94808) { 
Value d_94809 = glue({TX(260), ({ const Value t224197 = f16040(y02_94807, 0.0); ({ const Value t224198[] = {Value(1.0)}; invoke(t224197, NM(195), SITE(142208), t224198, uint32_t(1)); }); }), TX(1), Value(y02_94807)});
{ double y_94810 = y02_94807;
for (; (y_94810 <= (y12_94808 + 0.01)); (void)(y_94810 = (y_94810 + ((y12_94808 - y02_94807) / 4.0)))) {
(void)(d_94809 = ({ Value t224204 = d_94809; add(t224204, glue({TX(241), ({ const Value t224200 = f16040(y_94810, 1.0); ({ const Value t224201[] = {Value(1.0)}; invoke(t224200, NM(195), SITE(142209), t224201, uint32_t(1)); }); }), TX(1), ({ const Value t224202 = Value(y_94810); ({ const Value t224203[] = {Value(1.0)}; invoke(t224202, NM(195), SITE(142210), t224203, uint32_t(1)); }); })})); }));
} }
{ double y_94811 = y12_94808;
for (; (y_94811 >= (y02_94807 - 0.01)); (void)(y_94811 = (y_94811 - ((y12_94808 - y02_94807) / 4.0)))) {
(void)(d_94809 = ({ Value t224210 = d_94809; add(t224210, glue({TX(241), ({ const Value t224206 = f16040(y_94811, 0.0); ({ const Value t224207[] = {Value(1.0)}; invoke(t224206, NM(195), SITE(142211), t224207, uint32_t(1)); }); }), TX(1), ({ const Value t224208 = Value(y_94811); ({ const Value t224209[] = {Value(1.0)}; invoke(t224208, NM(195), SITE(142212), t224209, uint32_t(1)); }); })})); }));
} }
return add(d_94809, TX(262));
}
// front 133663
Value w16042(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94813 = c[0]; 
Value D10_94814 = ({ const Value t224211[] = {G.F40_4310}; call(G.sym_4232, undefined, t224211, uint32_t(1)); }); Value Q6_94815 = TX(12608);
(void)({ const Value t224212 = P15_94813; ({ const Value t224213[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t224212, NM(719), SITE(142213), t224213, uint32_t(3)); }); });
(void)({ const Value t224214[] = {P15_94813, Value(116.0), Value(13.0), Value(24.0)}; call(G.under9_4238, undefined, t224214, uint32_t(4)); });
(void)({ const Value t224215 = P15_94813; ({ const Value t224216[] = {Q6_94815, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224215, NM(127), SITE(142214), t224216, uint32_t(2)); }); });
(void)({ const Value t224217 = P15_94813; ({ const Value t224218[] = {D10_94814}; invoke(t224217, NM(202), SITE(142215), t224218, uint32_t(1)); }); });
(void)({ const Value t224219[] = {P15_94813, D10_94814, Value(88.0), Value(22.0), Value(141.6)}; call(G.round12_4236, undefined, t224219, uint32_t(5)); });
(void)({ const Value t224220 = P15_94813; ({ const Value t224221[] = {Q6_94815, Value(0.3), TX(2576), Value(0.7)}; invoke(t224220, NM(570), SITE(142216), t224221, uint32_t(4)); }); });
Value W9_94816 = TX(12625);
(void)({ const Value t224222[] = {P15_94813, W9_94816, TX(12626), Value(96.0), Value(134.0)}; call(G.pane7_4239, undefined, t224222, uint32_t(5)); });
(void)({ const Value t224223 = P15_94813; ({ const Value t224224[] = {TX(12627), Value(1.0), TX(242)}; invoke(t224223, NM(204), SITE(142217), t224224, uint32_t(3)); }); });
(void)({ const Value t224225 = P15_94813; ({ const Value t224226[] = {({ const Value t224227[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_4234, undefined, t224227, uint32_t(3)); }), TX(242)}; invoke(t224225, NM(202), SITE(142218), t224226, uint32_t(2)); }); });
(void)({ const Value t224228 = P15_94813; ({ const Value t224229[] = {({ const Value t224230[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_4234, undefined, t224230, uint32_t(3)); }), TX(242)}; invoke(t224228, NM(202), SITE(142219), t224229, uint32_t(2)); }); });
Value N8_94817 = TX(12628);
(void)({ const Value t224231 = P15_94813; ({ const Value t224232[] = {N8_94817, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.5), TX(289), Value(0.24)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t224231, NM(266), SITE(142220), t224232, uint32_t(4)); }); });
(void)({ const Value t224233 = P15_94813; ({ const Value t224234[] = {TX(12629), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(356), Value(0.32)}), listed({Value(0.6), TX(356), Value(0.18)}), listed({Value(1.0), TX(356), Value(0.02)})})}; invoke(t224233, NM(1869), SITE(142221), t224234, uint32_t(4)); }); });
(void)({ const Value t224235 = P15_94813; ({ const Value t224236[] = {TX(12630), Value(0.45), TX(289), Value(0.65)}; invoke(t224235, NM(570), SITE(142222), t224236, uint32_t(4)); }); });
(void)({ const Value t224237 = P15_94813; ({ const Value t224238[] = {TX(12631), Value(0.5), TX(2576), Value(0.8)}; invoke(t224237, NM(570), SITE(142223), t224238, uint32_t(4)); }); });
(void)({ const Value t224239 = P15_94813; ({ const Value t224240[] = {TX(12632), Value(0.45), TX(2576), Value(0.7)}; invoke(t224239, NM(204), SITE(142224), t224240, uint32_t(4)); }); });
(void)({ const Value t224241 = P15_94813; ({ const Value t224242[] = {TX(12633), Value(0.5), TX(2576), Value(0.8)}; invoke(t224241, NM(570), SITE(142225), t224242, uint32_t(4)); }); });
Value G17_94818 = TX(12634);
(void)({ const Value t224243 = P15_94813; ({ const Value t224244[] = {TX(12635), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t224243, NM(266), SITE(142226), t224244, uint32_t(4)); }); });
(void)({ const Value t224245 = P15_94813; ({ const Value t224246[] = {G17_94818, TX(363)}; invoke(t224245, NM(202), SITE(142227), t224246, uint32_t(2)); }); });
(void)({ const Value t224247 = P15_94813; ({ const Value t224248[] = {G17_94818, Value(0.4), TX(2576), Value(0.8)}; invoke(t224247, NM(204), SITE(142228), t224248, uint32_t(4)); }); });
Value V5_94819 = TX(12636);
(void)({ const Value t224249 = P15_94813; ({ const Value t224250[] = {V5_94819, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224249, NM(202), SITE(142229), t224250, uint32_t(2)); }); });
{ double x_94823 = (-26.0);
for (; (x_94823 < 27.0); (void)(x_94823 = (x_94823 + 2.2))) {
(void)({ const Value t224252 = P15_94813; ({ const Value t224253[] = {glue({TX(260), Value((x_94823 * 0.98)), TX(12637), Value((x_94823 * 1.05)), TX(11377)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t224252, NM(204), SITE(142230), t224253, uint32_t(4)); }); });
} }
(void)({ const Value t224254 = P15_94813; ({ const Value t224255[] = {TX(12638), Value(1.7), TX(363)}; invoke(t224254, NM(204), SITE(142231), t224255, uint32_t(3)); }); });
(void)({ const Value t224256 = P15_94813; ({ const Value t224257[] = {({ const Value t224258[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4235, undefined, t224258, uint32_t(5)); }), TX(363)}; invoke(t224256, NM(202), SITE(142232), t224257, uint32_t(2)); }); });
(void)({ const Value t224259 = P15_94813; ({ const Value t224260[] = {({ const Value t224261[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_4235, undefined, t224261, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t224259, NM(202), SITE(142233), t224260, uint32_t(2)); }); });
(void)({ const Value t224262 = P15_94813; ({ const Value t224263[] = {({ const Value t224264[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4235, undefined, t224264, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t224262, NM(204), SITE(142234), t224263, uint32_t(4)); }); });
Value L3_94820 = TX(12639);
(void)({ const Value t224265 = P15_94813; ({ const Value t224266[] = {L3_94820, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t224265, NM(127), SITE(142235), t224266, uint32_t(2)); }); });
(void)({ const Value t224267 = P15_94813; ({ const Value t224268[] = {TX(12640), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t224267, NM(127), SITE(142236), t224268, uint32_t(2)); }); });
(void)({ const Value t224269 = P15_94813; ({ const Value t224270[] = {TX(8999), ({ const Value t224271[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_4235, undefined, t224271, uint32_t(5)); })}; invoke(t224269, NM(287), SITE(142237), t224270, uint32_t(2)); }); });
(void)({ const Value t224272 = P15_94813; ({ const Value t224273[] = {TX(212), ({ const Value t224274[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_4235, undefined, t224274, uint32_t(5)); })}; invoke(t224272, NM(287), SITE(142238), t224273, uint32_t(2)); }); });
(void)({ const Value t224275 = P15_94813; ({ const Value t224276[] = {({ const Value t224277[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_4234, undefined, t224277, uint32_t(3)); }), TX(263), Value(0.6)}; invoke(t224275, NM(127), SITE(142239), t224276, uint32_t(3)); }); });
{ double x_94824 = 36.6;
for (; (x_94824 < 66.0); (void)(x_94824 = (x_94824 + 1.5))) {
(void)({ const Value t224279 = P15_94813; ({ const Value t224280[] = {glue({TX(260), Value(x_94824), TX(12641), Value(x_94824), TX(12642)}), Value(0.18), TX(2603), Value(0.5)}; invoke(t224279, NM(570), SITE(142240), t224280, uint32_t(4)); }); });
} }
(void)({ const Value t224281 = P15_94813; ({ const Value t224282[] = {TX(1937), TX(12643), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t224281, NM(287), SITE(142241), t224282, uint32_t(3)); }); });
(void)({ const Value t224283 = P15_94813; ({ const Value t224284[] = {TX(12644), Value(0.5), TX(242), Value(0.8)}; invoke(t224283, NM(570), SITE(142242), t224284, uint32_t(4)); }); });
(void)({ const Value t224285 = P15_94813; ({ const Value t224286[] = {L3_94820, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t224285, NM(1869), SITE(142243), t224286, uint32_t(4)); }); });
(void)({ const Value t224287 = P15_94813; ({ const Value t224288[] = {L3_94820, Value(0.5), TX(2576), Value(0.85)}; invoke(t224287, NM(570), SITE(142244), t224288, uint32_t(4)); }); });
(void)({ const Value t224289 = P15_94813; ({ const Value t224290[] = {TX(12645), Value(0.4), TX(2576), Value(0.5)}; invoke(t224289, NM(570), SITE(142245), t224290, uint32_t(4)); }); });
Value U2_94821 = TX(12646);
(void)({ const Value t224291 = P15_94813; ({ const Value t224292[] = {U2_94821, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t224291, NM(202), SITE(142246), t224292, uint32_t(2)); }); });
(void)({ const Value t224293 = P15_94813; ({ const Value t224294[] = {U2_94821, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t224293, NM(266), SITE(142247), t224294, uint32_t(4)); }); });
(void)({ const Value t224295 = P15_94813; ({ const Value t224296[] = {U2_94821, Value(0.4), TX(2576), Value(0.8)}; invoke(t224295, NM(204), SITE(142248), t224296, uint32_t(4)); }); });
(void)({ const Value t224297 = P15_94813; ({ const Value t224298[] = {TX(12647), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.16)})})}; invoke(t224297, NM(266), SITE(142249), t224298, uint32_t(4)); }); });
(void)({ const Value t224299 = P15_94813; ({ const Value t224300[] = {TX(12648), Value(0.35), TX(2576), Value(0.4)}; invoke(t224299, NM(204), SITE(142250), t224300, uint32_t(4)); }); });
(void)({ const Value t224301 = P15_94813; ({ const Value t224302[] = {({ const Value t224303[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_4235, undefined, t224303, uint32_t(5)); }), TX(242)}; invoke(t224301, NM(202), SITE(142251), t224302, uint32_t(2)); }); });
{ double y_94825 = 30.0;
for (; (y_94825 < 36.0); (void)(y_94825 = (y_94825 + 1.4))) {
(void)({ const Value t224305 = P15_94813; ({ const Value t224306[] = {glue({TX(11474), Value(y_94825), TX(12649), Value(y_94825)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t224305, NM(204), SITE(142252), t224306, uint32_t(4)); }); });
} }
Value O2_94822 = TX(12650);
(void)({ const Value t224307 = P15_94813; ({ const Value t224308[] = {O2_94822, TX(242)}; invoke(t224307, NM(127), SITE(142253), t224308, uint32_t(2)); }); });
(void)({ const Value t224309 = P15_94813; ({ const Value t224310[] = {O2_94822, Value(0.45), TX(2576), Value(0.7)}; invoke(t224309, NM(570), SITE(142254), t224310, uint32_t(4)); }); });
(void)({ const Value t224311 = P15_94813; ({ const Value t224312[] = {({ const Value t224313[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_4235, undefined, t224313, uint32_t(5)); }), TX(363)}; invoke(t224311, NM(127), SITE(142255), t224312, uint32_t(2)); }); });
(void)({ const Value t224314 = P15_94813; ({ const Value t224315[] = {TX(8999), ({ const Value t224316[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_4235, undefined, t224316, uint32_t(5)); })}; invoke(t224314, NM(287), SITE(142256), t224315, uint32_t(2)); }); });
{ double y_94826 = 30.2;
for (; (y_94826 < 36.0); (void)(y_94826 = (y_94826 + 1.4))) {
(void)({ const Value t224318 = P15_94813; ({ const Value t224319[] = {glue({TX(12651), Value(y_94826), TX(12652), Value(y_94826)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t224318, NM(570), SITE(142257), t224319, uint32_t(4)); }); });
} }
(void)({ const Value t224320 = P15_94813; ({ const Value t224321[] = {TX(12653), Value(0.5), TX(2576), Value(0.6)}; invoke(t224320, NM(204), SITE(142258), t224321, uint32_t(4)); }); });
(void)({ const Value t224322 = P15_94813; ({ const Value t224323[] = {TX(12654), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t224322, NM(266), SITE(142259), t224323, uint32_t(4)); }); });
(void)({ const Value t224324 = P15_94813; ({ const Value t224325[] = {({ const Value t224326[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4235, undefined, t224326, uint32_t(5)); }), TX(242)}; invoke(t224324, NM(202), SITE(142260), t224325, uint32_t(2)); }); });
(void)({ const Value t224327 = P15_94813; ({ const Value t224328[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t224327, NM(631), SITE(142261), t224328, uint32_t(4)); }); });
(void)({ const Value t224329 = P15_94813; ({ const Value t224330[] = {({ const Value t224331[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_4234, undefined, t224331, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t224329, NM(127), SITE(142262), t224330, uint32_t(2)); }); });
return undefined;
}
// rear 134482
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95033 = c[0]; 
(void)({ const Value t225633 = P15_95033; ({ const Value t225634[] = {({ const Value t225635[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4186, undefined, t225635, uint32_t(4)); }), TX(242)}; invoke(t225633, NM(202), SITE(142747), t225634, uint32_t(2)); }); });
(void)({ const Value t225636 = P15_95033; ({ const Value t225637[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t225636, NM(719), SITE(142748), t225637, uint32_t(3)); }); });
(void)({ const Value t225638 = P15_95033; ({ const Value t225639[] = {({ const Value t225640[] = {TX(12898)}; call(G.half2_4181, undefined, t225640, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2581)})})}; invoke(t225638, NM(266), SITE(142749), t225639, uint32_t(4)); }); });
(void)({ const Value t225641 = P15_95033; ({ const Value t225642[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t225641, NM(898), SITE(142750), t225642, uint32_t(5)); }); });
(void)({ const Value t225643[] = {P15_95033, ({ const Value t225644[] = {G.E47r_4321}; call(G.half2_4181, undefined, t225644, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_4188, undefined, t225643, uint32_t(6)); });
{
Value q2_95034 = ({ const Value t225645[] = {TX(12899)}; call(G.half2_4181, undefined, t225645, uint32_t(1)); });
(void)({ const Value t225646 = P15_95033; ({ const Value t225647[] = {q2_95034, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225646, NM(202), SITE(142751), t225647, uint32_t(2)); }); });
(void)({ const Value t225648 = P15_95033; ({ const Value t225649[] = {q2_95034, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t225648, NM(266), SITE(142752), t225649, uint32_t(4)); }); });
}
(void)({ const Value t225650 = P15_95033; ({ const Value t225651[] = {({ const Value t225652[] = {TX(12900)}; call(G.half2_4181, undefined, t225652, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t225650, NM(266), SITE(142753), t225651, uint32_t(4)); }); });
(void)({ const Value t225653 = P15_95033; ({ const Value t225654[] = {({ const Value t225655[] = {TX(12901)}; call(G.half2_4181, undefined, t225655, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t225653, NM(202), SITE(142754), t225654, uint32_t(2)); }); });
(void)({ const Value t225656 = P15_95033; ({ const Value t225657[] = {({ const Value t225658[] = {TX(12902)}; call(G.half2_4181, undefined, t225658, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t225656, NM(266), SITE(142755), t225657, uint32_t(4)); }); });
(void)({ const Value t225659 = P15_95033; ({ const Value t225660[] = {({ const Value t225661[] = {TX(12903)}; call(G.shut_4183, undefined, t225661, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t225659, NM(1869), SITE(142756), t225660, uint32_t(4)); }); });
(void)({ const Value t225662 = P15_95033; ({ const Value t225663[] = {({ const Value t225664[] = {TX(12904)}; call(G.run4_4184, undefined, t225664, uint32_t(1)); }), Value(0.7), TX(363), Value(0.85)}; invoke(t225662, NM(570), SITE(142757), t225663, uint32_t(4)); }); });
(void)({ const Value t225665 = P15_95033; ({ const Value t225666[] = {({ const Value t225667[] = {TX(12905)}; call(G.half2_4181, undefined, t225667, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t225665, NM(266), SITE(142758), t225666, uint32_t(4)); }); });
for (Walk t225668(listed({Value(89.2), Value(90.6)})); t225668.next();) { Value y_95035 = t225668.now();
(void)({ const Value t225669 = P15_95033; ({ const Value t225670[] = {({ const Value t225671[] = {glue({TX(9606), add(y_95035, Value(0.3)), TX(12906), y_95035, TX(12907), Value((num(y_95035) - 0.3))})}; call(G.arch2_4182, undefined, t225671, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t225669, NM(204), SITE(142759), t225670, uint32_t(4)); }); });
}
(void)({ const Value t225672 = P15_95033; ({ const Value t225673[] = {({ const Value t225674[] = {TX(12908)}; call(G.half2_4181, undefined, t225674, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t225672, NM(266), SITE(142760), t225673, uint32_t(4)); }); });
(void)({ const Value t225675 = P15_95033; ({ const Value t225676[] = {({ const Value t225677[] = {TX(12909)}; call(G.run4_4184, undefined, t225677, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t225675, NM(204), SITE(142761), t225676, uint32_t(4)); }); });
(void)({ const Value t225678 = P15_95033; ({ const Value t225679[] = {({ const Value t225680[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_4186, undefined, t225680, uint32_t(5)); }), TX(242), Value(0.9)}; invoke(t225678, NM(127), SITE(142762), t225679, uint32_t(3)); }); });
(void)({ const Value t225681 = P15_95033; ({ const Value t225682[] = {TX(1937), ({ const Value t225683[] = {TX(12910)}; call(G.shut_4183, undefined, t225683, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t225681, NM(287), SITE(142763), t225682, uint32_t(3)); }); });
(void)({ const Value t225684 = P15_95033; ({ const Value t225685[] = {TX(47), ({ const Value t225686[] = {TX(12911)}; call(G.shut_4183, undefined, t225686, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t225684, NM(287), SITE(142764), t225685, uint32_t(3)); }); });
(void)({ const Value t225687 = P15_95033; ({ const Value t225688[] = {TX(2595), ({ const Value t225689[] = {TX(12912)}; call(G.shut_4183, undefined, t225689, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t225687, NM(287), SITE(142765), t225688, uint32_t(3)); }); });
(void)({ const Value t225690[] = {P15_95033, ({ const Value t225691[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_4186, undefined, t225691, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_4320, undefined, t225690, uint32_t(4)); });
for (Walk t225692(listed({Value(61.6), Value(64.6)})); t225692.next();) { Value y_95036 = t225692.now();
(void)({ const Value t225693 = P15_95033; ({ const Value t225694[] = {glue({TX(9585), y_95036, TX(12913)}), Value(0.25), TX(242), Value(0.35)}; invoke(t225693, NM(570), SITE(142766), t225694, uint32_t(4)); }); });
}
(void)({ const Value t225695 = P15_95033; ({ const Value t225696[] = {({ const Value t225697[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov3_4185, undefined, t225697, uint32_t(3)); }), TX(363), Value(0.9)}; invoke(t225695, NM(202), SITE(142767), t225696, uint32_t(3)); }); });
(void)({ const Value t225698 = P15_95033; ({ const Value t225699[] = {({ const Value t225700[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov3_4185, undefined, t225700, uint32_t(3)); }), TX(242)}; invoke(t225698, NM(202), SITE(142768), t225699, uint32_t(2)); }); });
(void)({ const Value t225701 = P15_95033; ({ const Value t225702[] = {({ const Value t225703[] = {TX(12914)}; call(G.half2_4181, undefined, t225703, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(363)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t225701, NM(266), SITE(142769), t225702, uint32_t(4)); }); });
(void)({ const Value t225704 = P15_95033; ({ const Value t225705[] = {({ const Value t225706[] = {TX(12915)}; call(G.half2_4181, undefined, t225706, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t225704, NM(266), SITE(142770), t225705, uint32_t(4)); }); });
(void)({ const Value t225707 = P15_95033; ({ const Value t225708[] = {({ const Value t225709[] = {TX(12914)}; call(G.half2_4181, undefined, t225709, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t225707, NM(204), SITE(142771), t225708, uint32_t(4)); }); });
(void)({ const Value t225710 = P15_95033; ({ const Value t225711[] = {({ const Value t225712[] = {TX(12916)}; call(G.half2_4181, undefined, t225712, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t225710, NM(202), SITE(142772), t225711, uint32_t(3)); }); });
(void)({ const Value t225713 = P15_95033; ({ const Value t225714[] = {({ const Value t225715[] = {TX(12917)}; call(G.half2_4181, undefined, t225715, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t225713, NM(266), SITE(142773), t225714, uint32_t(4)); }); });
(void)({ const Value t225716 = P15_95033; ({ const Value t225717[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t225716, NM(631), SITE(142774), t225717, uint32_t(4)); }); });
(void)({ const Value t225718 = P15_95033; ({ const Value t225719[] = {({ const Value t225720[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov3_4185, undefined, t225720, uint32_t(3)); }), TX(242), Value(0.85)}; invoke(t225718, NM(127), SITE(142775), t225719, uint32_t(3)); }); });
(void)({ const Value t225721 = P15_95033; ({ const Value t225722[] = {({ const Value t225723[] = {TX(12918)}; call(G.arch2_4182, undefined, t225723, uint32_t(1)); }), Value(0.45), TX(242), Value(0.7)}; invoke(t225721, NM(204), SITE(142776), t225722, uint32_t(4)); }); });
(void)({ const Value t225724 = P15_95033; ({ const Value t225725[] = {({ const Value t225726[] = {TX(12919)}; call(G.run4_4184, undefined, t225726, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t225724, NM(570), SITE(142777), t225725, uint32_t(4)); }); });
return undefined;
}
// rgb9 135547
Value w16112(const Call& c) { (void)c;     Value h4_95260 = c[0]; 
return ({ const Value t227794 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t227795[] = {Value(function(w16113, "", 1, {h4_95260}, 2))}; invoke(t227794, NM(16), SITE(143480), t227795, uint32_t(1)); }); });
}
// constructor 136774
Value w16222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95875 = c[0]; 
(void)({ const Value t229868 = t_95875; set(self, NM(153), t229868, SITE(144063)); t229868; });
(void)({ const Value t229869 = Value(object()); set(self, NM(3344), t229869, SITE(144064)); t229869; });
(void)({ const Value t229870 = Value(array()); set(self, NM(75), t229870, SITE(144065)); t229870; });
Value c2_95876 = get(t_95875, NM(160), SITE(144066)); double w_95877 = std::floor((num(get(t_95875, NM(766), SITE(144067))) / 34.0)); double h4_95878 = std::floor((num(get(t_95875, NM(766), SITE(144068))) * 0.017)); double y_95879 = ((num(get(t_95875, NM(766), SITE(144069))) - h4_95878) - 1.0);
(void)({ const Value t229871 = c2_95876; invoke(t229871, NM(35), SITE(144070), nullptr, uint32_t(0)); });
(void)({ const Value t229872 = c2_95876; ({ const Value t229873[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229872, NM(568), SITE(144071), t229873, uint32_t(6)); }); });
(void)({ const Value t229876 = ({ const Value t229874 = global(NM(51), SITE(144072)); ({ const Value t229875[] = {G.TONES_4379}; invoke(t229874, NM(469), SITE(144073), t229875, uint32_t(1)); }); }); ({ const Value t229877[] = {Value(function(w16223, "", 2, {t_95875, Value(w_95877), c2_95876, Value(y_95879), Value(h4_95878), self}, 2))}; invoke(t229876, NM(21), SITE(144074), t229877, uint32_t(1)); }); });
(void)({ const Value t229878 = c2_95876; invoke(t229878, NM(40), SITE(144075), nullptr, uint32_t(0)); });
return self;
}
// function 136822
Value w16234(const Call& c) { (void)c;   const Value m3_95919 = c.fn->held_()[0];  Value r_95921 = c[0]; 
return ({ const Value t229978 = r_95921; ({ const Value t229979[] = {Value(function(w16235, "", 2, {m3_95919}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229978, NM(470), SITE(144125), t229979, uint32_t(2)); }); });
}
// function 137216
Value w16297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_96176 = c[0]; 
return Value((!truthy(({ const Value t230446 = get(i_96176, NM(1798), SITE(144539)); !truthy(t230446) ? t230446 : Value(!truthy(get(i_96176, NM(1004), SITE(144540)))); })) && ({ Value t230447 = get(i_96176, NM(114), SITE(144541)); less(t230447, Value((num(get(get(self, NM(726), SITE(144542)), NM(78), SITE(144543))) - 55.0)), 1); })));
}
// constructor 137294
Value w16308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96197 = c[0]; Value world_96198 = c[1]; Value t230495 = c[2]; if (t230495.undef()) t230495 = Value(object()); const Value t230496 = t230495; needObject(t230496); Value t230497 = get(t230496, NM(3358), SITE(144602)); if (t230497.undef()) t230497 = Value(false); Value local2_96199 = t230497; 
(void)({ const Value t230498 = gl_96197; set(self, NM(339), t230498, SITE(144603)); t230498; });
(void)({ const Value t230499 = world_96198; set(self, NM(4), t230499, SITE(144604)); t230499; });
(void)({ const Value t230500 = construct(global(NM(423), SITE(144605)), nullptr, uint32_t(0)); set(self, NM(143), t230500, SITE(144606)); t230500; });
(void)({ const Value t230501 = Value(array()); set(self, NM(726), t230501, SITE(144607)); t230501; });
(void)({ const Value t230502 = Value(array()); set(self, NM(1678), t230502, SITE(144608)); t230502; });
(void)({ const Value t230503 = construct(global(NM(423), SITE(144609)), nullptr, uint32_t(0)); set(self, NM(1431), t230503, SITE(144610)); t230503; });
(void)({ const Value t230504 = construct(global(NM(423), SITE(144611)), nullptr, uint32_t(0)); set(self, NM(218), t230504, SITE(144612)); t230504; });
(void)({ const Value t230505 = construct(global(NM(423), SITE(144613)), nullptr, uint32_t(0)); set(self, NM(326), t230505, SITE(144614)); t230505; });
(void)({ const Value t230506 = construct(global(NM(423), SITE(144615)), nullptr, uint32_t(0)); set(self, NM(785), t230506, SITE(144616)); t230506; });
(void)({ const Value t230507 = construct(global(NM(423), SITE(144617)), nullptr, uint32_t(0)); set(self, NM(363), t230507, SITE(144618)); t230507; });
(void)({ const double t230508 = 0.0; set(self, NM(1889), Value(t230508), SITE(144619)); t230508; });
(void)({ const Value t230509 = null; set(self, NM(2705), t230509, SITE(144620)); t230509; });
(void)({ const Value t230510 = null; set(self, NM(347), t230510, SITE(144621)); t230510; });
(void)({ const Value t230511 = made(SHAPE(437), {Value(function(w16309, "get", 1, {self}, 2))}); set(self, NM(1358), t230511, SITE(144622)); t230511; });
(void)({ const double t230512 = 0.0; set(self, NM(3359), Value(t230512), SITE(144623)); t230512; });
Value set8_96200 = made(SHAPE(2194), {get(world_96198, NM(137), SITE(144624)), get(get(world_96198, NM(79), SITE(144625)), NM(50), SITE(144626)), get(world_96198, NM(377), SITE(144627)), get(world_96198, NM(422), SITE(144628)), get(world_96198, NM(123), SITE(144629))});
if (((!truthy(local2_96199) && !equal(Value(kindOf(globalOr(NM(3355)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1948)))), TX(0)))) {
{ try {
(void)({ const Value t230514[] = {G.tired_4398}; call(global(NM(1250), SITE(144630)), undefined, t230514, uint32_t(1)); });
(void)({ const Value t230516 = ({ const Value t230515 = G.spare2_4395; truthy(t230515) ? t230515 : call(G.born_4394, undefined, nullptr, uint32_t(0)); }); set(self, NM(164), t230516, SITE(144631)); t230516; });
(void)(G.spare2_4395 = null);
(void)({ const double t230517 = (G.calls_4397 = (G.calls_4397 + 1.0)); set(set8_96200, NM(146), Value(t230517), SITE(144632)); t230517; });
(void)({ const Value t230518[] = {get(self, NM(164), SITE(144633)), get(set8_96200, NM(146), SITE(144634)), get(self, NM(726), SITE(144635))}; call(G.hear_4399, undefined, t230518, uint32_t(3)); });
(void)({ Value t230520 = get(self, NM(164), SITE(144636)); ({ const Value t230519 = Value(function(w16310, "", 1, {self}, 2)); set(t230520, NM(3360), t230519, SITE(144637)); t230519; }); });
(void)({ const Value t230521 = get(self, NM(164), SITE(144638)); ({ const Value t230522[] = {made(SHAPE(1051), {set8_96200})}; invoke(t230521, NM(2655), SITE(144639), t230522, uint32_t(1)); }); });
(void)({ const Value t230524 = ({ const Value t230523 = G.spare22_4396; truthy(t230523) ? t230523 : call(G.born_4394, undefined, nullptr, uint32_t(0)); }); set(self, NM(664), t230524, SITE(144640)); t230524; });
(void)(G.spare22_4396 = null);
(void)({ const Value t230525[] = {get(self, NM(664), SITE(144641)), get(set8_96200, NM(146), SITE(144642)), get(self, NM(726), SITE(144643)), Value(true)}; call(G.hear_4399, undefined, t230525, uint32_t(4)); });
(void)({ Value t230527 = get(self, NM(664), SITE(144644)); ({ const Value t230526 = Value(function(w16311, "", 0, {self}, 2)); set(t230527, NM(3360), t230526, SITE(144645)); t230526; }); });
(void)({ const Value t230528 = get(self, NM(664), SITE(144646)); ({ const Value t230529[] = {made(SHAPE(1051), {({ Obj* t230530 = object(2); copyInto(t230530, set8_96200); t230530->put(NM(347), Value(true)); Value{t230530}; })})}; invoke(t230528, NM(2655), SITE(144647), t230529, uint32_t(1)); }); });
}
 catch (Thrown& t230513) { (void)t230513; 
(void)({ Value t230532; t230532 = ({ const Value t230533 = get(self, NM(664), SITE(144648)); if (t230533.none()) goto L230531; invoke(t230533, NM(3357), SITE(144649), nullptr, uint32_t(0)); }); L230531: t230532; });
(void)({ const Value t230534 = null; set(self, NM(664), t230534, SITE(144650)); t230534; });
if (truthy(({ const Value t230535 = get(self, NM(164), SITE(144651)); !truthy(t230535) ? t230535 : Value(!truthy(get(self, NM(726), SITE(144652)))); }))) {
(void)({ const Value t230536 = null; set(self, NM(164), t230536, SITE(144653)); t230536; });
}
} }
}
if (!truthy(get(self, NM(164), SITE(144654)))) {
(void)({ const Value t230537 = self; invoke(t230537, NM(476), SITE(144655), nullptr, uint32_t(0)); });
}
return self;
}
// constructor 137636
Value w16347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96297 = c[0]; 
(void)({ const Value t230869 = gl_96297; set(self, NM(339), t230869, SITE(144959)); t230869; });
(void)({ const Value t230870 = construct(global(NM(423), SITE(144960)), nullptr, uint32_t(0)); set(self, NM(726), t230870, SITE(144961)); t230870; });
(void)({ const Value t230871 = Value(array()); set(self, NM(499), t230871, SITE(144962)); t230871; });
(void)({ const Value t230876 = ({ const Value t230874 = ({ const Value t230872 = global(NM(5), SITE(144963)); ({ const Value t230873[] = {TX(19)}; invoke(t230872, NM(41), SITE(144964), t230873, uint32_t(1)); }); }); ({ const Value t230875[] = {TX(20)}; invoke(t230874, NM(43), SITE(144965), t230875, uint32_t(1)); }); }); set(self, NM(160), t230876, SITE(144966)); t230876; });
(void)({ const Value t230878 = ({ const Value t230877[] = {Value(30.0)}; construct(global(NM(540), SITE(144967)), t230877, uint32_t(1)); }); set(self, NM(248), t230878, SITE(144968)); t230878; });
(void)({ const double t230879 = 0.0; set(self, NM(146), Value(t230879), SITE(144969)); t230879; });
return self;
}
// pt 137851
Value f16376(double u_96495, Value y_96496, Value v_96497, Value C6_96474, Value U2_96472, Value V5_96473) { 
return listed({({ Value t231274 = ({ Value t231273 = element(C6_96474, 0.0); add(t231273, Value((num(element(U2_96472, 0.0)) * u_96495))); }); add(t231274, Value((num(element(V5_96473, 0.0)) * num(v_96497)))); }), add(({ Value t231275 = element(C6_96474, 1.0); add(t231275, Value((num(element(U2_96472, 1.0)) * u_96495))); }), y_96496), ({ Value t231277 = ({ Value t231276 = element(C6_96474, 2.0); add(t231276, Value((num(element(U2_96472, 2.0)) * u_96495))); }); add(t231277, Value((num(element(V5_96473, 2.0)) * num(v_96497)))); })});
}
// solids 139515
Value w16485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97223 = c[0]; Value K_97224 = c[1]; Value L3_97225 = c[2]; 
Value beam2_97226 = Value(function(w16486, "beam2", 1, {A3_97223, K_97224, L3_97225, self}, 2));
for (Walk t233258((truthy(({ const Value t233260 = get(self, NM(994), SITE(147004)); !truthy(t233260) ? t233260 : Value(!truthy(get(A3_97223, NM(3410), SITE(147005)))); })) ? ({ Arr* t233259 = array(2); spread(t233259, get(self, NM(204), SITE(147001))); t233259->push(get(self, NM(994), SITE(147002))); Value{t233259}; }) : get(self, NM(204), SITE(147003)))); t233258.next();) { Value q2_97228 = t233258.now();
{
Value o_97229 = get(q2_97228, NM(143), SITE(147006)); Value lit7_97230 = ({ const Value t233262 = (truthy(o_97229) ? ({ const Value t233261[] = {o_97229}; call(beam2_97226, undefined, t233261, uint32_t(1)); }) : get(q2_97228, NM(225), SITE(147007))); set(q2_97228, NM(277), t233262, SITE(147008)); t233262; }); Value brake_97231 = (truthy(o_97229) ? Value((less(get(o_97229, NM(666), SITE(147009)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_97228, NM(666), SITE(147010)));
double back5_97232 = (truthy(({ const Value t233263[] = {q2_97228, A3_97223}; call(G.shows2_4514, undefined, t233263, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t233264 = A3_97223; ({ const Value t233265[] = {({ Value t233266 = get(K_97224, NM(78), SITE(147011)); add(t233266, get(q2_97228, NM(248), SITE(147012))); }), K_97224, get(q2_97228, NM(7), SITE(147013)), get(q2_97228, NM(139), SITE(147014))}; invoke(t233264, NM(2274), SITE(147015), t233265, uint32_t(4)); }); });
(void)({ const Value t233267 = A3_97223; ({ const Value t233268[] = {get(q2_97228, NM(254), SITE(147016)), listed({get(q2_97228, NM(7), SITE(147017)), get(q2_97228, NM(8), SITE(147018)), get(q2_97228, NM(139), SITE(147019))}), get(q2_97228, NM(126), SITE(147020)), get(q2_97228, NM(190), SITE(147021)), get(q2_97228, NM(565), SITE(147022)), listed({Value((less(lit7_97230, Value(0.1), 1) ? back5_97232 : 0.0)), Value((num(brake_97231) * back5_97232)), lit7_97230}), K_97224, L3_97225, Value(less(get(q2_97228, NM(248), SITE(147023)), Value(260.0), 1)), get(q2_97228, NM(3168), SITE(147024)), get(q2_97228, NM(143), SITE(147025))}; invoke(t233267, NM(6), SITE(147026), t233268, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t233269 = get(A3_97223, NM(3410), SITE(147027)); !truthy(t233269) ? t233269 : get(self, NM(994), SITE(147028)); }))) {
{
Value q2_97233 = get(self, NM(994), SITE(147029));
(void)({ const Value t233270 = A3_97223; ({ const Value t233271[] = {get(K_97224, NM(78), SITE(147030)), K_97224, get(q2_97233, NM(7), SITE(147031)), get(q2_97233, NM(139), SITE(147032))}; invoke(t233270, NM(2274), SITE(147033), t233271, uint32_t(4)); }); });
(void)({ const Value t233272 = A3_97223; ({ const Value t233273[] = {get(q2_97233, NM(254), SITE(147034)), listed({get(q2_97233, NM(7), SITE(147035)), get(q2_97233, NM(8), SITE(147036)), get(q2_97233, NM(139), SITE(147037))}), get(q2_97233, NM(126), SITE(147038)), get(q2_97233, NM(190), SITE(147039)), get(q2_97233, NM(565), SITE(147040)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_97224, L3_97225, Value(3.0)}; invoke(t233272, NM(6), SITE(147041), t233273, uint32_t(9)); }); });
}
}
return undefined;
}
// behind_ 140232
Value w16541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97531 = c[0]; Value L3_97532 = c[1]; Value s2_97533 = c[2]; Value tar5_97534 = c[3]; Value visible_97535 = c[4]; 
if (truthy(({ const Value t233926 = get(get(K_97531, NM(151), SITE(147572)), NM(279), SITE(147573)); truthy(t233926) ? t233926 : ({ Value t233924; t233924 = ({ const Value t233925 = get(get(self, NM(4), SITE(147574)), NM(1810), SITE(147575)); if (t233925.none()) goto L233923; get(t233925, NM(279), SITE(147576)); }); L233923: t233924; }); }))) {
return made(SHAPE(1497), {Value(1.0)});
}
Value F7_97536 = get(get(get(self, NM(339), SITE(147577)), NM(3370), SITE(147578)), NM(3420), SITE(147579)); Value snow2_97537 = listed({Value((num(element(F7_97536, 0.0)) * 255.0)), Value((num(element(F7_97536, 1.0)) * 255.0)), Value((num(element(F7_97536, 2.0)) * 255.0))}); double mist5_97538 = (0.75 * (1.0 - num(({ const Value t233927[] = {visible_97535, Value(80.0), Value(1500.0)}; call(G.ease_259, undefined, t233927, uint32_t(3)); })))); Value mixc17_97540 = get(K_97531, NM(264), SITE(147580)); Value g_97541 = ({ const Value t233928 = self; ({ const Value t233929[] = {K_97531, s2_97533}; invoke(t233928, NM(3421), SITE(147581), t233929, uint32_t(2)); }); });
return made(SHAPE(2224), {({ const Value t233930[] = {({ const Value t233931 = L3_97532; ({ const Value t233932[] = {Value(0.0), Value(16.0)}; invoke(t233931, NM(347), SITE(147582), t233932, uint32_t(2)); }); }), get(L3_97532, NM(303), SITE(147583)), Value((mist5_97538 * 0.6))}; call(mixc17_97540, undefined, t233930, uint32_t(3)); }), ({ const Value t233933 = get(L3_97532, NM(303), SITE(147584)); invoke(t233933, NM(232), SITE(147585), nullptr, uint32_t(0)); }), f16542(({ const Value t233934[] = {({ const Value t233935 = L3_97532; ({ const Value t233936[] = {g_97541}; invoke(t233935, NM(297), SITE(147586), t233936, uint32_t(1)); }); }), snow2_97537, Value((0.94 * num(element(F7_97536, 3.0))))}; call(mixc17_97540, undefined, t233934, uint32_t(3)); }), (0.08 + (mist5_97538 * 0.8)), K_97531, L3_97532), f16542(({ const Value t233937[] = {({ const Value t233938 = L3_97532; ({ const Value t233939[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t233938, NM(297), SITE(147587), t233939, uint32_t(1)); }); }), snow2_97537, Value(({ double t233940 = (0.8 * num(tar5_97534)); (t233940 * (less(element(F7_97536, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc17_97540, undefined, t233937, uint32_t(3)); }), (0.05 + (mist5_97538 * 0.7)), K_97531, L3_97532)});
}
// P15 140876
Value f16611(Value p_97907, Value O2_97904) { 
return listed({({ Value t235322 = element(p_97907, 0.0); add(t235322, element(O2_97904, 0.0)); }), ({ Value t235323 = element(p_97907, 1.0); add(t235323, element(O2_97904, 1.0)); }), ({ Value t235324 = element(p_97907, 2.0); add(t235324, element(O2_97904, 2.0)); })});
}
// function 141226
Value w16644(const Call& c) { (void)c;     Value t_98206 = c[0]; 
const Value t235890 = listOf(({ const Value t235888 = ({ const Value t235886 = ({ const Value t235884 = t_98206; ({ const Value t235885[] = {TX(332), TX(2)}; invoke(t235884, NM(1573), SITE(149277), t235885, uint32_t(2)); }); }); ({ const Value t235887[] = {TX(1)}; invoke(t235886, NM(20), SITE(149278), t235887, uint32_t(1)); }); }); ({ const Value t235889[] = {global(NM(597), SITE(149279))}; invoke(t235888, NM(16), SITE(149280), t235889, uint32_t(1)); }); })); Value x_98207 = element(t235890, 0.0); Value y_98208 = element(t235890, 1.0);
return listed({x_98207, y_98208, ({ const Value t235891 = t_98206; ({ const Value t235892[] = {TX(332)}; invoke(t235891, NM(614), SITE(149281), t235892, uint32_t(1)); }); })});
}
// door 141696
Value w16706(const Call& c) { (void)c;     Value D10_98500 = c[0]; 
(void)({ const Value t236629 = D10_98500; ({ const Value t236630[] = {TX(13626), Value(0.5), TX(242), Value(0.7)}; invoke(t236629, NM(204), SITE(149667), t236630, uint32_t(4)); }); });
(void)({ const Value t236631 = D10_98500; ({ const Value t236632[] = {TX(13627), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t236631, NM(202), SITE(149668), t236632, uint32_t(2)); }); });
(void)({ const Value t236633 = D10_98500; ({ const Value t236634[] = {TX(13627), Value(0.4), TX(242), Value(0.7)}; invoke(t236633, NM(48), SITE(149669), t236634, uint32_t(4)); }); });
(void)({ const Value t236635 = D10_98500; ({ const Value t236636[] = {({ const Value t236637 = D10_98500; ({ const Value t236638[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t236637, NM(113), SITE(149670), t236638, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t236635, NM(202), SITE(149671), t236636, uint32_t(2)); }); });
(void)({ const Value t236639 = D10_98500; ({ const Value t236640[] = {TX(13628), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t236639, NM(266), SITE(149672), t236640, uint32_t(3)); }); });
(void)({ const Value t236641 = D10_98500; ({ const Value t236642[] = {TX(13629), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t236641, NM(202), SITE(149673), t236642, uint32_t(4)); }); });
(void)({ const Value t236643 = D10_98500; ({ const Value t236644[] = {TX(13630), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t236643, NM(204), SITE(149674), t236644, uint32_t(5)); }); });
(void)({ const Value t236645 = D10_98500; ({ const Value t236646[] = {({ const Value t236647 = D10_98500; ({ const Value t236648[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t236647, NM(15), SITE(149675), t236648, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236645, NM(202), SITE(149676), t236646, uint32_t(2)); }); });
(void)({ const Value t236649 = D10_98500; ({ const Value t236650[] = {({ const Value t236651 = D10_98500; ({ const Value t236652[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t236651, NM(15), SITE(149677), t236652, uint32_t(3)); }); }), Value(0.4), TX(2603), Value(0.35)}; invoke(t236649, NM(48), SITE(149678), t236650, uint32_t(4)); }); });
return undefined;
}
// door 141893
Value w16716(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98534 = c[0]; 
Value I2_98535 = TX(13660); Value M7_98536 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t236863 = D10_98534; ({ const Value t236864[] = {I2_98535, M7_98536}; invoke(t236863, NM(266), SITE(149776), t236864, uint32_t(2)); }); });
(void)({ const Value t236865 = D10_98534; ({ const Value t236866[] = {I2_98535, Value(0.6), TX(2619), Value(0.85)}; invoke(t236865, NM(48), SITE(149777), t236866, uint32_t(4)); }); });
(void)({ const Value t236867 = D10_98534; ({ const Value t236868[] = {({ const Value t236869 = D10_98534; ({ const Value t236870[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t236869, NM(15), SITE(149778), t236870, uint32_t(3)); }); }), TX(363), Value(1.0), Value(1.0)}; invoke(t236867, NM(202), SITE(149779), t236868, uint32_t(4)); }); });
(void)({ const Value t236871 = D10_98534; ({ const Value t236872[] = {TX(13661), Value(1.7), TX(363), Value(1.0), Value(3.0)}; invoke(t236871, NM(204), SITE(149780), t236872, uint32_t(5)); }); });
(void)({ const Value t236873 = D10_98534; ({ const Value t236874[] = {TX(13662), Value(0.35), TX(263), Value(0.5), Value(3.0)}; invoke(t236873, NM(204), SITE(149781), t236874, uint32_t(5)); }); });
(void)({ const Value t236875[] = {D10_98534, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4574, undefined, t236875, uint32_t(5)); });
(void)({ const Value t236876 = D10_98534; ({ const Value t236877[] = {TX(13663), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t236876, NM(202), SITE(149782), t236877, uint32_t(4)); }); });
(void)({ const Value t236878 = D10_98534; ({ const Value t236879[] = {TX(13664), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t236878, NM(204), SITE(149783), t236879, uint32_t(5)); }); });
{ double i_98537 = 0.0;
for (; (i_98537 < 6.0); (i_98537 = (i_98537 + 1.0))) {
(void)({ const Value t236881 = D10_98534; ({ const Value t236882[] = {listed({listed({Value(4.0), Value((30.0 + (i_98537 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_98537 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t236881, NM(204), SITE(149784), t236882, uint32_t(4)); }); });
} }
(void)({ const Value t236883 = D10_98534; ({ const Value t236884[] = {TX(13665), Value(0.4), TX(2619), Value(0.5)}; invoke(t236883, NM(48), SITE(149785), t236884, uint32_t(4)); }); });
return undefined;
}
// blank2 142955
Value w16781(const Call& c) { Globals& G = *now_; (void)c;     Value el2_98742 = c[0]; 
Value c2_98743 = ({ const Value t238174 = el2_98742; ({ const Value t238175[] = {TX(20), G.LIVE4_4594}; invoke(t238174, NM(43), SITE(150410), t238175, uint32_t(2)); }); });
(void)({ const Value t238176 = c2_98743; invoke(t238176, NM(35), SITE(150411), nullptr, uint32_t(0)); });
(void)({ const Value t238177 = c2_98743; ({ const Value t238178[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t238177, NM(568), SITE(150412), t238178, uint32_t(6)); }); });
(void)({ const Value t238179 = c2_98743; ({ const Value t238180[] = {Value(0.0), Value(0.0), get(el2_98742, NM(29), SITE(150413)), get(el2_98742, NM(42), SITE(150414))}; invoke(t238179, NM(1835), SITE(150415), t238180, uint32_t(4)); }); });
return c2_98743;
}
// size 143009
Value w16792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_98783 = c[0]; 
Value s2_98784 = get(self, NM(78), SITE(150443));
(void)(px3_98783 = Value(Jround(num(px3_98783))));
if (({ Value t238234 = get(s2_98784, NM(4), SITE(150444)); !equal(t238234, px3_98783); })) {
{
(void)({ const Value t238236 = ({ const Value t238235 = px3_98783; set(s2_98784, NM(203), t238235, SITE(150445)); t238235; }); set(s2_98784, NM(4), t238236, SITE(150446)); t238236; });
(void)({ const double t238237 = 1.0; set(s2_98784, NM(248), Value(t238237), SITE(150447)); t238237; });
(void)({ const bool t238238 = true; set(s2_98784, NM(2430), Value(t238238), SITE(150448)); t238238; });
}
}
return undefined;
}
// function 143343
Value w16828(const Call& c) { (void)c;     Value g_98965 = c[0]; 
return get(g_98965, NM(719), SITE(151063));
}
// clamp18 143739
Value w16854(const Call& c) { (void)c;     Value x_99060 = c[0]; Value t239001 = c[1]; if (t239001.undef()) t239001 = Value(0.0); Value a2_99061 = t239001; Value t239002 = c[2]; if (t239002.undef()) t239002 = Value(1.0); Value b_99062 = t239002; 
return (less(x_99060, a2_99061, 0) ? a2_99061 : (less(x_99060, b_99062, 1) ? b_99062 : x_99060));
}
// at 146934
Value w17076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100514 = c[0]; Value q2_100515 = c[1]; Value x_100516 = c[2]; Value side7_100517 = c[3]; Value up6_100518 = c[4]; 
return ({ const Value t243261 = get(A3_100514, NM(1471), SITE(154726)); ({ const Value t243262[] = {add(get(q2_100515, NM(54), SITE(154727)), x_100516), add(({ const Value t243263 = get(q2_100515, NM(115), SITE(154728)); truthy(t243263) ? t243263 : Value(0.0); }), side7_100517), up6_100518}; invoke(t243261, NM(975), SITE(154729), t243262, uint32_t(3)); }); });
}
// stretch2 148912
Value w17291(const Call& c) { Globals& G = *now_; (void)c;     Value h4_101438 = c[0]; 
return Value((1.0 + ({ double t246045 = (0.35 * num(({ const Value t246039[] = {({ const Value t246040 = get(h4_101438, NM(1934), SITE(157513)); truthy(t246040) ? t246040 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_259, undefined, t246039, uint32_t(3)); }))); double t246046 = (1.5 * num(({ const Value t246041[] = {({ const Value t246042 = get(h4_101438, NM(1307), SITE(157514)); truthy(t246042) ? t246042 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_259, undefined, t246041, uint32_t(3)); }))); Jmax(Jmax(t246045, t246046), (1.3 * num(({ const Value t246043[] = {({ const Value t246044 = get(h4_101438, NM(2959), SITE(157515)); truthy(t246044) ? t246044 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_259, undefined, t246043, uint32_t(3)); })))); })));
}
// constructor 149014
Value w17297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_101458 = c[0]; Value per_101459 = c[1]; Value digits2_101460 = c[2]; 
(void)({ const Value t246057 = l_101458; set(self, NM(204), t246057, SITE(157519)); t246057; });
(void)({ const Value t246058 = per_101459; set(self, NM(1542), t246058, SITE(157520)); t246058; });
(void)({ const Value t246059 = digits2_101460; set(self, NM(2610), t246059, SITE(157521)); t246059; });
(void)({ const Value t246060 = null; set(self, NM(153), t246060, SITE(157522)); t246060; });
(void)({ const double t246061 = 0.0; set(self, NM(188), Value(t246061), SITE(157523)); t246061; });
return self;
}
// smoke 149604
Value w17337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101556 = c[0]; Value dt_101557 = c[1]; Value then_101558 = c[2]; 
Value n3_101559 = get(self, NM(577), SITE(158089)); bool on13_101560 = ((({ Value t246665 = ({ const Value t246663 = get(t_101556, NM(2623), SITE(158090)); truthy(t246663) ? t246663 : Value(0.0); }); (num(t246665) - num(({ const Value t246664 = get(t_101556, NM(1907), SITE(158091)); truthy(t246664) ? t246664 : Value(0.0); }))); }) > 22.0) && less(({ const Value t246666 = get(t_101556, NM(2714), SITE(158092)); truthy(t246666) ? t246666 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t246668 = (on13_101560 ? add(get(n3_101559, NM(1355), SITE(158093)), dt_101557) : Value(Jmax(0.0, ({ Value t246667 = get(n3_101559, NM(1355), SITE(158094)); (num(t246667) - (3.0 * num(dt_101557))); })))); set(n3_101559, NM(1355), t246668, SITE(158095)); t246668; });
if ((less(get(n3_101559, NM(1355), SITE(158096)), Value(0.9), 1) && !truthy(get(n3_101559, NM(3728), SITE(158097))))) {
{
(void)({ const bool t246669 = true; set(n3_101559, NM(3728), Value(t246669), SITE(158098)); t246669; });
(void)call(then_101558, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_101559, NM(1355), SITE(158099)), Value(0.0))) {
(void)({ const bool t246670 = false; set(n3_101559, NM(3728), Value(t246670), SITE(158100)); t246670; });
}
return Value(on13_101560);
}
// function 150190
Value w17441(const Call& c) { Globals& G = *now_; (void)c;     Value e_101839 = c[0]; 
return Value(({ double t247868 = (({ double t247867 = ({ Value t247864 = ({ Value t247862 = ({ const Value t247859 = e_101839; ({ const Value t247860[] = {TX(1845)}; invoke(t247859, NM(54), SITE(159138), t247860, uint32_t(1)); }); }); add(t247862, Value((0.5 * num(({ const Value t247861[] = {e_101839, TX(6626), TX(6625), TX(14140)}; call(G.at13_4830, undefined, t247861, uint32_t(4)); }))))); }); (num(t247864) * num(({ Value t247863 = get(e_101839, NM(352), SITE(159139)); add(t247863, Value((0.7 * num(get(e_101839, NM(3774), SITE(159140)))))); }))); }); (t247867 * num(add(Value(0.15), ({ const Value t247865 = e_101839; ({ const Value t247866[] = {Value(335.0), Value(100.0)}; invoke(t247865, NM(422), SITE(159141), t247866, uint32_t(2)); }); })))); }) * 0.8); (t247868 * double(less(get(e_101839, NM(203), SITE(159142)), Value(1700.0), 0))); }));
}
// function 150200
Value w17450(const Call& c) { Globals& G = *now_; (void)c;     Value e_101848 = c[0]; 
return Value((({ Value t247930 = ({ const Value t247927[] = {e_101848, TX(1986), TX(1987), TX(6940)}; call(G.at13_4830, undefined, t247927, uint32_t(4)); }); (num(t247930) * num(({ const Value t247928 = e_101848; ({ const Value t247929[] = {Value(0.0), Value(5.0)}; invoke(t247928, NM(405), SITE(159174), t247929, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150219
Value w17467(const Call& c) { Globals& G = *now_; (void)c;     Value e_101865 = c[0]; 
return Value((({ Value t248065 = ({ const Value t248062[] = {e_101865, TX(7860), TX(14150), TX(6938), TX(14152), TX(8608)}; call(G.at13_4830, undefined, t248062, uint32_t(6)); }); (num(t248065) * num(({ Value t248064 = ({ Value t248063 = get(e_101865, NM(3773), SITE(159243)); add(t248063, Value((0.6 * num(get(e_101865, NM(293), SITE(159244)))))); }); add(t248064, Value((0.7 * num(get(e_101865, NM(3774), SITE(159245)))))); }))); }) * 0.8));
}
// function 150490
Value w17671(const Call& c) { (void)c;     Value e_102077 = c[0]; 
return Value(({ double t249358 = ({ double t249356 = (equal(get(e_102077, NM(79), SITE(159851)), TX(34)) ? (1.6 * double(equal(get(e_102077, NM(404), SITE(159850)), TX(61)))) : 1.0); (t249356 * num(({ const Value t249354 = e_102077; ({ const Value t249355[] = {Value(1800.0)}; invoke(t249354, NM(218), SITE(159852), t249355, uint32_t(1)); }); }))); }); (t249358 * ({ double t249357 = (num(get(e_102077, NM(3773), SITE(159853))) * 1.8); (t249357 + (0.22 * num(get(e_102077, NM(293), SITE(159854))))); })); }));
}
// function 150518
Value w17696(const Call& c) { (void)c;     Value e_102102 = c[0]; 
return Value((({ Value t249528 = ({ const Value t249524 = e_102102; ({ const Value t249525[] = {TX(97), TX(1982)}; invoke(t249524, NM(54), SITE(159940), t249525, uint32_t(2)); }); }); (num(t249528) * num(({ const Value t249526 = e_102102; ({ const Value t249527[] = {Value(2.0), Value(8.0)}; invoke(t249526, NM(405), SITE(159941), t249527, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150585
Value w17768(const Call& c) { (void)c;     Value e_102174 = c[0]; 
return Value(({ double t250023 = ({ Value t250020 = ({ Value t250018 = ({ Value t250017 = get(e_102174, NM(352), SITE(160217)); add(t250017, get(e_102174, NM(3774), SITE(160218))); }); add(t250018, Value((0.2 * num(get(e_102174, NM(293), SITE(160219)))))); }); (num(t250020) * (truthy(({ const Value t250019 = get(e_102174, NM(1365), SITE(160220)); truthy(t250019) ? t250019 : Value(less(get(e_102174, NM(134), SITE(160221)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t250023 * num(({ const Value t250021 = e_102174; ({ const Value t250022[] = {TX(3405), TX(66), TX(214)}; invoke(t250021, NM(54), SITE(160222), t250022, uint32_t(3)); }); }))); }));
}
// function 150588
Value w17778(const Call& c) { (void)c;     Value e_102184 = c[0]; 
return Value((equal(get(e_102184, NM(446), SITE(160261)), TX(213)) ? 1.0 : (equal(get(e_102184, NM(446), SITE(160260)), TX(188)) ? 0.5 : 0.0)));
}
// constructor 150597
Value w17781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_102188 = c[0]; Value t250094 = c[1]; if (t250094.undef()) t250094 = Value(object()); const Value t250095 = t250094; needObject(t250095); Value t250096 = get(t250095, NM(1306), SITE(160267)); if (t250096.undef()) t250096 = get(global(NM(14), SITE(160268)), NM(1306), SITE(160269)); Value random_102189 = t250096; Value t250097 = get(t250095, NM(1993), SITE(160270)); if (t250097.undef()) t250097 = null; Value log_102190 = t250097; 
(void)({ const Value t250098 = host4_102188; set(self, NM(143), t250098, SITE(160271)); t250098; });
(void)({ const Value t250099 = random_102189; set(self, NM(1305), t250099, SITE(160272)); t250099; });
(void)({ const Value t250100 = log_102190; set(self, NM(1993), t250100, SITE(160273)); t250100; });
(void)({ const Value t250101 = self; invoke(t250101, NM(199), SITE(160274), nullptr, uint32_t(0)); });
return self;
}
// recall 152615
Value w17999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_103077 = ({ const Value t253283 = ({ const Value t253281 = G.store4_4778; ({ const Value t253282[] = {TX(14249), null}; invoke(t253281, NM(197), SITE(163316), t253282, uint32_t(2)); }); }); truthy(t253283) ? t253283 : Value(object()); });
(void)({ const Value t253284 = Value(object()); set(self, NM(2831), t253284, SITE(163317)); t253284; });
(void)({ const Value t253285 = Value(object()); set(self, NM(1976), t253285, SITE(163318)); t253285; });
for (Walk t253286(({ const Value t253288 = global(NM(51), SITE(163319)); ({ const Value t253289[] = {({ const Value t253290 = get(m3_103077, NM(254), SITE(163320)); truthy(t253290) ? t253290 : Value(object()); })}; invoke(t253288, NM(52), SITE(163321), t253289, uint32_t(1)); }); })); t253286.next();) { const Value t253287 = listOf(t253286.now()); Value k_103079 = element(t253287, 0.0); Value l_103080 = element(t253287, 1.0);
{
Value w_103081 = ({ const Value t253291 = regex(TX(14250), ""); ({ const Value t253292[] = {k_103079}; invoke(t253291, NM(260), SITE(163322), t253292, uint32_t(1)); }); });
if (truthy(({ const Value t253293 = w_103081; !truthy(t253293) ? t253293 : Value(equal(Value(kindOf(l_103080)), TX(112))); }))) {
(void)({ Value t253299 = get(self, NM(2831), SITE(163325)); ({ const Value t253298 = ({ const Value t253296 = ({ const Value t253294 = l_103080; ({ const Value t253295[] = {TX(231)}; invoke(t253294, NM(20), SITE(163323), t253295, uint32_t(1)); }); }); ({ const Value t253297[] = {Value(function(w18000, "", 1, {w_103081}, 2))}; invoke(t253296, NM(16), SITE(163324), t253297, uint32_t(1)); }); }); put(t253299, k_103079, t253298); t253298; }); });
}
}
}
Value now4_103078 = ({ const Value t253300 = global(NM(541), SITE(163326)); invoke(t253300, NM(577), SITE(163327), nullptr, uint32_t(0)); });
for (Walk t253301(({ const Value t253303 = global(NM(51), SITE(163328)); ({ const Value t253304[] = {({ const Value t253305 = get(m3_103077, NM(203), SITE(163329)); truthy(t253305) ? t253305 : Value(object()); })}; invoke(t253303, NM(52), SITE(163330), t253304, uint32_t(1)); }); })); t253301.next();) { const Value t253302 = listOf(t253301.now()); Value id_103083 = element(t253302, 0.0); Value t_103084 = element(t253302, 1.0);
if ((({ double t253306 = (num(now4_103078) - num(t_103084)); (t253306 < G.AGAIN2_4901); }) && less(t_103084, now4_103078, 2))) {
(void)({ const Value t253307 = t_103084; put(get(self, NM(1976), SITE(163331)), id_103083, t253307); t253307; });
}
}
return undefined;
}
// function 152795
Value w18042(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_103194 = c.fn->held_()[0]; const Value lim9_103189 = c.fn->held_()[1];  Value a2_103195 = c[0]; const Value t253671 = listOf(c[1]); Value id_103196 = element(t253671, 0.0); Value c2_103197 = element(t253671, 1.0); 
Value p_103198 = ({ Value t253677 = get(self, NM(2831), SITE(163612)); element(t253677, ({ Value t253676 = element(q2_103194, 0.0); add(t253676, ({ const Value t253672 = id_103196; ({ const Value t253673[] = {Value(0.0), ({ const Value t253674 = id_103196; ({ const Value t253675[] = {TX(2873)}; invoke(t253674, NM(582), SITE(163613), t253675, uint32_t(1)); }); })}; invoke(t253672, NM(232), SITE(163614), t253673, uint32_t(2)); }); })); })); }); Value n3_103199 = (truthy(p_103198) ? ({ const Value t253678 = p_103198; ({ const Value t253679[] = {add(add(element(q2_103194, 0.0), TX(129)), id_103196)}; invoke(t253678, NM(383), SITE(163615), t253679, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_103195, Value((less(({ const Value t253680 = element(c2_103197, 4.0); !t253680.none() ? t253680 : Value(0.2); }), lim9_103189, 1) ? 0.0 : (less(n3_103199, Value(0.0), 0) ? 1.0 : (num(n3_103199) / num(add(lengthOf(p_103198, SITE(163616)), Value(1.0))))))));
}
// dark 154414
Value w18217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1130), SITE(165534))) ? less(get(get(self, NM(1130), SITE(165532)), NM(225), SITE(165533)), Value(0.3), 1) : true));
}
// share 154424
Value w18219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103932 = c[0]; 
Value h4_103933 = get(self, NM(151), SITE(165543));
if (truthy(({ const bool t255994 = !truthy(h4_103933); t255994 ? Value(t255994) : get(self, NM(376), SITE(165544)); }))) {
return Value(1.0);
}
Value g_103934 = ({ const Value t255995[] = {v_103932, ({ const Value t255996 = get(h4_103933, NM(1934), SITE(165545)); truthy(t255996) ? t255996 : Value(0.0); })}; call(G.wetShare_4798, undefined, t255995, uint32_t(2)); });
(void)(g_103934 = ({ Value t256000 = g_103934; add(t256000, Value(({ double t255999 = ({ double t255997 = Jmin(num(g_103934), 0.1); (t255997 - num(g_103934)); }); (t255999 * num(({ const Value t255998[] = {get(h4_103933, NM(1307), SITE(165546)), Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t255998, uint32_t(3)); }))); }))); }));
return ({ Value t256003 = g_103934; add(t256003, Value(({ double t256002 = ({ double t256001 = Jmin(num(g_103934), 0.04); (t256001 - num(g_103934)); }); (t256002 * num(get(h4_103933, NM(2959), SITE(165547)))); }))); });
}
// slow 154432
Value w18220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103935 = c[0]; Value i_103936 = c[1]; 
Value h4_103937 = get(self, NM(151), SITE(165548)); Value dry6_103938 = get(self, NM(376), SITE(165549));
return ({ const Value t256004[] = {g_103935, get(self, NM(392), SITE(165550)), made(SHAPE(2459), {i_103936, (truthy(dry6_103938) ? null : Value(function(w18221, "", 1, {self}, 2))), (truthy(dry6_103938) ? Value(0.0) : ({ const Value t256005 = get(h4_103937, NM(302), SITE(165551)); truthy(t256005) ? t256005 : Value(0.0); })), (truthy(dry6_103938) ? Value(0.0) : ({ const Value t256006 = get(h4_103937, NM(1934), SITE(165552)); truthy(t256006) ? t256006 : Value(0.0); }))})}; call(G.slowed_7328, undefined, t256004, uint32_t(3)); });
}
// function 154734
Value w18261(const Call& c) { (void)c;     Value q2_104236 = c[0]; 
return get(q2_104236, NM(132), SITE(166156));
}
// paints 157811
Value w18564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105683 = c[0]; Value w_105684 = c[1]; Value h4_105685 = c[2]; Value hy2_105686 = c[3]; Value vx_105687 = c[4]; 

Value zs_105690 = ({ const Value t260913 = Value(array()); set(self, NM(3967), t260913, SITE(170628)); t260913; });
{ double z_105705 = 1.3;
for (; (z_105705 < 420.0); (void)(z_105705 = (z_105705 * 1.17))) {
(void)({ const Value t260915 = zs_105690; ({ const Value t260916[] = {Value(z_105705)}; invoke(t260915, NM(2), SITE(170629), t260916, uint32_t(1)); }); });
} }
double s2_105691 = (Jmin(num(w_105684), num(h4_105685)) * 0.33);
return made(SHAPE(2519), {f18565(Value(0.0), hy2_105686, listed({listed({Value(0.0), TX(14525)}), listed({Value(0.42), TX(14526)}), listed({Value(0.76), TX(14527)}), listed({Value(0.92), TX(14528)}), listed({Value(1.0), TX(14529)})}), x_105683), ({ Value t260917 = add(vx_105687, Value((s2_105691 * 0.45))); double t260918 = (num(hy2_105686) - 4.0); f18566(t260917, t260918, (s2_105691 * 1.5), listed({listed({Value(0.0), TX(14530)}), listed({Value(0.16), TX(14531)}), listed({Value(1.0), TX(14532)})}), x_105683); }), listed({TX(14533), TX(14534), TX(14535)}), f18565(hy2_105686, h4_105685, listed({listed({Value(0.0), TX(14536)}), listed({Value(0.3), TX(14537)}), listed({Value(1.0), TX(14538)})}), x_105683), TX(14539), f18565(hy2_105686, h4_105685, listed({listed({Value(0.0), TX(14540)}), listed({Value(1.0), TX(14541)})}), x_105683), f18565(hy2_105686, h4_105685, listed({listed({Value(0.0), TX(14542)}), listed({Value(0.12), TX(14543)}), listed({Value(1.0), TX(14544)})}), x_105683), TX(14545), listed({TX(14546), TX(14547), TX(14548)}), f18566(Value(0.0), 0.0, (Jmin(num(w_105684), num(h4_105685)) * 0.055), listed({listed({Value(0.0), TX(14549)}), listed({Value(0.3), TX(14550)}), listed({Value(1.0), TX(14551)})}), x_105683), (less(w_105684, h4_105685, 1) ? null : ({ double t260919 = (num(h4_105685) * 0.9); f18565(Value(t260919), h4_105685, listed({listed({Value(0.0), TX(5178)}), listed({Value(1.0), TX(5356)})}), x_105683); }))});
}
// function 157957
Value w18591(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_105749 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_105751 = c[0]; Value i_105752 = c[1]; 
if (truthy(({ const Value t261131 = get(b_105751, NM(3930), SITE(170797)); truthy(t261131) ? t261131 : Value(({ Value t261130 = get(b_105751, NM(527), SITE(170798)); less(t261130, Value(G.ON2_5014), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(119), SITE(170799)), NM(127), SITE(170800)), i_105752))) {
(void)({ Value t261132 = hit3_105749->v; if (!truthy(t261132)) { t261132 = add(TX(246), i_105752); hit3_105749->v = t261132; } t261132; });
}
}
} else {
(void)({ const bool t261133 = false; put(get(get(self, NM(119), SITE(170801)), NM(127), SITE(170802)), i_105752, Value(t261133)); t261133; });
}
return undefined;
}
// function 159739
Value w18902(const Call& c) { (void)c;     Value x_106114 = c[0]; 
return Value(equal(get(x_106114, NM(1374), SITE(171414)), Value(1.0)));
}
// function 160233
Value w18961(const Call& c) { (void)c;     Value x_106223 = c[0]; 
return element(x_106223, 1.0);
}
// movesText 160235
Value w18963(const Call& c) { Globals& G = *now_; (void)c;     Value l_106225 = c[0]; 
return ({ const Value t261755 = ({ const Value t261753 = ({ const Value t261752[] = {l_106225}; call(G.added_5137, undefined, t261752, uint32_t(1)); }); ({ const Value t261754[] = {Value(function(w18964, "", 1, {}, 2))}; invoke(t261753, NM(16), SITE(171495), t261754, uint32_t(1)); }); }); ({ const Value t261756[] = {TX(2753)}; invoke(t261755, NM(17), SITE(171496), t261756, uint32_t(1)); }); });
}
// wearOf 160271
Value w18968(const Call& c) { (void)c;     Value car3_106233 = c[0]; Value part2_106234 = c[1]; 
return ({ const Value t261764 = get(car3_106233, NM(1992), SITE(171502)); ({ const Value t261765[] = {Value(function(w18969, "", 2, {part2_106234}, 2)), Value(1.0)}; invoke(t261764, NM(470), SITE(171503), t261765, uint32_t(2)); }); });
}
// text 160905
Value w19098(const Call& c) { (void)c;      
return TX(15603);
}
// title 160909
Value w19111(const Call& c) { (void)c;      
return TX(15613);
}
// function 160923
Value w19150(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106491 = c.fn->held_()[0];  Value c2_106492 = c[0]; 
return ({ const Value t262248 = ({ const Value t262245[] = {s2_106491, c2_106492}; call(G.fit2_5238, undefined, t262245, uint32_t(2)); }); !truthy(t262248) ? t262248 : ({ const Value t262246 = get(c2_106492, NM(1992), SITE(171871)); ({ const Value t262247[] = {Value(function(w19151, "", 1, {}, 2))}; invoke(t262246, NM(56), SITE(171872), t262247, uint32_t(1)); }); }); });
}
// function 161076
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     Value x_106535 = c[0]; 
return Value(equal(get(({ Value t262341 = G.FAULTS_5092; element(t262341, get(x_106535, NM(202), SITE(171942))); }), NM(1777), SITE(171943)), TX(2273)));
}
// function 161137
Value w19199(const Call& c) { (void)c;   const Value v_106571 = c.fn->held_()[0];  Value p2_106575 = c[0]; 
return Value(equal(get(p2_106575, NM(160), SITE(172050)), v_106571));
}
// function 161557
Value w19243(const Call& c) { (void)c;   const Value c2_106724 = c.fn->held_()[0];  Value x_106727 = c[0]; 
return Value(!equal(x_106727, c2_106724));
}
// function 161611
Value w19246(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106736 = c[0]; 
return ({ const Value t263297 = ({ const Value t263296[] = {s2_106713, c3_106736}; call(G.fit2_5238, undefined, t263296, uint32_t(2)); }); !truthy(t263297) ? t263297 : Value(!truthy(get(c3_106736, NM(2000), SITE(172630)))); });
}
// weekText 161856
Value w19282(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106821 = c[0]; 
return ({ const Value t263512 = ({ const Value t263511[] = {s2_106821}; call(G.weekSum_5258, undefined, t263511, uint32_t(1)); }); ({ const Value t263513[] = {Value(function(w19283, "", 1, {s2_106821}, 2))}; invoke(t263512, NM(16), SITE(172834), t263513, uint32_t(1)); }); });
}
// weekly 161858
Value w19285(const Call& c) { Globals& G = *now_; (void)c;     Value l_106825 = c[0]; 
return ({ const Value t263520 = get(l_106825, NM(1981), SITE(172836)); truthy(t263520) ? t263520 : ({ const Value t263519[] = {Value(Jround((num(get(l_106825, NM(1235), SITE(172837))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp31_5055, undefined, t263519, uint32_t(3)); }); });
}
// function 162895
Value w19329(const Call& c) { (void)c;     Value x_106922 = c[0]; 
return get(x_106922, NM(2137), SITE(172993));
}
// function 163003
Value w19368(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106993 = c[0]; 
return ({ const Value t263948[] = {glue({TX(15958), ({ const Value t263949[] = {get(c2_106993, NM(141), SITE(173293))}; call(G.the_5080, undefined, t263949, uint32_t(1)); })}), listed({TX(1441), Value(toStr(get(c2_106993, NM(50), SITE(173294))))}), made(SHAPE(753), {TX(15959)})}; call(G.go_5317, undefined, t263948, uint32_t(3)); });
}
// function 163152
Value w19456(const Call& c) { (void)c;   const Value c2_107168 = c.fn->held_()[0]; const Value now4_107169 = c.fn->held_()[1]; const Value s2_107166 = c.fn->held_()[2];  Value p_107173 = c[0]; Value n3_107174 = c[1]; 
return f19455(n3_107174, get(p_107173, NM(146), SITE(174229)), c2_107168, now4_107169, s2_107166);
}
// function 164360
Value w19637(const Call& c) { (void)c;     Value q2_107594 = c[0]; 
return Value((num(q2_107594) / 100.0));
}
// function 164656
Value w19666(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107677 = c.fn->held_()[0];  Value p2_107679 = c[0]; 
return ({ const Value t266376[] = {p2_107679, made(SHAPE(2651), {get(c2_107677, NM(153), SITE(175896)), get(get(c2_107677, NM(78), SITE(175897)), NM(2333), SITE(175898))})}; call(G.plant2_1817, undefined, t266376, uint32_t(2)); });
}
// function 165129
Value w19757(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107836 = c[0]; 
return ({ const Value t266734[] = {p2_107836}; call(G.star2_5428, undefined, t266734, uint32_t(1)); });
}
// function 165883
Value w19846(const Call& c) { (void)c;   const Value x_108102 = c.fn->held_()[0]; const Value t_108104 = c.fn->held_()[1];  Value p_108105 = c[0]; 
(void)({ const Value t267339 = p_108105; ({ const Value t267340[] = {add(x_108102, Value(0.3)), Value(1.36), Value(function(w19847, "", 1, {t_108104}, 2)), Value((-0.5)), Value(0.95)}; invoke(t267339, NM(458), SITE(176603), t267340, uint32_t(5)); }); });
(void)({ const Value t267341 = p_108105; ({ const Value t267342[] = {add(x_108102, Value(0.52)), Value(1.02), Value(function(w19848, "", 1, {}, 2))}; invoke(t267341, NM(458), SITE(176604), t267342, uint32_t(3)); }); });
(void)({ const Value t267343 = p_108105; ({ const Value t267344[] = {listed({listed({add(x_108102, Value(0.54)), Value(1.36)}), listed({add(x_108102, Value(0.54)), Value(1.12)})}), TX(16585), Value(0.012)}; invoke(t267343, NM(204), SITE(176605), t267344, uint32_t(3)); }); });
return undefined;
}
// function 166012
Value w19893(const Call& c) { (void)c;      
return Value(1.0);
}
// key 166039
Value w19914(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5522;
}
// function 166116
Value w19946(const Call& c) { (void)c;   const Value lamps3_108210 = c.fn->held_()[0]; const Value d_108211 = c.fn->held_()[1]; const Value dusk5_108212 = c.fn->held_()[2];  Value q2_108216 = c[0]; Value n3_108217 = c[1]; 
return Value(double(i32((num(q2_108216) * ({ double t267688 = Jmax(num(lamps3_108210), (0.24 + (0.76 * num(d_108211)))); (t267688 + (truthy(n3_108217) ? 0.0 : (0.05 * num(dusk5_108212)))); }))) | i32(0.0)));
}
// things18 166582
Value w19975(const Call& c) { (void)c;      
return Value(array());
}
// outside4 167134
Value w20014(const Call& c) { Globals& G = *now_; (void)c;     Value p_108403 = c[0]; Value w_108404 = c[1]; Value h4_108405 = c[2]; Value s2_108406 = c[3]; Value t_108407 = c[4]; 
Value d_108408 = ({ const Value t268287[] = {({ const Value t268288 = get(s2_108406, NM(133), SITE(177294)); !t268288.none() ? t268288 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t268287, uint32_t(1)); }); Value wet7_108409 = ({ const Value t268289 = get(s2_108406, NM(520), SITE(177295)); truthy(t268289) ? t268289 : Value(0.0); }); Value up6_108411 = ({ const Value t268290[] = {({ const Value t268291[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_108408}; call(G.mixc16_5478, undefined, t268291, uint32_t(3)); }), ({ const Value t268292 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t268293[] = {Value(function(w20017, "", 1, {d_108408}, 2))}; invoke(t268292, NM(16), SITE(177296), t268293, uint32_t(1)); }); }), Value((truthy(wet7_108409) ? 0.7 : 0.0))}; call(G.mixc16_5478, undefined, t268290, uint32_t(3)); });
(void)({ const Value t268294 = p_108403; ({ const Value t268295[] = {Value(0.0), Value(0.0), w_108404, h4_108405, Value(function(w20018, "", 1, {w_108404, h4_108405, up6_108411, d_108408, wet7_108409, s2_108406, t_108407}, 2))}; invoke(t268294, NM(317), SITE(177297), t268295, uint32_t(5)); }); });
(void)({ const Value t268296 = p_108403; ({ const Value t268297[] = {Value(((num(w_108404) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_108405, TX(4307), Value(0.0)}; invoke(t268296, NM(158), SITE(177298), t268297, uint32_t(6)); }); });
(void)({ const Value t268298 = p_108403; ({ const Value t268299[] = {listed({listed({Value(0.05), Value((num(h4_108405) * 0.92))}), listed({Value(0.2), Value((num(h4_108405) * 0.5))})}), TX(5500), Value(0.03)}; invoke(t268298, NM(204), SITE(177299), t268299, uint32_t(3)); }); });
(void)({ const Value t268300 = p_108403; ({ const Value t268301[] = {glue({TX(4128), h4_108405, TX(1709), Value((num(h4_108405) * 0.5)), TX(16709), Value((num(h4_108405) * 0.7)), TX(16710), h4_108405, TX(3766)}), TX(16711), Value(0.0)}; invoke(t268300, NM(248), SITE(177300), t268301, uint32_t(3)); }); });
return undefined;
}
// function 167232
Value w20042(const Call& c) { (void)c;   const double u_108470 = num(c.fn->held_()[0]);  Value p2_108474 = c[0]; 
(void)({ const Value t268450 = p2_108474; ({ const Value t268451[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4340)}; invoke(t268450, NM(254), SITE(177417), t268451, uint32_t(2)); }); });
(void)({ const Value t268452 = p2_108474; ({ const Value t268453[] = {TX(16726), Value(0.0), Value(0.03), Value(0.03), TX(4138)}; invoke(t268452, NM(153), SITE(177418), t268453, uint32_t(5)); }); });
if ((u_108470 < 0.15)) {
(void)({ const Value t268454 = p2_108474; ({ const Value t268455[] = {Value(0.0), Value(0.1), Value((0.02 + (u_108470 * 0.2))), Value(0.0), Value(M_PI), TX(16727), Value(0.005)}; invoke(t268454, NM(196), SITE(177419), t268455, uint32_t(7)); }); });
}
return undefined;
}
// hired 167397
Value w20064(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108526 = c[0]; Value H6_108527 = c[1]; 
return (truthy(({ const Value t268594[] = {H6_108527, TX(2230)}; call(G.has9_5507, undefined, t268594, uint32_t(2)); })) ? a2_108526 : ({ Obj* t268593 = object(2); copyInto(t268593, a2_108526); t268593->put(NM(54), Value(function(w20065, "at", 1, {a2_108526}, 2))); Value{t268593}; }));
}
// function 167863
Value w20154(const Call& c) { (void)c;     Value p2_108741 = c[0]; 
return ({ const Value t269295 = p2_108741; ({ const Value t269296[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4522), Value(0.0)}; invoke(t269295, NM(254), SITE(177984), t269296, uint32_t(3)); }); });
}
// at 168097
Value w20202(const Call& c) { (void)c;   const double a2_108905 = num(c.fn->held_()[0]); const Value z_108906 = c.fn->held_()[1];  Value t_108907 = c[0]; 
return made(SHAPE(1072), {listed({made(SHAPE(965), {TX(2952), Value((a2_108905 + 0.45)), Value(1.0), (less(t_108907, Value(3.4), 0) ? TX(1273) : TX(1291)), t_108907}), ({ const Value t269702 = z_108906; ({ const Value t269703[] = {t_108907}; invoke(t269702, NM(54), SITE(178217), t269703, uint32_t(1)); }); })})});
}
// hose 168721
Value w20252(const Call& c) { (void)c;     Value m3_109028 = c[0]; Value to2_109029 = c[1]; Value y_109030 = c[2]; Value col_109031 = c[3]; 
return Value(function(w20253, "", 1, {m3_109028, col_109031, to2_109029, y_109030}, 2));
}
// function 169948
Value w20401(const Call& c) { (void)c;     Value c2_109427 = c[0]; 
return Value(!looseEqual(get(c2_109427, NM(2251), SITE(179034)), null));
}
// function 171097
Value w20557(const Call& c) { (void)c;   const Value P15_109816 = c.fn->held_()[0];  Value p2_109858 = c[0]; 
return f5654(p2_109858, P15_109816, Value(true));
}
// at 171390
Value w20616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110025 = c[0]; 
return (truthy(({ const Value t272933 = ({ const Value t272932 = who3_110025; !truthy(t272932) ? t272932 : Value(!equal(who3_110025, TX(2952))); }); !truthy(t272933) ? t272933 : element(G.ROOM12_5672, who3_110025); })) ? who3_110025 : (truthy(({ const Value t272931 = get(G.ROOM12_5672, NM(476), SITE(181142)); !truthy(t272931) ? t272931 : Value((equal(who3_110025, TX(2952)) || equal(get(self, NM(446), SITE(181143)), TX(2957)))); })) ? TX(3406) : get(self, NM(446), SITE(181141))));
}
// function 171405
Value w20622(const Call& c) { (void)c;   const Value next3_110032 = c.fn->held_()[0];  Value c3_110043 = c[0]; 
return Value((!truthy(get(c3_110043, NM(2030), SITE(181200))) && !truthy(({ const Value t272989 = get(next3_110032, NM(1431), SITE(181201)); ({ const Value t272990[] = {Value(function(w20623, "", 1, {c3_110043}, 2))}; invoke(t272989, NM(56), SITE(181202), t272990, uint32_t(1)); }); }))));
}
// function 171438
Value w20634(const Call& c) { (void)c;   const Value id_110061 = c.fn->held_()[0];  Value c3_110077 = c[0]; 
return Value(({ Value t273079 = get(c3_110077, NM(50), SITE(181274)); equal(t273079, Value(num(id_110061))); }));
}
// function 171669
Value w20672(const Call& c) { (void)c;   const Value c2_110158 = c.fn->held_()[0]; const Value t_110159 = c.fn->held_()[1]; const Value kick_110160 = c.fn->held_()[2];  Value p_110178 = c[0]; 
return ({ const Value t273289 = p_110178; ({ const Value t273290[] = {Value((num(get(get(c2_110158, NM(794), SITE(181472)), NM(327), SITE(181473))) - 0.62)), Value(0.02), Value(function(w20673, "", 1, {t_110159, kick_110160}, 2))}; invoke(t273289, NM(458), SITE(181474), t273290, uint32_t(3)); }); });
}
// over 172599
Value w20803(const Call& c) { Globals& G = *now_; (void)c;     Value p_110600 = c[0]; Value c2_110601 = c[1]; 
Value L3_110602 = ({ const Value t274260 = G.barn_5776; ({ const Value t274261[] = {c2_110601}; invoke(t274260, NM(242), SITE(182084), t274261, uint32_t(1)); }); }); const Value t274262 = c2_110601; needObject(t274262); Value t_110603 = get(t274262, NM(153), SITE(182085)); Value T5_110604 = get(t274262, NM(562), SITE(182086));
(void)({ const Value t274263 = p_110600; ({ const Value t274264[] = {listed({listed({Value(0.7), Value(G.DH_5770)}), listed({Value(0.7), Value(2.62)})}), TX(6486), Value(0.02)}; invoke(t274263, NM(285), SITE(182087), t274264, uint32_t(3)); }); });
(void)({ const Value t274265 = p_110600; ({ const Value t274266[] = {TX(17148), TX(17149)}; invoke(t274265, NM(248), SITE(182088), t274266, uint32_t(2)); }); });
(void)({ const Value t274267 = p_110600; ({ const Value t274268[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_110602, Value(0.5), 1) ? TX(17150) : TX(17151)), Value(0.0)}; invoke(t274267, NM(143), SITE(182089), t274268, uint32_t(5)); }); });
if (less(L3_110602, Value(0.02), 1)) {
{
(void)({ const Value t274269 = p_110600; ({ const Value t274270[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM26_5748, Value((0.6 * num(L3_110602)))}; invoke(t274269, NM(240), SITE(182090), t274270, uint32_t(5)); }); });
(void)({ const Value t274271 = p_110600; ({ const Value t274272[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM26_5748, Value((0.12 * num(L3_110602)))}; invoke(t274271, NM(240), SITE(182091), t274272, uint32_t(5)); }); });
}
}
if (truthy(get(c2_110601, NM(132), SITE(182092)))) {
{
(void)({ const Value t274273 = p_110600; ({ const Value t274274[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5749, Value(0.75)}; invoke(t274273, NM(240), SITE(182093), t274274, uint32_t(5)); }); });
(void)({ const Value t274275 = p_110600; ({ const Value t274276[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5749, Value(0.22), Value(0.5)}; invoke(t274275, NM(240), SITE(182094), t274276, uint32_t(6)); }); });
(void)({ const Value t274277 = p_110600; ({ const Value t274278[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t274277, NM(240), SITE(182095), t274278, uint32_t(5)); }); });
}
}
double dust2_110606 = ((num(t_110603) - G.PULL_5764) - 0.2);
if (((dust2_110606 > 0.0) && (dust2_110606 < 4.0))) {
{ double n3_110613 = 0.0;
for (; (n3_110613 < 16.0); (n3_110613 = (n3_110613 + 1.0))) {
{
double b_110614 = (n3_110613 * 0.07); double a2_110615 = (dust2_110606 - b_110614); double l_110616 = (1.6 + (num(({ const Value t274280[] = {Value(5.0), Value(n3_110613)}; call(G.hash_260, undefined, t274280, uint32_t(2)); })) * 1.2));
if (((a2_110615 <= 0.0) || (a2_110615 > l_110616))) {
continue;
}
double q2_110617 = (a2_110615 / l_110616); double X_110618 = ((2.9 - (n3_110613 * 0.24)) - (a2_110615 * 0.22)); double Y_110619 = ((1.25 - (0.4 * num(({ const Value t274281[] = {Value(6.0), Value(n3_110613)}; call(G.hash_260, undefined, t274281, uint32_t(2)); })))) + (0.22 * a2_110615));
(void)({ const Value t274282[] = {p_110600, Value(X_110618), Value(Y_110619), Value((0.12 + (0.3 * std::sqrt(q2_110617)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_110617)) * Jmin(1.0, (a2_110615 * 6.0)))), Value(n3_110613)}; call(G.smoke4_5753, undefined, t274282, uint32_t(7)); });
}
} }
}
Value ex_110607 = ({ const Value t274284 = element(get(({ Value t274283 = G.ART_971; element(t274283, get(get(get(c2_110601, NM(248), SITE(182096)), NM(2101), SITE(182097)), NM(141), SITE(182098))); }), NM(603), SITE(182099)), 0.0); truthy(t274284) ? t274284 : made(SHAPE(93), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t274285 = G.TRY2_5766; ({ const Value t274286[] = {Value(function(w20807, "", 2, {t_110603, ex_110607, p_110600}, 2))}; invoke(t274285, NM(21), SITE(182100), t274286, uint32_t(1)); }); });
Value r_110609 = get(c2_110601, NM(4123), SITE(182101));
if (!looseEqual(r_110609, null)) {
{
{ double n3_110637 = 0.0;
for (; (n3_110637 < 26.0); (n3_110637 = (n3_110637 + 1.0))) {
(void)({ Value t274289 = add(r_110609, Value((n3_110637 * 0.028))); double t274290 = (n3_110637 + 40.0); Value t274291 = (truthy(Jmod(n3_110637, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f20805(t274289, t274290, 1.25, t274291, 0.8, add(Value(3.6), ({ const Value t274288[] = {Value(3.0), Value(n3_110637)}; call(G.hash_260, undefined, t274288, uint32_t(2)); })), t_110603, ex_110607, p_110600); });
} }
{ double n3_110638 = 0.0;
for (; (n3_110638 < 30.0); (n3_110638 = (n3_110638 + 1.0))) {
(void)({ Value t274295 = ({ Value t274293 = add(r_110609, Value(0.35)); add(t274293, Value((n3_110638 * 0.085))); }); double t274296 = (n3_110638 + 80.0); Value t274297 = listed({Value(168.0), Value(162.0), Value(150.0)}); f20805(t274295, t274296, 1.5, t274297, 0.5, Value((4.2 + (1.4 * num(({ const Value t274294[] = {Value(4.0), Value(n3_110638)}; call(G.hash_260, undefined, t274294, uint32_t(2)); }))))), t_110603, ex_110607, p_110600); });
} }
}
}
if (truthy(({ const Value t274299 = get(c2_110601, NM(362), SITE(182102)); !truthy(t274299) ? t274299 : Value(less(({ const Value t274298 = get(c2_110601, NM(2214), SITE(182103)); truthy(t274298) ? t274298 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_110639 = 0.0;
for (; (n3_110639 < 9.0); (n3_110639 = (n3_110639 + 1.0))) {
{
const Value t274301 = listOf(f62(T5_110604, Value(0.42), Value(n3_110639), Value(3.0))); Value q2_110640 = element(t274301, 0.0); Value f3_110641 = element(t274301, 1.0); double X_110642 = ({ double t274302 = (num(get(ex_110607, NM(7), SITE(182104))) - 0.05); (t274302 - (1.1 * Jpow(num(q2_110640), 0.7))); }); Value Y_110643 = ({ Value t274305 = ({ Value t274303 = get(ex_110607, NM(8), SITE(182105)); add(t274303, Value((0.35 * num(q2_110640)))); }); add(t274305, Value((0.06 * (num(({ const Value t274304[] = {Value(1.0)}; call(f3_110641, undefined, t274304, uint32_t(1)); })) - 0.5)))); }); double g_110644 = f20804(X_110642, Y_110643);
(void)({ const Value t274306[] = {p_110600, Value(X_110642), Y_110643, Value((0.04 + (0.2 * num(q2_110640)))), ({ const Value t274307 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t274308[] = {Value(function(w20808, "", 1, {Value(g_110644)}, 2))}; invoke(t274307, NM(16), SITE(182106), t274308, uint32_t(1)); }); }), Value(({ double t274311 = ({ double t274310 = (0.2 * (1.0 - num(q2_110640))); (t274310 * Jmin(1.0, ((num(({ const Value t274309 = get(c2_110601, NM(2214), SITE(182107)); truthy(t274309) ? t274309 : Value(0.0); })) - 2.0) / 2.0))); }); (t274311 * Jmin(1.0, (num(q2_110640) * 8.0))); })), Value(n3_110639)}; call(G.smoke4_5753, undefined, t274306, uint32_t(7)); });
}
} }
}
double say6_110610 = ((num(t_110603) - G.START4_5767) - 3.2);
if (((say6_110610 > 0.0) && (say6_110610 < 4.4))) {
(void)({ const Value t274312[] = {p_110600, Value(1.36), Value(1.62), Value(function(w20809, "", 1, {Value(say6_110610), c2_110601}, 2))}; call(G.px2_5750, undefined, t274312, uint32_t(4)); });
}
return undefined;
}
// function 172765
Value w20835(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110707 = c.fn->held_()[0]; const Value p_110706 = c.fn->held_()[1];  Value q2_110737 = c[0]; Value n3_110738 = c[1]; 
Value o_110739 = ({ const Value t274565 = G.lot3_5780; ({ const Value t274566[] = {c2_110707, n3_110738}; invoke(t274565, NM(132), SITE(182256), t274566, uint32_t(2)); }); }); double g_110740 = (0.16 + (0.84 * num(o_110739)));
if (less(get(get(q2_110737, NM(1425), SITE(182257)), NM(42), SITE(182258)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t274567 = p_110706; ({ const Value t274568[] = {Value((num(({ Value t274573 = get(q2_110737, NM(7), SITE(182259)); add(t274573, ({ const Value t274572 = ({ Value t274570; t274570 = ({ const Value t274571 = get(get(q2_110737, NM(1425), SITE(182260)), NM(718), SITE(182261)); if (t274571.none()) goto L274569; get(t274571, NM(7), SITE(182262)); }); L274569: t274570; }); !t274572.none() ? t274572 : Value(1.0); })); })) - 0.1)), get(get(q2_110737, NM(1425), SITE(182263)), NM(42), SITE(182264)), Value(function(w20836, "", 1, {Value(g_110740), q2_110737}, 2))}; invoke(t274567, NM(458), SITE(182265), t274568, uint32_t(3)); }); });
return undefined;
}
// function 172960
Value w20858(const Call& c) { (void)c;   Box* s2_110827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_110827->v = Value(Jmod((num(s2_110827->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// leave 173163
Value w20884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275084 = null; set(self, NM(1350), t275084, SITE(182650)); t275084; });
(void)({ const Value t275085 = self; invoke(t275085, NM(2181), SITE(182651), nullptr, uint32_t(0)); });
(void)({ Value t275087; t275087 = ({ const Value t275088 = self; const Value t275089 = get(t275088, NM(134), SITE(182652)); if (t275089.none()) goto L275086; call(t275089, t275088, nullptr, uint32_t(0)); }); L275086: t275087; });
(void)({ const Value t275090 = null; set(self, NM(134), t275090, SITE(182653)); t275090; });
(void)({ const Value t275091 = null; set(self, NM(132), t275091, SITE(182654)); t275091; });
(void)({ const Value t275092 = Value(object()); set(self, NM(4124), t275092, SITE(182655)); t275092; });
return undefined;
}
// glass 173583
Value w20914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_111090 = c[0]; 
const Value t275750 = self; needObject(t275750); Value x_111091 = get(t275750, NM(7), SITE(183345)); Value T5_111092 = get(t275750, NM(562), SITE(183346)); double s2_111093 = ({ Value t275751 = get(get(self, NM(1380), SITE(183347)), NM(78), SITE(183348)); (num(t275751) * (truthy(get(self, NM(34), SITE(183349))) ? 1.5 : 1.0)); }); Value R5_111094 = ({ const Value t275753 = self; Value t275752 = get(t275753, NM(1898), SITE(183350)); if (!truthy(t275752)) { t275752 = ({ const Value t275754 = global(NM(175), SITE(183352)); ({ const Value t275755[] = {made(SHAPE(12), {Value(150.0)}), Value(function(w20915, "", 2, {}, 2))}; invoke(t275754, NM(131), SITE(183353), t275755, uint32_t(2)); }); }); set(t275753, NM(1898), t275752, SITE(183351)); } t275752; }); double n3_111095 = Jmin(150.0, Jround((({ Value t275756 = get(get(get(self, NM(192), SITE(183354)), NM(2749), SITE(183355)), NM(4), SITE(183356)); (num(t275756) * num(get(get(get(self, NM(192), SITE(183357)), NM(2749), SITE(183358)), NM(203), SITE(183359)))); }) / 850.0))); double rest5_111096 = (1.0 - num(get(get(self, NM(1380), SITE(183360)), NM(569), SITE(183361))));
if ((rest5_111096 > 0.02)) {
{
Value X_111099 = ({ Value t275757 = get(V5_111090, NM(7), SITE(183362)); add(t275757, Value((num(get(V5_111090, NM(4), SITE(183363))) * 0.62))); }); Value Y_111100 = ({ Value t275758 = get(V5_111090, NM(8), SITE(183364)); add(t275758, Value((num(get(V5_111090, NM(203), SITE(183365))) * 0.2))); });
(void)({ double t275759 = (num(get(V5_111090, NM(4), SITE(183366))) * 0.2); double t275760 = (num(get(V5_111090, NM(4), SITE(183367))) * 0.15); f1856(x_111091, X_111099, Y_111100, Value(t275759), Value(t275760), G.WARM27_5802, Value((0.17 * rest5_111096))); });
(void)({ Value t275761 = add(Y_111100, Value(5.0)); f1856(x_111091, X_111099, t275761, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_111096))); });
}
}
(void)({ const Value t275762 = TX(17290); set(x_111091, NM(27), t275762, SITE(183368)); t275762; });
(void)({ const Value t275763 = x_111091; invoke(t275763, NM(180), SITE(183369), nullptr, uint32_t(0)); });
{ double i_111101 = 0.0;
for (; (i_111101 < n3_111095); (i_111101 = (i_111101 + 1.0))) {
{
const Value t275765 = listOf(element(R5_111094, i_111101)); Value a2_111102 = element(t275765, 0.0); Value b_111103 = element(t275765, 1.0); Value r_111104 = element(t275765, 2.0); Value X_111105 = ({ Value t275766 = get(V5_111090, NM(7), SITE(183370)); add(t275766, Value((num(a2_111102) * num(get(V5_111090, NM(4), SITE(183371)))))); }); Value Y_111106 = ({ Value t275767 = get(V5_111090, NM(8), SITE(183372)); add(t275767, Value((num(b_111103) * num(get(V5_111090, NM(203), SITE(183373)))))); });
(void)({ const Value t275768 = x_111091; ({ const Value t275769[] = {add(X_111105, Value((num(r_111104) * s2_111093))), Y_111106}; invoke(t275768, NM(187), SITE(183374), t275769, uint32_t(2)); }); });
(void)({ const Value t275770 = x_111091; ({ const Value t275771[] = {X_111105, Y_111106, Value((num(r_111104) * s2_111093)), Value(((num(r_111104) * s2_111093) * 1.2)), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275770, NM(181), SITE(183375), t275771, uint32_t(7)); }); });
}
} }
(void)({ const Value t275772 = x_111091; invoke(t275772, NM(182), SITE(183376), nullptr, uint32_t(0)); });
(void)({ const Value t275773 = TX(17291); set(x_111091, NM(27), t275773, SITE(183377)); t275773; });
(void)({ const Value t275774 = x_111091; invoke(t275774, NM(180), SITE(183378), nullptr, uint32_t(0)); });
{ double i_111107 = 0.0;
for (; (i_111107 < n3_111095); (i_111107 = (i_111107 + 1.0))) {
{
const Value t275776 = listOf(element(R5_111094, i_111107)); Value a2_111108 = element(t275776, 0.0); Value b_111109 = element(t275776, 1.0); Value r_111110 = element(t275776, 2.0); Value X_111111 = ({ Value t275777 = get(V5_111090, NM(7), SITE(183379)); add(t275777, Value((num(a2_111108) * num(get(V5_111090, NM(4), SITE(183380)))))); }); Value Y_111112 = ({ Value t275779 = ({ Value t275778 = get(V5_111090, NM(8), SITE(183381)); add(t275778, Value((num(b_111109) * num(get(V5_111090, NM(203), SITE(183382)))))); }); add(t275779, Value(((num(r_111110) * s2_111093) * 0.5))); });
(void)({ const Value t275780 = x_111091; ({ const Value t275781[] = {add(X_111111, Value(((num(r_111110) * s2_111093) * 0.62))), Y_111112}; invoke(t275780, NM(187), SITE(183383), t275781, uint32_t(2)); }); });
(void)({ const Value t275782 = x_111091; ({ const Value t275783[] = {X_111111, Y_111112, Value(((num(r_111110) * s2_111093) * 0.62)), Value(((num(r_111110) * s2_111093) * 0.45)), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275782, NM(181), SITE(183384), t275783, uint32_t(7)); }); });
}
} }
(void)({ const Value t275784 = x_111091; invoke(t275784, NM(182), SITE(183385), nullptr, uint32_t(0)); });
{ Box* j_111113 = box(Value(0.0));
for (bool t275785 = false;; t275785 = true) { if (t275785) { j_111113 = box(j_111113->v); (j_111113->v = Value((num(j_111113->v) + 1.0)));
 } if (!({ Value t275786 = j_111113->v; less(t275786, Value((truthy(get(self, NM(479), SITE(183386))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t275787 = listOf(f62(T5_111092, Value(0.075), j_111113->v, Value(5.0))); Value u_111114 = element(t275787, 0.0); Value r_111115 = element(t275787, 1.0); double y_111116 = ((num(u_111114) * 1.15) - 0.06); double go4_111117 = ({ double t275789 = (y_111116 + (0.022 * std::sin(num(({ double t275788 = (num(u_111114) * 41.0); add(Value(t275788), j_111113->v); }))))); (t275789 + (0.012 * std::sin((num(u_111114) * 97.0)))); }); double q2_111119 = ((1.7 + (1.1 * num(({ const Value t275790[] = {Value(2.0)}; call(r_111115, undefined, t275790, uint32_t(1)); })))) * s2_111093);
{ double e_111121 = 0.0;
for (; (e_111121 < 7.0); (e_111121 = (e_111121 + 1.0))) {
{
double v0_111122 = (go4_111117 - (e_111121 * 0.032)); double v1_111123 = (v0_111122 - 0.032);
(void)({ const Value t275792 = glue({TX(17288), Value((0.24 * (1.0 - (e_111121 / 7.0)))), TX(22)}); set(x_111091, NM(179), t275792, SITE(183387)); t275792; });
(void)({ const double t275793 = ((q2_111119 * 0.7) * (1.0 - (e_111121 * 0.08))); set(x_111091, NM(183), Value(t275793), SITE(183388)); t275793; });
(void)({ const Value t275794 = x_111091; invoke(t275794, NM(180), SITE(183389), nullptr, uint32_t(0)); });
(void)({ const Value t275795 = x_111091; ({ const Value t275796[] = {f20916(v0_111122, V5_111090, r_111115, j_111113, s2_111093), ({ Value t275797 = get(V5_111090, NM(8), SITE(183390)); add(t275797, Value((v0_111122 * num(get(V5_111090, NM(203), SITE(183391)))))); })}; invoke(t275795, NM(187), SITE(183392), t275796, uint32_t(2)); }); });
(void)({ const Value t275798 = x_111091; ({ const Value t275799[] = {f20916(v1_111123, V5_111090, r_111115, j_111113, s2_111093), ({ Value t275800 = get(V5_111090, NM(8), SITE(183393)); add(t275800, Value((v1_111123 * num(get(V5_111090, NM(203), SITE(183394)))))); })}; invoke(t275798, NM(186), SITE(183395), t275799, uint32_t(2)); }); });
(void)({ const Value t275801 = x_111091; invoke(t275801, NM(184), SITE(183396), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t275802 = TX(17292); set(x_111091, NM(27), t275802, SITE(183397)); t275802; });
(void)({ const Value t275803 = x_111091; invoke(t275803, NM(180), SITE(183398), nullptr, uint32_t(0)); });
(void)({ const Value t275804 = x_111091; ({ const Value t275805[] = {f20916(go4_111117, V5_111090, r_111115, j_111113, s2_111093), ({ Value t275806 = get(V5_111090, NM(8), SITE(183399)); add(t275806, Value((go4_111117 * num(get(V5_111090, NM(203), SITE(183400)))))); }), Value(q2_111119), Value((q2_111119 * 1.5)), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275804, NM(181), SITE(183401), t275805, uint32_t(7)); }); });
(void)({ const Value t275807 = x_111091; invoke(t275807, NM(182), SITE(183402), nullptr, uint32_t(0)); });
(void)({ const Value t275808 = TX(17293); set(x_111091, NM(27), t275808, SITE(183403)); t275808; });
(void)({ const Value t275809 = x_111091; invoke(t275809, NM(180), SITE(183404), nullptr, uint32_t(0)); });
(void)({ const Value t275810 = x_111091; ({ const Value t275811[] = {f20916(go4_111117, V5_111090, r_111115, j_111113, s2_111093), add(({ Value t275812 = get(V5_111090, NM(8), SITE(183405)); add(t275812, Value((go4_111117 * num(get(V5_111090, NM(203), SITE(183406)))))); }), Value((q2_111119 * 0.7))), Value((q2_111119 * 0.6)), Value((q2_111119 * 0.5)), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275810, NM(181), SITE(183407), t275811, uint32_t(7)); }); });
(void)({ const Value t275813 = x_111091; invoke(t275813, NM(182), SITE(183408), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 173827
Value w20952(const Call& c) { (void)c;   const double w_111268 = num(c.fn->held_()[0]); const double h4_111269 = num(c.fn->held_()[1]); const Value col_111293 = c.fn->held_()[2]; const Value line9_111294 = c.fn->held_()[3]; const double rot_111270 = num(c.fn->held_()[4]);  Value p_111295 = c[0]; 
return ({ const Value t276195 = p_111295; ({ const Value t276196[] = {Value(0.0), Value(0.0), Value(function(w20953, "", 1, {Value(w_111268), Value(h4_111269), col_111293, line9_111294}, 2)), Value(rot_111270)}; invoke(t276195, NM(458), SITE(183646), t276196, uint32_t(4)); }); });
}
// function 174331
Value w21033(const Call& c) { (void)c;   const Value tip2_111554 = c.fn->held_()[0];  Value p2_111559 = c[0]; 
return ({ const Value t276836 = p2_111559; ({ const Value t276837[] = {Value((num(tip2_111554) * 0.1)), Value((0.11 + (0.03 * num(tip2_111554)))), Value(0.5), Value(0.009)}; invoke(t276836, NM(341), SITE(184113), t276837, uint32_t(4)); }); });
}
// function 175139
Value w21135(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112029 = c[0]; 
(void)({ const Value t277981 = p2_112029; ({ const Value t277982[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17570), G.INK21_5868, Value(0.004)}; invoke(t277981, NM(158), SITE(184718), t277982, uint32_t(7)); }); });
(void)({ const Value t277983 = p2_112029; ({ const Value t277984[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17571)}; invoke(t277983, NM(254), SITE(184719), t277984, uint32_t(2)); }); });
return undefined;
}
// back 175171
Value w21139(const Call& c) { Globals& G = *now_; (void)c;     Value p_112037 = c[0]; 
for (Walk t277990(listed({Value(1.35), Value(3.05)})); t277990.next();) { Value a2_112038 = t277990.now();
(void)({ const Value t277991 = p_112037; ({ const Value t277992[] = {a2_112038, Value(0.0), Value(0.09), Value(1.7), TX(3905)}; invoke(t277991, NM(158), SITE(184728), t277992, uint32_t(5)); }); });
}
(void)({ const Value t277993 = p_112037; ({ const Value t277994[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3802), G.INK21_5868, Value(0.02)}; invoke(t277993, NM(158), SITE(184729), t277994, uint32_t(7)); }); });
(void)({ const Value t277995 = p_112037; ({ const Value t277996[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17572), G.INK21_5868, Value(0.01)}; invoke(t277995, NM(158), SITE(184730), t277996, uint32_t(7)); }); });
for (Walk t277997(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1824), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4295), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17573), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17574), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1824), Value((-0.05))})})); t277997.next();) { const Value t277998 = listOf(t277997.now()); Value a2_112039 = element(t277998, 0.0); Value y_112040 = element(t277998, 1.0); Value w_112041 = element(t277998, 2.0); Value h4_112042 = element(t277998, 3.0); Value c2_112043 = element(t277998, 4.0); Value r_112044 = element(t277998, 5.0);
(void)({ const Value t277999 = p_112037; ({ const Value t278000[] = {a2_112039, y_112040, Value(function(w21140, "", 1, {w_112041, h4_112042, c2_112043}, 2)), r_112044}; invoke(t277999, NM(458), SITE(184731), t278000, uint32_t(4)); }); });
}
return undefined;
}
// function 175225
Value w21152(const Call& c) { Globals& G = *now_; (void)c;   Box* i_112063 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_112064 = c[0]; 
return ({ const Value t278063[] = {p3_112064, Value((0.16 + (0.022 * num(i_112063->v))))}; call(G.spanner_1798, undefined, t278063, uint32_t(2)); });
}
// function 176668
Value w21362(const Call& c) { (void)c;     Value p_112721 = c[0]; 
return ({ const Value t279685 = p_112721; ({ const Value t279686[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t279685, NM(240), SITE(185497), t279686, uint32_t(5)); }); });
}
// function 177046
Value w21429(const Call& c) { Globals& G = *now_; (void)c;     Value p_112882 = c[0]; Value t_112883 = c[1]; 
double u_112884 = (Jmod(num(t_112883), 9.0) / 1.1);
if ((u_112884 < 1.0)) {
(void)({ const Value t280232[] = {p_112882, made(SHAPE(1087), {Value(6.0), Value(2.0)}), ({ const Value t280233[] = {Value((-3.0)), Value(9.0), Value(u_112884)}; call(G.mix39_5925, undefined, t280233, uint32_t(3)); }), Value(1.0), made(SHAPE(1089), {Value((num(t_112883) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5882, undefined, t280232, uint32_t(6)); });
}
return undefined;
}
// live 177054
Value w21432(const Call& c) { (void)c;     Value p_112888 = c[0]; Value t_112889 = c[1]; Value q2_112890 = c[2]; 
(void)({ const Value t280236 = p_112888; ({ const Value t280237[] = {Value(3.5), Value(0.0), Value(function(w21433, "", 1, {q2_112890}, 2))}; invoke(t280236, NM(458), SITE(185769), t280237, uint32_t(3)); }); });
(void)({ const Value t280238 = q2_112890; ({ const Value t280239[] = {p_112888, t_112889, TX(2528), Value(4.95), made(SHAPE(2866), {Value(1.0), TX(1197), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t280238, NM(2055), SITE(185770), t280239, uint32_t(6)); }); });
return undefined;
}
// function 177628
Value w21531(const Call& c) { Globals& G = *now_; (void)c;   const Value i_113121 = c.fn->held_()[0]; const Value C6_113117 = c.fn->held_()[1];  Value p2_113122 = c[0]; 
(void)({ const Value t281040 = p2_113122; ({ const Value t281041[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_113121), 3.0) == 1.0) ? 0.42 : 0.55)), element(C6_113117, i_113121), G.INK22_5923, Value((truthy(Jmod(num(i_113121), 2.0)) ? 0.06 : 0.01))}; invoke(t281040, NM(158), SITE(186102), t281041, uint32_t(7)); }); });
if ((Jmod(num(i_113121), 3.0) == 0.0)) {
for (Walk t281042(listed({Value((-0.09)), Value(0.06)})); t281042.next();) { Value x_113123 = t281042.now();
(void)({ const Value t281043 = p2_113122; ({ const Value t281044[] = {x_113123, Value(0.5), Value(0.04), Value(0.4), TX(18050), Value(0.0)}; invoke(t281043, NM(158), SITE(186103), t281044, uint32_t(6)); }); });
}
}
return undefined;
}
// function 178176
Value w21637(const Call& c) { Globals& G = *now_; (void)c;     Value p_113467 = c[0]; Value w_113468 = c[1]; Value h4_113469 = c[2]; 
(void)({ const Value t281824[] = {p_113467, w_113468, h4_113469, made(SHAPE(2911), {Value(0.4), listed({TX(18180), TX(18181)}), listed({TX(18182), TX(18183)}), TX(18184), TX(18185)})}; call(G.FAR13_5974, undefined, t281824, uint32_t(4)); });
(void)({ const Value t281825 = p_113467; ({ const Value t281826[] = {Value(0.98), Value(((num(h4_113469) * 0.4) - 0.02)), Value(function(w21638, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t281825, NM(458), SITE(186476), t281826, uint32_t(5)); }); });
(void)({ const Value t281827[] = {p_113467, Value((-0.1)), Value((num(h4_113469) - 0.06)), Value(1.1), Value((num(h4_113469) - 0.12)), Value(0.06)}; call(G.bunting_5944, undefined, t281827, uint32_t(6)); });
(void)({ const Value t281828[] = {p_113467, Value(1.1), Value((num(h4_113469) - 0.12)), Value(2.2), Value((num(h4_113469) - 0.04)), Value(0.06)}; call(G.bunting_5944, undefined, t281828, uint32_t(6)); });
return undefined;
}
// live 178370
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value p_113596 = c[0]; Value t_113597 = c[1]; Value q3_113598 = c[2]; 
double y_113599 = ((num(get(q3_113598, NM(221), SITE(186626))) / 2.0) - 0.09);
(void)({ const Value t282135 = p_113596; ({ const Value t282136[] = {Value(0.27), Value(y_113599), Value(0.15), Value(0.15), ({ const Value t282137 = p_113596; ({ const Value t282138[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4232)}), listed({Value(0.4), TX(18161)}), listed({Value(1.0), TX(4232)})}; invoke(t282137, NM(266), SITE(186627), t282138, uint32_t(7)); }); }), G.INK22_5923, Value(0.008), Value(0.0025)}; invoke(t282135, NM(158), SITE(186628), t282136, uint32_t(8)); }); });
(void)({ const Value t282139 = p_113596; ({ const Value t282140[] = {Value(0.27), Value((y_113599 + 0.03)), Value(0.15), Value(0.085), TX(17898), G.INK22_5923, Value(0.0), Value(0.0018)}; invoke(t282139, NM(158), SITE(186629), t282140, uint32_t(8)); }); });
(void)({ const Value t282141 = p_113596; ({ const Value t282142[] = {TX(4223), Value(0.345), Value((y_113599 + 0.08)), Value(0.026), TX(17804)}; invoke(t282141, NM(153), SITE(186630), t282142, uint32_t(5)); }); });
(void)({ const Value t282143 = p_113596; ({ const Value t282144[] = {TX(2271), Value(0.345), Value((y_113599 + 0.04)), Value(0.04), TX(17782)}; invoke(t282143, NM(153), SITE(186631), t282144, uint32_t(5)); }); });
(void)({ const Value t282145 = p_113596; ({ const Value t282146[] = {Value(0.345), Value((y_113599 + 0.15)), Value(0.075), Value(0.014), TX(4547), G.INK22_5923, Value(0.002)}; invoke(t282145, NM(247), SITE(186632), t282146, uint32_t(7)); }); });
(void)({ const Value t282147 = p_113596; ({ const Value t282148[] = {Value(0.42), Value((y_113599 + 0.152)), Value(function(w21678, "", 1, {}, 2)), Value((-0.35))}; invoke(t282147, NM(458), SITE(186633), t282148, uint32_t(4)); }); });
{ double i_113601 = 0.0;
for (; (i_113601 < 5.0); (i_113601 = (i_113601 + 1.0))) {
{
double u_113602 = Jmod(({ double t282150 = (num(t_113597) * 0.22); (t282150 + (i_113601 / 5.0)); }), 1.0);
(void)({ const Value t282151 = p_113596; ({ const Value t282152[] = {Value(({ double t282154 = (0.12 + (i_113601 * 0.115)); (t282154 + (0.02 * num(({ const Value t282153[] = {add(t_113597, Value(i_113601))}; call(G.sin11_5926, undefined, t282153, uint32_t(1)); })))); })), Value(((y_113599 + 0.2) + (0.1 * u_113602))), Value((0.03 + (0.04 * u_113602))), Value((0.016 + (0.02 * u_113602))), glue({TX(18227), Value((0.3 * (1.0 - u_113602))), TX(22)}), Value(0.0)}; invoke(t282151, NM(247), SITE(186634), t282152, uint32_t(6)); }); });
}
} }
(void)f6350(p_113596, TX(4747), Value(0.16), Value((y_113599 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5975, NM(2137), SITE(186635)));
(void)({ const Value t282155[] = {p_113596, t_113597, Value(0.7), get(q3_113598, NM(221), SITE(186636)), Value(14.0)}; call(G.drops_5945, undefined, t282155, uint32_t(5)); });
return undefined;
}
// subtract 178538
Value w21715(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113709 = c[0]; 
return ({ const Value t282383[] = {Value(0.56), Value(0.0), Value(function(w21716, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1016), Value((-8.0)), Value(0.5)})}), Value(function(w21717, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282383, uint32_t(4)); });
}
// function 178876
Value w21765(const Call& c) { (void)c;     Value p2_113855 = c[0]; 
return ({ const Value t282898 = get(p2_113855, NM(18), SITE(187223)); ({ const Value t282899[] = {TX(5025)}; invoke(t282898, NM(2444), SITE(187224), t282899, uint32_t(1)); }); });
}
// function 179041
Value w21793(const Call& c) { Globals& G = *now_; (void)c;     const Value t283052 = listOf(c[0]); Value n3_113892 = element(t283052, 0.0); Value v_113893 = element(t283052, 1.0); 
return glue({TX(18322), ({ const Value t283053[] = {v_113893}; call(G.low8_6004, undefined, t283053, uint32_t(1)); }), TX(4865), n3_113892, TX(18323), Value(Jmax(3.0, Jround(num(v_113893)))), TX(18324)});
}
// play 179219
Value w21823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_113937 = ({ Value t283318; t283318 = ({ const Value t283319 = get(self, NM(526), SITE(187667)); if (t283319.none()) goto L283317; invoke(t283319, NM(272), SITE(187668), nullptr, uint32_t(0)); }); L283317: t283318; });
if (!truthy(({ Value t283321; t283321 = ({ const Value t283322 = get(self, NM(526), SITE(187669)); if (t283322.none()) goto L283320; lengthOf(t283322, SITE(187670)); }); L283320: t283321; }))) {
(void)({ const Value t283323 = null; set(self, NM(526), t283323, SITE(187671)); t283323; });
}
if (truthy(({ const Value t283324 = f3_113937; !truthy(t283324) ? t283324 : Value(!truthy(get(get(self, NM(350), SITE(187672)), NM(1093), SITE(187673)))); }))) {
(void)({ const Value t283325 = get(self, NM(539), SITE(187674)); ({ const Value t283326[] = {f3_113937, Value(function(w21824, "", 0, {self}, 2))}; invoke(t283325, NM(399), SITE(187675), t283326, uint32_t(2)); }); });
}
return undefined;
}
// function 179559
Value w21910(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_114124 = c[0]; 
return glue({TX(18429), Value((num(({ const Value t284152 = get(self, NM(75), SITE(188579)); ({ const Value t284153[] = {c2_114124}; invoke(t284152, NM(2), SITE(188580), t284153, uint32_t(1)); }); })) - 1.0)), TX(14057), (truthy(get(c2_114124, NM(706), SITE(188581))) ? TX(14058) : TX(2)), TX(14064), ({ const Value t284154[] = {get(c2_114124, NM(2032), SITE(188582))}; call(G.h3_5999, undefined, t284154, uint32_t(1)); }), (truthy(({ const Value t284156[] = {c2_114124}; call(G.sum4_6002, undefined, t284156, uint32_t(1)); })) ? glue({TX(18304), ({ const Value t284155[] = {c2_114124}; call(G.sum4_6002, undefined, t284155, uint32_t(1)); }), TX(18291)}) : TX(2)), TX(4908)});
}
// function 179694
Value w21979(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_114276 = c.fn->held_()[0];  Value c2_114279 = c[0]; 
bool sure3_114280 = ({ Value t284629 = get(self, NM(328), SITE(189067)); equal(t284629, ({ const Value t284627 = global(NM(2668), SITE(189068)); ({ const Value t284628[] = {get(c2_114279, NM(1066), SITE(189069))}; invoke(t284627, NM(2669), SITE(189070), t284628, uint32_t(1)); }); })); });
return glue({TX(18430), Value((num(({ const Value t284630 = get(self, NM(75), SITE(189071)); ({ const Value t284631[] = {c2_114279}; invoke(t284630, NM(2), SITE(189072), t284631, uint32_t(1)); }); })) - 1.0)), TX(14039), (sure3_114280 ? TX(14694) : TX(2)), TX(231), (equal(get(c2_114279, NM(706), SITE(189073)), TX(15667)) ? TX(5025) : TX(2)), TX(14057), (truthy(get(c2_114279, NM(706), SITE(189074))) ? TX(14058) : TX(2)), TX(14064), ({ const Value t284632[] = {made(SHAPE(1087), {get(g_114276, NM(1310), SITE(189075)), get(c2_114279, NM(1160), SITE(189076))})}; call(G.pic3_5992, undefined, t284632, uint32_t(1)); }), TX(13988), (sure3_114280 ? TX(18604) : ({ const Value t284633[] = {get(c2_114279, NM(2032), SITE(189077))}; call(G.h3_5999, undefined, t284633, uint32_t(1)); })), TX(17252), (truthy(get(c2_114279, NM(706), SITE(189079))) ? ({ const Value t284634[] = {get(c2_114279, NM(706), SITE(189078))}; call(G.h3_5999, undefined, t284634, uint32_t(1)); }) : ({ const Value t284635[] = {c2_114279}; call(G.sum4_6002, undefined, t284635, uint32_t(1)); })), TX(18423)});
}
// dress8 179937
Value w22018(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_114349 = ({ const Value t284813 = G.store4_4778; ({ const Value t284814[] = {TX(143), Value(object())}; invoke(t284813, NM(197), SITE(189243), t284814, uint32_t(2)); }); });
for (Walk t284815(({ Arr* t284816 = array(2); spread(t284816, G.cars5_6017); spread(t284816, G.swaps_6016); Value{t284816}; })); t284815.next();) { Value c2_114350 = t284815.now();
(void)({ const Value t284817[] = {get(c2_114350, NM(141), SITE(189244)), (({ Value t284830 = ({ Value t284828; t284828 = get(({ const Value t284829 = get(G.S36_6039, NM(1847), SITE(189253)); if (t284829.none()) goto L284827; get(t284829, NM(1072), SITE(189254)); }), NM(141), SITE(189255)); L284827: t284828; }); equal(t284830, get(c2_114350, NM(141), SITE(189256))); }) ? ({ const Value t284818 = get(get(get(G.S36_6039, NM(1847), SITE(189245)), NM(1072), SITE(189246)), NM(1160), SITE(189247)); !t284818.none() ? t284818 : Value(0.0); }) : ({ const Value t284826 = ({ const Value t284824 = element(own9_114349, get(c2_114350, NM(141), SITE(189248))); !t284824.none() ? t284824 : (less(get(c2_114350, NM(141), SITE(189251)), Value(0.0), 0) ? ({ Value t284820; t284820 = ({ const Value t284823 = ({ const Value t284821 = call(G.built2_6018, undefined, nullptr, uint32_t(0)); ({ const Value t284822[] = {Value(function(w22019, "", 1, {c2_114350}, 2))}; invoke(t284821, NM(381), SITE(189249), t284822, uint32_t(1)); }); }); if (t284823.none()) goto L284819; get(t284823, NM(1160), SITE(189250)); }); L284819: t284820; }) : null); }); !t284826.none() ? t284826 : ({ const Value t284825[] = {get(c2_114350, NM(141), SITE(189252))}; call(G.first_921, undefined, t284825, uint32_t(1)); }); }))}; call(G.wear3_923, undefined, t284817, uint32_t(2)); });
}
return undefined;
}
// handUp 180913
Value w22103(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6136) {
return undefined;
}
(void)(G.pulled_6136 = false);
(void)(G.handAt_6132 = ({ const Value t285478 = global(NM(576), SITE(189887)); invoke(t285478, NM(577), SITE(189888), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t285479 = G.latch_6138; !truthy(t285479) ? t285479 : call(G.keeps2_6143, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6145, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t285480[] = {Value(false)}; call(G.hand6_6135, undefined, t285480, uint32_t(1)); });
}
return undefined;
}
// next2 181208
Value w22157(const Call& c) { Globals& G = *now_; (void)c;     Value d_114499 = c[0]; 
if (truthy(get(G.S36_6039, NM(1847), SITE(190097)))) {
return undefined;
}
Value l_114500 = ({ const Value t285708[] = {call(G.garageCars_6019, undefined, nullptr, uint32_t(0)), ({ const Value t285709 = G.store4_4778; ({ const Value t285710[] = {TX(13971), TX(2781)}; invoke(t285709, NM(197), SITE(190098), t285710, uint32_t(2)); }); })}; call(G.row4_4767, undefined, t285708, uint32_t(2)); });
(void)({ Value t285716 = G.S36_6039; ({ const Value t285715 = element(l_114500, ({ Value t285714 = ({ Value t285713 = add(({ const Value t285711 = l_114500; ({ const Value t285712[] = {get(G.S36_6039, NM(141), SITE(190099))}; invoke(t285711, NM(383), SITE(190100), t285712, uint32_t(1)); }); }), d_114499); add(t285713, lengthOf(l_114500, SITE(190101))); }); Jmod(num(t285714), num(lengthOf(l_114500, SITE(190102)))); })); set(t285716, NM(141), t285715, SITE(190103)); t285715; }); });
(void)f6374(undefined);
return undefined;
}
// homeland 181214
Value w22158(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114501 = ({ const Value t285723 = get(G.S36_6039, NM(1810), SITE(190104)); !truthy(t285723) ? t285723 : ({ const Value t285722 = ({ Value t285718; t285718 = ({ const Value t285720 = ({ Value t285719 = G.SITES_3684; element(t285719, get(G.S36_6039, NM(1810), SITE(190105))); }); if (t285720.none()) goto L285717; get(t285720, NM(79), SITE(190106)); }); L285717: t285718; }); truthy(t285722) ? t285722 : ({ Value t285721 = G.LANDOF_6041; element(t285721, get(G.S36_6039, NM(1810), SITE(190107))); }); }); });
if (truthy(({ const Value t285727 = l_114501; !truthy(t285727) ? t285727 : Value(!equal(({ Value t285725; t285725 = get(({ const Value t285726 = get(G.tour_6330, NM(150), SITE(190108)); if (t285726.none()) goto L285724; get(t285726, NM(79), SITE(190109)); }), NM(50), SITE(190110)); L285724: t285725; }), l_114501)); }))) {
(void)f6369(TX(2), Value(true));
}
return undefined;
}
// noCruise 181401
Value w22186(const Call& c) { Globals& G = *now_; (void)c;     Value t_114530 = c[0]; 
return (truthy(get(get(G.S36_6039, NM(1072), SITE(190254)), NM(684), SITE(190255))) ? TX(2) : (!less(get(t_114530, NM(2391), SITE(190253)), Value(0.0), 1) ? TX(18717) : ((less(get(t_114530, NM(38), SITE(190250)), Value(0.0), 0) || (equal(get(t_114530, NM(38), SITE(190251)), Value(0.0)) && !truthy(get(t_114530, NM(2456), SITE(190252))))) ? TX(18718) : ((Jround(num(get(t_114530, NM(1907), SITE(190249)))) < 20.0) ? glue({TX(18719), Value(std::ceil((20.0 * num(get(G.U_21, NM(164), SITE(190246)))))), TX(231), get(G.U_21, NM(146), SITE(190247)), TX(18720)}) : (less(get(G.S36_6039, NM(666), SITE(190248)), Value(0.02), 1) ? TX(18721) : TX(2))))));
}
// function 181614
Value w22229(const Call& c) { (void)c;     Value q2_114587 = c[0]; Value i_114588 = c[1]; 
return listed({i_114588, get(q2_114587, NM(49), SITE(190359))});
}
// nameOf2 181670
Value f22257(Value k_114644) { Globals& G = *now_; 
return ({ const Value t286171 = ({ Value t286167; t286167 = ({ const Value t286170 = ({ const Value t286168 = get(element(G.OPT_6250, k_114644), NM(204), SITE(190516)); ({ const Value t286169[] = {Value(function(w22258, "", 1, {k_114644}, 2))}; invoke(t286168, NM(381), SITE(190517), t286169, uint32_t(1)); }); }); if (t286170.none()) goto L286166; element(t286170, 1.0); }); L286166: t286167; }); !t286171.none() ? t286171 : TX(2); });
}
// sound 181704
Value w22280(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t286323[] = {({ const Value t286324[] = {TX(18911), f22281(listed({listed({TX(5062), TX(18912)}), listed({TX(285), TX(18913)}), listed({TX(14130), TX(18914)}), listed({TX(1069), TX(18915)})})), (truthy(({ const Value t286326 = G.more7_6251; ({ const Value t286327[] = {TX(18930)}; invoke(t286326, NM(58), SITE(190653), t286327, uint32_t(1)); }); })) ? f22281(listed({listed({TX(3043), TX(18897)}), listed({TX(2859), TX(18916)}), listed({TX(3165), TX(18917)}), listed({TX(2703), TX(18918)}), listed({TX(1119), TX(18919)}), listed({TX(2874), TX(18920)}), listed({TX(18921), TX(18922)}), listed({TX(4660), TX(18923)}), listed({TX(207), TX(18924)}), listed({TX(648), TX(18925)}), listed({TX(3852), TX(18926)}), listed({TX(18927), TX(18928)}), listed({TX(1467), TX(18929)})})) : ({ const Value t286325[] = {TX(18930), TX(18931)}; call(G.unfold_6266, undefined, t286325, uint32_t(2)); }))}; call(G.group7_6267, undefined, t286324, uint32_t(3)); }), ({ Value t286331 = ({ const Value t286328[] = {TX(18932), call(G.talks_6276, undefined, nullptr, uint32_t(0))}; call(G.group7_6267, undefined, t286328, uint32_t(2)); }); add(t286331, ({ const Value t286329[] = {TX(16170), ({ const Value t286330[] = {TX(18933), TX(18934), listed({TX(18741), TX(18742)}), get(G.S36_6039, NM(2405), SITE(190654)), TX(18935)}; call(G.ask_6264, undefined, t286330, uint32_t(5)); })}; call(G.group7_6267, undefined, t286329, uint32_t(2)); })); })}; call(G.cols2_6268, undefined, t286323, uint32_t(2)); })});
}
// labels 181938
Value w22365(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286796 = ({ const Value t286794 = G.shEl_6245; ({ const Value t286795[] = {TX(14480)}; invoke(t286794, NM(2441), SITE(191041), t286795, uint32_t(1)); }); }); ({ const Value t286797[] = {Value(function(w22366, "", 1, {}, 2))}; invoke(t286796, NM(21), SITE(191042), t286797, uint32_t(1)); }); });
}
// damage 182399
Value w22408(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t287096 = G.DAMAGE_4407; element(t287096, get(get(G.S36_6039, NM(2396), SITE(191291)), NM(1917), SITE(191292))); });
}
// talk 182425
Value w22430(const Call& c) { Globals& G = *now_; (void)c;     Value st4_114835 = c[0]; Value id_114836 = c[1]; 
return f6233(get(G.host3_6020, NM(2070), SITE(191348)), st4_114835, id_114836);
}
// lit 182546
Value w22459(const Call& c) { Globals& G = *now_; (void)c;     Value l_114863 = c[0]; 
if (equal(G.sheet9_6243, TX(18806))) {
(void)({ const Value t287291 = ({ const Value t287289 = G.shEl_6245; ({ const Value t287290[] = {TX(19212)}; invoke(t287289, NM(2441), SITE(191436), t287290, uint32_t(1)); }); }); ({ const Value t287292[] = {Value(function(w22460, "", 1, {l_114863}, 2))}; invoke(t287291, NM(21), SITE(191437), t287292, uint32_t(1)); }); });
}
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w220, "germanyview.js:120 function"},
{(const void*)f222, "germanyview.js:120 x"},
{(const void*)f289, "germanyland.js:81 hut2"}, {(const void*)w289, "germanyland.js:81 hut2"},
{(const void*)w385, "road.js:166 function"},
{(const void*)w413, "road.js:38 function"},
{(const void*)f435, "road.js:171 chapter2"},
{(const void*)f529, "bodylight.js:16 shape3"},
{(const void*)f530, "bodylight.js:18 make6"}, {(const void*)w530, "bodylight.js:18 make6"},
{(const void*)w555, "carpipes.js:26 function"},
{(const void*)f596, "carart.js:1241 spokes"},
{(const void*)f684, "carart.js:1479 lens5"},
{(const void*)f749, "massif.js:7 r"},
{(const void*)w797, "figure.js:200 function"},
{(const void*)f899, "fauna.js:156 headAt"},
{(const void*)g1157, "stationlocal.js:53 function"}, {(const void*)w1157, "stationlocal.js:53 function"},
{(const void*)g1173, "stationlocal.js:60 function"}, {(const void*)w1173, "stationlocal.js:60 function"},
{(const void*)g1205, "stationlocal.js:81 function"}, {(const void*)w1205, "stationlocal.js:81 function"},
{(const void*)g1221, "stationlocal.js:92 function"}, {(const void*)w1221, "stationlocal.js:92 function"},
{(const void*)w1227, "stationlocal.js:93 function"},
{(const void*)w1233, "stationlocal.js:95 function"},
{(const void*)w1250, "stationlocal.js:110 function"},
{(const void*)g1286, "stationlocal.js:128 function"}, {(const void*)w1286, "stationlocal.js:128 function"},
{(const void*)w1362, "stationwild.js:17 function"},
{(const void*)w1461, "stationwild.js:56 function"},
{(const void*)w1536, "stationrest.js:58 function"},
{(const void*)g1564, "stationrest.js:70 function"}, {(const void*)w1564, "stationrest.js:70 function"},
{(const void*)g1575, "stationrest.js:74 function"}, {(const void*)w1575, "stationrest.js:74 function"},
{(const void*)g1593, "stationmoonrest.js:25 function"}, {(const void*)w1593, "stationmoonrest.js:25 function"},
{(const void*)w1684, "stationmoon.js:25 function"},
{(const void*)w1710, "stationmoon.js:33 function"},
{(const void*)f1848, "weather.js:253 find2"},
{(const void*)w1872, "shopwrecks.js:31 function"},
{(const void*)w1903, "roadcut.js:33 function"},
{(const void*)w1965, "roadpaint.js:50 function"},
{(const void*)f2138, "roadview.js:402 parcels"},
{(const void*)w2156, "roadview.js:429 function"},
{(const void*)f2197, "roadview.js:507 put7"},
{(const void*)w2630, "nevadaland.js:69 function"},
{(const void*)f2742, "rider.js:3 rider5"},
{(const void*)f2760, "africalittles.js:13 file"},
{(const void*)f2799, "africaview.js:126 jag"},
{(const void*)w2878, "asiaview.js:127 function"},
{(const void*)w2920, "asiaview.js:391 function"},
{(const void*)w2948, "asiaplaces.js:69 skyline3"},
{(const void*)w2983, "asiaplaces.js:139 function"},
{(const void*)f3013, "africaplaces.js:96 cityblock"}, {(const void*)w3013, "africaplaces.js:96 cityblock"},
{(const void*)f3067, "floridaview.js:305 at15"},
{(const void*)w3072, "floridaview.js:308 function"},
{(const void*)f3128, "floridaplaces.js:122 p"},
{(const void*)f3147, "moonlock.js:15 locksFor"},
{(const void*)f3148, "moonlock.js:32 airLevel"},
{(const void*)w3246, "mooncity.js:107 function"},
{(const void*)f3326, "mooncity.js:185 crane"},
{(const void*)f3440, "moonlockview.js:105 edgeOf2"},
{(const void*)w3486, "dreamview.js:51 function"},
{(const void*)w3650, "japantokyo.js:176 function"},
{(const void*)f3763, "japanplaces.js:11 koinobori"},
{(const void*)w3817, "coarse.js:51 function"},
{(const void*)w3843, "gorge.js:13 function"},
{(const void*)f4058, "portal.js:33 F7"},
{(const void*)f4060, "portal.js:33 wet7"},
{(const void*)f4099, "borewall.js:41 g"},
{(const void*)w4333, "form3.js:158 function"},
{(const void*)w4512, "meet.js:10 made"},
{(const void*)w4567, "meet.js:111 function"},
{(const void*)w4748, "solid.js:37 function"},
{(const void*)w4841, "solid.js:94 function"},
{(const void*)w4984, "rows.js:8 function"},
{(const void*)w5264, "builder.js:59 function"},
{(const void*)f5318, "story.js:552 after"}, {(const void*)w5318, "story.js:552 after"},
{(const void*)w5438, "career.js:689 function"},
{(const void*)w5518, "career.js:886 work"},
{(const void*)w5565, "career.js:936 function"},
{(const void*)w5568, "career.js:941 function"},
{(const void*)w5674, "shopmarta.js:22 function"},
{(const void*)w5739, "shopollie.js:68 function"},
{(const void*)w5781, "shopollie.js:141 at"},
{(const void*)w5783, "shopollie.js:144 function"},
{(const void*)w5876, "shophome.js:64 function"},
{(const void*)w5902, "shophome.js:110 function"},
{(const void*)w5943, "shopshed.js:138 function"},
{(const void*)w5991, "shopshed.js:208 at"},
{(const void*)f6018, "shopshed.js:237 x"},
{(const void*)w6129, "shopacts.js:31 function"},
{(const void*)f6193, "shopacts.js:128 patch4"}, {(const void*)w6193, "shopacts.js:128 patch4"},
{(const void*)f6200, "shopacts.js:145 swap2"}, {(const void*)w6200, "shopacts.js:145 swap2"},
{(const void*)w6244, "shopdeal.js:26 function"},
{(const void*)w6316, "shopbig.js:54 function"},
{(const void*)f6382, "main.js:94 sets"}, {(const void*)w6382, "main.js:94 sets"},
{(const void*)f6403, "main.js:212 pedal"},
{(const void*)w6536, "draw.js:115 function"},
{(const void*)w6604, "draw.js:247 function"},
{(const void*)w6701, "dials2.js:38 function"},
{(const void*)w6731, "dials2.js:122 live"},
{(const void*)w6786, "dials2.js:269 back"},
{(const void*)w6795, "dials2.js:294 back"},
{(const void*)w6854, "dials2.js:426 function"},
{(const void*)w6856, "dials2.js:431 max"},
{(const void*)w6897, "dials.js:72 dots"},
{(const void*)w6967, "dials.js:164 num2"},
{(const void*)w7133, "dials.js:462 function"},
{(const void*)w7191, "clocks.js:16 v"},
{(const void*)w7250, "clocks.js:211 function"},
{(const void*)w7289, "clocks.js:270 tint"},
{(const void*)f7327, "report.js:16 keep4"},
{(const void*)w7347, "report.js:36 look7"},
{(const void*)w7379, "ready.js:22 function"},
{(const void*)w7657, "germanyview.js:101 function"},
{(const void*)w7675, "germanchurches.js:20 draw"},
{(const void*)w7677, "germanchurches.js:23 function"},
{(const void*)w7760, "pumproofs.js:22 set2"},
{(const void*)w7778, "pumproofs.js:39 topAhead"},
{(const void*)w7838, "germanystation.js:71 function"},
{(const void*)w7876, "alpsview.js:41 refuge"},
{(const void*)w8077, "germanyland.js:18 rhine"},
{(const void*)w8131, "germanyland.js:139 function"},
{(const void*)w8149, "germanyland.js:176 function"},
{(const void*)w8216, "germanylittles.js:71 disc"},
{(const void*)w8279, "road.js:256 countsDown"},
{(const void*)w8496, "roadcars.js:83 tree"},
{(const void*)w8562, "roadfast.js:46 hunt"},
{(const void*)w8607, "roadclose.js:44 roomy"},
{(const void*)w8635, "roadknown.js:11 pay"},
{(const void*)w8637, "roadsolid.js:17 partsOf"},
{(const void*)w8691, "roadhand.js:12 lane"},
{(const void*)w8704, "roadhand.js:39 when"},
{(const void*)w8709, "roadhand.js:44 want"},
{(const void*)w8781, "traffic.js:66 walls"},
{(const void*)w9219, "roadstop.js:130 beside6"},
{(const void*)w9251, "restplace.js:18 function"},
{(const void*)g9280, "stationlocal.js:30 function"}, {(const void*)w9280, "stationlocal.js:30 function"},
{(const void*)w9319, "stationplays.js:20 wheel2"},
{(const void*)w9366, "stationplays.js:105 when"},
{(const void*)g9392, "stationplays.js:117 function"}, {(const void*)w9392, "stationplays.js:117 function"},
{(const void*)g9397, "stationplays.js:121 function"}, {(const void*)w9397, "stationplays.js:121 function"},
{(const void*)w9503, "stationlife.js:140 run"},
{(const void*)w9522, "stationlife.js:164 before"},
{(const void*)w9561, "stationlife.js:205 inside"},
{(const void*)w9880, "roadage.js:148 earth"},
{(const void*)w10193, "weatherview.js:123 sign"},
{(const void*)w10255, "shopthings.js:86 turbo"},
{(const void*)w10408, "roadpaint.js:9 band2"},
{(const void*)w10412, "roadpaint.js:13 mixc_"},
{(const void*)w10426, "light.js:21 tintOf"},
{(const void*)w10480, "roadview.js:73 solid"},
{(const void*)w10500, "roadview.js:126 cuts"},
{(const void*)w10567, "alpssights.js:42 watercastle"},
{(const void*)w10646, "alpsvillage.js:57 function"},
{(const void*)w10674, "alpsland.js:18 vineyards"},
{(const void*)w10676, "alpsland.js:20 glacier"},
{(const void*)w10680, "alpsland.js:22 function"},
{(const void*)w10798, "alps.js:4 warm7"},
{(const void*)w10802, "alps.js:4 snowy4"},
{(const void*)w10940, "nevadaview.js:264 burros"},
{(const void*)w10965, "nevadaview.js:285 verse"},
{(const void*)w11049, "nevadaland.js:125 function"},
{(const void*)w11076, "nevadaregions.js:6 summer2"},
{(const void*)f11177, "nevadasights.js:62 tint4"},
{(const void*)w11220, "nevadasights.js:114 stonepier"},
{(const void*)w11259, "nevadasights.js:157 feedlot"},
{(const void*)f11445, "nevadacity.js:48 w"},
{(const void*)w11532, "africaplants.js:24 tuft"},
{(const void*)w11573, "africahouses.js:12 all2"},
{(const void*)w11655, "africalittles.js:68 function"},
{(const void*)w11694, "africaview.js:12 rocks2"},
{(const void*)w11827, "africamarket.js:13 greens"},
{(const void*)w11872, "africamarket.js:47 bikes"},
{(const void*)w11958, "asiaview.js:187 cone4"},
{(const void*)f11996, "asiaview.js:278 sail2"},
{(const void*)w12057, "asiaview.js:372 barber"},
{(const void*)f12069, "asiaview.js:425 mat5"}, {(const void*)w12069, "asiaview.js:425 mat5"},
{(const void*)w12099, "asiaplaces.js:147 floatvillage"},
{(const void*)w12121, "asiaplaces.js:177 function"},
{(const void*)f12142, "asiaplaces.js:199 step4"},
{(const void*)w12144, "asiaplaces.js:199 function"},
{(const void*)w12167, "asiaplaces.js:229 cabbages"},
{(const void*)f12226, "africaplaces.js:134 w"},
{(const void*)w12300, "africaplaces.js:217 carpets"},
{(const void*)w12305, "africaplaces.js:225 griot"},
{(const void*)w12444, "asiabazaar.js:71 function"},
{(const void*)w12466, "asia.js:17 softly"},
{(const void*)w12487, "asia.js:58 ground"},
{(const void*)w12537, "floridaview.js:31 seagrape"},
{(const void*)w12541, "floridaview.js:46 add4"},
{(const void*)w12775, "floridaplaces.js:188 function"},
{(const void*)f12834, "floridaplaces.js:240 t"},
{(const void*)w12838, "floridaplaces.js:240 function"},
{(const void*)w12851, "floridaplaces.js:258 function"},
{(const void*)w12885, "floridacity.js:7 kindOf5"},
{(const void*)w12913, "floridacity.js:53 function"},
{(const void*)w12942, "florida.js:51 function"},
{(const void*)w13046, "moonstamp.js:54 slab"},
{(const void*)f13093, "moontown.js:30 r"},
{(const void*)w13101, "moontown.js:44 function"},
{(const void*)w13108, "moontown.js:51 bed"},
{(const void*)f13203, "mooncity.js:76 r"},
{(const void*)w13245, "mooncity.js:244 function"},
{(const void*)w13377, "dreamview.js:15 function"},
{(const void*)f13504, "japankit.js:74 post2"},
{(const void*)f13514, "japankit.js:91 X"},
{(const void*)f13535, "japankit.js:110 to2"},
{(const void*)w13565, "japantokyo.js:32 nightTex"},
{(const void*)w13580, "japantokyo.js:153 function"},
{(const void*)w13583, "japantokyo.js:154 function"},
{(const void*)w13595, "japantokyo.js:190 pierAt"},
{(const void*)w13603, "japantowns.js:7 lattice2"},
{(const void*)w13892, "japan.js:15 bay2"},
{(const void*)w13902, "japan.js:32 alp"},
{(const void*)w14000, "stamps.js:77 function"},
{(const void*)w14056, "roofs.js:36 flying"},
{(const void*)f14227, "sites.js:76 P15"},
{(const void*)w14238, "sites.js:96 cart"},
{(const void*)f14270, "sites.js:138 line9"},
{(const void*)w14312, "sites.js:213 build"},
{(const void*)w14373, "stop.js:58 function"},
{(const void*)f14396, "close.js:17 r"},
{(const void*)w14590, "moon.js:157 function"},
{(const void*)w14595, "moon.js:157 function"},
{(const void*)w14670, "moon.js:221 function"},
{(const void*)w14709, "form3.js:48 taper2"},
{(const void*)w14753, "meet.js:1 boards"},
{(const void*)f14776, "lineup.js:35 k"},
{(const void*)w15045, "scene.js:271 function"},
{(const void*)w15064, "scene.js:284 function"},
{(const void*)f15071, "scene.js:286 S37"},
{(const void*)f15080, "scene.js:298 X_"},
{(const void*)w15149, "scene.js:395 drape"},
{(const void*)f15217, "sky.js:67 hi"},
{(const void*)w15225, "pen.js:14 nums2"},
{(const void*)w15273, "solid.js:158 turnOf2"},
{(const void*)w15302, "traffic.js:64 put4"},
{(const void*)w15310, "traffic.js:86 back"},
{(const void*)w15314, "traffic.js:92 over"},
{(const void*)w15345, "traffic.js:148 one6"},
{(const void*)w15446, "traffic.js:343 TR"},
{(const void*)w15449, "traffic.js:347 LOG"},
{(const void*)w15459, "traffic.js:362 back"},
{(const void*)w15569, "traffic.js:557 rear"},
{(const void*)f15754, "young.js:17 h4"},
{(const void*)w15820, "young.js:542 rear"},
{(const void*)w15823, "young.js:585 dash"},
{(const void*)w15938, "icons.js:30 mirror8"},
{(const void*)w16003, "tells.js:7 dark4"},
{(const void*)w16010, "cars3.js:37 scales"},
{(const void*)f16041, "cars3.js:292 strip5"},
{(const void*)w16042, "cars3.js:300 front"},
{(const void*)w16067, "cars2.js:85 rear"},
{(const void*)w16112, "groupc.js:13 rgb9"},
{(const void*)w16222, "out.js:10 constructor"},
{(const void*)w16234, "out.js:21 function"},
{(const void*)w16297, "maker.js:31 function"},
{(const void*)w16308, "mirror.js:10 constructor"},
{(const void*)w16347, "herd.js:8 constructor"},
{(const void*)f16376, "moonview.js:18 pt"},
{(const void*)w16485, "others.js:57 solids"},
{(const void*)w16541, "view.js:13 behind_"},
{(const void*)f16611, "view.js:117 P15"},
{(const void*)w16644, "room.js:10 function"},
{(const void*)w16706, "young.js:63 door"},
{(const void*)w16716, "street.js:47 door"},
{(const void*)w16781, "cab.js:6 blank2"},
{(const void*)w16792, "cab.js:24 size"},
{(const void*)w16828, "cab.js:74 function"},
{(const void*)w16854, "heat.js:3 clamp18"},
{(const void*)w17076, "crash.js:82 at"},
{(const void*)w17291, "ground.js:24 stretch2"},
{(const void*)w17297, "rival.js:18 constructor"},
{(const void*)w17337, "crowd.js:173 smoke"},
{(const void*)w17441, "surroundlife.js:39 function"},
{(const void*)w17450, "surroundlife.js:49 function"},
{(const void*)w17467, "surroundlife.js:67 function"},
{(const void*)w17671, "surround.js:70 function"},
{(const void*)w17696, "surround.js:97 function"},
{(const void*)w17768, "surround.js:164 function"},
{(const void*)w17778, "surround.js:166 function"},
{(const void*)w17781, "surround.js:176 constructor"},
{(const void*)w17999, "announcer.js:23 recall"},
{(const void*)w18042, "announcer.js:69 function"},
{(const void*)w18217, "venue.js:65 dark"},
{(const void*)w18219, "venue.js:69 share"},
{(const void*)w18220, "venue.js:71 slow"},
{(const void*)w18261, "venue.js:127 function"},
{(const void*)w18564, "hello.js:101 paints"},
{(const void*)w18591, "pad.js:45 function"},
{(const void*)w18902, "story.js:511 function"},
{(const void*)w18961, "career.js:189 function"},
{(const void*)w18963, "career.js:190 movesText"},
{(const void*)w18968, "career.js:202 wearOf"},
{(const void*)w19098, "career.js:486 text"},
{(const void*)w19111, "career.js:490 title"},
{(const void*)w19150, "career.js:501 function"},
{(const void*)w19184, "career.js:553 function"},
{(const void*)w19199, "career.js:559 function"},
{(const void*)w19243, "career.js:602 function"},
{(const void*)w19246, "career.js:609 function"},
{(const void*)w19282, "career.js:647 weekText"},
{(const void*)w19285, "career.js:648 weekly"},
{(const void*)w19329, "career.js:907 function"},
{(const void*)w19368, "career.js:967 function"},
{(const void*)w19456, "career.js:1036 function"},
{(const void*)w19637, "shopcar.js:33 function"},
{(const void*)w19666, "shopmarta.js:40 function"},
{(const void*)w19757, "shopollie.js:36 function"},
{(const void*)w19846, "shopollie.js:177 function"},
{(const void*)w19893, "shopollie.js:192 function"},
{(const void*)w19914, "shophome.js:1 key"},
{(const void*)w19946, "shopdrive.js:27 function"},
{(const void*)w19975, "shopdrive.js:70 things18"},
{(const void*)w20014, "shophome.js:76 outside4"},
{(const void*)w20042, "shophome.js:94 function"},
{(const void*)w20064, "shophome.js:123 hired"},
{(const void*)w20154, "shopshed.js:58 function"},
{(const void*)w20202, "shopshed.js:111 at"},
{(const void*)w20252, "shoppaint.js:23 hose"},
{(const void*)w20401, "shoplife.js:56 function"},
{(const void*)w20557, "shop.js:86 function"},
{(const void*)w20616, "shopview.js:29 at"},
{(const void*)w20622, "shopview.js:34 function"},
{(const void*)w20634, "shopview.js:44 function"},
{(const void*)w20672, "shopdeal.js:55 function"},
{(const void*)w20803, "firstplaces.js:87 over"},
{(const void*)w20835, "firstplaces.js:126 function"},
{(const void*)w20858, "firstevening.js:7 function"},
{(const void*)w20884, "firstevening.js:55 leave"},
{(const void*)w20914, "firstevening.js:137 glass"},
{(const void*)w20952, "firstevening.js:178 function"},
{(const void*)w21033, "tin.js:109 function"},
{(const void*)w21135, "weekcard.js:88 function"},
{(const void*)w21139, "weekcard.js:94 back"},
{(const void*)w21152, "weekcard.js:101 function"},
{(const void*)w21362, "storyart.js:58 function"},
{(const void*)w21429, "storyart.js:100 function"},
{(const void*)w21432, "storyart.js:101 live"},
{(const void*)w21531, "storyart.js:146 function"},
{(const void*)w21637, "storyart.js:202 function"},
{(const void*)w21677, "storyart.js:214 live"},
{(const void*)w21715, "storyart.js:229 subtract"},
{(const void*)w21765, "storyview.js:46 function"},
{(const void*)w21793, "careerview.js:65 function"},
{(const void*)w21823, "careerview.js:101 play"},
{(const void*)w21910, "careerview.js:198 function"},
{(const void*)w21979, "careerview.js:268 function"},
{(const void*)w22018, "main.js:56 dress8"},
{(const void*)w22103, "main.js:264 handUp"},
{(const void*)w22157, "main.js:298 next2"},
{(const void*)w22158, "main.js:299 homeland"},
{(const void*)w22186, "main.js:324 noCruise"},
{(const void*)w22229, "main.js:373 function"},
{(const void*)f22257, "main.js:394 nameOf2"},
{(const void*)w22280, "main.js:407 sound"},
{(const void*)w22365, "main.js:471 labels"},
{(const void*)w22408, "main.js:524 damage"},
{(const void*)w22430, "main.js:529 talk"},
{(const void*)w22459, "main.js:551 lit"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
