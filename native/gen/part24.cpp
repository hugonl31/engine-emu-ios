#include "game.hpp"
// long 11220
Value w156(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8656 = c[0]; Value b_8657 = c[1]; Value w_8658 = c[2]; Value h4_8659 = c[3]; Value rise_8660 = c[4]; Value wall5_8661 = c[5]; Value roof5_8662 = c[6]; Value t1433 = c[7]; if (t1433.undef()) t1433 = Value(0.0); Value hip_8663 = t1433; Value t1434 = c[8]; if (t1434.undef()) t1434 = Value(0.5); Value ov4_8664 = t1434; 
(void)({ const Value t1435 = P15_8588->v; ({ const Value t1436[] = {a2_8656, b_8657, w_8658, h4_8659, wall5_8661}; invoke(t1435, NM(113), SITE(962), t1436, uint32_t(5)); }); });
(void)({ const Value t1437 = P15_8588->v; ({ const Value t1438[] = {listed({listed({Value((num(a2_8656) - num(ov4_8664))), Value((num(add(b_8657, h4_8659)) - 0.2))}), listed({add(Value((num(a2_8656) - (num(ov4_8664) * 0.4))), hip_8663), add(add(b_8657, h4_8659), rise_8660)}), listed({Value((num(({ Value t1439 = add(a2_8656, w_8658); add(t1439, Value((num(ov4_8664) * 0.4))); })) - num(hip_8663))), add(add(b_8657, h4_8659), rise_8660)}), listed({add(add(a2_8656, w_8658), ov4_8664), Value((num(add(b_8657, h4_8659)) - 0.2))})}), ({ const Value t1440 = P15_8588->v; ({ const Value t1441[] = {roof5_8662}; invoke(t1440, NM(279), SITE(963), t1441, uint32_t(1)); }); })}; invoke(t1437, NM(275), SITE(964), t1438, uint32_t(2)); }); });
return undefined;
}
// off3 12196
double f195(double i_9104, Value T5_9100, Value PX_9061, Value box10_9063, double pad3_9080, Value right_9064) { 
const Value t2381 = listOf(element(T5_9100, i_9104)); Value X_9105 = element(t2381, 0.0); Value n3_9106 = element(t2381, 1.0); Value q2_9107 = element(t2381, 2.0); Value a2_9108 = ({ const Value t2382[] = {X_9105, n3_9106}; call(PX_9061, undefined, t2382, uint32_t(2)); }); Value e_9109 = ({ const Value t2383[] = {X_9105, q2_9107}; call(PX_9061, undefined, t2383, uint32_t(2)); });
return ((Jmax(num(a2_9108), num(e_9109)) < (num(get(box10_9063, NM(7), SITE(1614))) - pad3_9080)) ? (-1.0) : (less(Value(Jmin(num(a2_9108), num(e_9109))), add(right_9064, Value(pad3_9080)), 1) ? 1.0 : 0.0));
}
// function 13203
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value type_9350 = c.fn->held_()[0];  Value k_9369 = c[0]; 
return Value(!truthy(({ Value t2811; t2811 = ({ const Value t2812 = element(G.KEPT2_568, type_9350); if (t2812.none()) goto L2810; ({ const Value t2813[] = {k_9369}; invoke(t2812, NM(306), SITE(1847), t2813, uint32_t(1)); }); }); L2810: t2811; })));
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
// r 18523
Value f316(Value n3_10091, Value sd_10064, Box* g_10068, Box* e_10078) { Globals& G = *now_; 
return ({ const Value t4518[] = {sd_10064, add(Value(1745.0), n3_10091), ({ double t4519 = (num(g_10068->v) * 9.0); add(Value(t4519), e_10078->v); })}; call(G.hash_260, undefined, t4518, uint32_t(3)); });
}
Value w316(const Call& c) { (void)c; const Value sd_10064 = c.fn->held_()[0]; Box* g_10068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_10078 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f316(c[0], sd_10064, g_10068, e_10078)); }
// function 20721
Value w372(const Call& c) { Globals& G = *now_; (void)c;   const Value r_10176 = c.fn->held_()[0]; const Value R5_10175 = c.fn->held_()[1];  Value q2_10443 = c[0]; Value i_10444 = c[1]; 
if (truthy(({ const Value t5222 = i_10444; !truthy(t5222) ? t5222 : ({ const Value t5220 = r_10176; ({ const Value t5221[] = {Value((num(get(R5_10175, NM(495), SITE(3304))) * 0.5))}; invoke(t5220, NM(457), SITE(3305), t5221, uint32_t(1)); }); }); }))) {
(void)({ const Value t5223 = global(NM(51), SITE(3306)); ({ const Value t5224[] = {q2_10443, G.GRAVEL_808}; invoke(t5223, NM(454), SITE(3307), t5224, uint32_t(2)); }); });
}
return undefined;
}
// has10 20337
Value f393(Value c2_10524, Value k_10525, Box* REG_10108) { 
return element(element(REG_10108->v, get(c2_10524, NM(120), SITE(3401))), k_10525);
}
// levelOf2 20376
Value f408(Value c2_10565, Box* REG_10108, Box* seed2_10105) { Globals& G = *now_; 
Value R5_10566 = element(REG_10108->v, get(c2_10565, NM(120), SITE(3443)));
return (truthy(({ const Value t5375 = ({ const Value t5374 = get(R5_10566, NM(444), SITE(3448)); truthy(t5374) ? t5374 : get(R5_10566, NM(448), SITE(3449)); }); truthy(t5375) ? t5375 : get(R5_10566, NM(64), SITE(3450)); })) ? get(R5_10566, NM(449), SITE(3444)) : Value(({ Value t5373 = get(R5_10566, NM(449), SITE(3445)); (num(t5373) * num(({ const Value t5371[] = {Value(0.8), Value(1.25), ({ const Value t5372[] = {seed2_10105->v, Value(31.0), get(c2_10565, NM(382), SITE(3446)), get(c2_10565, NM(141), SITE(3447))}; call(G.hash_260, undefined, t5372, uint32_t(4)); })}; call(G.mix3_257, undefined, t5371, uint32_t(3)); }))); })));
}
// closePath 25967
Value w591(const Call& c) { (void)c;   const Value o_11820 = c.fn->held_()[0];   
return ({ const Value t7409 = o_11820; invoke(t7409, NM(185), SITE(4677), nullptr, uint32_t(0)); });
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
// function 26240
Value w613(const Call& c) { (void)c;     Value e_11976 = c[0]; 
return element(e_11976, 0.0);
}
// squeegee 33944
Value w827(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11880 = listed({listed({Value((num(x_13335) - 0.22)), Value((num(y_13336) - 0.16))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.05))})}); f796(t11880, 0.025, ({ const Value t11879[] = {TX(702)}; call(tint4_13327, undefined, t11879, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11882 = listed({listed({add(x_13335, Value(0.04)), add(y_13336, Value(0.13))}), listed({add(x_13335, Value(0.1)), Value((num(y_13336) - 0.06))})}); f796(t11882, 0.05, ({ const Value t11881[] = {TX(703)}; call(tint4_13327, undefined, t11881, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// knife 34052
Value w856(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
return ({ Value t11997 = listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(0.16)), add(y_13336, Value(0.02))})}); f796(t11997, 0.025, ({ const Value t11996[] = {TX(726)}; call(tint4_13327, undefined, t11996, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// trunk3 35819
Value f944(Value a2_13810, Value b_13811, Value c2_13776, Value bx3_13808, Value ct_13817, Value st4_13818, double by3_13815) { 
Value A3_13919 = f936(a2_13810, Value(0.0), bx3_13808, ct_13817, st4_13818, by3_13815); Value Z6_13920 = f936(Value((-num(a2_13810))), Value(0.0), bx3_13808, ct_13817, st4_13818, by3_13815); Value t_13921 = f936(Value(0.0), Value((num(b_13811) * 1.32)), bx3_13808, ct_13817, st4_13818, by3_13815); Value u_13922 = f936(Value(0.0), Value(((-num(b_13811)) * 1.32)), bx3_13808, ct_13817, st4_13818, by3_13815); Value a1_13923 = f936(a2_13810, Value((num(b_13811) * 1.05)), bx3_13808, ct_13817, st4_13818, by3_13815); Value a22_13924 = ({ double t14475 = (-num(a2_13810)); f936(Value(t14475), Value((num(b_13811) * 0.75)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value a3_13925 = f936(a2_13810, Value(((-num(b_13811)) * 1.1)), bx3_13808, ct_13817, st4_13818, by3_13815); Value a4_13926 = ({ double t14476 = (-num(a2_13810)); f936(Value(t14476), Value(((-num(b_13811)) * 0.75)), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ t_13921; undefined; });
(void)({ u_13922; undefined; });
(void)({ const Value t14477 = c2_13776; ({ Arr* t14478 = array(1); spread(t14478, A3_13919); const Value t14478r = invoke(t14477, NM(187), SITE(9502), t14478->a, uint32_t(t14478->n)); keep(t14478); t14478r; }); });
(void)({ const Value t14479 = c2_13776; ({ Arr* t14480 = array(4); t14480->push(element(a1_13923, 0.0)); t14480->push(element(a1_13923, 1.0)); spread(t14480, ({ double t14481 = (num(a2_13810) * 0.3); f936(Value(t14481), Value((num(b_13811) * 1.1)), bx3_13808, ct_13817, st4_13818, by3_13815); })); spread(t14480, f936(Value(((-num(a2_13810)) * 0.1)), b_13811, bx3_13808, ct_13817, st4_13818, by3_13815)); const Value t14480r = invoke(t14479, NM(244), SITE(9503), t14480->a, uint32_t(t14480->n)); keep(t14480); t14480r; }); });
(void)({ const Value t14482 = c2_13776; ({ Arr* t14483 = array(4); spread(t14483, ({ double t14484 = ((-num(a2_13810)) * 0.5); f936(Value(t14484), Value((num(b_13811) * 0.9)), bx3_13808, ct_13817, st4_13818, by3_13815); })); t14483->push(element(a22_13924, 0.0)); t14483->push(element(a22_13924, 1.0)); spread(t14483, Z6_13920); const Value t14483r = invoke(t14482, NM(244), SITE(9504), t14483->a, uint32_t(t14483->n)); keep(t14483); t14483r; }); });
(void)({ const Value t14485 = c2_13776; ({ Arr* t14486 = array(4); t14486->push(element(a4_13926, 0.0)); t14486->push(element(a4_13926, 1.0)); spread(t14486, ({ double t14487 = ((-num(a2_13810)) * 0.4); f936(Value(t14487), Value(((-num(b_13811)) * 1.05)), bx3_13808, ct_13817, st4_13818, by3_13815); })); spread(t14486, ({ double t14488 = (num(a2_13810) * 0.1); f936(Value(t14488), Value((-num(b_13811))), bx3_13808, ct_13817, st4_13818, by3_13815); })); const Value t14486r = invoke(t14485, NM(244), SITE(9505), t14486->a, uint32_t(t14486->n)); keep(t14486); t14486r; }); });
(void)({ const Value t14489 = c2_13776; ({ Arr* t14490 = array(4); spread(t14490, ({ double t14491 = (num(a2_13810) * 0.55); f936(Value(t14491), Value((-num(b_13811))), bx3_13808, ct_13817, st4_13818, by3_13815); })); t14490->push(element(a3_13925, 0.0)); t14490->push(element(a3_13925, 1.0)); spread(t14490, A3_13919); const Value t14490r = invoke(t14489, NM(244), SITE(9506), t14490->a, uint32_t(t14490->n)); keep(t14490); t14490r; }); });
(void)({ const Value t14492 = c2_13776; invoke(t14492, NM(185), SITE(9507), nullptr, uint32_t(0)); });
return undefined;
}
// hands2 36263
Value f956(double f3_14061, Box* c2_13986, Value paws_14014, Value K_13993, Value hand7_14005) { Globals& G = *now_; 
(void)({ const Value t14792 = c2_13986->v; invoke(t14792, NM(180), SITE(9665), nullptr, uint32_t(0)); });
(void)({ Value t14793 = c2_13986->v; Value t14794 = element(element(paws_14014, f3_14061), 0.0); f892(t14793, t14794, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t14795 = c2_13986->v; Value t14796 = element(element(paws_14014, f3_14061), 1.0); f892(t14795, t14796, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t14797 = K_13993; ({ const Value t14798[] = {(truthy(f3_14061) ? ({ const Value t14799[] = {hand7_14005, TX(786), Value(0.34)}; call(G.blend3_1228, undefined, t14799, uint32_t(3)); }) : hand7_14005)}; invoke(t14797, NM(182), SITE(9666), t14798, uint32_t(1)); }); });
return undefined;
}
// function 38110
Value w1018(const Call& c) { (void)c;   const Value a2_14546 = c.fn->held_()[0]; const Value H6_14545 = c.fn->held_()[1];  Value __14572 = c[0]; Value e_14573 = c[1]; 
return listed({listed({add(a2_14546, Value((num(add(e_14573, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_14546, Value((num(add(e_14573, Value(1.0))) * 1.4))), H6_14545})});
}
// function 39808
Value w1136(const Call& c) { (void)c;   const Value css12_15181 = c.fn->held_()[0]; const Value n3_15187 = c.fn->held_()[1];  Value t17688 = c[0]; if (t17688.undef()) t17688 = Value(1.0); Value a2_15188 = t17688; 
return ({ const Value t17689[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_15187))) * num(a2_15188)))}; call(css12_15181, undefined, t17689, uint32_t(2)); });
}
// function 40294
static Sleeper g1164(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15334 = c.fn->held_()[0]; const Value i_15348 = c.fn->held_()[1]; const Value a2_15347 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18330 = S37_15334; ({ const Value t18331[] = {Value((num(i_15348) * 0.3))}; invoke(t18330, NM(1001), SITE(11852), t18331, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18332 = a2_15347; ({ const Value t18333[] = {Value(1.0), made(SHAPE(229), {Value((1.0 - (0.05 * num(i_15348))))})}; invoke(t18332, NM(581), SITE(11853), t18333, uint32_t(2)); }); })});
co_return undefined;
}
Value w1164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41291
Value w1342(const Call& c) { (void)c;   const Value S37_15711 = c.fn->held_()[0];  Value a2_15713 = c[0]; Value i_15714 = c[1]; 
return ({ const Value t20557 = a2_15713; ({ const Value t20558[] = {({ Value t20559 = get(S37_15711, NM(7), SITE(13373)); add(t20559, Value((0.8 * (num(i_15714) - 1.0)))); }), get(S37_15711, NM(139), SITE(13374))}; invoke(t20557, NM(1062), SITE(13375), t20558, uint32_t(2)); }); });
}
// function 41470
static Sleeper g1368(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15769 = c[0]; 
const Value t20921 = listOf(({ const Value t20920[] = {S37_15769, Value(function(w1369, "", 2, {}, 2)), Value(2.0)}; call(G.group3_1478, undefined, t20920, uint32_t(3)); })); Value w_15770 = element(t20921, 0.0); Value m3_15771 = element(t20921, 1.0);
(void)(co_await Each{({ const Value t20922 = S37_15769; ({ const Value t20923[] = {({ const Value t20924 = w_15770; ({ const Value t20925[] = {add(get(S37_15769, NM(7), SITE(13587)), Value(0.5)), get(S37_15769, NM(139), SITE(13588))}; invoke(t20924, NM(1062), SITE(13589), t20925, uint32_t(2)); }); }), ({ const Value t20926 = m3_15771; ({ const Value t20927[] = {Value((num(get(S37_15769, NM(7), SITE(13590))) - 0.5)), get(S37_15769, NM(139), SITE(13591))}; invoke(t20926, NM(1062), SITE(13592), t20927, uint32_t(2)); }); })}; invoke(t20922, NM(300), SITE(13593), t20923, uint32_t(2)); }); })});
(void)({ const double t20928 = (-1.0); set(w_15770, NM(145), Value(t20928), SITE(13594)); t20928; });
(void)({ const double t20929 = 1.0; set(m3_15771, NM(145), Value(t20929), SITE(13595)); t20929; });
(void)(co_await Each{({ const Value t20930 = m3_15771; ({ const Value t20931[] = {TX(1320), Value(2.0)}; invoke(t20930, NM(1066), SITE(13596), t20931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20932 = S37_15769; ({ const Value t20933[] = {({ const Value t20934 = m3_15771; ({ const Value t20935[] = {TX(1446), Value(5.0), made(SHAPE(140), {TX(1374)})}; invoke(t20934, NM(1066), SITE(13597), t20935, uint32_t(3)); }); }), ({ const Value t20936 = w_15770; ({ const Value t20937[] = {TX(1259), Value(5.0)}; invoke(t20936, NM(1066), SITE(13598), t20937, uint32_t(2)); }); })}; invoke(t20932, NM(300), SITE(13599), t20933, uint32_t(2)); }); })});
if (truthy(({ const Value t20938 = S37_15769; ({ const Value t20939[] = {Value(0.8)}; invoke(t20938, NM(254), SITE(13600), t20939, uint32_t(1)); }); }))) {
{
(void)({ const Value t20940 = S37_15769; ({ const Value t20941[] = {TX(1113), Value((-16.0)), w_15770}; invoke(t20940, NM(1048), SITE(13601), t20941, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20942 = S37_15769; ({ const Value t20943[] = {({ const Value t20944 = m3_15771; ({ const Value t20945[] = {TX(1113), Value(2.0)}; invoke(t20944, NM(1066), SITE(13602), t20945, uint32_t(2)); }); }), ({ const Value t20946 = w_15770; ({ const Value t20947[] = {TX(1282), Value(2.0)}; invoke(t20946, NM(1066), SITE(13603), t20947, uint32_t(2)); }); })}; invoke(t20942, NM(300), SITE(13604), t20943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20948 = w_15770; ({ const Value t20949[] = {Value((num(get(S37_15769, NM(7), SITE(13605))) - 0.1)), get(S37_15769, NM(139), SITE(13606)), made(SHAPE(240), {Value(true)})}; invoke(t20948, NM(1062), SITE(13607), t20949, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20950 = S37_15769; ({ const Value t20951[] = {({ const Value t20952 = m3_15771; ({ const Value t20953[] = {TX(1447), Value(4.0)}; invoke(t20952, NM(1066), SITE(13608), t20953, uint32_t(2)); }); }), ({ const Value t20954 = w_15770; ({ const Value t20955[] = {TX(1447), Value(4.0)}; invoke(t20954, NM(1066), SITE(13609), t20955, uint32_t(2)); }); })}; invoke(t20950, NM(300), SITE(13610), t20951, uint32_t(2)); }); })});
(void)({ const Value t20956 = S37_15769; ({ const Value t20957[] = {TX(1297), Value((-18.0)), m3_15771}; invoke(t20956, NM(1048), SITE(13611), t20957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20958 = S37_15769; ({ const Value t20959[] = {({ const Value t20960 = w_15770; ({ const Value t20961[] = {Value(1.0)}; invoke(t20960, NM(581), SITE(13612), t20961, uint32_t(1)); }); }), ({ const Value t20962 = m3_15771; ({ const Value t20963[] = {Value(1.0)}; invoke(t20962, NM(581), SITE(13613), t20963, uint32_t(1)); }); })}; invoke(t20958, NM(300), SITE(13614), t20959, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t20964 = w_15770; ({ const Value t20965[] = {TX(1114), Value(2.4)}; invoke(t20964, NM(1066), SITE(13615), t20965, uint32_t(2)); }); })});
(void)({ const Value t20966 = S37_15769; ({ const Value t20967[] = {({ const Value t20968 = w_15770; ({ const Value t20969[] = {Value(1.0), made(SHAPE(229), {Value(1.9)})}; invoke(t20968, NM(581), SITE(13616), t20969, uint32_t(2)); }); })}; invoke(t20966, NM(343), SITE(13617), t20967, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20970 = m3_15771; ({ const Value t20971[] = {TX(1446), Value(3.0)}; invoke(t20970, NM(1066), SITE(13618), t20971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20972 = m3_15771; ({ const Value t20973[] = {TX(1197), Value(0.1)}; invoke(t20972, NM(1066), SITE(13619), t20973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20974 = m3_15771; ({ const Value t20975[] = {TX(1448), Value(4.0)}; invoke(t20974, NM(1066), SITE(13620), t20975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20976 = m3_15771; ({ const Value t20977[] = {TX(1010), Value(2.0)}; invoke(t20976, NM(1066), SITE(13621), t20977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20978 = m3_15771; ({ const Value t20979[] = {Value(12.0)}; invoke(t20978, NM(388), SITE(13622), t20979, uint32_t(1)); }); })});
(void)({ const Value t20980 = TX(1017); set(m3_15771, NM(58), t20980, SITE(13623)); t20980; });
(void)(co_await Each{({ const Value t20981 = m3_15771; ({ const Value t20982[] = {TX(998), Value(6.0), made(SHAPE(140), {TX(1017)})}; invoke(t20981, NM(1066), SITE(13624), t20982, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20983 = m3_15771; ({ const Value t20984[] = {Value((-1.0))}; invoke(t20983, NM(581), SITE(13625), t20984, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41502
Value w1371(const Call& c) { (void)c;   const Value S37_15774 = c.fn->held_()[0];  Value b_15777 = c[0]; Value i_15778 = c[1]; 
return ({ const Value t21032 = b_15777; ({ const Value t21033[] = {({ Value t21034 = add(get(S37_15774, NM(7), SITE(13654)), Value(1.5)); add(t21034, Value((num(i_15778) * 0.7))); }), get(S37_15774, NM(139), SITE(13655))}; invoke(t21032, NM(1062), SITE(13656), t21033, uint32_t(2)); }); });
}
// function 42501
Value w1478(const Call& c) { (void)c;     Value m3_16026 = c[0]; 
(void)({ const double t23116 = 0.0; set(m3_16026, NM(664), Value(t23116), SITE(15141)); t23116; });
(void)({ const double t23117 = 0.0; set(m3_16026, NM(916), Value(t23117), SITE(15142)); t23117; });
(void)({ const Value t23118 = TX(1369); set(m3_16026, NM(1087), t23118, SITE(15143)); t23118; });
return undefined;
}
// function 42950
static Sleeper g1534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16166 = c[0]; 
Value l_16167 = ({ const Value t23961 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t23962[] = {Value(function(w1535, "", 2, {S37_16166}, 2))}; invoke(t23961, NM(16), SITE(15649), t23962, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23963 = S37_16166; ({ Arr* t23964 = array(1); spread(t23964, ({ const Value t23965 = l_16167; ({ const Value t23966[] = {Value(function(w1536, "", 1, {S37_16166}, 2))}; invoke(t23965, NM(16), SITE(15650), t23966, uint32_t(1)); }); })); const Value t23964r = invoke(t23963, NM(300), SITE(15651), t23964->a, uint32_t(t23964->n)); keep(t23964); t23964r; }); })});
for (Walk t23967(listed({TX(1055), TX(1372), TX(1385), ({ const Value t23968 = S37_16166; ({ const Value t23969[] = {TX(1307), TX(838)}; invoke(t23968, NM(1063), SITE(15652), t23969, uint32_t(2)); }); }), TX(1055)})); t23967.next();) { Value p_16172 = t23967.now();
(void)(co_await Each{({ const Value t23970 = S37_16166; ({ Arr* t23971 = array(1); spread(t23971, ({ const Value t23972 = l_16167; ({ const Value t23973[] = {Value(function(w1537, "", 2, {p_16172}, 2))}; invoke(t23972, NM(16), SITE(15653), t23973, uint32_t(1)); }); })); const Value t23971r = invoke(t23970, NM(300), SITE(15654), t23971->a, uint32_t(t23971->n)); keep(t23971); t23971r; }); })});
}
(void)({ const Value t23974 = S37_16166; ({ const Value t23975[] = {TX(1366), Value((-23.0)), element(l_16167, 1.0)}; invoke(t23974, NM(1048), SITE(15655), t23975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23976 = S37_16166; ({ Arr* t23977 = array(1); spread(t23977, ({ const Value t23978 = l_16167; ({ const Value t23979[] = {Value(function(w1538, "", 1, {}, 2))}; invoke(t23978, NM(16), SITE(15656), t23979, uint32_t(1)); }); })); const Value t23977r = invoke(t23976, NM(300), SITE(15657), t23977->a, uint32_t(t23977->n)); keep(t23977); t23977r; }); })});
(void)(co_await Each{({ const Value t23980 = S37_16166; ({ Arr* t23981 = array(1); spread(t23981, ({ const Value t23982 = l_16167; ({ const Value t23983[] = {Value(function(w1539, "", 1, {}, 2))}; invoke(t23982, NM(16), SITE(15658), t23983, uint32_t(1)); }); })); const Value t23981r = invoke(t23980, NM(300), SITE(15659), t23981->a, uint32_t(t23981->n)); keep(t23981); t23981r; }); })});
co_return undefined;
}
Value w1534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43590
static Sleeper g1601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16385 = c[0]; 
Value l_16386 = ({ const Value t25326[] = {S37_16385, listed({TX(996), TX(1219), TX(40), TX(1042)}), ({ const Value t25327 = S37_16385; ({ const Value t25328[] = {Value(1.0), Value(2.0)}; invoke(t25327, NM(1063), SITE(16541), t25328, uint32_t(2)); }); })}; call(G.group4_1489, undefined, t25326, uint32_t(3)); });
(void)(co_await Each{({ const Value t25329 = S37_16385; ({ Arr* t25330 = array(1); spread(t25330, ({ const Value t25331 = l_16386; ({ const Value t25332[] = {Value(function(w1602, "", 2, {}, 2))}; invoke(t25331, NM(16), SITE(16542), t25332, uint32_t(1)); }); })); const Value t25330r = invoke(t25329, NM(300), SITE(16543), t25330->a, uint32_t(t25330->n)); keep(t25330); t25330r; }); })});
(void)({ const Value t25333 = l_16386; ({ const Value t25334[] = {Value(function(w1603, "", 2, {}, 2))}; invoke(t25333, NM(21), SITE(16544), t25334, uint32_t(1)); }); });
{ double i_16391 = 0.0;
for (; (i_16391 < 3.0); (i_16391 = (i_16391 + 1.0))) {
(void)(co_await Each{({ const Value t25336 = S37_16385; ({ Arr* t25337 = array(1); spread(t25337, ({ const Value t25338 = l_16386; ({ const Value t25339[] = {Value(function(w1604, "", 2, {S37_16385}, 2))}; invoke(t25338, NM(16), SITE(16545), t25339, uint32_t(1)); }); })); const Value t25337r = invoke(t25336, NM(300), SITE(16546), t25337->a, uint32_t(t25337->n)); keep(t25337); t25337r; }); })});
} }
(void)(co_await Each{({ const Value t25340 = S37_16385; ({ Arr* t25341 = array(1); spread(t25341, ({ const Value t25342 = l_16386; ({ const Value t25343[] = {Value(function(w1605, "", 1, {}, 2))}; invoke(t25342, NM(16), SITE(16547), t25343, uint32_t(1)); }); })); const Value t25341r = invoke(t25340, NM(300), SITE(16548), t25341->a, uint32_t(t25341->n)); keep(t25341); t25341r; }); })});
co_return undefined;
}
Value w1601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 45607
Value f1723(Value P15_16739, Value land2_16740) { Globals& G = *now_; 
Value l_16741 = Value(array());
if (equal(get(P15_16739, NM(57), SITE(17915)), TX(42))) {
{
bool shade8_16749 = (!equal(get(land2_16740, NM(50), SITE(17916)), TX(36)) && !equal(get(land2_16740, NM(50), SITE(17917)), TX(43)));
for (Walk t27423(G.TABLES_1445); t27423.next();) { Value x_16751 = t27423.now();
{
(void)f1724(TX(985), x_16751, Value(G.TZ_1447), 0.6, 0.4, undefined, l_16741);
for (Walk t27424(listed({Value((-1.0)), Value(1.0)})); t27424.next();) { Value q2_16752 = t27424.now();
{
(void)({ Value t27425 = add(x_16751, Value((num(q2_16752) * 1.05))); f1724(TX(1660), t27425, Value(G.TZ_1447), 0.45, 0.3, undefined, l_16741); });
if (shade8_16749) {
{
(void)({ Value t27426 = add(x_16751, Value((num(q2_16752) * 1.75))); f1724(TX(1661), t27426, Value((G.TZ_1447 - 0.8)), 0.06, 0.06, undefined, l_16741); });
(void)({ Value t27427 = add(x_16751, Value((num(q2_16752) * 1.6))); f1724(TX(1661), t27427, Value((G.TZ_1447 + 0.9)), 0.06, 0.06, undefined, l_16741); });
}
}
}
}
}
}
for (Walk t27428(G.LAMPS3_1449); t27428.next();) { Value x_16753 = t27428.now();
(void)f1724(TX(1662), x_16753, Value(24.55), 0.1, 0.1, undefined, l_16741);
}
(void)f1724(TX(1613), Value((G.BIN_1450 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_16741);
(void)({ double t27431 = (num(({ Value t27429 = get(G.WC_1448, NM(126), SITE(17918)); add(t27429, get(G.WC_1448, NM(127), SITE(17919))); })) / 2.0); Value t27432 = add(get(G.WC_1448, NM(139), SITE(17920)), Value(1.6)); f1724(TX(983), Value(t27431), t27432, ((({ Value t27430 = get(G.WC_1448, NM(127), SITE(17921)); (num(t27430) - num(get(G.WC_1448, NM(126), SITE(17922)))); }) / 2.0) + 0.1), 1.55, undefined, l_16741); });
(void)({ Value t27433 = add(get(G.WC_1448, NM(127), SITE(17923)), Value(0.35)); f1724(TX(1663), t27433, get(G.WC_1448, NM(139), SITE(17924)), 0.28, 0.22, undefined, l_16741); });
(void)f1724(TX(984), Value(G.BOARD2_1451), Value(25.4), 1.0, 0.1, undefined, l_16741);
(void)f1724(TX(1664), Value(G.SCOPE_1452), Value(27.4), 0.15, 0.15, undefined, l_16741);
if (((equal(get(land2_16740, NM(50), SITE(17925)), TX(36)) || equal(get(land2_16740, NM(50), SITE(17926)), TX(43))) || equal(get(land2_16740, NM(50), SITE(17927)), TX(34)))) {
{
(void)f1724(TX(1665), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_16741);
(void)f1724(TX(968), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_16741);
}
}

(void)({ const Value t27434 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t27435[] = {Value(function(w1726, "", 2, {P15_16739, l_16741}, 2))}; invoke(t27434, NM(21), SITE(17928), t27435, uint32_t(1)); }); });
}
} else {
{
{ double q2_16758 = (-2.0);
for (; (q2_16758 < 3.0); (q2_16758 = (q2_16758 + 1.0))) {
(void)f1724(TX(238), Value((q2_16758 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_16741);
} }
Value S37_16757 = ({ const Value t27437 = get(land2_16740, NM(552), SITE(17929)); truthy(t27437) ? t27437 : Value(object()); });
if (!truthy(get(S37_16757, NM(305), SITE(17930)))) {
for (Walk t27438(({ const Value t27439 = get(S37_16757, NM(1021), SITE(17931)); truthy(t27439) ? t27439 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t27438.next();) { Value x_16759 = t27438.now();
(void)f1724(TX(1661), Value(({ double t27440 = (num(x_16759) * 0.99); (t27440 + (equal(x_16759, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_16741);
}
}
for (Walk t27441((equal(get(land2_16740, NM(50), SITE(17933)), TX(64)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_16740, NM(50), SITE(17932)), TX(36)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t27441.next();) { Value x_16760 = t27441.now();
(void)f1724(TX(1661), x_16760, Value(14.3), 0.3, 0.2, undefined, l_16741);
}
}
}
return l_16741;
}
// function 48379
Value w1773(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16980 = c.fn->held_()[0]; const Value C6_16983 = c.fn->held_()[1]; const Value c2_16974 = c.fn->held_()[2]; const Value o_16979 = c.fn->held_()[3]; const bool big3_16985 = truthy(c.fn->held_()[4]); const Value name_16975 = c.fn->held_()[5];   
if (truthy(get(q2_16980, NM(1140), SITE(18628)))) {
{
(void)({ const Value t28214 = get(C6_16983, NM(202), SITE(18629)); set(c2_16974, NM(27), t28214, SITE(18630)); t28214; });
(void)({ const Value t28215 = c2_16974; ({ const Value t28216[] = {get(q2_16980, NM(127), SITE(18631))}; invoke(t28215, NM(182), SITE(18632), t28216, uint32_t(1)); }); });
}
}
(void)f1770(TX(246), q2_16980, big3_16985, name_16975, c2_16974, C6_16983);
if (truthy(get(o_16979, NM(817), SITE(18633)))) {
{
(void)({ const Value t28217 = c2_16974; invoke(t28217, NM(35), SITE(18634), nullptr, uint32_t(0)); });
(void)({ const Value t28218 = c2_16974; ({ const Value t28219[] = {get(q2_16980, NM(127), SITE(18635))}; invoke(t28218, NM(317), SITE(18636), t28219, uint32_t(1)); }); });
(void)({ const Value t28220 = get(C6_16983, NM(204), SITE(18637)); set(c2_16974, NM(27), t28220, SITE(18638)); t28220; });
(void)({ const Value t28221 = c2_16974; ({ const Value t28222[] = {({ Value t28224 = G.PATCH2_1575; element(t28224, ({ Value t28223 = get(o_16979, NM(817), SITE(18639)); Jmod(num(t28223), num(lengthOf(G.PATCH2_1575, SITE(18640)))); })); })}; invoke(t28221, NM(182), SITE(18641), t28222, uint32_t(1)); }); });
(void)({ const Value t28225 = c2_16974; invoke(t28225, NM(40), SITE(18642), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t28226 = get(q2_16980, NM(1152), SITE(18643)); !truthy(t28226) ? t28226 : Value(big3_16985); }))) {
{
(void)({ const Value t28227 = get(C6_16983, NM(248), SITE(18644)); set(c2_16974, NM(179), t28227, SITE(18645)); t28227; });
(void)({ const double t28228 = 0.06; set(c2_16974, NM(183), Value(t28228), SITE(18646)); t28228; });
(void)({ const Value t28229 = c2_16974; ({ const Value t28230[] = {get(q2_16980, NM(1152), SITE(18647))}; invoke(t28229, NM(184), SITE(18648), t28230, uint32_t(1)); }); });
}
}
return undefined;
}
// shape4 50248
static Sleeper g1800(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_17477 = c[0]; Value w_17478 = c[1]; Value h4_17479 = c[2]; Value seed2_17480 = c[3]; Value t28992 = c[4]; if (t28992.undef()) t28992 = Value(0.0); Value ph_17481 = t28992; Value t28993 = c[5]; if (t28993.undef()) t28993 = Value(object()); Value p_17482 = t28993; Value t28994 = c[6]; if (t28994.undef()) t28994 = ({ const Value t28995[] = {Value(((num(w_17478) * num(h4_17479)) * 4.0))}; construct(global(NM(1174), SITE(19089)), t28995, uint32_t(1)); }); Value out10_17483 = t28994; 
(void)(co_await Each{call(G.tiles_6663, undefined, nullptr, uint32_t(0))});
double W9_17484 = (num(w_17478) / num(h4_17479)); Value z_17485 = ({ const Value t28996[] = {Value((num(w_17478) * num(h4_17479)))}; construct(global(NM(540), SITE(19090)), t28996, uint32_t(1)); }); Value flat11_17486 = (truthy(element(G.BILL_1643, kind3_17477)) ? ({ const Value t28997[] = {Value((num(w_17478) * num(h4_17479)))}; construct(global(NM(540), SITE(19091)), t28997, uint32_t(1)); }) : null); Value plane2_17487 = element(G.PLANE2_1645, kind3_17477);
Value f3_17488 = undefined;
(void)(G.F__1637 = Value(1.0));
if (truthy(element(G.BILL_1643, kind3_17477))) {
{
const Value t29002 = listOf(({ const Value t28998 = G.BILL_1643; const Value t28999 = element(t28998, kind3_17477); ({ const Value t29000[] = {Value(W9_17484), seed2_17480, ({ const Value t29001[] = {seed2_17480, Value(30.0)}; call(G.dice3_1638, undefined, t29001, uint32_t(2)); }), p_17482}; call(t28999, t28998, t29000, uint32_t(4)); }); })); Value l_17490 = element(t29002, 0.0); Value how_17491 = element(t29002, 1.0); Value look7_17492 = element(t29002, 2.0); Value skin__17493 = ({ const Value t29003[] = {(co_await Each{({ const Value t29004[] = {w_17478, h4_17479, seed2_17480, ph_17481, l_17490, how_17491}; call(G.billow_6665, undefined, t29004, uint32_t(6)); })}), seed2_17480, ph_17481, look7_17492}; call(G.skin_1640, undefined, t29003, uint32_t(4)); }); Value q2_17494 = (equal(kind3_17477, TX(1677)) ? ({ const Value t29005[] = {skin__17493, Value(W9_17484), seed2_17480, ph_17481, p_17482, look7_17492}; call(G.anvil_6668, undefined, t29005, uint32_t(6)); }) : skin__17493); double e_17495 = (equal(kind3_17477, TX(1677)) ? 0.03 : (0.05 * Jmin(1.0, W9_17484)));
(void)(f3_17488 = Value(function(w1801, "f3", 3, {q2_17494, Value(W9_17484), Value(e_17495)}, 2)));
}
} else {
if (truthy(plane2_17487)) {
{
Value q2_17499 = ({ const Value t29006[] = {seed2_17480, ph_17481, ({ const Value t29007[] = {seed2_17480, Value(23.0)}; call(G.dice3_1638, undefined, t29007, uint32_t(2)); }), p_17482}; call(plane2_17487, undefined, t29006, uint32_t(4)); }); const Value t29008 = p_17482; needObject(t29008); Value t29009 = get(t29008, NM(1175), SITE(19092)); if (t29009.undef()) t29009 = Value(0.05); Value t0_17500 = t29009; Value t29010 = get(t29008, NM(1176), SITE(19093)); if (t29010.undef()) t29010 = Value(0.8); Value t1_17501 = t29010; Value t29011 = get(t29008, NM(326), SITE(19094)); if (t29011.undef()) t29011 = Value(1.0); Value wide4_17502 = t29011; Value t29012 = get(t29008, NM(198), SITE(19095)); if (t29012.undef()) t29012 = Value(1.0); Value size2_17503 = t29012; Value t29013 = get(t29008, NM(533), SITE(19096)); if (t29013.undef()) t29013 = Value(0.22); Value ends4_17504 = t29013;
(void)(f3_17488 = Value(function(w1802, "f3", 2, {t0_17500, t1_17501, Value(W9_17484), size2_17503, q2_17499, wide4_17502, seed2_17480, ends4_17504, p_17482}, 2)));
}
} else {
{
Value q2_17513 = ({ const Value t29014 = G.KIND10_1644; const Value t29015 = element(t29014, kind3_17477); ({ const Value t29016[] = {Value(W9_17484), seed2_17480, ph_17481, p_17482}; call(t29015, t29014, t29016, uint32_t(4)); }); }); double e_17514 = (equal(kind3_17477, TX(1677)) ? 0.04 : (0.09 * Jmin(1.0, (W9_17484 / 2.0))));
(void)(f3_17488 = Value(function(w1803, "f3", 2, {q2_17513, Value(W9_17484), Value(e_17514), kind3_17477}, 2)));
}
}
}
{ double j_17517 = 0.0;
for (; less(Value(j_17517), h4_17479, 0); (j_17517 = (j_17517 + 1.0))) {
{
double y_17518 = (1.0 - ((j_17517 + 0.5) / num(h4_17479))); double o_17519 = (j_17517 * num(w_17478));
{ double i_17520 = 0.0;
for (; less(Value(i_17520), w_17478, 0); (i_17520 = (i_17520 + 1.0))) {
{
(void)({ const Value t29019[] = {Value(((i_17520 + 0.5) / num(h4_17479))), Value(y_17518), Value((o_17519 + i_17520))}; call(f3_17488, undefined, t29019, uint32_t(3)); });
double q2_17521 = ((o_17519 + i_17520) * 4.0); Value n3_17522 = ({ Value t29021 = G.GRAIN_263; element(t29021, double(i32(({ double t29020 = ((o_17519 + i_17520) * 7.0); (t29020 + (j_17517 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t29023 = add(Value((num(({ const Value t29022[] = {G.A_1634}; call(G.clamp4_256, undefined, t29022, uint32_t(1)); })) * 254.9)), n3_17522); put(out10_17483, Value(q2_17521), t29023); t29023; });
(void)({ const Value t29028 = ({ double t29027 = (num(({ const Value t29024[] = {G.O_1636}; call(G.clamp4_256, undefined, t29024, uint32_t(1)); })) * 254.9); add(Value(t29027), ({ Value t29026 = G.GRAIN_263; element(t29026, double(i32((({ double t29025 = ((o_17519 + i_17520) * 7.0); (t29025 + (j_17517 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_17483, Value((q2_17521 + 3.0)), t29028); t29028; });
(void)({ double t29030 = (o_17519 + i_17520); ({ const Value t29029 = G.H2_1635; put(z_17485, Value(t29030), t29029); t29029; }); });
if (truthy(flat11_17486)) {
(void)({ double t29032 = (o_17519 + i_17520); ({ const Value t29031 = G.F__1637; put(flat11_17486, Value(t29032), t29031); t29031; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1643, kind3_17477)) ? Value((num(w_17478) * 0.6)) : w_17478)});
}
} }
double k_17489 = (num(h4_17479) * num(({ const Value t29033 = get(p_17482, NM(1177), SITE(19097)); !t29033.none() ? t29033 : Value(0.3); })));
{ double j_17523 = 0.0;
for (; less(Value(j_17523), h4_17479, 0); (j_17523 = (j_17523 + 1.0))) {
{
double o_17524 = (j_17523 * num(w_17478)); double a2_17525 = (truthy(j_17523) ? (-num(w_17478)) : 0.0); Value b_17526 = (({ double t29035 = j_17523; (t29035 < (num(h4_17479) - 1.0)); }) ? w_17478 : Value(0.0));
{ double i_17527 = 0.0;
for (; less(Value(i_17527), w_17478, 0); (i_17527 = (i_17527 + 1.0))) {
{
double q2_17528 = (o_17524 + i_17527); double K_17529 = (truthy(flat11_17486) ? (k_17489 * num(element(flat11_17486, q2_17528))) : k_17489); double dx_17530 = (({ Value t29038 = element(z_17485, (q2_17528 + (({ double t29037 = i_17527; (t29037 < (num(w_17478) - 1.0)); }) ? 1.0 : 0.0))); (num(t29038) - num(element(z_17485, (q2_17528 - (truthy(i_17527) ? 1.0 : 0.0))))); }) * K_17529); double dy_17531 = (({ Value t29039 = element(z_17485, (q2_17528 + a2_17525)); (num(t29039) - num(element(z_17485, add(Value(q2_17528), b_17526)))); }) * K_17529); double l_17532 = (1.0 / std::sqrt(((1.0 + (dx_17530 * dx_17530)) + (dy_17531 * dy_17531))));
(void)({ const double t29040 = (128.0 - ((dx_17530 * l_17532) * 127.0)); put(out10_17483, Value(((q2_17528 * 4.0) + 1.0)), Value(t29040)); t29040; });
(void)({ const double t29041 = (128.0 - ((dy_17531 * l_17532) * 127.0)); put(out10_17483, Value(((q2_17528 * 4.0) + 2.0)), Value(t29041)); t29041; });
}
} }
(void)(co_await Rest{Value((num(w_17478) * 0.25))});
}
} }
co_return out10_17483;
}
Value w1800(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1800(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 56403
Value w1995(const Call& c) { (void)c;   Box* l_19147 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19149 = c[0]; 
return Value(({ Value t32070 = get(q2_19149, NM(265), SITE(20908)); less(t32070, add(l_19147->v, Value(0.55)), 1); }));
}
// done2 56454
Value f2019(Box* l_19204, Value z0_19200, Value Q6_19039, Value c2_19027, Value PX_19028, Value X02_19041, Value dX_19043, Value PY_19029, Value P15_19044, double a2_19202, Value z1_19201, double b_19203) { 
if (less(lengthOf(l_19204->v, SITE(20934)), Value(1.0), 1)) {
{
(void)({ const Value t32117 = l_19204->v; ({ const Value t32118[] = {Value(function(w2020, "", 2, {z0_19200, Q6_19039, c2_19027, PX_19028, X02_19041, dX_19043, PY_19029, P15_19044, Value(a2_19202)}, 2))}; invoke(t32117, NM(21), SITE(20935), t32118, uint32_t(1)); }); });
for (Walk t32119(({ const Value t32120 = l_19204->v; invoke(t32120, NM(222), SITE(20936), nullptr, uint32_t(0)); })); t32119.next();) { Value i_19209 = t32119.now();
{
Value z_19210 = ({ const Value t32121[] = {element(Q6_19039, i_19209)}; call(z1_19201, undefined, t32121, uint32_t(1)); });
(void)({ const Value t32122 = c2_19027; ({ const Value t32123[] = {({ const Value t32124[] = {add(X02_19041, Value((num(i_19209) * num(dX_19043)))), z_19210}; call(PX_19028, undefined, t32124, uint32_t(2)); }), ({ const Value t32125[] = {add(element(P15_19044, i_19209), Value(b_19203)), z_19210}; call(PY_19029, undefined, t32125, uint32_t(2)); })}; invoke(t32122, NM(186), SITE(20937), t32123, uint32_t(2)); }); });
}
}
(void)({ const Value t32126 = c2_19027; invoke(t32126, NM(185), SITE(20938), nullptr, uint32_t(0)); });
}
}
(void)(l_19204->v = Value(array()));
return undefined;
}
// function 56818
Value w2042(const Call& c) { (void)c;     Value x_19482 = c[0]; 
return x_19482;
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
// function 60212
Value w2201(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36857 = c2_19900->v; invoke(t36857, NM(182), SITE(23656), nullptr, uint32_t(0)); });
}
// W9 60278
double f2211(double y_21173) { 
return (3.4 - ((2.7 * y_21173) / 30.0));
}
// w2 61529
double f2284(Value X_21711, Value q2_21706) { Globals& G = *now_; 
return ({ Value t38668 = get(G.BAY_1318, NM(326), SITE(24698)); (num(t38668) * ({ Value t38667 = ({ const Value t38663[] = {X_21711, get(q2_21706, NM(126), SITE(24699)), ({ Value t38664 = get(q2_21706, NM(126), SITE(24700)); add(t38664, get(G.BAY_1318, NM(362), SITE(24701))); })}; call(G.ease_259, undefined, t38663, uint32_t(3)); }); Jmin(num(t38667), (1.0 - num(({ const Value t38665[] = {X_21711, Value(({ Value t38666 = get(q2_21706, NM(127), SITE(24702)); (num(t38666) - num(get(G.BAY_1318, NM(362), SITE(24703)))); })), get(q2_21706, NM(127), SITE(24704))}; call(G.ease_259, undefined, t38665, uint32_t(3)); })))); })); });
}
// little 58902
Value w2432(const Call& c) { (void)c;   Box* rests_19904 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19902 = c.fn->held_()[5]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_19985 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_19903 = c.fn->held_()[29]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_19901 = c.fn->held_()[39]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19916 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_22547 = c[0]; 
return f2235(q2_22547, rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
// boards11 67317
Value f2595(double a2_23535, double b_23536, double h0_23537, double h1_23538, bool all6_23530, Value P15_23519, Value K_23518) { Globals& G = *now_; 
if (!all6_23530) {
return undefined;
}
Value l_23539 = Value(array());
{ double y_23540 = (h0_23537 + 0.4);
for (; (y_23540 < h1_23538); (void)(y_23540 = (y_23540 + 0.5))) {
(void)({ const Value t42504 = l_23539; ({ const Value t42505[] = {listed({listed({Value(a2_23535), Value(y_23540)}), listed({Value(b_23536), Value(y_23540)})})}; invoke(t42504, NM(2), SITE(27156), t42505, uint32_t(1)); }); });
} }
(void)({ const Value t42506 = P15_23519; ({ const Value t42507[] = {l_23539, ({ const Value t42508 = K_23518; ({ const Value t42509[] = {G.BLACK8_2160, Value(0.13)}; invoke(t42508, NM(263), SITE(27157), t42509, uint32_t(2)); }); }), Value(0.6)}; invoke(t42506, NM(276), SITE(27158), t42507, uint32_t(3)); }); });
return undefined;
}
// function 76434
Value w2843(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0]; const double H6_25267 = num(c.fn->held_()[1]);  Value __25270 = c[0]; Value e_25271 = c[1]; 
return listed({listed({Value((num(w_25230) * (0.04 + (0.083 * num(e_25271))))), Value((H6_25267 + 0.3))}), listed({Value((num(w_25230) * (0.045 + (0.083 * num(e_25271))))), Value((H6_25267 + 2.4))})});
}
// r 76499
Value f2847(Value e_25297, Value world_25284, Value n3_25283, Box* i_25292) { Globals& G = *now_; 
return ({ const Value t46154[] = {get(world_25284, NM(137), SITE(29389)), add(Value((2780.0 + (num(n3_25283) * 31.0))), e_25297), i_25292->v}; call(G.hash_260, undefined, t46154, uint32_t(3)); });
}
Value w2847(const Call& c) { (void)c; const Value world_25284 = c.fn->held_()[0]; const Value n3_25283 = c.fn->held_()[1]; Box* i_25292 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2847(c[0], world_25284, n3_25283, i_25292)); }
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
// flush2 87726
Value f3107(Box* l_27631, Value run9_27630, Box* what_27632) { 
if (less(lengthOf(l_27631->v, SITE(32173)), Value(1.0), 1)) {
(void)({ const Value t51069 = run9_27630; ({ const Value t51070[] = {listed({what_27632->v, l_27631->v})}; invoke(t51069, NM(2), SITE(32174), t51070, uint32_t(1)); }); });
}
(void)(l_27631->v = Value(array()));
return undefined;
}
// who 92554
Value w3180(const Call& c) { (void)c;   const Value K_28255 = c.fn->held_()[0]; const double X_28259 = num(c.fn->held_()[1]); const double z_28260 = num(c.fn->held_()[2]); const Value Q6_28256 = c.fn->held_()[3]; const Value i_28262 = c.fn->held_()[4];  Value k_28273 = c[0]; Value x_28274 = c[1]; Value t52668 = c[2]; if (t52668.undef()) t52668 = Value(object()); Value o_28275 = t52668; Value t52669 = c[3]; if (t52669.undef()) t52669 = Value(0.0); Value up6_28276 = t52669; Value t52670 = c[4]; if (t52670.undef()) t52670 = Value(0.0); Value dz_28277 = t52670; 
Value q2_28278 = ({ Obj* t52671 = object(3); copyInto(t52671, f3216(Value(f3177(k_28273, Q6_28256, i_28262)))); copyInto(t52671, o_28275); t52671->put(NM(50), Value(Jmod(f3177(k_28273, Q6_28256, i_28262), 97.0))); Value{t52671}; });
if ((({ Value t52672 = get(o_28275, NM(164), SITE(33091)); equal(t52672, ({ 0.0; undefined; })); }) && less(get(q2_28278, NM(164), SITE(33092)), Value(0.8), 0))) {
(void)({ const double t52673 = 0.94; set(q2_28278, NM(164), Value(t52673), SITE(33093)); t52673; });
}
(void)({ Value t52675 = add(Value(X_28259), x_28274); double t52676 = (num(add(Value(z_28260), dz_28277)) - 0.15); f3219(K_28255, t52675, Value(t52676), q2_28278, (num(add(add(({ const Value t52674 = get(o_28275, NM(664), SITE(33094)); truthy(t52674) ? t52674 : Value(0.0); }), up6_28276), Value(0.3))) - 0.3)); });
return undefined;
}
// kiosk 92562
Value w3185(const Call& c) { (void)c;   const Value U2_28257 = c.fn->held_()[0]; const double X_28259 = num(c.fn->held_()[1]); const double z_28260 = num(c.fn->held_()[2]); const Value kiosk2_28263 = c.fn->held_()[3];  Value k_28295 = c[0]; 
return ({ const Value t52687 = U2_28257; ({ const Value t52688[] = {TX(2185), Value(X_28259), Value(z_28260), Value(3.0), Value(3.0), k_28295, kiosk2_28263}; invoke(t52687, NM(1078), SITE(33098), t52688, uint32_t(7)); }); });
}
// function 93138
Value w3238(const Call& c) { (void)c;   const Value draw4_28713 = c.fn->held_()[0]; const Value w_28710 = c.fn->held_()[1]; const Value h4_28711 = c.fn->held_()[2]; const Value sd_28712 = c.fn->held_()[3];  Value B13_28714 = c[0]; 
return ({ const Value t53664[] = {B13_28714, w_28710, h4_28711, sd_28712}; call(draw4_28713, undefined, t53664, uint32_t(4)); });
}
// function 94261
Value w3366(const Call& c) { (void)c;   const double X_29478 = num(c.fn->held_()[0]);  Value q2_29487 = c[0]; 
return Value(((equal(get(q2_29487, NM(57), SITE(34918)), TX(41)) && (std::fabs((X_29478 - num(get(q2_29487, NM(78), SITE(34919))))) < 200.0)) || (equal(get(q2_29487, NM(57), SITE(34920)), TX(42)) && (std::fabs((X_29478 - num(get(q2_29487, NM(78), SITE(34921))))) < 120.0))));
}
// function 94264
Value w3367(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29477 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_29472 = c.fn->held_()[1];  Value B13_29488 = c[0]; 
return ({ const Value t55609 = G.TOWER2_2979; ({ const Value t55610[] = {B13_29488, Value(2.0), Value(1.4), Value(f3365(6.0, i_29477, Q6_29472))}; invoke(t55609, NM(1658), SITE(34922), t55610, uint32_t(4)); }); });
}
// door4 97288
Value f3519(double x_30632, double y_30633, Value P15_30608, Value dark5_30619, Value warm16_30621, Value L3_30614, Value K_30607) { Globals& G = *now_; if (missing(y_30633)) y_30633 = 0.0; 
(void)({ const Value t58007 = P15_30608; ({ const Value t58008[] = {Value((x_30632 - 1.2)), Value(y_30633), Value(2.4), Value(2.9), dark5_30619}; invoke(t58007, NM(113), SITE(36378), t58008, uint32_t(5)); }); });
(void)({ const Value t58009 = P15_30608; ({ const Value t58010[] = {Value((x_30632 - 0.8)), Value((y_30633 + 0.1)), Value(1.6), Value(2.4), warm16_30621}; invoke(t58009, NM(113), SITE(36379), t58010, uint32_t(5)); }); });
if (less(get(L3_30614, NM(224), SITE(36380)), Value(0.02), 1)) {
(void)({ const Value t58011[] = {K_30607, ({ const Value t58012 = P15_30608; ({ const Value t58013[] = {Value(x_30632)}; invoke(t58012, NM(114), SITE(36381), t58013, uint32_t(1)); }); }), ({ const Value t58014 = P15_30608; ({ const Value t58015[] = {Value((y_30633 + 1.6))}; invoke(t58014, NM(271), SITE(36382), t58015, uint32_t(1)); }); }), Value((3.4 * num(get(P15_30608, NM(265), SITE(36383))))), G.WARM23_3165, Value((0.5 * num(get(L3_30614, NM(224), SITE(36384)))))}; call(G.glow3_2514, undefined, t58011, uint32_t(6)); });
}
return undefined;
}
// function 98128
Value w3524(const Call& c) { (void)c;     Value q2_30685 = c[0]; 
return Value((truthy(get(q2_30685, NM(1666), SITE(36472))) ? 1.0 : 0.0));
}
// parking 99309
Value f3638(Value K_31534, Value P15_31535, double a2_31536, double w_31537, double s2_31538, Value X_31539) { Globals& G = *now_; 
Value f3_31540 = ({ const Value t60069[] = {K_31534}; call(G.near6_2510, undefined, t60069, uint32_t(1)); });
(void)({ const Value t60070 = P15_31535; ({ const Value t60071[] = {Value(a2_31536), Value(0.0), Value(w_31537), Value(0.06), ({ const Value t60072[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31540, undefined, t60072, uint32_t(1)); }), Value(false)}; invoke(t60070, NM(113), SITE(37465), t60071, uint32_t(6)); }); });
(void)({ const Value t60073 = P15_31535; ({ const Value t60074[] = {listed({listed({listed({Value(a2_31536), Value(0.0)}), listed({Value(a2_31536), Value(1.6)}), listed({Value((a2_31536 + w_31537)), Value(1.6)}), listed({Value((a2_31536 + w_31537)), Value(0.0)})}), listed({listed({Value(a2_31536), Value(0.8)}), listed({Value((a2_31536 + w_31537)), Value(0.8)})})}), ({ const Value t60075[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_31540, undefined, t60075, uint32_t(1)); }), Value(1.0)}; invoke(t60073, NM(276), SITE(37466), t60074, uint32_t(3)); }); });
double n3_31541 = Jmax(1.0, double(i32((w_31537 / 4.6)) | i32(0.0)));
{ double e_31542 = 0.0;
for (; (e_31542 < n3_31541); (e_31542 = (e_31542 + 1.0))) {
if (less(({ const Value t60077[] = {Value(s2_31538), Value(e_31542), Value(5.0)}; call(G.hash_260, undefined, t60077, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t60078 = K_31534; ({ const Value t60079[] = {made(SHAPE(504), {({ Value t60081 = listed({TX(2324), TX(2325), TX(2327), TX(2038), TX(2328)}); element(t60081, double(i32((num(({ const Value t60080[] = {Value(s2_31538), Value(e_31542)}; call(G.hash_260, undefined, t60080, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_31538 + e_31542)), ({ Value t60082 = add(X_31539, Value(a2_31536)); add(t60082, Value((((e_31542 + 0.5) * w_31537) / n3_31541))); }), Value((less(({ const Value t60083[] = {Value(s2_31538), Value(e_31542), Value(2.0)}; call(G.hash_260, undefined, t60083, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t60085 = get(get(get(get(K_31534, NM(150), SITE(37467)), NM(79), SITE(37468)), NM(748), SITE(37469)), NM(297), SITE(37470)); element(t60085, double(i32((num(({ const Value t60084[] = {Value(s2_31538), Value(e_31542), Value(3.0)}; call(G.hash_260, undefined, t60084, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3295 - 0.3)), Value(function(w3639, "", 1, {K_31534}, 2))}; invoke(t60078, NM(1513), SITE(37471), t60079, uint32_t(3)); }); });
}
} }
(void)({ const Value t60086 = P15_31535; ({ const Value t60087[] = {listed({listed({listed({Value((a2_31536 + 0.6)), Value(0.0)}), listed({Value((a2_31536 + 0.6)), Value(5.4)})})}), ({ const Value t60088[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_31540, undefined, t60088, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_31535, NM(265), SITE(37472))))))}; invoke(t60086, NM(276), SITE(37473), t60087, uint32_t(3)); }); });
(void)({ const Value t60089[] = {K_31534, P15_31535, Value((a2_31536 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(379), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3248, undefined, t60089, uint32_t(9)); });
(void)({ const Value t60090[] = {K_31534, P15_31535, Value((a2_31536 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2329), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(556), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate4_3248, undefined, t60090, uint32_t(9)); });
(void)f3600(K_31534, P15_31535, Value(((a2_31536 + w_31537) - 1.6)), Value(s2_31538), MISSING);
return undefined;
}
// function 99346
Value w3647(const Call& c) { (void)c;   const Value c2_31549 = c.fn->held_()[0]; const Value PX_31554 = c.fn->held_()[1]; const Value za_31595 = c.fn->held_()[2]; const Value ha_31596 = c.fn->held_()[3]; const Value PY_31555 = c.fn->held_()[4]; const Value world_31553 = c.fn->held_()[5];  Value X_31600 = c[0]; Value i_31601 = c[1]; 
return ({ const Value t60264 = c2_31549; const Value t60265 = element(t60264, (truthy(i_31601) ? TX(116) : TX(117))); ({ const Value t60266[] = {({ const Value t60267[] = {X_31600, ({ const Value t60268[] = {X_31600}; call(za_31595, undefined, t60268, uint32_t(1)); })}; call(PX_31554, undefined, t60267, uint32_t(2)); }), ({ Value t60271 = ({ const Value t60269[] = {X_31600}; call(za_31595, undefined, t60269, uint32_t(1)); }); f3643(X_31600, t60271, ({ const Value t60270[] = {X_31600}; call(ha_31596, undefined, t60270, uint32_t(1)); }), PY_31555, world_31553); })}; call(t60265, t60264, t60266, uint32_t(2)); }); });
}
// function 105404
Value w3904(const Call& c) { (void)c;   const Value z_33718 = c.fn->held_()[0]; const Value Z6_33703 = c.fn->held_()[1]; Box* i_33717 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33715 = c.fn->held_()[3]; const double c0_33699 = num(c.fn->held_()[4]); const Value sc_33689 = c.fn->held_()[5]; const Value b_33695 = c.fn->held_()[6]; const Value bend3_33700 = c.fn->held_()[7]; const Value out10_33691 = c.fn->held_()[8];  Value e_33736 = c[0]; 
return ({ Value t64845 = add(f3901(Value((num(add(z_33718, element(Z6_33703, add(i_33717->v, Value(1.0))))) / 2.0)), side7_33715, c0_33699, sc_33689, b_33695, bend3_33700), e_33736); f3902(t64845, Value((num(add(z_33718, element(Z6_33703, add(i_33717->v, Value(1.0))))) / 2.0)), side7_33715, sc_33689, out10_33691); });
}
// function 105413
Value w3908(const Call& c) { (void)c;     Value t_33741 = c[0]; 
return get(t_33741, NM(203), SITE(39933));
}
// function 105679
Value w3949(const Call& c) { (void)c;     Value e_33997 = c[0]; 
return Value((truthy(get(get(e_33997, NM(1130), SITE(40440)), NM(1646), SITE(40441))) ? 0.75 : 0.25));
}
// function 105730
Value w3964(const Call& c) { (void)c;   const Value l_33972 = c.fn->held_()[0]; Box* I2_34009 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_34033 = c[0]; Value i_34034 = c[1]; 
double v_34035 = 1.0;
for (Walk t65495(listed({element(l_33972, double(i32(num(add(i_34034, Value(1.0)))) & i32(3.0))), element(l_33972, double(i32(num(add(i_34034, Value(3.0)))) & i32(3.0)))})); t65495.next();) { Value g_34036 = t65495.now();
if (({ bool t65498 = ({ Value t65496 = get(get(g_34036, NM(1130), SITE(40498)), NM(202), SITE(40499)); equal(t65496, I2_34009->v); }); !(t65498 == ({ Value t65497 = get(get(e_34033, NM(1130), SITE(40500)), NM(202), SITE(40501)); equal(t65497, I2_34009->v); })); })) {
(void)(v_34035 = ({ double t65500 = v_34035; Jmin(t65500, num(f3934(e_34033, g_34036, (std::fabs(({ Value t65499 = get(g_34036, NM(78), SITE(40502)); (num(t65499) - num(get(e_34033, NM(78), SITE(40503)))); })) > 0.01)))); }));
}
}
return Value((({ Value t65501 = get(get(e_34033, NM(1130), SITE(40504)), NM(202), SITE(40505)); equal(t65501, I2_34009->v); }) ? (0.5 - (0.5 * v_34035)) : (0.5 + (0.5 * v_34035))));
}
// function 105747
Value w3976(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34049 = c[0]; 
return ({ const Value t65520[] = {sc_33970, get(e_34049, NM(1130), SITE(40534))}; call(G.R__3554, undefined, t65520, uint32_t(2)); });
}
// function 105777
Value w3994(const Call& c) { (void)c;     Value e_34104 = c[0]; 
return ({ const Value t65584 = get(e_34104, NM(620), SITE(40636)); truthy(t65584) ? t65584 : Value(equal(get(e_34104, NM(520), SITE(40637)), null)); });
}
// lo 106566
double f4041(Value p_34540) { 
return ((-num(get(p_34540, NM(1698), SITE(41066)))) - 0.5);
}
Value w4041(const Call& c) { (void)c;  return Value(f4041(c[0])); }
// function 106574
Value w4049(const Call& c) { (void)c;   const Value lo_34529 = c.fn->held_()[0];  Value p2_34557 = c[0]; 
return Value((f4041(p2_34557) - 1.3));
}
// age2 107191
double f4081(double s2_34820, Value t_34771, Value K_34775) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t67120[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41453)))) | i32(0.0))), Value(1242.0), Value(f4080(s2_34820, t_34771, K_34775))}; call(G.hash_260, undefined, t67120, uint32_t(3)); }))));
}
// function 107326
Value w4098(const Call& c) { (void)c;     Value u_34961 = c[0]; 
return Value((1.0 - num(u_34961)));
}
// function 110022
Value w4186(const Call& c) { (void)c;   const Value t_35630 = c.fn->held_()[0];  Value v_35631 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_35631) - 1.0) * num(t_35630)))));
}
// low9 110262
Value f4216(Value l_35854, Value last4_35855, Box* j_35851) { 
Value A3_35856 = get(element(l_35854, j_35851->v), NM(160), SITE(41911));
return (truthy(last4_35855) ? ({ const Value t68228 = A3_35856; ({ const Value t68229[] = {Value(function(w4217, "", 2, {}, 2))}; invoke(t68228, NM(16), SITE(41912), t68229, uint32_t(1)); }); }) : A3_35856);
}
// function 112752
Value w4296(const Call& c) { (void)c;     Value q2_36489 = c[0]; 
return Value((Jround((num(get(q2_36489, NM(257), SITE(43097))) * 2.0)) / 2.0));
}
// skin3 112903
Value f4344(Value p_36713, Value b_36714, Value n3_36715, Value c2_36716, Value U2_36514, Box* over23_36542, Value s2_36524, Value f3_36502, Value V5_36506, Box* at15_36530) { Globals& G = *now_; 
Value l_36717 = ({ const Value t69981[] = {p_36713}; call(G.pieces2_3807, undefined, t69981, uint32_t(1)); }); Value gone2_36718 = Value(array());
for (Walk t69982(f4343(b_36714, over23_36542, s2_36524, f3_36502)); t69982.next();) { Value q2_36720 = t69982.now();
{
const Value t69984 = listOf(({ const Value t69983[] = {l_36717, q2_36720}; call(G.without3_3806, undefined, t69983, uint32_t(2)); })); Value a2_36721 = element(t69984, 0.0); Value g_36722 = element(t69984, 1.0);
(void)(l_36717 = a2_36721);
(void)({ const Value t69985 = gone2_36718; ({ Arr* t69986 = array(1); spread(t69986, g_36722); const Value t69986r = invoke(t69985, NM(2), SITE(43392), t69986->a, uint32_t(t69986->n)); keep(t69986); t69986r; }); });
}
}
Value z_36719 = Value(function(w4345, "z", 1, {b_36714}, 2));
for (Walk t69987(l_36717); t69987.next();) { Value q2_36724 = t69987.now();
(void)({ Value t69990 = ({ const Value t69988 = q2_36724; ({ const Value t69989[] = {z_36719}; invoke(t69988, NM(16), SITE(43393), t69989, uint32_t(1)); }); }); f4342(t69990, G.SKIN7_3814, c2_36716, n3_36715, U2_36514, undefined, V5_36506, at15_36530); });
}
for (Walk t69991(gone2_36718); t69991.next();) { Value q2_36725 = t69991.now();
(void)({ Value t69994 = ({ const Value t69992 = q2_36725; ({ const Value t69993[] = {z_36719}; invoke(t69992, NM(16), SITE(43394), t69993, uint32_t(1)); }); }); f4342(t69994, G.PLAIN5_3817, c2_36716, n3_36715, undefined, undefined, V5_36506, at15_36530); });
}
return undefined;
}
// z 112910
Value f4345(Value q2_36723, Value b_36714) { 
return listed({element(q2_36723, 0.0), element(q2_36723, 1.0), ({ const Value t69995[] = {element(q2_36723, 1.0)}; call(b_36714, undefined, t69995, uint32_t(1)); })});
}
Value w4345(const Call& c) { (void)c; const Value b_36714 = c.fn->held_()[0]; return Value(f4345(c[0], b_36714)); }
// box10 113081
Value f4377(Value l_36910) { 
return ({ const Value t70225 = l_36910; ({ const Value t70226[] = {Value(function(w4378, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t70225, NM(470), SITE(43565), t70226, uint32_t(2)); }); });
}
// ds 113397
double f4417(Value x_37159, Value b_37160, Value sg_37118, double cs2_37127, double sn_37128) { 
return ({ double t70609 = (less(sg_37118, Value(0.0), 0) ? (num(x_37159) * cs2_37127) : ((-num(x_37159)) * cs2_37127)); (t70609 + (num(b_37160) * sn_37128)); });
}
// level2 114641
Value f4503(Value X_37707, Value m3_37700) { Globals& G = *now_; 
return ({ const Value t71595[] = {Value((less(X_37707, get(m3_37700, NM(78), SITE(44698)), 0) ? ((num(get(m3_37700, NM(78), SITE(44695))) - 500.0) - num(X_37707)) : (({ double t71596 = (num(X_37707) - num(get(m3_37700, NM(78), SITE(44696)))); (t71596 - num(get(m3_37700, NM(76), SITE(44697)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_259, undefined, t71595, uint32_t(3)); });
}
// barrier 114949
Value f4546(Value A3_37953, Value st4_37954) { Globals& G = *now_; 
Value m3_37955 = get(get(A3_37953, NM(4), SITE(44863)), NM(123), SITE(44864)); Value E2_37956 = get(m3_37955, NM(76), SITE(44865)); Value H6_37957 = ({ const Value t72076 = A3_37953; Value t72075 = get(t72076, NM(1814), SITE(44866)); if (!truthy(t72075)) { t72075 = ({ const Value t72077[] = {Value(900.0)}; construct(G.Heap_3984, t72077, uint32_t(1)); }); set(t72076, NM(1814), t72075, SITE(44867)); } t72075; }); Value W9_37958 = get(st4_37954, NM(1478), SITE(44868)); Value c2_37959 = ({ Value t72079; t72079 = ({ const Value t72080 = W9_37958; if (t72080.none()) goto L72078; get(t72080, NM(640), SITE(44869)); }); L72078: t72079; }); Value was_37960 = ({ const Value t72081 = get(A3_37953, NM(1815), SITE(44870)); truthy(t72081) ? t72081 : TX(2); }); Value key7_37961 = (truthy(c2_37959) ? ({ const Value t72082 = get(W9_37958, NM(153), SITE(44871)); ({ const Value t72083[] = {Value(3.0)}; invoke(t72082, NM(195), SITE(44872), t72083, uint32_t(1)); }); }) : TX(2564));
if ((({ Value t72084 = add(get(m3_37955, NM(78), SITE(44873)), E2_37956); (num(t72084) - num(get(st4_37954, NM(78), SITE(44874)))); }) > 1500.0)) {
{
(void)({ const Value t72085 = null; set(A3_37953, NM(1816), t72085, SITE(44875)); t72085; });
return undefined;
}
}
Value p_37962 = ({ const Value t72086 = get(A3_37953, NM(1471), SITE(44876)); ({ const Value t72087[] = {add(get(m3_37955, NM(78), SITE(44877)), E2_37956), Value(object())}; invoke(t72086, NM(54), SITE(44878), t72087, uint32_t(2)); }); }); Value e_37963 = get(A3_37953, NM(954), SITE(44879)); double ca_37964 = std::cos(num(get(p_37962, NM(126), SITE(44880)))); double sa_37965 = std::sin(num(get(p_37962, NM(126), SITE(44881))));
if (!equal(was_37960, key7_37961)) {
{
(void)({ const Value t72088 = key7_37961; set(A3_37953, NM(1815), t72088, SITE(44882)); t72088; });
(void)({ const double t72089 = 0.0; set(H6_37957, NM(146), Value(t72089), SITE(44883)); t72089; });
Value mid5_37966 = ({ const Value t72093 = ({ Value t72091; t72091 = get(({ const Value t72092 = W9_37958; if (t72092.none()) goto L72090; get(t72092, NM(254), SITE(44884)); }), NM(115), SITE(44885)); L72090: t72091; }); truthy(t72093) ? t72093 : Value(0.0); }); Value give_37967 = (truthy(c2_37959) ? ({ const Value t72094[] = {c2_37959, get(W9_37958, NM(153), SITE(44886))}; call(G.wallAt_3869, undefined, t72094, uint32_t(2)); }) : Value(0.0)); double soft9_37968 = (truthy(c2_37959) ? Jmax(num(give_37967), (({ Value t72095 = get(c2_37959, NM(300), SITE(44887)); Jmin(num(t72095), num(get(c2_37959, NM(267), SITE(44888)))); }) + 0.1)) : 0.0);

{ double i_37990 = 0.0;
for (; (i_37990 < 44.0); (i_37990 = (i_37990 + 1.0))) {
{
double o_37991 = ({ double t72097 = G.EL2_3891; (t72097 + (i_37990 * 0.235)); }); Value q2_37992 = (truthy(double(i32(double(i32(i_37990) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED17_3912 : G.WHITE29_3913);
(void)f4550(0.0, 0.0, Value(o_37991), Value((o_37991 + 0.235)), 0.0, 1.15, q2_37992, give_37967, undefined, H6_37957, mid5_37966, ca_37964, sa_37965);
(void)({ Value t72099 = f4548(G.WHITE29_3913, 0.8); f4550(0.0, 0.8, Value(o_37991), Value((o_37991 + 0.235)), 1.15, 1.15, t72099, give_37967, Value(({ double t72098 = (num(give_37967) * 0.6); Jmax(t72098, (num(give_37967) - 0.55)); })), H6_37957, mid5_37966, ca_37964, sa_37965); });
}
} }
{ double r_37993 = 0.0;
for (; (r_37993 < 3.0); (r_37993 = (r_37993 + 1.0))) {
{ double i_37994 = 0.0;
for (; (i_37994 < 17.0); (i_37994 = (i_37994 + 1.0))) {
{
double o_37995 = ({ double t72102 = (G.EL2_3891 + 0.05); (t72102 + (i_37994 * 0.605)); }); double lean5_37996 = (truthy(c2_37959) ? ((0.05 * std::sin(({ double t72103 = (i_37994 * 3.1); (t72103 + (r_37993 * 2.3)); }))) * Jmin(1.0, soft9_37968)) : 0.0); double d_37997 = Jmin((soft9_37968 + 0.45), num(add(give_37967, Value(0.55))));
for (Walk t72104(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t72104.next();) { const Value t72105 = listOf(t72104.now()); Value a2_37998 = element(t72105, 0.0); Value b_37999 = element(t72105, 1.0); Value k_38000 = element(t72105, 2.0);
(void)({ Value t72108 = add(Value(o_37995), a2_37998); Value t72109 = add(Value(o_37995), b_37999); double t72110 = ((r_37993 * 0.27) + 0.01); double t72111 = ((r_37993 * 0.27) + 0.25); Value t72112 = ({ Value t72107 = G.DARK9_3911; f4548(t72107, (num(k_38000) * (1.0 + (0.12 * double(i32(({ double t72106 = i_37994; (t72106 + r_37993); })) & i32(1.0)))))); }); f4550((-0.7), (-0.7), t72108, t72109, t72110, t72111, t72112, Value((truthy(c2_37959) ? (d_37997 + lean5_37996) : 0.0)), undefined, H6_37957, mid5_37966, ca_37964, sa_37965); });
}
}
} }
} }
{ double i_38001 = 0.0;
for (; (i_38001 < 17.0); (i_38001 = (i_38001 + 1.0))) {
(void)({ double t72116 = ({ double t72114 = (G.EL2_3891 + 0.05); (t72114 + (i_38001 * 0.605)); }); double t72117 = ({ double t72115 = (G.EL2_3891 + 0.59); (t72115 + (i_38001 * 0.605)); }); Value t72118 = f4548(G.DARK9_3911, 1.3); f4550((-0.7), 0.0, Value(t72116), Value(t72117), 0.8, 0.8, t72118, Value((truthy(c2_37959) ? Jmin((soft9_37968 + 0.45), num(add(give_37967, Value(0.55)))) : 0.0)), give_37967, H6_37957, mid5_37966, ca_37964, sa_37965); });
} }
}
}
(void)({ const Value t72119 = get(A3_37953, NM(339), SITE(44889)); ({ const Value t72120[] = {TX(1847)}; invoke(t72119, NM(760), SITE(44890), t72120, uint32_t(1)); }); });
(void)({ const Value t72121 = p_37962; set(A3_37953, NM(1816), t72121, SITE(44891)); t72121; });
(void)({ const Value t72122 = get(A3_37953, NM(339), SITE(44892)); ({ const Value t72123[] = {TX(2565), Value(1.0)}; invoke(t72122, NM(200), SITE(44893), t72123, uint32_t(2)); }); });
(void)f4552(A3_37953);
return undefined;
}
Value w4546(const Call& c) { (void)c;  return Value(f4546(c[0], c[1])); }
// function 115188
Value w4574(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_38157 = c.fn->held_()[0];   
Value t_38170 = ({ const Value t72519 = gl_38157; ({ const Value t72520[] = {Value(256.0), Value(256.0)}; invoke(t72519, NM(1358), SITE(45218), t72520, uint32_t(2)); }); });
(void)({ const Value t72521 = gl_38157; ({ const Value t72522[] = {t_38170, call(G.canopy2_3919, undefined, nullptr, uint32_t(0))}; invoke(t72521, NM(182), SITE(45219), t72522, uint32_t(2)); }); });
return t_38170;
}
// function 115418
Value w4613(const Call& c) { (void)c;   const Value near13_38368 = c.fn->held_()[0]; const Value hh_38367 = c.fn->held_()[1]; const double H6_38351 = num(c.fn->held_()[2]); const Value a0_38363 = c.fn->held_()[3]; const Value b0_38364 = c.fn->held_()[4];  Value p_38389 = c[0]; 
return Value((f4606(p_38389, hh_38367, H6_38351, a0_38363, b0_38364) - 0.3));
}
// spot6 115561
Value f4646(double X_38587, Value z_38588, Value side7_38589, Value sc_38537, Value out10_38541) { 
Value p_38590 = ({ const Value t73104 = sc_38537; ({ const Value t73105[] = {Value(X_38587), out10_38541}; invoke(t73104, NM(194), SITE(45571), t73105, uint32_t(2)); }); }); double o_38591 = (less(side7_38589, Value(0.0), 0) ? (num(z_38588) - 30.0) : (num(add(get(p_38590, NM(1699), SITE(45572)), z_38588)) - 47.5));
return made(SHAPE(669), {p_38590, Value(o_38591), ({ const Value t73106 = sc_38537; ({ const Value t73107[] = {p_38590, side7_38589, Value(o_38591), Value(X_38587)}; invoke(t73106, NM(1203), SITE(45573), t73107, uint32_t(4)); }); }), Value(function(w4647, "e", 1, {p_38590, side7_38589, Value(o_38591), out10_38541}, 2))});
}
// function 118787
Value w4705(const Call& c) { (void)c;   const Value p_38958 = c.fn->held_()[0];  Value v_38965 = c[0]; Value e_38966 = c[1]; 
return Value((num(element(p_38958, e_38966)) - num(v_38965)));
}
// d 119340
double f4815(Value z_39509, Value skin3_39339, Value O2_39313, Value len2_39081, Box* topH_39116, Value base10_39317, Value E2_39069, Box* hem_39322, Value roof5_39318, Value bay4_39319) { 
const Value t74905 = listOf(f4780(z_39509, O2_39313, len2_39081, topH_39116, base10_39317, E2_39069, hem_39322, roof5_39318, bay4_39319)); Value t_39510 = element(t74905, 0.0); Value b_39511 = element(t74905, 1.0);
return ({ double t74906 = (num(t_39510) - Jmin(3.2, ((num(t_39510) - num(b_39511)) * 0.25))); Jmin(t74906, num(get(skin3_39339, NM(13), SITE(46574)))); });
}
// function 119597
Value w4865(const Call& c) { (void)c;   const Value a2_39853 = c.fn->held_()[0];  Value v_39861 = c[0]; Value i_39862 = c[1]; 
return Value((num(v_39861) - num(element(a2_39853, i_39862))));
}
// rubber 139082
Value f5007(Value A3_40597, Value st4_40598, double from3_40599, Value wet7_40600) { Globals& G = *now_; 
Value R5_40601 = get(st4_40598, NM(1887), SITE(47364)); Value m3_40602 = ({ Value t76582; t76582 = ({ const Value t76583 = R5_40601; if (t76583.none()) goto L76581; get(t76583, NM(265), SITE(47365)); }); L76581: t76582; });
if (((!truthy(m3_40602) || !truthy(get(m3_40602, NM(1888), SITE(47366)))) || less(({ Value t76584 = get(m3_40602, NM(1311), SITE(47367)); add(t76584, get(R5_40601, NM(78), SITE(47368))); }), Value(from3_40599), 0))) {
return undefined;
}
Value P15_40603 = get(m3_40602, NM(794), SITE(47369)); Value T5_40604 = get(A3_40597, NM(1471), SITE(47370)); Value E2_40605 = get(A3_40597, NM(954), SITE(47371)); Value gl_40606 = get(A3_40597, NM(339), SITE(47372));
Value S37_40607 = get(A3_40597, NM(1195), SITE(47373));
if (((!truthy(S37_40607) || !equal(get(S37_40607, NM(265), SITE(47374)), m3_40602)) || ({ Value t76585 = get(S37_40607, NM(1889), SITE(47375)); !equal(t76585, get(get(A3_40597, NM(1731), SITE(47376)), NM(1889), SITE(47377))); }))) {
(void)(S37_40607 = ({ const Value t76594 = made(SHAPE(711), {m3_40602, get(get(A3_40597, NM(1731), SITE(47378)), NM(1889), SITE(47379)), ({ const Value t76586[] = {Value(({ double t76587 = G.NR_4465; (t76587 * G.C4_4474); }))}; construct(global(NM(451), SITE(47380)), t76586, uint32_t(1)); }), ({ const Value t76588[] = {Value(G.NR_4465)}; construct(global(NM(1325), SITE(47381)), t76588, uint32_t(1)); }), ({ const Value t76593 = ({ Value t76590; t76590 = ({ const Value t76591 = S37_40607; if (t76591.none()) goto L76589; get(t76591, NM(644), SITE(47382)); }); L76589: t76590; }); truthy(t76593) ? t76593 : ({ const Value t76592[] = {Value((G.MOST15_4475 * 84.0))}; construct(global(NM(540), SITE(47383)), t76592, uint32_t(1)); }); })}); set(A3_40597, NM(1195), t76594, SITE(47384)); t76594; }));
}
Value W9_40608 = get(S37_40607, NM(924), SITE(47385)); Value B13_40609 = get(S37_40607, NM(644), SITE(47386)); Value F7_40610 = ({ const Value t76595[] = {A3_40597, R5_40601}; call(G.feet2_4480, undefined, t76595, uint32_t(2)); }); double pair3_40611 = (truthy(get(R5_40601, NM(764), SITE(47387))) ? 1.0 : 2.0);
double n3_40612 = 0.0;
{ double i_40613 = 0.0;
for (; (({ double t76597 = i_40613; (t76597 < G.NR_4465); }) && ({ double t76598 = n3_40612; (t76598 < (num(lengthOf(B13_40609, SITE(47388))) - 84.0)); })); (i_40613 = (i_40613 + 1.0))) {
{
Value v_40614 = ({ Value t76599 = get(m3_40602, NM(561), SITE(47389)); element(t76599, i_40613); });
if (!truthy(v_40614)) {
continue;
}
double j_40615 = ({ double t76600 = i_40613; (t76600 * G.RP_4466); }); Value s0_40616 = ({ Value t76601 = element(P15_40603, j_40615); add(t76601, get(R5_40601, NM(78), SITE(47390))); }); Value s1_40617 = ({ Value t76602 = element(P15_40603, (j_40615 + 3.0)); add(t76602, get(R5_40601, NM(78), SITE(47391))); });
if ((((less(s0_40616, Value(from3_40599), 0) && less(s1_40617, Value(from3_40599), 0)) || (less(s0_40616, Value((from3_40599 + G.SEEN3_4476)), 1) && less(s1_40617, Value((from3_40599 + G.SEEN3_4476)), 1))) || (equal(s0_40616, s1_40617) && less(element(P15_40603, (j_40615 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_40618 = ({ const Value t76603 = m3_40602; ({ const Value t76604[] = {Value(i_40613)}; invoke(t76603, NM(12), SITE(47392), t76604, uint32_t(1)); }); });
if (less(f3_40618, Value(0.0), 2)) {
{
(void)({ Value t76606 = get(m3_40602, NM(561), SITE(47393)); ({ const double t76605 = 0.0; put(t76606, Value(i_40613), Value(t76605)); t76605; }); });
continue;
}
}
double c2_40619 = ({ double t76607 = i_40613; (t76607 * G.C4_4474); }); Value half6_40620 = element(F7_40610, (num(element(P15_40603, (j_40615 + 6.0))) * 2.0)); Value h4_40621 = element(F7_40610, ((num(element(P15_40603, (j_40615 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t76608 = get(S37_40607, NM(561), SITE(47394)); element(t76608, i_40613); }), v_40614)) {
{
(void)({ Value t76610 = get(S37_40607, NM(561), SITE(47395)); ({ const Value t76609 = v_40614; put(t76610, Value(i_40613), t76609); t76609; }); });
{ double e_40624 = 0.0;
for (; (e_40624 < 2.0); (e_40624 = (e_40624 + 1.0))) {
{
Value p_40625 = ({ const Value t76612 = T5_40604; ({ const Value t76613[] = {(truthy(e_40624) ? s1_40617 : s0_40616), G.Q2_4473}; invoke(t76612, NM(54), SITE(47396), t76613, uint32_t(2)); }); }); Value o_40626 = ({ Value t76614 = element(P15_40603, (j_40615 + (truthy(e_40624) ? 4.0 : 1.0))); add(t76614, get(R5_40601, NM(143), SITE(47397))); }); double ca_40627 = std::cos(num(get(p_40625, NM(126), SITE(47398)))); double sa_40628 = std::sin(num(get(p_40625, NM(126), SITE(47399)))); double k_40629 = (c2_40619 + (e_40624 * 5.0));
(void)({ const Value t76616 = ({ Value t76615 = get(p_40625, NM(7), SITE(47400)); add(t76615, Value((ca_40627 * num(o_40626)))); }); put(W9_40608, Value(k_40629), t76616); t76616; });
(void)({ const Value t76617 = get(p_40625, NM(8), SITE(47401)); put(W9_40608, Value((k_40629 + 1.0)), t76617); t76617; });
(void)({ const Value t76619 = ({ Value t76618 = get(p_40625, NM(139), SITE(47402)); add(t76618, Value((sa_40628 * num(o_40626)))); }); put(W9_40608, Value((k_40629 + 2.0)), t76619); t76619; });
(void)({ const double t76620 = ca_40627; put(W9_40608, Value((k_40629 + 3.0)), Value(t76620)); t76620; });
(void)({ const double t76621 = sa_40628; put(W9_40608, Value((k_40629 + 4.0)), Value(t76621)); t76621; });
}
} }
}
}
Value k0_40622 = ({ const Value t76622[] = {Value((num(element(P15_40603, (j_40615 + 2.0))) * num(f3_40618))), wet7_40600}; call(G.share8_4478, undefined, t76622, uint32_t(2)); }); Value k1_40623 = ({ const Value t76623[] = {Value((num(element(P15_40603, (j_40615 + 5.0))) * num(f3_40618))), wet7_40600}; call(G.share8_4478, undefined, t76623, uint32_t(2)); });
{ double t_40630 = 0.0;
for (; (t_40630 < pair3_40611); (t_40630 = (t_40630 + 1.0))) {
{
Value g_40631 = ((pair3_40611 == 1.0) ? Value(0.0) : (truthy(t_40630) ? half6_40620 : Value((-num(half6_40620)))));
{ double q2_40632 = 0.0;
for (; (q2_40632 < 6.0); (q2_40632 = (q2_40632 + 1.0))) {
{
double end_40633 = ((((q2_40632 == 1.0) || (q2_40632 == 2.0)) || (q2_40632 == 4.0)) ? 5.0 : 0.0); double e_40634 = ((((q2_40632 == 0.0) || (q2_40632 == 1.0)) || (q2_40632 == 3.0)) ? (-1.0) : 1.0); double k_40635 = (c2_40619 + end_40633); Value x_40636 = element(W9_40608, (k_40635 + 3.0)); Value z_40637 = element(W9_40608, (k_40635 + 4.0));
(void)({ double t76630 = ({ const double t76628 = n3_40612; n3_40612 = (t76628 + 1.0); t76628; }); ({ const double t76629 = ({ Value t76627 = ({ Value t76626 = element(W9_40608, k_40635); add(t76626, Value((num(x_40636) * num(g_40631)))); }); (num(t76627) - num(element(E2_40605, 0.0))); }); put(B13_40609, Value(t76630), Value(t76629)); t76629; }); });
(void)({ double t76634 = ({ const double t76632 = n3_40612; n3_40612 = (t76632 + 1.0); t76632; }); ({ const double t76633 = ({ Value t76631 = element(W9_40608, (k_40635 + 1.0)); (num(t76631) - num(element(E2_40605, 1.0))); }); put(B13_40609, Value(t76634), Value(t76633)); t76633; }); });
(void)({ double t76639 = ({ const double t76637 = n3_40612; n3_40612 = (t76637 + 1.0); t76637; }); ({ const double t76638 = ({ Value t76636 = ({ Value t76635 = element(W9_40608, (k_40635 + 2.0)); add(t76635, Value((num(z_40637) * num(g_40631)))); }); (num(t76636) - num(element(E2_40605, 2.0))); }); put(B13_40609, Value(t76639), Value(t76638)); t76638; }); });
(void)({ double t76642 = ({ const double t76640 = n3_40612; n3_40612 = (t76640 + 1.0); t76640; }); ({ const double t76641 = (num(x_40636) * e_40634); put(B13_40609, Value(t76642), Value(t76641)); t76641; }); });
(void)({ double t76645 = ({ const double t76643 = n3_40612; n3_40612 = (t76643 + 1.0); t76643; }); ({ const double t76644 = (num(z_40637) * e_40634); put(B13_40609, Value(t76645), Value(t76644)); t76644; }); });
(void)({ double t76648 = ({ const double t76646 = n3_40612; n3_40612 = (t76646 + 1.0); t76646; }); ({ const double t76647 = (num(h4_40621) * e_40634); put(B13_40609, Value(t76648), Value(t76647)); t76647; }); });
(void)({ const Value t76650 = (truthy(end_40633) ? k1_40623 : k0_40622); put(B13_40609, Value(({ const double t76649 = n3_40612; n3_40612 = (t76649 + 1.0); t76649; })), t76650); t76650; });
}
} }
}
} }
}
} }
if (truthy(n3_40612)) {
{
(void)({ const Value t76651 = gl_40606; ({ const Value t76652[] = {TX(2671)}; invoke(t76651, NM(760), SITE(47403), t76652, uint32_t(1)); }); });
(void)({ const Value t76653 = gl_40606; ({ const Value t76654[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76653, NM(200), SITE(47404), t76654, uint32_t(2)); }); });
(void)({ const Value t76655 = gl_40606; ({ const Value t76656[] = {TX(2671), B13_40609, Value(n3_40612)}; invoke(t76655, NM(942), SITE(47405), t76656, uint32_t(3)); }); });
}
}
return undefined;
}
// P15 143523
Value w5050(const Call& c) { (void)c;   const Value B13_41020 = c.fn->held_()[0]; const double turn6_41024 = num(c.fn->held_()[1]); const Value cx_41023 = c.fn->held_()[2]; const Value f3_41021 = c.fn->held_()[3]; const Value box10_41018 = c.fn->held_()[4]; const Value hy2_41022 = c.fn->held_()[5];  Value X_41033 = c[0]; Value h4_41034 = c[1]; Value z_41035 = c[2]; 
double Z6_41036 = Jmax(0.12, num(z_41035)); Value a2_41037 = add(X_41033, Value(((num(z_41035) - (num(get(B13_41020, NM(54), SITE(48136))) * 0.55)) * turn6_41024)));
return listed({add(cx_41023, Value(((num(a2_41037) / Z6_41036) * num(f3_41021)))), ({ Value t77644 = add(get(box10_41018, NM(8), SITE(48137)), hy2_41022); add(t77644, Value((((num(get(B13_41020, NM(664), SITE(48138))) - num(h4_41034)) / Z6_41036) * num(f3_41021)))); })});
}
// col 143527
Value f5051(Value c2_41038, double a2_41039, Value q2_41019) { if (missing(a2_41039)) a2_41039 = 1.0; 
return glue({TX(94), ({ const Value t77647 = ({ const Value t77645 = q2_41019; ({ const Value t77646[] = {c2_41038}; invoke(t77645, NM(313), SITE(48139), t77646, uint32_t(1)); }); }); ({ const Value t77648[] = {Value(function(w5052, "", 1, {}, 2))}; invoke(t77647, NM(16), SITE(48140), t77648, uint32_t(1)); }); }), TX(1), Value(a2_41039), TX(22)});
}
// corner2 150423
double f5138(Value d_41643, Value T5_41644, Value hum2_41645) { 
double a2_41646 = 200.0; double b_41647 = 20000.0;
if (((f5137(b_41647, T5_41644, hum2_41645) * num(d_41643)) < 12.0)) {
return b_41647;
}
{ double i_41648 = 0.0;
for (; (i_41648 < 18.0); (i_41648 = (i_41648 + 1.0))) {
{
double m3_41649 = std::sqrt(({ double t78753 = a2_41646; (t78753 * b_41647); }));
if (((f5137(m3_41649, T5_41644, hum2_41645) * num(d_41643)) < 12.0)) {
(void)(a2_41646 = m3_41649);
} else {
(void)(b_41647 = m3_41649);
}
}
} }
return a2_41646;
}
// function 152400
Value w5143(const Call& c) { (void)c;   const Value was_41661 = c.fn->held_()[0];  Value q3_41668 = c[0]; 
return Value(({ Value t78816 = get(q3_41668, NM(1543), SITE(48838)); !equal(t78816, ({ Value t78814; t78814 = ({ const Value t78815 = was_41661; if (t78815.none()) goto L78813; get(t78815, NM(1543), SITE(48839)); }); L78813: t78814; })); }));
}
// function 153054
Value w5152(const Call& c) { (void)c;   const Value x_41685 = c.fn->held_()[0]; const Value l_41696 = c.fn->held_()[1]; const double W9_41694 = num(c.fn->held_()[2]); const double y_41697 = num(c.fn->held_()[3]);  Value s2_41702 = c[0]; Value n3_41703 = c[1]; 
return ({ const Value t78880 = x_41685; ({ const Value t78881[] = {s2_41702, add(l_41696, Value((W9_41694 / 2.0))), Value(((y_41697 + 15.0) + (num(n3_41703) * 14.0)))}; invoke(t78880, NM(33), SITE(48882), t78881, uint32_t(3)); }); });
}
// leftovers 160890
Value f5419(Value s2_42668) { 
Value jobs_42669 = Value(array());
Value n3_42670 = get(s2_42668, NM(2036), SITE(51207));
for (Walk t81351(get(s2_42668, NM(1431), SITE(51208))); t81351.next();) { Value c2_42671 = t81351.now();
if (truthy(get(c2_42671, NM(1995), SITE(51209)))) {
{ double k_42672 = 0.0;
for (; (({ double t81353 = k_42672; less(Value(t81353), get(get(c2_42671, NM(1995), SITE(51210)), NM(12), SITE(51211)), 0); }) && less(n3_42670, Value(0.0), 1)); (k_42672 = (k_42672 + 1.0)), (n3_42670 = Value((num(n3_42670) - 1.0)))) {
(void)({ const Value t81354 = jobs_42669; ({ const Value t81355[] = {get(c2_42671, NM(50), SITE(51212))}; invoke(t81354, NM(2), SITE(51213), t81355, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(825), {jobs_42669, Value(({ Value t81356 = n3_42670; Jmin(num(t81356), (3.0 - num(get(s2_42668, NM(2102), SITE(51214))))); }))});
}
// verdict 162473
Value f5490(Value s2_42954, Value e_42955, Value me_42956, Value o_42957) { Globals& G = *now_; 
Value n3_42958 = (truthy(get(e_42955, NM(2186), SITE(52445))) ? add(TX(3391), ({ const Value t82528[] = {get(e_42955, NM(2186), SITE(52443))}; call(G.carName_5076, undefined, t82528, uint32_t(1)); })) : ({ const Value t82529[] = {s2_42954, get(e_42955, NM(2178), SITE(52444))}; call(G.nameOf_5179, undefined, t82529, uint32_t(2)); })); Value g_42959 = ({ const Value t82530[] = {get(o_42957, NM(2134), SITE(52446)), Value(3.0)}; call(G.sec5_5061, undefined, t82530, uint32_t(2)); });

return ({ Value t82542 = made(SHAPE(857), {(truthy(get(o_42957, NM(299), SITE(52447))) ? glue({({ const Value t82531[] = {n3_42958}; call(G.cap3_5133, undefined, t82531, uint32_t(1)); }), TX(3472), g_42959, TX(3473)}) : glue({TX(3474), g_42959, TX(3475)})), (truthy(get(o_42957, NM(299), SITE(52448))) ? glue({TX(3476), ({ const Value t82532[] = {n3_42958}; call(G.cap3_5133, undefined, t82532, uint32_t(1)); }), TX(3477)}) : TX(3478)), (truthy(get(o_42957, NM(299), SITE(52452))) ? glue({(truthy(({ const bool t82538 = equal(get(e_42955, NM(57), SITE(52450)), TX(3300)); !t82538 ? Value(t82538) : ({ const Value t82537[] = {get(e_42955, NM(2178), SITE(52451))}; call(G.isRival_5177, undefined, t82537, uint32_t(1)); }); })) ? ({ const Value t82533[] = {({ const Value t82534[] = {({ Value t82535 = G.RIVALS_5123; element(t82535, get(e_42955, NM(2178), SITE(52449))); })}; call(G.he_5131, undefined, t82534, uint32_t(1)); })}; call(G.cap3_5133, undefined, t82533, uint32_t(1)); }) : ({ const Value t82536[] = {n3_42958}; call(G.cap3_5133, undefined, t82536, uint32_t(1)); })), TX(3479)}) : TX(3480)), (truthy(get(o_42957, NM(299), SITE(52459))) ? glue({({ const Value t82539[] = {n3_42958}; call(G.cap3_5133, undefined, t82539, uint32_t(1)); }), TX(3481), f5491(get(get(e_42955, NM(2061), SITE(52453)), NM(2130), SITE(52454))), TX(3482), ({ const Value t82540[] = {get(get(e_42955, NM(2061), SITE(52455)), NM(2132), SITE(52456))}; call(G.an_5062, undefined, t82540, uint32_t(1)); }), TX(3483)}) : glue({f5491(get(me_42956, NM(2130), SITE(52457))), TX(3482), ({ const Value t82541[] = {get(me_42956, NM(2132), SITE(52458))}; call(G.an_5062, undefined, t82541, uint32_t(1)); }), TX(3484), g_42959, TX(3485)})), (truthy(get(o_42957, NM(299), SITE(52460))) ? glue({TX(3486), n3_42958, TX(3487)}) : glue({TX(3488)})), (truthy(get(o_42957, NM(299), SITE(52461))) ? glue({TX(3489), g_42959, TX(3320)}) : glue({TX(3490), g_42959, TX(3320)}))}); element(t82542, get(o_42957, NM(2133), SITE(52462))); });
}
// function 162590
Value w5496(const Call& c) { (void)c;     Value x_42987 = c[0]; 
return get(x_42987, NM(2130), SITE(52751));
}
// function 162749
Value w5515(const Call& c) { (void)c;     Value p_43055 = c[0]; 
return Value((less(get(p_43055, NM(2231), SITE(53004)), Value(2.0), 1) || less(get(p_43055, NM(1071), SITE(53005)), Value(4.0), 0)));
}
// function 162920
Value w5550(const Call& c) { (void)c;     Value r_43138 = c[0]; 
return Value(!truthy(get(r_43138, NM(706), SITE(53329))));
}
// function 164541
Value w5663(const Call& c) { (void)c;     Value q2_43543 = c[0]; 
return Value(!equal(get(q2_43543, NM(132), SITE(53968)), TX(237)));
}
// function 164572
Value w5673(const Call& c) { (void)c;   const Value s2_43548 = c.fn->held_()[0];  Value p2_43567 = c[0]; 
return f5676(p2_43567, ({ const Value t84418 = get(s2_43548, NM(1915), SITE(54011)); !t84418.none() ? t84418 : Value(0.4); }));
}
// boots 164889
Value f5688(Value c2_43635, Value what_43636) { Globals& G = *now_; 
const Value t84543 = c2_43635; needObject(t84543); Value G17_43637 = get(t84543, NM(452), SITE(54088)); Value X_43638 = ({ const Value t84544[] = {get(G17_43637, NM(113), SITE(54089)), Value((num(get(G17_43637, NM(160), SITE(54090))) - 1.1)), add(get(G17_43637, NM(160), SITE(54091)), Value(1.1))}; call(G.clamp36_5388, undefined, t84544, uint32_t(3)); }); bool clu_43639 = equal(what_43636, TX(2801)); Value mx_43640 = add(X_43638, Value(0.98));
return made(SHAPE(895), {what_43636, listed({add(X_43638, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t84545 = get(c2_43635, NM(1395), SITE(54092)); truthy(t84545) ? t84545 : get(c2_43635, NM(696), SITE(54093)); }), what_43636})}), ({ Arr* t84546 = array(2); spread(t84546, ({ const Value t84547[] = {({ const Value t84548[] = {Value(0.05), Value(1.1)}; call(G.backs2_5379, undefined, t84548, uint32_t(2)); }), TX(4002), Value((-2.0))}; call(G.cue_5383, undefined, t84547, uint32_t(3)); })); spread(t84546, ({ const Value t84549[] = {({ const Value t84550[] = {Value(3.8), Value(4.9)}; call(G.backs2_5379, undefined, t84550, uint32_t(2)); }), TX(4002), Value((-2.0))}; call(G.cue_5383, undefined, t84549, uint32_t(3)); })); Value{t84546}; }), Value(function(w5689, "at", 1, {X_43638, c2_43635, mx_43640, G17_43637, Value(clu_43639)}, 0))});
}
// function 164904
Value w5692(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43637 = c.fn->held_()[0];  Value p2_43646 = c[0]; 
return ({ const Value t84565[] = {p2_43646, made(SHAPE(893), {get(G17_43637, NM(147), SITE(54099)), Value(1.0)})}; call(G.gearbox_1785, undefined, t84565, uint32_t(2)); });
}
// function 168759
Value w6104(const Call& c) { (void)c;   const double dy_44934 = num(c.fn->held_()[0]); const Value run9_44939 = c.fn->held_()[1]; const Value G17_44924 = c.fn->held_()[2]; const Value drip2_44933 = c.fn->held_()[3]; const Value deep4_44941 = c.fn->held_()[4]; const Value lit7_44942 = c.fn->held_()[5];  Value p_44958 = c[0]; 
for (Walk t87831(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t87831.next();) { const Value t87832 = listOf(t87831.now()); Value dx_44959 = element(t87832, 0.0); Value l_44960 = element(t87832, 1.0); Value w_44961 = element(t87832, 2.0);
{
double y_44962 = (dy_44934 - ({ double t87833 = (num(l_44960) * num(run9_44939)); (t87833 * (truthy(get(G17_44924, NM(93), SITE(55963))) ? 0.36 : 1.0)); }));
(void)({ const Value t87834 = p_44958; ({ const Value t87835[] = {listed({listed({add(drip2_44933, dx_44959), Value(dy_44934)}), listed({add(drip2_44933, dx_44959), Value(y_44962)})}), deep4_44941, w_44961}; invoke(t87834, NM(204), SITE(55964), t87835, uint32_t(3)); }); });
(void)({ const Value t87836 = p_44958; ({ const Value t87837[] = {add(drip2_44933, dx_44959), Value(y_44962), Value((num(w_44961) * 0.95)), deep4_44941, Value(0.0)}; invoke(t87836, NM(143), SITE(55965), t87837, uint32_t(5)); }); });
(void)({ const Value t87838 = p_44958; ({ const Value t87839[] = {Value(({ Value t87840 = add(drip2_44933, dx_44959); (num(t87840) - (num(w_44961) * 0.3)); })), Value((y_44962 + (num(w_44961) * 0.2))), Value((num(w_44961) * 0.3)), lit7_44942, Value(0.0)}; invoke(t87838, NM(143), SITE(55966), t87839, uint32_t(5)); }); });
}
}
return undefined;
}
// function 168980
Value w6144(const Call& c) { (void)c;   const double hx7_45141 = num(c.fn->held_()[0]); const Value hy2_45142 = c.fn->held_()[1]; const Value c2_45123 = c.fn->held_()[2]; const double tilt2_45140 = num(c.fn->held_()[3]); const Value d_45125 = c.fn->held_()[4]; const Value G17_45124 = c.fn->held_()[5];  Value p_45149 = c[0]; 
(void)({ const Value t88200 = p_45149; ({ const Value t88201[] = {Value(hx7_45141), hy2_45142, Value(function(w6145, "", 1, {c2_45123}, 2)), Value(((tilt2_45140 * num(d_45125)) * 1.75)), Value(1.0)}; invoke(t88200, NM(458), SITE(56162), t88201, uint32_t(5)); }); });
if ((tilt2_45140 > 0.8)) {
{
double a2_45151 = (hx7_45141 - (num(d_45125) * 0.13)); double y_45152 = (num(hy2_45142) - 0.03);
(void)({ const Value t88202 = p_45149; ({ const Value t88203[] = {listed({listed({Value(a2_45151), Value(y_45152)}), listed({Value((a2_45151 - (num(d_45125) * 0.03))), Value((num(get(G17_45124, NM(2257), SITE(56163))) - 0.12))})}), TX(4575), Value(0.014)}; invoke(t88202, NM(204), SITE(56164), t88203, uint32_t(3)); }); });
}
}
return undefined;
}
// function 169064
Value w6163(const Call& c) { (void)c;   const Value X_45211 = c.fn->held_()[0]; const double F7_45209 = num(c.fn->held_()[1]); const Value y_45219 = c.fn->held_()[2]; const bool engine3_45210 = truthy(c.fn->held_()[3]); const Value G17_45206 = c.fn->held_()[4]; const double down5_45218 = num(c.fn->held_()[5]); const Value show4_45220 = c.fn->held_()[6]; const Value mx_45214 = c.fn->held_()[7]; const double dir_45215 = num(c.fn->held_()[8]); const bool fresh4_45221 = truthy(c.fn->held_()[9]);  Value p_45224 = c[0]; 
(void)({ const Value t88315 = p_45224; ({ const Value t88316[] = {X_45211, Value(F7_45209), Value(function(w6164, "", 1, {y_45219, Value(F7_45209)}, 2))}; invoke(t88315, NM(458), SITE(56229), t88316, uint32_t(3)); }); });
(void)({ const Value t88317 = p_45224; ({ const Value t88318[] = {X_45211, y_45219, Value(function(w6165, "", 1, {Value(engine3_45210), G17_45206, Value(down5_45218)}, 2))}; invoke(t88317, NM(458), SITE(56230), t88318, uint32_t(3)); }); });
if (truthy(show4_45220)) {
(void)({ const Value t88319 = p_45224; ({ const Value t88320[] = {add(mx_45214, Value((dir_45215 * 0.36))), Value((F7_45209 + 1.46)), Value(function(w6167, "", 1, {Value(fresh4_45221)}, 2)), Value(0.0), Value(1.15)}; invoke(t88319, NM(458), SITE(56231), t88320, uint32_t(5)); }); });
}
return undefined;
}
// at 169143
Value w6188(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45288 = c.fn->held_()[0]; const double mx_45291 = num(c.fn->held_()[1]); const double wx_45292 = num(c.fn->held_()[2]); const double wy_45293 = num(c.fn->held_()[3]); const bool cage_45294 = truthy(c.fn->held_()[4]);  Value t_45295 = c[0]; 
Value arc2_45296 = ({ const Value t88450 = ({ const Value t88448[] = {t_45295, Value(0.5), Value(1.5)}; call(G.on8_5602, undefined, t88448, uint32_t(3)); }); truthy(t88450) ? t88450 : ({ const Value t88449[] = {t_45295, Value(1.8), Value(3.0)}; call(G.on8_5602, undefined, t88449, uint32_t(3)); }); }); double f3_45297 = (truthy(arc2_45296) ? (0.55 + (0.45 * std::fabs(({ double t88451 = std::sin((num(t_45295) * 91.0)); (t88451 * std::sin(((num(t_45295) * 57.0) + 1.0))); })))) : 0.0); Value m3_45298 = ({ Value t88452 = get(c2_45288, NM(696), SITE(56293)); Value t88453 = listed({listed({Value(0.0), Value(mx_45291), TX(2214), made(SHAPE(1025), {TX(4586), Value(1.0)})}), listed({Value(3.2), Value(mx_45291), TX(2214), made(SHAPE(140), {TX(4002)})}), listed({Value(4.1), Value(mx_45291), TX(4004)})}); f5679(t_45295, t88452, t88453, made(SHAPE(231), {Value(1.0)})); });
if (less(t_45295, Value(3.2), 0)) {
(void)f5680(m3_45298, Value((wx_45292 - 0.16)), Value(((wy_45293 + 0.02) + (0.012 * std::sin((num(t_45295) * 21.0))))), undefined);
} else {
(void)f5680(m3_45298, Value((wx_45292 - 0.14)), Value(((wy_45293 + 0.03) + (0.04 * num(({ const Value t88454[] = {Value(Jmin(num(t_45295), 4.1)), Value(3.27)}; call(G.swing2_5378, undefined, t88454, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1026), {made(SHAPE(1027), {Value(1.0), ({ const Value t88455[] = {Value((num(t_45295) / 3.0))}; call(G.clamp42_5598, undefined, t88455, uint32_t(1)); }), Value(cage_45294), Value(f3_45297)}), listed({m3_45298}), made(SHAPE(1028), {Value(wx_45292), Value(wy_45293), Value(f3_45297)}), Value(function(w6189, "fx", 3, {arc2_45296, Value(wx_45292), Value(wy_45293), t_45295}, 2))});
}
// view 169234
Value w6206(const Call& c) { (void)c;   const Value X_45375 = c.fn->held_()[0]; const double s2_45378 = num(c.fn->held_()[1]); const double up6_45373 = num(c.fn->held_()[2]); const Value G17_45371 = c.fn->held_()[3];  Value t_45382 = c[0]; 
return (less(t_45382, Value(8.7), 0) ? listed({add(X_45375, Value((s2_45378 * 0.35))), Value((truthy(up6_45373) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G17_45371, NM(160), SITE(56378)), Value(1.2), Value(1.08)}));
}
// make5 169262
Value f6214(Value id_45403, Value c2_45404) { Globals& G = *now_; 
if (truthy(({ const Value t88617 = ({ const bool t88615 = equal(id_45403, TX(4001)); !t88615 ? Value(t88615) : get(c2_45404, NM(726), SITE(56398)); }); !truthy(t88617) ? t88617 : ({ const Value t88616[] = {get(get(c2_45404, NM(726), SITE(56399)), NM(141), SITE(56400))}; call(G.stubs_1858, undefined, t88616, uint32_t(1)); }); }))) {
(void)(id_45403 = TX(4580));
}
Value G17_45405 = get(c2_45404, NM(452), SITE(56401)); Value own9_45406 = ({ Value t88619; t88619 = ({ const Value t88621 = ({ Value t88620 = G.OWN9_5582; element(t88620, get(c2_45404, NM(446), SITE(56402))); }); if (t88621.none()) goto L88618; const Value t88622 = get(t88621, NM(2055), SITE(56403)); if (t88622.none()) goto L88618; ({ const Value t88623[] = {id_45403, c2_45404, G.ACTS2_5618}; call(t88622, t88621, t88623, uint32_t(3)); }); }); L88618: t88619; });
if (truthy(own9_45406)) {
return own9_45406;
}
if (truthy(get(G17_45405, NM(93), SITE(56404)))) {
{
if (truthy(({ const Value t88624 = listed({TX(1441), TX(2800), TX(2801), TX(4000), TX(2799)}); ({ const Value t88625[] = {id_45403}; invoke(t88624, NM(306), SITE(56405), t88625, uint32_t(1)); }); }))) {
return f6146(c2_45404, id_45403);
}
if (truthy(({ const Value t88626 = listed({TX(4580), TX(2458), TX(2446), TX(4001), TX(4585)}); ({ const Value t88627[] = {id_45403}; invoke(t88626, NM(306), SITE(56406), t88627, uint32_t(1)); }); }))) {
return ({ Obj* t88628 = object(2); copyInto(t88628, f6146(c2_45404, TX(4000))); t88628->put(NM(276), listed({listed({Value(1.0), get(c2_45404, NM(696), SITE(56407)), ({ const Value t88630 = ({ Value t88629 = made(SHAPE(1036), {TX(2446), TX(2458), TX(4001), TX(4580)}); element(t88629, id_45403); }); truthy(t88630) ? t88630 : TX(4580); })})})); Value{t88628}; });
}
if (equal(id_45403, TX(2814))) {
{
Value a2_45407 = f6146(c2_45404, TX(1441));
return ({ Obj* t88631 = object(9); copyInto(t88631, a2_45407); t88631->put(NM(50), TX(2814)); t88631->put(NM(34), Value(1.0)); t88631->put(NM(59), Value(8.6)); t88631->put(NM(128), listed({Value(0.0), Value(8.6)})); t88631->put(NM(276), listed({listed({Value(0.8), get(c2_45404, NM(696), SITE(56408)), TX(2814)}), listed({Value(6.6), get(c2_45404, NM(696), SITE(56409)), TX(4154)})})); t88631->put(NM(1074), listed({Value(5.6), Value(6.2)})); t88631->put(NM(2264), ({ Arr* t88632 = array(1); spread(t88632, ({ const Value t88635 = ({ const Value t88633 = get(a2_45407, NM(2264), SITE(56410)); ({ const Value t88634[] = {Value(function(w6215, "", 1, {}, 2))}; invoke(t88633, NM(53), SITE(56411), t88634, uint32_t(1)); }); }); ({ const Value t88636[] = {Value(function(w6216, "", 1, {}, 2))}; invoke(t88635, NM(16), SITE(56412), t88636, uint32_t(1)); }); })); Value{t88632}; })); t88631->put(NM(54), Value(function(w6217, "at", 1, {a2_45407, c2_45404}, 2))); Value{t88631}; });
}
}
}
}
return ({ const Value t88639 = ({ const Value t88638 = ({ Value t88637 = G.ACTS2_5618; element(t88637, id_45403); }); truthy(t88638) ? t88638 : get(G.ACTS2_5618, NM(2270), SITE(56413)); }); ({ const Value t88640[] = {c2_45404}; call(t88639, undefined, t88640, uint32_t(1)); }); });
}
// function 171853
Value w6285(const Call& c) { (void)c;      
return Value(0.3);
}
// byKey 713
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46659 = c[0]; 
return ({ const Value t92629 = global(NM(51), SITE(60364)); ({ const Value t92630[] = {({ const Value t92634 = ({ const Value t92632 = ({ const Value t92631[] = {car3_46659}; call(G.channels_58, undefined, t92631, uint32_t(1)); }); ({ const Value t92633[] = {Value(function(w6565, "", 1, {}, 2))}; invoke(t92632, NM(501), SITE(60365), t92633, uint32_t(1)); }); }); ({ const Value t92635[] = {Value(function(w6566, "", 1, {}, 2))}; invoke(t92634, NM(16), SITE(60366), t92635, uint32_t(1)); }); })}; invoke(t92629, NM(642), SITE(60367), t92630, uint32_t(1)); }); });
}
// function 713
Value w6566(const Call& c) { (void)c;     Value c2_46661 = c[0]; 
return listed({element(c2_46661, 0.0), c2_46661});
}
// flank 879
Value w6593(const Call& c) { Globals& G = *now_; (void)c;     Value w_46791 = c[0]; 
return (truthy(get(G.HUD_66, NM(249), SITE(60540))) ? Value(0.0) : (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? call(G.slim_72, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_62, NM(2429), SITE(60539))) ? ({ const Value t92891[] = {Value((num(w_46791) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t92891, uint32_t(3)); }) : (truthy(({ const Value t92893 = get(G.low_63, NM(2429), SITE(60538)); !truthy(t92893) ? t92893 : call(G.there_64, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t92892[] = {Value((num(w_46791) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92892, uint32_t(3)); }) : Value(0.0)))));
}
// function 1173
Value w6639(const Call& c) { (void)c;     Value c2_47016 = c[0]; 
return element(c2_47016, 0.0);
}
// live 1546
Value w6695(const Call& c) { (void)c;   const Value fuel2_47198 = c.fn->held_()[0]; const Value oilP2_47195 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value num22_47201 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value clamp54_47194 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_47320 = c[0]; Value S37_47321 = c[1]; Value D10_47322 = c[2]; Value v_47323 = c[3]; 
Value t_47324 = get(v_47323, NM(153), SITE(61426));
(void)({ const Value t93869 = listed({({ const Value t93866[] = {t_47324, D10_47322}; call(fuel2_47198, undefined, t93866, uint32_t(2)); }), ({ const Value t93867[] = {t_47324}; call(oilP2_47195, undefined, t93867, uint32_t(1)); }), ({ const Value t93868[] = {t_47324}; call(water5_47197, undefined, t93868, uint32_t(1)); })}); ({ const Value t93870[] = {Value(function(w6696, "", 2, {p_47320}, 2))}; invoke(t93869, NM(21), SITE(61427), t93870, uint32_t(1)); }); });
(void)({ const Value t93871[] = {p_47320, get(v_47323, NM(1045), SITE(61428)), Value(69.0), Value(63.0), Value(18.0), TX(5264), Value(40.0)}; call(num22_47201, undefined, t93871, uint32_t(7)); });
(void)({ Value t93874 = get(v_47323, NM(38), SITE(61429)); f6680(p_47320, t93874, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t93872 = v_47323; ({ const Value t93873[] = {TX(5264), TX(5272)}; invoke(t93872, NM(269), SITE(61430), t93873, uint32_t(2)); }); }), undefined, SOFT9_47210); });
(void)({ const Value t93875 = p_47320; ({ const Value t93876[] = {Value(69.0), Value(27.0), ({ const Value t93877[] = {Value(((-130.0) + (260.0 * num(f6685(v_47323, f6681(D10_47322, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t93877, uint32_t(1)); }), TX(5273), Value(56.0), Value(4.0), TX(5274), Value(10.0)}; invoke(t93875, NM(681), SITE(61431), t93876, uint32_t(8)); }); });
(void)({ const Value t93878 = p_47320; ({ const Value t93879[] = {Value(69.0), Value(27.0), Value(9.0), TX(5275)}; invoke(t93878, NM(262), SITE(61432), t93879, uint32_t(4)); }); });
(void)({ const Value t93880 = p_47320; ({ const Value t93881[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5276)}; invoke(t93880, NM(48), SITE(61433), t93881, uint32_t(5)); }); });
(void)({ const Value t93882 = p_47320; ({ const Value t93883[] = {Value((-69.0)), Value(27.0), ({ const Value t93884 = p_47320; ({ const Value t93885[] = {S37_47321, get(v_47323, NM(0), SITE(61434))}; invoke(t93884, NM(1425), SITE(61435), t93885, uint32_t(2)); }); }), TX(5273), Value(56.0), Value(4.0), TX(5274), Value(10.0)}; invoke(t93882, NM(681), SITE(61436), t93883, uint32_t(8)); }); });
(void)({ const Value t93886 = p_47320; ({ const Value t93887[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5275)}; invoke(t93886, NM(262), SITE(61437), t93887, uint32_t(4)); }); });
(void)({ const Value t93888 = p_47320; ({ const Value t93889[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5276)}; invoke(t93888, NM(48), SITE(61438), t93889, uint32_t(5)); }); });
return undefined;
}
// function 1761
Value w6715(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47407 = c.fn->held_()[0];  Value n3_47412 = c[0]; Value i_47413 = c[1]; 
return ({ const Value t94220 = p_47407; ({ Arr* t94221 = array(5); spread(t94221, element(get(self, NM(221), SITE(61630)), i_47413)); t94221->push(Value(18.6)); t94221->push(Value((-125.0))); t94221->push(Value(125.0)); t94221->push(made(SHAPE(1164), {Value(4.0), n3_47412, TX(1796), Value(1.6), TX(5383), Value(7.2), Value(0.56), ((equal(i_47413, Value(0.0)) || equal(i_47413, Value(3.0))) ? TX(5382) : null)})); const Value t94221r = invoke(t94220, NM(93), SITE(61631), t94221->a, uint32_t(t94221->n)); keep(t94221); t94221r; }); });
}
// max 1943
Value w6726(const Call& c) { (void)c;      
return Value(14000.0);
}
// max 2773
Value w6789(const Call& c) { (void)c;     Value r_47973 = c[0]; 
return Value((std::ceil(((num(r_47973) * 1.1) / 1000.0)) * 1000.0));
}
// function 3245
Value w6832(const Call& c) { (void)c;   const Value p_48272 = c.fn->held_()[0];  const Value t96458 = listOf(c[0]); Value c2_48284 = element(t96458, 0.0); Value on13_48285 = element(t96458, 1.0); Value i_48286 = c[1]; 
return ({ const Value t96459 = p_48272; ({ const Value t96460[] = {Value(((-22.0) + (num(i_48286) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_48285) ? c2_48284 : TX(5538))}; invoke(t96459, NM(113), SITE(62925), t96460, uint32_t(6)); }); });
}
// function 3292
Value w6837(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48306 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48311 = c.fn->held_()[3]; const Value hub2_48312 = c.fn->held_()[4];  Value f3_48313 = c[0]; Value i_48314 = c[1]; 
const Value t96531 = listOf(element(get(self, NM(1191), SITE(62969)), i_48314)); Value X_48315 = element(t96531, 0.0); Value y_48316 = element(t96531, 1.0);
(void)({ const Value t96532 = p_48306; ({ const Value t96533[] = {X_48315, y_48316, ({ const Value t96534[] = {Value(((-56.0) + (112.0 * num(({ const Value t96535[] = {f3_48313, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96535, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96534, uint32_t(1)); }), TX(5302), Value(19.0), Value(2.4), N8_48311, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96532, NM(681), SITE(62970), t96533, uint32_t(9)); }); });
(void)({ const Value t96536 = p_48306; ({ const Value t96537[] = {X_48315, y_48316, Value(5.4), hub2_48312}; invoke(t96536, NM(262), SITE(62971), t96537, uint32_t(4)); }); });
return undefined;
}
// function 3394
Value w6848(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48374 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value O2_48379 = c.fn->held_()[3]; const Value hub2_48380 = c.fn->held_()[4];  Value f3_48381 = c[0]; Value i_48382 = c[1]; 
const Value t96694 = listOf(element(get(self, NM(1191), SITE(63067)), i_48382)); Value x_48383 = element(t96694, 0.0); Value y_48384 = element(t96694, 1.0);
(void)({ const Value t96695 = p_48374; ({ const Value t96696[] = {x_48383, add(y_48384, Value(9.0)), ({ const Value t96697[] = {Value(((-58.0) + (116.0 * num(({ const Value t96698[] = {f3_48381, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96698, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96697, uint32_t(1)); }), TX(5273), Value(21.0), Value(3.0), O2_48379, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96695, NM(681), SITE(63068), t96696, uint32_t(9)); }); });
(void)({ const Value t96699 = p_48374; ({ const Value t96700[] = {x_48383, add(y_48384, Value(9.0)), Value(5.0), hub2_48380}; invoke(t96699, NM(262), SITE(63069), t96700, uint32_t(4)); }); });
return undefined;
}
// bowl 4563
Value w6913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48799 = c[0]; Value py2_48800 = c[1]; Value r_48801 = c[2]; Value c0_48802 = c[3]; Value c1_48803 = c[4]; 
Value g_48804 = ({ const Value t97403 = get(self, NM(7), SITE(63521)); ({ const Value t97404[] = {px3_48799, Value((num(py2_48800) - (num(r_48801) * 0.3))), Value((num(r_48801) * 0.1)), px3_48799, py2_48800, r_48801}; invoke(t97403, NM(44), SITE(63522), t97404, uint32_t(6)); }); });
(void)({ const Value t97405 = g_48804; ({ const Value t97406[] = {Value(0.0), c0_48802}; invoke(t97405, NM(45), SITE(63523), t97406, uint32_t(2)); }); });
(void)({ const Value t97407 = g_48804; ({ const Value t97408[] = {Value(1.0), c1_48803}; invoke(t97407, NM(45), SITE(63524), t97408, uint32_t(2)); }); });
(void)({ const Value t97409 = self; ({ const Value t97410[] = {px3_48799, py2_48800, r_48801, g_48804}; invoke(t97409, NM(262), SITE(63525), t97410, uint32_t(4)); }); });
return undefined;
}
// pos 6626
Value w7124(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49823 = c[0]; Value r_49824 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t100479[] = {Value((num(r_49824) / num(get(S37_49823, NM(251), SITE(65517)))))}; call(G.clamp2_128, undefined, t100479, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// lamps 7197
Value w7171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50119 = c[0]; Value t_50120 = c[1]; Value L3_50121 = c[2]; Value all6_50122 = c[3]; 
bool on13_50123 = less(get(t_50120, NM(1434), SITE(66318)), Value(0.0), 1); Value left_50124 = ({ const Value t101273 = listed({({ const Value t101268 = ({ const Value t101266 = G.DRY_5; ({ const Value t101267[] = {get(get(self, NM(1072), SITE(66319)), NM(141), SITE(66320))}; invoke(t101266, NM(58), SITE(66321), t101267, uint32_t(1)); }); }); truthy(t101268) ? t101268 : listed({TX(3907), Value((less(get(t_50120, NM(2541), SITE(66322)), Value(0.7), 0) || less(get(t_50120, NM(2392), SITE(66323)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(66324))}); }), listed({TX(6416), Value(!truthy(get(t_50120, NM(2391), SITE(66325)))), get(G.C_30, NM(24), SITE(66326))}), ({ const Value t101271 = ({ const Value t101269 = G.AIR_4; ({ const Value t101270[] = {get(get(self, NM(1072), SITE(66327)), NM(141), SITE(66328))}; invoke(t101269, NM(58), SITE(66329), t101270, uint32_t(1)); }); }); truthy(t101271) ? t101271 : listed({TX(5227), Value(less(get(t_50120, NM(2540), SITE(66330)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(66331))}); }), ({ const bool t101272 = less(get(t_50120, NM(681), SITE(66332)), Value(0.05), 1); !t101272 ? Value(t101272) : listed({TX(6417), Value(true), get(G.C_30, NM(24), SITE(66333))}); })}); ({ const Value t101274[] = {get(global(NM(175), SITE(66334)), NM(1504), SITE(66335))}; invoke(t101273, NM(53), SITE(66336), t101274, uint32_t(1)); }); }); Value right_50125 = listed({listed({TX(6418), Value(less(get(t_50120, NM(2392), SITE(66337)), Value(50.0), 0)), get(G.C_30, NM(1045), SITE(66338))}), listed({TX(5226), ({ const Value t101280 = get(t_50120, NM(2542), SITE(66339)); !t101280.none() ? t101280 : Value(({ Value t101279 = get(t_50120, NM(2447), SITE(66340)); less(t101279, Value(Jmax(0.4, (num(({ const Value t101278 = ({ Value t101276; t101276 = ({ const Value t101277 = get(get(self, NM(1072), SITE(66341)), NM(548), SITE(66342)); if (t101277.none()) goto L101275; get(t101277, NM(251), SITE(66343)); }); L101275: t101276; }); truthy(t101278) ? t101278 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(66344))}), listed({TX(6388), Value(less(get(t_50120, NM(1755), SITE(66345)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(66346))})}); double y_50126 = (num(get(L3_50121, NM(1949), SITE(66347))) - 3.5); double gap3_50127 = (less(get(L3_50121, NM(371), SITE(66348)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_50128 = ({ const Value t101282 = ({ const bool t101281 = less(get(L3_50121, NM(371), SITE(66349)), Value(84.0), 0); t101281 ? Value(t101281) : get(self, NM(2549), SITE(66350)); }); truthy(t101282) ? t101282 : Value(!!truthy(get(L3_50121, NM(690), SITE(66351)))); });
(void)({ const Value t101284 = ({ const Value t101283[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t101283, uint32_t(2)); }); set(x_50119, NM(26), t101284, SITE(66352)); t101284; });
(void)({ const Value t101285 = TX(13); set(x_50119, NM(31), t101285, SITE(66353)); t101285; });
(void)({ const Value t101286 = TX(2506); set(x_50119, NM(1803), t101286, SITE(66354)); t101286; });

Value p_50131 = Value(({ Value t101287 = get(L3_50121, NM(613), SITE(66355)); (num(t101287) - num(get(L3_50121, NM(371), SITE(66356)))); }));
for (Walk t101288(left_50124); t101288.next();) { Value i_50135 = t101288.now();
if (truthy(({ const double t101289 = f7173(i_50135, p_50131, few2_50128, on13_50123, all6_50122, x_50119, y_50126); truthy(t101289) ? Value(t101289) : Value(!truthy(few2_50128)); }))) {
(void)(p_50131 = ({ Value t101290 = p_50131; add(t101290, add(f7172(i_50135, x_50119), Value(gap3_50127))); }));
}
}
(void)({ const Value t101291 = p_50131; set(self, NM(1341), t101291, SITE(66357)); t101291; });
(void)(p_50131 = ({ Value t101292 = get(L3_50121, NM(613), SITE(66358)); add(t101292, get(L3_50121, NM(371), SITE(66359))); }));
for (Walk t101293(({ const Value t101294 = right_50125; invoke(t101294, NM(222), SITE(66360), nullptr, uint32_t(0)); })); t101293.next();) { Value i_50136 = t101293.now();
if (truthy(({ const Value t101299 = ({ const bool t101298 = (!truthy(few2_50128) || ({ double t101296 = ({ Value t101295 = p_50131; (num(t101295) - num(f7172(i_50136, x_50119))); }); less(Value(t101296), add(get(self, NM(1341), SITE(66361)), Value(1.0)), 1); })); !t101298 ? Value(t101298) : Value(f7173(i_50136, Value(({ Value t101297 = p_50131; (num(t101297) - num(f7172(i_50136, x_50119))); })), few2_50128, on13_50123, all6_50122, x_50119, y_50126)); }); truthy(t101299) ? t101299 : Value(!truthy(few2_50128)); }))) {
(void)(p_50131 = Value(({ Value t101300 = p_50131; (num(t101300) - num(add(f7172(i_50136, x_50119), Value(gap3_50127)))); })));
}
}
(void)({ const Value t101301 = p_50131; set(self, NM(2551), t101301, SITE(66362)); t101301; });
return undefined;
}
// on 7668
Value w7231(const Call& c) { Globals& G = *now_; (void)c;     Value p_50381 = c[0]; Value v_50382 = c[1]; 
(void)({ const Value t101707[] = {p_50381, v_50382, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4141), TX(6457), Value(2.9)}; call(G.TEMPS_208, undefined, t101707, uint32_t(8)); });
return undefined;
}
// Y 12332
double f7612(Value b_52034, Value y_52026, Value m3_52027) { 
return (num(y_52026) - (num(b_52034) * num(m3_52027)));
}
Value w7612(const Call& c) { (void)c; const Value y_52026 = c.fn->held_()[0]; const Value m3_52027 = c.fn->held_()[1]; return Value(f7612(c[0], y_52026, m3_52027)); }
// function 12658
Value w7638(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_52261 = c.fn->held_()[0]; const Value b_52262 = c.fn->held_()[1]; const Value go4_52255 = c.fn->held_()[2];  Value q2_52265 = c[0]; 
return ({ const Value t105743[] = {element(a2_52261, q2_52265), element(b_52262, q2_52265), go4_52255}; call(G.mix3_257, undefined, t105743, uint32_t(3)); });
}
// heartOf 13220
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value world_52540 = c[0]; Value lookAt3_52541 = c[1]; Value X_52542 = c[2]; 
double j_52543 = std::floor((num(X_52542) / G.J_574)); Value id_52544 = add(add(get(world_52540, NM(137), SITE(70448)), TX(129)), Value(j_52543));
Value m3_52545 = ({ const Value t106422 = G.hearts_573; ({ const Value t106423[] = {id_52544}; invoke(t106422, NM(197), SITE(70449), t106423, uint32_t(1)); }); });
if (!truthy(m3_52545)) {
{
(void)(m3_52545 = construct(global(NM(423), SITE(70450)), nullptr, uint32_t(0)));
Value used_52546 = Value(array());
{ Value x_52547 = Value(((j_52543 * G.J_574) + 1.0)); double n3_52548 = 0.0;
for (; (({ Value t106425 = x_52547; less(t106425, Value(((j_52543 + 1.0) * G.J_574)), 0); }) && (n3_52548 < 60.0)); (n3_52548 = (n3_52548 + 1.0))) {
{
Value c2_52549 = ({ const Value t106426 = world_52540; ({ const Value t106427[] = {x_52547}; invoke(t106426, NM(118), SITE(70451), t106427, uint32_t(1)); }); }); double mid5_52550 = (num(({ Value t106428 = get(c2_52549, NM(129), SITE(70452)); add(t106428, get(c2_52549, NM(76), SITE(70453))); })) / 2.0); Value look7_52551 = ({ const Value t106429[] = {Value(mid5_52550)}; call(lookAt3_52541, undefined, t106429, uint32_t(1)); });
if (truthy(({ const Value t106430 = look7_52551; !truthy(t106430) ? t106430 : element(G.HEARTS_572, look7_52551); }))) {
{
Value l_52552 = element(G.HEARTS_572, look7_52551); double at15_52553 = double(i32(({ Value t106432 = ({ const Value t106431[] = {get(world_52540, NM(137), SITE(70454)), Value(1830.0), Value(j_52543), Value(n3_52548)}; call(G.hash_260, undefined, t106431, uint32_t(4)); }); (num(t106432) * num(lengthOf(l_52552, SITE(70455)))); })) | i32(0.0)); Value turn6_52554 = ({ const Value t106433 = l_52552; ({ const Value t106434[] = {Value(function(w7690, "", 2, {l_52552, Value(at15_52553)}, 2))}; invoke(t106433, NM(16), SITE(70456), t106434, uint32_t(1)); }); }); Value k_52556 = ({ const Value t106435 = turn6_52554; ({ const Value t106436[] = {Value(function(w7692, "", 2, {used_52546}, 2))}; invoke(t106435, NM(470), SITE(70457), t106436, uint32_t(1)); }); });
(void)({ const Value t106437 = used_52546; ({ const Value t106438[] = {k_52556}; invoke(t106437, NM(2), SITE(70458), t106438, uint32_t(1)); }); });
(void)({ const Value t106439 = m3_52545; ({ const Value t106440[] = {get(c2_52549, NM(129), SITE(70459)), k_52556}; invoke(t106439, NM(200), SITE(70460), t106440, uint32_t(2)); }); });
}
}
(void)(x_52547 = add(get(c2_52549, NM(76), SITE(70461)), Value(1.0)));
}
} }
if (less(get(G.hearts_573, NM(198), SITE(70462)), Value(20.0), 1)) {
(void)({ const Value t106441 = G.hearts_573; invoke(t106441, NM(199), SITE(70463), nullptr, uint32_t(0)); });
}
(void)({ const Value t106442 = G.hearts_573; ({ const Value t106443[] = {id_52544, m3_52545}; invoke(t106442, NM(200), SITE(70464), t106443, uint32_t(2)); }); });
}
}
return ({ const Value t106448 = ({ const Value t106444 = m3_52545; ({ const Value t106445[] = {get(({ const Value t106446 = world_52540; ({ const Value t106447[] = {X_52542}; invoke(t106446, NM(118), SITE(70465), t106447, uint32_t(1)); }); }), NM(129), SITE(70466))}; invoke(t106444, NM(197), SITE(70467), t106445, uint32_t(1)); }); }); truthy(t106448) ? t106448 : TX(4887); });
}
// cab 13546
Value w7724(const Call& c) { (void)c;     Value K_52700 = c[0]; Value X_52701 = c[1]; Value z_52702 = c[2]; Value t106773 = c[3]; if (t106773.undef()) t106773 = TX(2133); Value k_52703 = t106773; Value t106774 = c[4]; if (t106774.undef()) t106774 = TX(6576); Value paint4_52704 = t106774; 
return ({ const Value t106775 = K_52700; ({ const Value t106776[] = {made(SHAPE(462), {k_52703, X_52701, Value(1.0), Value(0.0), Value(4.6), paint4_52704, Value(0.0), Value(1.0), Value(true)}), z_52702, Value(function(w7725, "", 1, {K_52700, z_52702}, 2))}; invoke(t106775, NM(1513), SITE(70693), t106776, uint32_t(3)); }); });
}
// sag 15016
Value f7901(Value p_53542, Value q2_53543, double u2_53544, double d_53545) { Globals& G = *now_; 
return listed({({ const Value t109035[] = {element(p_53542, 0.0), element(q2_53543, 0.0), Value(u2_53544)}; call(G.mix3_257, undefined, t109035, uint32_t(3)); }), Value((num(({ const Value t109036[] = {element(p_53542, 1.0), element(q2_53543, 1.0), Value(u2_53544)}; call(G.mix3_257, undefined, t109036, uint32_t(3)); })) - (((d_53545 * 4.0) * u2_53544) * (1.0 - u2_53544))))});
}
// function 15583
Value w7941(const Call& c) { (void)c;   const Value T5_53792 = c.fn->held_()[0];  Value a2_53794 = c[0]; 
return ({ const Value t109688 = T5_53792; ({ const Value t109689[] = {a2_53794}; invoke(t109688, NM(182), SITE(72636), t109689, uint32_t(1)); }); });
}
// postbox 16028
Value w7963(const Call& c) { (void)c;     Value K_53998 = c[0]; Value q2_53999 = c[1]; Value T5_54000 = c[2]; 
const Value t110519 = K_53998; needObject(t110519); Value c2_54001 = get(t110519, NM(160), SITE(73258)); const Value t110520 = T5_54000; needObject(t110520); Value x_54002 = get(t110520, NM(7), SITE(73259)); Value y_54003 = get(t110520, NM(8), SITE(73260)); Value m3_54004 = get(t110520, NM(265), SITE(73261));
(void)({ const Value t110523 = ({ const Value t110521 = T5_54000; ({ const Value t110522[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t110521, NM(182), SITE(73262), t110522, uint32_t(1)); }); }); set(c2_54001, NM(27), t110523, SITE(73263)); t110523; });
(void)({ const Value t110524 = get(T5_54000, NM(269), SITE(73264)); set(c2_54001, NM(179), t110524, SITE(73265)); t110524; });
(void)({ const double t110525 = 0.9; set(c2_54001, NM(183), Value(t110525), SITE(73266)); t110525; });
(void)({ const Value t110526 = c2_54001; invoke(t110526, NM(180), SITE(73267), nullptr, uint32_t(0)); });
(void)({ const Value t110527 = c2_54001; ({ const Value t110528[] = {Value((num(x_54002) - (0.3 * num(m3_54004)))), Value((num(y_54003) - (1.5 * num(m3_54004)))), Value((0.6 * num(m3_54004))), Value((0.8 * num(m3_54004)))}; invoke(t110527, NM(245), SITE(73268), t110528, uint32_t(4)); }); });
(void)({ const Value t110529 = c2_54001; invoke(t110529, NM(182), SITE(73269), nullptr, uint32_t(0)); });
(void)({ const Value t110530 = c2_54001; invoke(t110530, NM(184), SITE(73270), nullptr, uint32_t(0)); });
(void)({ const Value t110531 = c2_54001; invoke(t110531, NM(180), SITE(73271), nullptr, uint32_t(0)); });
(void)({ const Value t110532 = c2_54001; ({ const Value t110533[] = {x_54002, Value((num(y_54003) - (0.7 * num(m3_54004))))}; invoke(t110532, NM(187), SITE(73272), t110533, uint32_t(2)); }); });
(void)({ const Value t110534 = c2_54001; ({ const Value t110535[] = {x_54002, y_54003}; invoke(t110534, NM(186), SITE(73273), t110535, uint32_t(2)); }); });
(void)({ const Value t110536 = c2_54001; ({ const Value t110537[] = {Value((num(x_54002) - (0.2 * num(m3_54004)))), Value((num(y_54003) - (1.32 * num(m3_54004))))}; invoke(t110536, NM(187), SITE(73274), t110537, uint32_t(2)); }); });
(void)({ const Value t110538 = c2_54001; ({ const Value t110539[] = {add(x_54002, Value((0.2 * num(m3_54004)))), Value((num(y_54003) - (1.32 * num(m3_54004))))}; invoke(t110538, NM(186), SITE(73275), t110539, uint32_t(2)); }); });
(void)({ const Value t110540 = c2_54001; invoke(t110540, NM(184), SITE(73276), nullptr, uint32_t(0)); });
if (less(m3_54004, Value(5.0), 1)) {
{
(void)({ const Value t110543 = ({ const Value t110541 = T5_54000; ({ const Value t110542[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t110541, NM(182), SITE(73277), t110542, uint32_t(1)); }); }); set(c2_54001, NM(27), t110543, SITE(73278)); t110543; });
(void)({ const Value t110544 = c2_54001; ({ const Value t110545[] = {Value((num(x_54002) - (0.16 * num(m3_54004)))), Value((num(y_54003) - (1.14 * num(m3_54004)))), Value((0.32 * num(m3_54004))), Value((0.22 * num(m3_54004)))}; invoke(t110544, NM(46), SITE(73279), t110545, uint32_t(4)); }); });
}
}
(void)({ const Value t110546 = K_53998; ({ const Value t110547[] = {add(get(q2_53999, NM(78), SITE(73280)), Value(1.1)), get(q2_53999, NM(139), SITE(73281)), ({ Obj* t110548 = object(3); copyInto(t110548, ({ const Value t110549 = K_53998; ({ const Value t110550[] = {get(q2_53999, NM(141), SITE(73282))}; invoke(t110549, NM(379), SITE(73283), t110550, uint32_t(1)); }); })); t110548->put(NM(145), Value((-1.0))); t110548->put(NM(144), TX(107)); Value{t110548}; })}; invoke(t110546, NM(157), SITE(73284), t110547, uint32_t(3)); }); });
return undefined;
}
// painter 16152
Value w7972(const Call& c) { (void)c;     Value K_54068 = c[0]; Value q2_54069 = c[1]; Value T5_54070 = c[2]; 
const Value t110735 = K_54068; needObject(t110735); Value c2_54071 = get(t110735, NM(160), SITE(73443)); const Value t110736 = T5_54070; needObject(t110736); Value x_54072 = get(t110736, NM(7), SITE(73444)); Value y_54073 = get(t110736, NM(8), SITE(73445)); Value m3_54074 = get(t110736, NM(265), SITE(73446));
(void)({ const Value t110737 = get(T5_54070, NM(269), SITE(73447)); set(c2_54071, NM(179), t110737, SITE(73448)); t110737; });
(void)({ const double t110738 = 1.0; set(c2_54071, NM(183), Value(t110738), SITE(73449)); t110738; });
(void)({ const Value t110739 = c2_54071; invoke(t110739, NM(180), SITE(73450), nullptr, uint32_t(0)); });
(void)({ const Value t110740 = c2_54071; ({ const Value t110741[] = {Value((num(x_54072) - (0.5 * num(m3_54074)))), y_54073}; invoke(t110740, NM(187), SITE(73451), t110741, uint32_t(2)); }); });
(void)({ const Value t110742 = c2_54071; ({ const Value t110743[] = {x_54072, Value((num(y_54073) - (1.8 * num(m3_54074))))}; invoke(t110742, NM(186), SITE(73452), t110743, uint32_t(2)); }); });
(void)({ const Value t110744 = c2_54071; ({ const Value t110745[] = {add(x_54072, Value((0.5 * num(m3_54074)))), y_54073}; invoke(t110744, NM(186), SITE(73453), t110745, uint32_t(2)); }); });
(void)({ const Value t110746 = c2_54071; invoke(t110746, NM(184), SITE(73454), nullptr, uint32_t(0)); });
(void)({ const Value t110749 = ({ const Value t110747 = T5_54070; ({ const Value t110748[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t110747, NM(182), SITE(73455), t110748, uint32_t(1)); }); }); set(c2_54071, NM(27), t110749, SITE(73456)); t110749; });
(void)({ const Value t110750 = c2_54071; invoke(t110750, NM(180), SITE(73457), nullptr, uint32_t(0)); });
(void)({ const Value t110751 = c2_54071; ({ const Value t110752[] = {Value((num(x_54072) - (0.5 * num(m3_54074)))), Value((num(y_54073) - (1.6 * num(m3_54074)))), Value((1.0 * num(m3_54074))), Value((0.75 * num(m3_54074)))}; invoke(t110751, NM(245), SITE(73458), t110752, uint32_t(4)); }); });
(void)({ const Value t110753 = c2_54071; invoke(t110753, NM(182), SITE(73459), nullptr, uint32_t(0)); });
(void)({ const Value t110754 = c2_54071; invoke(t110754, NM(184), SITE(73460), nullptr, uint32_t(0)); });
(void)({ const Value t110757 = ({ const Value t110755 = T5_54070; ({ const Value t110756[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t110755, NM(182), SITE(73461), t110756, uint32_t(1)); }); }); set(c2_54071, NM(27), t110757, SITE(73462)); t110757; });
(void)({ const Value t110758 = c2_54071; ({ const Value t110759[] = {Value((num(x_54072) - (0.44 * num(m3_54074)))), Value((num(y_54073) - (1.54 * num(m3_54074)))), Value((0.88 * num(m3_54074))), Value((0.3 * num(m3_54074)))}; invoke(t110758, NM(46), SITE(73463), t110759, uint32_t(4)); }); });
(void)({ const Value t110762 = ({ const Value t110760 = T5_54070; ({ const Value t110761[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t110760, NM(182), SITE(73464), t110761, uint32_t(1)); }); }); set(c2_54071, NM(27), t110762, SITE(73465)); t110762; });
(void)({ const Value t110763 = c2_54071; ({ const Value t110764[] = {Value((num(x_54072) - (0.44 * num(m3_54074)))), Value((num(y_54073) - (1.24 * num(m3_54074)))), Value((0.88 * num(m3_54074))), Value((0.33 * num(m3_54074)))}; invoke(t110763, NM(46), SITE(73466), t110764, uint32_t(4)); }); });
(void)({ const Value t110765 = K_54068; ({ const Value t110766[] = {add(get(q2_54069, NM(78), SITE(73467)), Value(1.1)), get(q2_54069, NM(139), SITE(73468)), ({ Obj* t110767 = object(5); copyInto(t110767, ({ const Value t110768 = K_54068; ({ const Value t110769[] = {get(q2_54069, NM(141), SITE(73469))}; invoke(t110768, NM(379), SITE(73470), t110769, uint32_t(1)); }); })); t110767->put(NM(144), TX(107)); t110767->put(NM(145), Value((-1.0))); t110767->put(NM(104), Value(2.0)); t110767->put(NM(105), TX(6657)); Value{t110767}; })}; invoke(t110765, NM(157), SITE(73471), t110766, uint32_t(3)); }); });
return undefined;
}
// afloat 16532
Value w7987(const Call& c) { Globals& G = *now_; (void)c;     Value K_54157 = c[0]; Value i_54158 = c[1]; Value T5_54159 = c[2]; Value v_54160 = c[3]; Value way3_54161 = c[4]; Value t110989 = c[5]; if (t110989.undef()) t110989 = get(i_54158, NM(139), SITE(73631)); Value z_54162 = t110989; 
Value R5_54163 = ({ const Value t110990[] = {K_54157}; call(G.river2_708, undefined, t110990, uint32_t(1)); });
if (!truthy(R5_54163)) {
return null;
}
double dir_54164 = (less(({ const Value t110991 = T5_54159; ({ const Value t110992[] = {Value(2.0)}; invoke(t110991, NM(158), SITE(73632), t110992, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_54165 = ({ Value t110996 = get(i_54158, NM(78), SITE(73633)); add(t110996, (truthy(v_54160) ? ({ const Value t110993[] = {K_54157, way3_54161, v_54160, ({ const Value t110994 = T5_54159; ({ const Value t110995[] = {Value(3.0)}; invoke(t110994, NM(158), SITE(73634), t110995, uint32_t(1)); }); }), Value(dir_54164)}; call(G.run_466, undefined, t110993, uint32_t(5)); }) : Value(0.0))); }); double m3_54166 = ({ Value t110997 = get(K_54157, NM(202), SITE(73635)); (num(t110997) / num(add(z_54162, get(K_54157, NM(314), SITE(73636))))); }); Value X_54167 = ({ const Value t110998 = K_54157; ({ const Value t110999[] = {x_54165, z_54162}; invoke(t110998, NM(323), SITE(73637), t110999, uint32_t(2)); }); });
Value deep4_54168 = ({ const Value t111000[] = {Value(({ Value t111003 = get(R5_54163, NM(449), SITE(73638)); (num(t111003) - num(({ const Value t111001 = get(K_54157, NM(79), SITE(73639)); ({ const Value t111002[] = {x_54165, z_54162}; invoke(t111001, NM(54), SITE(73640), t111002, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_259, undefined, t111000, uint32_t(3)); });
if (less(deep4_54168, Value(0.03), 0)) {
return null;
}
(void)({ const Value t111004 = get(K_54157, NM(160), SITE(73641)); const Value t111006 = get(t111004, NM(30), SITE(73642)); const double t111007 = (num(t111006) * num(deep4_54168)); set(t111004, NM(30), Value(t111007), SITE(73643)); t111007; });
return made(SHAPE(1323), {Value(dir_54164), X_54167, ({ const Value t111008 = K_54157; ({ const Value t111009[] = {get(R5_54163, NM(449), SITE(73644)), z_54162}; invoke(t111008, NM(324), SITE(73645), t111009, uint32_t(2)); }); }), Value(m3_54166), ({ Obj* t111010 = object(4); copyInto(t111010, T5_54159); t111010->put(NM(114), X_54167); t111010->put(NM(8), ({ const Value t111011 = K_54157; ({ const Value t111012[] = {get(R5_54163, NM(449), SITE(73646)), z_54162}; invoke(t111011, NM(324), SITE(73647), t111012, uint32_t(2)); }); })); t111010->put(NM(265), Value(m3_54166)); Value{t111010}; })});
}
// storehouses 16706
Value w7997(const Call& c) { Globals& G = *now_; (void)c;     Value K_54272 = c[0]; Value i_54273 = c[1]; Value T5_54274 = c[2]; 
Value R5_54275 = ({ const Value t111302[] = {K_54272}; call(G.river2_708, undefined, t111302, uint32_t(1)); }); Value y_54276 = (truthy(R5_54275) ? ({ const Value t111303 = K_54272; ({ const Value t111304[] = {get(R5_54275, NM(449), SITE(73818)), get(i_54273, NM(139), SITE(73819))}; invoke(t111303, NM(324), SITE(73820), t111304, uint32_t(2)); }); }) : get(T5_54274, NM(8), SITE(73821))); double n3_54277 = 7.0;
{ double e_54278 = 0.0;
for (; (e_54278 < n3_54277); (e_54278 = (e_54278 + 1.0))) {
{
double w_54279 = 23.0; Value P15_54280 = ({ Value t111307 = ({ Obj* t111306 = object(2); copyInto(t111306, T5_54274); t111306->put(NM(8), y_54276); Value{t111306}; }); f139(K_54272, t111307, made(SHAPE(971), {Value(((e_54278 - (n3_54277 / 2.0)) * w_54279))})); }); Value s2_54281 = ({ Value t111308 = get(i_54273, NM(137), SITE(73822)); add(t111308, Value((e_54278 * 5.0))); }); double h4_54282 = (23.0 + (5.0 * num(({ const Value t111309 = T5_54274; ({ const Value t111310[] = {Value(2.0), Value(e_54278)}; invoke(t111309, NM(158), SITE(73823), t111310, uint32_t(2)); }); })))); Value wall5_54283 = ({ Value t111313 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t111313, double(i32((num(({ const Value t111311 = T5_54274; ({ const Value t111312[] = {Value(3.0), Value(e_54278)}; invoke(t111311, NM(158), SITE(73824), t111312, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111314 = P15_54280; ({ const Value t111315[] = {Value(0.0), Value((-1.0)), Value(w_54279), Value(h4_54282), wall5_54283}; invoke(t111314, NM(113), SITE(73825), t111315, uint32_t(5)); }); });
(void)({ const Value t111316 = P15_54280; ({ const Value t111317[] = {Value(0.0), Value((-1.0)), Value(w_54279), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t111316, NM(113), SITE(73826), t111317, uint32_t(6)); }); });
(void)({ const Value t111318 = P15_54280; ({ const Value t111319[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_54281, made(SHAPE(1327), {Value(0.92), Value(0.75)})}; invoke(t111318, NM(284), SITE(73827), t111319, uint32_t(10)); }); });
bool gab_54284 = less(({ const Value t111320 = T5_54274; ({ const Value t111321[] = {Value(4.0), Value(e_54278)}; invoke(t111320, NM(158), SITE(73828), t111321, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_54284) {
(void)({ const Value t111322 = P15_54280; ({ const Value t111323[] = {listed({listed({Value((w_54279 * 0.3)), Value((h4_54282 - 1.0))}), listed({Value((w_54279 * 0.3)), Value((h4_54282 + 3.0))}), listed({Value((w_54279 * 0.37)), Value((h4_54282 + 3.0))}), listed({Value((w_54279 * 0.37)), Value((h4_54282 + 6.0))}), listed({Value((w_54279 * 0.44)), Value((h4_54282 + 6.0))}), listed({Value((w_54279 * 0.5)), Value((h4_54282 + 9.6))}), listed({Value((w_54279 * 0.56)), Value((h4_54282 + 6.0))}), listed({Value((w_54279 * 0.63)), Value((h4_54282 + 6.0))}), listed({Value((w_54279 * 0.63)), Value((h4_54282 + 3.0))}), listed({Value((w_54279 * 0.7)), Value((h4_54282 + 3.0))}), listed({Value((w_54279 * 0.7)), Value((h4_54282 - 1.0))})}), wall5_54283}; invoke(t111322, NM(275), SITE(73829), t111323, uint32_t(2)); }); });
}
(void)({ const Value t111324 = P15_54280; ({ const Value t111325[] = {({ Arr* t111326 = array(4); t111326->push(listed({Value((-0.2)), Value((h4_54282 - 1.0))})); t111326->push(listed({Value(2.4), Value((h4_54282 + 4.4))})); t111326->push(listed({Value((gab_54284 ? (w_54279 * 0.3) : (w_54279 - 2.4))), Value((h4_54282 + 4.4))})); spread(t111326, (gab_54284 ? listed({listed({Value((w_54279 * 0.3)), Value((h4_54282 - 1.0))})}) : listed({listed({Value((w_54279 + 0.2)), Value((h4_54282 - 1.0))})}))); Value{t111326}; }), ({ const Value t111327 = P15_54280; ({ const Value t111328[] = {G.COPPER2_714}; invoke(t111327, NM(279), SITE(73830), t111328, uint32_t(1)); }); })}; invoke(t111324, NM(275), SITE(73831), t111325, uint32_t(2)); }); });
if (gab_54284) {
(void)({ const Value t111329 = P15_54280; ({ const Value t111330[] = {listed({listed({Value((w_54279 * 0.7)), Value((h4_54282 - 1.0))}), listed({Value((w_54279 * 0.7)), Value((h4_54282 + 4.4))}), listed({Value((w_54279 - 2.4)), Value((h4_54282 + 4.4))}), listed({Value((w_54279 + 0.2)), Value((h4_54282 - 1.0))})}), ({ const Value t111331 = P15_54280; ({ const Value t111332[] = {G.COPPER2_714}; invoke(t111331, NM(279), SITE(73832), t111332, uint32_t(1)); }); })}; invoke(t111329, NM(275), SITE(73833), t111330, uint32_t(2)); }); });
}
if ((Jmod(e_54278, 3.0) == 1.0)) {
{
(void)({ const Value t111333 = P15_54280; ({ const Value t111334[] = {Value((w_54279 - 3.4)), Value(0.0), Value(5.4), Value((h4_54282 + 8.0)), wall5_54283}; invoke(t111333, NM(113), SITE(73834), t111334, uint32_t(5)); }); });
(void)({ const Value t111335 = P15_54280; ({ const Value t111336[] = {listed({listed({Value((w_54279 - 4.0)), Value((h4_54282 + 8.0))}), listed({Value((w_54279 - 0.7)), Value((h4_54282 + 17.0))}), listed({Value((w_54279 + 2.6)), Value((h4_54282 + 8.0))})}), G.COPPER2_714}; invoke(t111335, NM(275), SITE(73835), t111336, uint32_t(2)); }); });
}
}
if (less(get(T5_54274, NM(265), SITE(73836)), Value(0.9), 1)) {
{
Value l_54285 = Value(array());
{ double q2_54286 = 0.0;
for (; (q2_54286 < 5.0); (q2_54286 = (q2_54286 + 1.0))) {
(void)({ const Value t111338 = l_54285; ({ const Value t111339[] = {listed({listed({Value(((w_54279 * 0.5) - 1.4)), Value((3.5 + (q2_54286 * 4.2)))}), listed({Value(((w_54279 * 0.5) + 1.4)), Value((3.5 + (q2_54286 * 4.2)))})})}; invoke(t111338, NM(2), SITE(73837), t111339, uint32_t(1)); }); });
} }
(void)({ const Value t111340 = P15_54280; ({ const Value t111341[] = {l_54285, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t111340, NM(276), SITE(73838), t111341, uint32_t(3)); }); });
}
}
(void)({ const Value t111342 = P15_54280; ({ const Value t111343[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_54282)}), listed({Value(w_54279), Value(h4_54282)}), listed({Value(w_54279), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t111342, NM(282), SITE(73839), t111343, uint32_t(3)); }); });
}
} }
(void)({ const Value t111344[] = {K_54272, f139(K_54272, ({ Obj* t111345 = object(2); copyInto(t111345, T5_54274); t111345->put(NM(8), y_54276); Value{t111345}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_471, undefined, t111344, uint32_t(5)); });
return undefined;
}
// function 16900
Value w8006(const Call& c) { (void)c;     Value e_54383 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_54383) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_54383) * 0.7))), Value(2.2)})});
}
// sandstone 17793
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value X_54912 = c[0]; Value z_54913 = c[1]; Value base10_54914 = c[2]; Value k_54915 = c[3]; Value sd_54916 = c[4]; Value w_54917 = c[5]; 
Value V5_54918 = get(G.LEVEL2_723, NM(2734), SITE(75001)); Value B13_54919 = ({ const Value t113330[] = {w_54917, X_54912}; call(G.far2_543, undefined, t113330, uint32_t(2)); }); Value R5_54920 = ({ const Value t113331[] = {sd_54916, add(Value(1430.0), k_54915), Value((num(X_54912) / ((num(z_54913) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113331, uint32_t(3)); }); Value q2_54921 = ({ const Value t113332[] = {sd_54916, add(Value(1440.0), k_54915), Value((num(X_54912) / ((num(z_54913) * 0.16) + 60.0)))}; call(G.noise_261, undefined, t113332, uint32_t(3)); });
if (less(z_54913, Value(62.0), 0)) {
return Value(({ double t113334 = ({ Value t113333 = add(V5_54918, Value(2.0)); Jmax(num(t113333), (num(base10_54914) - 5.0)); }); (t113334 + (0.4 * num(q2_54921))); }));
}
if (less(z_54913, Value(80.0), 0)) {
return Value(({ double t113336 = ({ Value t113335 = add(V5_54918, Value(1.6)); Jmax(num(t113335), (num(base10_54914) - 7.0)); }); (t113336 + (0.4 * num(q2_54921))); }));
}
if ((less(z_54913, Value(262.0), 0) && less(z_54913, B13_54919, 0))) {
return Value((num(V5_54918) - 4.0));
}
if (less(z_54913, Value(400.0), 0)) {
return ({ Value t113337 = add(V5_54918, Value(4.0)); add(t113337, Value((2.0 * num(q2_54921)))); });
}
if (less(z_54913, Value(700.0), 0)) {
return ({ Value t113339 = ({ Value t113338 = add(V5_54918, Value(15.0)); add(t113338, Value((9.0 * num(add(R5_54920, Value(0.5)))))); }); add(t113339, Value((3.0 * num(q2_54921)))); });
}
Value M7_54922 = ({ const Value t113340[] = {sd_54916, X_54912, z_54913}; call(G.mesa_726, undefined, t113340, uint32_t(3)); });
if (less(z_54913, Value(1200.0), 0)) {
return ({ Value t113343 = ({ Value t113342 = ({ Value t113341 = add(V5_54918, Value(44.0)); add(t113341, Value((18.0 * num(R5_54920)))); }); add(t113342, Value((116.0 * num(M7_54922)))); }); add(t113343, Value((7.0 * num(q2_54921)))); });
}
if (less(z_54913, Value(2400.0), 0)) {
return ({ Value t113346 = ({ Value t113345 = ({ Value t113344 = add(V5_54918, Value(105.0)); add(t113344, Value((26.0 * num(R5_54920)))); }); add(t113345, Value((100.0 * num(M7_54922)))); }); add(t113346, Value((6.0 * num(q2_54921)))); });
}
return ({ Value t113349 = ({ Value t113348 = ({ Value t113347 = add(V5_54918, Value(190.0)); add(t113347, Value((30.0 * num(R5_54920)))); }); add(t113348, Value((((less(z_54913, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_54922)) * num(M7_54922)))); }); add(t113349, Value((7.0 * num(q2_54921)))); });
}
// stacks 18033
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55087 = c[0]; Value r_55088 = c[1]; Value s2_55089 = c[2]; 
{ double e_55092 = 0.0;
for (; (e_55092 < 7.0); (e_55092 = (e_55092 + 1.0))) {
{
double a3_55093 = ((-46.0) + (e_55092 * 13.0)); double n3_55094 = (1.0 + double(i32((num(({ const Value t113712[] = {s2_55089, Value(e_55092)}; call(G.hash_260, undefined, t113712, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_55095 = 0.0;
for (; (u_55095 < n3_55094); (u_55095 = (u_55095 + 1.0))) {
(void)({ const Value t113714 = P15_55087; ({ const Value t113715[] = {Value(a3_55093), Value(((u_55095 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t113717 = G.BOXES_734; element(t113717, double(i32((num(({ const Value t113716[] = {s2_55089, Value(e_55092), Value((u_55095 + 1.0))}; call(G.hash_260, undefined, t113716, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t113714, NM(113), SITE(75239), t113715, uint32_t(5)); }); });
} }
}
} }
Value q2_55090 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_55091 = ((-20.0) + (40.0 * num(({ const Value t113718[] = {Value(2.0)}; call(r_55088, undefined, t113718, uint32_t(1)); }))));
(void)({ const Value t113719 = P15_55087; ({ const Value t113720[] = {listed({listed({listed({Value(a2_55091), Value(0.0)}), listed({Value(a2_55091), Value(21.0)})}), listed({listed({Value((a2_55091 + 27.0)), Value(0.0)}), listed({Value((a2_55091 + 27.0)), Value(21.0)})})}), q2_55090, Value(Jmax(1.2, (1.4 * num(get(P15_55087, NM(265), SITE(75240))))))}; invoke(t113719, NM(276), SITE(75241), t113720, uint32_t(3)); }); });
(void)({ Value t113722; t113722 = ({ const Value t113723 = P15_55087; const Value t113724 = get(t113723, NM(277), SITE(75242)); if (t113724.none()) goto L113721; ({ const Value t113725[] = {Value((a2_55091 - 3.0)), Value(22.0), Value((a2_55091 + 30.0)), Value(22.0), Value(2.4), q2_55090}; call(t113724, t113723, t113725, uint32_t(6)); }); }); L113721: t113722; });
(void)({ const Value t113726 = P15_55087; ({ const Value t113727[] = {Value((a2_55091 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t113726, NM(113), SITE(75243), t113727, uint32_t(5)); }); });
(void)({ const Value t113728 = P15_55087; ({ const Value t113729[] = {Value((a2_55091 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t113728, NM(287), SITE(75244), t113729, uint32_t(4)); }); });
return undefined;
}
// out 19122
Value w8175(const Call& c) { (void)c;     Value K_55368 = c[0]; 
return Value((less(get(get(K_55368, NM(192), SITE(75599)), NM(378), SITE(75600)), Value((-4.0)), 1) && less(get(get(K_55368, NM(151), SITE(75601)), NM(134), SITE(75602)), Value(0.3), 0)));
}
// table 19133
Value w8182(const Call& c) { (void)c;     Value P15_55398 = c[0]; Value a2_55399 = c[1]; Value t114253 = c[2]; if (t114253.undef()) t114253 = Value(1.8); Value w_55400 = t114253; 
(void)({ const Value t114254 = P15_55398; ({ const Value t114255[] = {a2_55399, Value(0.7), w_55400, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t114254, NM(113), SITE(75621), t114255, uint32_t(5)); }); });
(void)({ const Value t114256 = P15_55398; ({ const Value t114257[] = {listed({listed({listed({add(a2_55399, Value(0.2)), Value(0.0)}), listed({add(a2_55399, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_55399, w_55400)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_55399, w_55400)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_55399) - 0.3)), Value(0.42)}), listed({add(a2_55399, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_55399, w_55400)) - 0.2)), Value(0.42)}), listed({add(add(a2_55399, w_55400), Value(0.3)), Value(0.42)})})}), get(P15_55398, NM(269), SITE(75622)), Value(Jmax(1.0, (0.06 * num(get(P15_55398, NM(265), SITE(75623))))))}; invoke(t114256, NM(276), SITE(75624), t114257, uint32_t(3)); }); });
return undefined;
}
// meadow 21063
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55951 = c[0]; Value l_55952 = c[1]; 
double u_55953 = (truthy(({ const Value t115702 = element(l_55952, 0.0); truthy(t115702) ? t115702 : element(l_55952, 2.0); })) ? ({ Value t115701 = ({ const Value t115696[] = {Value(({ Value t115698 = element(c2_55951, 1.0); (num(t115698) - ({ Value t115697 = element(c2_55951, 0.0); Jmax(num(t115697), num(element(c2_55951, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_259, undefined, t115696, uint32_t(3)); }); (num(t115701) * num(({ const Value t115699[] = {Value(({ Value t115700 = element(c2_55951, 1.0); (num(t115700) - num(element(c2_55951, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_259, undefined, t115699, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_55953)) {
return c2_55951;
}
double m3_55954 = ({ double t115704 = (0.5 * num(element(l_55952, 1.0))); (t115704 * (1.0 - num(({ const Value t115703[] = {element(c2_55951, 1.0), Value(84.0), Value(120.0)}; call(G.ease_259, undefined, t115703, uint32_t(3)); })))); });
return listed({Value(({ Value t115705 = element(c2_55951, 0.0); (num(t115705) * (1.0 + (u_55953 * num(add(element(l_55952, 0.0), Value(m3_55954)))))); })), Value(({ Value t115706 = element(c2_55951, 1.0); (num(t115706) * (1.0 + (u_55953 * num(add(element(l_55952, 1.0), Value(m3_55954)))))); })), Value(({ Value t115707 = element(c2_55951, 2.0); (num(t115707) * (1.0 + (u_55953 * num(add(element(l_55952, 2.0), Value((0.8 * m3_55954))))))); }))});
}
// mown 21094
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value id_55975 = c[0]; Value c2_55976 = c[1]; Value doy_55977 = c[2]; Value die2_55978 = c[3]; Value die22_55979 = c[4]; 
Value l_55980 = element(G.CUTS_835, id_55975);
if ((!truthy(l_55980) || less(die22_55979, Value(0.75), 1))) {
return c2_55976;
}
Value grass3_55981 = ({ const Value t115737[] = {Value(({ Value t115739 = element(c2_55976, 1.0); (num(t115739) - ({ Value t115738 = element(c2_55976, 0.0); Jmax(num(t115738), num(element(c2_55976, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t115737, uint32_t(3)); });
if (!truthy(grass3_55981)) {
return c2_55976;
}
double age2_55982 = 99.0;
for (Walk t115740(l_55980); t115740.next();) { Value d_55984 = t115740.now();
{
double a2_55985 = ({ double t115741 = (num(doy_55977) - num(d_55984)); (t115741 - (28.0 * (num(die2_55978) - 0.5))); });
if ((a2_55985 >= 0.0)) {
(void)(age2_55982 = Jmin(age2_55982, a2_55985));
}
}
}
double k_55983 = ({ double t115743 = (0.82 * num(grass3_55981)); (t115743 * (1.0 - num(({ const Value t115742[] = {Value(age2_55982), Value(5.0), Value(24.0)}; call(G.ease_259, undefined, t115742, uint32_t(3)); })))); });
return ((k_55983 > 0.01) ? listed({Value((num(element(c2_55976, 0.0)) * (1.0 + (0.52 * k_55983)))), Value((num(element(c2_55976, 1.0)) * (1.0 + (0.27 * k_55983)))), Value(({ double t115745 = (num(element(c2_55976, 2.0)) * (1.0 + (0.72 * k_55983))); Jmin(t115745, ({ Value t115744 = element(c2_55976, 2.0); Jmax(num(t115744), ((0.6 * num(element(c2_55976, 1.0))) * (1.0 + (0.27 * k_55983)))); })); }))}) : c2_55976);
}
// function 22880
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     const Value t116105 = listOf(c[0]); Value n3_56209 = element(t116105, 0.0); Value c2_56210 = element(t116105, 1.0); Value rim4_56211 = element(t116105, 2.0); Value brake_56212 = element(t116105, 3.0); Value more8_56213 = element(t116105, 4.0); 
return ({ Obj* t116106 = object(5); t116106->put(NM(146), n3_56209); t116106->put(NM(160), c2_56210); t116106->put(NM(227), ({ const Value t116107 = rim4_56211; truthy(t116107) ? t116107 : G.GREY2_908; })); t116106->put(NM(666), ({ const Value t116108 = brake_56212; truthy(t116108) ? t116108 : TX(6784); })); copyInto(t116106, more8_56213); Value{t116106}; });
}
// draw 22978
Value w8366(const Call& c) { (void)c;     Value x_56296 = c[0]; Value w_56297 = c[1]; Value h4_56298 = c[2]; Value r_56299 = c[3]; 
(void)({ const Value t116234 = TX(6814); set(x_56296, NM(27), t116234, SITE(76697)); t116234; });
(void)({ const Value t116235 = x_56296; ({ const Value t116236[] = {Value(0.0), Value(0.0), w_56297, h4_56298}; invoke(t116235, NM(46), SITE(76698), t116236, uint32_t(4)); }); });
for (Walk t116237(listed({TX(6815), TX(6816), TX(6817)})); t116237.next();) { Value c2_56300 = t116237.now();
{ double i_56301 = 0.0;
for (; (i_56301 < 13.0); (i_56301 = (i_56301 + 1.0))) {
{
double X_56302 = (num(call(r_56299, undefined, nullptr, uint32_t(0))) * num(w_56297)); double Y_56303 = (num(call(r_56299, undefined, nullptr, uint32_t(0))) * num(h4_56298));
(void)({ const Value t116239 = c2_56300; set(x_56296, NM(27), t116239, SITE(76699)); t116239; });
(void)({ const Value t116240 = x_56296; invoke(t116240, NM(180), SITE(76700), nullptr, uint32_t(0)); });
{ double k_56304 = 0.0;
for (; (k_56304 <= 9.0); (k_56304 = (k_56304 + 1.0))) {
{
double a2_56305 = (k_56304 * 0.698); double R5_56306 = (num(h4_56298) * (0.1 + (0.16 * num(call(r_56299, undefined, nullptr, uint32_t(0))))));
if (truthy(k_56304)) { (void)({ const Value t116242 = x_56296; ({ const Value t116243[] = {Value((X_56302 + ((std::cos((a2_56305 - 0.35)) * R5_56306) * 2.6))), Value((Y_56303 + ((std::sin((a2_56305 - 0.35)) * R5_56306) * 1.1))), Value((X_56302 + ((std::cos(a2_56305) * R5_56306) * 1.8))), Value((Y_56303 + ((std::sin(a2_56305) * R5_56306) * 0.8)))}; invoke(t116242, NM(243), SITE(76701), t116243, uint32_t(4)); }); });
 } else { (void)({ const Value t116244 = x_56296; ({ const Value t116245[] = {Value((X_56302 + (R5_56306 * 1.8))), Value(Y_56303)}; invoke(t116244, NM(187), SITE(76702), t116245, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t116246 = x_56296; invoke(t116246, NM(182), SITE(76703), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// draw 23004
Value w8371(const Call& c) { Globals& G = *now_; (void)c;     Value x_56319 = c[0]; Value w_56320 = c[1]; Value h4_56321 = c[2]; Value r_56322 = c[3]; 
(void)({ const Value t116267 = TX(6830); set(x_56319, NM(27), t116267, SITE(76714)); t116267; });
(void)({ const Value t116268 = x_56319; ({ const Value t116269[] = {Value(0.0), Value(0.0), w_56320, h4_56321}; invoke(t116268, NM(46), SITE(76715), t116269, uint32_t(4)); }); });
(void)({ const Value t116270[] = {x_56319, w_56320, h4_56321, r_56322, listed({TX(6831), TX(6832), TX(6833)}), Value(46.0), Value(0.14)}; call(G.cloudy_914, undefined, t116270, uint32_t(7)); });
{ double i_56323 = 0.0;
for (; (i_56323 < 300.0); (i_56323 = (i_56323 + 1.0))) {
{
(void)({ const Value t116273 = ({ Value t116272 = listed({TX(6834), TX(6835), TX(6836)}); element(t116272, Jmod(i_56323, 3.0)); }); set(x_56319, NM(27), t116273, SITE(76716)); t116273; });
(void)({ const double t116274 = 0.55; set(x_56319, NM(30), Value(t116274), SITE(76717)); t116274; });
(void)({ const Value t116275 = x_56319; invoke(t116275, NM(180), SITE(76718), nullptr, uint32_t(0)); });
(void)({ const Value t116276 = x_56319; ({ const Value t116277[] = {Value((num(call(r_56322, undefined, nullptr, uint32_t(0))) * num(w_56320))), Value((num(h4_56321) * (1.0 - Jpow(num(call(r_56322, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_56322, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t116276, NM(196), SITE(76719), t116277, uint32_t(5)); }); });
(void)({ const Value t116278 = x_56319; invoke(t116278, NM(182), SITE(76720), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t116279 = 1.0; set(x_56319, NM(30), Value(t116279), SITE(76721)); t116279; });
return undefined;
}
// function 23183
Value w8391(const Call& c) { (void)c;   const Value S37_56403 = c.fn->held_()[0];  Value q2_56404 = c[0]; Value n3_56405 = c[1]; 
return Value(!truthy(({ const Value t116459 = S37_56403; ({ const Value t116460[] = {n3_56405}; invoke(t116459, NM(58), SITE(76798), t116460, uint32_t(1)); }); })));
}
// function 26341
Value w8440(const Call& c) { (void)c;     Value q2_56555 = c[0]; 
return ({ const Value t116788 = ({ const Value t116786 = q2_56555; ({ const Value t116787[] = {TX(1)}; invoke(t116786, NM(20), SITE(76996), t116787, uint32_t(1)); }); }); ({ const Value t116789[] = {global(NM(597), SITE(76997))}; invoke(t116788, NM(16), SITE(76998), t116789, uint32_t(1)); }); });
}
// isCar 28124
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value k_56678 = c[0]; 
return Value((isIn(k_56678, G.CARS_1035) || isIn(k_56678, G.JOINT_1038)));
}
// rail 30709
Value w8697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57610 = c[0]; Value far7_57611 = c[1]; 
Value w_57612 = get(get(self, NM(562), SITE(79478)), NM(4), SITE(79479));
{ double i_57613 = std::floor(({ double t119383 = (num(s2_57610) - 4.0); (t119383 / G.CELL4_1146); })); double e_57614 = std::floor(({ Value t119384 = add(s2_57610, far7_57611); (num(t119384) / G.CELL4_1146); }));
for (; (i_57613 <= e_57614); (i_57613 = (i_57613 + 1.0))) {
{
Value r_57615 = ({ const Value t119385 = get(self, NM(1758), SITE(79480)); ({ const Value t119386[] = {Value(i_57613)}; invoke(t119385, NM(197), SITE(79481), t119386, uint32_t(1)); }); });
if (({ Value t119387 = r_57615; equal(t119387, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1758), SITE(79482)), NM(198), SITE(79483)), Value(900.0), 1)) {
(void)({ const Value t119388 = get(self, NM(1758), SITE(79484)); invoke(t119388, NM(199), SITE(79485), nullptr, uint32_t(0)); });
}
(void)(r_57615 = Value((less(get(({ const Value t119389 = w_57612; ({ const Value t119390[] = {Value(({ double t119391 = i_57613; (t119391 * G.CELL4_1146); }))}; invoke(t119389, NM(147), SITE(79486), t119390, uint32_t(1)); }); }), NM(535), SITE(79487)), Value(0.02), 1) || less(get(({ const Value t119392 = w_57612; ({ const Value t119393[] = {Value((({ double t119395 = ({ double t119394 = i_57613; (t119394 * G.CELL4_1146); }); (t119395 + G.CELL4_1146); }) - 1.0))}; invoke(t119392, NM(147), SITE(79488), t119393, uint32_t(1)); }); }), NM(535), SITE(79489)), Value(0.02), 1))));
(void)({ const Value t119396 = get(self, NM(1758), SITE(79490)); ({ const Value t119397[] = {Value(i_57613), r_57615}; invoke(t119396, NM(200), SITE(79491), t119397, uint32_t(2)); }); });
}
}
if (truthy(r_57615)) {
return Value(Jmax(0.0, (({ double t119398 = i_57613; (t119398 * G.CELL4_1146); }) - num(s2_57610))));
}
}
} }
return null;
}
// want 30861
Value w8709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57677 = c[0]; Value s2_57678 = c[1]; Value v_57679 = c[2]; Value N8_57680 = c[3]; 
Value T5_57681 = get(self, NM(562), SITE(79647));
(void)({ const Value t119543 = self; ({ const Value t119544[] = {s2_57678, v_57679, N8_57680}; invoke(t119543, NM(439), SITE(79648), t119544, uint32_t(3)); }); });
(void)({ const Value t119545 = self; invoke(t119545, NM(474), SITE(79649), nullptr, uint32_t(0)); });
(void)({ const Value t119546 = self; ({ const Value t119547[] = {dt_57677, s2_57678, v_57679, N8_57680}; invoke(t119546, NM(2841), SITE(79650), t119547, uint32_t(4)); }); });
Value q2_57682 = get(T5_57681, NM(496), SITE(79651)); Value me_57683 = ({ const Value t119548 = self; ({ const Value t119549[] = {get(T5_57681, NM(581), SITE(79652))}; invoke(t119548, NM(8), SITE(79653), t119549, uint32_t(1)); }); }); Value goal_57684 = ({ const Value t119550 = self; ({ const Value t119551[] = {get(self, NM(549), SITE(79654))}; invoke(t119550, NM(8), SITE(79655), t119551, uint32_t(1)); }); });
Value to2_57685 = goal_57684;
Value G17_57686 = get(self, NM(330), SITE(79656));
if (truthy(({ const Value t119558 = G17_57686; !truthy(t119558) ? t119558 : Value((((({ Value t119552 = get(T5_57681, NM(154), SITE(79657)); less(t119552, get(G17_57686, NM(1013), SITE(79658)), 1); }) || !truthy(({ const Value t119553 = get(T5_57681, NM(204), SITE(79659)); ({ const Value t119554[] = {get(G17_57686, NM(143), SITE(79660))}; invoke(t119553, NM(306), SITE(79661), t119554, uint32_t(1)); }); }))) || ({ Value t119556 = get(get(G17_57686, NM(143), SITE(79662)), NM(78), SITE(79663)); less(t119556, Value(((num(s2_57678) - (num(({ Value t119555 = get(get(G17_57686, NM(143), SITE(79664)), NM(59), SITE(79665)); add(t119555, get(T5_57681, NM(59), SITE(79666))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t119557 = get(self, NM(549), SITE(79667)); !equal(t119557, get(G17_57686, NM(549), SITE(79668))); }))); }))) {
(void)({ const Value t119559 = null; set(self, NM(330), t119559, SITE(79669)); t119559; });
}
if (truthy(get(self, NM(330), SITE(79670)))) {
{
(void)(to2_57685 = Value(({ Value t119560 = to2_57685; Jmax(num(t119560), num(get(G17_57686, NM(54), SITE(79671)))); })));
(void)({ const bool t119561 = true; set(T5_57681, NM(1090), Value(t119561), SITE(79672)); t119561; });
(void)({ const double t119562 = 0.0; set(self, NM(2840), Value(t119562), SITE(79673)); t119562; });
}
}
if (less(get(self, NM(2840), SITE(79674)), Value(0.0), 1)) {
{
(void)({ const Value t119563 = self; const Value t119565 = get(t119563, NM(2840), SITE(79675)); const double t119566 = (num(t119565) - num(dt_57677)); set(t119563, NM(2840), Value(t119566), SITE(79676)); t119566; });
if (!truthy(get(self, NM(164), SITE(79677)))) {
(void)(to2_57685 = Value(({ Value t119567 = to2_57685; Jmin(num(t119567), (num(get(q2_57682, NM(146), SITE(79678))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(741), SITE(79679)), null) && equal(get(self, NM(164), SITE(79680)), null)) && ({ Value t119568 = get(T5_57681, NM(581), SITE(79681)); less(t119568, Value((num(get(q2_57682, NM(146), SITE(79682))) - 0.5)), 1); }))) {
(void)({ const bool t119569 = true; set(T5_57681, NM(1090), Value(t119569), SITE(79683)); t119569; });
}
for (Walk t119570(get(T5_57681, NM(204), SITE(79684))); t119570.next();) { Value o_57689 = t119570.now();
if (((less(get(o_57689, NM(145), SITE(79685)), Value(0.0), 1) && !truthy(get(o_57689, NM(553), SITE(79686)))) && (std::fabs((num(to2_57685) - num(me_57683))) > 0.05))) {
{
Value NEAR6_57690 = ({ const Value t119571 = self; ({ const Value t119572[] = {o_57689}; invoke(t119571, NM(218), SITE(79687), t119572, uint32_t(1)); }); }); double d_57691 = (num(get(o_57689, NM(78), SITE(79688))) - num(s2_57678)); double half6_57692 = (num(({ Value t119573 = get(o_57689, NM(59), SITE(79689)); add(t119573, get(T5_57681, NM(59), SITE(79690))); })) / 2.0); double g_57693 = (d_57691 - half6_57692); double rel_57694 = (num(v_57679) - num(get(o_57689, NM(188), SITE(79691)))); double lat2_57695 = std::fabs((num(get(o_57689, NM(54), SITE(79692))) - num(me_57683)));
if (((((d_57691 < 0.0) || (rel_57694 < 4.0)) || (less(Value(std::fabs(({ Value t119575 = ({ const Value t119574 = get(o_57689, NM(2804), SITE(79693)); !t119574.none() ? t119574 : get(o_57689, NM(54), SITE(79694)); }); (num(t119575) - num(to2_57685)); }))), NEAR6_57690, 1) && ((({ Value t119576 = get(o_57689, NM(2804), SITE(79695)); equal(t119576, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t119577 = get(o_57689, NM(54), SITE(79696)); (num(t119577) - num(to2_57685)); }))), NEAR6_57690, 3)) || less(({ const Value t119578 = get(self, NM(766), SITE(79697)); ({ const Value t119579[] = {o_57689, Value(({ double t119581 = (num(NEAR6_57690) - std::fabs(({ Value t119580 = get(o_57689, NM(54), SITE(79698)); (num(t119580) - num(to2_57685)); }))); (t119581 * G.LANE_264); }))}; invoke(t119578, NM(2593), SITE(79699), t119579, uint32_t(2)); }); }), Value((Jmax(0.0, g_57693) / rel_57694)), 0)))) || ((lat2_57695 < (num(NEAR6_57690) - 0.1)) && ({ Value t119582 = get(o_57689, NM(2804), SITE(79700)); equal(t119582, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_57696 = (((Jmax(0.0, g_57693) + (2.0 * half6_57692)) + 1.0) / rel_57694);
if ((((pass2_57696 > 3.0) || ((g_57693 / rel_57694) > 1.2)) || (({ Value t119583 = get(o_57689, NM(2804), SITE(79701)); equal(t119583, ({ 0.0; undefined; })); }) && (((lat2_57695 - num(NEAR6_57690)) / 1.2) > pass2_57696)))) {
continue;
}
(void)(to2_57685 = Value((less(to2_57685, me_57683, 1) ? ({ Value t119584 = to2_57685; Jmin(num(t119584), Jmax(num(me_57683), ((num(get(o_57689, NM(54), SITE(79702))) - num(NEAR6_57690)) - 0.04))); }) : ({ Value t119585 = to2_57685; Jmax(num(t119585), Jmin(num(me_57683), num(add(add(get(o_57689, NM(54), SITE(79703)), NEAR6_57690), Value(0.04))))); }))));
if (less(Value(lat2_57695), NEAR6_57690, 0)) {
(void)(to2_57685 = me_57683);
}
}
}
}
bool gives_57687 = false;
for (Walk t119586(get(T5_57681, NM(204), SITE(79704))); t119586.next();) { Value o_57697 = t119586.now();
if ((less(get(o_57697, NM(145), SITE(79705)), Value(0.0), 0) && ({ Value t119587 = get(o_57697, NM(2842), SITE(79706)); !equal(t119587, ({ 0.0; undefined; })); }))) {
{
if (({ Value t119589 = get(o_57697, NM(78), SITE(79707)); less(t119589, Value((num(s2_57678) - (num(({ Value t119588 = get(o_57697, NM(59), SITE(79708)); add(t119588, get(T5_57681, NM(59), SITE(79709))); })) / 2.0))), 0); })) {
(void)({ const Value t119590 = ({ 0.0; undefined; }); set(o_57697, NM(2842), t119590, SITE(79710)); t119590; });
} else {
if (({ double t119593 = (num(get(o_57697, NM(78), SITE(79711))) - num(s2_57678)); (t119593 < ({ double t119592 = (num(({ Value t119591 = get(o_57697, NM(59), SITE(79712)); add(t119591, get(T5_57681, NM(59), SITE(79713))); })) / 2.0); (t119592 + (num(add(v_57679, get(o_57697, NM(188), SITE(79714)))) * 2.2)); })); })) {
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
for (Walk t119595(get(T5_57681, NM(204), SITE(79715))); t119595.next();) { Value o_57704 = t119595.now();
{
if (truthy(({ const Value t119598 = ({ const Value t119597 = get(o_57704, NM(553), SITE(79716)); truthy(t119597) ? t119597 : Value((((pass2_57698 > 0.0) && less(get(o_57704, NM(145), SITE(79717)), Value(0.0), 0)) && ({ Value t119596 = get(o_57704, NM(2842), SITE(79718)); equal(t119596, ({ 0.0; undefined; })); }))); }); truthy(t119598) ? t119598 : Value(((pass2_57698 > 1.0) && less(get(o_57704, NM(145), SITE(79719)), Value(0.0), 1))); }))) {
continue;
}
double d_57705 = (num(get(o_57704, NM(78), SITE(79720))) - num(s2_57678)); double half6_57706 = (num(({ Value t119599 = get(o_57704, NM(59), SITE(79721)); add(t119599, get(T5_57681, NM(59), SITE(79722))); })) / 2.0); double u_57707 = (num(v_57679) - ({ Value t119600 = get(o_57704, NM(188), SITE(79723)); (num(t119600) * num(get(o_57704, NM(145), SITE(79724)))); }));
if (((d_57705 < ((-half6_57706) - 0.5)) || (d_57705 > (half6_57706 + (less(get(o_57704, NM(145), SITE(79725)), Value(0.0), 0) ? (u_57707 * 2.2) : Jmax(1.0, (u_57707 * 1.4))))))) {
continue;
}
double n3_57708 = (num(({ const Value t119601 = self; ({ const Value t119602[] = {o_57704}; invoke(t119601, NM(218), SITE(79726), t119602, uint32_t(1)); }); })) - 0.03); Value y_57709 = ({ const Value t119603 = self; ({ const Value t119604[] = {o_57704}; invoke(t119603, NM(1071), SITE(79727), t119604, uint32_t(1)); }); }); Value w_57710 = (less(get(o_57704, NM(145), SITE(79741)), Value(0.0), 1) ? ({ const Value t119605 = get(o_57704, NM(2804), SITE(79728)); !t119605.none() ? t119605 : y_57709; }) : Value(({ double t119614 = ({ Value t119613 = ({ const Value t119612 = get(o_57704, NM(2842), SITE(79729)); !t119612.none() ? t119612 : (({ Value t119611 = get(o_57704, NM(2804), SITE(79740)); equal(t119611, ({ 0.0; undefined; })); }) ? ({ const Value t119606 = get(T5_57681, NM(4), SITE(79730)); ({ const Value t119607[] = {get(o_57704, NM(78), SITE(79731)), get(o_57704, NM(54), SITE(79732)), Value((-1.0))}; invoke(t119606, NM(139), SITE(79733), t119607, uint32_t(3)); }); }) : ({ const Value t119608 = get(T5_57681, NM(4), SITE(79734)); ({ const Value t119609[] = {get(o_57704, NM(78), SITE(79735)), Value(({ Value t119610 = get(o_57704, NM(2804), SITE(79736)); (num(t119610) - num(get(get(o_57704, NM(726), SITE(79737)), NM(265), SITE(79738)))); })), Value((-1.0))}; invoke(t119608, NM(139), SITE(79739), t119609, uint32_t(3)); }); })); }); (num(t119613) - G.OURS_265); }); (t119614 / G.LANE_264); })));
(void)({ const Value t119615 = no_57700; ({ const Value t119616[] = {Value((Jmin(num(y_57709), num(w_57710)) - n3_57708)), Value((Jmax(num(y_57709), num(w_57710)) + n3_57708)), Value((Jmax(0.0, (d_57705 - half6_57706)) / Jmax(1.0, u_57707)))}; invoke(t119615, NM(2), SITE(79742), t119616, uint32_t(3)); }); });
}
}
double top3_57701 = (equal(get(self, NM(741), SITE(79744)), null) ? ({ double t119621 = ({ double t119620 = (({ Value t119619 = ({ const Value t119617[] = {q2_57682}; call(G.farOf_275, undefined, t119617, uint32_t(1)); }); (num(t119619) - num(({ const Value t119618[] = {T5_57681}; call(G.halfOf_1136, undefined, t119618, uint32_t(1)); }))); }) - 0.1); (t119620 - G.OURS_265); }); (t119621 / G.LANE_264); }) : Jmax(0.0, (num(get(q2_57682, NM(146), SITE(79743))) - 1.0)));
Value c2_57703 = null;
for (Walk t119622(({ Arr* t119623 = array(4); t119623->push(to2_57685); t119623->push(me_57683); t119623->push(Value(0.0)); spread(t119623, ({ const Value t119624 = no_57700; ({ const Value t119625[] = {Value(function(w8711, "", 2, {}, 2))}; invoke(t119624, NM(53), SITE(79745), t119625, uint32_t(1)); }); })); Value{t119623}; })); t119622.next();) { Value x2_57715 = t119622.now();
if ((f8710(x2_57715, top3_57701, no_57700, me_57683) && (equal(c2_57703, null) || ({ double t119628 = std::fabs((num(x2_57715) - num(me_57683))); (t119628 < ({ double t119627 = std::fabs((num(c2_57703) - num(me_57683))); (t119627 - (({ Value t119626 = c2_57703; equal(t119626, to2_57685); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_57703 = x2_57715);
}
}
if (!equal(c2_57703, null)) {
{
(void)(to2_57685 = c2_57703);
(void)({ const bool t119629 = (found2_57699 = true); set(T5_57681, NM(1090), Value(t119629), SITE(79746)); t119629; });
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
for (Walk t119630(get(T5_57681, NM(204), SITE(79747))); t119630.next();) { Value o_57716 = t119630.now();
if (((less(get(o_57716, NM(145), SITE(79748)), Value(0.0), 0) && !truthy(get(o_57716, NM(553), SITE(79749)))) && (std::fabs((num(to2_57685) - num(me_57683))) > 0.05))) {
{
double d_57717 = (num(get(o_57716, NM(78), SITE(79750))) - num(s2_57678)); double half6_57718 = (num(({ Value t119631 = get(o_57716, NM(59), SITE(79751)); add(t119631, get(T5_57681, NM(59), SITE(79752))); })) / 2.0);
if (((d_57717 < ((-half6_57718) - 0.5)) || (d_57717 > (half6_57718 + (num(add(v_57679, get(o_57716, NM(188), SITE(79753)))) * 2.6))))) {
continue;
}
double t_57719 = (Jmax(0.0, (d_57717 - half6_57718)) / Jmax(2.0, num(add(v_57679, get(o_57716, NM(188), SITE(79754)))))); Value NEAR6_57720 = add(({ const Value t119632 = self; ({ const Value t119633[] = {o_57716}; invoke(t119632, NM(218), SITE(79755), t119633, uint32_t(1)); }); }), Value(0.03)); Value y_57721 = ({ const Value t119634 = self; ({ const Value t119635[] = {o_57716}; invoke(t119634, NM(1071), SITE(79756), t119635, uint32_t(1)); }); }); Value f3_57722 = (({ Value t119640 = get(o_57716, NM(2804), SITE(79761)); equal(t119640, ({ 0.0; undefined; })); }) ? y_57721 : Value(({ double t119639 = ({ Value t119638 = ({ const Value t119636 = get(T5_57681, NM(4), SITE(79757)); ({ const Value t119637[] = {get(o_57716, NM(78), SITE(79758)), get(o_57716, NM(534), SITE(79759)), Value((-1.0))}; invoke(t119636, NM(139), SITE(79760), t119637, uint32_t(3)); }); }); (num(t119638) - G.OURS_265); }); (t119639 / G.LANE_264); }))); double lo_57723 = (Jmin(num(y_57721), num(f3_57722)) - num(NEAR6_57720)); Value hi_57724 = add(Value(Jmax(num(y_57721), num(f3_57722))), NEAR6_57720);
if ((less(me_57683, Value(lo_57723), 1) && less(me_57683, hi_57724, 0))) {
{
if ((((({ Value t119641 = get(o_57716, NM(2804), SITE(79762)); !equal(t119641, ({ 0.0; undefined; })); }) && (({ double t119642 = (num(f3_57722) - num(me_57683)); (t119642 * (num(to2_57685) - num(me_57683))); }) > 0.0)) && ({ double t119643 = std::fabs((num(f3_57722) - num(me_57683))); less(Value(t119643), add(Value(std::fabs((num(to2_57685) - num(me_57683)))), NEAR6_57720), 0); })) && (t_57719 < 1.5))) {
(void)(to2_57685 = me_57683);
}
continue;
}
}
if ((less(to2_57685, me_57683, 1) ? (less(to2_57685, Value(lo_57723), 2) || less(me_57683, hi_57724, 3)) : (less(to2_57685, hi_57724, 3) || less(me_57683, Value(lo_57723), 2)))) {
continue;
}
if ((({ Value t119644 = get(o_57716, NM(2804), SITE(79763)); equal(t119644, ({ 0.0; undefined; })); }) || (t_57719 > 1.4))) {
{
Value h4_57725 = ({ const Value t119645[] = {T5_57681}; call(G.halfOf_1136, undefined, t119645, uint32_t(1)); }); Value B13_57726 = made(SHAPE(1420), {Value((({ double t119647 = G.OURS_265; (t119647 + ({ double t119646 = G.LANE_264; (t119646 * Jmin(num(to2_57685), num(me_57683))); })); }) - num(h4_57725))), add(Value(({ double t119649 = G.OURS_265; (t119649 + ({ double t119648 = G.LANE_264; (t119648 * Jmax(num(to2_57685), num(me_57683))); })); })), h4_57725)}); Value r_57727 = ({ const Value t119650 = self; ({ const Value t119651[] = {o_57716, Value(t_57719), B13_57726, Value((t_57719 + 1.8)), Value(true)}; invoke(t119650, NM(111), SITE(79764), t119651, uint32_t(5)); }); });
if (truthy(({ const Value t119652 = r_57727; !truthy(t119652) ? t119652 : Value(less(get(r_57727, NM(2833), SITE(79765)), Value(0.3), 1)); }))) {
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
for (Walk t119653(get(T5_57681, NM(204), SITE(79766))); t119653.next();) { Value o_57728 = t119653.now();
if (((less(get(o_57728, NM(145), SITE(79767)), Value(0.0), 0) && !truthy(get(o_57728, NM(553), SITE(79768)))) && (std::fabs((num(to2_57685) - num(me_57683))) > 0.05))) {
{
double d_57729 = (num(get(o_57728, NM(78), SITE(79769))) - num(s2_57678)); double half6_57730 = (num(({ Value t119654 = get(o_57728, NM(59), SITE(79770)); add(t119654, get(T5_57681, NM(59), SITE(79771))); })) / 2.0); double t_57731 = (Jmax(0.0, (d_57729 - half6_57730)) / Jmax(2.0, num(add(v_57679, get(o_57728, NM(188), SITE(79772))))));
if (((d_57729 < ((-half6_57730) - 0.5)) || (t_57731 > 1.5))) {
continue;
}
Value NEAR6_57732 = add(({ const Value t119655 = self; ({ const Value t119656[] = {o_57728}; invoke(t119655, NM(218), SITE(79773), t119656, uint32_t(1)); }); }), Value(0.03)); Value y_57733 = ({ const Value t119657 = self; ({ const Value t119658[] = {o_57728}; invoke(t119657, NM(1071), SITE(79774), t119658, uint32_t(1)); }); }); Value f3_57734 = (({ Value t119663 = get(o_57728, NM(2804), SITE(79779)); equal(t119663, ({ 0.0; undefined; })); }) ? y_57733 : Value(({ double t119662 = ({ Value t119661 = ({ const Value t119659 = get(T5_57681, NM(4), SITE(79775)); ({ const Value t119660[] = {get(o_57728, NM(78), SITE(79776)), get(o_57728, NM(534), SITE(79777)), Value((-1.0))}; invoke(t119659, NM(139), SITE(79778), t119660, uint32_t(3)); }); }); (num(t119661) - G.OURS_265); }); (t119662 / G.LANE_264); }))); Value y12_57735 = ({ const Value t119664[] = {y_57733, Value((-num(({ const Value t119665 = get(o_57728, NM(557), SITE(79780)); truthy(t119665) ? t119665 : Value(0.0); })))), f3_57734, ({ const Value t119666 = get(self, NM(766), SITE(79781)); ({ const Value t119667[] = {o_57728}; invoke(t119666, NM(1627), SITE(79782), t119667, uint32_t(1)); }); }), Value(t_57731)}; call(G.soonAt_1149, undefined, t119664, uint32_t(5)); }); double go4_57736 = std::fabs((num(y12_57735) - num(({ const Value t119668[] = {me_57683, get(T5_57681, NM(1500), SITE(79783)), to2_57685, Value(1.5), Value(t_57731)}; call(G.soonAt_1149, undefined, t119668, uint32_t(5)); })))); double stay_57737 = std::fabs((num(y12_57735) - num(({ const Value t119669[] = {me_57683, get(T5_57681, NM(1500), SITE(79784)), me_57683, Value(1.5), Value(t_57731)}; call(G.soonAt_1149, undefined, t119669, uint32_t(5)); }))));
if ((less(Value(go4_57736), NEAR6_57732, 0) && (stay_57737 > (go4_57736 + 0.05)))) {
(void)(to2_57685 = me_57683);
}
}
}
}
for (Walk t119670(get(T5_57681, NM(204), SITE(79785))); t119670.next();) { Value o_57738 = t119670.now();
if (((less(get(o_57738, NM(145), SITE(79786)), Value(0.0), 1) && !truthy(get(o_57738, NM(553), SITE(79787)))) && ({ double t119673 = std::fabs((num(get(o_57738, NM(78), SITE(79788))) - num(s2_57678))); (t119673 < ({ double t119672 = (num(({ Value t119671 = get(o_57738, NM(59), SITE(79789)); add(t119671, get(T5_57681, NM(59), SITE(79790))); })) / 2.0); (t119672 + (less(get(o_57738, NM(78), SITE(79792)), s2_57678, 0) ? (1.4 + (Jmax(0.0, (num(get(o_57738, NM(188), SITE(79791))) - num(v_57679))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR6_57739 = ({ const Value t119674 = self; ({ const Value t119675[] = {o_57738}; invoke(t119674, NM(218), SITE(79793), t119675, uint32_t(1)); }); }); double d_57740 = (num(get(o_57738, NM(54), SITE(79794))) - num(me_57683));
if ((std::fabs(d_57740) < 0.02)) {
continue;
}
if (((d_57740 > 0.0) && ({ Value t119676 = to2_57685; less(t119676, Value((num(get(o_57738, NM(54), SITE(79795))) - num(NEAR6_57739))), 1); }))) {
(void)(to2_57685 = Value(({ Value t119678 = to2_57685; Jmin(num(t119678), ({ double t119677 = (num(me_57683) - 0.1); Jmax(t119677, (num(get(o_57738, NM(54), SITE(79796))) - num(NEAR6_57739))); })); })));
} else {
if (((d_57740 < 0.0) && ({ Value t119679 = to2_57685; less(t119679, add(get(o_57738, NM(54), SITE(79797)), NEAR6_57739), 0); }))) {
(void)(to2_57685 = Value(({ Value t119681 = to2_57685; Jmax(num(t119681), ({ Value t119680 = add(me_57683, Value(0.1)); Jmin(num(t119680), num(add(get(o_57738, NM(54), SITE(79798)), NEAR6_57739))); })); })));
}
}
}
}
}
Value x_57688 = Value(({ Value t119684 = ({ const Value t119682 = self; ({ const Value t119683[] = {to2_57685, q2_57682}; invoke(t119682, NM(581), SITE(79799), t119683, uint32_t(2)); }); }); Jmax(num(t119684), Jmin(num(get(self, NM(549), SITE(79800))), (-0.15))); }));
{
Value e_57741 = ({ const Value t119685 = self; ({ const Value t119686[] = {Value(({ double t119691 = ({ double t119690 = (({ Value t119689 = ({ const Value t119687[] = {q2_57682}; call(G.farOf_275, undefined, t119687, uint32_t(1)); }); (num(t119689) - num(({ const Value t119688[] = {T5_57681}; call(G.halfOf_1136, undefined, t119688, uint32_t(1)); }))); }) - 0.1); (t119690 - G.OURS_265); }); (t119691 / G.LANE_264); })), q2_57682}; invoke(t119685, NM(581), SITE(79801), t119686, uint32_t(2)); }); });
if ((less(x_57688, e_57741, 1) && less(x_57688, Value(0.3), 1))) {
(void)(x_57688 = e_57741);
}
}
if (!equal(({ const Value t119692 = self; ({ const Value t119693[] = {s2_57678, Value(Jmax(4.0, (num(v_57679) * 0.35)))}; invoke(t119692, NM(535), SITE(79802), t119693, uint32_t(2)); }); }), null)) {
(void)(x_57688 = Value((({ Value t119696 = get(T5_57681, NM(581), SITE(79805)); less(t119696, Value((num(get(q2_57682, NM(146), SITE(79806))) - 0.5)), 1); }) ? ({ Value t119694 = x_57688; Jmax(num(t119694), num(get(q2_57682, NM(146), SITE(79803)))); }) : ({ Value t119695 = x_57688; Jmin(num(t119695), Jmax(0.0, (num(get(q2_57682, NM(146), SITE(79804))) - 1.0))); }))));
}
{
Value r_57742 = ({ const Value t119697 = get(T5_57681, NM(15), SITE(79807)); ({ const Value t119698[] = {s2_57678, v_57679, ((((less(get(q2_57682, NM(146), SITE(79809)), Value(1.5), 0) && equal(get(self, NM(164), SITE(79810)), null)) && equal(get(self, NM(204), SITE(79811)), Value(0.0))) && !truthy(get(T5_57681, NM(1075), SITE(79812)))) ? get(T5_57681, NM(2843), SITE(79808)) : Value(0.0))}; invoke(t119697, NM(136), SITE(79813), t119698, uint32_t(3)); }); });
if (!equal(r_57742, null)) {
(void)(x_57688 = Value(({ Value t119701 = x_57688; Jmax(num(t119701), num(({ const Value t119699 = self; ({ const Value t119700[] = {r_57742, q2_57682}; invoke(t119699, NM(581), SITE(79814), t119700, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t119702 = x_57688; set(self, NM(2810), t119702, SITE(79815)); t119702; });
}
// S_ 31352
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value z_57928 = c[0]; Value q2_57929 = c[1]; 
return Value((less(z_57928, Value(({ double t120340 = G.OURS_265; (t120340 - (G.LANE_264 * 0.3)); })), 0) || less(z_57928, ({ Value t120343 = ({ const Value t120341[] = {q2_57929}; call(G.base_271, undefined, t120341, uint32_t(1)); }); add(t120343, Value(({ double t120342 = G.LANE_264; (t120342 * ((num(get(q2_57929, NM(265), SITE(80515))) - 1.0) + 0.3)); }))); }), 1)));
}
// ours 31472
Value w8749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57995 = c[0]; Value v_57996 = c[1]; Value on13_57997 = c[2]; 
Value T5_57998 = get(self, NM(562), SITE(80712));
(void)({ const bool t120517 = false; set(self, NM(1678), Value(t120517), SITE(80713)); t120517; });
if (truthy(get(self, NM(696), SITE(80714)))) {
{
Value c3_58001 = get(self, NM(696), SITE(80715)); Value e_58002 = ({ const Value t120518 = self; ({ const Value t120519[] = {c3_58001, Value(1.0)}; invoke(t120518, NM(1311), SITE(80716), t120519, uint32_t(2)); }); });
if (truthy(({ const bool t120524 = (!truthy(on13_57997) || !truthy(({ const Value t120520 = get(T5_57998, NM(204), SITE(80717)); ({ const Value t120521[] = {c3_58001}; invoke(t120520, NM(306), SITE(80718), t120521, uint32_t(1)); }); }))); t120524 ? Value(t120524) : ({ const Value t120522 = self; ({ const Value t120523[] = {T5_57998, e_58002, Value((2.5 + (num(get(e_58002, NM(188), SITE(80719))) * 0.4)))}; invoke(t120522, NM(2831), SITE(80720), t120523, uint32_t(3)); }); }); }))) {
(void)({ const Value t120525 = null; set(self, NM(696), t120525, SITE(80721)); t120525; });
} else {
if (truthy(({ const Value t120526 = self; ({ const Value t120527[] = {T5_57998, c3_58001}; invoke(t120526, NM(2049), SITE(80722), t120527, uint32_t(2)); }); }))) {
{
(void)({ const Value t120528 = null; set(self, NM(696), t120528, SITE(80723)); t120528; });
({ const Value t120529 = get(self, NM(1888), SITE(80724)); const Value t120531 = get(t120529, NM(2010), SITE(80725)); const double t120532 = (num(t120531) + 1.0); set(t120529, NM(2010), Value(t120532), SITE(80726)); t120532; });
}
} else {
return ({ const Value t120533 = self; ({ const Value t120534[] = {T5_57998, c3_58001}; invoke(t120533, NM(115), SITE(80727), t120534, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_57997) || less(v_57996, Value(0.5), 0))) {
return null;
}
Value c2_57999 = null; double d_58000 = 0.0;
for (Walk t120535(get(T5_57998, NM(204), SITE(80728))); t120535.next();) { Value o_58003 = t120535.now();
if (truthy(({ const Value t120542 = ({ const Value t120539 = ({ const Value t120538 = ({ const Value t120537 = ({ const Value t120536[] = {o_58003}; call(G.slow_1155, undefined, t120536, uint32_t(1)); }); !truthy(t120537) ? t120537 : Value(less(get(o_58003, NM(145), SITE(80729)), Value(0.0), 1)); }); !truthy(t120538) ? t120538 : Value(!truthy(get(o_58003, NM(553), SITE(80730)))); }); !truthy(t120539) ? t120539 : Value(less(get(o_58003, NM(78), SITE(80731)), s2_57995, 1)); }); !truthy(t120542) ? t120542 : Value(less(({ const Value t120540 = self; ({ const Value t120541[] = {o_58003}; invoke(t120540, NM(54), SITE(80732), t120541, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_58004 = ({ double t120544 = (num(get(o_58003, NM(78), SITE(80733))) - num(s2_57995)); (t120544 - (num(({ Value t120543 = get(o_58003, NM(59), SITE(80734)); add(t120543, get(T5_57998, NM(59), SITE(80735))); })) / 2.0)); });
if (((((g_58004 > (-0.5)) && (g_58004 < 90.0)) && ({ Value t120545 = add(v_57996, Value(6.0)); less(t120545, get(o_58003, NM(188), SITE(80736)), 1); })) && (!truthy(c2_57999) || (g_58004 < d_58000)))) {
{
(void)(c2_57999 = o_58003);
(void)(d_58000 = g_58004);
}
}
}
}
}
if (!truthy(c2_57999)) {
return null;
}
if (truthy(({ const bool t120549 = ({ double t120546 = d_58000; (t120546 < (9.0 + (Jmax(0.0, (num(v_57996) - num(get(c2_57999, NM(188), SITE(80737))))) * 4.5))); }); !t120549 ? Value(t120549) : ({ const Value t120547 = self; ({ const Value t120548[] = {T5_57998, c2_57999, Value(d_58000), Value(1.2), Value(Jmax(num(v_57996), (num(on13_57997) / 3.6)))}; invoke(t120547, NM(1635), SITE(80738), t120548, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t120550 = c2_57999; set(self, NM(696), t120550, SITE(80739)); t120550; });
({ const Value t120551 = get(self, NM(1888), SITE(80740)); const Value t120553 = get(t120551, NM(2861), SITE(80741)); const double t120554 = (num(t120553) + 1.0); set(t120551, NM(2861), Value(t120554), SITE(80742)); t120554; });
return ({ const Value t120555 = self; ({ const Value t120556[] = {T5_57998, c2_57999}; invoke(t120555, NM(115), SITE(80743), t120556, uint32_t(2)); }); });
}
}
(void)({ const bool t120557 = true; set(self, NM(1678), Value(t120557), SITE(80744)); t120557; });
return null;
}
// function 31560
Value w8756(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t120624 = self; invoke(t120624, NM(1305), SITE(80793), nullptr, uint32_t(0)); });
}
// up 33187
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value t_58651 = c[0]; 
return made(SHAPE(934), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t122715[] = {Value((num(t_58651) * 20.0))}; call(G.sin2_1192, undefined, t122715, uint32_t(1)); })))))});
}
// on 37399
Value w9043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_59084 = c[0]; Value side7_59085 = c[1]; 
double m3_59086 = ({ double t123423 = G.CELL5_1320; (t123423 / G.STEP3_1321); }); double n3_59087 = std::floor((num(i_59084) / m3_59086));
return ({ Value t123426 = ({ const Value t123424 = self; ({ const Value t123425[] = {Value(n3_59087), side7_59085}; invoke(t123424, NM(1639), SITE(83448), t123425, uint32_t(2)); }); }); element(t123426, (num(i_59084) - (n3_59087 * m3_59086))); });
}
// leads 37460
Value w9052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_59149 = c[0]; 
return ({ const Value t123570 = ({ const Value t123568 = G.TRACKS_1335; ({ const Value t123569[] = {name_59149}; invoke(t123568, NM(58), SITE(83555), t123569, uint32_t(1)); }); }); !truthy(t123570) ? t123570 : Value(!(equal(name_59149, TX(6933)) && !equal(get(get(get(self, NM(4), SITE(83556)), NM(79), SITE(83557)), NM(50), SITE(83558)), TX(62)))); });
}
// tarmac 37563
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value d_59226 = c[0]; 
return ({ const Value t123744[] = {d_59226, Value(({ double t123747 = G.SIDE4_1349; (t123747 * (1.0 - (0.54 * num(({ const Value t123745[] = {({ const Value t123746[] = {d_59226}; call(G.abs4_1340, undefined, t123746, uint32_t(1)); }), add(get(G.STOP_813, NM(534), SITE(83659)), Value(6.0)), add(get(G.STOP_813, NM(534), SITE(83660)), Value(40.0))}; call(G.ease_259, undefined, t123745, uint32_t(3)); }))))); }))}; call(G.edge_1354, undefined, t123744, uint32_t(2)); });
}
// function 38352
Value w9139(const Call& c) { (void)c;   const Value x02_59413 = c.fn->held_()[0]; const Value x12_59414 = c.fn->held_()[1];  Value y_59416 = c[0]; 
return listed({listed({x02_59413, y_59416}), listed({x12_59414, y_59416})});
}
// function 38492
Value w9153(const Call& c) { (void)c;   const Value B13_59481 = c.fn->held_()[0]; const Value x_59503 = c.fn->held_()[1]; const double w_59497 = num(c.fn->held_()[2]); const Value P15_59483 = c.fn->held_()[3]; const double t_59498 = num(c.fn->held_()[4]); const Value n3_59505 = c.fn->held_()[5];  Value c2_59514 = c[0]; Value e_59515 = c[1]; 
return ({ double t124645 = (num(e_59515) * 0.6); f9152(t124645, ((num(e_59515) * 0.6) + 0.6), 6.05, 7.25, c2_59514, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505); });
}
// function 42741
Value w9311(const Call& c) { (void)c;   const Value S37_60151 = c.fn->held_()[0];  Value g_60152 = c[0]; 
return ({ const Value t126989 = get(g_60152, NM(2905), SITE(86083)); !truthy(t126989) ? t126989 : Value(({ Value t126988 = get(g_60152, NM(78), SITE(86084)); less(t126988, get(get(S37_60151, NM(1071), SITE(86085)), NM(78), SITE(86086)), 1); })); });
}
// until 46260
static Sleeper g9466(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_60658 = c[0]; Value t129698 = c[1]; if (t129698.undef()) t129698 = Value(60.0); Value most2_60659 = t129698; 
Value t_60660 = Value(0.0);
while ((!truthy(call(f3_60658, undefined, nullptr, uint32_t(0))) && less(t_60660, most2_60659, 0))) {
(void)(t_60660 = ({ Value t129699 = t_60660; add(t129699, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 46428
Value w9494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60729 = c[0]; Value guests2_60730 = c[1]; Value t129951 = c[2]; if (t129951.undef()) t129951 = Value(object()); const Value t129952 = t129951; needObject(t129952); Value t129953 = get(t129952, NM(1306), SITE(88306)); if (t129953.undef()) t129953 = get(global(NM(14), SITE(88307)), NM(1306), SITE(88308)); Value random_60731 = t129953; 
(void)({ const Value t129954 = w_60729; set(self, NM(4), t129954, SITE(88309)); t129954; });
(void)({ const Value t129955 = guests2_60730; set(self, NM(1439), t129955, SITE(88310)); t129955; });
(void)({ const Value t129956 = random_60731; set(self, NM(1305), t129956, SITE(88311)); t129956; });
(void)({ const Value t129957 = Value(array()); set(self, NM(2930), t129957, SITE(88312)); t129957; });
(void)({ const Value t129958 = Value(array()); set(self, NM(12), t129958, SITE(88313)); t129958; });
(void)({ const Value t129959 = Value(array()); set(self, NM(581), t129959, SITE(88314)); t129959; });
(void)({ const Value t129960 = construct(global(NM(483), SITE(88315)), nullptr, uint32_t(0)); set(self, NM(2927), t129960, SITE(88316)); t129960; });
(void)({ const double t129961 = 0.0; set(self, NM(2915), Value(t129961), SITE(88317)); t129961; });
(void)({ const double t129962 = 0.0; set(self, NM(153), Value(t129962), SITE(88318)); t129962; });
(void)({ const Value t129963 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(348), t129963, SITE(88319)); t129963; });
(void)({ const Value t129964 = made(SHAPE(1534), {Value(18.0), TX(36)}); set(self, NM(577), t129964, SITE(88320)); t129964; });
(void)({ const Value t129965 = Value(function(w9495, "", 0, {self}, 2)); set(guests2_60730, NM(157), t129965, SITE(88321)); t129965; });
(void)({ const Value t129966 = Value(function(w9498, "", 4, {guests2_60730, self}, 2)); set(guests2_60730, NM(2307), t129966, SITE(88322)); t129966; });
(void)({ const Value t129967 = Value(object()); set(self, NM(1976), t129967, SITE(88323)); t129967; });
(void)({ const Value t129968 = null; set(self, NM(526), t129968, SITE(88324)); t129968; });
(void)({ const Value t129969 = null; set(self, NM(1993), t129969, SITE(88325)); t129969; });
return self;
}
// lane 46758
Value w9554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60916 = c[0]; 
Value M7_60917 = get(self, NM(2509), SITE(88934));
return (({ Value t130532 = ({ const Value t130531[] = {Value((num(x_60916) - num(get(M7_60917, NM(7), SITE(88938)))))}; call(G.abs7_1532, undefined, t130531, uint32_t(1)); }); less(t130532, Value((num(get(M7_60917, NM(59), SITE(88939))) / 2.0)), 0); }) ? get(M7_60917, NM(139), SITE(88935)) : Value((30.0 - ({ double t130530 = ({ double t130527 = (30.0 - num(get(M7_60917, NM(139), SITE(88936)))); (t130527 * num(({ const Value t130526[] = {x_60916, Value(14.1)}; call(G.lat_1353, undefined, t130526, uint32_t(2)); }))); }); (t130530 / num(({ const Value t130528[] = {Value(1.0), ({ const Value t130529[] = {get(M7_60917, NM(7), SITE(88937)), Value(14.1)}; call(G.lat_1353, undefined, t130529, uint32_t(2)); })}; call(G.max8_1531, undefined, t130528, uint32_t(2)); }))); }))));
}
// helicopter 47729
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61670 = c[0]; Value x_61671 = c[1]; Value y_61672 = c[2]; Value m3_61673 = c[3]; Value d_61674 = c[4]; Value o_61675 = c[5]; 
double k_61676 = Jmax(num(m3_61673), 0.8);
(void)({ const Value t132033 = c2_61670; invoke(t132033, NM(35), SITE(89929), nullptr, uint32_t(0)); });
(void)({ const Value t132034 = c2_61670; ({ const Value t132035[] = {x_61671, y_61672}; invoke(t132034, NM(201), SITE(89930), t132035, uint32_t(2)); }); });
(void)({ const Value t132036 = c2_61670; ({ const Value t132037[] = {Value((num(d_61674) * 0.07))}; invoke(t132036, NM(650), SITE(89931), t132037, uint32_t(1)); }); });
(void)({ const Value t132038 = c2_61670; ({ const Value t132039[] = {Value((num(d_61674) * k_61676)), Value(k_61676)}; invoke(t132038, NM(176), SITE(89932), t132039, uint32_t(2)); }); });
(void)({ const Value t132042 = ({ const Value t132040 = o_61675; ({ const Value t132041[] = {(less(get(o_61675, NM(1132), SITE(89933)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t132040, NM(194), SITE(89934), t132041, uint32_t(1)); }); }); set(c2_61670, NM(27), t132042, SITE(89935)); t132042; });
(void)({ const Value t132043 = get(o_61675, NM(269), SITE(89936)); set(c2_61670, NM(179), t132043, SITE(89937)); t132043; });
(void)({ const double t132044 = (0.7 / k_61676); set(c2_61670, NM(183), Value(t132044), SITE(89938)); t132044; });
(void)({ const Value t132045 = c2_61670; invoke(t132045, NM(180), SITE(89939), nullptr, uint32_t(0)); });
(void)({ const Value t132046 = c2_61670; ({ const Value t132047[] = {Value(2.9), Value(0.5)}; invoke(t132046, NM(187), SITE(89940), t132047, uint32_t(2)); }); });
(void)({ const Value t132048 = c2_61670; ({ const Value t132049[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t132048, NM(243), SITE(89941), t132049, uint32_t(4)); }); });
(void)({ const Value t132050 = c2_61670; ({ const Value t132051[] = {Value((-1.2)), Value((-1.1))}; invoke(t132050, NM(186), SITE(89942), t132051, uint32_t(2)); }); });
(void)({ const Value t132052 = c2_61670; ({ const Value t132053[] = {Value((-6.0)), Value((-0.6))}; invoke(t132052, NM(186), SITE(89943), t132053, uint32_t(2)); }); });
(void)({ const Value t132054 = c2_61670; ({ const Value t132055[] = {Value((-6.6)), Value((-1.8))}; invoke(t132054, NM(186), SITE(89944), t132055, uint32_t(2)); }); });
(void)({ const Value t132056 = c2_61670; ({ const Value t132057[] = {Value((-6.1)), Value((-1.8))}; invoke(t132056, NM(186), SITE(89945), t132057, uint32_t(2)); }); });
(void)({ const Value t132058 = c2_61670; ({ const Value t132059[] = {Value((-5.4)), Value((-0.2))}; invoke(t132058, NM(186), SITE(89946), t132059, uint32_t(2)); }); });
(void)({ const Value t132060 = c2_61670; ({ const Value t132061[] = {Value((-1.3)), Value(0.7)}; invoke(t132060, NM(186), SITE(89947), t132061, uint32_t(2)); }); });
(void)({ const Value t132062 = c2_61670; ({ const Value t132063[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t132062, NM(243), SITE(89948), t132063, uint32_t(4)); }); });
(void)({ const Value t132064 = c2_61670; invoke(t132064, NM(182), SITE(89949), nullptr, uint32_t(0)); });
(void)({ const Value t132065 = c2_61670; invoke(t132065, NM(184), SITE(89950), nullptr, uint32_t(0)); });
(void)({ const Value t132068 = ({ const Value t132066 = o_61675; ({ const Value t132067[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t132066, NM(194), SITE(89951), t132067, uint32_t(1)); }); }); set(c2_61670, NM(27), t132068, SITE(89952)); t132068; });
(void)({ const Value t132069 = c2_61670; invoke(t132069, NM(180), SITE(89953), nullptr, uint32_t(0)); });
(void)({ const Value t132070 = c2_61670; ({ const Value t132071[] = {Value(2.6), Value((-0.1))}; invoke(t132070, NM(187), SITE(89954), t132071, uint32_t(2)); }); });
(void)({ const Value t132072 = c2_61670; ({ const Value t132073[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t132072, NM(243), SITE(89955), t132073, uint32_t(4)); }); });
(void)({ const Value t132074 = c2_61670; ({ const Value t132075[] = {Value(0.5), Value((-0.98))}; invoke(t132074, NM(186), SITE(89956), t132075, uint32_t(2)); }); });
(void)({ const Value t132076 = c2_61670; ({ const Value t132077[] = {Value(0.5), Value((-0.1))}; invoke(t132076, NM(186), SITE(89957), t132077, uint32_t(2)); }); });
(void)({ const Value t132078 = c2_61670; invoke(t132078, NM(185), SITE(89958), nullptr, uint32_t(0)); });
(void)({ const Value t132079 = c2_61670; ({ const Value t132080[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t132079, NM(245), SITE(89959), t132080, uint32_t(4)); }); });
(void)({ const Value t132081 = c2_61670; invoke(t132081, NM(182), SITE(89960), nullptr, uint32_t(0)); });
(void)({ const Value t132082 = c2_61670; invoke(t132082, NM(180), SITE(89961), nullptr, uint32_t(0)); });
(void)({ const Value t132083 = c2_61670; ({ const Value t132084[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_1560)}; invoke(t132083, NM(196), SITE(89962), t132084, uint32_t(5)); }); });
(void)({ const Value t132085 = c2_61670; ({ const Value t132086[] = {Value((-1.6)), Value(1.6)}; invoke(t132085, NM(187), SITE(89963), t132086, uint32_t(2)); }); });
(void)({ const Value t132087 = c2_61670; ({ const Value t132088[] = {Value(2.2), Value(1.6)}; invoke(t132087, NM(186), SITE(89964), t132088, uint32_t(2)); }); });
(void)({ const Value t132089 = c2_61670; ({ const Value t132090[] = {Value((-0.6)), Value(0.9)}; invoke(t132089, NM(187), SITE(89965), t132090, uint32_t(2)); }); });
(void)({ const Value t132091 = c2_61670; ({ const Value t132092[] = {Value((-0.7)), Value(1.6)}; invoke(t132091, NM(186), SITE(89966), t132092, uint32_t(2)); }); });
(void)({ const Value t132093 = c2_61670; ({ const Value t132094[] = {Value(1.2), Value(0.9)}; invoke(t132093, NM(187), SITE(89967), t132094, uint32_t(2)); }); });
(void)({ const Value t132095 = c2_61670; ({ const Value t132096[] = {Value(1.3), Value(1.6)}; invoke(t132095, NM(186), SITE(89968), t132096, uint32_t(2)); }); });
(void)({ const Value t132097 = c2_61670; ({ const Value t132098[] = {Value(0.0), Value((-1.2))}; invoke(t132097, NM(187), SITE(89969), t132098, uint32_t(2)); }); });
(void)({ const Value t132099 = c2_61670; ({ const Value t132100[] = {Value(0.0), Value((-1.8))}; invoke(t132099, NM(186), SITE(89970), t132100, uint32_t(2)); }); });
(void)({ const Value t132101 = c2_61670; invoke(t132101, NM(184), SITE(89971), nullptr, uint32_t(0)); });
double w_61677 = (5.4 * std::cos((num(get(o_61675, NM(154), SITE(89972))) * 31.0)));
(void)({ const double t132102 = 0.35; set(c2_61670, NM(30), Value(t132102), SITE(89973)); t132102; });
(void)({ const Value t132103 = get(o_61675, NM(269), SITE(89974)); set(c2_61670, NM(27), t132103, SITE(89975)); t132103; });
(void)({ const Value t132104 = c2_61670; ({ const Value t132105[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t132104, NM(46), SITE(89976), t132105, uint32_t(4)); }); });
(void)({ const double t132106 = 1.0; set(c2_61670, NM(30), Value(t132106), SITE(89977)); t132106; });
(void)({ const Value t132107 = c2_61670; invoke(t132107, NM(180), SITE(89978), nullptr, uint32_t(0)); });
(void)({ const Value t132108 = c2_61670; ({ const Value t132109[] = {Value((-w_61677)), Value((-1.85))}; invoke(t132108, NM(187), SITE(89979), t132109, uint32_t(2)); }); });
(void)({ const Value t132110 = c2_61670; ({ const Value t132111[] = {Value(w_61677), Value((-1.85))}; invoke(t132110, NM(186), SITE(89980), t132111, uint32_t(2)); }); });
(void)({ const Value t132112 = c2_61670; invoke(t132112, NM(184), SITE(89981), nullptr, uint32_t(0)); });
(void)({ const Value t132113 = c2_61670; invoke(t132113, NM(40), SITE(89982), nullptr, uint32_t(0)); });
if (less(get(o_61675, NM(224), SITE(89983)), Value(0.1), 1)) {
(void)({ const Value t132114[] = {c2_61670, x_61671, y_61672, o_61675}; call(G.blink_1563, undefined, t132114, uint32_t(4)); });
}
return undefined;
}
// tint2 48526
Value w9690(const Call& c) { (void)c;     Value q2_61738 = c[0]; Value f3_61739 = c[1]; Value t132247 = c[2]; if (t132247.undef()) t132247 = Value(object()); Value o_61740 = t132247; 
Value n3_61741 = ({ const Value t132248 = get(o_61740, NM(341), SITE(90053)); !t132248.none() ? t132248 : Value(1.0); }); Value C6_61743 = ({ const Value t132249 = get(o_61740, NM(194), SITE(90054)); truthy(t132249) ? t132249 : get(q2_61738, NM(194), SITE(90055)); });
return made(SHAPE(1557), {f9691(get(C6_61743, NM(202), SITE(90056)), MISSING, f3_61739, n3_61741), f9691(get(C6_61743, NM(202), SITE(90057)), 0.74, f3_61739, n3_61741), f9691(get(C6_61743, NM(248), SITE(90058)), MISSING, f3_61739, n3_61741), f9691(get(C6_61743, NM(204), SITE(90059)), MISSING, f3_61739, n3_61741), f9691(get(C6_61743, NM(204), SITE(90060)), 0.74, f3_61739, n3_61741), f9691(get(C6_61743, NM(203), SITE(90061)), MISSING, f3_61739, n3_61741), f9691(({ const Value t132250 = get(q2_61738, NM(305), SITE(90062)); truthy(t132250) ? t132250 : get(C6_61743, NM(204), SITE(90063)); }), MISSING, f3_61739, n3_61741), f9691(({ const Value t132251 = get(q2_61738, NM(305), SITE(90064)); truthy(t132251) ? t132251 : get(C6_61743, NM(204), SITE(90065)); }), 0.74, f3_61739, n3_61741), get(o_61740, NM(49), SITE(90066))});
}
// soon2 48655
Value w9706(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_61818 = c.fn->held_()[0]; const Value v_61819 = c.fn->held_()[1]; const Value len2_61820 = c.fn->held_()[2]; const Value cars6_61821 = c.fn->held_()[3];  Value X_61830 = c[0]; Value own9_61831 = c[1]; 
Box* t_61832 = box(Value(99.0));

if (!equal(own9_61831, get(self, NM(511), SITE(90315)))) {
(void)f9707((({ double t132496 = ({ double t132495 = (num(X_61830) - num(s2_61818)); (t132495 * Jsign(num(({ const Value t132494 = v_61819; truthy(t132494) ? t132494 : Value(1.0); })))); }); (t132496 - (num(len2_61820) / 2.0)); }) - 1.2), Value(std::fabs(num(v_61819))), len2_61820, t_61832);
}
for (Walk t132497(cars6_61821); t132497.next();) { Value o_61838 = t132497.now();
if (((!truthy(get(o_61838, NM(553), SITE(90316))) && equal(Value((less(get(o_61838, NM(145), SITE(90317)), Value(0.0), 1) && less(({ const Value t132498 = get(o_61838, NM(54), SITE(90318)); truthy(t132498) ? t132498 : Value(0.0); }), Value((-0.5)), 1))), own9_61831)) && (std::fabs((num(get(o_61838, NM(78), SITE(90319))) - num(X_61830))) < 420.0))) {
(void)({ double t132501 = (({ double t132500 = ({ double t132499 = (num(X_61830) - num(get(o_61838, NM(78), SITE(90320)))); (t132499 * num(get(o_61838, NM(145), SITE(90321)))); }); (t132500 - (num(get(o_61838, NM(59), SITE(90322))) / 2.0)); }) - 1.2); Value t132502 = get(o_61838, NM(188), SITE(90323)); f9707(t132501, t132502, get(o_61838, NM(59), SITE(90324)), t_61832); });
}
}
return t_61832->v;
}
// pieces 48751
Value w9715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61878 = c[0]; 
Value out10_61879 = Value(array());
for (Walk t132536(({ const Value t132537 = get(self, NM(942), SITE(90373)); invoke(t132537, NM(1333), SITE(90374), nullptr, uint32_t(0)); })); t132536.next();) { Value g_61880 = t132536.now();
{
double X_61881 = ({ Value t132538 = get(g_61880, NM(78), SITE(90375)); (num(t132538) - G.SIGN2_1582); });
if ((std::fabs((X_61881 - num(get(K_61878, NM(78), SITE(90376))))) < 80.0)) {
(void)({ const Value t132539 = out10_61879; ({ const Value t132540[] = {listed({Value(36.9), Value(function(w9716, "", 0, {K_61878, Value(X_61881), g_61880}, 2))})}; invoke(t132539, NM(2), SITE(90377), t132540, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t132541 = get(g_61880, NM(78), SITE(90378)); (num(t132541) - num(get(K_61878, NM(78), SITE(90379)))); })) > 90.0)) {
continue;
}
const Value t132542 = g_61880; needObject(t132542); Value T5_61882 = get(t132542, NM(1130), SITE(90380));
for (Walk t132543(get(g_61880, NM(204), SITE(90381))); t132543.next();) { Value q2_61884 = t132543.now();
{
Value p_61885 = f1776(g_61880, q2_61884, K_61878);
if (truthy(p_61885)) {
(void)({ const Value t132544 = out10_61879; ({ const Value t132545[] = {listed({get(q2_61884, NM(139), SITE(90382)), Value(function(w9717, "", 0, {K_61878, p_61885, q2_61884}, 2))})}; invoke(t132544, NM(2), SITE(90383), t132545, uint32_t(1)); }); });
}
}
}
double up6_61883 = (truthy(get(g_61880, NM(1692), SITE(90387))) ? (1.0 - num(({ const Value t132546 = get(K_61878, NM(192), SITE(90384)); ({ const Value t132547[] = {({ const Value t132548[] = {Value(double(i32(num(get(g_61880, NM(78), SITE(90385)))) | i32(0.0))), Value(771.0)}; call(G.hash_260, undefined, t132548, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t132546, NM(132), SITE(90386), t132547, uint32_t(4)); }); }))) : 0.0);
if ((up6_61883 > 0.01)) {
{
Value m3_61886 = get(g_61880, NM(1692), SITE(90388));
(void)({ const Value t132549 = out10_61879; ({ const Value t132550[] = {listed({get(m3_61886, NM(139), SITE(90389)), Value(function(w9718, "", 0, {K_61878, Value(up6_61883), m3_61886}, 2))})}; invoke(t132549, NM(2), SITE(90390), t132550, uint32_t(1)); }); });
}
}
}
}
return out10_61879;
}
// FIRES 48969
Value w9735(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1781;
}
// loose 49551
Value w9896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62391 = c[0]; 
Value w_62392 = get(self, NM(4), SITE(90785)); Value k_62393 = ({ const Value t133478 = self; ({ const Value t133479[] = {s2_62391}; invoke(t133478, NM(122), SITE(90786), t133479, uint32_t(1)); }); }); Value R5_62394 = ({ const Value t133480 = w_62392; ({ const Value t133481[] = {s2_62391}; invoke(t133480, NM(433), SITE(90787), t133481, uint32_t(1)); }); }); Value g_62395 = (equal(Value(kindOf(get(R5_62394, NM(392), SITE(90791)))), TX(125)) ? ({ const Value t133482 = R5_62394; ({ const Value t133483[] = {Value(Jmod(num(get(w_62392, NM(377), SITE(90788))), 365.0))}; invoke(t133482, NM(392), SITE(90789), t133483, uint32_t(1)); }); }) : get(R5_62394, NM(392), SITE(90790))); Value S37_62396 = ({ const Value t133484[] = {get(w_62392, NM(79), SITE(90792)), R5_62394}; call(G.soilOf_288, undefined, t133484, uint32_t(2)); }); Value G17_62397 = (truthy(({ const Value t133485 = global(NM(175), SITE(90793)); ({ const Value t133486[] = {g_62395}; invoke(t133485, NM(1504), SITE(90794), t133486, uint32_t(1)); }); })) ? g_62395 : S37_62396); Value t_62398 = get(k_62393, NM(318), SITE(90795)); Value m3_62399 = ({ const Value t133487 = S37_62396; ({ const Value t133488[] = {Value(function(w9897, "", 2, {G17_62397}, 2))}; invoke(t133487, NM(16), SITE(90796), t133488, uint32_t(1)); }); }); double g3_62400 = (num(({ Value t133490 = ({ Value t133489 = element(m3_62399, 0.0); add(t133489, element(m3_62399, 1.0)); }); add(t133490, element(m3_62399, 2.0)); })) / 3.0);
return listed({({ const Value t133491 = t_62398; ({ const Value t133492[] = {Value(function(w9898, "", 2, {m3_62399, Value(g3_62400)}, 2))}; invoke(t133491, NM(16), SITE(90797), t133492, uint32_t(1)); }); }), ({ const Value t133493 = t_62398; ({ const Value t133494[] = {Value(function(w9899, "", 2, {S37_62396, G17_62397}, 2))}; invoke(t133493, NM(16), SITE(90798), t133494, uint32_t(1)); }); })});
}
// cu 49867
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62551 = c[0]; Value seed2_62552 = c[1]; Value r_62553 = c[2]; Value p_62554 = c[3]; 
Value l_62555 = Value(array()); Value look7_62556 = call(r_62553, undefined, nullptr, uint32_t(0)); double n3_62557 = (1.0 + double(i32(({ Value t133695 = call(r_62553, undefined, nullptr, uint32_t(0)); (num(t133695) * Jmax(2.4, (num(W9_62551) * 0.9))); })) | i32(0.0))); double foot8_62558 = 0.1;
if (truthy(({ Value t133697; t133697 = ({ const Value t133698 = p_62554; if (t133698.none()) goto L133696; get(t133698, NM(363), SITE(90853)); }); L133696: t133697; }))) {
{
double at15_62559 = (num(W9_62551) * 0.05);
while (({ double t133699 = at15_62559; (t133699 < (num(W9_62551) * 0.9)); })) {
{
double z_62560 = (0.16 / (1.0 - (num(call(r_62553, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_62561 = (z_62560 * num(({ const Value t133700[] = {Value(0.9), Value(1.5)}; call(r_62553, undefined, t133700, uint32_t(2)); }))); double x_62562 = (at15_62559 + wa_62561);
if (((x_62562 + wa_62561) > (num(W9_62551) * 0.96))) {
break;
}
(void)({ double t133704 = (z_62560 * num(({ const Value t133701[] = {Value(0.55), Value(0.95)}; call(r_62553, undefined, t133701, uint32_t(2)); }))); Value t133705 = ({ const Value t133702[] = {Value(1.6), Value(2.4)}; call(r_62553, undefined, t133702, uint32_t(2)); }); f1796(l_62555, r_62553, Value(x_62562), Value(foot8_62558), Value(t133704), wa_62561, t133705, ({ const Value t133703[] = {Value((-0.2)), Value(0.04)}; call(r_62553, undefined, t133703, uint32_t(2)); }), undefined); });
(void)({ const Value t133706[] = {l_62555, r_62553, Value((x_62562 - (wa_62561 * 1.1))), Value((x_62562 + (wa_62561 * 1.1))), Value(foot8_62558), Value((z_62560 * 0.22)), Value(5.0)}; call(G.bank2_1642, undefined, t133706, uint32_t(7)); });
(void)(at15_62559 = ((x_62562 + wa_62561) + (Jpow(num(({ const Value t133707[] = {Value(0.05), Value(1.0)}; call(r_62553, undefined, t133707, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_62555, made(SHAPE(1584), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_62558), Value(1.1)}), made(SHAPE(1586), {Value(foot8_62558), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_62563 = 0.0;
for (; (i_62563 < n3_62557); (i_62563 = (i_62563 + 1.0))) {
{
double u_62564 = (num(({ double t133710 = i_62563; add(Value(t133710), ({ const Value t133709[] = {Value(0.0), Value(1.0)}; call(r_62553, undefined, t133709, uint32_t(2)); })); })) / n3_62557); double k_62565 = ((i_62563 == double(i32(n3_62557) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t133711[] = {Value(0.22), Value(0.8)}; call(r_62553, undefined, t133711, uint32_t(2)); })), 1.3) + 0.1));
{
double at15_62566 = (num(W9_62551) * num(({ const Value t133712[] = {Value(0.18), Value(0.82), ((n3_62557 > 1.0) ? Value(u_62564) : ({ const Value t133713[] = {Value(0.42), Value(0.58)}; call(r_62553, undefined, t133713, uint32_t(2)); }))}; call(G.mix3_257, undefined, t133712, uint32_t(3)); }))); double t_62567 = (num(({ const Value t133714[] = {Value(0.34), Value(0.62)}; call(r_62553, undefined, t133714, uint32_t(2)); })) * k_62565); double wa_62568 = (({ double t133717 = ((num(W9_62551) * num(({ const Value t133715[] = {Value(0.2), Value(0.3)}; call(r_62553, undefined, t133715, uint32_t(2)); }))) / std::sqrt(n3_62557)); Jmin(t133717, num(({ const Value t133716[] = {Value(0.42), Value(0.62)}; call(r_62553, undefined, t133716, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_62565)));
(void)({ Value t133721 = ({ const Value t133718[] = {W9_62551, Value(at15_62566), Value(wa_62568)}; call(G.within3_1641, undefined, t133718, uint32_t(3)); }); Value t133722 = ({ const Value t133719[] = {Value(1.6), Value(2.4)}; call(r_62553, undefined, t133719, uint32_t(2)); }); f1796(l_62555, r_62553, t133721, Value(foot8_62558), Value(t_62567), wa_62568, t133722, ({ const Value t133720[] = {Value((-0.3)), Value(0.05)}; call(r_62553, undefined, t133720, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t133723[] = {l_62555, r_62553, Value((num(W9_62551) * num(({ const Value t133724[] = {Value(0.1), Value(0.2)}; call(r_62553, undefined, t133724, uint32_t(2)); })))), Value((num(W9_62551) * num(({ const Value t133725[] = {Value(0.8), Value(0.9)}; call(r_62553, undefined, t133725, uint32_t(2)); })))), Value(foot8_62558), ({ const Value t133726[] = {Value(0.12), Value(0.21)}; call(r_62553, undefined, t133726, uint32_t(2)); }), Value((std::ceil((num(W9_62551) * 7.0)) + 2.0))}; call(G.bank2_1642, undefined, t133723, uint32_t(7)); });
if (less(look7_62556, Value(0.5), 0)) {
{ double i_62569 = 0.0;
for (; (i_62569 < 3.0); (i_62569 = (i_62569 + 1.0))) {
(void)({ const Value t133728 = l_62555; ({ const Value t133729[] = {listed({Value((num(W9_62551) * num(({ const Value t133730[] = {Value(0.06), Value(0.94)}; call(r_62553, undefined, t133730, uint32_t(2)); })))), add(Value(foot8_62558), ({ const Value t133731[] = {Value(0.02), Value(0.12)}; call(r_62553, undefined, t133731, uint32_t(2)); })), Value(0.0), ({ const Value t133732[] = {Value(0.02), Value(0.045)}; call(r_62553, undefined, t133732, uint32_t(2)); })})}; invoke(t133728, NM(2), SITE(90854), t133729, uint32_t(1)); }); });
} }
}
return listed({l_62555, made(SHAPE(1584), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_62558), Value(1.35)}), made(SHAPE(1586), {Value(foot8_62558), Value(0.6), Value((0.6 + (0.5 * num(look7_62556)))), Value(0.5), Value(0.5)})});
}
// u 51989
Value f10046(double n3_63425, double a2_63426, double b_63427, Value h4_63401) { Globals& G = *now_; 
return ({ const Value t135713[] = {Value(a2_63426), Value(b_63427), ({ const Value t135714[] = {Value(n3_63425)}; call(h4_63401, undefined, t135714, uint32_t(1)); })}; call(G.mix3_257, undefined, t135713, uint32_t(3)); });
}
// gritted 52062
Value w10053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_63464 = get(self, NM(150), SITE(92317)); Value s2_63465 = get(self, NM(78), SITE(92318));
return (truthy(({ const Value t135813 = ({ const Value t135810 = get(self, NM(305), SITE(92321)); truthy(t135810) ? t135810 : Value(!truthy(({ Value t135808; t135808 = ({ const Value t135809 = w_63464; if (t135809.none()) goto L135807; get(t135809, NM(42), SITE(92322)); }); L135807: t135808; }))); }); truthy(t135813) ? t135813 : Value(!truthy(({ const Value t135811 = global(NM(597), SITE(92323)); ({ const Value t135812[] = {s2_63465}; invoke(t135811, NM(1258), SITE(92324), t135812, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t135801[] = {Value((std::fabs(({ Value t135806 = ({ const Value t135802 = w_63464; ({ const Value t135803[] = {add(s2_63465, Value(20.0))}; invoke(t135802, NM(42), SITE(92319), t135803, uint32_t(1)); }); }); (num(t135806) - num(({ const Value t135804 = w_63464; ({ const Value t135805[] = {Value((num(s2_63465) - 20.0))}; invoke(t135804, NM(42), SITE(92320), t135805, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_259, undefined, t135801, uint32_t(3)); }));
}
// hung 55160
Value w10329(const Call& c) { (void)c;     Value p_65224 = c[0]; Value t139984 = c[1]; if (t139984.undef()) t139984 = Value(object()); Value s2_65225 = t139984; 
(void)({ const Value t139985 = p_65224; ({ const Value t139986[] = {Value(0.5), Value(0.1), Value(function(w10330, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t139985, NM(458), SITE(95478), t139986, uint32_t(6)); }); });
if (truthy(get(s2_65225, NM(2314), SITE(95479)))) {
(void)({ const Value t139987 = p_65224; ({ const Value t139988[] = {TX(7296), Value(0.0), TX(4467), Value(0.014)}; invoke(t139987, NM(248), SITE(95480), t139988, uint32_t(4)); }); });
}
(void)({ const Value t139989 = p_65224; ({ const Value t139990[] = {Value(0.0), Value(0.0), Value(function(w10331, "", 1, {s2_65225}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t139989, NM(458), SITE(95481), t139990, uint32_t(6)); }); });
return undefined;
}
// mesh 55369
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value p_65352 = c[0]; Value x_65353 = c[1]; Value push_65354 = c[2]; Value near13_65355 = c[3]; 
double y12_65356 = 2.0;
for (Walk t140251((truthy(near13_65355) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t140251.next();) { Value q2_65359 = t140251.now();
{
Value l_65360 = Value(array());
{ double y_65361 = 0.0;
for (; (y_65361 <= (y12_65356 + 0.01)); (void)(y_65361 = (y_65361 + 0.1))) {
(void)({ const Value t140253 = l_65360; ({ const Value t140254[] = {listed({({ Value t140255 = f10370(y_65361, x_65353, push_65354, y12_65356, near13_65355); add(t140255, Value((num(q2_65359) * (1.0 - (0.25 * num(push_65354)))))); }), Value(y_65361)})}; invoke(t140253, NM(2), SITE(95640), t140254, uint32_t(1)); }); });
} }
(void)({ const Value t140256 = p_65352; ({ const Value t140257[] = {l_65360, TX(7378), Value(0.04)}; invoke(t140256, NM(204), SITE(95641), t140257, uint32_t(3)); }); });
(void)({ const Value t140258 = p_65352; ({ const Value t140259[] = {l_65360, TX(1805), Value(0.026)}; invoke(t140258, NM(204), SITE(95642), t140259, uint32_t(3)); }); });
}
}
{ double y_65362 = 0.12;
for (; (y_65362 < y12_65356); (void)(y_65362 = (y_65362 + 0.22))) {
(void)({ const Value t140261 = p_65352; ({ const Value t140262[] = {listed({listed({f10370(y_65362, x_65353, push_65354, y12_65356, near13_65355), Value(y_65362)}), listed({({ Value t140264 = f10370(y_65362, x_65353, push_65354, y12_65356, near13_65355); add(t140264, Value(({ double t140263 = (truthy(near13_65355) ? 0.52 : 0.4); (t140263 * (1.0 - (0.25 * num(push_65354)))); }))); }), Value((y_65362 + 0.02))})}), TX(1806), Value(0.02)}; invoke(t140261, NM(204), SITE(95643), t140262, uint32_t(3)); }); });
} }
if (truthy(near13_65355)) {
{
(void)({ const Value t140265 = p_65352; ({ const Value t140266[] = {add(x_65353, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1820), G.INK5_1829, Value(0.02)}; invoke(t140265, NM(158), SITE(95644), t140266, uint32_t(7)); }); });
{ double y_65363 = 0.2;
for (; (y_65363 < 2.1); (void)(y_65363 = (y_65363 + 0.4))) {
(void)({ const Value t140268 = p_65352; ({ const Value t140269[] = {add(x_65353, Value(0.56)), Value(y_65363), Value(0.1), Value(0.16), TX(1796), Value(0.0)}; invoke(t140268, NM(158), SITE(95645), t140269, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 58164
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66250 = c[0]; 
return ({ const Value t141952[] = {s2_66250, Value((0.29 + (0.09 * num(({ const Value t141953[] = {s2_66250, Value(9.0)}; call(G.hash_260, undefined, t141953, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1983, undefined, t141952, uint32_t(3)); });
}
// function 58189
Value w10535(const Call& c) { (void)c;   const Value w_66261 = c.fn->held_()[0];  Value a3_66268 = c[0]; Value b_66269 = c[1]; 
return ({ const Value t142044 = get(w_66261, NM(1430), SITE(96772)); ({ const Value t142045[] = {a3_66268, b_66269}; invoke(t142044, NM(2803), SITE(96773), t142045, uint32_t(2)); }); });
}
// kit2 62972
Value w10553(const Call& c) { (void)c;     Value K_66380 = c[0]; Value T5_66381 = c[1]; Value o_66382 = c[2]; 
return ({ const Value t142247 = global(NM(51), SITE(96888)); ({ const Value t142248[] = {f139(K_66380, T5_66381, o_66382), made(SHAPE(449), {K_66380})}; invoke(t142247, NM(454), SITE(96889), t142248, uint32_t(2)); }); });
}
// watercastle 63180
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_66505 = c[0]; Value i_66506 = c[1]; Value T5_66507 = c[2]; 
Value R5_66508 = ({ const Value t142618[] = {K_66505}; call(G.river3_2033, undefined, t142618, uint32_t(1)); });
if (!truthy(R5_66508)) {
return undefined;
}
Value B13_66509 = ({ const Value t142619[] = {get(K_66505, NM(150), SITE(97084)), get(i_66506, NM(78), SITE(97085))}; call(G.far2_543, undefined, t142619, uint32_t(2)); }); Value z_66510 = ({ const Value t142620[] = {Value((150.0 + (230.0 * num(({ const Value t142621 = T5_66507; ({ const Value t142622[] = {Value(6.0)}; invoke(t142621, NM(158), SITE(97086), t142622, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B13_66509) - 60.0)))}; call(G.clamp4_256, undefined, t142620, uint32_t(3)); });
if ((less(B13_66509, Value(200.0), 0) || ({ Value t142625 = ({ const Value t142623 = get(K_66505, NM(79), SITE(97087)); ({ const Value t142624[] = {get(i_66506, NM(78), SITE(97088)), z_66510}; invoke(t142623, NM(54), SITE(97089), t142624, uint32_t(2)); }); }); less(t142625, Value((num(get(R5_66508, NM(449), SITE(97090))) - 0.6)), 1); }))) {
return undefined;
}
double m3_66511 = ({ Value t142626 = get(K_66505, NM(202), SITE(97091)); (num(t142626) / num(add(z_66510, get(K_66505, NM(314), SITE(97092))))); }); Value P15_66512 = ({ Value t142634 = ({ Obj* t142627 = object(4); copyInto(t142627, T5_66507); t142627->put(NM(114), ({ const Value t142628 = K_66505; ({ const Value t142629[] = {get(i_66506, NM(78), SITE(97093)), z_66510}; invoke(t142628, NM(323), SITE(97094), t142629, uint32_t(2)); }); })); t142627->put(NM(8), ({ const Value t142630 = K_66505; ({ const Value t142631[] = {get(R5_66508, NM(449), SITE(97095)), z_66510}; invoke(t142630, NM(324), SITE(97096), t142631, uint32_t(2)); }); })); t142627->put(NM(265), Value(m3_66511)); Value{t142627}; }); f139(K_66505, t142634, made(SHAPE(231), {Value((less(({ const Value t142632 = T5_66507; ({ const Value t142633[] = {Value(1.0)}; invoke(t142632, NM(158), SITE(97097), t142633, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_66513 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_66514 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t142635 = P15_66512; ({ const Value t142636[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2036}; invoke(t142635, NM(275), SITE(97098), t142636, uint32_t(2)); }); });
(void)({ const Value t142637 = P15_66512; ({ const Value t142638[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_66513}; invoke(t142637, NM(113), SITE(97099), t142638, uint32_t(5)); }); });
(void)({ const Value t142639 = P15_66512; ({ const Value t142640[] = {listed({({ const Value t142641 = global(NM(175), SITE(97100)); ({ const Value t142642[] = {made(SHAPE(12), {Value(67.0)}), Value(function(w10568, "", 2, {}, 2))}; invoke(t142641, NM(131), SITE(97101), t142642, uint32_t(2)); }); })}), s2_66513, Value(Jmax(1.0, (0.7 * m3_66511)))}; invoke(t142639, NM(276), SITE(97102), t142640, uint32_t(3)); }); });
(void)({ const Value t142643 = P15_66512; ({ const Value t142644[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_66506, NM(137), SITE(97103)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142643, NM(284), SITE(97104), t142644, uint32_t(10)); }); });
(void)({ const Value t142645 = P15_66512; ({ const Value t142646[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_66506, NM(137), SITE(97105)), Value(5.0)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142645, NM(284), SITE(97106), t142646, uint32_t(10)); }); });
(void)({ const Value t142647 = P15_66512; ({ const Value t142648[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_66506, NM(137), SITE(97107)), Value(6.0)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142647, NM(284), SITE(97108), t142648, uint32_t(10)); }); });
for (Walk t142649(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t142649.next();) { const Value t142650 = listOf(t142649.now()); Value a2_66517 = element(t142650, 0.0); Value w_66518 = element(t142650, 1.0); Value h4_66519 = element(t142650, 2.0);
{
(void)({ const Value t142651 = P15_66512; ({ const Value t142652[] = {a2_66517, Value(1.0), w_66518, h4_66519, s2_66513}; invoke(t142651, NM(285), SITE(97109), t142652, uint32_t(5)); }); });
(void)({ const Value t142653 = P15_66512; ({ const Value t142654[] = {listed({listed({Value((num(a2_66517) - 1.0)), add(h4_66519, Value(1.0))}), listed({add(a2_66517, Value((num(w_66518) / 2.0))), add(h4_66519, Value(9.0))}), listed({add(add(a2_66517, w_66518), Value(1.0)), add(h4_66519, Value(1.0))})}), ({ const Value t142655 = P15_66512; ({ const Value t142656[] = {tile_66514}; invoke(t142655, NM(279), SITE(97110), t142656, uint32_t(1)); }); })}; invoke(t142653, NM(275), SITE(97111), t142654, uint32_t(2)); }); });
}
}
(void)({ const Value t142657 = P15_66512; ({ const Value t142658[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_66513}; invoke(t142657, NM(113), SITE(97112), t142658, uint32_t(5)); }); });
(void)({ const Value t142659 = P15_66512; ({ const Value t142660[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t142661 = P15_66512; ({ const Value t142662[] = {tile_66514}; invoke(t142661, NM(279), SITE(97113), t142662, uint32_t(1)); }); })}; invoke(t142659, NM(275), SITE(97114), t142660, uint32_t(2)); }); });
(void)({ const Value t142663 = P15_66512; ({ const Value t142664[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_66513, tile_66514, Value(2.0), Value(0.6)}; invoke(t142663, NM(96), SITE(97115), t142664, uint32_t(9)); }); });
(void)({ const Value t142665 = P15_66512; ({ const Value t142666[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_66513, tile_66514, Value(1.0), Value(0.6)}; invoke(t142665, NM(96), SITE(97116), t142666, uint32_t(9)); }); });
for (Walk t142667(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t142667.next();) { const Value t142668 = listOf(t142667.now()); Value a2_66520 = element(t142668, 0.0); Value b_66521 = element(t142668, 1.0);
(void)({ const Value t142669 = P15_66512; ({ const Value t142670[] = {a2_66520, b_66521, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_66506, NM(137), SITE(97117)), a2_66520), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t142669, NM(284), SITE(97118), t142670, uint32_t(10)); }); });
}
(void)({ const Value t142671 = P15_66512; ({ const Value t142672[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_66506, NM(137), SITE(97119)), Value(2.0))}; invoke(t142671, NM(284), SITE(97120), t142672, uint32_t(9)); }); });
(void)({ const Value t142673 = P15_66512; ({ const Value t142674[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_66511)))}; invoke(t142673, NM(276), SITE(97121), t142674, uint32_t(3)); }); });
(void)({ const Value t142675 = P15_66512; ({ const Value t142676[] = {({ const Value t142677 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t142678[] = {Value(function(w10569, "", 1, {}, 2))}; invoke(t142677, NM(16), SITE(97122), t142678, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_66511)))}; invoke(t142675, NM(276), SITE(97123), t142676, uint32_t(3)); }); });
(void)({ const Value t142679 = P15_66512; ({ const Value t142680[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t142679, NM(275), SITE(97124), t142680, uint32_t(2)); }); });
(void)({ const Value t142681 = P15_66512; ({ const Value t142682[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t142681, NM(282), SITE(97125), t142682, uint32_t(3)); }); });
(void)({ const Value t142683 = P15_66512; ({ const Value t142684[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_66512, NM(269), SITE(97126)), Value(0.9)}; invoke(t142683, NM(276), SITE(97127), t142684, uint32_t(3)); }); });
(void)({ const Value t142685 = P15_66512; ({ const Value t142686[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t142685, NM(275), SITE(97128), t142686, uint32_t(3)); }); });
(void)({ const Value t142687[] = {K_66505, P15_66512, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_471, undefined, t142687, uint32_t(5)); });
return undefined;
}
// way3 63604
Value f10601(double e_66797, double v_66798, Value o_66799, Value M7_66785) { Globals& G = *now_; 
Value a2_66800 = element(M7_66785, e_66797); Value b_66801 = element(M7_66785, (e_66797 + 1.0)); double k_66802 = (1.0 - v_66798);
return listed({Value(({ double t143528 = ({ double t143524 = (num(get(a2_66800, NM(7), SITE(97652))) * k_66802); (t143524 + (num(get(b_66801, NM(7), SITE(97653))) * v_66798)); }); (t143528 + (num(o_66799) * num(({ const Value t143525[] = {Value(({ Value t143526 = get(a2_66800, NM(4), SITE(97654)); (num(t143526) * num(get(a2_66800, NM(265), SITE(97655)))); })), Value(({ Value t143527 = get(b_66801, NM(4), SITE(97656)); (num(t143527) * num(get(b_66801, NM(265), SITE(97657)))); })), Value(v_66798)}; call(G.mix3_257, undefined, t143525, uint32_t(3)); })))); })), ({ Value t143535 = ({ const Value t143529[] = {Value(({ Value t143531 = get(a2_66800, NM(8), SITE(97658)); (num(t143531) - ({ Value t143530 = get(a2_66800, NM(203), SITE(97659)); (num(t143530) * num(get(a2_66800, NM(265), SITE(97660)))); })); })), Value(({ Value t143533 = get(b_66801, NM(8), SITE(97661)); (num(t143533) - ({ Value t143532 = get(b_66801, NM(203), SITE(97662)); (num(t143532) * num(get(b_66801, NM(265), SITE(97663)))); })); })), Value(v_66798)}; call(G.mix3_257, undefined, t143529, uint32_t(3)); }); add(t143535, Value(((((4.0 * v_66798) * k_66802) * 2.2) * num(({ const Value t143534[] = {get(a2_66800, NM(265), SITE(97664)), get(b_66801, NM(265), SITE(97665)), Value(v_66798)}; call(G.mix3_257, undefined, t143534, uint32_t(3)); }))))); })});
}
// share 64259
Value w10688(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67212 = c.fn->held_()[0]; const Value sd_67221 = c.fn->held_()[1]; const Value n3_67213 = c.fn->held_()[2];  Value X_67225 = c[0]; Value zz_67226 = c[1]; 
Value o_67227 = ({ const Value t144605 = get(K_67212, NM(150), SITE(98308)); ({ const Value t144606[] = {X_67225, Value(function(w10689, "", 1, {}, 2))}; invoke(t144605, NM(329), SITE(98309), t144606, uint32_t(2)); }); });
return Value((less(o_67227, Value(0.5), 0) ? 0.0 : ({ double t144614 = ({ Value t144609 = ({ const Value t144607[] = {sd_67221, X_67225, zz_67226}; call(G.crag_2089, undefined, t144607, uint32_t(3)); }); (num(t144609) * num(({ const Value t144608[] = {o_67227, Value(0.5), Value(0.95)}; call(G.ease_259, undefined, t144608, uint32_t(3)); }))); }); (t144614 * num(({ const Value t144610[] = {({ const Value t144611[] = {({ const Value t144612[] = {sd_67221, add(Value(700.0), n3_67213), X_67225, zz_67226}; call(G.jags_2088, undefined, t144612, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t144611, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t144613[] = {o_67227, Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t144613, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t144610, uint32_t(3)); }))); })));
}
// species 64731
Value w10734(const Call& c) { (void)c;     Value r_67391 = c[0]; 
return (less(r_67391, Value(0.16), 0) ? listed({TX(1858), Value(4.0), Value(9.0)}) : (less(r_67391, Value(0.4), 0) ? listed({TX(7510), Value(0.8), Value(1.8)}) : listed({TX(124), Value(0.7), Value(3.4)})));
}
// species 64775
Value w10737(const Call& c) { (void)c;     Value r_67394 = c[0]; Value d_67395 = c[1]; Value H6_67396 = c[2]; 
return (less(H6_67396, Value(1650.0), 1) ? (less(r_67394, Value(0.2), 0) ? listed({TX(1858), Value(6.0), Value(13.0)}) : (less(r_67394, Value(0.4), 0) ? listed({TX(7510), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(3.2)}))) : (less(r_67394, Value(0.5), 0) ? listed({TX(119), Value(10.0), Value(22.0)}) : (less(r_67394, Value(0.7), 0) ? listed({TX(1858), Value(10.0), Value(20.0)}) : listed({TX(124), Value(0.8), Value(3.0)}))));
}
// function 64776
Value w10741(const Call& c) { (void)c;     Value e_67400 = c[0]; 
return Value(less(get(get(e_67400, NM(151), SITE(98474)), NM(42), SITE(98475)), Value(1700.0), 0));
}
// iceposts 65109
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value K_67590 = c[0]; Value q2_67591 = c[1]; Value T5_67592 = c[2]; 
Value P15_67593 = f139(K_67590, T5_67592, undefined);
(void)({ const Value t145198 = listed({listed({TX(7532), Value((-8.0))}), listed({TX(7533), Value(0.0)}), listed({TX(7534), Value(8.0)})}); ({ const Value t145199[] = {Value(function(w10780, "", 1, {P15_67593}, 2))}; invoke(t145198, NM(21), SITE(98707), t145199, uint32_t(1)); }); });
if (truthy(({ const Value t145200[] = {K_67590}; call(G.out4_2129, undefined, t145200, uint32_t(1)); }))) {
{
(void)({ const Value t145201[] = {K_67590, q2_67591, Value(2.0), made(SHAPE(235), {Value((-1.0)), TX(81)})}; call(G.one3_2132, undefined, t145201, uint32_t(4)); });
(void)({ const Value t145202[] = {K_67590, q2_67591, Value(3.0), made(SHAPE(235), {Value((-1.0)), TX(950)}), Value(1.0)}; call(G.one3_2132, undefined, t145202, uint32_t(5)); });
}
}
return undefined;
}
// function 67031
Value w10952(const Call& c) { (void)c;     Value a2_68470 = c[0]; 
return listed({listed({a2_68470, Value(0.0)}), listed({add(a2_68470, Value(0.1)), Value(0.34)}), listed({add(a2_68470, Value(0.3)), Value(0.4)})});
}
// mailboxes 67100
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value K_68518 = c[0]; Value q2_68519 = c[1]; Value T5_68520 = c[2]; 
Value P15_68521 = ({ const Value t147794[] = {K_68518, q2_68519, T5_68520}; call(G.straight_2202, undefined, t147794, uint32_t(3)); }); double n3_68522 = (3.0 + double(i32((num(({ const Value t147795 = T5_68520; ({ const Value t147796[] = {Value(1.0)}; invoke(t147795, NM(158), SITE(100324), t147796, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t147797[] = {K_68518, P15_68521, Value(0.2), Value(0.95)}; call(G.post_2208, undefined, t147797, uint32_t(4)); });
(void)({ const Value t147798[] = {K_68518, P15_68521, Value(((n3_68522 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2208, undefined, t147798, uint32_t(4)); });
(void)({ const Value t147799 = P15_68521; ({ const Value t147800[] = {Value((-0.1)), Value(0.92), Value(((n3_68522 * 0.62) + 0.1)), Value(0.09), ({ const Value t147801 = T5_68520; ({ const Value t147802[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t147801, NM(182), SITE(100325), t147802, uint32_t(1)); }); })}; invoke(t147799, NM(113), SITE(100326), t147800, uint32_t(5)); }); });
{ double j_68523 = 0.0;
for (; (j_68523 < n3_68522); (j_68523 = (j_68523 + 1.0))) {
{
double a2_68524 = (j_68523 * 0.62);
(void)({ const Value t147804 = P15_68521; ({ const Value t147805[] = {listed({listed({Value(a2_68524), Value(1.02)}), listed({Value(a2_68524), Value(1.26)}), listed({Value((a2_68524 + 0.08)), Value(1.36)}), listed({Value((a2_68524 + 0.36)), Value(1.36)}), listed({Value((a2_68524 + 0.46)), Value(1.26)}), listed({Value((a2_68524 + 0.46)), Value(1.02)})}), ({ const Value t147806 = T5_68520; ({ const Value t147807[] = {({ Value t147810 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t147810, double(i32((num(({ const Value t147808 = T5_68520; ({ const Value t147809[] = {Value((5.0 + j_68523))}; invoke(t147808, NM(158), SITE(100327), t147809, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t147806, NM(182), SITE(100328), t147807, uint32_t(1)); }); })}; invoke(t147804, NM(275), SITE(100329), t147805, uint32_t(2)); }); });
if (less(({ const Value t147811 = T5_68520; ({ const Value t147812[] = {Value((20.0 + j_68523))}; invoke(t147811, NM(158), SITE(100330), t147812, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147813 = P15_68521; ({ const Value t147814[] = {listed({listed({listed({Value((a2_68524 + 0.4)), Value(1.2)}), listed({Value((a2_68524 + 0.4)), Value(1.5)}), listed({Value((a2_68524 + 0.28)), Value(1.5)})})}), ({ const Value t147815 = T5_68520; ({ const Value t147816[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t147815, NM(182), SITE(100331), t147816, uint32_t(1)); }); }), Value(1.6)}; invoke(t147813, NM(276), SITE(100332), t147814, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 67544
Value w11004(const Call& c) { Globals& G = *now_; (void)c;   const Value near__68740 = c.fn->held_()[0]; const Value far_2_68741 = c.fn->held_()[1]; const Value w_68742 = c.fn->held_()[2];  Value X_68743 = c[0]; Value z_68744 = c[1]; Value base10_68745 = c[2]; Value k_68746 = c[3]; Value sd_68747 = c[4]; 
Value top3_68748 = (less(z_68744, Value(9000.0), 0) ? near__68740 : (less(z_68744, Value(20000.0), 0) ? far_2_68741 : Value((num(far_2_68741) * 1.6)))); double u_68749 = ({ double t148415 = (num(w_68742) * 0.34); (t148415 + (num(z_68744) * 0.06)); }); double a2_68750 = (1.0 - std::fabs(num(({ const Value t148416[] = {sd_68747, add(k_68746, Value(100.0)), Value((num(X_68743) / u_68749))}; call(G.noise_261, undefined, t148416, uint32_t(3)); })))); double b_68751 = (1.0 - std::fabs(num(({ const Value t148417[] = {sd_68747, add(k_68746, Value(120.0)), Value((num(X_68743) / (u_68749 * 0.36)))}; call(G.noise_261, undefined, t148417, uint32_t(3)); })))); double d_68752 = (1.0 - std::fabs(num(({ const Value t148418[] = {sd_68747, add(k_68746, Value(140.0)), Value((num(X_68743) / (u_68749 * 0.13)))}; call(G.noise_261, undefined, t148418, uint32_t(3)); })))); Value on13_68753 = ({ const Value t148419[] = {({ const Value t148420[] = {sd_68747, add(k_68746, Value(160.0)), Value((num(X_68743) / (num(w_68742) * 1.4)))}; call(G.noise_261, undefined, t148420, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_259, undefined, t148419, uint32_t(3)); });
return add(base10_68745, Value(((num(top3_68748) * num(on13_68753)) * (((0.16 + (0.58 * Jpow(a2_68750, 3.0))) + (((0.3 * b_68751) * b_68751) * a2_68750)) + ((0.13 * d_68752) * b_68751)))));
}
// aspen 67650
Value w11030(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148538[] = {Value(6.0), G.aspen_2236}; call(G.set5_2232, undefined, t148538, uint32_t(2)); });
}
// function 69702
Value w11162(const Call& c) { (void)c;   const Value c2_69401 = c.fn->held_()[0]; const Value P15_69400 = c.fn->held_()[1];  Value p_69407 = c[0]; 
return ({ const Value t149568 = c2_69401; ({ const Value t149569[] = {({ const Value t149570 = P15_69400; ({ const Value t149571[] = {element(p_69407, 0.0)}; invoke(t149570, NM(114), SITE(101335), t149571, uint32_t(1)); }); }), ({ const Value t149572 = P15_69400; ({ const Value t149573[] = {element(p_69407, 1.0)}; invoke(t149572, NM(271), SITE(101336), t149573, uint32_t(1)); }); })}; invoke(t149568, NM(186), SITE(101337), t149569, uint32_t(2)); }); });
}
// chair 70883
Value w11270(const Call& c) { (void)c;     Value K_70092 = c[0]; Value X_70093 = c[1]; Value z_70094 = c[2]; Value d_70095 = c[3]; Value t151609 = c[4]; if (t151609.undef()) t151609 = Value(0.0); Value i_70096 = t151609; 
const Value t151610 = K_70092; needObject(t151610); Value c2_70097 = get(t151610, NM(160), SITE(102565)); double m3_70098 = ({ Value t151611 = get(K_70092, NM(202), SITE(102566)); (num(t151611) / num(add(z_70094, get(K_70092, NM(314), SITE(102567))))); }); Value x_70099 = ({ const Value t151612 = K_70092; ({ const Value t151613[] = {X_70093, z_70094}; invoke(t151612, NM(323), SITE(102568), t151613, uint32_t(2)); }); }); Value y_70100 = (less(z_70094, Value(52.0), 0) ? ({ const Value t151614 = K_70092; ({ const Value t151615[] = {({ const Value t151616 = get(K_70092, NM(150), SITE(102569)); ({ const Value t151617[] = {X_70093}; invoke(t151616, NM(42), SITE(102570), t151617, uint32_t(1)); }); }), z_70094}; invoke(t151614, NM(324), SITE(102571), t151615, uint32_t(2)); }); }) : add(({ const Value t151618 = K_70092; ({ const Value t151619[] = {({ const Value t151620 = get(K_70092, NM(79), SITE(102572)); ({ const Value t151621[] = {X_70093, z_70094}; invoke(t151620, NM(54), SITE(102573), t151621, uint32_t(2)); }); }), z_70094}; invoke(t151618, NM(324), SITE(102574), t151619, uint32_t(2)); }); }), Value(1.0))); Value q2_70101 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_70096))) & i32(3.0)));
(void)({ const Value t151622 = c2_70097; invoke(t151622, NM(35), SITE(102575), nullptr, uint32_t(0)); });
(void)({ const Value t151623 = TX(91); set(c2_70097, NM(178), t151623, SITE(102576)); t151623; });
(void)({ Value t151624 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f11271(t151624, Jmax(0.7, (0.035 * m3_70098)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_70097, x_70099, d_70095, m3_70098, y_70100, K_70092); });
(void)({ Value t151625 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f11271(t151625, Jmax(0.7, (0.035 * m3_70098)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_70097, x_70099, d_70095, m3_70098, y_70100, K_70092); });
(void)f11271(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_70098)), q2_70101, c2_70097, x_70099, d_70095, m3_70098, y_70100, K_70092);
(void)({ const Value t151626 = c2_70097; invoke(t151626, NM(40), SITE(102577), nullptr, uint32_t(0)); });
return undefined;
}
// creek 70925
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_70144 = c[0]; Value P15_70145 = c[1]; Value a2_70146 = c[2]; Value b_70147 = c[3]; Value s2_70148 = c[4]; 
double n3_70149 = 16.0; Value up6_70150 = Value(array()); Value low9_70151 = Value(array());
{ double e_70152 = 0.0;
for (; (e_70152 <= n3_70149); (e_70152 = (e_70152 + 1.0))) {
{
double u_70153 = (e_70152 / n3_70149); Value x_70154 = add(a2_70146, Value(((num(b_70147) - num(a2_70146)) * u_70153))); double w_70155 = (0.17 * Jpow(std::sin((M_PI * u_70153)), 0.5));
(void)({ const Value t151705 = up6_70150; ({ const Value t151706[] = {listed({x_70154, Value((0.05 + (w_70155 * (0.7 + (0.6 * num(({ const Value t151707[] = {s2_70148, Value(e_70152), Value(1.0)}; call(G.hash_260, undefined, t151707, uint32_t(3)); })))))))})}; invoke(t151705, NM(2), SITE(102656), t151706, uint32_t(1)); }); });
(void)({ const Value t151708 = low9_70151; ({ const Value t151709[] = {listed({x_70154, Value((0.02 - (w_70155 * (0.7 + (0.6 * num(({ const Value t151710[] = {s2_70148, Value(e_70152), Value(2.0)}; call(G.hash_260, undefined, t151710, uint32_t(3)); })))))))})}; invoke(t151708, NM(2), SITE(102657), t151709, uint32_t(1)); }); });
}
} }
(void)({ const Value t151711 = P15_70145; ({ const Value t151712[] = {({ Arr* t151713 = array(2); spread(t151713, up6_70150); spread(t151713, ({ const Value t151714 = low9_70151; invoke(t151714, NM(222), SITE(102658), nullptr, uint32_t(0)); })); Value{t151713}; }), ({ const Value t151715 = K_70144; ({ const Value t151716[] = {({ const Value t151717 = K_70144; ({ const Value t151718[] = {get(get(K_70144, NM(192), SITE(102659)), NM(303), SITE(102660)), get(get(K_70144, NM(192), SITE(102661)), NM(79), SITE(102662)), Value(0.4)}; invoke(t151717, NM(264), SITE(102663), t151718, uint32_t(3)); }); })}; invoke(t151715, NM(263), SITE(102664), t151716, uint32_t(1)); }); }), Value(false)}; invoke(t151711, NM(275), SITE(102665), t151712, uint32_t(3)); }); });
(void)({ const Value t151719 = P15_70145; ({ const Value t151720[] = {listed({listed({listed({add(a2_70146, Value(((num(b_70147) - num(a2_70146)) * 0.2))), Value(0.06)}), listed({add(a2_70146, Value(((num(b_70147) - num(a2_70146)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_70146, Value(((num(b_70147) - num(a2_70146)) * 0.55))), Value((-0.03))}), listed({add(a2_70146, Value(((num(b_70147) - num(a2_70146)) * 0.8))), Value(0.0)})})}), ({ const Value t151721 = K_70144; ({ const Value t151722[] = {({ const Value t151723 = K_70144; ({ const Value t151724[] = {get(get(K_70144, NM(192), SITE(102666)), NM(303), SITE(102667)), G.WHITE2_459, Value((0.4 * num(get(get(K_70144, NM(192), SITE(102668)), NM(293), SITE(102669)))))}; invoke(t151723, NM(264), SITE(102670), t151724, uint32_t(3)); }); }), Value(0.7)}; invoke(t151721, NM(263), SITE(102671), t151722, uint32_t(2)); }); }), Value(0.8)}; invoke(t151719, NM(276), SITE(102672), t151720, uint32_t(3)); }); });
{ double e_70156 = 0.0;
for (; (e_70156 < 7.0); (e_70156 = (e_70156 + 1.0))) {
{
Value x_70157 = add(a2_70146, Value(({ double t151727 = (num(b_70147) - num(a2_70146)); (t151727 * (0.06 + (0.88 * num(({ const Value t151726[] = {s2_70148, Value(e_70156), Value(3.0)}; call(G.hash_260, undefined, t151726, uint32_t(3)); }))))); }))); double y_70158 = (truthy(double(i32(e_70156) & i32(1.0))) ? 0.12 : (-0.16)); double k_70159 = (0.14 + (0.16 * num(({ const Value t151728[] = {s2_70148, Value(e_70156), Value(4.0)}; call(G.hash_260, undefined, t151728, uint32_t(3)); }))));
(void)({ const Value t151729 = P15_70145; ({ const Value t151730[] = {listed({listed({Value((num(x_70157) - k_70159)), Value(y_70158)}), listed({Value((num(x_70157) - (k_70159 * 0.6))), Value((y_70158 + (k_70159 * 0.8)))}), listed({add(x_70157, Value((k_70159 * 0.5))), Value((y_70158 + (k_70159 * 0.7)))}), listed({add(x_70157, Value(k_70159)), Value(y_70158)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t151729, NM(275), SITE(102673), t151730, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 71936
Value w11401(const Call& c) { (void)c;   const double w_70803 = num(c.fn->held_()[0]);  Value e_70804 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_70803 + (num(e_70804) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_70803 + (num(e_70804) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_70803 + (num(e_70804) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_70803 + (num(e_70804) * 1.05))))))})});
}
// day8 72136
Value w11423(const Call& c) { (void)c;     Value K_70921 = c[0]; 
return Value((less(get(get(K_70921, NM(192), SITE(103840)), NM(378), SITE(103841)), Value((-3.0)), 1) && less(get(get(K_70921, NM(151), SITE(103842)), NM(134), SITE(103843)), Value(0.3), 0)));
}
// function 72615
Value w11467(const Call& c) { (void)c;     Value __71243 = c[0]; Value e_71244 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_71244) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_71244) * 1.8))), Value(1.05)})});
}
// function 73385
Value w11503(const Call& c) { (void)c;     Value k_71403 = c[0]; 
return listed({k_71403, listed({listed({TX(8051), TX(8052), TX(8053), TX(8054), TX(8055), TX(8056), TX(8057), TX(8058), TX(8059), TX(8060), TX(8061), TX(8062), TX(8063), TX(8064), TX(8065), TX(8066), TX(8067), TX(8068), TX(8069), TX(8070), TX(8071), TX(8072), TX(8073), TX(8074)}), listed({TX(8075), TX(8076), TX(8077), TX(8078), TX(8079), TX(8080), TX(8081), TX(8082), TX(8083), TX(8084), TX(8085), TX(8061), TX(8086), TX(8087)})})});
}
// h4 73477
Value f11514(double n4_71454, Value s2_71447) { Globals& G = *now_; 
return ({ const Value t154887[] = {s2_71447, Value(n4_71454)}; call(G.hash_260, undefined, t154887, uint32_t(2)); });
}
// panes3 73851
Value w11577(const Call& c) { (void)c;     Value a2_71696 = c[0]; Value b_71697 = c[1]; Value n3_71698 = c[2]; Value y02_71699 = c[3]; Value y12_71700 = c[4]; Value t155204 = c[5]; if (t155204.undef()) t155204 = Value(0.08); Value gap3_71701 = t155204; 
Value t_71702 = TX(2);
double w_71703 = (({ double t155205 = (num(b_71697) - num(a2_71696)); (t155205 - (num(gap3_71701) * (num(n3_71698) - 1.0))); }) / num(n3_71698));
{ double i_71704 = 0.0;
for (; less(Value(i_71704), n3_71698, 0); (i_71704 = (i_71704 + 1.0))) {
{
Value x_71705 = add(a2_71696, Value(({ double t155207 = i_71704; (t155207 * num(add(Value(w_71703), gap3_71701))); })));
(void)(t_71702 = ({ Value t155212 = t_71702; add(t155212, glue({TX(260), ({ const Value t155208 = x_71705; ({ const Value t155209[] = {Value(2.0)}; invoke(t155208, NM(195), SITE(104704), t155209, uint32_t(1)); }); }), TX(231), y02_71699, TX(1709), y12_71700, TX(1970), ({ const Value t155210 = add(x_71705, Value(w_71703)); ({ const Value t155211[] = {Value(2.0)}; invoke(t155210, NM(195), SITE(104705), t155211, uint32_t(1)); }); }), TX(1709), y02_71699, TX(3766)})); }));
}
} }
return t_71702;
}
// nguni 74261
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value K_72043 = c[0]; Value q2_72044 = c[1]; Value T5_72045 = c[2]; 
(void)({ Value t155893 = ({ const Value t155892[] = {T5_72045, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2437, undefined, t155892, uint32_t(4)); }); f2758(K_72043, q2_72044, T5_72045, TX(1488), t155893, 22.0, made(SHAPE(1776), {Value(function(w11654, "each", 2, {}, 2))})); });
if (less(({ const Value t155894 = T5_72045; ({ const Value t155895[] = {Value(5.0)}; invoke(t155894, NM(158), SITE(105120), t155895, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t155896[] = {K_72043, ({ const Value t155897[] = {K_72043, get(q2_72044, NM(141), SITE(105121)), Value((-0.6))}; call(G.day10_2419, undefined, t155897, uint32_t(3)); }), Value(function(w11655, "", 0, {K_72043, q2_72044}, 2))}; call(G.show_2421, undefined, t155896, uint32_t(3)); });
}
return undefined;
}
// function 74674
Value w11703(const Call& c) { (void)c;   const double w_72317 = num(c.fn->held_()[0]); const double h4_72316 = num(c.fn->held_()[1]);  Value a2_72332 = c[0]; 
return listed({listed({Value((num(a2_72332) * w_72317)), Value(0.3)}), listed({Value(((num(a2_72332) * w_72317) * 1.05)), Value((h4_72316 * 0.25))}), listed({Value(((num(a2_72332) * w_72317) * 0.9)), Value((h4_72316 * 0.54))})});
}
// function 74774
Value w11718(const Call& c) { (void)c;     Value a2_72391 = c[0]; 
return listed({listed({Value((num(a2_72391) * 0.6)), Value(8.0)}), listed({Value((num(a2_72391) * 1.15)), Value(3.2)})});
}
// function 75864
Value w11808(const Call& c) { (void)c;   const Value X_72886 = c.fn->held_()[0]; const Value z_72887 = c.fn->held_()[1]; const Value n3_72885 = c.fn->held_()[2]; const Value o_72888 = c.fn->held_()[3];  Value K2_72889 = c[0]; 
return f11803(K2_72889, X_72886, z_72887, Value(function(w11809, "", 0, {K2_72889, n3_72885, X_72886, z_72887, o_72888}, 2)));
}
// function 76124
Value w11840(const Call& c) { (void)c;   const Value P15_72982 = c.fn->held_()[0]; const Value K_72984 = c.fn->held_()[1]; const Value S37_72981 = c.fn->held_()[2]; const Value cane2_72985 = c.fn->held_()[3]; const Value mat5_72983 = c.fn->held_()[4];   
{ double e_72986 = 0.0;
for (; (e_72986 < 3.0); (e_72986 = (e_72986 + 1.0))) {
{
double x_72987 = ((-1.6) + (e_72986 * 1.35));
(void)({ const Value t158821 = P15_72982; ({ const Value t158822[] = {listed({listed({Value((x_72987 - 0.56)), Value(0.0)}), listed({Value((x_72987 - 0.54)), Value(0.4)}), listed({Value((x_72987 - 0.3)), Value(0.68)}), listed({Value((x_72987 + 0.3)), Value(0.68)}), listed({Value((x_72987 + 0.54)), Value(0.4)}), listed({Value((x_72987 + 0.56)), Value(0.0)})}), ({ const Value t158823 = K_72984; ({ const Value t158824[] = {({ const Value t158825 = get(K_72984, NM(192), SITE(107046)); ({ const Value t158826[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t158825, NM(297), SITE(107047), t158826, uint32_t(1)); }); }), Value(0.35)}; invoke(t158823, NM(263), SITE(107048), t158824, uint32_t(2)); }); })}; invoke(t158821, NM(275), SITE(107049), t158822, uint32_t(2)); }); });
(void)({ const Value t158827 = K_72984; ({ const Value t158828[] = {TX(1360), Value((num(add(get(S37_72981, NM(114), SITE(107050)), Value(x_72987))) - 0.14)), get(S37_72981, NM(139), SITE(107051)), made(SHAPE(1805), {Value((truthy(double(i32(e_72986) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t158829 = (num(get(K_72984, NM(154), SITE(107052))) * 1.6); (t158829 + (e_72986 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t158831 = listed({TX(8113), TX(56), TX(8106)}); element(t158831, Jmod(num(({ double t158830 = e_72986; add(Value(t158830), get(S37_72981, NM(141), SITE(107053))); })), 3.0)); })})}; invoke(t158827, NM(1087), SITE(107054), t158828, uint32_t(4)); }); });
(void)({ const Value t158832 = P15_72982; ({ const Value t158833[] = {({ const Value t158836 = ({ const Value t158834 = global(NM(175), SITE(107055)); ({ const Value t158835[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11841, "", 2, {Value(x_72987)}, 2))}; invoke(t158834, NM(131), SITE(107056), t158835, uint32_t(2)); }); }); ({ const Value t158837[] = {listed({listed({listed({Value((x_72987 - 0.56)), Value(0.3)}), listed({Value((x_72987 + 0.56)), Value(0.3)})}), listed({listed({Value((x_72987 - 0.3)), Value(0.68)}), listed({Value((x_72987 + 0.3)), Value(0.68)})})})}; invoke(t158836, NM(413), SITE(107057), t158837, uint32_t(1)); }); }), cane2_72985, Value(1.0)}; invoke(t158832, NM(276), SITE(107058), t158833, uint32_t(3)); }); });
}
} }
{ double e_72990 = 0.0;
for (; (e_72990 < 2.0); (e_72990 = (e_72990 + 1.0))) {
{
double t_72991 = ({ double t158839 = (num(get(K_72984, NM(154), SITE(107059))) * 0.3); (t158839 + (e_72990 * 2.0)); });
(void)({ const Value t158840 = K_72984; ({ const Value t158841[] = {TX(1360), add(({ Value t158842 = add(get(S37_72981, NM(114), SITE(107060)), Value(2.1)); add(t158842, Value((e_72990 * 0.8))); }), Value((0.4 * std::sin(t_72991)))), Value((num(get(S37_72981, NM(139), SITE(107061))) - 0.8)), made(SHAPE(1805), {Value(((std::cos(t_72991) > 0.0) ? 1.0 : (-1.0))), Value((t_72991 * 6.0)), Value(((std::sin(({ double t158843 = (num(get(K_72984, NM(154), SITE(107062))) * 1.9); (t158843 + e_72990); })) > 0.1) ? 1.0 : 0.0)), ({ Value t158844 = listed({TX(8168), TX(746)}); element(t158844, e_72990); })})}; invoke(t158840, NM(1087), SITE(107063), t158841, uint32_t(4)); }); });
}
} }
(void)({ const Value t158845 = P15_72982; ({ const Value t158846[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t158847[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_72983, undefined, t158847, uint32_t(1)); })}; invoke(t158845, NM(275), SITE(107064), t158846, uint32_t(2)); }); });
return undefined;
}
// dayOf 76517
Value w11889(const Call& c) { (void)c;     Value K_73137 = c[0]; 
return Value(Jmod(num(({ Value t159366 = get(get(K_73137, NM(150), SITE(107378)), NM(377), SITE(107379)); add(t159366, Value((num(get(get(K_73137, NM(152), SITE(107380)), NM(153), SITE(107381))) / 24.0))); })), 365.0));
}
// Y 76520
double f11893(Value b_73151, Value y_73143, Value m3_73144) { 
return (num(y_73143) - (num(b_73151) * num(m3_73144)));
}
Value w11893(const Call& c) { (void)c; const Value y_73143 = c.fn->held_()[0]; const Value m3_73144 = c.fn->held_()[1]; return Value(f11893(c[0], y_73143, m3_73144)); }
// lines 76541
Value w11895(const Call& c) { (void)c;   const Value c2_73147 = c.fn->held_()[0]; const Value X_73148 = c.fn->held_()[1]; const Value Y_73149 = c.fn->held_()[2]; const Value ink2_73145 = c.fn->held_()[3]; const Value x_73142 = c.fn->held_()[4]; const Value m3_73144 = c.fn->held_()[5]; const Value dir_73146 = c.fn->held_()[6]; const Value y_73143 = c.fn->held_()[7];  Value l_73156 = c[0]; Value col_73157 = c[1]; Value w_73158 = c[2]; 
(void)({ const Value t159392 = c2_73147; invoke(t159392, NM(180), SITE(107399), nullptr, uint32_t(0)); });
for (Walk t159393(l_73156); t159393.next();) { Value q2_73160 = t159393.now();
{ double i_73161 = 0.0;
for (; ({ double t159395 = i_73161; less(Value(t159395), lengthOf(q2_73160, SITE(107400)), 0); }); (i_73161 = (i_73161 + 1.0))) {
(void)({ const Value t159396 = c2_73147; const Value t159397 = element(t159396, (truthy(i_73161) ? TX(116) : TX(117))); ({ const Value t159398[] = {f11892(element(element(q2_73160, i_73161), 0.0), x_73142, m3_73144, dir_73146), Value(f11893(element(element(q2_73160, i_73161), 1.0), y_73143, m3_73144))}; call(t159397, t159396, t159398, uint32_t(2)); }); });
} }
}
(void)({ const Value t159400 = ({ const Value t159399 = col_73157; truthy(t159399) ? t159399 : ink2_73145; }); set(c2_73147, NM(179), t159400, SITE(107401)); t159400; });
Value o_73159 = get(c2_73147, NM(183), SITE(107402));
(void)({ const Value t159402 = ({ const Value t159401 = w_73158; truthy(t159401) ? t159401 : o_73159; }); set(c2_73147, NM(183), t159402, SITE(107403)); t159402; });
(void)({ const Value t159403 = c2_73147; invoke(t159403, NM(184), SITE(107404), nullptr, uint32_t(0)); });
(void)({ const Value t159404 = o_73159; set(c2_73147, NM(183), t159404, SITE(107405)); t159404; });
return undefined;
}
// palm 76866
Value w11935(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159822[] = {Value(8.0), ({ const Value t159823[] = {G.palm4_2529}; call(G.mid3_2542, undefined, t159823, uint32_t(1)); })}; call(G.set7_2521, undefined, t159822, uint32_t(2)); });
}
// areca 76866
Value w11936(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159824[] = {Value(4.0), ({ const Value t159825[] = {G.areca_2530}; call(G.mid3_2542, undefined, t159825, uint32_t(1)); })}; call(G.set7_2521, undefined, t159824, uint32_t(2)); });
}
// taro 76866
Value w11942(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159836[] = {Value(5.0), G.taro_2536}; call(G.set7_2521, undefined, t159836, uint32_t(2)); });
}
// shrinerock 78036
Value w12001(const Call& c) { Globals& G = *now_; (void)c;     Value K_73882 = c[0]; Value i_73883 = c[1]; Value T5_73884 = c[2]; 
Value P15_73885 = ({ const Value t161204[] = {K_73882, get(T5_73884, NM(114), SITE(108469)), add(get(T5_73884, NM(8), SITE(108470)), Value(2.0)), get(T5_73884, NM(265), SITE(108471)), get(T5_73884, NM(49), SITE(108472))}; call(G.pen5_2513, undefined, t161204, uint32_t(5)); }); const Value t161205 = T5_73884; needObject(t161205); Value r_73886 = get(t161205, NM(158), SITE(108473)); const Value t161206 = K_73882; needObject(t161206); Value c2_73887 = get(t161206, NM(160), SITE(108474));
(void)({ const double t161207 = 0.9; set(c2_73887, NM(183), Value(t161207), SITE(108475)); t161207; });
(void)({ const Value t161208 = P15_73885; ({ const Value t161209[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t161210 = T5_73884; ({ const Value t161211[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t161210, NM(270), SITE(108476), t161211, uint32_t(1)); }); })}; invoke(t161208, NM(275), SITE(108477), t161209, uint32_t(2)); }); });
(void)({ const Value t161212 = P15_73885; ({ const Value t161213[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t161214 = K_73882; ({ const Value t161215[] = {G.BLACK11_2505, Value(0.3)}; invoke(t161214, NM(263), SITE(108478), t161215, uint32_t(2)); }); }), Value(0.9)}; invoke(t161212, NM(276), SITE(108479), t161213, uint32_t(3)); }); });
Value Q6_73888 = ({ const Value t161216[] = {K_73882, ({ const Value t161217 = P15_73885; ({ const Value t161218[] = {Value((-1.0))}; invoke(t161217, NM(114), SITE(108480), t161218, uint32_t(1)); }); }), ({ const Value t161219 = P15_73885; ({ const Value t161220[] = {Value(5.2)}; invoke(t161219, NM(271), SITE(108481), t161220, uint32_t(1)); }); }), get(T5_73884, NM(265), SITE(108482)), get(T5_73884, NM(49), SITE(108483))}; call(G.pen5_2513, undefined, t161216, uint32_t(5)); });
(void)({ const Value t161221 = Q6_73888; ({ const Value t161222[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t161223 = T5_73884; ({ const Value t161224[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t161223, NM(270), SITE(108484), t161224, uint32_t(1)); }); })}; invoke(t161221, NM(113), SITE(108485), t161222, uint32_t(5)); }); });
(void)({ const Value t161225 = Q6_73888; ({ const Value t161226[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t161227[] = {K_73882, Value(0.05), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t161227, uint32_t(3)); })}; invoke(t161225, NM(113), SITE(108486), t161226, uint32_t(5)); }); });
(void)({ const Value t161228 = Q6_73888; ({ const Value t161229[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t161230 = T5_73884; ({ const Value t161231[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t161230, NM(270), SITE(108487), t161231, uint32_t(1)); }); })}; invoke(t161228, NM(513), SITE(108488), t161229, uint32_t(2)); }); });
(void)({ const Value t161232[] = {K_73882, Q6_73888, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2508, NM(24), SITE(108489)), Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t161232, uint32_t(6)); });
(void)({ const Value t161233 = Q6_73888; ({ const Value t161234[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T5_73884, NM(49), SITE(108490)), Value(0.8)}; invoke(t161233, NM(276), SITE(108491), t161234, uint32_t(3)); }); });
for (Walk t161235(listed({Value((-2.9)), Value(2.9)})); t161235.next();) { Value d_73889 = t161235.now();
(void)({ const Value t161236 = Q6_73888; ({ const Value t161237[] = {d_73889, Value(1.6), Value(0.24), ({ const Value t161238 = T5_73884; ({ const Value t161239[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t161238, NM(270), SITE(108492), t161239, uint32_t(1)); }); })}; invoke(t161236, NM(262), SITE(108493), t161237, uint32_t(4)); }); });
}
{ double e_73890 = 0.0;
for (; (e_73890 < 4.0); (e_73890 = (e_73890 + 1.0))) {
{
Value u_73891 = ({ Value t161241 = get(K_73882, NM(154), SITE(108494)); f61(t161241, 0.16, e_73890, Value(4.0), undefined); });
(void)({ Value t161250 = ({ const Value t161242 = Q6_73888; ({ const Value t161243[] = {Value((0.6 + (std::sin(({ double t161244 = (num(u_73891) * 7.0); (t161244 + e_73890); })) * 0.4)))}; invoke(t161242, NM(114), SITE(108495), t161243, uint32_t(1)); }); }); Value t161251 = ({ const Value t161245 = Q6_73888; ({ const Value t161246[] = {Value((0.8 + (num(u_73891) * 5.0)))}; invoke(t161245, NM(271), SITE(108496), t161246, uint32_t(1)); }); }); double t161252 = ({ double t161247 = (0.12 + (num(u_73891) * 0.6)); (t161247 * num(get(T5_73884, NM(265), SITE(108497)))); }); Value t161253 = ({ const Value t161248 = K_73882; ({ const Value t161249[] = {get(get(K_73882, NM(192), SITE(108498)), NM(303), SITE(108499)), G.WHITE13_2503, Value(0.3)}; invoke(t161248, NM(264), SITE(108500), t161249, uint32_t(3)); }); }); double t161254 = (0.38 * (1.0 - num(u_73891))); f69(c2_73887, t161250, t161251, t161252, t161253, Value(t161254), Value(e_73890)); });
}
} }
(void)({ const Value t161255 = P15_73885; ({ const Value t161256[] = {({ const Value t161257[] = {get(i_73883, NM(137), SITE(108501)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t161257, uint32_t(7)); }), ({ const Value t161258 = T5_73884; ({ const Value t161259[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t161258, NM(270), SITE(108502), t161259, uint32_t(1)); }); })}; invoke(t161255, NM(275), SITE(108503), t161256, uint32_t(2)); }); });
(void)({ const Value t161260 = P15_73885; ({ const Value t161261[] = {({ const Value t161262[] = {add(get(i_73883, NM(137), SITE(108504)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t161262, uint32_t(7)); }), ({ const Value t161263 = T5_73884; ({ const Value t161264[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t161263, NM(270), SITE(108505), t161264, uint32_t(1)); }); })}; invoke(t161260, NM(275), SITE(108506), t161261, uint32_t(2)); }); });
(void)({ r_73886; undefined; });
return undefined;
}
// petrol 78319
Value w12024(const Call& c) { Globals& G = *now_; (void)c;     Value K_74087 = c[0]; Value q2_74088 = c[1]; Value T5_74089 = c[2]; 
const Value t161871 = T5_74089; needObject(t161871); Value m3_74090 = get(t161871, NM(265), SITE(108893)); Value r_74091 = get(t161871, NM(158), SITE(108894)); Value P15_74092 = ({ const Value t161872[] = {K_74087, get(T5_74089, NM(7), SITE(108895)), get(T5_74089, NM(8), SITE(108896)), m3_74090, get(T5_74089, NM(269), SITE(108897))}; call(G.pen5_2513, undefined, t161872, uint32_t(5)); }); Value f3_74093 = get(T5_74089, NM(182), SITE(108898));
(void)({ const Value t161873 = T5_74089; ({ const Value t161874[] = {get(T5_74089, NM(7), SITE(108899)), get(T5_74089, NM(8), SITE(108900)), Value(1.0)}; invoke(t161873, NM(341), SITE(108901), t161874, uint32_t(3)); }); });
(void)({ const double t161875 = 0.9; set(get(K_74087, NM(160), SITE(108902)), NM(183), Value(t161875), SITE(108903)); t161875; });
(void)({ const Value t161876 = P15_74092; ({ const Value t161877[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t161878[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_74093, undefined, t161878, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_74090))))}; invoke(t161876, NM(276), SITE(108904), t161877, uint32_t(3)); }); });
{ double e_74095 = 0.0;
for (; (e_74095 < 8.0); (e_74095 = (e_74095 + 1.0))) {
{
double a2_74096 = ((-0.86) + (Jmod(e_74095, 4.0) * 0.4)); double b_74097 = ((e_74095 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t161880 = P15_74092; ({ const Value t161881[] = {Value(a2_74096), Value(b_74097), Value(0.22), Value(0.3), ({ const Value t161882[] = {(truthy(Jmod(e_74095, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_74093, undefined, t161882, uint32_t(1)); })}; invoke(t161880, NM(113), SITE(108905), t161881, uint32_t(5)); }); });
(void)({ const Value t161883 = P15_74092; ({ const Value t161884[] = {Value((a2_74096 + 0.07)), Value((b_74097 + 0.3)), Value(0.08), Value(0.12), ({ const Value t161885[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_74093, undefined, t161885, uint32_t(1)); }), Value(false)}; invoke(t161883, NM(113), SITE(108906), t161884, uint32_t(6)); }); });
}
} }
(void)({ const Value t161886 = P15_74092; ({ const Value t161887[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t161888[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_74093, undefined, t161888, uint32_t(1)); })}; invoke(t161886, NM(113), SITE(108907), t161887, uint32_t(5)); }); });
(void)({ const Value t161889 = P15_74092; ({ const Value t161890[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t161889, NM(276), SITE(108908), t161890, uint32_t(1)); }); });
Value oil3_74094 = ({ const Value t161892 = ({ const Value t161891[] = {get(K_74087, NM(150), SITE(108909)), get(q2_74088, NM(78), SITE(108910)), TX(3873)}; call(G.wordAt_343, undefined, t161891, uint32_t(3)); }); truthy(t161892) ? t161892 : TX(8187); });
(void)({ const Value t161893 = P15_74092; ({ const Value t161894[] = {oil3_74094, Value(1.75), Value(0.74), ({ const Value t161895[] = {oil3_74094, Value(1.2), Value(0.38)}; call(G.fitOf_352, undefined, t161895, uint32_t(3)); }), ({ const Value t161896 = K_74087; ({ const Value t161897[] = {({ const Value t161898 = get(K_74087, NM(192), SITE(108911)); ({ const Value t161899[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t161898, NM(297), SITE(108912), t161899, uint32_t(1)); }); })}; invoke(t161896, NM(263), SITE(108913), t161897, uint32_t(1)); }); })}; invoke(t161893, NM(39), SITE(108914), t161894, uint32_t(5)); }); });
if (less(({ const Value t161900[] = {Value(1.0)}; call(r_74091, undefined, t161900, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t161901[] = {P15_74092, Value((-2.0)), ({ const Value t161902[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_74093, undefined, t161902, uint32_t(1)); })}; call(G.stool_2574, undefined, t161901, uint32_t(3)); });
(void)({ const Value t161903 = K_74087; ({ const Value t161904[] = {Value((num(get(q2_74088, NM(78), SITE(108915))) - 2.0)), get(q2_74088, NM(139), SITE(108916)), ({ Obj* t161905 = object(2); copyInto(t161905, ({ const Value t161906 = K_74087; ({ const Value t161907[] = {get(q2_74088, NM(141), SITE(108917))}; invoke(t161906, NM(379), SITE(108918), t161907, uint32_t(1)); }); })); t161905->put(NM(144), TX(1197)); Value{t161905}; })}; invoke(t161903, NM(157), SITE(108919), t161904, uint32_t(3)); }); });
}
}
if (less(({ const Value t161908[] = {Value(2.0)}; call(r_74091, undefined, t161908, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161909[] = {K_74087, add(get(q2_74088, NM(78), SITE(108920)), Value(4.0)), get(q2_74088, NM(139), SITE(108921)), add(get(q2_74088, NM(141), SITE(108922)), Value(2.0))}; call(G.scoot_2576, undefined, t161909, uint32_t(4)); });
}
return undefined;
}
// monks 78419
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value K_74167 = c[0]; Value q2_74168 = c[1]; Value T5_74169 = c[2]; 
Value of3_74170 = ({ const Value t162081[] = {get(K_74167, NM(150), SITE(109051)), get(q2_74168, NM(78), SITE(109052))}; call(G.peopleAt_338, undefined, t162081, uint32_t(2)); }); bool viet_74171 = (equal(of3_74170, TX(1150)) && !equal(get(({ const Value t162082 = get(K_74167, NM(150), SITE(109053)); ({ const Value t162083[] = {get(q2_74168, NM(78), SITE(109054))}; invoke(t162082, NM(118), SITE(109055), t162083, uint32_t(1)); }); }), NM(120), SITE(109056)), TX(1982))); Value robe_74172 = (equal(of3_74170, TX(1153)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_74171 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_74173 = (4.0 + double(i32((num(({ const Value t162084 = T5_74169; ({ const Value t162085[] = {Value(1.0)}; invoke(t162084, NM(158), SITE(109057), t162085, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_74174 = (less(({ const Value t162086 = T5_74169; ({ const Value t162087[] = {Value(2.0)}; invoke(t162086, NM(158), SITE(109058), t162087, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74175 = (Jmod(({ double t162090 = (num(get(K_74167, NM(154), SITE(109059))) * 0.8); (t162090 + (num(({ const Value t162088 = T5_74169; ({ const Value t162089[] = {Value(3.0)}; invoke(t162088, NM(158), SITE(109060), t162089, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_74171) {
(void)({ const Value t162091 = K_74167; ({ const Value t162092[] = {get(q2_74168, NM(78), SITE(109061)), add(get(q2_74168, NM(139), SITE(109062)), Value(0.8)), ({ Obj* t162093 = object(3); copyInto(t162093, ({ const Value t162094 = K_74167; ({ const Value t162095[] = {get(q2_74168, NM(141), SITE(109063))}; invoke(t162094, NM(379), SITE(109064), t162095, uint32_t(1)); }); })); t162093->put(NM(144), TX(107)); t162093->put(NM(145), Value((-dir_74174))); Value{t162093}; })}; invoke(t162091, NM(157), SITE(109065), t162092, uint32_t(3)); }); });
}
{ double j_74176 = 0.0;
for (; (j_74176 < n3_74173); (j_74176 = (j_74176 + 1.0))) {
{
Value X_74177 = ({ Value t162097 = get(q2_74168, NM(78), SITE(109066)); add(t162097, Value((dir_74174 * (u_74175 - (j_74176 * 1.5))))); }); double k_74178 = ((j_74176 > (n3_74173 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t162098 = K_74167; ({ const Value t162099[] = {X_74177, get(q2_74168, NM(139), SITE(109067)), made(SHAPE(1838), {(equal(of3_74170, TX(1153)) ? TX(8195) : (viet_74171 ? TX(7592) : TX(8196))), (equal(of3_74170, TX(1153)) ? TX(8197) : (viet_74171 ? TX(8198) : TX(8199))), TX(8200), TX(8200), Value(((u_74175 * 4.0) + j_74176)), Value(dir_74174), Value(k_74178)})}; invoke(t162098, NM(157), SITE(109068), t162099, uint32_t(3)); }); });
const Value t162101 = listOf(({ const Value t162100[] = {K_74167, X_74177, get(q2_74168, NM(139), SITE(109069))}; call(G.foot4_2560, undefined, t162100, uint32_t(3)); })); Value x_74179 = element(t162101, 0.0); Value y_74180 = element(t162101, 1.0); Value m3_74181 = element(t162101, 2.0); Value P15_74182 = ({ const Value t162102[] = {K_74167, x_74179, y_74180, Value((num(m3_74181) * k_74178)), get(T5_74169, NM(269), SITE(109070)), Value(dir_74174)}; call(G.pen5_2513, undefined, t162102, uint32_t(6)); });
if (less(m3_74181, Value(3.0), 0)) {
continue;
}
(void)({ const Value t162103 = P15_74182; ({ const Value t162104[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_74175 * 4.0) + j_74176)))))})}), ({ const Value t162105 = T5_74169; ({ const Value t162106[] = {robe_74172}; invoke(t162105, NM(182), SITE(109071), t162106, uint32_t(1)); }); })}; invoke(t162103, NM(275), SITE(109072), t162104, uint32_t(2)); }); });
(void)({ const Value t162107 = P15_74182; ({ const Value t162108[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t162109 = K_74167; ({ const Value t162110[] = {G.BLACK11_2505, Value(0.25)}; invoke(t162109, NM(263), SITE(109073), t162110, uint32_t(2)); }); }), Value(0.8)}; invoke(t162107, NM(276), SITE(109074), t162108, uint32_t(3)); }); });
if (!viet_74171) {
(void)({ const Value t162111 = P15_74182; ({ const Value t162112[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t162113 = T5_74169; ({ const Value t162114[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t162113, NM(182), SITE(109075), t162114, uint32_t(1)); }); }), Value(true)}; invoke(t162111, NM(262), SITE(109076), t162112, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// monkeys 78605
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K_74321 = c[0]; Value q2_74322 = c[1]; Value T5_74323 = c[2]; 
double n3_74324 = (3.0 + double(i32((num(({ const Value t162487 = T5_74323; ({ const Value t162488[] = {Value(1.0)}; invoke(t162487, NM(158), SITE(109354), t162488, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_74325 = 0.0;
for (; (j_74325 < n3_74324); (j_74325 = (j_74325 + 1.0))) {
{
bool go4_74326 = less(({ const Value t162490 = T5_74323; ({ const Value t162491[] = {Value((3.0 + j_74325))}; invoke(t162490, NM(158), SITE(109355), t162491, uint32_t(1)); }); }), Value(0.35), 0); double u_74327 = ({ double t162492 = (num(get(K_74321, NM(154), SITE(109356))) * 0.3); (t162492 + (j_74325 * 2.0)); }); Value X_74328 = add(({ Value t162493 = get(q2_74322, NM(78), SITE(109357)); add(t162493, Value(((j_74325 - (n3_74324 / 2.0)) * 1.5))); }), Value((go4_74326 ? (std::sin(u_74327) * 3.0) : 0.0)));
(void)({ const Value t162494 = K_74321; ({ const Value t162495[] = {(go4_74326 ? TX(1369) : TX(907)), X_74328, get(q2_74322, NM(139), SITE(109358)), made(SHAPE(1845), {Value((go4_74326 ? ((std::cos(u_74327) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_74325) & i32(1.0))) ? (-1.0) : 1.0))), (go4_74326 ? Value(((((std::sin(u_74327) * 3.0) * ((std::cos(u_74327) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t162497 = (num(({ const Value t162496 = get(q2_74322, NM(141), SITE(109359)); truthy(t162496) ? t162496 : Value(1.0); })) * 7.0); (t162497 + j_74325); })), (go4_74326 ? Value(0.0) : ({ const Value t162498[] = {Value(std::sin(({ double t162499 = (num(get(K_74321, NM(154), SITE(109360))) * 0.17); (t162499 + (j_74325 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_259, undefined, t162498, uint32_t(3)); })), ({ Value t162500 = listed({TX(8215), TX(8216), TX(8217)}); element(t162500, Jmod(j_74325, 3.0)); }), TX(8218), Value(({ double t162501 = (num(get(K_74321, NM(154), SITE(109361))) * 1.5); (t162501 + j_74325); }))})}; invoke(t162494, NM(1087), SITE(109362), t162495, uint32_t(4)); }); });
}
} }
(void)({ const Value t162503 = ({ const Value t162502[] = {K_74321, get(T5_74323, NM(7), SITE(109363)), get(T5_74323, NM(8), SITE(109364)), get(T5_74323, NM(265), SITE(109365)), get(T5_74323, NM(269), SITE(109366))}; call(G.pen5_2513, undefined, t162502, uint32_t(5)); }); ({ const Value t162504[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t162505 = T5_74323; ({ const Value t162506[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t162505, NM(182), SITE(109367), t162506, uint32_t(1)); }); })}; invoke(t162503, NM(275), SITE(109368), t162504, uint32_t(2)); }); });
return undefined;
}
// floatvillage 79833
Value w12099(const Call& c) { Globals& G = *now_; (void)c;     Value K_74628 = c[0]; Value i_74629 = c[1]; Value T5_74630 = c[2]; 
const Value t163218 = T5_74630; needObject(t163218); Value r_74631 = get(t163218, NM(158), SITE(109839)); Value y_74632 = ({ const Value t163219 = K_74628; ({ const Value t163220[] = {Value(0.0), get(i_74629, NM(139), SITE(109840))}; invoke(t163219, NM(324), SITE(109841), t163220, uint32_t(2)); }); }); Value P15_74633 = ({ const Value t163221[] = {K_74628, get(T5_74630, NM(114), SITE(109842)), y_74632, get(T5_74630, NM(265), SITE(109843)), get(T5_74630, NM(49), SITE(109844))}; call(G.pen5_2513, undefined, t163221, uint32_t(5)); }); const Value t163222 = K_74628; needObject(t163222); Value c2_74634 = get(t163222, NM(160), SITE(109845)); Value L3_74635 = get(t163222, NM(192), SITE(109846)); double n3_74636 = (5.0 + double(i32((num(({ const Value t163223[] = {Value(1.0)}; call(r_74631, undefined, t163223, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_74637 = Value(array());
(void)({ const double t163224 = 0.9; set(c2_74634, NM(183), Value(t163224), SITE(109847)); t163224; });
double a2_74638 = ((-n3_74636) * 5.4);
{ double j_74642 = 0.0;
for (; (j_74642 < n3_74636); (j_74642 = (j_74642 + 1.0))) {
{
double w_74643 = (6.0 + (3.0 * num(({ const Value t163226[] = {Value((10.0 + j_74642))}; call(r_74631, undefined, t163226, uint32_t(1)); })))); bool school3_74644 = ({ double t163228 = j_74642; (t163228 == double(i32((num(({ const Value t163227[] = {Value(2.0)}; call(r_74631, undefined, t163227, uint32_t(1)); })) * n3_74636)) | i32(0.0))); }); double h4_74645 = (school3_74644 ? 3.0 : (2.3 + (0.4 * num(({ const Value t163229[] = {Value((20.0 + j_74642))}; call(r_74631, undefined, t163229, uint32_t(1)); }))))); Value wall5_74646 = ({ const Value t163230 = T5_74630; ({ const Value t163231[] = {(school3_74644 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t163233 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t163233, double(i32((num(({ const Value t163232[] = {Value((30.0 + j_74642))}; call(r_74631, undefined, t163232, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t163230, NM(270), SITE(109848), t163231, uint32_t(1)); }); }); double W9_74647 = (school3_74644 ? 11.0 : w_74643);
(void)({ const Value t163234[] = {K_74628, ({ const Value t163235 = P15_74633; ({ const Value t163236[] = {Value((a2_74638 + (W9_74647 / 2.0)))}; invoke(t163235, NM(114), SITE(109849), t163236, uint32_t(1)); }); }), add(y_74632, Value(1.0)), Value(((W9_74647 + 2.0) * num(get(T5_74630, NM(265), SITE(109850))))), Value((2.4 * num(get(T5_74630, NM(265), SITE(109851))))), Value(0.24)}; call(G.mirrorOf_2566, undefined, t163234, uint32_t(6)); });
(void)({ const Value t163237 = P15_74633; ({ const Value t163238[] = {Value((a2_74638 - 1.2)), Value((-0.1)), Value((W9_74647 + 2.4)), Value(0.45), ({ const Value t163239 = T5_74630; ({ const Value t163240[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t163239, NM(270), SITE(109852), t163240, uint32_t(1)); }); })}; invoke(t163237, NM(113), SITE(109853), t163238, uint32_t(5)); }); });
(void)({ const Value t163241 = P15_74633; ({ const Value t163242[] = {Value((a2_74638 - 1.4)), Value(0.35), Value((W9_74647 + 2.8)), Value(0.22), ({ const Value t163243 = T5_74630; ({ const Value t163244[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t163243, NM(270), SITE(109854), t163244, uint32_t(1)); }); })}; invoke(t163241, NM(113), SITE(109855), t163242, uint32_t(5)); }); });
(void)({ const Value t163245 = P15_74633; ({ const Value t163246[] = {Value(a2_74638), Value(0.57), Value(W9_74647), Value(h4_74645), wall5_74646}; invoke(t163245, NM(113), SITE(109856), t163246, uint32_t(5)); }); });
if (less(({ const Value t163247[] = {Value((40.0 + j_74642))}; call(r_74631, undefined, t163247, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t163248 = P15_74633; ({ const Value t163249[] = {listed({listed({Value((a2_74638 - 0.7)), Value((h4_74645 + 0.4))}), listed({Value((a2_74638 + 0.4)), Value((h4_74645 + 1.9))}), listed({Value(((a2_74638 + W9_74647) - 0.4)), Value((h4_74645 + 1.9))}), listed({Value(((a2_74638 + W9_74647) + 0.7)), Value((h4_74645 + 0.4))})}), ({ const Value t163250 = T5_74630; ({ const Value t163251[] = {({ Value t163253 = G.TIN3_2555; element(t163253, double(i32((num(({ const Value t163252[] = {Value((50.0 + j_74642))}; call(r_74631, undefined, t163252, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t163250, NM(270), SITE(109857), t163251, uint32_t(1)); }); })}; invoke(t163248, NM(275), SITE(109858), t163249, uint32_t(2)); }); });
} else {
(void)({ const Value t163254 = P15_74633; ({ const Value t163255[] = {listed({listed({Value((a2_74638 - 0.7)), Value((h4_74645 + 0.5))}), listed({Value((a2_74638 + (W9_74647 / 2.0))), Value((h4_74645 + 1.9))}), listed({Value(((a2_74638 + W9_74647) + 0.7)), Value((h4_74645 + 0.5))})}), ({ const Value t163256 = T5_74630; ({ const Value t163257[] = {({ Value t163259 = G.TIN3_2555; element(t163259, double(i32((num(({ const Value t163258[] = {Value((50.0 + j_74642))}; call(r_74631, undefined, t163258, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t163256, NM(270), SITE(109859), t163257, uint32_t(1)); }); })}; invoke(t163254, NM(275), SITE(109860), t163255, uint32_t(2)); }); });
}
(void)({ const Value t163260 = P15_74633; ({ const Value t163261[] = {Value((a2_74638 + (W9_74647 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t163262[] = {K_74628, ({ const Value t163263[] = {Value((60.0 + j_74642))}; call(r_74631, undefined, t163263, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t163262, uint32_t(3)); })}; invoke(t163260, NM(113), SITE(109861), t163261, uint32_t(5)); }); });
{ double e_74648 = 0.0;
for (; (e_74648 < (school3_74644 ? 4.0 : 1.0)); (e_74648 = (e_74648 + 1.0))) {
(void)({ const Value t163265 = P15_74633; ({ const Value t163266[] = {Value(({ double t163267 = a2_74638; (t163267 + (W9_74647 * (0.36 + (0.16 * e_74648)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t163268[] = {K_74628, ({ const Value t163269[] = {Value(({ double t163270 = (70.0 + j_74642); (t163270 + e_74648); }))}; call(r_74631, undefined, t163269, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t163268, uint32_t(3)); })}; invoke(t163265, NM(113), SITE(109862), t163266, uint32_t(5)); }); });
} }
if (school3_74644) {
{
(void)({ const Value t163271 = P15_74633; ({ const Value t163272[] = {listed({listed({listed({Value(((a2_74638 + W9_74647) + 0.8)), Value(0.5)}), listed({Value(((a2_74638 + W9_74647) + 0.8)), Value(6.4)})})}), ({ const Value t163273 = T5_74630; ({ const Value t163274[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t163273, NM(270), SITE(109863), t163274, uint32_t(1)); }); }), Value(1.1)}; invoke(t163271, NM(276), SITE(109864), t163272, uint32_t(3)); }); });
(void)({ const Value t163275 = P15_74633; ({ const Value t163276[] = {listed({listed({Value(((a2_74638 + W9_74647) + 0.8)), Value(6.4)}), listed({Value(({ double t163277 = ((a2_74638 + W9_74647) + 2.5); (t163277 + (0.15 * std::sin((num(get(K_74628, NM(154), SITE(109865))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_74638 + W9_74647) + 2.4)), Value(5.2)}), listed({Value(((a2_74638 + W9_74647) + 0.8)), Value(5.3)})}), ({ const Value t163278 = T5_74630; ({ const Value t163279[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t163278, NM(270), SITE(109866), t163279, uint32_t(1)); }); })}; invoke(t163275, NM(275), SITE(109867), t163276, uint32_t(2)); }); });
}
}
(void)({ const Value t163280 = l_74637; ({ const Value t163281[] = {listed({Value((a2_74638 + (W9_74647 * 0.2))), Value(2.6)})}; invoke(t163280, NM(2), SITE(109868), t163281, uint32_t(1)); }); });
if (less(({ const Value t163282[] = {Value((80.0 + j_74642))}; call(r_74631, undefined, t163282, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t163283[] = {K_74628, P15_74633, Value(((a2_74638 + W9_74647) + 3.4)), Value(4.6), ({ const Value t163284 = T5_74630; ({ const Value t163285[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t163284, NM(270), SITE(109869), t163285, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t163283, uint32_t(5)); });
}
if ((less(get(T5_74630, NM(265), SITE(109870)), Value(2.0), 1) && less(({ const Value t163286[] = {Value((90.0 + j_74642))}; call(r_74631, undefined, t163286, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t163287[] = {K_74628, P15_74633, Value((a2_74638 + (W9_74647 * 0.5))), Value(((a2_74638 + W9_74647) + 0.9)), Value(1.8), ({ Value t163288 = get(i_74629, NM(137), SITE(109871)); add(t163288, Value(j_74642)); }), get(T5_74630, NM(270), SITE(109872))}; call(G.washing_2564, undefined, t163287, uint32_t(7)); });
}
(void)(a2_74638 = ({ double t163290 = a2_74638; (t163290 + ((W9_74647 + 3.6) + (less(({ const Value t163289[] = {Value((80.0 + j_74642))}; call(r_74631, undefined, t163289, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_74649 = (a2_74638 + 1.0);
(void)({ const Value t163291 = P15_74633; ({ const Value t163292[] = {({ const Value t163293 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t163294[] = {Value(function(w12100, "", 1, {Value(b_74649)}, 2))}; invoke(t163293, NM(501), SITE(109873), t163294, uint32_t(1)); }); }), ({ const Value t163295 = T5_74630; ({ const Value t163296[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t163295, NM(270), SITE(109874), t163296, uint32_t(1)); }); }), Value(1.2)}; invoke(t163291, NM(276), SITE(109875), t163292, uint32_t(3)); }); });
{ double e_74651 = 0.0;
for (; (e_74651 < 5.0); (e_74651 = (e_74651 + 1.0))) {
(void)({ const Value t163298 = P15_74633; ({ const Value t163299[] = {Value((b_74649 + (e_74651 * 3.0))), Value(0.12), Value(0.34), ({ const Value t163300 = T5_74630; ({ const Value t163301[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t163300, NM(270), SITE(109876), t163301, uint32_t(1)); }); })}; invoke(t163298, NM(262), SITE(109877), t163299, uint32_t(4)); }); });
} }
}
double run9_74639 = (Jmod((Jmod(({ double t163303 = (num(get(K_74628, NM(154), SITE(109878))) * 1.3); (t163303 + (60.0 * num(({ const Value t163302[] = {Value(3.0)}; call(r_74631, undefined, t163302, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_74640 = ({ const Value t163304[] = {K_74628, ({ Value t163305 = get(T5_74630, NM(114), SITE(109879)); add(t163305, Value((run9_74639 * num(get(T5_74630, NM(265), SITE(109880)))))); }), add(y_74632, Value(2.0)), get(T5_74630, NM(265), SITE(109881)), get(T5_74630, NM(49), SITE(109882))}; call(G.pen5_2513, undefined, t163304, uint32_t(5)); }); Value fade_74641 = ({ const Value t163306[] = {Value(std::fabs(run9_74639)), Value(65.0), Value(58.0)}; call(G.ease_259, undefined, t163306, uint32_t(3)); });
(void)({ const Value t163307 = c2_74634; const Value t163309 = get(t163307, NM(30), SITE(109883)); const double t163310 = (num(t163309) * num(fade_74641)); set(t163307, NM(30), Value(t163310), SITE(109884)); t163310; });
(void)({ const Value t163311[] = {K_74628, Q6_74640, Value(0.0), Value(5.0), ({ const Value t163312 = T5_74630; ({ const Value t163313[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t163312, NM(270), SITE(109885), t163313, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t163311, uint32_t(5)); });
if (less(get(T5_74630, NM(265), SITE(109886)), Value(1.5), 1)) {
{
(void)({ const Value t163314 = Q6_74640; ({ const Value t163315[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t163316 = T5_74630; ({ const Value t163317[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t163316, NM(270), SITE(109887), t163317, uint32_t(1)); }); })}; invoke(t163314, NM(275), SITE(109888), t163315, uint32_t(2)); }); });
(void)({ const Value t163318[] = {K_74628, ({ const Value t163319 = Q6_74640; ({ const Value t163320[] = {Value((-0.6))}; invoke(t163319, NM(114), SITE(109889), t163320, uint32_t(1)); }); }), ({ const Value t163321 = Q6_74640; ({ const Value t163322[] = {Value(0.35)}; invoke(t163321, NM(271), SITE(109890), t163322, uint32_t(1)); }); }), get(T5_74630, NM(265), SITE(109891)), Value(1.25), Value(0.28), get(i_74629, NM(139), SITE(109892))}; call(G.cone4_2558, undefined, t163318, uint32_t(7)); });
(void)({ const Value t163323 = Q6_74640; ({ const Value t163324[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_74628, NM(154), SITE(109893))) * 2.0))))), Value((-0.2))})})}), get(T5_74630, NM(49), SITE(109894)), Value(0.9)}; invoke(t163323, NM(276), SITE(109895), t163324, uint32_t(3)); }); });
}
}
(void)({ const double t163325 = 1.0; set(c2_74634, NM(30), Value(t163325), SITE(109896)); t163325; });
if (less(get(L3_74635, NM(224), SITE(109897)), Value(0.01), 1)) {
{
(void)({ const Value t163326[] = {K_74628, P15_74633, l_74637, G.KEROSENE_2554, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t163326, uint32_t(6)); });
(void)({ const Value t163329 = ({ const Value t163327 = K_74628; ({ const Value t163328[] = {G.KEROSENE_2554, Value((0.2 * num(get(L3_74635, NM(224), SITE(109898)))))}; invoke(t163327, NM(263), SITE(109899), t163328, uint32_t(2)); }); }); set(c2_74634, NM(27), t163329, SITE(109900)); t163329; });
for (Walk t163330(l_74637); t163330.next();) { const Value t163331 = listOf(t163330.now()); Value x_74652 = element(t163331, 0.0);
(void)({ const Value t163332 = c2_74634; ({ const Value t163333[] = {Value((num(({ const Value t163334 = P15_74633; ({ const Value t163335[] = {x_74652}; invoke(t163334, NM(114), SITE(109901), t163335, uint32_t(1)); }); })) - 0.6)), add(y_74632, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t163332, NM(46), SITE(109902), t163333, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 80187
Value w12129(const Call& c) { (void)c;     Value __74888 = c[0]; Value e_74889 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_74889) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_74889) * 4.05))), Value(16.4)})});
}
// B4 80886
Value w12188(const Call& c) { (void)c;     Value w_75407 = c[0]; Value d_75408 = c[1]; Value h4_75409 = c[2]; Value m3_75410 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_75407, d_75408, h4_75409}), m3_75410});
}
// function 81311
Value w12214(const Call& c) { (void)c;   const Value raw_75530 = c.fn->held_()[0]; const Value j_75536 = c.fn->held_()[1];  Value q2_75537 = c[0]; 
return Value(less(({ const Value t165808[] = {j_75536}; call(raw_75530, undefined, t165808, uint32_t(1)); }), q2_75537, 0));
}
// beachhuts 81472
Value w12219(const Call& c) { Globals& G = *now_; (void)c;     Value K_75561 = c[0]; Value i_75562 = c[1]; Value T5_75563 = c[2]; 
double n3_75564 = 9.0; Value P15_75565 = ({ const Value t165897[] = {K_75561, get(T5_75563, NM(114), SITE(111420)), add(get(T5_75563, NM(8), SITE(111421)), Value(1.0)), get(T5_75563, NM(265), SITE(111422)), get(T5_75563, NM(49), SITE(111423))}; call(G.pen5_2513, undefined, t165897, uint32_t(5)); }); Value col_75566 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t165898 = 0.9; set(get(K_75561, NM(160), SITE(111424)), NM(183), Value(t165898), SITE(111425)); t165898; });
{ double e_75567 = 0.0;
for (; (e_75567 < n3_75564); (e_75567 = (e_75567 + 1.0))) {
{
double a2_75568 = ((e_75567 - (n3_75564 / 2.0)) * 3.5); Value q2_75569 = ({ const Value t165900 = T5_75563; ({ const Value t165901[] = {element(col_75566, Jmod(num(({ double t165902 = (e_75567 * 5.0); add(Value(t165902), get(i_75562, NM(137), SITE(111426))); })), 6.0))}; invoke(t165900, NM(270), SITE(111427), t165901, uint32_t(1)); }); });
(void)({ const Value t165903 = P15_75565; ({ const Value t165904[] = {listed({listed({listed({Value((a2_75568 + 0.2)), Value(0.0)}), listed({Value((a2_75568 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_75568 + 2.2)), Value(0.0)}), listed({Value((a2_75568 + 2.2)), Value(0.7)})})}), ({ const Value t165905 = T5_75563; ({ const Value t165906[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t165905, NM(270), SITE(111428), t165906, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T5_75563, NM(265), SITE(111429))))))}; invoke(t165903, NM(276), SITE(111430), t165904, uint32_t(3)); }); });
(void)({ const Value t165907 = P15_75565; ({ const Value t165908[] = {Value(a2_75568), Value(0.6), Value(2.4), Value(2.0), q2_75569}; invoke(t165907, NM(113), SITE(111431), t165908, uint32_t(5)); }); });
(void)({ const Value t165909 = P15_75565; ({ const Value t165910[] = {listed({listed({Value((a2_75568 - 0.2)), Value(2.5)}), listed({Value((a2_75568 + 1.2)), Value(3.6)}), listed({Value((a2_75568 + 2.6)), Value(2.5)})}), q2_75569}; invoke(t165909, NM(275), SITE(111432), t165910, uint32_t(2)); }); });
(void)({ const Value t165911 = P15_75565; ({ const Value t165912[] = {Value((a2_75568 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t165913 = T5_75563; ({ const Value t165914[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t165913, NM(270), SITE(111433), t165914, uint32_t(1)); }); })}; invoke(t165911, NM(113), SITE(111434), t165912, uint32_t(5)); }); });
(void)({ const Value t165915 = P15_75565; ({ const Value t165916[] = {listed({listed({listed({Value((a2_75568 + 0.7)), Value(0.6)}), listed({Value((a2_75568 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_75568 + 1.7)), Value(0.6)}), listed({Value((a2_75568 + 1.4)), Value(0.0)})})}), ({ const Value t165917 = T5_75563; ({ const Value t165918[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t165917, NM(270), SITE(111435), t165918, uint32_t(1)); }); }), Value(1.0)}; invoke(t165915, NM(276), SITE(111436), t165916, uint32_t(3)); }); });
}
} }
return undefined;
}
// buyers2 83722
Value w12385(const Call& c) { (void)c;     Value S37_76424 = c[0]; Value l_76425 = c[1]; 
return ({ const Value t168195 = S37_76424; ({ const Value t168196[] = {Value(function(w12386, "", 0, {l_76425, S37_76424}, 2))}; invoke(t168195, NM(585), SITE(112771), t168196, uint32_t(1)); }); });
}
// function 83796
Value w12397(const Call& c) { (void)c;   const Value P15_76458 = c.fn->held_()[0]; const Value mat5_76459 = c.fn->held_()[1]; const Value S37_76457 = c.fn->held_()[2]; const Value K_76460 = c.fn->held_()[3];   
{ double e_76461 = 0.0;
for (; (e_76461 < 4.0); (e_76461 = (e_76461 + 1.0))) {
{
double x_76462 = ((-1.5) + e_76461);
(void)({ const Value t168320 = P15_76458; ({ const Value t168321[] = {listed({listed({Value((x_76462 - 0.38)), Value(0.0)}), listed({Value((x_76462 - 0.46)), Value(0.26)}), listed({Value((x_76462 + 0.46)), Value(0.26)}), listed({Value((x_76462 + 0.38)), Value(0.0)})}), ({ const Value t168322[] = {({ Value t168324 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t168324, Jmod(num(({ double t168323 = e_76461; add(Value(t168323), get(S37_76457, NM(141), SITE(112837))); })), 3.0)); })}; call(mat5_76459, undefined, t168322, uint32_t(1)); })}; invoke(t168320, NM(275), SITE(112838), t168321, uint32_t(2)); }); });
(void)({ const Value t168325 = P15_76458; ({ const Value t168326[] = {Value((x_76462 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t168327 = K_76460; ({ const Value t168328[] = {({ const Value t168329 = K_76460; ({ const Value t168330[] = {get(get(K_76460, NM(192), SITE(112839)), NM(303), SITE(112840)), ({ const Value t168331 = get(K_76460, NM(192), SITE(112841)); ({ const Value t168332[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t168331, NM(297), SITE(112842), t168332, uint32_t(1)); }); }), Value(0.5)}; invoke(t168329, NM(264), SITE(112843), t168330, uint32_t(3)); }); })}; invoke(t168327, NM(263), SITE(112844), t168328, uint32_t(1)); }); }), Value(false)}; invoke(t168325, NM(113), SITE(112845), t168326, uint32_t(6)); }); });
{ double k_76463 = 0.0;
for (; (k_76463 < 3.0); (k_76463 = (k_76463 + 1.0))) {
{
double a2_76464 = ({ double t168336 = ((x_76462 - 0.22) + (k_76463 * 0.2)); (t168336 + (0.03 * std::sin(({ double t168335 = ({ double t168334 = (num(get(K_76460, NM(154), SITE(112846))) * 2.0); (t168334 + k_76463); }); (t168335 + e_76461); })))); }); double y_76465 = 0.27;
(void)({ const Value t168337 = P15_76458; ({ const Value t168338[] = {listed({listed({Value((a2_76464 - 0.1)), Value(y_76465)}), listed({Value(a2_76464), Value((y_76465 + 0.07))}), listed({Value((a2_76464 + 0.1)), Value((y_76465 + 0.01))}), listed({Value((a2_76464 + 0.15)), Value((y_76465 + 0.07))}), listed({Value((a2_76464 + 0.15)), Value((y_76465 - 0.02))})}), ({ const Value t168339[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_76459, undefined, t168339, uint32_t(1)); }), Value(false)}; invoke(t168337, NM(275), SITE(112847), t168338, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 84031
Value w12433(const Call& c) { (void)c;   const Value f3_76566 = c.fn->held_()[0];  Value S37_76567 = c[0]; 
(void)({ const bool t168641 = true; set(S37_76567, NM(3112), Value(t168641), SITE(113044)); t168641; });
(void)({ const Value t168642[] = {S37_76567}; call(f3_76566, undefined, t168642, uint32_t(1)); });
return undefined;
}
// r 84157
Value f12448(double n3_76659, Value sd_76648, Box* f3_76654, Box* e_76655) { Globals& G = *now_; 
return ({ const Value t168953[] = {sd_76648, ({ double t168954 = (num(f3_76654->v) * 20.0); add(Value(t168954), e_76655->v); }), Value(n3_76659)}; call(G.hash_260, undefined, t168953, uint32_t(3)); });
}
// villa 85955
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K_77233 = c[0]; Value i_77234 = c[1]; Value T5_77235 = c[2]; 
Value P15_77236 = ({ const Value t170100[] = {K_77233, i_77234, T5_77235}; call(G.begin_2758, undefined, t170100, uint32_t(3)); }); Value mat5_77237 = ({ const Value t170101[] = {K_77233}; call(G.near6_2510, undefined, t170101, uint32_t(1)); }); Value q2_77238 = ({ const Value t170102[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_77237, undefined, t170102, uint32_t(1)); }); Value tile_77239 = ({ const Value t170103[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_77237, undefined, t170103, uint32_t(1)); }); Value dark5_77240 = ({ const Value t170104 = K_77233; ({ const Value t170105[] = {({ const Value t170106 = K_77233; ({ const Value t170107[] = {({ const Value t170108 = get(K_77233, NM(192), SITE(113841)); ({ const Value t170109[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t170108, NM(297), SITE(113842), t170109, uint32_t(1)); }); }), G.WARM17_2748, Value((0.8 * num(({ const Value t170110 = get(K_77233, NM(192), SITE(113843)); ({ const Value t170111[] = {Value(0.4), Value(0.5)}; invoke(t170110, NM(299), SITE(113844), t170111, uint32_t(2)); }); }))))}; invoke(t170106, NM(264), SITE(113845), t170107, uint32_t(3)); }); })}; invoke(t170104, NM(263), SITE(113846), t170105, uint32_t(1)); }); });
(void)({ const Value t170112 = P15_77236; ({ const Value t170113[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_77238}; invoke(t170112, NM(113), SITE(113847), t170113, uint32_t(5)); }); });
(void)({ const Value t170114 = P15_77236; ({ const Value t170115[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_77239}; invoke(t170114, NM(275), SITE(113848), t170115, uint32_t(2)); }); });
(void)({ const Value t170116 = P15_77236; ({ const Value t170117[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_77238}; invoke(t170116, NM(113), SITE(113849), t170117, uint32_t(5)); }); });
(void)({ const Value t170118 = P15_77236; ({ const Value t170119[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_77239}; invoke(t170118, NM(275), SITE(113850), t170119, uint32_t(2)); }); });
{ double e_77241 = 0.0;
for (; (e_77241 < 5.0); (e_77241 = (e_77241 + 1.0))) {
{
double x_77242 = ((-11.6) + (e_77241 * 3.4));
(void)({ const Value t170121 = P15_77236; ({ const Value t170122[] = {listed({listed({Value(x_77242), Value(0.0)}), listed({Value(x_77242), Value(2.6)}), listed({Value(x_77242), Value(4.0), Value((x_77242 + 1.2)), Value(4.0)}), listed({Value((x_77242 + 2.4)), Value(4.0), Value((x_77242 + 2.4)), Value(2.6)}), listed({Value((x_77242 + 2.4)), Value(0.0)})}), dark5_77240}; invoke(t170121, NM(513), SITE(113851), t170122, uint32_t(2)); }); });
(void)({ const Value t170123 = P15_77236; ({ const Value t170124[] = {Value((x_77242 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t170125[] = {K_77233, ({ const Value t170126[] = {get(i_77234, NM(137), SITE(113852)), Value(e_77241)}; call(G.hash_260, undefined, t170126, uint32_t(2)); })}; call(G.pane3_2512, undefined, t170125, uint32_t(2)); })}; invoke(t170123, NM(113), SITE(113853), t170124, uint32_t(5)); }); });
}
} }
(void)({ const Value t170127 = P15_77236; ({ const Value t170128[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t170129[] = {K_77233, Value(0.3)}; call(G.pane3_2512, undefined, t170129, uint32_t(2)); })}; invoke(t170127, NM(513), SITE(113854), t170128, uint32_t(2)); }); });
(void)({ const Value t170130 = P15_77236; ({ const Value t170131[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t170132[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_77237, undefined, t170132, uint32_t(1)); })}; invoke(t170130, NM(113), SITE(113855), t170131, uint32_t(5)); }); });
for (Walk t170133(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t170133.next();) { const Value t170134 = listOf(t170133.now()); Value x_77243 = element(t170134, 0.0); Value h4_77244 = element(t170134, 1.0);
(void)({ double t170136 = double(i32(num(add(get(i_77234, NM(137), SITE(113856)), x_77243))) | i32(0.0)); f3061(K_77233, P15_77236, x_77243, h4_77244, Value(t170136), ({ const Value t170135[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_77237, undefined, t170135, uint32_t(1)); }), TX(2124)); });
}
(void)({ const Value t170137[] = {K_77233, P15_77236, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170137, uint32_t(4)); });
return undefined;
}
// gatorpark 86118
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K_77340 = c[0]; Value i_77341 = c[1]; Value T5_77342 = c[2]; 
Value P15_77343 = ({ const Value t170565[] = {K_77340, i_77341, T5_77342}; call(G.begin_2758, undefined, t170565, uint32_t(3)); }); Value mat5_77344 = ({ const Value t170566[] = {K_77340}; call(G.near6_2510, undefined, t170566, uint32_t(1)); }); Value g_77345 = ({ const Value t170567[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_77344, undefined, t170567, uint32_t(1)); }); Value dk_77346 = ({ const Value t170568[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_77344, undefined, t170568, uint32_t(1)); }); const Value t170569 = K_77340; needObject(t170569); Value L3_77347 = get(t170569, NM(192), SITE(114098));
(void)({ const Value t170570 = P15_77343; ({ const Value t170571[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t170572[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_77344, undefined, t170572, uint32_t(1)); })}; invoke(t170570, NM(113), SITE(114099), t170571, uint32_t(5)); }); });
(void)({ const Value t170573 = P15_77343; ({ const Value t170574[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t170575[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_77344, undefined, t170575, uint32_t(1)); })}; invoke(t170573, NM(275), SITE(114100), t170574, uint32_t(2)); }); });
(void)({ const Value t170576 = P15_77343; ({ const Value t170577[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t170578[] = {K_77340, Value(0.3)}; call(G.pane3_2512, undefined, t170578, uint32_t(2)); })}; invoke(t170576, NM(113), SITE(114101), t170577, uint32_t(5)); }); });
(void)({ const Value t170579 = P15_77343; ({ const Value t170580[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t170581[] = {K_77340, Value(0.5)}; call(G.pane3_2512, undefined, t170581, uint32_t(2)); })}; invoke(t170579, NM(113), SITE(114102), t170580, uint32_t(5)); }); });
(void)({ const Value t170582 = P15_77343; ({ const Value t170583[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t170584 = K_77340; ({ const Value t170585[] = {({ const Value t170586 = K_77340; ({ const Value t170587[] = {({ const Value t170588 = L3_77347; ({ const Value t170589[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t170588, NM(297), SITE(114103), t170589, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_77347, NM(224), SITE(114104)))))}; invoke(t170586, NM(264), SITE(114105), t170587, uint32_t(3)); }); })}; invoke(t170584, NM(263), SITE(114106), t170585, uint32_t(1)); }); })}; invoke(t170582, NM(113), SITE(114107), t170583, uint32_t(5)); }); });
(void)({ const Value t170590 = P15_77343; ({ const Value t170591[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_77345}; invoke(t170590, NM(513), SITE(114108), t170591, uint32_t(2)); }); });
{ double e_77348 = 0.0;
for (; (e_77348 < 9.0); (e_77348 = (e_77348 + 1.0))) {
{
double x_77349 = ((-5.7) + (e_77348 * 1.28));
(void)({ const Value t170593 = P15_77343; ({ const Value t170594[] = {listed({listed({Value(x_77349), Value((4.5 - ((0.28 * std::fabs((e_77348 - 4.0))) * 0.5)))}), listed({Value((x_77349 + 0.5)), Value(3.2)}), listed({Value((x_77349 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_77348 - 3.4))) * 0.5)))})}), ({ const Value t170595[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_77344, undefined, t170595, uint32_t(1)); })}; invoke(t170593, NM(275), SITE(114109), t170594, uint32_t(2)); }); });
}
} }
for (Walk t170596(listed({Value((-1.9)), Value(4.2)})); t170596.next();) { Value x_77350 = t170596.now();
{
(void)({ const Value t170597 = P15_77343; ({ const Value t170598[] = {x_77350, Value(7.8), Value(0.9), ({ const Value t170599[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_77344, undefined, t170599, uint32_t(1)); })}; invoke(t170597, NM(262), SITE(114110), t170598, uint32_t(4)); }); });
(void)({ const Value t170600 = P15_77343; ({ const Value t170601[] = {listed({listed({Value((num(x_77350) - 0.16)), Value(7.1)}), listed({x_77350, Value(8.5)}), listed({add(x_77350, Value(0.16)), Value(7.1)})}), ({ const Value t170602 = K_77340; ({ const Value t170603[] = {G.BLACK14_2749}; invoke(t170602, NM(263), SITE(114111), t170603, uint32_t(1)); }); }), Value(false)}; invoke(t170600, NM(275), SITE(114112), t170601, uint32_t(3)); }); });
if (less(get(L3_77347, NM(224), SITE(114113)), Value(0.05), 1)) {
(void)({ const Value t170604[] = {K_77340, ({ const Value t170605 = P15_77343; ({ const Value t170606[] = {x_77350}; invoke(t170605, NM(114), SITE(114114), t170606, uint32_t(1)); }); }), ({ const Value t170607 = P15_77343; ({ const Value t170608[] = {Value(7.8)}; invoke(t170607, NM(271), SITE(114115), t170608, uint32_t(1)); }); }), Value((2.2 * num(get(P15_77343, NM(265), SITE(114116))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_77347, NM(224), SITE(114117)))))}; call(G.glow3_2514, undefined, t170604, uint32_t(6)); });
}
}
}
(void)({ const Value t170609 = P15_77343; ({ const Value t170610[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_77346, Value(2.0)}; invoke(t170609, NM(276), SITE(114118), t170610, uint32_t(3)); }); });
(void)({ const Value t170611 = P15_77343; ({ const Value t170612[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t170613[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_77344, undefined, t170613, uint32_t(1)); })}; invoke(t170611, NM(113), SITE(114119), t170612, uint32_t(5)); }); });
(void)({ const Value t170614 = P15_77343; ({ const Value t170615[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_77345, Value(2.0)}; invoke(t170614, NM(276), SITE(114120), t170615, uint32_t(3)); }); });
(void)({ const Value t170616 = P15_77343; ({ const Value t170617[] = {TX(8425), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t170618 = K_77340; ({ const Value t170619[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t170618, NM(263), SITE(114121), t170619, uint32_t(1)); }); })}; invoke(t170616, NM(39), SITE(114122), t170617, uint32_t(5)); }); });
(void)({ const Value t170620 = P15_77343; ({ const Value t170621[] = {TX(8426), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t170622 = K_77340; ({ const Value t170623[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t170622, NM(263), SITE(114123), t170623, uint32_t(1)); }); })}; invoke(t170620, NM(39), SITE(114124), t170621, uint32_t(5)); }); });
(void)({ const Value t170624[] = {K_77340, P15_77343, ({ const Value t170625 = global(NM(175), SITE(114125)); ({ const Value t170626[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12592, "", 2, {}, 2))}; invoke(t170625, NM(131), SITE(114126), t170626, uint32_t(2)); }); }), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170624, uint32_t(4)); });
(void)({ const Value t170627[] = {K_77340, i_77341, Value((num(get(i_77341, NM(139), SITE(114127))) - 4.0)), listed({listed({Value(12.0), TX(6674), TX(7045), Value(1.0)}), listed({Value(24.0), TX(2038), ({ Value t170628 = G.COATS4_2763; element(t170628, Jmod(num(get(i_77341, NM(137), SITE(114128))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2761, undefined, t170627, uint32_t(4)); });
return undefined;
}
// g 86257
double f12602(double u_77425) { 
return (std::sin((((u_77425 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// function 89548
Value w12877(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79294 = c.fn->held_()[0]; const Value q2_79295 = c.fn->held_()[1]; const double dir_79297 = num(c.fn->held_()[2]); const Value u_79298 = c.fn->held_()[3]; const Value T5_79296 = c.fn->held_()[4]; const Value f3_79300 = c.fn->held_()[5];   
const Value t176578 = listOf(({ const Value t176576[] = {K_79294, ({ Value t176577 = get(q2_79295, NM(78), SITE(117592)); add(t176577, Value((dir_79297 * num(u_79298)))); }), get(q2_79295, NM(139), SITE(117593))}; call(G.foot4_2560, undefined, t176576, uint32_t(3)); })); Value x_79301 = element(t176578, 0.0); Value y_79302 = element(t176578, 1.0); Value m3_79303 = element(t176578, 2.0); Value P15_79304 = ({ const Value t176579[] = {K_79294, x_79301, y_79302, m3_79303, get(T5_79296, NM(269), SITE(117594)), Value(dir_79297)}; call(G.pen5_2513, undefined, t176579, uint32_t(6)); }); Value c0_79305 = ({ const Value t176580[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_79300, undefined, t176580, uint32_t(1)); }); double w_79306 = (num(u_79298) * 3.4);
(void)({ const double t176581 = 0.9; set(get(K_79294, NM(160), SITE(117595)), NM(183), Value(t176581), SITE(117596)); t176581; });
for (Walk t176582(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t176582.next();) { const Value t176583 = listOf(t176582.now()); Value a__79307 = element(t176583, 0.0); Value ph_79308 = element(t176583, 1.0); Value far7_79309 = element(t176583, 2.0);
{
double s2_79310 = (0.16 * std::sin(num(add(Value(w_79306), ph_79308))));
(void)({ const Value t176584 = P15_79304; ({ const Value t176585[] = {listed({listed({listed({a__79307, Value(0.5)}), listed({add(a__79307, Value(s2_79310)), Value(0.06)}), listed({add(add(a__79307, Value(s2_79310)), Value(0.1)), Value(0.04)})})}), (truthy(far7_79309) ? ({ const Value t176586[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_79300, undefined, t176586, uint32_t(1)); }) : c0_79305), Value(Jmax(2.0, (0.22 * num(m3_79303))))}; invoke(t176584, NM(276), SITE(117597), t176585, uint32_t(3)); }); });
}
}
(void)({ const Value t176587 = P15_79304; ({ const Value t176588[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_79305}; invoke(t176587, NM(513), SITE(117598), t176588, uint32_t(2)); }); });
(void)({ const Value t176589 = P15_79304; ({ const Value t176590[] = {Value(0.82), Value(0.8), Value(0.2), c0_79305}; invoke(t176589, NM(262), SITE(117599), t176590, uint32_t(4)); }); });
(void)({ const Value t176591 = P15_79304; ({ const Value t176592[] = {Value(0.74), Value(0.98), Value(0.07), c0_79305, Value(false)}; invoke(t176591, NM(262), SITE(117600), t176592, uint32_t(5)); }); });
(void)({ const Value t176593 = P15_79304; ({ const Value t176594[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t176595[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_79300, undefined, t176595, uint32_t(1)); })}; invoke(t176593, NM(275), SITE(117601), t176594, uint32_t(2)); }); });
return undefined;
}
// s2 94295
double f13236(Value X_80655, Value sum5_80650) { 
return (num(sum5_80650) - num(X_80655));
}
Value w13236(const Call& c) { (void)c; const Value sum5_80650 = c.fn->held_()[0]; return Value(f13236(c[0], sum5_80650)); }
// leap2 96445
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value K_81367 = c[0]; Value X_81368 = c[1]; Value seed2_81369 = c[2]; 
double g_81370 = 1.62; double T5_81371 = 1.5; double q2_81372 = ({ double t181210 = (num(get(K_81367, NM(154), SITE(120304))) / T5_81371); (t181210 + (num(seed2_81369) * 7.1)); }); double u_81373 = Jmod(q2_81372, 1.0); Value air_81374 = ({ const Value t181211[] = {Value((u_81373 / 0.82))}; call(G.clamp4_256, undefined, t181211, uint32_t(1)); });
return made(SHAPE(1948), {Value(({ double t181212 = (((g_81370 / 2.0) * Jpow((T5_81371 * 0.82), 2.0)) * num(air_81374)); (t181212 * (1.0 - num(air_81374))); })), Value(((((truthy(double(i32(std::floor(q2_81372)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_81373 * M_PI))) + (truthy(double(i32(std::floor(q2_81372)) & i32(1.0))) ? M_PI : 0.0)))});
}
// function 97051
Value w13416(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81603 = c.fn->held_()[0]; const Value sd_81602 = c.fn->held_()[1]; const Value k_81604 = c.fn->held_()[2];  Value __81605 = c[0]; Value e_81606 = c[1]; 
double a2_81607 = ({ double t181845 = (num(e_81606) / num(n3_81603)); (t181845 * G.TAU52_3164); }); double r_81608 = (0.78 + (0.34 * num(({ const Value t181846[] = {sd_81602, e_81606, k_81604}; call(G.hash_260, undefined, t181846, uint32_t(3)); }))));
return listed({Value((std::cos(a2_81607) * r_81608)), Value(((std::sin(a2_81607) * r_81608) * 0.86))});
}
// oldcar 97248
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value K_81737 = c[0]; Value q2_81738 = c[1]; 
const Value t182209 = K_81737; needObject(t182209); Value c2_81739 = get(t182209, NM(160), SITE(120924)); Value y_81740 = ({ const Value t182210 = K_81737; ({ const Value t182211[] = {({ const Value t182212 = get(K_81737, NM(150), SITE(120925)); ({ const Value t182213[] = {get(q2_81738, NM(78), SITE(120926))}; invoke(t182212, NM(42), SITE(120927), t182213, uint32_t(1)); }); }), get(q2_81738, NM(139), SITE(120928))}; invoke(t182210, NM(324), SITE(120929), t182211, uint32_t(2)); }); }); double m3_81741 = ({ Value t182215 = get(K_81737, NM(202), SITE(120930)); (num(t182215) / num(({ Value t182214 = get(q2_81738, NM(139), SITE(120931)); add(t182214, get(K_81737, NM(314), SITE(120932))); }))); });
(void)({ const Value t182216 = c2_81739; invoke(t182216, NM(35), SITE(120933), nullptr, uint32_t(0)); });
(void)({ const Value t182217 = c2_81739; invoke(t182217, NM(180), SITE(120934), nullptr, uint32_t(0)); });
(void)({ const Value t182218 = c2_81739; ({ const Value t182219[] = {Value((num(({ const Value t182220 = K_81737; ({ const Value t182221[] = {get(q2_81738, NM(78), SITE(120935)), get(q2_81738, NM(139), SITE(120936))}; invoke(t182220, NM(323), SITE(120937), t182221, uint32_t(2)); }); })) - (2.0 * m3_81741))), Value((num(y_81740) - (3.0 * m3_81741))), Value((4.0 * m3_81741)), Value((2.45 * m3_81741))}; invoke(t182218, NM(245), SITE(120938), t182219, uint32_t(4)); }); });
(void)({ const Value t182222 = c2_81739; invoke(t182222, NM(317), SITE(120939), nullptr, uint32_t(0)); });
(void)({ const Value t182223[] = {K_81737, Value((num(get(q2_81738, NM(78), SITE(120940))) - 0.3)), Value((num(get(q2_81738, NM(139), SITE(120941))) - 0.3)), made(SHAPE(1961), {Value(1.0), TX(1197), Value((-0.08))})}; call(G.who_3186, undefined, t182223, uint32_t(4)); });
(void)({ const Value t182224 = c2_81739; invoke(t182224, NM(40), SITE(120942), nullptr, uint32_t(0)); });
(void)({ const Value t182225 = K_81737; ({ const Value t182226[] = {made(SHAPE(504), {TX(239), get(q2_81738, NM(141), SITE(120943)), get(q2_81738, NM(78), SITE(120944)), Value(1.0), Value(0.0), Value(4.4), TX(7644), Value(0.0), Value(1.0), Value(true)}), get(q2_81738, NM(139), SITE(120945)), Value(function(w13434, "", 1, {K_81737}, 2))}; invoke(t182225, NM(1513), SITE(120946), t182226, uint32_t(3)); }); });
return undefined;
}
// campers 101245
Value w13672(const Call& c) { Globals& G = *now_; (void)c;     Value K_83078 = c[0]; Value i_83079 = c[1]; Value T5_83080 = c[2]; 
Value P15_83081 = ({ const Value t184888[] = {K_83078, T5_83080}; call(G.at7_3349, undefined, t184888, uint32_t(2)); }); Value f3_83082 = ({ const Value t184889[] = {K_83078}; call(G.near6_2510, undefined, t184889, uint32_t(1)); }); Value s2_83083 = get(i_83079, NM(137), SITE(122200)); const Value t184890 = K_83078; needObject(t184890); Value L3_83084 = get(t184890, NM(192), SITE(122201));
{ double e_83085 = 0.0;
for (; (e_83085 < 4.0); (e_83085 = (e_83085 + 1.0))) {
{
double a2_83086 = ({ double t184894 = ((-14.0) + (e_83085 * 8.0)); (t184894 + (2.0 * num(({ const Value t184892 = T5_83080; ({ const Value t184893[] = {Value(e_83085)}; invoke(t184892, NM(158), SITE(122202), t184893, uint32_t(1)); }); })))); }); Value q2_83087 = ({ Value t184896 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t184896, ({ const Value t184895[] = {add(Value(e_83085), s2_83083), Value(4.0)}; call(G.mod2_3296, undefined, t184895, uint32_t(2)); })); });
(void)({ const Value t184897 = P15_83081; ({ const Value t184898[] = {listed({listed({Value((a2_83086 - 2.3)), Value(0.0)}), listed({Value(a2_83086), Value(2.3)}), listed({Value((a2_83086 + 2.6)), Value(0.0)})}), ({ const Value t184899 = K_83078; ({ const Value t184900[] = {({ const Value t184901 = K_83078; ({ const Value t184902[] = {({ const Value t184903 = K_83078; ({ const Value t184904[] = {({ const Value t184905 = L3_83084; ({ const Value t184906[] = {q2_83087}; invoke(t184905, NM(297), SITE(122203), t184906, uint32_t(1)); }); }), get(L3_83084, NM(79), SITE(122204)), Value(0.14)}; invoke(t184903, NM(264), SITE(122205), t184904, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t184907[] = {K_83078}; call(G.eve3_3242, undefined, t184907, uint32_t(1)); }))))}; invoke(t184901, NM(264), SITE(122206), t184902, uint32_t(3)); }); })}; invoke(t184899, NM(263), SITE(122207), t184900, uint32_t(1)); }); })}; invoke(t184897, NM(275), SITE(122208), t184898, uint32_t(2)); }); });
(void)({ const Value t184908 = P15_83081; ({ const Value t184909[] = {listed({listed({Value((a2_83086 - 0.7)), Value(0.0)}), listed({Value(a2_83086), Value(1.5)}), listed({Value((a2_83086 + 0.6)), Value(0.0)})}), ({ const Value t184910[] = {({ const Value t184911 = K_83078; ({ const Value t184912[] = {q2_83087, G.BLACK20_3225, Value(0.3)}; invoke(t184911, NM(264), SITE(122209), t184912, uint32_t(3)); }); })}; call(f3_83082, undefined, t184910, uint32_t(1)); }), Value(false)}; invoke(t184908, NM(275), SITE(122210), t184909, uint32_t(3)); }); });
if (less(({ const Value t184913[] = {K_83078}; call(G.eve3_3242, undefined, t184913, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t184914[] = {K_83078, ({ const Value t184915 = P15_83081; ({ const Value t184916[] = {Value(a2_83086)}; invoke(t184915, NM(114), SITE(122211), t184916, uint32_t(1)); }); }), ({ const Value t184917 = P15_83081; ({ const Value t184918[] = {Value(1.0)}; invoke(t184917, NM(271), SITE(122212), t184918, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83081, NM(265), SITE(122213))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t184919[] = {K_83078}; call(G.eve3_3242, undefined, t184919, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t184914, uint32_t(6)); });
}
}
} }
(void)({ const Value t184920[] = {K_83078, P15_83081, Value(1.4), s2_83083}; call(G.fire3_3374, undefined, t184920, uint32_t(4)); });
(void)({ const Value t184921[] = {K_83078, add(get(i_83079, NM(78), SITE(122214)), Value(1.6)), Value((num(get(i_83079, NM(139), SITE(122215))) - 0.5)), Value(3.0), s2_83083, Value(5.0), made(SHAPE(1348), {TX(1197), TX(1261)})}; call(G.crowd_3351, undefined, t184921, uint32_t(7)); });
(void)({ const Value t184922[] = {K_83078, P15_83081, listed({listed({Value((-19.0)), Value(9.0), TX(2326)}), listed({Value(18.0), Value(8.0), TX(2365)}), listed({Value(22.0), Value(10.0), TX(2326)})}), s2_83083}; call(G.trees_3354, undefined, t184922, uint32_t(4)); });
(void)({ const Value t184923[] = {K_83078, add(get(i_83079, NM(78), SITE(122216)), Value(12.0)), get(i_83079, NM(139), SITE(122217)), TX(2325), Value((-1.0)), s2_83083}; call(G.park3_3352, undefined, t184923, uint32_t(6)); });
return undefined;
}
// postbox 102431
Value w13792(const Call& c) { Globals& G = *now_; (void)c;     Value K_83871 = c[0]; Value q2_83872 = c[1]; Value T5_83873 = c[2]; 
Value P15_83874 = ({ const Value t187198[] = {K_83871, T5_83873}; call(G.at8_3388, undefined, t187198, uint32_t(2)); }); Value f3_83875 = ({ const Value t187199[] = {K_83871}; call(G.near6_2510, undefined, t187199, uint32_t(1)); }); Value old3_83876 = ({ const bool t187206 = less(({ const Value t187200 = T5_83873; ({ const Value t187201[] = {Value(1.0)}; invoke(t187200, NM(158), SITE(123478), t187201, uint32_t(1)); }); }), Value(0.4), 0); t187206 ? Value(t187206) : ({ const Value t187202 = listed({TX(1661), TX(189), TX(2364)}); ({ const Value t187203[] = {get(get(({ const Value t187204 = get(K_83871, NM(150), SITE(123479)); ({ const Value t187205[] = {get(q2_83872, NM(78), SITE(123480))}; invoke(t187204, NM(118), SITE(123481), t187205, uint32_t(1)); }); }), NM(121), SITE(123482)), NM(122), SITE(123483))}; invoke(t187202, NM(306), SITE(123484), t187203, uint32_t(1)); }); }); });
(void)({ const Value t187207 = T5_83873; ({ const Value t187208[] = {get(T5_83873, NM(7), SITE(123485)), get(T5_83873, NM(8), SITE(123486)), Value(0.4)}; invoke(t187207, NM(341), SITE(123487), t187208, uint32_t(3)); }); });
if (truthy(old3_83876)) {
{
(void)({ const Value t187209 = P15_83874; ({ const Value t187210[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t187211[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_83875, undefined, t187211, uint32_t(1)); })}; invoke(t187209, NM(113), SITE(123488), t187210, uint32_t(5)); }); });
(void)({ const Value t187212 = P15_83874; ({ const Value t187213[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t187214[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_83875, undefined, t187214, uint32_t(1)); })}; invoke(t187212, NM(113), SITE(123489), t187213, uint32_t(5)); }); });
(void)({ const Value t187215 = P15_83874; ({ const Value t187216[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t187217[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_83875, undefined, t187217, uint32_t(1)); })}; invoke(t187215, NM(513), SITE(123490), t187216, uint32_t(2)); }); });
(void)({ const Value t187218 = P15_83874; ({ const Value t187219[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t187220[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_83875, undefined, t187220, uint32_t(1)); }), Value(false)}; invoke(t187218, NM(113), SITE(123491), t187219, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t187221 = P15_83874; ({ const Value t187222[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t187223[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_83875, undefined, t187223, uint32_t(1)); })}; invoke(t187221, NM(113), SITE(123492), t187222, uint32_t(5)); }); });
(void)({ const Value t187224 = P15_83874; ({ const Value t187225[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t187226[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_83875, undefined, t187226, uint32_t(1)); })}; invoke(t187224, NM(113), SITE(123493), t187225, uint32_t(5)); }); });
(void)({ const Value t187227 = P15_83874; ({ const Value t187228[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t187229[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_83875, undefined, t187229, uint32_t(1)); }), Value(false)}; invoke(t187227, NM(113), SITE(123494), t187228, uint32_t(6)); }); });
}
}
(void)({ const Value t187230 = P15_83874; ({ const Value t187231[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t187232[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_83875, undefined, t187232, uint32_t(1)); }), Value(1.0)}; invoke(t187230, NM(276), SITE(123495), t187231, uint32_t(3)); }); });
return undefined;
}
// teapickers 102811
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value K_84145 = c[0]; Value q2_84146 = c[1]; Value T5_84147 = c[2]; 
double n3_84148 = (3.0 + double(i32((num(({ const Value t188013 = T5_84147; ({ const Value t188014[] = {Value(1.0)}; invoke(t188013, NM(158), SITE(123940), t188014, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_84149 = ({ const Value t188015[] = {K_84145, T5_84147}; call(G.at8_3388, undefined, t188015, uint32_t(2)); }); Value f3_84150 = ({ const Value t188016[] = {K_84145}; call(G.near6_2510, undefined, t188016, uint32_t(1)); });
{ double j_84151 = 0.0;
for (; (j_84151 < n3_84148); (j_84151 = (j_84151 + 1.0))) {
{
double a2_84152 = ((j_84151 - (n3_84148 / 2.0)) * 1.8);
(void)({ const Value t188018 = K_84145; ({ const Value t188019[] = {add(get(q2_84146, NM(78), SITE(123941)), Value(a2_84152)), get(q2_84146, NM(139), SITE(123942)), ({ Obj* t188020 = object(8); copyInto(t188020, ({ const Value t188021 = K_84145; ({ const Value t188022[] = {({ Value t188023 = get(q2_84146, NM(141), SITE(123943)); add(t188023, Value(j_84151)); })}; invoke(t188021, NM(379), SITE(123944), t188022, uint32_t(1)); }); })); t188020->put(NM(92), TX(8820)); t188020->put(NM(98), TX(8820)); t188020->put(NM(104), Value(2.0)); t188020->put(NM(105), TX(7953)); t188020->put(NM(144), TX(951)); t188020->put(NM(154), Value(({ double t188024 = (num(get(K_84145, NM(154), SITE(123945))) * 0.5); (t188024 + j_84151); }))); t188020->put(NM(145), Value((truthy(double(i32(j_84151) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t188020}; })}; invoke(t188018, NM(157), SITE(123946), t188019, uint32_t(3)); }); });
(void)({ const Value t188025 = P15_84149; ({ const Value t188026[] = {listed({listed({listed({Value((a2_84152 - 0.16)), Value(1.3)}), listed({Value((a2_84152 + 0.16)), Value(1.0)})})}), ({ const Value t188027[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_84150, undefined, t188027, uint32_t(1)); }), Value(1.4)}; invoke(t188025, NM(276), SITE(123947), t188026, uint32_t(3)); }); });
(void)({ const Value t188028 = P15_84149; ({ const Value t188029[] = {listed({listed({Value((a2_84152 + (truthy(double(i32(j_84151) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_84152 + (truthy(double(i32(j_84151) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_84152 + (truthy(double(i32(j_84151) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_84152 + (truthy(double(i32(j_84151) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t188030[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_84150, undefined, t188030, uint32_t(1)); })}; invoke(t188028, NM(275), SITE(123948), t188029, uint32_t(2)); }); });
}
} }
return undefined;
}
// add8 102962
Value w13853(const Call& c) { Globals& G = *now_; (void)c;     Value name_84264 = c[0]; Value q2_84265 = c[1]; Value can5_84266 = c[2]; 
for (Walk t188311(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t188311.next();) { Value k_84267 = t188311.now();
if (equal(Value(kindOf(element(q2_84265, k_84267))), TX(112))) {
(void)({ const Value t188313 = ({ const Value t188312[] = {element(q2_84265, k_84267)}; call(G.P29_3411, undefined, t188312, uint32_t(1)); }); put(q2_84265, k_84267, t188313); t188313; });
}
}
(void)({ const Value t188315 = G.CARS_1035; const Value t188316 = name_84264; Value t188314 = element(t188315, t188316); if (!truthy(t188314)) { t188314 = q2_84265; put(t188315, t188316, t188314); } t188314; });
(void)({ const Value t188318 = G.CAN_1067; const Value t188319 = name_84264; Value t188317 = element(t188318, t188319); if (!truthy(t188317)) { t188317 = can5_84266; put(t188318, t188319, t188317); } t188317; });
return undefined;
}
// dry4 103360
Value w13882(const Call& c) { (void)c;     Value e_84368 = c[0]; 
return Value(less(get(get(e_84368, NM(151), SITE(124246)), NM(134), SITE(124247)), Value(0.15), 0));
}
// draw4 104353
Value w13954(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at15_84633 = c.fn->held_()[0]; const Value draw__84646 = c.fn->held_()[1];  Value K_84677 = c[0]; 
if (truthy(({ const Value t189039 = get(at15_84633, NM(3167), SITE(124533)); !truthy(t189039) ? t189039 : Value((less(get(get(K_84677, NM(192), SITE(124534)), NM(224), SITE(124535)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(124536)), NM(79), SITE(124537)), NM(50), SITE(124538)), TX(64)))); }))) {
(void)({ Value t189040 = get(K_84677, NM(160), SITE(124539)); f106(t189040, Value(function(w13955, "", 0, {draw__84646, K_84677}, 2))); });
} else {
(void)({ const Value t189041[] = {K_84677}; call(draw__84646, undefined, t189041, uint32_t(1)); });
}
return undefined;
}
// stood 105116
Value w14011(const Call& c) { (void)c;     Value D10_84873 = c[0]; Value drop4_84874 = c[1]; 
return Value(Jmax(num(D10_84873), (24.0 + (3.0 * (num(drop4_84874) - 5.0)))));
}
// flying 105983
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85109 = c[0]; Value sc_85110 = c[1]; Value L3_85111 = c[2]; Value i_85112 = c[3]; 
const Value t189675 = T5_85109; needObject(t189675); Value a2_85113 = get(t189675, NM(126), SITE(124988)); Value box10_85114 = get(t189675, NM(113), SITE(124989)); Value m3_85115 = get(i_85112, NM(78), SITE(124990)); Value W9_85116 = G.FLYING_626; Value V5_85117 = ({ Arr* t189676 = array(2); spread(t189676, ({ const Value t189679 = ({ const Value t189678 = ({ const Value t189677 = get(W9_85116, NM(227), SITE(124991)); invoke(t189677, NM(232), SITE(124992), nullptr, uint32_t(0)); }); invoke(t189678, NM(222), SITE(124993), nullptr, uint32_t(0)); }); ({ const Value t189680[] = {Value(function(w14057, "", 1, {}, 2))}; invoke(t189679, NM(16), SITE(124994), t189680, uint32_t(1)); }); })); spread(t189676, get(W9_85116, NM(227), SITE(124995))); Value{t189676}; }); Value N8_85119 = lengthOf(V5_85117, SITE(124996)); Value white2_85120 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_85121 = ({ const Value t189681[] = {get(sc_85110, NM(4), SITE(124997)), i_85112}; call(G.capColour_652, undefined, t189681, uint32_t(2)); }); Value leg3_85122 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_85123 = add(m3_85115, get(W9_85116, NM(679), SITE(124998)));
{ double n3_85131 = 1.0;
for (; ({ double t189683 = n3_85131; (t189683 < (num(N8_85119) - 2.0)); }); (void)(n3_85131 = (n3_85131 + 2.0))) {
{
(void)({ const Value t189684 = L3_85111; ({ const Value t189685[] = {({ Value t189686 = element(V5_85117, 0.0); f14058(t189686, get(W9_85116, NM(153), SITE(124999)), a2_85113, m3_85115, W9_85116); }), ({ Value t189687 = element(V5_85117, n3_85131); f14058(t189687, get(W9_85116, NM(153), SITE(125000)), a2_85113, m3_85115, W9_85116); }), ({ Value t189688 = element(V5_85117, (n3_85131 + 1.0)); f14058(t189688, get(W9_85116, NM(153), SITE(125001)), a2_85113, m3_85115, W9_85116); }), ({ Value t189689 = element(V5_85117, (n3_85131 + 2.0)); f14058(t189689, get(W9_85116, NM(153), SITE(125002)), a2_85113, m3_85115, W9_85116); }), ({ const Value t189690 = sc_85110; ({ const Value t189691[] = {white2_85120}; invoke(t189690, NM(310), SITE(125003), t189691, uint32_t(1)); }); }), Value(3.0)}; invoke(t189684, NM(1663), SITE(125004), t189685, uint32_t(6)); }); });
(void)({ const Value t189692[] = {T5_85109, L3_85111, m3_85115, listed({element(V5_85117, (n3_85131 + 2.0)), element(V5_85117, (n3_85131 + 1.0)), element(V5_85117, n3_85131), element(V5_85117, 0.0)}), Value(function(w14059, "", 2, {W9_85116}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_3573, undefined, t189692, uint32_t(8)); });
}
} }
{ double n3_85134 = 0.0;
for (; less(Value(n3_85134), N8_85119, 0); (n3_85134 = (n3_85134 + 1.0))) {
{
Value p_85135 = element(V5_85117, n3_85134); Value q2_85136 = element(V5_85117, Jmod((n3_85134 + 1.0), num(N8_85119)));
(void)({ const Value t189694 = L3_85111; ({ const Value t189695[] = {f14058(p_85135, Value(0.0), a2_85113, m3_85115, W9_85116), f14058(q2_85136, Value(0.0), a2_85113, m3_85115, W9_85116), f14058(q2_85136, get(W9_85116, NM(153), SITE(125005)), a2_85113, m3_85115, W9_85116), f14058(p_85135, get(W9_85116, NM(153), SITE(125006)), a2_85113, m3_85115, W9_85116), ({ const Value t189696[] = {white2_85120, Value(0.88)}; call(G.dim4_3568, undefined, t189696, uint32_t(2)); }), Value(3.0)}; invoke(t189694, NM(1663), SITE(125007), t189695, uint32_t(6)); }); });
(void)({ const Value t189697 = L3_85111; ({ const Value t189698[] = {f14058(f14060(p_85135, 1.0), Value(0.09), a2_85113, m3_85115, W9_85116), f14058(f14060(q2_85136, 1.0), Value(0.09), a2_85113, m3_85115, W9_85116), f14058(f14060(q2_85136, 1.0), Value(0.19), a2_85113, m3_85115, W9_85116), f14058(f14060(p_85135, 1.0), Value(0.19), a2_85113, m3_85115, W9_85116), neon_85121, Value(G.UNDER2_3570)}; invoke(t189697, NM(1663), SITE(125008), t189698, uint32_t(6)); }); });
}
} }
(void)({ const Value t189699[] = {Value((num(g_85123) - 0.22)), add(g_85123, Value(0.22)), Value((G.P13_3567 - 0.22)), Value((G.P13_3567 + 0.22)), Value(0.15), Value(3.7), leg3_85122}; call(box10_85114, undefined, t189699, uint32_t(7)); });
Value y_85124 = add(({ const Value t189700 = W9_85116; ({ const Value t189701[] = {Value(G.P13_3567)}; invoke(t189700, NM(203), SITE(125009), t189701, uint32_t(1)); }); }), Value(0.02)); double r_85125 = 1.1; Value f3_85126 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_85140 = 0.0;
for (; (n3_85140 < 4.0); (n3_85140 = (n3_85140 + 1.0))) {
{
Value p_85141 = element(f3_85126, n3_85140); Value q2_85142 = element(f3_85126, Jmod((n3_85140 + 1.0), 4.0));
(void)({ const Value t189703 = L3_85111; ({ const Value t189704[] = {({ const Value t189705[] = {add(g_85123, Value((num(element(p_85141, 0.0)) * 0.22))), Value(({ double t189706 = G.P13_3567; (t189706 + (num(element(p_85141, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_85113, undefined, t189705, uint32_t(3)); }), ({ const Value t189707[] = {add(g_85123, Value((num(element(q2_85142, 0.0)) * 0.22))), Value(({ double t189708 = G.P13_3567; (t189708 + (num(element(q2_85142, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_85113, undefined, t189707, uint32_t(3)); }), ({ const Value t189709[] = {add(g_85123, Value((num(element(q2_85142, 0.0)) * r_85125))), Value(({ double t189710 = G.P13_3567; (t189710 + (num(element(q2_85142, 1.0)) * r_85125)); })), y_85124}; call(a2_85113, undefined, t189709, uint32_t(3)); }), ({ const Value t189711[] = {add(g_85123, Value((num(element(p_85141, 0.0)) * r_85125))), Value(({ double t189712 = G.P13_3567; (t189712 + (num(element(p_85141, 1.0)) * r_85125)); })), y_85124}; call(a2_85113, undefined, t189711, uint32_t(3)); }), ({ const Value t189713[] = {leg3_85122, Value((truthy(double(i32(n3_85140) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim4_3568, undefined, t189713, uint32_t(2)); }), Value(3.0)}; invoke(t189703, NM(1663), SITE(125010), t189704, uint32_t(6)); }); });
}
} }
{
double y2_85143 = 4.17; Value U2_85144 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t189714(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t189714.next();) { Value l_85148 = t189714.now();
{
Value p_85149 = ({ const Value t189715 = l_85148; ({ const Value t189716[] = {Value(function(w14062, "", 1, {U2_85144}, 2))}; invoke(t189715, NM(16), SITE(125011), t189716, uint32_t(1)); }); });
(void)({ const Value t189717 = L3_85111; ({ const Value t189718[] = {({ Value t189719 = element(p_85149, 0.0); f14061(t189719, get(W9_85116, NM(153), SITE(125012)), a2_85113, m3_85115, y2_85143); }), ({ Value t189720 = element(p_85149, 1.0); f14061(t189720, get(W9_85116, NM(153), SITE(125013)), a2_85113, m3_85115, y2_85143); }), ({ Value t189721 = element(p_85149, 2.0); f14061(t189721, get(W9_85116, NM(153), SITE(125014)), a2_85113, m3_85115, y2_85143); }), ({ Value t189722 = element(p_85149, 3.0); f14061(t189722, get(W9_85116, NM(153), SITE(125015)), a2_85113, m3_85115, y2_85143); }), ({ const Value t189723 = sc_85110; ({ const Value t189724[] = {white2_85120}; invoke(t189723, NM(310), SITE(125016), t189724, uint32_t(1)); }); }), Value(3.0)}; invoke(t189717, NM(1663), SITE(125017), t189718, uint32_t(6)); }); });
(void)({ const Value t189725[] = {T5_85109, L3_85111, m3_85115, listed({element(p_85149, 3.0), element(p_85149, 2.0), element(p_85149, 1.0), element(p_85149, 0.0)}), Value(function(w14063, "", 0, {Value(y2_85143)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_3573, undefined, t189725, uint32_t(7)); });
}
}
{ double n3_85151 = 0.0;
for (; (n3_85151 < 5.0); (n3_85151 = (n3_85151 + 1.0))) {
{
Value p_85152 = element(U2_85144, n3_85151); Value q2_85153 = element(U2_85144, (n3_85151 + 1.0));
(void)({ const Value t189727 = L3_85111; ({ const Value t189728[] = {f14061(p_85152, Value(0.0), a2_85113, m3_85115, y2_85143), f14061(q2_85153, Value(0.0), a2_85113, m3_85115, y2_85143), f14061(q2_85153, get(W9_85116, NM(153), SITE(125018)), a2_85113, m3_85115, y2_85143), f14061(p_85152, get(W9_85116, NM(153), SITE(125019)), a2_85113, m3_85115, y2_85143), ({ const Value t189729[] = {white2_85120, Value(0.88)}; call(G.dim4_3568, undefined, t189729, uint32_t(2)); }), Value(3.0)}; invoke(t189727, NM(1663), SITE(125020), t189728, uint32_t(6)); }); });
(void)({ const Value t189730 = L3_85111; ({ const Value t189731[] = {f14061(f14064(p_85152), Value(0.09), a2_85113, m3_85115, y2_85143), f14061(f14064(q2_85153), Value(0.09), a2_85113, m3_85115, y2_85143), f14061(f14064(q2_85153), Value(0.19), a2_85113, m3_85115, y2_85143), f14061(f14064(p_85152), Value(0.19), a2_85113, m3_85115, y2_85143), neon_85121, Value(G.UNDER2_3570)}; invoke(t189730, NM(1663), SITE(125021), t189731, uint32_t(6)); }); });
}
} }
}
return y_85124;
}
// shrine 108257
Value w14234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86211 = c[0]; Value d_86212 = c[1]; Value t191374 = c[2]; if (t191374.undef()) t191374 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_86213 = t191374; 
(void)({ const Value t191375 = self; ({ const Value t191376[] = {X_86211, d_86212}; invoke(t191375, NM(54), SITE(125956), t191376, uint32_t(2)); }); });
double w_86214 = 2.2; Value t_86215 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t191377 = self; ({ const Value t191378[] = {Value(((num(X_86211) - w_86214) - 0.5)), add(add(X_86211, Value(w_86214)), Value(0.5)), Value(((num(d_86212) - w_86214) - 0.5)), add(add(d_86212, Value(w_86214)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t191379[] = {get(G.C2_3670, NM(3181), SITE(125957)), Value(0.92)}; call(G.dim8_3669, undefined, t191379, uint32_t(2)); })}; invoke(t191377, NM(113), SITE(125958), t191378, uint32_t(7)); }); });
(void)({ const Value t191380 = self; ({ const Value t191381[] = {Value((num(X_86211) - w_86214)), add(X_86211, Value(w_86214)), Value((num(d_86212) - w_86214)), add(d_86212, Value(w_86214)), Value(0.5), Value(3.0), c2_86213}; invoke(t191380, NM(113), SITE(125959), t191381, uint32_t(7)); }); });
(void)({ const Value t191382 = self; ({ const Value t191383[] = {Value((num(X_86211) - 0.6)), add(X_86211, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_86212) - w_86214) - 0.02)), t_86215}; invoke(t191382, NM(367), SITE(125960), t191383, uint32_t(6)); }); });
(void)({ const Value t191384 = self; ({ const Value t191385[] = {Value((num(X_86211) - 0.45)), add(X_86211, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_86212) - w_86214) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t191384, NM(367), SITE(125961), t191385, uint32_t(6)); }); });
(void)({ const Value t191386 = self; ({ const Value t191387[] = {Value(((num(X_86211) - w_86214) - 0.02)), Value((num(d_86212) - 0.6)), add(d_86212, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t191388[] = {t_86215, Value(0.85)}; call(G.dim8_3669, undefined, t191388, uint32_t(2)); })}; invoke(t191386, NM(115), SITE(125962), t191387, uint32_t(6)); }); });
(void)({ const Value t191389 = self; ({ const Value t191390[] = {Value(((num(X_86211) - w_86214) - 0.25)), add(add(X_86211, Value(w_86214)), Value(0.25)), Value(((num(d_86212) - w_86214) - 0.25)), add(add(d_86212, Value(w_86214)), Value(0.25)), Value(3.0), Value(3.25), t_86215}; invoke(t191389, NM(113), SITE(125963), t191390, uint32_t(7)); }); });
{ double i_86216 = 0.0;
for (; (i_86216 < 7.0); (i_86216 = (i_86216 + 1.0))) {
{
double u_86217 = (i_86216 / 7.0); double q2_86218 = ((w_86214 * 0.82) * (1.0 - Jpow(u_86217, 1.7))); double y_86219 = (3.25 + (i_86216 * 0.62));
(void)({ const Value t191392 = self; ({ const Value t191393[] = {Value((num(X_86211) - q2_86218)), add(X_86211, Value(q2_86218)), Value((num(d_86212) - q2_86218)), add(d_86212, Value(q2_86218)), Value(y_86219), Value((y_86219 + 0.54)), ({ const Value t191394[] = {c2_86213, Value((truthy(double(i32(i_86216) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim8_3669, undefined, t191394, uint32_t(2)); })}; invoke(t191392, NM(113), SITE(125964), t191393, uint32_t(7)); }); });
(void)({ const Value t191395 = self; ({ const Value t191396[] = {Value(((num(X_86211) - q2_86218) - 0.08)), add(add(X_86211, Value(q2_86218)), Value(0.08)), Value(((num(d_86212) - q2_86218) - 0.08)), add(add(d_86212, Value(q2_86218)), Value(0.08)), Value((y_86219 + 0.54)), Value((y_86219 + 0.62)), ({ const Value t191397[] = {t_86215, Value(0.96)}; call(G.dim8_3669, undefined, t191397, uint32_t(2)); })}; invoke(t191395, NM(113), SITE(125965), t191396, uint32_t(7)); }); });
}
} }
(void)({ const Value t191398 = self; ({ const Value t191399[] = {X_86211, Value(7.9), d_86212, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t191398, NM(864), SITE(125966), t191399, uint32_t(6)); }); });
(void)({ const Value t191400 = self; ({ const Value t191401[] = {X_86211, d_86212, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3670, NM(785), SITE(125967))}; invoke(t191400, NM(489), SITE(125968), t191401, uint32_t(6)); }); });
(void)({ const Value t191402 = self; ({ const Value t191403[] = {listed({listed({X_86211, Value(9.2), d_86212}), listed({add(X_86211, Value(1.1)), Value(9.5), d_86212}), listed({add(X_86211, Value(1.1)), Value(9.5), d_86212}), listed({X_86211, Value(9.95), d_86212})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t191402, NM(801), SITE(125969), t191403, uint32_t(2)); }); });
for (Walk t191404(listed({Value((-1.0)), Value(1.0)})); t191404.next();) { Value e_86220 = t191404.now();
(void)({ const Value t191405 = self; ({ const Value t191406[] = {Value((num(add(X_86211, Value((num(e_86220) * 1.5)))) - 0.16)), add(add(X_86211, Value((num(e_86220) * 1.5))), Value(0.16)), Value(((num(d_86212) - w_86214) - 1.9)), Value(((num(d_86212) - w_86214) - 1.6)), Value(0.0), Value(2.4), ({ const Value t191407[] = {c2_86213, Value(0.95)}; call(G.dim8_3669, undefined, t191407, uint32_t(2)); })}; invoke(t191405, NM(113), SITE(125970), t191406, uint32_t(7)); }); });
}
(void)({ const Value t191408 = self; ({ const Value t191409[] = {Value((num(X_86211) - 1.8)), add(X_86211, Value(1.8)), Value(((num(d_86212) - w_86214) - 1.95)), Value(((num(d_86212) - w_86214) - 1.55)), Value(2.4), Value(2.7), t_86215}; invoke(t191408, NM(113), SITE(125971), t191409, uint32_t(7)); }); });
return undefined;
}
// tractor 108418
Value w14246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86314 = c[0]; Value d_86315 = c[1]; Value c2_86316 = c[2]; 
(void)({ const Value t191638 = self; ({ const Value t191639[] = {X_86314, d_86315}; invoke(t191638, NM(54), SITE(126070), t191639, uint32_t(2)); }); });
Value D10_86317 = add(d_86315, Value(1.6));
(void)({ const Value t191640 = self; ({ const Value t191641[] = {add(X_86314, Value(1.1)), add(X_86314, Value(2.9)), add(d_86315, Value(0.5)), Value((num(D10_86317) - 0.5)), Value(0.75), Value(1.35), c2_86316}; invoke(t191640, NM(113), SITE(126071), t191641, uint32_t(7)); }); });
(void)({ const Value t191642 = self; ({ const Value t191643[] = {add(X_86314, Value(2.9)), add(X_86314, Value(2.95)), Value(0.8), Value(1.3), add(d_86315, Value(0.5)), get(G.C2_3670, NM(1758), SITE(126072))}; invoke(t191642, NM(367), SITE(126073), t191643, uint32_t(6)); }); });
(void)({ const Value t191644 = self; ({ const Value t191645[] = {add(X_86314, Value(2.3)), add(d_86315, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3670, NM(224), SITE(126074))}; invoke(t191644, NM(489), SITE(126075), t191645, uint32_t(6)); }); });
(void)({ const Value t191646 = self; ({ const Value t191647[] = {add(X_86314, Value(0.1)), add(X_86314, Value(1.1)), add(d_86315, Value(0.35)), Value((num(D10_86317) - 0.35)), Value(0.8), Value(1.0), ({ const Value t191648[] = {c2_86316, Value(0.8)}; call(G.dim8_3669, undefined, t191648, uint32_t(2)); })}; invoke(t191646, NM(113), SITE(126076), t191647, uint32_t(7)); }); });
(void)({ const Value t191649 = self; ({ const Value t191650[] = {add(X_86314, Value(0.3)), add(X_86314, Value(0.75)), add(d_86315, Value(0.6)), Value((num(D10_86317) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3670, NM(224), SITE(126077))}; invoke(t191649, NM(113), SITE(126078), t191650, uint32_t(7)); }); });
(void)({ const Value t191651 = self; ({ const Value t191652[] = {add(X_86314, Value(1.1)), Value(1.35), add(d_86315, Value(0.8)), add(X_86314, Value(0.85)), Value(1.65), add(d_86315, Value(0.8)), Value(0.05), get(G.C2_3670, NM(224), SITE(126079))}; invoke(t191651, NM(741), SITE(126080), t191652, uint32_t(8)); }); });
(void)({ const Value t191653 = self; ({ const Value t191654[] = {add(X_86314, Value(0.5)), Value(0.78), Value(0.78), d_86315, get(G.C2_3670, NM(905), SITE(126081))}; invoke(t191653, NM(262), SITE(126082), t191654, uint32_t(5)); }); });
(void)({ const Value t191655 = self; ({ const Value t191656[] = {add(X_86314, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_86315) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t191655, NM(262), SITE(126083), t191656, uint32_t(5)); }); });
(void)({ const Value t191657 = self; ({ const Value t191658[] = {add(X_86314, Value(2.6)), Value(0.42), Value(0.42), add(d_86315, Value(0.1)), get(G.C2_3670, NM(905), SITE(126084))}; invoke(t191657, NM(262), SITE(126085), t191658, uint32_t(5)); }); });
(void)({ const Value t191659 = self; ({ const Value t191660[] = {add(X_86314, Value(2.6)), Value(0.42), Value(0.22), add(d_86315, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t191659, NM(262), SITE(126086), t191660, uint32_t(5)); }); });
(void)({ const Value t191661 = self; ({ const Value t191662[] = {Value((num(X_86314) - 0.05)), add(X_86314, Value(1.05)), Value((num(d_86315) - 0.02)), add(d_86315, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t191663[] = {c2_86316, Value(0.92)}; call(G.dim8_3669, undefined, t191663, uint32_t(2)); })}; invoke(t191661, NM(113), SITE(126087), t191662, uint32_t(7)); }); });
return undefined;
}
// odds 108609
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K_86453 = c[0]; Value a2_86454 = c[1]; Value b_86455 = c[2]; 
Box* MAKE_86464 = box();
Value g_86456 = get(get(K_86453, NM(1810), SITE(126210)), NM(330), SITE(126211)); Value lime_86457 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_86458 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_86459 = add(get(K_86453, NM(78), SITE(126212)), Value(2.0));

MAKE_86464->v = made(SHAPE(2012), {Value(function(w14271, "straw", 2, {K_86453, a2_86454, b_86455, g_86456, S37_86459}, 2)), Value(function(w14273, "tyres", 2, {lime_86457, K_86453, a2_86454, b_86455, g_86456, S37_86459}, 2)), Value(function(w14275, "drums", 2, {lime_86457, K_86453, g_86456, a2_86454, b_86455, S37_86459}, 2)), Value(function(w14277, "bags", 2, {K_86453, a2_86454, b_86455, g_86456, S37_86459}, 2)), Value(function(w14279, "bamboo", 2, {K_86453, bam_86458, a2_86454, b_86455, g_86456, S37_86459}, 2)), Value(function(w14281, "rope", 2, {K_86453, lime_86457, a2_86454, b_86455, g_86456, S37_86459, bam_86458}, 2)), Value(function(w14283, "bricks", 2, {K_86453, a2_86454, b_86455, g_86456, S37_86459}, 2)), Value(function(w14285, "cloth", 2, {K_86453, a2_86454, b_86455, g_86456, S37_86459, bam_86458}, 2)), Value(function(w14287, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_86464), 0), K_86453, a2_86454, b_86455, g_86456, S37_86459}, 2))});
for (Walk t191930(({ const Value t191932[] = {get(K_86453, NM(78), SITE(126213))}; call(G.runs3_3680, undefined, t191932, uint32_t(1)); })); t191930.next();) { const Value t191931 = listOf(t191930.now()); Value A3_86578 = element(t191931, 0.0); Value B13_86579 = element(t191931, 1.0); Value kind3_86580 = element(t191931, 2.0);
if ((less(B13_86579, a2_86454, 1) && less(A3_86578, b_86455, 0))) {
(void)({ const Value t191933 = MAKE_86464->v; const Value t191934 = element(t191933, kind3_86580); ({ const Value t191935[] = {A3_86578, B13_86579}; call(t191934, t191933, t191935, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t191937 = ({ const Value t191936 = g_86456; !truthy(t191936) ? t191936 : Value(less(element(g_86456, 0.0), a2_86454, 3)); }); !truthy(t191937) ? t191937 : Value(less(element(g_86456, 0.0), b_86455, 0)); }))) {
for (Walk t191938(listed({Value((num(element(g_86456, 0.0)) - 0.1)), add(element(g_86456, 1.0), Value(0.1))})); t191938.next();) { Value X_86581 = t191938.now();
{
(void)f14269(X_86581, 0.3, 2.3, MISSING, K_86453, bam_86458);
(void)({ const Value t191939 = K_86453; ({ const Value t191940[] = {listed({listed({X_86581, Value(1.9), Value(0.28)}), listed({add(X_86581, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_86581, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_86581, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t191939, NM(801), SITE(126214), t191940, uint32_t(2)); }); });
}
}
}
return undefined;
}
// hall 108720
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value K_86582 = c[0]; Value a2_86583 = c[1]; Value b_86584 = c[2]; 
Value g_86585 = get(get(K_86582, NM(1810), SITE(126254)), NM(330), SITE(126255));
if (truthy(({ const Value t192100 = ({ const Value t192099 = g_86585; !truthy(t192099) ? t192099 : Value(less(a2_86583, element(g_86585, 1.0), 0)); }); !truthy(t192100) ? t192100 : Value(less(b_86584, element(g_86585, 0.0), 1)); }))) {
{
if (less(a2_86583, element(g_86585, 0.0), 0)) {
(void)({ const Value t192101 = G.FENCE_3681; ({ const Value t192102[] = {K_86582, a2_86583, element(g_86585, 0.0)}; invoke(t192101, NM(1621), SITE(126256), t192102, uint32_t(3)); }); });
}
if (less(b_86584, element(g_86585, 1.0), 1)) {
(void)({ const Value t192103 = G.FENCE_3681; ({ const Value t192104[] = {K_86582, element(g_86585, 1.0), b_86584}; invoke(t192103, NM(1621), SITE(126257), t192104, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t192105 = K_86582; ({ const Value t192106[] = {a2_86583, b_86584, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t192105, NM(367), SITE(126258), t192106, uint32_t(6)); }); });
(void)({ const Value t192107 = K_86582; ({ const Value t192108[] = {a2_86583, b_86584, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t192109[] = {get(G.C2_3670, NM(3181), SITE(126259)), Value(0.9)}; call(G.dim8_3669, undefined, t192109, uint32_t(2)); })}; invoke(t192107, NM(445), SITE(126260), t192108, uint32_t(7)); }); });
return undefined;
}
// build 109184
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value K_86744 = c[0]; Value X_86745 = c[1]; Value near13_86746 = c[2]; Value s2_86747 = c[3]; 
Value n3_86748 = get(K_86744, NM(146), SITE(126633)); bool L3_86749 = less(s2_86747, Value(0.0), 0); Value lime_86750 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_86751 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_86752 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_86753 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_86754 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_86755 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_86756 = get(get(K_86744, NM(1810), SITE(126634)), NM(330), SITE(126635)); Value h4_86758 = Value(function(w14314, "h4", 0, {n3_86748, s2_86747}, 2));
if (less(near13_86746, Value(0.1), 1)) {
{ Box* X02_86766 = box(Value((num(X_86745) - 3.4)));
for (bool t192788 = false;; t192788 = true) { if (t192788) { X02_86766 = box(X02_86766->v);  } if (!({ Value t192789 = X02_86766->v; less(t192789, add(X_86745, Value(30.0)), 0); })) break;
{
double w_86767 = (2.4 + ((5.5 * num(({ const Value t192790 = K_86744; invoke(t192790, NM(158), SITE(126636), nullptr, uint32_t(0)); }))) * num(near13_86746))); double e_86768 = ({ Value t192791 = add(X02_86766->v, Value(w_86767)); Jmin(num(t192791), num(add(X_86745, Value(30.4)))); }); Value kind3_86769 = element(({ const Value t192793 = ({ const Value t192792[] = {s2_86747}; call(G.runs3_3680, undefined, t192792, uint32_t(1)); }); ({ const Value t192794[] = {Value(function(w14315, "", 1, {Value(reinterpret_cast<uint64_t>(X02_86766), 0)}, 2))}; invoke(t192793, NM(381), SITE(126637), t192794, uint32_t(1)); }); }), 2.0); double d_86770 = ({ double t192796 = (equal(kind3_86769, TX(8923)) ? 1.7 : (equal(kind3_86769, TX(1491)) ? 3.0 : (equal(kind3_86769, TX(8376)) ? 1.1 : 0.95))); (t192796 + (0.5 * num(({ const Value t192795 = K_86744; invoke(t192795, NM(158), SITE(126638), nullptr, uint32_t(0)); })))); }); Value thick_86771 = ({ const Value t192797 = K_86744; invoke(t192797, NM(158), SITE(126639), nullptr, uint32_t(0)); });
if ((f14313(X02_86766->v, Value(e_86768), g_86756) && ({ Value t192799 = ({ const Value t192798 = K_86744; invoke(t192798, NM(158), SITE(126640), nullptr, uint32_t(0)); }); less(t192799, Value((0.35 + (0.65 * num(near13_86746)))), 0); }))) {
{
{ double x2_86773 = num(add(X02_86766->v, Value(0.3)));
for (; (x2_86773 < e_86768); (void)(x2_86773 = ({ double t192801 = x2_86773; (t192801 + (0.62 + (0.5 * num(({ const Value t192800 = K_86744; invoke(t192800, NM(158), SITE(126641), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_86769, TX(8923)) && less(({ const Value t192803 = K_86744; invoke(t192803, NM(158), SITE(126642), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t192804 = K_86744; ({ const Value t192805[] = {Value((x2_86773 - 0.3)), Value((x2_86773 + 0.3)), Value((d_86770 - 0.35)), Value(d_86770), Value(0.0), Value(0.42), ({ const Value t192806[] = {get(G.C2_3670, NM(3183), SITE(126643)), Value(0.9)}; call(G.dim8_3669, undefined, t192806, uint32_t(2)); })}; invoke(t192804, NM(113), SITE(126644), t192805, uint32_t(7)); }); });
(void)({ const Value t192807 = K_86744; ({ const Value t192808[] = {Value(x2_86773), Value((d_86770 - 0.2)), Value(0.44), Value(1.0)}; invoke(t192807, NM(1692), SITE(126645), t192808, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192809 = K_86744; ({ const Value t192810[] = {Value(x2_86773), Value((d_86770 + (0.5 * num(({ const Value t192811 = K_86744; invoke(t192811, NM(158), SITE(126646), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t192809, NM(1692), SITE(126647), t192810, uint32_t(3)); }); });
}
if ((less(thick_86771, Value(0.4), 1) && less(({ const Value t192812 = K_86744; invoke(t192812, NM(158), SITE(126648), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t192813 = K_86744; ({ const Value t192814[] = {Value((x2_86773 + 0.3)), Value(((d_86770 + 0.85) + (0.3 * num(({ const Value t192815 = K_86744; invoke(t192815, NM(158), SITE(126649), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t192813, NM(1692), SITE(126650), t192814, uint32_t(3)); }); });
}
if ((less(thick_86771, Value(0.82), 1) && less(({ const Value t192816 = K_86744; invoke(t192816, NM(158), SITE(126651), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t192817 = K_86744; ({ const Value t192818[] = {Value(x2_86773), Value((d_86770 + 1.6)), Value(0.66)}; invoke(t192817, NM(1692), SITE(126652), t192818, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_86766->v = Value(((e_86768 + 0.7) + ({ double t192820 = (3.6 * num(({ const Value t192819 = K_86744; invoke(t192819, NM(158), SITE(126653), nullptr, uint32_t(0)); }))); (t192820 * (1.3 - num(near13_86746))); }))));
}
} }
}
for (Walk t192821(listed({listed({Value(0.0), TX(8933)}), listed({get(K_86744, NM(312), SITE(126654)), TX(8933)})})); t192821.next();) { const Value t192822 = listOf(t192821.now()); Value Q6_86774 = element(t192822, 0.0); Value t_86775 = element(t192822, 1.0);
if ((less(Q6_86774, Value((num(X_86745) - 4.0)), 3) && less(Q6_86774, add(X_86745, Value(30.0)), 0))) {
{
(void)({ const Value t192823 = K_86744; ({ const Value t192824[] = {Q6_86774, Value(0.7)}; invoke(t192823, NM(54), SITE(126655), t192824, uint32_t(2)); }); });
(void)({ const Value t192825 = K_86744; ({ const Value t192826[] = {Value((num(Q6_86774) - 0.3)), add(Q6_86774, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_86750}; invoke(t192825, NM(113), SITE(126656), t192826, uint32_t(7)); }); });
(void)({ const Value t192827 = K_86744; ({ const Value t192828[] = {Value((num(Q6_86774) - 0.3)), add(Q6_86774, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t192827, NM(367), SITE(126657), t192828, uint32_t(6)); }); });
(void)({ const Value t192829 = K_86744; ({ const Value t192830[] = {t_86775, Q6_86774, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3670, NM(224), SITE(126658))}; invoke(t192829, NM(1808), SITE(126659), t192830, uint32_t(6)); }); });
(void)({ const Value t192831 = K_86744; ({ const Value t192832[] = {TX(8934), Q6_86774, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3670, NM(224), SITE(126660))}; invoke(t192831, NM(1808), SITE(126661), t192832, uint32_t(6)); }); });
}
}
}
Box* x_86759 = box(X_86745); Value end_86760 = add(X_86745, Value(25.0));

if ((L3_86749 && equal(n3_86748, Value((-1.0))))) {
{
(void)({ const Value t192833 = K_86744; ({ const Value t192834[] = {add(X_86745, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t192833, NM(2071), SITE(126662), t192834, uint32_t(3)); }); });
(void)({ const Value t192835 = K_86744; ({ const Value t192836[] = {add(X_86745, Value(23.0)), Value(2.8)}; invoke(t192835, NM(2634), SITE(126663), t192836, uint32_t(2)); }); });
(void)({ const Value t192837 = K_86744; ({ const Value t192838[] = {add(X_86745, Value(27.4)), Value(2.6)}; invoke(t192837, NM(1434), SITE(126664), t192838, uint32_t(2)); }); });
(void)({ const Value t192839 = K_86744; ({ const Value t192840[] = {add(X_86745, Value(12.0)), Value(2.6)}; invoke(t192839, NM(3193), SITE(126665), t192840, uint32_t(2)); }); });
(void)({ const Value t192841 = K_86744; ({ const Value t192842[] = {add(X_86745, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_86752, 3.0)}; invoke(t192841, NM(1203), SITE(126666), t192842, uint32_t(5)); }); });
{ double i_86778 = 0.0;
for (; (i_86778 < 4.0); (i_86778 = (i_86778 + 1.0))) {
(void)({ const Value t192844 = K_86744; ({ const Value t192845[] = {({ Value t192846 = add(X_86745, Value(3.0)); add(t192846, Value((i_86778 * 1.5))); }), Value(4.4), element(CHAIR_86755, i_86778)}; invoke(t192844, NM(718), SITE(126667), t192845, uint32_t(3)); }); });
} }
(void)(end_86760 = X_86745);
}
} else {
if ((L3_86749 && equal(n3_86748, Value(0.0)))) {
{
(void)({ const Value t192847 = K_86744; ({ const Value t192848[] = {Value((num(x_86759->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t192847, NM(2750), SITE(126668), t192848, uint32_t(3)); }); });
(void)({ const Value t192849 = K_86744; ({ const Value t192850[] = {add(x_86759->v, Value(4.0)), Value(3.4)}; invoke(t192849, NM(54), SITE(126669), t192850, uint32_t(2)); }); });
(void)({ const Value t192851 = K_86744; ({ const Value t192852[] = {add(x_86759->v, Value(1.4)), add(x_86759->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3670, NM(785), SITE(126670))}; invoke(t192851, NM(113), SITE(126671), t192852, uint32_t(7)); }); });
for (Walk t192853(listed({Value(1.02), Value(1.36)})); t192853.next();) { Value y_86779 = t192853.now();
(void)({ const Value t192854 = K_86744; ({ const Value t192855[] = {add(x_86759->v, Value(1.4)), add(y_86779, Value(0.12)), Value(3.38), add(x_86759->v, Value(6.4)), add(y_86779, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t192856[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_86779, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim8_3669, undefined, t192856, uint32_t(2)); })}; invoke(t192854, NM(741), SITE(126672), t192855, uint32_t(8)); }); });
}
(void)({ const Value t192857 = K_86744; ({ const Value t192858[] = {listed({add(x_86759->v, Value(3.4)), add(x_86759->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t192857, NM(1470), SITE(126673), t192858, uint32_t(3)); }); });
for (Walk t192859(listed({Value(1.5), Value(6.3)})); t192859.next();) { Value q2_86780 = t192859.now();
for (Walk t192860(listed({Value(3.45), Value(5.5)})); t192860.next();) { Value e_86781 = t192860.now();
(void)({ const Value t192861 = K_86744; ({ const Value t192862[] = {add(x_86759->v, q2_86780), e_86781, Value(1.0), Value(3.9), Value(0.08), bam_86751}; invoke(t192861, NM(489), SITE(126674), t192862, uint32_t(6)); }); });
}
}
(void)({ const Value t192863 = K_86744; ({ const Value t192864[] = {add(x_86759->v, Value(2.2)), add(x_86759->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3670, NM(785), SITE(126675))}; invoke(t192863, NM(113), SITE(126676), t192864, uint32_t(7)); }); });
(void)({ const Value t192865 = K_86744; ({ const Value t192866[] = {add(x_86759->v, Value(2.4)), add(x_86759->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t192865, NM(113), SITE(126677), t192866, uint32_t(7)); }); });
(void)({ const Value t192867 = K_86744; ({ const Value t192868[] = {add(x_86759->v, Value(3.2)), add(x_86759->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t192867, NM(113), SITE(126678), t192868, uint32_t(7)); }); });
(void)({ const Value t192869 = K_86744; ({ const Value t192870[] = {add(x_86759->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t192869, NM(1692), SITE(126679), t192870, uint32_t(5)); }); });
(void)({ const Value t192871 = K_86744; ({ const Value t192872[] = {add(x_86759->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t192871, NM(1692), SITE(126680), t192872, uint32_t(5)); }); });
(void)({ const Value t192873 = K_86744; ({ const Value t192874[] = {add(x_86759->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_86752, 0.0), Value(3.8)}; invoke(t192873, NM(1203), SITE(126681), t192874, uint32_t(6)); }); });
(void)({ const Value t192875 = K_86744; ({ const Value t192876[] = {add(x_86759->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t192875, NM(3194), SITE(126682), t192876, uint32_t(4)); }); });
(void)({ const Value t192877 = K_86744; ({ const Value t192878[] = {add(x_86759->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t192877, NM(3193), SITE(126683), t192878, uint32_t(4)); }); });
(void)({ const Value t192879 = K_86744; ({ const Value t192880[] = {add(x_86759->v, Value(9.0)), Value(5.2), Value(3.0), add(x_86759->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3670, NM(224), SITE(126684))}; invoke(t192879, NM(741), SITE(126685), t192880, uint32_t(8)); }); });
(void)({ const Value t192881 = K_86744; ({ const Value t192882[] = {add(x_86759->v, Value(15.0)), Value(4.6)}; invoke(t192881, NM(54), SITE(126686), t192882, uint32_t(2)); }); });
for (Walk t192883(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_86750}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t192883.next();) { const Value t192884 = listOf(t192883.now()); Value a2_86782 = element(t192884, 0.0); Value b_86783 = element(t192884, 1.0); Value y_86784 = element(t192884, 2.0); Value z_86785 = element(t192884, 3.0); Value q2_86786 = element(t192884, 4.0);
{
(void)({ const Value t192885 = K_86744; ({ const Value t192886[] = {listed({listed({add(x_86759->v, a2_86782), y_86784, Value(4.6)}), listed({add(x_86759->v, b_86783), add(y_86784, Value(0.07)), Value(4.6)}), listed({add(x_86759->v, b_86783), add(z_86785, Value(0.05)), Value(4.6)}), listed({add(x_86759->v, a2_86782), z_86785, Value(4.6)})}), q2_86786}; invoke(t192885, NM(801), SITE(126687), t192886, uint32_t(2)); }); });
(void)({ const Value t192887 = K_86744; ({ const Value t192888[] = {add(x_86759->v, a2_86782), add(x_86759->v, b_86783), add(y_86784, Value(0.8)), add(y_86784, Value(0.83)), Value(4.59), ({ const Value t192889[] = {q2_86786, Value(0.86)}; call(G.dim8_3669, undefined, t192889, uint32_t(2)); })}; invoke(t192887, NM(367), SITE(126688), t192888, uint32_t(6)); }); });
}
}
(void)({ const Value t192890 = K_86744; ({ const Value t192891[] = {TX(8935), add(x_86759->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t192890, NM(1808), SITE(126689), t192891, uint32_t(6)); }); });
(void)({ const Value t192892 = K_86744; ({ const Value t192893[] = {TX(8936), add(x_86759->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t192892, NM(1808), SITE(126690), t192893, uint32_t(6)); }); });
for (Walk t192894(listed({Value(10.9), Value(15.5), Value(19.9)})); t192894.next();) { Value q2_86787 = t192894.now();
(void)({ const Value t192895 = K_86744; ({ const Value t192896[] = {add(x_86759->v, q2_86787), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_86751}; invoke(t192895, NM(489), SITE(126691), t192896, uint32_t(6)); }); });
}
(void)({ const Value t192897 = K_86744; ({ const Value t192898[] = {add(x_86759->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t192897, NM(3194), SITE(126692), t192898, uint32_t(4)); }); });
(void)({ const Value t192899 = K_86744; ({ const Value t192900[] = {add(x_86759->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t192899, NM(1812), SITE(126693), t192900, uint32_t(4)); }); });
(void)(end_86760 = X_86745);
}
} else {
if ((!L3_86749 && equal(n3_86748, Value(0.0)))) {
{
(void)({ const Value t192901 = K_86744; ({ const Value t192902[] = {add(x_86759->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t192901, NM(3195), SITE(126694), t192902, uint32_t(4)); }); });
(void)({ const Value t192903 = K_86744; ({ const Value t192904[] = {x_86759->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_86752, 1.0), Value(4.2)}; invoke(t192903, NM(1203), SITE(126695), t192904, uint32_t(6)); }); });
(void)({ const Value t192905 = K_86744; ({ const Value t192906[] = {add(x_86759->v, Value(11.0)), Value(2.7)}; invoke(t192905, NM(3193), SITE(126696), t192906, uint32_t(2)); }); });
(void)({ const Value t192907 = K_86744; ({ const Value t192908[] = {add(x_86759->v, Value(12.0)), Value(3.4), element(PAINTS2_86754, 0.0), Value(9.0)}; invoke(t192907, NM(3196), SITE(126697), t192908, uint32_t(4)); }); });
(void)({ const Value t192909 = K_86744; ({ const Value t192910[] = {add(x_86759->v, Value(19.2)), Value(2.5)}; invoke(t192909, NM(2634), SITE(126698), t192910, uint32_t(2)); }); });
(void)(end_86760 = X_86745);
(void)(x_86759->v = add(X_86745, Value(29.6)));
(void)f14316(3.0, Value(function(w14317, "", 1, {K_86744, SHEET4_86752}, 2)), x_86759, g_86756);
}
} else {
if (equal(n3_86748, Value((L3_86749 ? 1.0 : 2.0)))) {
{
(void)f14316(7.0, Value(function(w14318, "", 1, {K_86744}, 2)), x_86759, g_86756);
(void)({ const Value t192911 = K_86744; ({ const Value t192912[] = {add(x_86759->v, Value(0.3)), Value(2.6), element(CHAIR_86755, 0.0)}; invoke(t192911, NM(718), SITE(126699), t192912, uint32_t(3)); }); });
(void)(x_86759->v = add(x_86759->v, Value(1.4)));
(void)({ const Value t192913 = K_86744; ({ const Value t192914[] = {x_86759->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t192913, NM(2750), SITE(126700), t192914, uint32_t(3)); }); });
(void)({ const Value t192915 = K_86744; ({ const Value t192916[] = {Value((num(x_86759->v) - 4.4)), Value((num(x_86759->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3670, NM(785), SITE(126701))}; invoke(t192915, NM(113), SITE(126702), t192916, uint32_t(7)); }); });
(void)({ const Value t192917 = K_86744; ({ const Value t192918[] = {listed({Value((num(x_86759->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t192917, NM(1470), SITE(126703), t192918, uint32_t(3)); }); });
{ double i_86790 = 0.0;
for (; (i_86790 < 6.0); (i_86790 = (i_86790 + 1.0))) {
(void)({ const Value t192920 = K_86744; ({ const Value t192921[] = {Value(({ double t192922 = (num(x_86759->v) - 4.0); (t192922 + (i_86790 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t192920, NM(1692), SITE(126704), t192921, uint32_t(4)); }); });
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
(void)({ const Value t192923 = K_86744; ({ const Value t192924[] = {x_86759->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t192923, NM(1812), SITE(126705), t192924, uint32_t(4)); }); });
(void)({ const Value t192925 = K_86744; ({ const Value t192926[] = {add(x_86759->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t192925, NM(1812), SITE(126706), t192926, uint32_t(4)); }); });
(void)(x_86759->v = add(x_86759->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t192927 = x_86759->v; less(t192927, end_86760, 0); })) {
{
Value q2_86796 = ({ const Value t192928 = K_86744; invoke(t192928, NM(158), SITE(126707), nullptr, uint32_t(0)); });
if (({ Value t192930 = ({ const Value t192929 = K_86744; invoke(t192929, NM(158), SITE(126708), nullptr, uint32_t(0)); }); less(t192930, Value((0.25 + (0.75 * num(near13_86746)))), 1); })) {
{
(void)(x_86759->v = ({ Value t192932 = x_86759->v; add(t192932, Value((5.0 + (3.0 * num(({ const Value t192931 = K_86744; invoke(t192931, NM(158), SITE(126709), nullptr, uint32_t(0)); })))))); }));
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
if (less(X_86745, add(get(K_86744, NM(312), SITE(126710)), Value(90.0)), 0)) {
{

Value k_86811 = (L3_86749 ? n3_86748 : ({ Value t192934 = ({ Value t192933 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t192933, Jmod(num(add(n3_86748, Value(40.0))), 4.0)); }); add(t192934, Value((less(n3_86748, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_86811, Value((-1.0))) || equal(k_86811, Value((-2.0))))) {
{
(void)({ Value t192935 = add(X_86745, Value(1.0)); f14331(t192935, 9.5, 0.0, made(SHAPE(2016), {Value(0.8), Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ const Value t192936 = K_86744; ({ const Value t192937[] = {add(X_86745, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t192936, NM(291), SITE(126711), t192937, uint32_t(4)); }); });
(void)({ Value t192938 = add(X_86745, Value(18.0)); f14331(t192938, 15.0, 1.0, made(SHAPE(2017), {Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
}
} else {
if (equal(k_86811, Value(0.0))) {
{
(void)({ Value t192939 = add(X_86745, Value(0.4)); f14331(t192939, 11.0, 0.0, made(SHAPE(2016), {Value(0.9), Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ const Value t192940 = K_86744; ({ const Value t192941[] = {add(X_86745, Value(15.0)), Value(19.0)}; invoke(t192940, NM(1479), SITE(126712), t192941, uint32_t(2)); }); });
(void)({ const Value t192942 = K_86744; ({ const Value t192943[] = {add(X_86745, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t192942, NM(291), SITE(126713), t192943, uint32_t(4)); }); });
(void)({ Value t192944 = add(X_86745, Value(23.5)); f14331(t192944, 12.5, 1.0, made(SHAPE(2017), {Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ const Value t192945 = K_86744; ({ const Value t192946[] = {add(X_86745, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t192945, NM(291), SITE(126714), t192946, uint32_t(4)); }); });
}
} else {
if (equal(k_86811, Value(1.0))) {
{
double w_86825 = ({ Value t192947 = add(X_86745, Value(1.0)); f14331(t192947, 7.6, 0.0, made(SHAPE(2018), {Value(1.0), Value(1.0), Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ Value t192948 = add(add(X_86745, Value(2.6)), Value(w_86825)); f14331(t192948, 8.6, 1.0, made(SHAPE(2019), {Value(0.7), Value(0.7)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ const Value t192949 = K_86744; ({ const Value t192950[] = {add(X_86745, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t192949, NM(291), SITE(126715), t192950, uint32_t(4)); }); });
(void)({ Value t192951 = add(X_86745, Value(22.0)); f14331(t192951, 13.0, 2.0, made(SHAPE(2017), {Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
}
} else {
if (equal(k_86811, Value(2.0))) {
{
(void)({ const Value t192952 = K_86744; ({ const Value t192953[] = {add(X_86745, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t192952, NM(3197), SITE(126716), t192953, uint32_t(3)); }); });
(void)({ const Value t192954 = K_86744; ({ const Value t192955[] = {add(X_86745, Value(7.0)), add(X_86745, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t192956[] = {get(G.C2_3670, NM(3181), SITE(126717)), Value(0.95)}; call(G.dim8_3669, undefined, t192956, uint32_t(2)); })}; invoke(t192954, NM(113), SITE(126718), t192955, uint32_t(7)); }); });
(void)f14330(add(X_86745, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_86758, near13_86746, K_86744);
(void)({ Value t192957 = add(X_86745, Value(19.5)); f14331(t192957, 9.0, 0.0, made(SHAPE(2020), {Value(1.0), Value(0.6)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
}
} else {
if (equal(k_86811, Value(3.0))) {
{
(void)({ const Value t192958 = K_86744; ({ const Value t192959[] = {add(X_86745, Value(17.0)), Value(22.0)}; invoke(t192958, NM(548), SITE(126719), t192959, uint32_t(2)); }); });
(void)({ Value t192960 = add(X_86745, Value(1.0)); f14331(t192960, 10.0, 0.0, made(SHAPE(2017), {Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ Value t192961 = add(X_86745, Value(9.0)); f14331(t192961, 12.5, 1.0, made(SHAPE(2021), {Value(1.0), Value(1.0), Value(0.6)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
(void)({ const Value t192962 = K_86744; ({ const Value t192963[] = {add(X_86745, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t192962, NM(291), SITE(126720), t192963, uint32_t(4)); }); });
}
} else {
{
Value v_86826 = ({ const Value t192964[] = {Value(9.0)}; call(h4_86758, undefined, t192964, uint32_t(1)); });
if (less(v_86826, Value(0.55), 0)) {
(void)({ Value t192971 = ({ Value t192966 = add(X_86745, Value(2.0)); add(t192966, Value((6.0 * num(({ const Value t192965[] = {Value(10.0)}; call(h4_86758, undefined, t192965, uint32_t(1)); }))))); }); double t192972 = (9.0 + (5.0 * num(({ const Value t192967[] = {Value(11.0)}; call(h4_86758, undefined, t192967, uint32_t(1)); })))); f14331(t192971, t192972, 0.0, made(SHAPE(2022), {Value(0.5), Value(less(({ const Value t192968[] = {Value(12.0)}; call(h4_86758, undefined, t192968, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t192969[] = {Value(12.0)}; call(h4_86758, undefined, t192969, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t192970[] = {Value(13.0)}; call(h4_86758, undefined, t192970, uint32_t(1)); }), Value(0.4), 0))}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
}
if (less(v_86826, Value(0.4), 1)) {
(void)({ const Value t192973 = K_86744; ({ const Value t192974[] = {({ Value t192976 = add(X_86745, Value(16.0)); add(t192976, Value((4.0 * num(({ const Value t192975[] = {Value(14.0)}; call(h4_86758, undefined, t192975, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t192977[] = {Value(15.0)}; call(h4_86758, undefined, t192977, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t192978[] = {Value(16.0)}; call(h4_86758, undefined, t192978, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t192973, NM(291), SITE(126721), t192974, uint32_t(4)); }); });
}
if (less(v_86826, Value(0.3), 0)) {
(void)({ Value t192980 = add(X_86745, Value(21.0)); double t192981 = (13.0 + (4.0 * num(({ const Value t192979[] = {Value(17.0)}; call(h4_86758, undefined, t192979, uint32_t(1)); })))); f14331(t192980, t192981, 1.0, made(SHAPE(2023), {Value(1.0)}), h4_86758, K_86744, WALLS_86753, n3_86748, L3_86749, PAINTS2_86754, near13_86746); });
}
if ((Jmod(num(n3_86748), 5.0) == 2.0)) {
(void)({ const Value t192982 = K_86744; ({ const Value t192983[] = {add(X_86745, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t192982, NM(3197), SITE(126722), t192983, uint32_t(3)); }); });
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
Value c2_86829 = element(CROP_86812, double(i32((num(({ const Value t192986[] = {Value(20.0), Value(r_86827), Value(i_86828)}; call(h4_86758, undefined, t192986, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_86827 == 0.0) && less(element(c2_86829, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t192987 = K_86744; ({ const Value t192988[] = {Value(({ double t192989 = (num(X_86745) - 3.6); (t192989 + (i_86828 * 17.0)); })), Value(({ double t192991 = (28.0 + (r_86827 * 13.0)); (t192991 + (2.0 * num(({ const Value t192990[] = {Value(21.0), Value(r_86827), Value(i_86828)}; call(h4_86758, undefined, t192990, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_86829, 0.0), ({ const Value t192992[] = {element(c2_86829, 1.0), Value((0.94 + (0.12 * num(({ const Value t192993[] = {Value(22.0), Value(r_86827), Value(i_86828)}; call(h4_86758, undefined, t192993, uint32_t(3)); })))))}; call(G.dim8_3669, undefined, t192992, uint32_t(2)); })}; invoke(t192987, NM(3198), SITE(126723), t192988, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t192994[] = {Value(23.0)}; call(h4_86758, undefined, t192994, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t192995 = K_86744; ({ const Value t192996[] = {add(X_86745, Value((26.0 * num(({ const Value t192997[] = {Value(24.0)}; call(h4_86758, undefined, t192997, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t192995, NM(291), SITE(126724), t192996, uint32_t(4)); }); });
}
}
}
if (less(X_86745, Value(330.0), 0)) {
{
for (Walk t192998(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t192998.next();) { Value a2_86830 = t192998.now();
{
(void)({ const Value t192999 = K_86744; ({ const Value t193000[] = {add(X_86745, a2_86830), Value(2.3)}; invoke(t192999, NM(54), SITE(126725), t193000, uint32_t(2)); }); });
double lean5_86831 = (0.3 * (num(({ const Value t193001[] = {Value(30.0), a2_86830}; call(h4_86758, undefined, t193001, uint32_t(2)); })) - 0.5));
(void)({ const Value t193002 = K_86744; ({ const Value t193003[] = {listed({listed({Value((num(add(X_86745, a2_86830)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_86745, a2_86830), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_86745, a2_86830), Value(0.04)), Value(lean5_86831)), Value((4.5 + (0.3 * num(({ const Value t193004 = K_86744; invoke(t193004, NM(158), SITE(126726), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_86745, a2_86830)) - 0.04) + lean5_86831)), Value(4.5), Value(2.3)})}), bam_86751}; invoke(t193002, NM(801), SITE(126727), t193003, uint32_t(2)); }); });
(void)({ const Value t193005 = K_86744; ({ const Value t193006[] = {listed({listed({add(X_86745, a2_86830), Value(0.0), Value(2.26)}), listed({add(X_86745, a2_86830), Value(0.0), Value(2.34)}), listed({add(add(X_86745, a2_86830), Value(lean5_86831)), Value(4.5), Value(2.34)}), listed({add(add(X_86745, a2_86830), Value(lean5_86831)), Value(4.5), Value(2.26)})}), ({ const Value t193007[] = {bam_86751, Value(0.8)}; call(G.dim8_3669, undefined, t193007, uint32_t(2)); })}; invoke(t193005, NM(801), SITE(126728), t193006, uint32_t(2)); }); });
if (less(({ const Value t193008[] = {Value(31.0), a2_86830}; call(h4_86758, undefined, t193008, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t193009 = K_86744; ({ const Value t193010[] = {add(X_86745, a2_86830), add(add(X_86745, a2_86830), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t193011 = K_86744; invoke(t193011, NM(158), SITE(126729), nullptr, uint32_t(0)); })))))}; invoke(t193009, NM(3190), SITE(126730), t193010, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_86748), 2.0) == 0.0)) {
(void)({ const Value t193012 = K_86744; ({ const Value t193013[] = {Value((num(X_86745) - 2.6)), Value(2.9)}; invoke(t193012, NM(3186), SITE(126731), t193013, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_86748), 3.0) == 1.0)) {
(void)({ const Value t193014 = K_86744; ({ const Value t193015[] = {add(X_86745, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t193016 = K_86744; ({ const Value t193017[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3670, NM(358), SITE(126732)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t193016, NM(1063), SITE(126733), t193017, uint32_t(1)); }); })}; invoke(t193014, NM(3187), SITE(126734), t193015, uint32_t(4)); }); });
}
if ((Jmod(num(n3_86748), 3.0) == 2.0)) {
(void)({ const Value t193018 = K_86744; ({ const Value t193019[] = {Value((num(X_86745) - 2.2)), Value(2.4), Value(4.4)}; invoke(t193018, NM(3193), SITE(126735), t193019, uint32_t(3)); }); });
}
double E2_86762 = (-0.62);
if (L3_86749) {
{
if (equal(n3_86748, Value(0.0))) {
{
(void)({ const Value t193020 = K_86744; ({ const Value t193021[] = {add(X_86745, Value(13.2)), Value((E2_86762 - 0.3)), element(CHAIR_86755, 0.0), Value(0.0)}; invoke(t193020, NM(718), SITE(126736), t193021, uint32_t(4)); }); });
}
}
if (equal(n3_86748, Value(1.0))) {
{
(void)({ const Value t193022 = K_86744; ({ const Value t193023[] = {add(X_86745, Value(1.2)), Value((E2_86762 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t193022, NM(1812), SITE(126737), t193023, uint32_t(4)); }); });
(void)({ const Value t193024 = K_86744; ({ const Value t193025[] = {add(X_86745, Value(15.0)), add(X_86745, Value(15.5)), Value(E2_86762), Value((E2_86762 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t193024, NM(113), SITE(126738), t193025, uint32_t(7)); }); });
}
}
if (equal(n3_86748, Value(2.0))) {
{
(void)({ const Value t193026 = K_86744; ({ const Value t193027[] = {add(X_86745, Value(6.0)), Value((E2_86762 - 0.3)), Value(0.9)}; invoke(t193026, NM(2634), SITE(126739), t193027, uint32_t(3)); }); });
(void)({ const Value t193028 = K_86744; ({ const Value t193029[] = {add(X_86745, Value(20.0)), Value((E2_86762 - 0.2)), element(CHAIR_86755, 1.0), Value(0.0)}; invoke(t193028, NM(718), SITE(126740), t193029, uint32_t(4)); }); });
}
}
if (equal(n3_86748, Value(4.0))) {
(void)({ const Value t193030 = K_86744; ({ const Value t193031[] = {add(X_86745, Value(9.0)), Value((E2_86762 - 0.2)), element(CHAIR_86755, 3.0), Value(0.0)}; invoke(t193030, NM(718), SITE(126741), t193031, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_86748, Value(0.0))) {
{
(void)({ const Value t193032 = K_86744; ({ const Value t193033[] = {add(X_86745, Value(7.2)), add(X_86745, Value(7.6)), Value((E2_86762 + 0.1)), Value((E2_86762 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t193032, NM(113), SITE(126742), t193033, uint32_t(7)); }); });
(void)({ const Value t193034 = K_86744; ({ const Value t193035[] = {add(X_86745, Value(7.24)), add(X_86745, Value(7.56)), Value(0.36), Value(0.4), Value((E2_86762 + 0.12)), ({ const Value t193036[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim8_3669, undefined, t193036, uint32_t(2)); })}; invoke(t193034, NM(367), SITE(126743), t193035, uint32_t(6)); }); });
}
}
if (equal(n3_86748, Value(1.0))) {
{
(void)({ const Value t193037 = K_86744; ({ const Value t193038[] = {add(X_86745, Value(7.0)), Value((E2_86762 - 0.1)), element(CHAIR_86755, 2.0), Value(0.0)}; invoke(t193037, NM(718), SITE(126744), t193038, uint32_t(4)); }); });
(void)({ const Value t193039 = K_86744; ({ const Value t193040[] = {add(X_86745, Value(21.0)), Value((E2_86762 - 0.2)), Value(1.0)}; invoke(t193039, NM(2634), SITE(126745), t193040, uint32_t(3)); }); });
}
}
if (equal(n3_86748, Value(2.0))) {
(void)({ const Value t193041 = K_86744; ({ const Value t193042[] = {add(X_86745, Value(11.0)), Value(E2_86762), Value(2.0), Value((E2_86762 + 0.75))}; invoke(t193041, NM(3194), SITE(126746), t193042, uint32_t(4)); }); });
}
if (equal(n3_86748, Value(3.0))) {
(void)({ const Value t193043 = K_86744; ({ const Value t193044[] = {add(X_86745, Value(8.0)), Value((E2_86762 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t193043, NM(1812), SITE(126747), t193044, uint32_t(4)); }); });
}
}
}
if ((less(near13_86746, Value(0.1), 1) && less(n3_86748, Value(1.0), 1))) {
{
Value a2_86832 = add(X_86745, Value((22.0 * num(({ const Value t193045[] = {Value(40.0)}; call(h4_86758, undefined, t193045, uint32_t(1)); })))));
if (f14313(a2_86832, add(a2_86832, Value(1.0)), g_86756)) {
{
(void)({ const Value t193046 = K_86744; ({ const Value t193047[] = {a2_86832, Value(0.8)}; invoke(t193046, NM(54), SITE(126748), t193047, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_86748)) & i32(1.0)))) {
{
(void)({ const Value t193048 = K_86744; ({ const Value t193049[] = {a2_86832, add(a2_86832, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t193048, NM(367), SITE(126749), t193049, uint32_t(6)); }); });
(void)({ const Value t193050 = K_86744; ({ const Value t193051[] = {add(a2_86832, Value(0.06)), add(a2_86832, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t193052[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim8_3669, undefined, t193052, uint32_t(2)); })}; invoke(t193050, NM(367), SITE(126750), t193051, uint32_t(6)); }); });
}
} else {
(void)({ const Value t193053 = K_86744; ({ const Value t193054[] = {a2_86832, add(a2_86832, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t193053, NM(113), SITE(126751), t193054, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// function 111155
Value w14453(const Call& c) { (void)c;     Value v_87391 = c[0]; Value i_87392 = c[1]; Value q2_87393 = c[2]; 
return Value((!truthy(i_87392) || ((num(v_87391) - num(element(q2_87393, (num(i_87392) - 1.0)))) > 0.2)));
}
// function 111442
Value w14523(const Call& c) { (void)c;   const Value L3_87712 = c.fn->held_()[0]; const Value pt_87714 = c.fn->held_()[1]; const Value f3_87750 = c.fn->held_()[2]; const Value c2_87751 = c.fn->held_()[3];  Value A3_87752 = c[0]; Value B13_87753 = c[1]; Value C6_87754 = c[2]; Value D10_87755 = c[3]; 
return ({ const Value t194835 = L3_87712; ({ const Value t194836[] = {({ Arr* t194837 = array(2); t194837->push(f3_87750); spread(t194837, A3_87752); const Value t194837r = call(pt_87714, undefined, t194837->a, uint32_t(t194837->n)); keep(t194837); t194837r; }), ({ Arr* t194838 = array(2); t194838->push(f3_87750); spread(t194838, B13_87753); const Value t194838r = call(pt_87714, undefined, t194838->a, uint32_t(t194838->n)); keep(t194838); t194838r; }), ({ Arr* t194839 = array(2); t194839->push(f3_87750); spread(t194839, C6_87754); const Value t194839r = call(pt_87714, undefined, t194839->a, uint32_t(t194839->n)); keep(t194839); t194839r; }), ({ Arr* t194840 = array(2); t194840->push(f3_87750); spread(t194840, D10_87755); const Value t194840r = call(pt_87714, undefined, t194840->a, uint32_t(t194840->n)); keep(t194840); t194840r; }), c2_87751, Value(18.0)}; invoke(t194835, NM(1663), SITE(127873), t194836, uint32_t(6)); }); });
}
// function 111517
Value w14531(const Call& c) { (void)c;     Value i_87854 = c[0]; 
return Value((equal(get(i_87854, NM(57), SITE(127945)), TX(41)) || (equal(get(i_87854, NM(57), SITE(127946)), TX(42)) && ({ Value t195010 = get(i_87854, NM(137), SITE(127947)); !equal(t195010, ({ 0.0; undefined; })); }))));
}
// o 111745
Value w14622(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88206 = c.fn->held_()[0]; const Value z_88208 = c.fn->held_()[1];  Value f3_88215 = c[0]; 
return ({ const Value t195407 = self; ({ const Value t195408[] = {get(Q6_88206, NM(115), SITE(128227)), f3_88215, z_88208}; invoke(t195407, NM(421), SITE(128228), t195408, uint32_t(3)); }); });
}
// add10 112156
Value f14679(Value key7_88546, double w_88547, double lo_88548, double hi_88549, double want_88550, Value paint4_88551, Value sun_88552, Value D10_88542) { if (missing(sun_88552)) sun_88552 = Value(false); 
if (!truthy(({ const Value t195941 = D10_88542; ({ const Value t195942[] = {key7_88546}; invoke(t195941, NM(58), SITE(128767), t195942, uint32_t(1)); }); }))) {
(void)({ const Value t195943 = D10_88542; ({ const Value t195944[] = {key7_88546, made(SHAPE(2052), {key7_88546, Value(w_88547), Value(lo_88548), Value(hi_88549), Value(30.0), Value(want_88550), paint4_88551, TX(194), sun_88552})}; invoke(t195943, NM(200), SITE(128768), t195944, uint32_t(2)); }); });
}
return undefined;
}
// sh 115316
Value w14821(const Call& c) { (void)c;     Value c2_89062 = c[0]; Value k_89063 = c[1]; 
return ({ const Value t196981 = c2_89062; ({ const Value t196982[] = {Value(function(w14822, "", 1, {k_89063}, 2))}; invoke(t196981, NM(16), SITE(129495), t196982, uint32_t(1)); }); });
}
// function 115316
Value w14822(const Call& c) { (void)c;   const Value k_89063 = c.fn->held_()[0];  Value v_89064 = c[0]; 
return Value((num(v_89064) * num(k_89063)));
}
// laid 115929
Value w14881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89232 = c[0]; Value side7_89233 = c[1]; Value o_89234 = c[2]; Value z_89235 = c[3]; 
Value w_89236 = get(self, NM(4), SITE(129863)); double u_89237 = (truthy(({ const Value t197423 = ({ const Value t197422 = ({ const Value t197421 = ({ const bool t197420 = !truthy(get(get(w_89236, NM(79), SITE(129866)), NM(774), SITE(129867))); t197420 ? Value(t197420) : get(self, NM(351), SITE(129868)); }); truthy(t197421) ? t197421 : get(w_89236, NM(123), SITE(129869)); }); truthy(t197422) ? t197422 : Value(less(o_89234, Value(500.0), 0)); }); truthy(t197423) ? t197423 : Value(less(o_89234, Value(3000.0), 1)); })) ? 0.0 : ({ double t197419 = ({ Value t197416 = ({ const Value t197414[] = {o_89234, Value(500.0), Value(800.0)}; call(G.ease_259, undefined, t197414, uint32_t(3)); }); (num(t197416) * (1.0 - num(({ const Value t197415[] = {o_89234, Value(2600.0), Value(3000.0)}; call(G.ease_259, undefined, t197415, uint32_t(3)); })))); }); (t197419 * num(({ const Value t197417 = self; ({ const Value t197418[] = {get(p_89232, NM(78), SITE(129864))}; invoke(t197417, NM(3257), SITE(129865), t197418, uint32_t(1)); }); }))); }));
if ((u_89237 <= 0.0)) {
return ({ const Value t197424 = self; ({ const Value t197425[] = {p_89232, side7_89233, o_89234, z_89235}; invoke(t197424, NM(1385), SITE(129870), t197425, uint32_t(4)); }); });
}
double v_89238 = (num(get(p_89232, NM(78), SITE(129871))) / 40.0); double j_89239 = std::floor(v_89238); Value A3_89240 = ({ const Value t197426 = self; ({ const Value t197427[] = {Value(j_89239), side7_89233, o_89234}; invoke(t197426, NM(2145), SITE(129872), t197427, uint32_t(3)); }); }); Value B13_89241 = ((v_89238 == j_89239) ? A3_89240 : ({ const Value t197428 = self; ({ const Value t197429[] = {Value((j_89239 + 1.0)), side7_89233, o_89234}; invoke(t197428, NM(2145), SITE(129873), t197429, uint32_t(3)); }); })); Value h4_89242 = ({ const Value t197430[] = {({ const Value t197431 = self; ({ const Value t197432[] = {Value(j_89239), side7_89233, o_89234}; invoke(t197431, NM(62), SITE(129874), t197432, uint32_t(3)); }); }), ((v_89238 == j_89239) ? Value(0.0) : ({ const Value t197433 = self; ({ const Value t197434[] = {Value((j_89239 + 1.0)), side7_89233, o_89234}; invoke(t197433, NM(62), SITE(129875), t197434, uint32_t(3)); }); })), Value((v_89238 - j_89239))}; call(G.mix3_257, undefined, t197430, uint32_t(3)); }); Value x_89243 = ({ const Value t197435[] = {element(A3_89240, 1.0), element(B13_89241, 1.0), Value((v_89238 - j_89239))}; call(G.mix3_257, undefined, t197435, uint32_t(3)); }); Value y_89244 = ({ const Value t197436[] = {element(A3_89240, 2.0), element(B13_89241, 2.0), Value((v_89238 - j_89239))}; call(G.mix3_257, undefined, t197436, uint32_t(3)); });
Value lo_89245 = h4_89242; Value hi_89246 = h4_89242;
{ double i_89247 = std::ceil(((num(get(p_89232, NM(78), SITE(129876))) - 480.0) / 40.0)); double e_89248 = std::floor((num(add(get(p_89232, NM(78), SITE(129877)), Value(480.0))) / 40.0));
for (; (i_89247 <= e_89248); (i_89247 = (i_89247 + 1.0))) {
{
Value q2_89249 = ({ const Value t197438 = self; ({ const Value t197439[] = {Value(i_89247), side7_89233, o_89234}; invoke(t197438, NM(2145), SITE(129878), t197439, uint32_t(3)); }); }); double d_89250 = ({ double t197443 = G.LAID_3958; (t197443 * ({ double t197442 = ({ double t197440 = (num(element(q2_89249, 1.0)) - num(x_89243)); Jhypot(t197440, (num(element(q2_89249, 2.0)) - num(y_89244))); }); Jmin(t197442, std::fabs(({ double t197441 = (i_89247 * 40.0); (t197441 - num(get(p_89232, NM(78), SITE(129879)))); }))); })); }); Value g_89251 = ({ const Value t197444 = self; ({ const Value t197445[] = {Value(i_89247), side7_89233, o_89234}; invoke(t197444, NM(62), SITE(129880), t197445, uint32_t(3)); }); });
if (({ Value t197446 = add(g_89251, Value(d_89250)); less(t197446, lo_89245, 0); })) {
(void)(lo_89245 = add(g_89251, Value(d_89250)));
}
if (({ double t197447 = (num(g_89251) - d_89250); less(Value(t197447), hi_89246, 1); })) {
(void)(hi_89246 = Value((num(g_89251) - d_89250)));
}
}
} }
return ((u_89237 < 1.0) ? ({ const Value t197448[] = {({ const Value t197449 = self; ({ const Value t197450[] = {p_89232, side7_89233, o_89234, z_89235}; invoke(t197449, NM(1385), SITE(129881), t197450, uint32_t(4)); }); }), Value((num(({ Value t197451 = lo_89245; add(t197451, hi_89246); })) / 2.0)), Value(u_89237)}; call(G.mix3_257, undefined, t197448, uint32_t(3)); }) : Value((num(({ Value t197452 = lo_89245; add(t197452, hi_89246); })) / 2.0)));
}
// function 116975
Value w15052(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90197 = c.fn->held_()[0];  Value i_90202 = c[0]; 
return Value(((equal(get(i_90202, NM(57), SITE(131506)), TX(41)) || (equal(get(i_90202, NM(57), SITE(131507)), TX(42)) && ({ Value t199362 = get(i_90202, NM(137), SITE(131508)); !equal(t199362, ({ 0.0; undefined; })); }))) && ({ double t199363 = std::fabs((num(s2_90197) - num(get(i_90202, NM(78), SITE(131509))))); less(Value(t199363), add(get(G.STOP_813, NM(131), SITE(131510)), Value(40.0)), 0); })));
}
// back3 117718
Value w15160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90931 = c[0]; Value out10_90932 = c[1]; Value H6_90933 = c[2]; Value solid3_90934 = c[3]; 
Value c2_90935 = get(i_90931, NM(1730), SITE(133133)); Value V5_90936 = Value(array()); Value S37_90937 = Value(array()); Value sg_90938 = get(i_90931, NM(115), SITE(133134)); double lat2_90939 = (num(sg_90938) * (num(get(i_90931, NM(139), SITE(133135))) - 30.0)); Value hs_90940 = construct(global(NM(423), SITE(133136)), nullptr, uint32_t(0)); Value rise_90941 = Value(function(w15161, "rise", 1, {hs_90940, out10_90932, Value(lat2_90939), sg_90938, i_90931, self}, 2)); Value r0_90942 = ({ const Value t200827[] = {get(i_90931, NM(114), SITE(133137))}; call(rise_90941, undefined, t200827, uint32_t(1)); }); Value r12_90943 = ({ const Value t200828[] = {({ Value t200829 = get(i_90931, NM(114), SITE(133138)); add(t200829, get(i_90931, NM(924), SITE(133139))); })}; call(rise_90941, undefined, t200828, uint32_t(1)); }); bool level2_90944 = ((std::fabs((num(r12_90943) - num(r0_90942))) < 0.8) && (std::fabs((num(({ const Value t200830[] = {({ Value t200831 = get(i_90931, NM(114), SITE(133140)); add(t200831, Value((num(get(i_90931, NM(924), SITE(133141))) / 2.0))); })}; call(rise_90941, undefined, t200830, uint32_t(1)); })) - num(r0_90942))) < 0.8)); double n3_90945 = (level2_90944 ? std::ceil((num(get(i_90931, NM(924), SITE(133142))) / 50.0)) : std::ceil((num(get(i_90931, NM(924), SITE(133143))) / 10.0))); Value up6_90946 = (level2_90944 ? Value(function(w15162, "", 0, {r0_90942}, 2)) : rise_90941); double Y02_90947 = (num(H6_90933) - num(get(out10_90932, NM(8), SITE(133144)))); Value u_90948 = Value(function(w15163, "u", 1, {c2_90935}, 2)); Value at15_90949 = Value(function(w15164, "at15", 2, {out10_90932, Value(Y02_90947), up6_90946, self}, 2));
if (!truthy(solid3_90934)) {
{
{ double j_90969 = 0.0;
for (; (j_90969 < n3_90945); (j_90969 = (j_90969 + 1.0))) {
{
double ma_90970 = ({ double t200834 = ((-num(get(i_90931, NM(924), SITE(133145)))) / 2.0); (t200834 + (({ Value t200833 = get(i_90931, NM(924), SITE(133146)); (num(t200833) * j_90969); }) / n3_90945)); }); double mb_90971 = ({ double t200836 = ((-num(get(i_90931, NM(924), SITE(133147)))) / 2.0); (t200836 + (({ Value t200835 = get(i_90931, NM(924), SITE(133148)); (num(t200835) * (j_90969 + 1.0)); }) / n3_90945)); });
(void)({ Value t200843 = ({ const Value t200837[] = {({ Value t200839 = get(i_90931, NM(114), SITE(133149)); add(t200839, Value((({ Value t200838 = get(i_90931, NM(924), SITE(133150)); (num(t200838) * j_90969); }) / n3_90945))); }), Value(lat2_90939)}; call(at15_90949, undefined, t200837, uint32_t(2)); }); Value t200844 = ({ const Value t200840[] = {({ Value t200842 = get(i_90931, NM(114), SITE(133151)); add(t200842, Value((({ Value t200841 = get(i_90931, NM(924), SITE(133152)); (num(t200841) * (j_90969 + 1.0)); }) / n3_90945))); }), Value(lat2_90939)}; call(at15_90949, undefined, t200840, uint32_t(2)); }); Value t200845 = get(c2_90935, NM(257), SITE(133153)); Value t200846 = get(c2_90935, NM(258), SITE(133154)); double t200847 = f15163(Value((less(sg_90938, Value(0.0), 0) ? ma_90970 : (-ma_90970))), c2_90935); f15165(V5_90936, t200843, t200844, t200845, t200846, t200847, f15163(Value((less(sg_90938, Value(0.0), 0) ? mb_90971 : (-mb_90971))), c2_90935), c2_90935); });
}
} }
for (Walk t200848(({ const Value t200850 = get(c2_90935, NM(367), SITE(133155)); truthy(t200850) ? t200850 : Value(array()); })); t200848.next();) { const Value t200849 = listOf(t200848.now()); Value m3_90972 = element(t200849, 0.0); Value h4_90973 = element(t200849, 1.0); Value s2_90974 = element(t200849, 3.0);
{
if ((((num(s2_90974) * (-num(sg_90938))) < 0.0) || less(h4_90973, Value(5.0), 0))) {
continue;
}
double X_90975 = ({ Value t200852 = ({ Value t200851 = get(i_90931, NM(114), SITE(133156)); add(t200851, Value((num(get(i_90931, NM(924), SITE(133157))) / 2.0))); }); (num(t200852) - (num(sg_90938) * num(m3_90972))); }); double deep4_90976 = Jmin(24.0, (6.0 + (num(h4_90973) * 0.4)));
if ((less(Value(X_90975), get(i_90931, NM(114), SITE(133158)), 0) || less(Value(X_90975), ({ Value t200853 = get(i_90931, NM(114), SITE(133159)); add(t200853, get(i_90931, NM(924), SITE(133160))); }), 1))) {
continue;
}
(void)({ Value t200857 = ({ const Value t200854[] = {Value(X_90975), Value(lat2_90939)}; call(at15_90949, undefined, t200854, uint32_t(2)); }); Value t200858 = ({ const Value t200855[] = {Value(X_90975), Value((lat2_90939 + (num(sg_90938) * deep4_90976)))}; call(at15_90949, undefined, t200855, uint32_t(2)); }); double t200859 = Jmax(num(get(c2_90935, NM(257), SITE(133161))), (-3.0)); double t200860 = ({ Value t200856 = get(c2_90935, NM(258), SITE(133162)); Jmin(num(t200856), num(add(h4_90973, Value(0.4)))); }); double t200861 = f15163(add(m3_90972, Value((num(s2_90974) * 0.3))), c2_90935); f15165(S37_90937, t200857, t200858, Value(t200859), Value(t200860), t200861, f15163(add(m3_90972, Value(((num(s2_90974) * deep4_90976) * 0.7))), c2_90935), c2_90935); });
}
}
(void)({ const Value t200865 = ({ const Value t200862 = get(self, NM(339), SITE(133163)); ({ const Value t200863[] = {TX(2495), ({ const Value t200864[] = {V5_90936}; construct(global(NM(540), SITE(133164)), t200864, uint32_t(1)); })}; invoke(t200862, NM(1797), SITE(133165), t200863, uint32_t(2)); }); }); set(i_90931, NM(265), t200865, SITE(133166)); t200865; });
if (truthy(lengthOf(S37_90937, SITE(133167)))) {
(void)({ const Value t200869 = ({ const Value t200866 = get(self, NM(339), SITE(133168)); ({ const Value t200867[] = {TX(2495), ({ const Value t200868[] = {S37_90937}; construct(global(NM(540), SITE(133169)), t200868, uint32_t(1)); })}; invoke(t200866, NM(1797), SITE(133170), t200867, uint32_t(2)); }); }); set(i_90931, NM(283), t200869, SITE(133171)); t200869; });
}
(void)({ const bool t200870 = true; set(i_90931, NM(3301), Value(t200870), SITE(133172)); t200870; });
}
}
if ((less(get(i_90931, NM(139), SITE(133173)), Value(260.0), 0) && !truthy(solid3_90934))) {
(void)({ const Value t200871 = self; ({ const Value t200872[] = {i_90931, Value(function(w15166, "", 2, {at15_90949, i_90931, sg_90938, Value(lat2_90939)}, 2)), Value((num(get(i_90931, NM(924), SITE(133174))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_90948}; invoke(t200871, NM(3302), SITE(133175), t200872, uint32_t(6)); }); });
}
return undefined;
}
// footAt 117894
Value w15189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91158 = c[0]; Value o_91159 = c[1]; 
Value p_91160 = ({ Obj* t201181 = object(2); t201181->put(NM(78), s2_91158); copyInto(t201181, ({ const Value t201182 = get(self, NM(153), SITE(133443)); ({ const Value t201183[] = {s2_91158, Value(object())}; invoke(t201182, NM(1123), SITE(133444), t201183, uint32_t(2)); }); })); Value{t201181}; }); double z_91161 = (30.0 - num(({ const Value t201184[] = {p_91160, o_91159}; call(G.bow2_3475, undefined, t201184, uint32_t(2)); })));
double low9_91162 = 1000000000.0;
for (Walk t201185(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t201185.next();) { Value e_91163 = t201185.now();
(void)(low9_91162 = ({ double t201195 = low9_91162; Value t201196 = ({ const Value t201186 = self; ({ const Value t201187[] = {({ Obj* t201188 = object(2); copyInto(t201188, p_91160); t201188->put(NM(78), add(s2_91158, e_91163)); Value{t201188}; }), Value((-1.0)), Value((-num(o_91159))), Value(z_91161)}; invoke(t201186, NM(915), SITE(133445), t201187, uint32_t(4)); }); }); Jmin(Jmin(t201195, num(t201196)), num(({ const Value t201189 = self; ({ const Value t201190[] = {({ const Value t201191 = self; ({ const Value t201192[] = {add(s2_91158, e_91163), ({ const Value t201194 = self; Value t201193 = get(t201194, NM(3304), SITE(133446)); if (!truthy(t201193)) { t201193 = made(SHAPE(2067), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t201194, NM(3304), t201193, SITE(133447)); } t201193; })}; invoke(t201191, NM(194), SITE(133448), t201192, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_91159))), add(s2_91158, e_91163)}; invoke(t201189, NM(1203), SITE(133449), t201190, uint32_t(4)); }); }))); }));
}
return Value(low9_91162);
}
// r 118369
double f15223(double k_91351, Value e_91343) { 
double x_91352 = (std::sin(((num(get(e_91343, NM(146), SITE(134275))) * 12.9898) + (k_91351 * 78.233))) * 43758.5453);
return (x_91352 - std::floor(x_91352));
}
// norm2 119728
Value w15269(const Call& c) { (void)c;     Value v_91512 = c[0]; 
double g_91513 = num(({ const Value t202224 = ({ const Value t202222 = global(NM(14), SITE(134466)); ({ Arr* t202223 = array(1); spread(t202223, v_91512); const Value t202223r = invoke(t202222, NM(1789), SITE(134467), t202223->a, uint32_t(t202223->n)); keep(t202223); t202223r; }); }); truthy(t202224) ? t202224 : Value(1.0); }));
return ({ const Value t202225 = v_91512; ({ const Value t202226[] = {Value(function(w15270, "", 1, {Value(g_91513)}, 2))}; invoke(t202225, NM(16), SITE(134468), t202226, uint32_t(1)); }); });
}
// back 121013
Value w15377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91844 = c[0]; 
(void)({ const Value t203464 = P15_91844; ({ const Value t203465[] = {TX(9089), Value(0.5), TX(2576), Value(0.6)}; invoke(t203464, NM(570), SITE(134837), t203465, uint32_t(4)); }); });
(void)({ const Value t203466 = P15_91844; ({ const Value t203467[] = {TX(9090), Value(0.9), TX(2576), Value(0.7)}; invoke(t203466, NM(204), SITE(134838), t203467, uint32_t(4)); }); });
(void)({ const Value t203468 = P15_91844; ({ const Value t203469[] = {({ const Value t203470[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx2_4025, undefined, t203470, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.8)}; invoke(t203468, NM(204), SITE(134839), t203469, uint32_t(4)); }); });
for (Walk t203471(listed({Value(80.0), Value(116.0), Value(160.0)})); t203471.next();) { Value y_91845 = t203471.now();
(void)({ const Value t203472 = P15_91844; ({ const Value t203473[] = {({ const Value t203474[] = {Value((-50.0)), y_91845, Value((-40.0)), add(y_91845, Value(5.0)), Value(1.0)}; call(G.bx2_4025, undefined, t203474, uint32_t(5)); }), TX(2581), Value(0.85)}; invoke(t203472, NM(202), SITE(134840), t203473, uint32_t(3)); }); });
}
(void)({ const Value t203475[] = {P15_91844, ({ const Value t203476[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx2_4025, undefined, t203476, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_4068, undefined, t203475, uint32_t(5)); });
(void)({ const Value t203477[] = {P15_91844, ({ const Value t203478[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx2_4025, undefined, t203478, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane5_4067, undefined, t203477, uint32_t(5)); });
(void)({ const Value t203479[] = {P15_91844, Value(0.0), Value(108.0), Value(37.0), TX(2603)}; call(G.spare_4071, undefined, t203479, uint32_t(5)); });
(void)({ const Value t203480 = P15_91844; ({ const Value t203481[] = {({ const Value t203482[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx2_4025, undefined, t203482, uint32_t(5)); }), TX(2581)}; invoke(t203480, NM(202), SITE(134841), t203481, uint32_t(2)); }); });
(void)({ const Value t203483[] = {P15_91844, Value(77.0), Value(4.8), listed({listed({TX(1937), Value(108.0)}), listed({TX(47), Value(94.0)})})}; call(G.discs_4087, undefined, t203483, uint32_t(4)); });
(void)({ const Value t203484 = P15_91844; ({ const Value t203485[] = {TX(2595), ({ const Value t203486[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov2_4026, undefined, t203486, uint32_t(3)); })}; invoke(t203484, NM(287), SITE(134842), t203485, uint32_t(2)); }); });
(void)({ const Value t203487 = P15_91844; ({ const Value t203488[] = {({ const Value t203489[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx2_4025, undefined, t203489, uint32_t(5)); }), TX(2581)}; invoke(t203487, NM(202), SITE(134843), t203488, uint32_t(2)); }); });
(void)({ const Value t203490 = P15_91844; ({ const Value t203491[] = {({ const Value t203492[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx2_4025, undefined, t203492, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t203490, NM(266), SITE(134844), t203491, uint32_t(4)); }); });
(void)({ const Value t203493 = P15_91844; ({ const Value t203494[] = {({ const Value t203495[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx2_4025, undefined, t203495, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203493, NM(127), SITE(134845), t203494, uint32_t(2)); }); });
(void)({ const Value t203496 = P15_91844; ({ const Value t203497[] = {({ const Value t203498[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx2_4025, undefined, t203498, uint32_t(5)); }), TX(2602), Value(0.8)}; invoke(t203496, NM(202), SITE(134846), t203497, uint32_t(3)); }); });
(void)({ const Value t203499[] = {P15_91844, Value(70.0), TX(2597), Value((-56.0))}; call(G.plate5_7256, undefined, t203499, uint32_t(4)); });
(void)({ const Value t203500[] = {P15_91844, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203500, uint32_t(4)); });
return undefined;
}
// bare3 122805
Value w15503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92141 = c[0]; Value t205277 = c[1]; if (t205277.undef()) t205277 = Value(96.0); Value h4_92142 = t205277; 
(void)({ const Value t205278 = P15_92141; ({ const Value t205279[] = {({ const Value t205280[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx2_4025, undefined, t205280, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t205278, NM(202), SITE(135370), t205279, uint32_t(2)); }); });
(void)({ const Value t205281 = P15_92141; ({ const Value t205282[] = {({ const Value t205283[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx2_4025, undefined, t205283, uint32_t(5)); }), TX(2603)}; invoke(t205281, NM(127), SITE(135371), t205282, uint32_t(2)); }); });
(void)({ const Value t205284 = P15_92141; ({ const Value t205285[] = {({ const Value t205286[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov2_4026, undefined, t205286, uint32_t(4)); }), TX(2603)}; invoke(t205284, NM(202), SITE(135372), t205285, uint32_t(2)); }); });
(void)({ const Value t205287 = P15_92141; ({ const Value t205288[] = {({ const Value t205289[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx2_4025, undefined, t205289, uint32_t(4)); }), TX(242)}; invoke(t205287, NM(202), SITE(135373), t205288, uint32_t(2)); }); });
(void)f4949(P15_92141, h4_92142, 118.0);
return undefined;
}
// function 123409
Value w15559(const Call& c) { (void)c;   const Value s2_92283 = c.fn->held_()[0];  Value i_92284 = c[0]; 
return ({ const Value t206015[] = {({ const Value t206016 = s2_92283; ({ const Value t206017[] = {i_92284, add(i_92284, Value(2.0))}; invoke(t206016, NM(232), SITE(135606), t206017, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(135605)), undefined, t206015, uint32_t(2)); });
}
// clad2 123410
Value w15560(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92285 = c[0]; 
Value w_92286 = get(get(P15_92285, NM(143), SITE(135607)), NM(156), SITE(135608));
return (truthy(w_92286) ? made(SHAPE(2143), {({ const Value t206018[] = {get(w_92286, NM(90), SITE(135609))}; call(G.rgb8_4133, undefined, t206018, uint32_t(1)); }), ({ const Value t206019[] = {get(w_92286, NM(721), SITE(135610))}; call(G.rgb8_4133, undefined, t206019, uint32_t(1)); }), ({ const Value t206020[] = {get(w_92286, NM(679), SITE(135611))}; call(G.rgb8_4133, undefined, t206020, uint32_t(1)); }), ({ const Value t206021[] = {get(w_92286, NM(724), SITE(135612))}; call(G.rgb8_4133, undefined, t206021, uint32_t(1)); })}) : made(SHAPE(2143), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(2632), G.JEANS_4128, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// rim2 126979
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93178 = c[0]; Value r_93179 = c[1]; Value w_93180 = c[2]; Value col_93181 = c[3]; Value t212130 = c[4]; if (t212130.undef()) t212130 = Value(1.0); Value a2_93182 = t212130; 
Value e_93183 = ({ const Value t212131[] = {Value(0.0), Value(0.0), r_93179}; call(G.ov3_4185, undefined, t212131, uint32_t(3)); });
(void)({ const Value t212132 = P15_93178; ({ const Value t212133[] = {e_93183, w_93180, col_93181, Value(1.0)}; invoke(t212132, NM(204), SITE(137726), t212133, uint32_t(4)); }); });
(void)({ const Value t212134 = P15_93178; ({ const Value t212135[] = {e_93183, Value((num(w_93180) * 0.5)), TX(263), Value((0.035 * num(a2_93182)))}; invoke(t212134, NM(204), SITE(137727), t212135, uint32_t(4)); }); });
(void)({ const Value t212136 = P15_93178; ({ const Value t212137[] = {glue({TX(260), ({ const Value t212138[] = {Value(((-num(r_93179)) * 0.94))}; call(G.R_4177, undefined, t212138, uint32_t(1)); }), TX(1), ({ const Value t212139[] = {Value((num(r_93179) * 0.42))}; call(G.R_4177, undefined, t212139, uint32_t(1)); }), TX(6762), Value((num(r_93179) * 1.03)), TX(1), Value((num(r_93179) * 1.03)), TX(6921), ({ const Value t212140[] = {Value((num(r_93179) * 0.94))}; call(G.R_4177, undefined, t212140, uint32_t(1)); }), TX(1), ({ const Value t212141[] = {Value((num(r_93179) * 0.42))}; call(G.R_4177, undefined, t212141, uint32_t(1)); })}), Value((num(w_93180) * 0.22)), TX(263), Value((0.2 * num(a2_93182)))}; invoke(t212136, NM(204), SITE(137728), t212137, uint32_t(4)); }); });
(void)({ const Value t212142 = P15_93178; ({ const Value t212143[] = {({ const Value t212144[] = {Value(0.0), Value(0.0), Value((num(r_93179) - (num(w_93180) / 2.0)))}; call(G.ov3_4185, undefined, t212144, uint32_t(3)); }), Value(0.3), TX(242), Value(0.55)}; invoke(t212142, NM(204), SITE(137729), t212143, uint32_t(4)); }); });
(void)({ const Value t212145 = P15_93178; ({ const Value t212146[] = {({ const Value t212147[] = {Value(0.0), Value(0.0), add(r_93179, Value((num(w_93180) / 2.0)))}; call(G.ov3_4185, undefined, t212147, uint32_t(3)); }), Value(0.3), TX(242), Value(0.55)}; invoke(t212145, NM(204), SITE(137730), t212146, uint32_t(4)); }); });
return undefined;
}
// rear 128439
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93485 = c[0]; 
Value st4_93486 = ({ const Value t215200[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_4186, undefined, t215200, uint32_t(4)); });
(void)({ const Value t215201 = P15_93485; ({ const Value t215202[] = {st4_93486, TX(363)}; invoke(t215201, NM(127), SITE(138748), t215202, uint32_t(2)); }); });
(void)({ const Value t215203 = P15_93485; ({ const Value t215204[] = {({ const Value t215205[] = {TX(10831)}; call(G.shut_4183, undefined, t215205, uint32_t(1)); }), TX(363)}; invoke(t215203, NM(127), SITE(138749), t215204, uint32_t(2)); }); });
(void)({ const Value t215206[] = {P15_93485, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_4205, undefined, t215206, uint32_t(5)); });
(void)({ const Value t215207 = P15_93485; ({ const Value t215208[] = {({ const Value t215209[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov3_4185, undefined, t215209, uint32_t(4)); }), TX(242)}; invoke(t215207, NM(127), SITE(138750), t215208, uint32_t(2)); }); });
(void)({ const Value t215210 = P15_93485; ({ const Value t215211[] = {({ const Value t215212[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov3_4185, undefined, t215212, uint32_t(4)); }), Value(0.8), TX(2602), Value(0.9)}; invoke(t215210, NM(570), SITE(138751), t215211, uint32_t(4)); }); });
(void)({ const Value t215213 = P15_93485; ({ const Value t215214[] = {TX(10832), Value(1.8), TX(363), Value(1.0)}; invoke(t215213, NM(570), SITE(138752), t215214, uint32_t(4)); }); });
(void)({ const Value t215215 = P15_93485; ({ const Value t215216[] = {TX(10833), Value(1.8), TX(363), Value(1.0)}; invoke(t215215, NM(570), SITE(138753), t215216, uint32_t(4)); }); });
(void)({ const Value t215217 = P15_93485; ({ const Value t215218[] = {({ const Value t215219[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4186, undefined, t215219, uint32_t(5)); }), TX(363)}; invoke(t215217, NM(127), SITE(138754), t215218, uint32_t(2)); }); });
(void)({ const Value t215220 = P15_93485; ({ const Value t215221[] = {({ const Value t215222[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_4186, undefined, t215222, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t215220, NM(1869), SITE(138755), t215221, uint32_t(4)); }); });
(void)({ const Value t215223 = P15_93485; ({ const Value t215224[] = {({ const Value t215225[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4186, undefined, t215225, uint32_t(5)); }), Value(0.6), TX(242), Value(0.6)}; invoke(t215223, NM(570), SITE(138756), t215224, uint32_t(4)); }); });
(void)({ const Value t215226 = P15_93485; ({ const Value t215227[] = {({ const Value t215228[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_4186, undefined, t215228, uint32_t(4)); }), TX(242)}; invoke(t215226, NM(202), SITE(138757), t215227, uint32_t(2)); }); });
(void)({ const Value t215229 = P15_93485; ({ const Value t215230[] = {({ const Value t215231[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_4186, undefined, t215231, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t215229, NM(202), SITE(138758), t215230, uint32_t(2)); }); });
(void)({ const Value t215232 = P15_93485; ({ const Value t215233[] = {({ const Value t215234[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov3_4185, undefined, t215234, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t215232, NM(266), SITE(138759), t215233, uint32_t(4)); }); });
(void)({ const Value t215235 = P15_93485; ({ const Value t215236[] = {({ const Value t215237[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov3_4185, undefined, t215237, uint32_t(3)); }), Value(0.6), TX(242), Value(0.8)}; invoke(t215235, NM(204), SITE(138760), t215236, uint32_t(4)); }); });
(void)({ const Value t215238 = P15_93485; ({ const Value t215239[] = {({ const Value t215240[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov3_4185, undefined, t215240, uint32_t(3)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t215238, NM(204), SITE(138761), t215239, uint32_t(4)); }); });
(void)({ const Value t215241 = P15_93485; ({ const Value t215242[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t215241, NM(719), SITE(138762), t215242, uint32_t(3)); }); });
(void)({ const Value t215243 = P15_93485; ({ const Value t215244[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t215243, NM(719), SITE(138763), t215244, uint32_t(3)); }); });
Value b_93487 = ({ const Value t215245[] = {G.E15_4228}; call(G.half2_4181, undefined, t215245, uint32_t(1)); });
(void)({ const Value t215246 = P15_93485; ({ const Value t215247[] = {b_93487}; invoke(t215246, NM(202), SITE(138764), t215247, uint32_t(1)); }); });
(void)({ const Value t215248 = P15_93485; ({ const Value t215249[] = {b_93487, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1850), Value(0.65)}), listed({Value(0.12), TX(1850), Value(0.2)}), listed({Value(0.5), TX(387), Value(0.0)}), listed({Value(0.85), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t215248, NM(266), SITE(138765), t215249, uint32_t(4)); }); });
(void)({ const Value t215250 = P15_93485; ({ const Value t215251[] = {b_93487, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1850), Value(0.72)}), listed({Value(0.05), TX(1850), Value(0.3)}), listed({Value(0.11), TX(1850), Value(0.0)}), listed({Value(0.89), TX(1850), Value(0.0)}), listed({Value(0.95), TX(1850), Value(0.3)}), listed({Value(1.0), TX(1850), Value(0.72)})})}; invoke(t215250, NM(1868), SITE(138766), t215251, uint32_t(4)); }); });
(void)({ const Value t215252 = P15_93485; ({ const Value t215253[] = {b_93487, Value(0.9), TX(2576), Value(0.75)}; invoke(t215252, NM(204), SITE(138767), t215253, uint32_t(4)); }); });
(void)({ const Value t215254 = P15_93485; ({ const Value t215255[] = {({ const Value t215256[] = {TX(10834)}; call(G.arch2_4182, undefined, t215256, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t215254, NM(204), SITE(138768), t215255, uint32_t(4)); }); });
(void)({ const Value t215257 = P15_93485; ({ const Value t215258[] = {({ const Value t215259[] = {TX(10835)}; call(G.run4_4184, undefined, t215259, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.45)}; invoke(t215257, NM(570), SITE(138769), t215258, uint32_t(4)); }); });
{ double x_93490 = 6.0;
for (; (x_93490 < 102.0); (void)(x_93490 = (x_93490 + 9.6))) {
(void)({ const Value t215261 = P15_93485; ({ const Value t215262[] = {glue({TX(260), ({ const Value t215263[] = {Value(x_93490)}; call(G.R_4177, undefined, t215263, uint32_t(1)); }), TX(10836)}), Value(1.0), TX(2576), Value(0.4)}; invoke(t215261, NM(570), SITE(138770), t215262, uint32_t(4)); }); });
} }
Value d_93488 = ({ const Value t215264[] = {TX(10837)}; call(G.half2_4181, undefined, t215264, uint32_t(1)); });
(void)({ const Value t215265 = P15_93485; ({ const Value t215266[] = {d_93488, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215265, NM(202), SITE(138771), t215266, uint32_t(2)); }); });
(void)({ const Value t215267 = P15_93485; ({ const Value t215268[] = {d_93488, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t215267, NM(266), SITE(138772), t215268, uint32_t(4)); }); });
(void)({ const Value t215269 = P15_93485; ({ const Value t215270[] = {({ const Value t215271[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4186, undefined, t215271, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t215269, NM(202), SITE(138773), t215270, uint32_t(2)); }); });
(void)({ const Value t215272 = P15_93485; ({ const Value t215273[] = {({ const Value t215274[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4186, undefined, t215274, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t215272, NM(266), SITE(138774), t215273, uint32_t(4)); }); });
(void)({ const Value t215275 = P15_93485; ({ const Value t215276[] = {({ const Value t215277[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4186, undefined, t215277, uint32_t(5)); }), Value(0.6), TX(242), Value(0.7)}; invoke(t215275, NM(204), SITE(138775), t215276, uint32_t(4)); }); });
(void)({ const Value t215278 = P15_93485; ({ const Value t215279[] = {TX(10838), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t215278, NM(570), SITE(138776), t215279, uint32_t(4)); }); });
Value f3_93489 = ({ const Value t215280[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_4186, undefined, t215280, uint32_t(5)); });
(void)({ const Value t215281 = P15_93485; ({ const Value t215282[] = {f3_93489, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215281, NM(127), SITE(138777), t215282, uint32_t(2)); }); });
(void)({ const Value t215283 = P15_93485; ({ const Value t215284[] = {f3_93489, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t215283, NM(1869), SITE(138778), t215284, uint32_t(4)); }); });
(void)({ const Value t215285 = P15_93485; ({ const Value t215286[] = {f3_93489, Value(0.6), TX(242), Value(0.8)}; invoke(t215285, NM(570), SITE(138779), t215286, uint32_t(4)); }); });
(void)({ const Value t215287 = P15_93485; ({ const Value t215288[] = {({ const Value t215289[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4186, undefined, t215289, uint32_t(5)); }), TX(2602)}; invoke(t215287, NM(127), SITE(138780), t215288, uint32_t(2)); }); });
(void)({ const Value t215290 = P15_93485; ({ const Value t215291[] = {({ const Value t215292[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4186, undefined, t215292, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215290, NM(1869), SITE(138781), t215291, uint32_t(4)); }); });
(void)({ const Value t215293 = P15_93485; ({ const Value t215294[] = {({ const Value t215295[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_4186, undefined, t215295, uint32_t(5)); }), TX(242)}; invoke(t215293, NM(127), SITE(138782), t215294, uint32_t(2)); }); });
(void)({ const Value t215296 = P15_93485; ({ const Value t215297[] = {TX(2595), ({ const Value t215298[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov3_4185, undefined, t215298, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t215296, NM(287), SITE(138783), t215297, uint32_t(3)); }); });
(void)({ const Value t215299 = P15_93485; ({ const Value t215300[] = {TX(1937), ({ const Value t215301[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov3_4185, undefined, t215301, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t215299, NM(287), SITE(138784), t215300, uint32_t(3)); }); });
(void)({ const Value t215302[] = {P15_93485, ({ const Value t215303[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov3_4185, undefined, t215303, uint32_t(3)); })}; call(G.redTurn_4203, undefined, t215302, uint32_t(2)); });
(void)({ const Value t215304 = P15_93485; ({ const Value t215305[] = {TX(47), ({ const Value t215306[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov3_4185, undefined, t215306, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t215304, NM(287), SITE(138785), t215305, uint32_t(3)); }); });
(void)({ const Value t215307 = P15_93485; ({ const Value t215308[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t215307, NM(631), SITE(138786), t215308, uint32_t(4)); }); });
return undefined;
}
// dash 131662
Value w15965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94263 = c[0]; 
Value red_94264 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_94265 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t220867[] = {P15_94263, TX(11954), Value((-29.0)), Value((-23.4)), red_94264, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_4278, undefined, t220867, uint32_t(6)); });
(void)({ const Value t220868 = P15_94263; ({ const Value t220869[] = {TX(11955), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_94265, Value(0.9)}), listed({Value(1.0), lo_94265, Value(0.25)})})}; invoke(t220868, NM(266), SITE(140891), t220869, uint32_t(4)); }); });
(void)({ const Value t220870 = P15_94263; ({ const Value t220871[] = {TX(11956), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t220870, NM(204), SITE(140892), t220871, uint32_t(4)); }); });
Value b_94266 = TX(11957);
(void)({ const Value t220872 = P15_94263; ({ const Value t220873[] = {b_94266, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t220872, NM(202), SITE(140893), t220873, uint32_t(2)); }); });
(void)({ const Value t220874 = P15_94263; ({ const Value t220875[] = {b_94266, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.7), TX(242), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t220874, NM(266), SITE(140894), t220875, uint32_t(4)); }); });
(void)({ const Value t220876 = P15_94263; ({ const Value t220877[] = {b_94266, Value(0.5), TX(242), Value(0.9)}; invoke(t220876, NM(204), SITE(140895), t220877, uint32_t(4)); }); });

(void)f15966((-39.0), (-22.0), (-29.4), (-18.6), P15_94263);
(void)f15966((-39.0), (-22.0), (-40.4), (-29.8), P15_94263);
(void)f15966(17.0, 34.4, (-29.4), (-18.6), P15_94263);
(void)f15966(17.0, 35.4, (-40.4), (-29.8), P15_94263);
{ double i_94272 = 0.0;
for (; (i_94272 < 4.0); (i_94272 = (i_94272 + 1.0))) {
{
(void)({ const Value t220879 = P15_94263; ({ const Value t220880[] = {({ const Value t220881[] = {Value((19.0 + (i_94272 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_4266, undefined, t220881, uint32_t(5)); }), TX(242)}; invoke(t220879, NM(202), SITE(140896), t220880, uint32_t(2)); }); });
(void)({ const Value t220882 = P15_94263; ({ const Value t220883[] = {({ const Value t220884[] = {Value((20.0 + (i_94272 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_4266, undefined, t220884, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t220882, NM(202), SITE(140897), t220883, uint32_t(2)); }); });
}
} }
(void)({ const Value t220885[] = {P15_94263, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4275, undefined, t220885, uint32_t(6)); });
(void)({ const Value t220886[] = {P15_94263, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4275, undefined, t220886, uint32_t(6)); });
(void)({ const Value t220887 = P15_94263; ({ const Value t220888[] = {({ const Value t220889[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4266, undefined, t220889, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t220887, NM(202), SITE(140898), t220888, uint32_t(2)); }); });
(void)({ const Value t220890 = P15_94263; ({ const Value t220891[] = {({ const Value t220892[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4266, undefined, t220892, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t220890, NM(266), SITE(140899), t220891, uint32_t(4)); }); });
(void)({ const Value t220893[] = {P15_94263, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_4275, undefined, t220893, uint32_t(6)); });
(void)({ const Value t220894[] = {P15_94263, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_4279, undefined, t220894, uint32_t(5)); });
return undefined;
}
// front 133663
Value w16042(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94813 = c[0]; 
Value D10_94814 = ({ const Value t224213[] = {G.F40_4310}; call(G.sym_4232, undefined, t224213, uint32_t(1)); }); Value Q6_94815 = TX(12608);
(void)({ const Value t224214 = P15_94813; ({ const Value t224215[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t224214, NM(719), SITE(142214), t224215, uint32_t(3)); }); });
(void)({ const Value t224216[] = {P15_94813, Value(116.0), Value(13.0), Value(24.0)}; call(G.under9_4238, undefined, t224216, uint32_t(4)); });
(void)({ const Value t224217 = P15_94813; ({ const Value t224218[] = {Q6_94815, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224217, NM(127), SITE(142215), t224218, uint32_t(2)); }); });
(void)({ const Value t224219 = P15_94813; ({ const Value t224220[] = {D10_94814}; invoke(t224219, NM(202), SITE(142216), t224220, uint32_t(1)); }); });
(void)({ const Value t224221[] = {P15_94813, D10_94814, Value(88.0), Value(22.0), Value(141.6)}; call(G.round12_4236, undefined, t224221, uint32_t(5)); });
(void)({ const Value t224222 = P15_94813; ({ const Value t224223[] = {Q6_94815, Value(0.3), TX(2576), Value(0.7)}; invoke(t224222, NM(570), SITE(142217), t224223, uint32_t(4)); }); });
Value W9_94816 = TX(12625);
(void)({ const Value t224224[] = {P15_94813, W9_94816, TX(12626), Value(96.0), Value(134.0)}; call(G.pane7_4239, undefined, t224224, uint32_t(5)); });
(void)({ const Value t224225 = P15_94813; ({ const Value t224226[] = {TX(12627), Value(1.0), TX(242)}; invoke(t224225, NM(204), SITE(142218), t224226, uint32_t(3)); }); });
(void)({ const Value t224227 = P15_94813; ({ const Value t224228[] = {({ const Value t224229[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_4234, undefined, t224229, uint32_t(3)); }), TX(242)}; invoke(t224227, NM(202), SITE(142219), t224228, uint32_t(2)); }); });
(void)({ const Value t224230 = P15_94813; ({ const Value t224231[] = {({ const Value t224232[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_4234, undefined, t224232, uint32_t(3)); }), TX(242)}; invoke(t224230, NM(202), SITE(142220), t224231, uint32_t(2)); }); });
Value N8_94817 = TX(12628);
(void)({ const Value t224233 = P15_94813; ({ const Value t224234[] = {N8_94817, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.5), TX(289), Value(0.24)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t224233, NM(266), SITE(142221), t224234, uint32_t(4)); }); });
(void)({ const Value t224235 = P15_94813; ({ const Value t224236[] = {TX(12629), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(356), Value(0.32)}), listed({Value(0.6), TX(356), Value(0.18)}), listed({Value(1.0), TX(356), Value(0.02)})})}; invoke(t224235, NM(1869), SITE(142222), t224236, uint32_t(4)); }); });
(void)({ const Value t224237 = P15_94813; ({ const Value t224238[] = {TX(12630), Value(0.45), TX(289), Value(0.65)}; invoke(t224237, NM(570), SITE(142223), t224238, uint32_t(4)); }); });
(void)({ const Value t224239 = P15_94813; ({ const Value t224240[] = {TX(12631), Value(0.5), TX(2576), Value(0.8)}; invoke(t224239, NM(570), SITE(142224), t224240, uint32_t(4)); }); });
(void)({ const Value t224241 = P15_94813; ({ const Value t224242[] = {TX(12632), Value(0.45), TX(2576), Value(0.7)}; invoke(t224241, NM(204), SITE(142225), t224242, uint32_t(4)); }); });
(void)({ const Value t224243 = P15_94813; ({ const Value t224244[] = {TX(12633), Value(0.5), TX(2576), Value(0.8)}; invoke(t224243, NM(570), SITE(142226), t224244, uint32_t(4)); }); });
Value G17_94818 = TX(12634);
(void)({ const Value t224245 = P15_94813; ({ const Value t224246[] = {TX(12635), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t224245, NM(266), SITE(142227), t224246, uint32_t(4)); }); });
(void)({ const Value t224247 = P15_94813; ({ const Value t224248[] = {G17_94818, TX(363)}; invoke(t224247, NM(202), SITE(142228), t224248, uint32_t(2)); }); });
(void)({ const Value t224249 = P15_94813; ({ const Value t224250[] = {G17_94818, Value(0.4), TX(2576), Value(0.8)}; invoke(t224249, NM(204), SITE(142229), t224250, uint32_t(4)); }); });
Value V5_94819 = TX(12636);
(void)({ const Value t224251 = P15_94813; ({ const Value t224252[] = {V5_94819, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224251, NM(202), SITE(142230), t224252, uint32_t(2)); }); });
{ double x_94823 = (-26.0);
for (; (x_94823 < 27.0); (void)(x_94823 = (x_94823 + 2.2))) {
(void)({ const Value t224254 = P15_94813; ({ const Value t224255[] = {glue({TX(260), Value((x_94823 * 0.98)), TX(12637), Value((x_94823 * 1.05)), TX(11377)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t224254, NM(204), SITE(142231), t224255, uint32_t(4)); }); });
} }
(void)({ const Value t224256 = P15_94813; ({ const Value t224257[] = {TX(12638), Value(1.7), TX(363)}; invoke(t224256, NM(204), SITE(142232), t224257, uint32_t(3)); }); });
(void)({ const Value t224258 = P15_94813; ({ const Value t224259[] = {({ const Value t224260[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4235, undefined, t224260, uint32_t(5)); }), TX(363)}; invoke(t224258, NM(202), SITE(142233), t224259, uint32_t(2)); }); });
(void)({ const Value t224261 = P15_94813; ({ const Value t224262[] = {({ const Value t224263[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_4235, undefined, t224263, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t224261, NM(202), SITE(142234), t224262, uint32_t(2)); }); });
(void)({ const Value t224264 = P15_94813; ({ const Value t224265[] = {({ const Value t224266[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4235, undefined, t224266, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t224264, NM(204), SITE(142235), t224265, uint32_t(4)); }); });
Value L3_94820 = TX(12639);
(void)({ const Value t224267 = P15_94813; ({ const Value t224268[] = {L3_94820, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t224267, NM(127), SITE(142236), t224268, uint32_t(2)); }); });
(void)({ const Value t224269 = P15_94813; ({ const Value t224270[] = {TX(12640), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t224269, NM(127), SITE(142237), t224270, uint32_t(2)); }); });
(void)({ const Value t224271 = P15_94813; ({ const Value t224272[] = {TX(8999), ({ const Value t224273[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_4235, undefined, t224273, uint32_t(5)); })}; invoke(t224271, NM(287), SITE(142238), t224272, uint32_t(2)); }); });
(void)({ const Value t224274 = P15_94813; ({ const Value t224275[] = {TX(212), ({ const Value t224276[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_4235, undefined, t224276, uint32_t(5)); })}; invoke(t224274, NM(287), SITE(142239), t224275, uint32_t(2)); }); });
(void)({ const Value t224277 = P15_94813; ({ const Value t224278[] = {({ const Value t224279[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_4234, undefined, t224279, uint32_t(3)); }), TX(263), Value(0.6)}; invoke(t224277, NM(127), SITE(142240), t224278, uint32_t(3)); }); });
{ double x_94824 = 36.6;
for (; (x_94824 < 66.0); (void)(x_94824 = (x_94824 + 1.5))) {
(void)({ const Value t224281 = P15_94813; ({ const Value t224282[] = {glue({TX(260), Value(x_94824), TX(12641), Value(x_94824), TX(12642)}), Value(0.18), TX(2603), Value(0.5)}; invoke(t224281, NM(570), SITE(142241), t224282, uint32_t(4)); }); });
} }
(void)({ const Value t224283 = P15_94813; ({ const Value t224284[] = {TX(1937), TX(12643), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t224283, NM(287), SITE(142242), t224284, uint32_t(3)); }); });
(void)({ const Value t224285 = P15_94813; ({ const Value t224286[] = {TX(12644), Value(0.5), TX(242), Value(0.8)}; invoke(t224285, NM(570), SITE(142243), t224286, uint32_t(4)); }); });
(void)({ const Value t224287 = P15_94813; ({ const Value t224288[] = {L3_94820, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t224287, NM(1869), SITE(142244), t224288, uint32_t(4)); }); });
(void)({ const Value t224289 = P15_94813; ({ const Value t224290[] = {L3_94820, Value(0.5), TX(2576), Value(0.85)}; invoke(t224289, NM(570), SITE(142245), t224290, uint32_t(4)); }); });
(void)({ const Value t224291 = P15_94813; ({ const Value t224292[] = {TX(12645), Value(0.4), TX(2576), Value(0.5)}; invoke(t224291, NM(570), SITE(142246), t224292, uint32_t(4)); }); });
Value U2_94821 = TX(12646);
(void)({ const Value t224293 = P15_94813; ({ const Value t224294[] = {U2_94821, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t224293, NM(202), SITE(142247), t224294, uint32_t(2)); }); });
(void)({ const Value t224295 = P15_94813; ({ const Value t224296[] = {U2_94821, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t224295, NM(266), SITE(142248), t224296, uint32_t(4)); }); });
(void)({ const Value t224297 = P15_94813; ({ const Value t224298[] = {U2_94821, Value(0.4), TX(2576), Value(0.8)}; invoke(t224297, NM(204), SITE(142249), t224298, uint32_t(4)); }); });
(void)({ const Value t224299 = P15_94813; ({ const Value t224300[] = {TX(12647), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.16)})})}; invoke(t224299, NM(266), SITE(142250), t224300, uint32_t(4)); }); });
(void)({ const Value t224301 = P15_94813; ({ const Value t224302[] = {TX(12648), Value(0.35), TX(2576), Value(0.4)}; invoke(t224301, NM(204), SITE(142251), t224302, uint32_t(4)); }); });
(void)({ const Value t224303 = P15_94813; ({ const Value t224304[] = {({ const Value t224305[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_4235, undefined, t224305, uint32_t(5)); }), TX(242)}; invoke(t224303, NM(202), SITE(142252), t224304, uint32_t(2)); }); });
{ double y_94825 = 30.0;
for (; (y_94825 < 36.0); (void)(y_94825 = (y_94825 + 1.4))) {
(void)({ const Value t224307 = P15_94813; ({ const Value t224308[] = {glue({TX(11474), Value(y_94825), TX(12649), Value(y_94825)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t224307, NM(204), SITE(142253), t224308, uint32_t(4)); }); });
} }
Value O2_94822 = TX(12650);
(void)({ const Value t224309 = P15_94813; ({ const Value t224310[] = {O2_94822, TX(242)}; invoke(t224309, NM(127), SITE(142254), t224310, uint32_t(2)); }); });
(void)({ const Value t224311 = P15_94813; ({ const Value t224312[] = {O2_94822, Value(0.45), TX(2576), Value(0.7)}; invoke(t224311, NM(570), SITE(142255), t224312, uint32_t(4)); }); });
(void)({ const Value t224313 = P15_94813; ({ const Value t224314[] = {({ const Value t224315[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_4235, undefined, t224315, uint32_t(5)); }), TX(363)}; invoke(t224313, NM(127), SITE(142256), t224314, uint32_t(2)); }); });
(void)({ const Value t224316 = P15_94813; ({ const Value t224317[] = {TX(8999), ({ const Value t224318[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_4235, undefined, t224318, uint32_t(5)); })}; invoke(t224316, NM(287), SITE(142257), t224317, uint32_t(2)); }); });
{ double y_94826 = 30.2;
for (; (y_94826 < 36.0); (void)(y_94826 = (y_94826 + 1.4))) {
(void)({ const Value t224320 = P15_94813; ({ const Value t224321[] = {glue({TX(12651), Value(y_94826), TX(12652), Value(y_94826)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t224320, NM(570), SITE(142258), t224321, uint32_t(4)); }); });
} }
(void)({ const Value t224322 = P15_94813; ({ const Value t224323[] = {TX(12653), Value(0.5), TX(2576), Value(0.6)}; invoke(t224322, NM(204), SITE(142259), t224323, uint32_t(4)); }); });
(void)({ const Value t224324 = P15_94813; ({ const Value t224325[] = {TX(12654), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t224324, NM(266), SITE(142260), t224325, uint32_t(4)); }); });
(void)({ const Value t224326 = P15_94813; ({ const Value t224327[] = {({ const Value t224328[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4235, undefined, t224328, uint32_t(5)); }), TX(242)}; invoke(t224326, NM(202), SITE(142261), t224327, uint32_t(2)); }); });
(void)({ const Value t224329 = P15_94813; ({ const Value t224330[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t224329, NM(631), SITE(142262), t224330, uint32_t(4)); }); });
(void)({ const Value t224331 = P15_94813; ({ const Value t224332[] = {({ const Value t224333[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_4234, undefined, t224333, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t224331, NM(127), SITE(142263), t224332, uint32_t(2)); }); });
return undefined;
}
// rear 134482
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95033 = c[0]; 
(void)({ const Value t225635 = P15_95033; ({ const Value t225636[] = {({ const Value t225637[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4186, undefined, t225637, uint32_t(4)); }), TX(242)}; invoke(t225635, NM(202), SITE(142748), t225636, uint32_t(2)); }); });
(void)({ const Value t225638 = P15_95033; ({ const Value t225639[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t225638, NM(719), SITE(142749), t225639, uint32_t(3)); }); });
(void)({ const Value t225640 = P15_95033; ({ const Value t225641[] = {({ const Value t225642[] = {TX(12898)}; call(G.half2_4181, undefined, t225642, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2581)})})}; invoke(t225640, NM(266), SITE(142750), t225641, uint32_t(4)); }); });
(void)({ const Value t225643 = P15_95033; ({ const Value t225644[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t225643, NM(898), SITE(142751), t225644, uint32_t(5)); }); });
(void)({ const Value t225645[] = {P15_95033, ({ const Value t225646[] = {G.E47r_4321}; call(G.half2_4181, undefined, t225646, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_4188, undefined, t225645, uint32_t(6)); });
{
Value q2_95034 = ({ const Value t225647[] = {TX(12899)}; call(G.half2_4181, undefined, t225647, uint32_t(1)); });
(void)({ const Value t225648 = P15_95033; ({ const Value t225649[] = {q2_95034, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225648, NM(202), SITE(142752), t225649, uint32_t(2)); }); });
(void)({ const Value t225650 = P15_95033; ({ const Value t225651[] = {q2_95034, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t225650, NM(266), SITE(142753), t225651, uint32_t(4)); }); });
}
(void)({ const Value t225652 = P15_95033; ({ const Value t225653[] = {({ const Value t225654[] = {TX(12900)}; call(G.half2_4181, undefined, t225654, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t225652, NM(266), SITE(142754), t225653, uint32_t(4)); }); });
(void)({ const Value t225655 = P15_95033; ({ const Value t225656[] = {({ const Value t225657[] = {TX(12901)}; call(G.half2_4181, undefined, t225657, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t225655, NM(202), SITE(142755), t225656, uint32_t(2)); }); });
(void)({ const Value t225658 = P15_95033; ({ const Value t225659[] = {({ const Value t225660[] = {TX(12902)}; call(G.half2_4181, undefined, t225660, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t225658, NM(266), SITE(142756), t225659, uint32_t(4)); }); });
(void)({ const Value t225661 = P15_95033; ({ const Value t225662[] = {({ const Value t225663[] = {TX(12903)}; call(G.shut_4183, undefined, t225663, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t225661, NM(1869), SITE(142757), t225662, uint32_t(4)); }); });
(void)({ const Value t225664 = P15_95033; ({ const Value t225665[] = {({ const Value t225666[] = {TX(12904)}; call(G.run4_4184, undefined, t225666, uint32_t(1)); }), Value(0.7), TX(363), Value(0.85)}; invoke(t225664, NM(570), SITE(142758), t225665, uint32_t(4)); }); });
(void)({ const Value t225667 = P15_95033; ({ const Value t225668[] = {({ const Value t225669[] = {TX(12905)}; call(G.half2_4181, undefined, t225669, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t225667, NM(266), SITE(142759), t225668, uint32_t(4)); }); });
for (Walk t225670(listed({Value(89.2), Value(90.6)})); t225670.next();) { Value y_95035 = t225670.now();
(void)({ const Value t225671 = P15_95033; ({ const Value t225672[] = {({ const Value t225673[] = {glue({TX(9606), add(y_95035, Value(0.3)), TX(12906), y_95035, TX(12907), Value((num(y_95035) - 0.3))})}; call(G.arch2_4182, undefined, t225673, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t225671, NM(204), SITE(142760), t225672, uint32_t(4)); }); });
}
(void)({ const Value t225674 = P15_95033; ({ const Value t225675[] = {({ const Value t225676[] = {TX(12908)}; call(G.half2_4181, undefined, t225676, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t225674, NM(266), SITE(142761), t225675, uint32_t(4)); }); });
(void)({ const Value t225677 = P15_95033; ({ const Value t225678[] = {({ const Value t225679[] = {TX(12909)}; call(G.run4_4184, undefined, t225679, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t225677, NM(204), SITE(142762), t225678, uint32_t(4)); }); });
(void)({ const Value t225680 = P15_95033; ({ const Value t225681[] = {({ const Value t225682[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_4186, undefined, t225682, uint32_t(5)); }), TX(242), Value(0.9)}; invoke(t225680, NM(127), SITE(142763), t225681, uint32_t(3)); }); });
(void)({ const Value t225683 = P15_95033; ({ const Value t225684[] = {TX(1937), ({ const Value t225685[] = {TX(12910)}; call(G.shut_4183, undefined, t225685, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t225683, NM(287), SITE(142764), t225684, uint32_t(3)); }); });
(void)({ const Value t225686 = P15_95033; ({ const Value t225687[] = {TX(47), ({ const Value t225688[] = {TX(12911)}; call(G.shut_4183, undefined, t225688, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t225686, NM(287), SITE(142765), t225687, uint32_t(3)); }); });
(void)({ const Value t225689 = P15_95033; ({ const Value t225690[] = {TX(2595), ({ const Value t225691[] = {TX(12912)}; call(G.shut_4183, undefined, t225691, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t225689, NM(287), SITE(142766), t225690, uint32_t(3)); }); });
(void)({ const Value t225692[] = {P15_95033, ({ const Value t225693[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_4186, undefined, t225693, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_4320, undefined, t225692, uint32_t(4)); });
for (Walk t225694(listed({Value(61.6), Value(64.6)})); t225694.next();) { Value y_95036 = t225694.now();
(void)({ const Value t225695 = P15_95033; ({ const Value t225696[] = {glue({TX(9585), y_95036, TX(12913)}), Value(0.25), TX(242), Value(0.35)}; invoke(t225695, NM(570), SITE(142767), t225696, uint32_t(4)); }); });
}
(void)({ const Value t225697 = P15_95033; ({ const Value t225698[] = {({ const Value t225699[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov3_4185, undefined, t225699, uint32_t(3)); }), TX(363), Value(0.9)}; invoke(t225697, NM(202), SITE(142768), t225698, uint32_t(3)); }); });
(void)({ const Value t225700 = P15_95033; ({ const Value t225701[] = {({ const Value t225702[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov3_4185, undefined, t225702, uint32_t(3)); }), TX(242)}; invoke(t225700, NM(202), SITE(142769), t225701, uint32_t(2)); }); });
(void)({ const Value t225703 = P15_95033; ({ const Value t225704[] = {({ const Value t225705[] = {TX(12914)}; call(G.half2_4181, undefined, t225705, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(363)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t225703, NM(266), SITE(142770), t225704, uint32_t(4)); }); });
(void)({ const Value t225706 = P15_95033; ({ const Value t225707[] = {({ const Value t225708[] = {TX(12915)}; call(G.half2_4181, undefined, t225708, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t225706, NM(266), SITE(142771), t225707, uint32_t(4)); }); });
(void)({ const Value t225709 = P15_95033; ({ const Value t225710[] = {({ const Value t225711[] = {TX(12914)}; call(G.half2_4181, undefined, t225711, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t225709, NM(204), SITE(142772), t225710, uint32_t(4)); }); });
(void)({ const Value t225712 = P15_95033; ({ const Value t225713[] = {({ const Value t225714[] = {TX(12916)}; call(G.half2_4181, undefined, t225714, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t225712, NM(202), SITE(142773), t225713, uint32_t(3)); }); });
(void)({ const Value t225715 = P15_95033; ({ const Value t225716[] = {({ const Value t225717[] = {TX(12917)}; call(G.half2_4181, undefined, t225717, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t225715, NM(266), SITE(142774), t225716, uint32_t(4)); }); });
(void)({ const Value t225718 = P15_95033; ({ const Value t225719[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t225718, NM(631), SITE(142775), t225719, uint32_t(4)); }); });
(void)({ const Value t225720 = P15_95033; ({ const Value t225721[] = {({ const Value t225722[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov3_4185, undefined, t225722, uint32_t(3)); }), TX(242), Value(0.85)}; invoke(t225720, NM(127), SITE(142776), t225721, uint32_t(3)); }); });
(void)({ const Value t225723 = P15_95033; ({ const Value t225724[] = {({ const Value t225725[] = {TX(12918)}; call(G.arch2_4182, undefined, t225725, uint32_t(1)); }), Value(0.45), TX(242), Value(0.7)}; invoke(t225723, NM(204), SITE(142777), t225724, uint32_t(4)); }); });
(void)({ const Value t225726 = P15_95033; ({ const Value t225727[] = {({ const Value t225728[] = {TX(12919)}; call(G.run4_4184, undefined, t225728, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t225726, NM(570), SITE(142778), t225727, uint32_t(4)); }); });
return undefined;
}
// function 134737
Value w16081(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95065 = c.fn->held_()[0];   
Value b_95066 = ({ const Value t226180[] = {TX(13006)}; call(G.shut_4183, undefined, t226180, uint32_t(1)); });
(void)({ const Value t226181 = P15_95065; ({ const Value t226182[] = {b_95066, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t226181, NM(266), SITE(142941), t226182, uint32_t(4)); }); });
(void)({ const Value t226183 = P15_95065; ({ const Value t226184[] = {({ const Value t226185[] = {TX(13007)}; call(G.run4_4184, undefined, t226185, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t226183, NM(204), SITE(142942), t226184, uint32_t(4)); }); });
(void)({ const Value t226186 = P15_95065; ({ const Value t226187[] = {({ const Value t226188[] = {TX(13008)}; call(G.run4_4184, undefined, t226188, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t226186, NM(204), SITE(142943), t226187, uint32_t(4)); }); });
(void)({ const Value t226189 = P15_95065; ({ const Value t226190[] = {({ const Value t226191[] = {TX(13009)}; call(G.run4_4184, undefined, t226191, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t226189, NM(204), SITE(142944), t226190, uint32_t(4)); }); });
return undefined;
}
// draw 136384
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95624 = c[0]; Value L3_95625 = c[1]; Value X_95626 = c[2]; 
const Value t229326 = listOf(({ const Value t229325[] = {P15_95624, L3_95625, X_95626, made(SHAPE(2161), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_4367, undefined, t229325, uint32_t(4)); })); Value x_95627 = element(t229326, 0.0); Value y_95628 = element(t229326, 1.0);
(void)({ const Value t229327[] = {P15_95624, Value((num(x_95627) * 0.7)), Value((num(x_95627) * 0.5)), Value(0.0), Value((num(y_95628) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_4352, undefined, t229327, uint32_t(7)); });
(void)({ const Value t229328[] = {P15_95624, ({ const Value t229329[] = {Value((num(x_95627) * 0.9)), Value(0.0), Value((num(x_95627) * 0.86)), Value((num(y_95628) - 12.0))}; call(G.two7_4364, undefined, t229329, uint32_t(4)); }), Value(0.18)}; call(G.fold_4357, undefined, t229328, uint32_t(3)); });
return undefined;
}
// draw 136589
Value w16196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95767 = c[0]; Value L3_95768 = c[1]; Value X_95769 = c[2]; 
const Value t229652 = listOf(({ const Value t229651[] = {P15_95767, L3_95768, X_95769, made(SHAPE(2154), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_4355, undefined, t229651, uint32_t(4)); })); Value x_95770 = element(t229652, 0.0); Value y_95771 = element(t229652, 1.0);
(void)({ const Value t229653[] = {P15_95767, ({ const Value t229654[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_95771) - 3.0)), Value(0.0)}; call(G.two7_4364, undefined, t229654, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_4357, undefined, t229653, uint32_t(4)); });
(void)({ const Value t229655 = P15_95767; ({ const Value t229656[] = {glue({TX(2598), ({ const Value t229657[] = {Value((num(L3_95768) * 0.13))}; call(G.N5_4351, undefined, t229657, uint32_t(1)); }), TX(13495), ({ const Value t229658[] = {Value((num(L3_95768) * 0.13))}; call(G.N5_4351, undefined, t229658, uint32_t(1)); }), TX(12652), ({ const Value t229659[] = {Value((num(y_95771) - 4.0))}; call(G.N5_4351, undefined, t229659, uint32_t(1)); }), TX(2601), ({ const Value t229660[] = {Value((num(y_95771) - 4.0))}; call(G.N5_4351, undefined, t229660, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.7)}; invoke(t229655, NM(570), SITE(144022), t229656, uint32_t(4)); }); });
Value q2_95772 = ({ const Value t229661[] = {Value((num(L3_95768) - 40.0))}; call(X_95769, undefined, t229661, uint32_t(1)); });
(void)({ const Value t229662[] = {P15_95767, Value((num(q2_95772) * 0.52)), Value((num(q2_95772) * 0.9)), Value((num(L3_95768) - 76.0)), Value((num(L3_95768) - 44.0))}; call(G.lid4_4362, undefined, t229662, uint32_t(5)); });
(void)({ x_95770; undefined; });
return undefined;
}
// function 136824
Value w16236(const Call& c) { (void)c;     Value v_95930 = c[0]; 
return Value((num(v_95930) / 2.0));
}
// tex 137062
Value w16281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_96112 = c[0]; Value h4_96113 = c[1]; Value t230231 = c[2]; if (t230231.undef()) t230231 = Value(true); Value mips_96114 = t230231; 
Value t_96115 = made(SHAPE(2183), {(G.ids_4390 = Value((num(G.ids_4390) + 1.0))), w_96112, h4_96113, mips_96114});
(void)({ const Value t230232 = self; ({ const Value t230233[] = {TX(13505), get(t_96115, NM(50), SITE(144270)), w_96112, h4_96113, mips_96114}; invoke(t230232, NM(1108), SITE(144271), t230233, uint32_t(5)); }); });
return t_96115;
}
// toSim 137620
Value w16339(const Call& c) { Globals& G = *now_; (void)c;     Value r_96292 = c[0]; 
return ({ const Value t230864 = ({ const Value t230862 = G.RULES_4408; ({ const Value t230863[] = {Value(function(w16340, "", 1, {}, 2))}; invoke(t230862, NM(53), SITE(144953), t230863, uint32_t(1)); }); }); ({ const Value t230865[] = {Value(function(w16341, "", 1, {r_96292}, 2))}; invoke(t230864, NM(16), SITE(144954), t230865, uint32_t(1)); }); });
}
// function 138025
Value w16398(const Call& c) { (void)c;     Value a2_96593 = c[0]; Value b_96594 = c[1]; 
return Value(({ Value t231570 = get(b_96594, NM(126), SITE(145556)); (num(t231570) - num(get(a2_96593, NM(126), SITE(145557)))); }));
}
// bays 138431
Value w16426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96855 = c[0]; 
Value i_96856 = get(self, NM(54), SITE(145982));
return ({ double t232150 = (num(({ const Value t232148[] = {i_96856, add(get(i_96856, NM(78), SITE(145983)), x_96855)}; call(G.tar4_3741, undefined, t232148, uint32_t(2)); })) - 30.0); add(Value(t232150), ({ const Value t232149[] = {x_96855}; call(G.verge_1356, undefined, t232149, uint32_t(1)); })); });
}
// lift 138974
Value w16449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t232617 = get(self, NM(132), SITE(146427)); ({ const double t232616 = ({ const double t232615 = (-1.0); put(get(self, NM(132), SITE(146426)), Value(1.0), Value(t232615)); t232615; }); put(t232617, Value(0.0), Value(t232616)); t232616; }); });
(void)({ Value t232620 = get(self, NM(248), SITE(146429)); ({ const double t232619 = ({ const double t232618 = 0.0; put(get(self, NM(248), SITE(146428)), Value(1.0), Value(t232618)); t232618; }); put(t232620, Value(0.0), Value(t232619)); t232619; }); });
return undefined;
}
// door 142392
Value w16753(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98650 = c[0]; 
(void)({ const Value t237520 = D10_98650; ({ const Value t237521[] = {TX(13685), Value(0.45), TX(242), Value(0.75)}; invoke(t237520, NM(204), SITE(150087), t237521, uint32_t(4)); }); });
Value I2_98651 = TX(13746);
(void)({ const Value t237522 = D10_98650; ({ const Value t237523[] = {I2_98651, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t237522, NM(202), SITE(150088), t237523, uint32_t(2)); }); });
for (Walk t237524(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t237524.next();) { Value h4_98652 = t237524.now();
{
(void)({ const Value t237525 = D10_98650; ({ const Value t237526[] = {listed({listed({Value(4.0), h4_98652}), listed({Value(60.0), h4_98652})}), Value(0.4), TX(242), Value(0.65)}; invoke(t237525, NM(204), SITE(150089), t237526, uint32_t(4)); }); });
(void)({ const Value t237527 = D10_98650; ({ const Value t237528[] = {listed({listed({Value(4.0), add(h4_98652, Value(0.5))}), listed({Value(60.0), add(h4_98652, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t237527, NM(204), SITE(150090), t237528, uint32_t(4)); }); });
}
}
(void)({ const Value t237529 = D10_98650; ({ const Value t237530[] = {I2_98651, Value(0.4), TX(242), Value(0.7)}; invoke(t237529, NM(48), SITE(150091), t237530, uint32_t(4)); }); });
(void)({ const Value t237531 = D10_98650; ({ const Value t237532[] = {({ const Value t237533 = D10_98650; ({ const Value t237534[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t237533, NM(113), SITE(150092), t237534, uint32_t(5)); }); }), TX(242)}; invoke(t237531, NM(202), SITE(150093), t237532, uint32_t(2)); }); });
(void)({ const Value t237535 = D10_98650; ({ const Value t237536[] = {({ const Value t237537 = D10_98650; ({ const Value t237538[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t237537, NM(113), SITE(150094), t237538, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t237535, NM(202), SITE(150095), t237536, uint32_t(4)); }); });
(void)({ const Value t237539[] = {D10_98650, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4580}; call(G.crank3_4582, undefined, t237539, uint32_t(6)); });
(void)({ const Value t237540 = D10_98650; ({ const Value t237541[] = {TX(13747), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t237540, NM(202), SITE(150096), t237541, uint32_t(4)); }); });
(void)({ const Value t237542 = D10_98650; ({ const Value t237543[] = {TX(13748), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t237542, NM(204), SITE(150097), t237543, uint32_t(5)); }); });
(void)({ const Value t237544[] = {D10_98650, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4581, undefined, t237544, uint32_t(4)); });
return undefined;
}
// chip 143848
Value w16865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99131 = c[0]; Value from3_99132 = c[1]; const Value t239143 = c[2]; needObject(t239143); Value px3_99133 = get(t239143, NM(1881), SITE(151308)); Value py2_99134 = get(t239143, NM(3511), SITE(151309)); Value k_99135 = get(t239143, NM(164), SITE(151310)); Value span7_99136 = get(t239143, NM(189), SITE(151311)); Value D10_99137 = get(t239143, NM(1006), SITE(151312)); Value X02_99138 = get(t239143, NM(148), SITE(151313)); Value Y02_99139 = get(t239143, NM(3512), SITE(151314)); Value W9_99140 = get(t239143, NM(924), SITE(151315)); Value H6_99141 = get(t239143, NM(221), SITE(151316)); Value calm2_99142 = get(t239143, NM(915), SITE(151317)); Value ex_99143 = get(t239143, NM(1787), SITE(151318)); Value ey_99144 = get(t239143, NM(3513), SITE(151319)); 
Value F7_99145 = get(x_99131, NM(312), SITE(151320));
Value t_99146 = null;
for (Walk t239144(get(self, NM(204), SITE(151321))); t239144.next();) { Value q2_99147 = t239144.now();
{
double u_99148 = ({ Value t239145 = get(q2_99147, NM(1173), SITE(151322)); (num(t239145) / num(get(q2_99147, NM(1015), SITE(151323)))); }); double a2_99149 = (({ double t239146 = (std::sin((M_PI * Jmin(1.0, (((u_99148 * 1.6) > 1.0) ? (0.5 + ((u_99148 - 0.625) / 0.75)) : (u_99148 * 0.8))))) * num(get(q2_99147, NM(1434), SITE(151324)))); (t239146 * num(get(self, NM(88), SITE(151325)))); }) * num(calm2_99142)); double up6_99150 = ({ Value t239147 = get(q2_99147, NM(1173), SITE(151326)); (num(t239147) * num(get(q2_99147, NM(408), SITE(151327)))); }); double tall2_99151 = (Jmin(num(get(q2_99147, NM(580), SITE(151328))), (0.12 + (up6_99150 * 1.25))) * num(k_99135));
if (((a2_99149 < 0.03) || (tall2_99151 < 5.0))) {
continue;
}
double lean5_99152 = ((-(0.05 + (0.09 * num(get(self, NM(302), SITE(151329)))))) * num(k_99135)); Value base10_99153 = add(px3_99133, Value(((num(get(q2_99147, NM(54), SITE(151330))) * num(span7_99136)) * num(k_99135))));
(void)({ lean5_99152; undefined; });
double w_99154 = std::ceil((((num(get(q2_99147, NM(326), SITE(151331))) * 3.4) * num(k_99135)) * num(D10_99137))); double h4_99155 = std::ceil((tall2_99151 * num(D10_99137))); double x02_99156 = Jround((num(add(Value((num(base10_99153) * num(D10_99137))), ex_99143)) - (w_99154 / 2.0))); double y02_99157 = Jround((num(add(Value((num(py2_99134) * num(D10_99137))), ey_99144)) - h4_99155)); double sl_99158 = Jmax(2.0, (2.0 * num(D10_99137))); double n3_99159 = (std::ceil((h4_99155 / sl_99158)) + 1.0); Value R5_99160 = ({ const Value t239149 = self; Value t239148 = get(t239149, NM(775), SITE(151332)); if (!truthy(t239148)) { t239148 = Value(array()); set(t239149, NM(775), t239148, SITE(151333)); } t239148; });
(void)({ Value t239150 = t_99146; if (!truthy(t239150)) { t239150 = (truthy(from3_99132) ? ({ const Value t239151 = F7_99145; ({ const Value t239152[] = {from3_99132}; invoke(t239151, NM(3514), SITE(151334), t239152, uint32_t(1)); }); }) : ({ const Value t239153 = F7_99145; ({ const Value t239154[] = {x_99131, X02_99138, Y02_99139, W9_99140, H6_99141}; invoke(t239153, NM(3515), SITE(151335), t239154, uint32_t(5)); }); })); t_99146 = t239150; } t239150; });
(void)({ const double t239155 = (n3_99159 * 3.0); set(R5_99160, NM(55), Value(t239155), SITE(151336)); t239155; });
{ double i_99161 = 0.0;
for (; (i_99161 < n3_99159); (i_99161 = (i_99161 + 1.0))) {
{
double j_99162 = Jmin(h4_99155, (i_99161 * sl_99158)); double m3_99163 = (((h4_99155 - j_99162) / num(D10_99137)) / num(k_99135)); double f3_99164 = (1.0 - (j_99162 / h4_99155)); double amp_99165 = ((((num(D10_99137) * num(k_99135)) * 0.034) * a2_99149) * (1.0 - (0.45 * f3_99164)));
(void)({ const double t239157 = j_99162; put(R5_99160, Value((i_99161 * 3.0)), Value(t239157)); t239157; });
(void)({ double t239162 = ((i_99161 * 3.0) + 1.0); ({ const double t239161 = (amp_99165 * num(({ Value t239160 = ({ const Value t239158[] = {Value(((m3_99163 * 6.0) - (up6_99150 * 6.0))), get(q2_99147, NM(78), SITE(151337))}; call(G.noise3_4636, undefined, t239158, uint32_t(2)); }); add(t239160, Value((0.3 * num(({ const Value t239159[] = {Value(((m3_99163 * 13.0) - (up6_99150 * 12.0))), add(get(q2_99147, NM(78), SITE(151338)), Value(3.0))}; call(G.noise3_4636, undefined, t239159, uint32_t(2)); }))))); }))); put(R5_99160, Value(t239162), Value(t239161)); t239161; }); });
(void)({ double t239165 = ((i_99161 * 3.0) + 2.0); ({ const double t239164 = ((amp_99165 * 0.4) * num(({ const Value t239163[] = {Value(((m3_99163 * 7.0) - (up6_99150 * 8.0))), add(get(q2_99147, NM(78), SITE(151339)), Value(5.0))}; call(G.noise3_4636, undefined, t239163, uint32_t(2)); }))); put(R5_99160, Value(t239165), Value(t239164)); t239164; }); });
}
} }
(void)({ const Value t239166 = F7_99145; ({ const Value t239167[] = {x_99131, t_99146, (truthy(from3_99132) ? Value(0.0) : X02_99138), (truthy(from3_99132) ? Value(0.0) : Y02_99139), Value(x02_99156), Value(y02_99157), Value(w_99154), R5_99160, Value((((0.02 * num(k_99135)) * num(D10_99137)) * a2_99149)), G.SOFT6_4637}; invoke(t239166, NM(465), SITE(151340), t239167, uint32_t(10)); }); });
}
}
return undefined;
}
// function 146219
Value w17028(const Call& c) { (void)c;     Value h5_100164 = c[0]; 
return h5_100164;
}
// car 146595
Value w17058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100311 = c[0]; 
if (truthy(({ const Value t242701 = ({ const Value t242699 = get(self, NM(160), SITE(154176)); !truthy(t242699) ? t242699 : Value(({ Value t242698 = get(c2_100311, NM(50), SITE(154177)); !equal(t242698, ({ 0.0; undefined; })); })); }); !truthy(t242701) ? t242701 : Value(({ Value t242700 = get(get(self, NM(160), SITE(154178)), NM(50), SITE(154179)); equal(t242700, get(c2_100311, NM(50), SITE(154180))); })); }))) {
return undefined;
}
(void)({ const Value t242702 = c2_100311; set(self, NM(160), t242702, SITE(154181)); t242702; });
(void)({ const Value t242704 = ({ const Value t242703[] = {get(c2_100311, NM(1160), SITE(154182))}; call(G.hex11_4727, undefined, t242703, uint32_t(1)); }); set(self, NM(297), t242704, SITE(154183)); t242704; });
return undefined;
}
// start 146682
Value w17064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100342 = c[0]; 
Value C6_100343 = get(self, NM(160), SITE(154325)); Value L3_100344 = ({ const Value t242827 = ({ const Value t242826 = construct(G.Loose_3873, nullptr, uint32_t(0)); set(self, NM(539), t242826, SITE(154326)); t242826; }); set(self, NM(125), t242827, SITE(154327)); t242827; });
(void)({ const Value t242828 = self; invoke(t242828, NM(199), SITE(154328), nullptr, uint32_t(0)); });
(void)({ const Value t242830 = ({ const Value t242829 = L3_100344; set(self, NM(539), t242829, SITE(154329)); t242829; }); set(self, NM(125), t242830, SITE(154330)); t242830; });
(void)({ const Value t242831 = global(NM(51), SITE(154331)); ({ const Value t242832[] = {L3_100344, made(SHAPE(2285), {made(SHAPE(2286), {get(C6_100343, NM(203), SITE(154332)), Value(({ Value t242833 = get(C6_100343, NM(387), SITE(154333)); (num(t242833) - num(get(C6_100343, NM(727), SITE(154334)))); })), Value(0.0), get(C6_100343, NM(158), SITE(154335)), Value(({ double t242834 = (num(get(C6_100343, NM(59), SITE(154336))) / 2.0); (t242834 - num(get(C6_100343, NM(727), SITE(154337)))); })), Value(({ double t242835 = ((-num(get(C6_100343, NM(59), SITE(154338)))) / 2.0); (t242835 - num(get(C6_100343, NM(727), SITE(154339)))); }))}), get(C6_100343, NM(57), SITE(154340)), Value((num(get(C6_100343, NM(59), SITE(154341))) / 2.0)), Value((-0.4))})}; invoke(t242831, NM(454), SITE(154342), t242832, uint32_t(2)); }); });
(void)({ const Value t242836 = get(q2_100342, NM(57), SITE(154343)); set(self, NM(57), t242836, SITE(154344)); t242836; });
(void)({ const double t242837 = 0.0; set(self, NM(153), Value(t242837), SITE(154345)); t242837; });
(void)({ const Value t242839 = ({ Obj* t242838 = object(4); t242838->put(NM(12), Value(1000000000.0)); t242838->put(NM(327), Value(1000000000.0)); t242838->put(NM(425), Value(1000000000.0)); copyInto(t242838, q2_100342); Value{t242838}; }); set(self, NM(726), t242839, SITE(154346)); t242839; });
Value n3_100345 = ({ const Value t242840 = get(q2_100342, NM(137), SITE(154347)); !t242840.none() ? t242840 : Value(1.0); });
(void)({ const Value t242843 = ({ const Value t242841 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t242842[] = {Value(function(w17065, "", 1, {n3_100345}, 2))}; invoke(t242841, NM(16), SITE(154348), t242842, uint32_t(1)); }); }); set(self, NM(137), t242843, SITE(154349)); t242843; });
if ((std::fabs(num(element(get(self, NM(137), SITE(154350)), 0.0))) < 0.25)) {
(void)({ Value t242845 = get(self, NM(137), SITE(154352)); ({ const double t242844 = (less(element(get(self, NM(137), SITE(154351)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t242845, Value(0.0), Value(t242844)); t242844; }); });
}
double v_100346 = (num(get(q2_100342, NM(1907), SITE(154353))) / 3.6);
(void)({ const Value t242847 = ({ const Value t242846[] = {Value((num(get(q2_100342, NM(1907), SITE(154354))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_4720, undefined, t242846, uint32_t(3)); }); set(self, NM(1344), t242847, SITE(154355)); t242847; });
(void)({ const Value t242848 = made(SHAPE(2287), {Value(0.0), Value(0.0), Value(0.0), Value(v_100346), Value(0.0), Value(0.0), Value((equal(get(q2_100342, NM(57), SITE(154356)), TX(13898)) ? 0.55 : 0.0)), Value((equal(get(q2_100342, NM(57), SITE(154357)), TX(13898)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(265), t242848, SITE(154358)); t242848; });
Value m3_100347 = get(self, NM(265), SITE(154359)); double way3_100348 = (less(element(get(self, NM(137), SITE(154360)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_100342, NM(57), SITE(154361)), TX(2706))) {
{
(void)({ const Value t242850 = ({ const Value t242849[] = {get(q2_100342, NM(1907), SITE(154362)), get(C6_100343, NM(57), SITE(154363))}; call(G.blow_3868, undefined, t242849, uint32_t(2)); }); set(self, NM(640), t242850, SITE(154364)); t242850; });
}
}
if (equal(get(q2_100342, NM(57), SITE(154365)), TX(5059))) {
{
(void)({ const double t242852 = (way3_100348 * num(({ const Value t242851[] = {Value((1.1 + (v_100346 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_4720, undefined, t242851, uint32_t(3)); }))); set(m3_100347, NM(4), Value(t242852), SITE(154366)); t242852; });
(void)({ const double t242853 = ((way3_100348 * v_100346) * 0.05); set(m3_100347, NM(3601), Value(t242853), SITE(154367)); t242853; });
}
}
if (equal(get(q2_100342, NM(57), SITE(154368)), TX(1409))) {
{
double s2_100350 = (({ Value t242854 = get(q2_100342, NM(12), SITE(154369)); less(t242854, get(q2_100342, NM(327), SITE(154370)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t242855 = (s2_100350 * 0.1); set(m3_100347, NM(126), Value(t242855), SITE(154371)); t242855; });
(void)({ const double t242856 = ((s2_100350 * v_100346) * 0.1); set(m3_100347, NM(3601), Value(t242856), SITE(154372)); t242856; });
}
}
if (equal(get(q2_100342, NM(57), SITE(154373)), TX(1441))) {
{ double i_100351 = 0.0;
for (; (i_100351 < 16.0); (i_100351 = (i_100351 + 1.0))) {
(void)({ const Value t242858 = L3_100344; ({ const Value t242859[] = {Value(3.0), ({ Value t242861 = get(C6_100343, NM(1996), SITE(154374)); add(t242861, Value(((num(({ const Value t242860[] = {Value(i_100351)}; call(G.rand_4726, undefined, t242860, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C6_100343, NM(203), SITE(154375))) * 0.5)), Value(((v_100346 + (num(({ const Value t242862[] = {Value((i_100351 + 50.0))}; call(G.rand_4726, undefined, t242862, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t242863[] = {Value((i_100351 + 90.0))}; call(G.rand_4726, undefined, t242863, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t242864[] = {Value((i_100351 + 20.0))}; call(G.rand_4726, undefined, t242864, uint32_t(1)); })), Value(1.2)}; invoke(t242858, NM(946), SITE(154376), t242859, uint32_t(7)); }); });
} }
}
if (equal(get(q2_100342, NM(57), SITE(154377)), TX(1441))) {
{
(void)({ const Value t242865 = L3_100344; ({ const Value t242866[] = {get(G.BIT_3862, NM(870), SITE(154378)), get(C6_100343, NM(1996), SITE(154379)), Value(0.4), Value((v_100346 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t242865, NM(3237), SITE(154380), t242866, uint32_t(7)); }); });
{ double i_100352 = 0.0;
for (; (i_100352 < 6.0); (i_100352 = (i_100352 + 1.0))) {
(void)({ const Value t242868 = L3_100344; ({ const Value t242869[] = {get(G.BIT_3862, NM(3238), SITE(154381)), get(C6_100343, NM(1996), SITE(154382)), Value(0.4), Value((v_100346 * (0.6 + (0.4 * num(({ const Value t242870[] = {Value(i_100352)}; call(G.rand_4726, undefined, t242870, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t242871[] = {Value((i_100352 + 9.0))}; call(G.rand_4726, undefined, t242871, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t242868, NM(3237), SITE(154383), t242869, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_100342, NM(57), SITE(154384)), TX(6987))) {
{ double i_100353 = 0.0;
for (; (i_100353 < 9.0); (i_100353 = (i_100353 + 1.0))) {
(void)({ const Value t242873 = L3_100344; ({ const Value t242874[] = {get(G.BIT_3862, NM(1205), SITE(154385)), get(C6_100343, NM(727), SITE(154386)), Value(0.3), Value((v_100346 * (0.4 + (0.5 * num(({ const Value t242875[] = {Value(i_100353)}; call(G.rand_4726, undefined, t242875, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t242876[] = {Value((i_100353 + 5.0))}; call(G.rand_4726, undefined, t242876, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t242877[] = {Value((i_100353 + 7.0))}; call(G.rand_4726, undefined, t242877, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t242873, NM(3237), SITE(154387), t242874, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 148388
Value w17212(const Call& c) { Globals& G = *now_; (void)c;   const Value id_101246 = c.fn->held_()[0];  Value k_101247 = c[0]; 
return ({ const Value t245382[] = {id_101246, k_101247}; call(G.mine3_4774, undefined, t245382, uint32_t(2)); });
}
// function 148734
Value w17269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_101334 = c.fn->held_()[0]; const Value t_101340 = c.fn->held_()[1];  Value e_101372 = c[0]; 
Value u_101373 = ({ const Value t245815 = get(e_101372, NM(3658), SITE(157261)); ({ const Value t245816[] = {TX(14066)}; invoke(t245815, NM(3659), SITE(157262), t245816, uint32_t(1)); }); });
if (truthy(u_101373)) {
{
(void)({ const Value t245817 = get(self, NM(3636), SITE(157263)); ({ const Value t245818[] = {i_101334, Value(num(get(get(u_101373, NM(80), SITE(157264)), NM(1132), SITE(157265))))}; invoke(t245817, NM(297), SITE(157266), t245818, uint32_t(2)); }); });
(void)({ const Value t245821 = ({ const Value t245819 = get(self, NM(113), SITE(157267)); ({ const Value t245820[] = {TX(14066)}; invoke(t245819, NM(2441), SITE(157268), t245820, uint32_t(1)); }); }); ({ const Value t245822[] = {Value(function(w17270, "", 1, {u_101373}, 2))}; invoke(t245821, NM(21), SITE(157269), t245822, uint32_t(1)); }); });
(void)({ Value t245827 = ({ const Value t245824 = get(self, NM(113), SITE(157271)); ({ const Value t245825[] = {TX(14067)}; invoke(t245824, NM(2437), SITE(157272), t245825, uint32_t(1)); }); }); ({ const Value t245826 = get(({ const Value t245823[] = {i_101334}; call(G.worn_924, undefined, t245823, uint32_t(1)); }), NM(146), SITE(157270)); set(t245827, NM(84), t245826, SITE(157273)); t245826; }); });
(void)({ const Value t245828 = self; invoke(t245828, NM(115), SITE(157274), nullptr, uint32_t(0)); });
Value c3_101376 = ({ const Value t245829 = get(self, NM(75), SITE(157275)); ({ const Value t245830[] = {glue({TX(14068), i_101334, TX(14069)})}; invoke(t245829, NM(2437), SITE(157276), t245830, uint32_t(1)); }); });
if (truthy(c3_101376)) {
(void)f5114(c3_101376, i_101334, made(SHAPE(727), {Value(17.0), get(G.C_30, NM(39), SITE(157277))}));
}
return undefined;
}
}
Value k_101374 = ({ Value t245832; t245832 = ({ const Value t245833 = get(get(e_101372, NM(3658), SITE(157278)), NM(80), SITE(157279)); if (t245833.none()) goto L245831; get(t245833, NM(153), SITE(157280)); }); L245831: t245832; });
if (!looseEqual(k_101374, null)) {
{
(void)({ const double t245834 = num(k_101374); set(t_101340, NM(905), Value(t245834), SITE(157281)); t245834; });
(void)({ const Value t245835 = self; invoke(t245835, NM(35), SITE(157282), nullptr, uint32_t(0)); });
(void)({ const Value t245838 = ({ const Value t245836 = get(self, NM(113), SITE(157283)); ({ const Value t245837[] = {TX(14070)}; invoke(t245836, NM(2441), SITE(157284), t245837, uint32_t(1)); }); }); ({ const Value t245839[] = {Value(function(w17271, "", 1, {k_101374}, 2))}; invoke(t245838, NM(21), SITE(157285), t245839, uint32_t(1)); }); });
(void)({ Value t245843 = ({ const Value t245840 = get(self, NM(113), SITE(157286)); ({ const Value t245841[] = {TX(14071)}; invoke(t245840, NM(2437), SITE(157287), t245841, uint32_t(1)); }); }); ({ const Value t245842 = element(element(G.TYRES_4787, k_101374), 1.0); set(t245843, NM(84), t245842, SITE(157288)); t245842; }); });
return undefined;
}
}
Value x_101375 = ({ Value t245845; t245845 = get(({ const Value t245849 = ({ const Value t245846 = get(e_101372, NM(3658), SITE(157289)); const Value t245847 = get(t245846, NM(3659), SITE(157290)); if (t245847.none()) goto L245844; ({ const Value t245848[] = {TX(14072)}; call(t245847, t245846, t245848, uint32_t(1)); }); }); if (t245849.none()) goto L245844; get(t245849, NM(80), SITE(157291)); }), NM(7), SITE(157292)); L245844: t245845; });
if (!truthy(x_101375)) {
return undefined;
}
if (equal(x_101375, TX(8961))) {
return ({ const Value t245850 = self; invoke(t245850, NM(3675), SITE(157293), nullptr, uint32_t(0)); });
}
if (equal(x_101375, TX(14073))) {
return ({ Value t245852; t245852 = ({ const Value t245855 = ({ const Value t245853 = get(self, NM(113), SITE(157294)); ({ const Value t245854[] = {TX(14074)}; invoke(t245853, NM(2437), SITE(157295), t245854, uint32_t(1)); }); }); if (t245855.none()) goto L245851; ({ const Value t245856[] = {made(SHAPE(2334), {TX(2822), TX(14075)})}; invoke(t245855, NM(3667), SITE(157296), t245856, uint32_t(1)); }); }); L245851: t245852; });
}
if (((equal(x_101375, TX(2273)) || equal(x_101375, TX(2859))) || equal(x_101375, TX(39)))) {
(void)({ const Value t245857 = get(self, NM(3636), SITE(157297)); ({ const Value t245858[] = {x_101375}; invoke(t245857, NM(1062), SITE(157298), t245858, uint32_t(1)); }); });
}
if (equal(x_101375, TX(14076))) {
{
(void)({ const Value t245859 = get(self, NM(3636), SITE(157299)); invoke(t245859, NM(2323), SITE(157300), nullptr, uint32_t(0)); });
(void)({ const Value t245860 = TX(14077); set(get(e_101372, NM(3658), SITE(157301)), NM(84), t245860, SITE(157302)); t245860; });
}
}
if (equal(x_101375, TX(4869))) {
{
(void)({ const Value t245861 = get(get(self, NM(3636), SITE(157303)), NM(1555), SITE(157304)); ({ const Value t245862[] = {add(TX(14078), i_101334), null}; invoke(t245861, NM(200), SITE(157305), t245862, uint32_t(2)); }); });
(void)({ const Value t245863 = get(get(self, NM(3636), SITE(157306)), NM(1555), SITE(157307)); ({ const Value t245864[] = {add(TX(13972), i_101334), null}; invoke(t245863, NM(200), SITE(157308), t245864, uint32_t(2)); }); });
(void)({ const Value t245865 = get(self, NM(3636), SITE(157309)); invoke(t245865, NM(3662), SITE(157310), nullptr, uint32_t(0)); });
(void)({ const Value t245866 = self; ({ const Value t245867[] = {i_101334}; invoke(t245866, NM(399), SITE(157311), t245867, uint32_t(1)); }); });
}
}
if (equal(x_101375, TX(3046))) {
(void)({ const Value t245868 = get(self, NM(3636), SITE(157312)); ({ const Value t245869[] = {TX(3046)}; invoke(t245868, NM(3677), SITE(157313), t245869, uint32_t(1)); }); });
}
return undefined;
}
// refresh 148872
Value w17286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_101428 = ({ const Value t246023 = self; invoke(t246023, NM(1072), SITE(157504), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(942), SITE(157505)))) {
(void)({ const Value t246024 = get(self, NM(513), SITE(157506)); ({ const Value t246025[] = {car3_101428, get(car3_101428, NM(2003), SITE(157507)), get(car3_101428, NM(2382), SITE(157508))}; invoke(t246024, NM(200), SITE(157509), t246025, uint32_t(3)); }); });
}
(void)({ const Value t246026 = self; invoke(t246026, NM(2584), SITE(157510), nullptr, uint32_t(0)); });
(void)({ const Value t246027 = self; invoke(t246027, NM(3673), SITE(157511), nullptr, uint32_t(0)); });
return undefined;
}
// function 149378
Value w17319(const Call& c) { (void)c;     Value q2_101503 = c[0]; 
return Value(equal(get(q2_101503, NM(3719), SITE(157787)), Value(0.0)));
}
// F7 149941
Value f17389(Value type_101733, double f3_101734, Value c2_101716) { 
Value b2_101735 = ({ const Value t247345 = c2_101716; invoke(t247345, NM(3754), SITE(158750), nullptr, uint32_t(0)); });
(void)({ const Value t247346 = type_101733; set(b2_101735, NM(120), t247346, SITE(158751)); t247346; });
(void)({ const double t247347 = f3_101734; set(get(b2_101735, NM(3755), SITE(158752)), NM(527), Value(t247347), SITE(158753)); t247347; });
return b2_101735;
}
// hours 150156
Value w17409(const Call& c) { Globals& G = *now_; (void)c;     Value e_101802 = c[0]; Value a2_101803 = c[1]; Value b_101804 = c[2]; Value t247602 = c[3]; if (t247602.undef()) t247602 = Value(0.25); Value f3_101805 = t247602; 
return Value(({ Value t247605 = ({ const Value t247603[] = {get(e_101802, NM(133), SITE(159009)), Value((num(a2_101803) - num(f3_101805))), a2_101803}; call(G.up3_4828, undefined, t247603, uint32_t(3)); }); (num(t247605) * (1.0 - num(({ const Value t247604[] = {get(e_101802, NM(133), SITE(159010)), b_101804, add(b_101804, f3_101805)}; call(G.up3_4828, undefined, t247604, uint32_t(3)); })))); }));
}
// function 150173
Value w17423(const Call& c) { (void)c;     Value e_101821 = c[0]; 
return Value((({ double t247712 = ({ Value t247709 = ({ Value t247707 = ({ Value t247703 = ({ const Value t247699 = e_101821; ({ const Value t247700[] = {TX(61)}; invoke(t247699, NM(54), SITE(159056), t247700, uint32_t(1)); }); }); add(t247703, Value((0.6 * num(({ const Value t247701 = e_101821; ({ const Value t247702[] = {Value(700.0)}; invoke(t247701, NM(218), SITE(159057), t247702, uint32_t(1)); }); }))))); }); add(t247707, Value(({ double t247706 = (0.4 * num(({ const Value t247704 = e_101821; ({ const Value t247705[] = {TX(1845)}; invoke(t247704, NM(54), SITE(159058), t247705, uint32_t(1)); }); }))); (t247706 * double(equal(get(e_101821, NM(79), SITE(159059)), TX(43)))); }))); }); (num(t247709) * ({ double t247708 = (num(get(e_101821, NM(3773), SITE(159060))) * 1.6); (t247708 + (0.5 * num(get(e_101821, NM(293), SITE(159061))))); })); }); (t247712 * num(({ const Value t247710 = e_101821; ({ const Value t247711[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t247710, NM(422), SITE(159062), t247711, uint32_t(3)); }); }))); }) * 0.8));
}
// function 150246
Value w17492(const Call& c) { Globals& G = *now_; (void)c;     Value e_101890 = c[0]; 
return Value((({ double t248226 = ({ Value t248223 = ({ Value t248220 = ({ const Value t248218[] = {e_101890, TX(1982), TX(14156), TX(8133), TX(14158)}; call(G.at13_4830, undefined, t248218, uint32_t(5)); }); add(t248220, Value((0.5 * num(({ const Value t248219[] = {e_101890, TX(14157), TX(61)}; call(G.at13_4830, undefined, t248219, uint32_t(3)); }))))); }); (num(t248223) * num(({ const Value t248221 = e_101890; ({ const Value t248222[] = {Value((-1.0)), Value(4.0)}; invoke(t248221, NM(405), SITE(159312), t248222, uint32_t(2)); }); }))); }); (t248226 * num(({ const Value t248224 = e_101890; ({ const Value t248225[] = {Value(235.0), Value(95.0)}; invoke(t248224, NM(422), SITE(159313), t248225, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150248
Value w17494(const Call& c) { Globals& G = *now_; (void)c;     Value e_101892 = c[0]; 
return Value((({ Value t248236 = ({ Value t248233 = ({ const Value t248231[] = {e_101892, TX(1982)}; call(G.at13_4830, undefined, t248231, uint32_t(2)); }); add(t248233, Value((0.6 * num(({ const Value t248232[] = {e_101892, TX(8137), TX(14158), TX(14156), TX(8133)}; call(G.at13_4830, undefined, t248232, uint32_t(5)); }))))); }); (num(t248236) * num(({ Value t248235 = ({ Value t248234 = get(e_101892, NM(293), SITE(159315)); add(t248234, get(e_101892, NM(3774), SITE(159316))); }); add(t248235, Value((0.35 * num(get(e_101892, NM(352), SITE(159317)))))); }))); }) * 0.7));
}
// function 150339
Value w17578(const Call& c) { Globals& G = *now_; (void)c;     Value e_101976 = c[0]; 
return Value(({ double t248875 = ({ double t248872 = ({ double t248871 = ({ Value t248869 = (equal(get(e_101976, NM(79), SITE(159602)), TX(43)) ? Value(1.0) : ({ const Value t248866[] = {e_101976, TX(6625), TX(14190), TX(207), TX(6693)}; call(G.at13_4830, undefined, t248866, uint32_t(5)); })); (num(t248869) * num(({ const Value t248867 = e_101976; ({ const Value t248868[] = {Value(2000.0)}; invoke(t248867, NM(218), SITE(159603), t248868, uint32_t(1)); }); }))); }); (t248871 * num(({ const Value t248870[] = {e_101976, Value(19.4), Value(21.6)}; call(G.hours_4831, undefined, t248870, uint32_t(3)); }))); }); (t248872 * (((equal(get(e_101976, NM(1981), SITE(159604)), Value(2.0)) || equal(get(e_101976, NM(1981), SITE(159605)), Value(5.0))) || equal(get(e_101976, NM(1981), SITE(159606)), Value(6.0))) ? 1.0 : 0.0)); }); (t248875 * num(({ const Value t248873 = e_101976; ({ const Value t248874[] = {Value(60.0), Value(330.0)}; invoke(t248873, NM(422), SITE(159607), t248874, uint32_t(2)); }); }))); }));
}
// function 150569
Value w17742(const Call& c) { (void)c;     Value e_102148 = c[0]; 
return Value((({ Value t249824 = ({ const Value t249820 = e_102148; ({ const Value t249821[] = {TX(14151), TX(61), TX(233)}; invoke(t249820, NM(54), SITE(160114), t249821, uint32_t(3)); }); }); (num(t249824) * num(({ const Value t249822 = e_102148; ({ const Value t249823[] = {Value((-1.0)), Value(3.0)}; invoke(t249822, NM(405), SITE(160115), t249823, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150585
Value w17763(const Call& c) { Globals& G = *now_; (void)c;     Value e_102169 = c[0]; 
return Value(({ double t249996 = ({ Value t249993 = ({ Value t249991 = get(e_102169, NM(352), SITE(160202)); add(t249991, Value((0.6 * num(get(e_102169, NM(3774), SITE(160203)))))); }); (num(t249993) * num(({ const Value t249992[] = {get(e_102169, NM(135), SITE(160204)), Value(11.0), Value(17.0)}; call(G.up4_4850, undefined, t249992, uint32_t(3)); }))); }); (t249996 * num(({ const Value t249994 = e_102169; ({ const Value t249995[] = {TX(97), TX(1982), TX(1882), TX(214), TX(61), TX(8137)}; invoke(t249994, NM(54), SITE(160205), t249995, uint32_t(6)); }); }))); }));
}
// function 150894
Value w17819(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_102312 = c.fn->held_()[0];  Value k2_102323 = c[0]; 
return listed({({ Value t250730 = ({ const Value t250728[] = {k2_102323}; call(old3_102312, undefined, t250728, uint32_t(1)); }); add(t250730, Value((20.0 * num(({ const Value t250729 = self; invoke(t250729, NM(1305), SITE(160857), nullptr, uint32_t(0)); }))))); }), k2_102323});
}
// function 151409
Value w17878(const Call& c) { (void)c;     Value v_102572 = c[0]; 
return Value((less(get(v_102572, NM(57), SITE(161635)), Value(10.0), 3) && less(get(v_102572, NM(57), SITE(161636)), Value(13.0), 2)));
}
// function 152363
Value w17973(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_102990 = c.fn->held_()[0]; const Value b_102991 = c.fn->held_()[1]; const Value a2_102975 = c.fn->held_()[2];  Value q3_102997 = c[0]; Value i_102998 = c[1]; 
return ({ const Value t253048 = get(q3_102997, NM(790), SITE(163085)); ({ const Value t253049[] = {Value((equal(k_102990, TX(1139)) ? (0.8 + (0.3 * num(({ const Value t253050[] = {Value(31.0), i_102998, Value((num(get(self, NM(153), SITE(163086))) / 19.0))}; call(G.noise_261, undefined, t253050, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t253058 = ((-0.12) + (0.5 * num(({ const Value t253051[] = {add(Value(31.0), lengthOf(k_102990, SITE(163087))), i_102998, Value(({ double t253053 = (700.0 * num(get(b_102991, NM(2195), SITE(163088)))); (t253053 + ({ Value t253052 = get(self, NM(153), SITE(163089)); (num(t253052) / (6.5 + (2.0 * num(i_102998)))); })); }))}; call(G.noise_261, undefined, t253051, uint32_t(3)); })))); (t253058 - (1.6 * num(({ const Value t253054[] = {Value(((num(({ const Value t253055[] = {add(Value(57.0), lengthOf(k_102990, SITE(163090))), i_102998, Value(({ double t253057 = (900.0 * num(get(b_102991, NM(2195), SITE(163091)))); (t253057 + ({ Value t253056 = get(self, NM(153), SITE(163092)); (num(t253056) / (23.0 + (6.0 * num(i_102998)))); })); }))}; call(G.noise_261, undefined, t253055, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4862, undefined, t253054, uint32_t(1)); })))); }))))), a2_102975, Value(0.7)}; invoke(t253048, NM(3737), SITE(163093), t253049, uint32_t(3)); }); });
}
// set 152434
Value w17979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t253080 = c[0]; if (t253080.undef()) t253080 = Value(object()); const Value t253081 = t253080; needObject(t253081); Value level2_103009 = get(t253081, NM(449), SITE(163106)); Value volume_103010 = get(t253081, NM(2398), SITE(163107)); Value mic_103011 = get(t253081, NM(881), SITE(163108)); 
if (!looseEqual(level2_103009, null)) {
(void)({ const Value t253083 = ({ const Value t253082[] = {Value(num(level2_103009)), Value(0.0), Value(1.6)}; call(G.lim6_4884, undefined, t253082, uint32_t(3)); }); set(self, NM(449), t253083, SITE(163109)); t253083; });
}
if (!looseEqual(volume_103010, null)) {
(void)({ const Value t253085 = ({ const Value t253084[] = {Value(num(volume_103010)), Value(0.0), Value(1.6)}; call(G.lim6_4884, undefined, t253084, uint32_t(3)); }); set(self, NM(2398), t253085, SITE(163110)); t253085; });
}
if (!looseEqual(mic_103011, null)) {
(void)({ const Value t253087 = ({ const Value t253086[] = {Value(double(i32(num(mic_103011)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4884, undefined, t253086, uint32_t(3)); }); set(self, NM(881), t253087, SITE(163111)); t253087; });
}
(void)({ const Value t253088 = self; invoke(t253088, NM(391), SITE(163112), nullptr, uint32_t(0)); });
return undefined;
}
// take3 152731
static Sleeper g18026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_103134 = c.fn->held_()[0]; Box* first3_103136 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_103141 = c[0]; Value file2_103142 = c[1]; Value clips2_103143 = c[2]; Value rate_103144 = c[3]; 
Value raw_103145 = (co_await Wait{({ const Value t253541 = ({ const Value t253540[] = {f18025(file2_103142)}; call(global(NM(1244), SITE(163532)), undefined, t253540, uint32_t(1)); }); ({ const Value t253542[] = {Value(function(w18027, "", 1, {file2_103142}, 2))}; invoke(t253541, NM(1255), SITE(163533), t253542, uint32_t(1)); }); })});
if (!truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_103146 = Value(object());
if (truthy(first3_103136->v)) {
(void)({ const Value t253543 = Value(object()); set(self, NM(188), t253543, SITE(163534)); t253543; });
}
Value g_103147 = ({ const Value t253545 = get(self, NM(188), SITE(163535)); const Value t253546 = who3_103141; Value t253544 = element(t253545, t253546); if (!truthy(t253544)) { t253544 = Value(object()); put(t253545, t253546, t253544); } t253544; });
for (Walk t253547(clips2_103143); t253547.next();) { const Value t253548 = listOf(t253547.now()); Value id_103149 = element(t253548, 0.0); const Value t253549 = listOf(element(t253548, 1.0)); Value s2_103150 = element(t253549, 0.0); Value len2_103151 = element(t253549, 1.0); Value t253550 = element(t253549, 2.0); if (t253550.undef()) t253550 = Value(1.0); Value rank_103152 = t253550; Value t253551 = element(t253549, 3.0); if (t253551.undef()) t253551 = TX(2455); Value mood_103153 = t253551; Value t253552 = element(t253549, 4.0); if (t253552.undef()) t253552 = Value(0.2); Value wild3_103154 = t253552; Value t253553 = element(t253549, 5.0); if (t253553.undef()) t253553 = Value(0.0); Value part2_103155 = t253553;
{
Value dot3_103156 = ({ const Value t253554 = id_103149; ({ const Value t253555[] = {TX(2873)}; invoke(t253554, NM(582), SITE(163536), t253555, uint32_t(1)); }); }); Value grp_103157 = (less(dot3_103156, Value(0.0), 1) ? ({ const Value t253556 = id_103149; ({ const Value t253557[] = {Value(0.0), dot3_103156}; invoke(t253556, NM(232), SITE(163537), t253557, uint32_t(2)); }); }) : id_103149);
(void)({ Value t253559 = add(add(who3_103141, TX(129)), id_103149); ({ const Value t253558 = listed({s2_103150, len2_103151}); put(map_103146, t253559, t253558); t253558; }); });
(void)({ const Value t253563 = ({ const Value t253561 = g_103147; const Value t253562 = grp_103157; Value t253560 = element(t253561, t253562); if (!truthy(t253560)) { t253560 = Value(array()); put(t253561, t253562, t253560); } t253560; }); ({ const Value t253564[] = {made(SHAPE(2430), {add(add(who3_103141, TX(129)), id_103149), id_103149, len2_103151, mood_103153, wild3_103154, rank_103152, Value(!truthy(part2_103155))})}; invoke(t253563, NM(2), SITE(163538), t253564, uint32_t(1)); }); });
}
}
(void)({ const Value t253565 = get(self, NM(203), SITE(163539)); ({ const Value t253566[] = {TX(14254), made(SHAPE(2431), {get(raw_103145, NM(3864), SITE(163540)), map_103146, rate_103144, first3_103136->v})}; invoke(t253565, NM(2387), SITE(163541), t253566, uint32_t(2)); }); });
(void)(first3_103136->v = Value(false));
co_return undefined;
}
Value w18026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152870
Value w18067(const Call& c) { (void)c;     Value w_103271 = c[0]; 
return Value(equal(Value(kindOf(w_103271)), TX(112)));
}
// straps 153791
Value w18163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103676 = c[0]; 
const Value t255103 = get(self, NM(188), SITE(164790)); needObject(t255103); Value k_103677 = get(t255103, NM(164), SITE(164791)); Value X_103678 = get(t255103, NM(114), SITE(164792)); Value g_103679 = get(get(self, NM(188), SITE(164793)), NM(8), SITE(164794)); Value A3_103680 = ({ Value t255104 = G.ART_971; element(t255104, get(self, NM(141), SITE(164795))); }); Value kind3_103681 = get(get(self, NM(2067), SITE(164796)), NM(57), SITE(164797)); Value ax2_103682 = get(A3_103680, NM(588), SITE(164798)); Value first3_103683 = element(ax2_103682, 0.0); Value end_103684 = ({ const Value t255105 = ax2_103682; ({ const Value t255106[] = {Value((-1.0))}; invoke(t255105, NM(54), SITE(164799), t255106, uint32_t(1)); }); }); double hold4_103685 = Jmin(0.3, (num(get(first3_103683, NM(158), SITE(164800))) * 0.95)); Value o_103686 = get(get(self, NM(2067), SITE(164801)), NM(255), SITE(164802)); Value u_103687 = get(self, NM(54), SITE(164803));
Value one9_103688 = Value(function(w18164, "one9", 4, {u_103687, X_103678, o_103686, g_103679, k_103677, x_103676, self}, 2));
if (equal(kind3_103681, TX(144))) {
{
(void)({ const Value t255107[] = {add(get(A3_103680, NM(665), SITE(164804)), Value(0.75)), Value(0.5), Value((num(get(A3_103680, NM(665), SITE(164805))) - 0.3))}; call(one9_103688, undefined, t255107, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t255108 = TX(320); set(x_103676, NM(178), t255108, SITE(164806)); t255108; });
if (equal(kind3_103681, TX(1555))) {
{
(void)({ const Value t255109[] = {Value((num(get(end_103684, NM(7), SITE(164807))) - 0.22)), Value((num(get(A3_103680, NM(42), SITE(164808))) * 0.74)), add(get(end_103684, NM(7), SITE(164809)), Value(0.62))}; call(one9_103688, undefined, t255109, uint32_t(3)); });
(void)({ const Value t255110[] = {Value((-0.12)), Value((num(get(A3_103680, NM(42), SITE(164810))) * 0.5)), Value((num(get(A3_103680, NM(665), SITE(164811))) - 0.45))}; call(one9_103688, undefined, t255110, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t255111[] = {Value(0.05), Value(hold4_103685), Value((num(get(A3_103680, NM(665), SITE(164812))) - 0.72)), Value(true)}; call(one9_103688, undefined, t255111, uint32_t(4)); });
(void)({ const Value t255112[] = {Value((-0.1)), Value(hold4_103685), Value((num(get(A3_103680, NM(665), SITE(164813))) - 0.52))}; call(one9_103688, undefined, t255112, uint32_t(3)); });
(void)({ const Value t255113[] = {Value((num(get(end_103684, NM(7), SITE(164814))) - 0.05)), Value(hold4_103685), add(get(A3_103680, NM(716), SITE(164815)), Value(0.5)), Value(true)}; call(one9_103688, undefined, t255113, uint32_t(4)); });
(void)({ const Value t255114[] = {add(get(end_103684, NM(7), SITE(164816)), Value(0.1)), Value(hold4_103685), add(get(A3_103680, NM(716), SITE(164817)), Value(0.32))}; call(one9_103688, undefined, t255114, uint32_t(3)); });
return undefined;
}
// function 154351
Value w18201(const Call& c) { (void)c;     Value v_103900 = c[0]; 
return ({ const Value t255904 = ({ const Value t255902 = Value(num(v_103900)); ({ const Value t255903[] = {Value(16.0)}; invoke(t255902, NM(1128), SITE(165455), t255903, uint32_t(1)); }); }); ({ const Value t255905[] = {Value(2.0), TX(10)}; invoke(t255904, NM(1129), SITE(165456), t255905, uint32_t(2)); }); });
}
// function 154694
Value w18248(const Call& c) { (void)c;     Value a2_104166 = c[0]; Value b_104167 = c[1]; 
return Value(({ const double t256516 = ({ Value t256514 = get(b_104167, NM(248), SITE(165995)); (num(t256514) - num(get(a2_104166, NM(248), SITE(165996)))); }); truthy(t256516) ? t256516 : ({ Value t256515 = get(a2_104166, NM(141), SITE(165997)); (num(t256515) - num(get(b_104167, NM(141), SITE(165998)))); }); }));
}
// function 154811
Value w18270(const Call& c) { (void)c;     Value v_104305 = c[0]; 
return Value((num(v_104305) * 255.0));
}
// open 155926
Value w18371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(150), SITE(167645)))) {
{
(void)({ const Value t258218 = ({ const Value t258217 = get(get(self, NM(673), SITE(167646)), NM(137), SITE(167647)); !t258217.none() ? t258217 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(137), t258218, SITE(167648)); t258218; });
(void)({ const Value t258231 = ({ const Value t258230 = ({ Value t258220; t258220 = ({ const Value t258221 = get(self, NM(1054), SITE(167649)); if (t258221.none()) goto L258219; get(t258221, NM(293), SITE(167650)); }); L258219: t258220; }); !t258230.none() ? t258230 : (equal(get(get(self, NM(200), SITE(167657)), NM(1384), SITE(167658)), Value(5.0)) ? ({ const Value t258223 = self; Value t258222 = get(t258223, NM(1050), SITE(167651)); if (t258222.none()) { t258222 = ({ const Value t258227 = ({ Value t258225; t258225 = ({ const Value t258226 = get(self, NM(653), SITE(167653)); if (t258226.none()) goto L258224; get(t258226, NM(293), SITE(167654)); }); L258224: t258225; }); truthy(t258227) ? t258227 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t258223, NM(1050), t258222, SITE(167652)); } t258222; }) : ({ const Value t258229 = ({ Value t258228 = G.DAY2_4974; element(t258228, get(get(self, NM(200), SITE(167655)), NM(1384), SITE(167656))); }); truthy(t258229) ? t258229 : call(G.today_4976, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(293), t258231, SITE(167659)); t258231; });
(void)({ const Value t258234 = ({ Value t258233 = get(self, NM(137), SITE(167660)); f322(t258233, made(SHAPE(2488), {get(self, NM(293), SITE(167661)), ({ Value t258232 = G.LANDS2_3465; element(t258232, get(get(self, NM(200), SITE(167662)), NM(79), SITE(167663))); })})); }); set(self, NM(150), t258234, SITE(167664)); t258234; });
Value map_104822 = ({ const Value t258236 = get(({ Value t258235 = G.LANDS2_3465; element(t258235, get(get(self, NM(200), SITE(167665)), NM(79), SITE(167666))); }), NM(16), SITE(167667)); truthy(t258236) ? t258236 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(673), SITE(167668)), NM(78), SITE(167669)), null) && !equal(({ const Value t258237 = get(get(self, NM(673), SITE(167670)), NM(16), SITE(167671)); truthy(t258237) ? t258237 : Value(1.0); }), map_104822))) {
(void)({ const double t258239 = ({ Value t258238 = get(self, NM(150), SITE(167672)); f318(t258238, get(self, NM(1819), SITE(167673))); }); set(self, NM(1819), Value(t258239), SITE(167674)); t258239; });
}
(void)({ const Value t258241 = ({ const Value t258240[] = {get(self, NM(150), SITE(167675))}; construct(G.Dock_4938, t258240, uint32_t(1)); }); set(self, NM(1032), t258241, SITE(167676)); t258241; });
(void)({ const Value t258242 = self; ({ const Value t258243[] = {Value(true)}; invoke(t258242, NM(35), SITE(167677), t258243, uint32_t(1)); }); });
}
}
if (({ Value t258247 = ({ Value t258245; t258245 = ({ const Value t258246 = get(self, NM(2315), SITE(167678)); if (t258246.none()) goto L258244; get(t258246, NM(150), SITE(167679)); }); L258244: t258245; }); !equal(t258247, get(self, NM(150), SITE(167680))); })) {
{
(void)({ const Value t258250 = ({ const Value t258248[] = {({ Obj* t258249 = object(4); t258249->put(NM(150), get(self, NM(150), SITE(167681))); t258249->put(NM(2962), get(get(self, NM(200), SITE(167682)), NM(437), SITE(167683))); t258249->put(NM(125), get(self, NM(200), SITE(167684))); copyInto(t258249, (truthy(get(self, NM(1054), SITE(167687))) ? made(SHAPE(2489), {get(get(self, NM(1054), SITE(167685)), NM(1305), SITE(167686))}) : Value(object()))); Value{t258249}; })}; construct(G.Weather_1722, t258248, uint32_t(1)); }); set(self, NM(2315), t258250, SITE(167688)); t258250; });
if (truthy(({ const Value t258255 = ({ Value t258252; t258252 = ({ const Value t258253 = get(self, NM(653), SITE(167689)); if (t258253.none()) goto L258251; get(t258253, NM(577), SITE(167690)); }); L258251: t258252; }); !truthy(t258255) ? t258255 : Value(({ Value t258254 = get(get(self, NM(653), SITE(167691)), NM(437), SITE(167692)); equal(t258254, get(get(self, NM(200), SITE(167693)), NM(437), SITE(167694))); })); }))) {
(void)({ const Value t258256 = get(self, NM(2315), SITE(167695)); ({ const Value t258257[] = {get(get(self, NM(653), SITE(167696)), NM(577), SITE(167697)), Value(0.0)}; invoke(t258256, NM(391), SITE(167698), t258257, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(200), SITE(167699)), NM(437), SITE(167700)), Value(2.0))) {
{
(void)({ Value t258261 = get(self, NM(2315), SITE(167705)); ({ const Value t258260 = get(({ const Value t258258 = get(self, NM(150), SITE(167701)); ({ const Value t258259[] = {get(self, NM(1819), SITE(167702)), Value(12.0)}; invoke(t258258, NM(54), SITE(167703), t258259, uint32_t(2)); }); }), NM(135), SITE(167704)); set(t258261, NM(2512), t258260, SITE(167706)); t258260; }); });
(void)({ const Value t258262 = get(self, NM(2315), SITE(167707)); ({ const Value t258263[] = {Value(2.0), Value(true)}; invoke(t258262, NM(477), SITE(167708), t258263, uint32_t(2)); }); });
}
}
}
(void)({ const Value t258264 = self; invoke(t258264, NM(1254), SITE(167709), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t258265 = get(self, NM(2315), SITE(167710)); ({ const Value t258266[] = {get(self, NM(200), SITE(167711))}; invoke(t258265, NM(1799), SITE(167712), t258266, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(133), SITE(167713)), null) && !looseEqual(({ Value t258268; t258268 = ({ const Value t258269 = get(self, NM(653), SITE(167714)); if (t258269.none()) goto L258267; get(t258269, NM(133), SITE(167715)); }); L258267: t258268; }), null))) {
(void)({ const Value t258270 = get(get(self, NM(653), SITE(167716)), NM(133), SITE(167717)); set(self, NM(133), t258270, SITE(167718)); t258270; });
}
(void)({ const Value t258271 = null; set(self, NM(653), t258271, SITE(167719)); t258271; });
if (looseEqual(get(self, NM(133), SITE(167720)), null)) {
{
(void)({ const Value t258273 = ({ const Value t258272 = self; invoke(t258272, NM(1074), SITE(167721), nullptr, uint32_t(0)); }); set(self, NM(133), t258273, SITE(167722)); t258273; });
(void)({ const Value t258274 = null; set(self, NM(1159), t258274, SITE(167723)); t258274; });
}
}
return undefined;
}
// function 155956
Value w18373(const Call& c) { (void)c;   const Value w_104823 = c.fn->held_()[0];  Value d_104824 = c[0]; 
return ({ const Value t258278 = w_104823; ({ const Value t258279[] = {d_104824}; invoke(t258278, NM(1254), SITE(167729), t258279, uint32_t(1)); }); });
}
// band7 157643
Value f18559(double a2_105611, double b_105612, Value col_105613, Value x_105573, Value ZS_105595, double vx_105580, double eye4_105592, double bend3_105588, double K_105590, double hy2_105581, double high4_105586) { 
(void)({ const Value t260787 = col_105613; set(x_105573, NM(27), t260787, SITE(170542)); t260787; });
(void)({ const Value t260788 = x_105573; invoke(t260788, NM(180), SITE(170543), nullptr, uint32_t(0)); });
{ double i_105614 = 0.0;
for (; ({ double t260790 = i_105614; less(Value(t260790), lengthOf(ZS_105595, SITE(170544)), 0); }); (i_105614 = (i_105614 + 1.0))) {
if (truthy(i_105614)) { (void)({ const Value t260791 = x_105573; ({ const Value t260792[] = {Value(f18557(a2_105611, element(ZS_105595, i_105614), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(element(ZS_105595, i_105614), hy2_105581, high4_105586, K_105590))}; invoke(t260791, NM(186), SITE(170545), t260792, uint32_t(2)); }); });
 } else { (void)({ const Value t260793 = x_105573; ({ const Value t260794[] = {Value(f18557(a2_105611, element(ZS_105595, i_105614), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(element(ZS_105595, i_105614), hy2_105581, high4_105586, K_105590))}; invoke(t260793, NM(187), SITE(170546), t260794, uint32_t(2)); }); });
 }
} }
{ double i_105615 = (num(lengthOf(ZS_105595, SITE(170547))) - 1.0);
for (; (i_105615 >= 0.0); (i_105615 = (i_105615 - 1.0))) {
(void)({ const Value t260796 = x_105573; ({ const Value t260797[] = {Value(f18557(b_105612, element(ZS_105595, i_105615), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(element(ZS_105595, i_105615), hy2_105581, high4_105586, K_105590))}; invoke(t260796, NM(186), SITE(170548), t260797, uint32_t(2)); }); });
} }
(void)({ const Value t260798 = x_105573; invoke(t260798, NM(182), SITE(170549), nullptr, uint32_t(0)); });
return undefined;
}
// function 157901
Value w18579(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_105722 = c[0]; 
return ({ const Value t260989 = self; ({ const Value t260990[] = {c2_105722}; invoke(t260989, NM(65), SITE(170673), t260990, uint32_t(1)); }); });
}
// then 159014
Value w18678(const Call& c) { (void)c;     Value x_105898 = c[0]; Value k_105899 = c[1]; 
return (equal(k_105899, TX(152)) ? listed({listed({TX(327), TX(4016)}), listed({TX(327), TX(349)}), listed({TX(2), TX(14755)}), listed({TX(3237), TX(14756), TX(14757)}), listed({TX(2), TX(14758)}), listed({TX(3237), TX(14759), TX(6500)})}) : listed({listed({TX(327), TX(14760)}), listed({TX(3237), TX(14761), TX(6500)}), listed({TX(2), TX(14762)}), listed({TX(3237), TX(14763), TX(6500)})}));
}
// lines 159129
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value x_105931 = c[0]; 
return listed({listed({TX(2), TX(14900)}), listed({TX(3032), TX(14901), TX(194)}), listed({TX(327), TX(14902)}), listed({TX(3032), TX(14903), TX(194)}), listed({TX(3032), (truthy(({ const Value t261450[] = {x_105931}; call(G.signed_5035, undefined, t261450, uint32_t(1)); })) ? TX(14904) : TX(14905)), TX(14906)}), listed({TX(3032), TX(14907), TX(14908)}), listed({TX(3032), TX(14909), TX(3087)})});
}
// ask 159207
Value w18735(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2527), TX(15021), TX(15022)}), listed({TX(15023), TX(15024), TX(15025)})})});
}
// act 159517
Value w18825(const Call& c) { (void)c;     Value x_106038 = c[0]; Value k_106039 = c[1]; Value D10_106040 = c[2]; 
(void)({ Value t261537 = get(get(x_106038, NM(78), SITE(171251)), NM(2062), SITE(171252)); ({ const Value t261536 = (equal(k_106039, TX(2215)) ? TX(3036) : TX(3037)); set(t261537, NM(76), t261536, SITE(171253)); t261536; }); });
if (equal(k_106039, TX(2215))) {
{
(void)({ const double t261538 = 1.0; set(get(x_106038, NM(202), SITE(171254)), NM(287), Value(t261538), SITE(171255)); t261538; });
(void)({ const Value t261539 = D10_106040; ({ const Value t261540[] = {get(x_106038, NM(78), SITE(171256))}; invoke(t261539, NM(2578), SITE(171257), t261540, uint32_t(1)); }); });
}
}
return undefined;
}
// lines 159569
Value w18838(const Call& c) { Globals& G = *now_; (void)c;     Value x_106058 = c[0]; 
Value e_106059 = get(get(get(x_106058, NM(78), SITE(171293)), NM(2062), SITE(171294)), NM(76), SITE(171295));
return ({ Arr* t261557 = array(10); t261557->push(listed({TX(327), TX(15399)})); t261557->push(listed({TX(2), TX(15400)})); t261557->push(listed({TX(2526), TX(15401), TX(14606)})); t261557->push(listed({TX(2), TX(15402)})); t261557->push(listed({TX(327), TX(15403)})); spread(t261557, (equal(e_106059, TX(3035)) ? listed({listed({TX(2), TX(15404)}), listed({TX(2), TX(15405)}), listed({TX(2527), TX(15406), TX(15407)})}) : (equal(e_106059, TX(2470)) ? listed({listed({TX(2), TX(15408)}), listed({TX(2527), TX(15409), TX(14574)})}) : (equal(e_106059, TX(3036)) ? listed({listed({TX(2), TX(15410)}), listed({TX(2), TX(15411)}), listed({TX(2527), TX(15412), TX(15413)})}) : listed({listed({TX(2), TX(15414)}), listed({TX(2), TX(15415)}), listed({TX(2527), TX(15416), TX(6500)}), listed({TX(14581), TX(15417), TX(13865)})}))))); spread(t261557, (equal(get(get(x_106058, NM(202), SITE(171296)), NM(2060), SITE(171297)), TX(3031)) ? listed({listed({TX(2), TX(15418)})}) : (truthy(({ const Value t261558[] = {x_106058}; call(G.told2_5034, undefined, t261558, uint32_t(1)); })) ? listed({listed({TX(3032), TX(15419), TX(15420)})}) : Value(array())))); spread(t261557, (equal(get(get(x_106058, NM(248), SITE(171300)), NM(116), SITE(171301)), TX(39)) ? listed({listed({TX(14604), TX(15421), TX(15422)})}) : (equal(get(get(x_106058, NM(248), SITE(171298)), NM(116), SITE(171299)), TX(8666)) ? listed({listed({TX(14604), TX(15423), TX(15422)})}) : Value(array())))); t261557->push(listed({TX(327), TX(15424)})); t261557->push(listed({TX(2527), TX(15425), TX(289)})); Value{t261557}; });
}
// pick4 159981
Value w18921(const Call& c) { (void)c;     Value s2_106141 = c[0]; Value a2_106142 = c[1]; 
return element(a2_106142, std::floor(({ double t261634 = f5326(s2_106141); (t261634 * num(lengthOf(a2_106142, SITE(171436)))); })));
}
// function 160486
Value w19039(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106374 = c.fn->held_()[0];  Value x_106375 = c[0]; 
return ({ const bool t262026 = (!truthy(get(x_106375, NM(1956), SITE(171683))) && !truthy(get(x_106375, NM(1976), SITE(171684)))); !t262026 ? Value(t262026) : ({ const Value t262025[] = {car3_106374, x_106375}; call(G.plain10_5201, undefined, t262025, uint32_t(2)); }); });
}
// q4 160731
Value w19054(const Call& c) { (void)c;     Value q2_106402 = c[0]; 
return Value(equal(get(q2_106402, NM(164), SITE(171734)), TX(2596)));
}
// function 160734
Value w19059(const Call& c) { (void)c;     Value q2_106407 = c[0]; 
return Value(equal(get(q2_106407, NM(164), SITE(171742)), TX(1615)));
}
// shownPace 160803
Value w19076(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106429 = c[0]; Value i_106430 = c[1]; Value dist_106431 = c[2]; 
Value t_106432 = element(get(s2_106429, NM(355), SITE(171788)), i_106430);
return (truthy(t_106432) ? Value(({ double t262153 = (num(t_106432) * num(element(get(element(G.T4_5075, i_106430), NM(1938), SITE(171789)), dist_106431))); (t262153 / num(element(get(element(G.T4_5075, i_106430), NM(1938), SITE(171790)), 2.0))); })) : null);
}
// beat 160841
Value w19082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106441 = c[0]; 
Value cls_106442 = ({ const Value t262158[] = {s2_106441}; call(G.classFor_5235, undefined, t262158, uint32_t(1)); }); Value l_106443 = ({ const Value t262161 = ({ const Value t262159 = global(NM(51), SITE(171791)); ({ const Value t262160[] = {G.RIVALS_5123}; invoke(t262159, NM(469), SITE(171792), t262160, uint32_t(1)); }); }); ({ const Value t262162[] = {Value(function(w19083, "", 1, {cls_106442}, 2))}; invoke(t262161, NM(53), SITE(171793), t262162, uint32_t(1)); }); }); Value id_106444 = ({ const Value t262163[] = {s2_106441, l_106443}; call(G.pick4_5064, undefined, t262163, uint32_t(2)); });
return made(SHAPE(2552), {TX(3247), id_106444, Value(2.0), glue({TX(3574), get(element(G.RIVALS_5123, id_106444), NM(146), SITE(171794)), TX(15595)})});
}
// title 160909
Value w19106(const Call& c) { (void)c;     Value r_106467 = c[0]; 
return glue({get(r_106467, NM(146), SITE(171829)), TX(15608)});
}
// text 160923
Value w19148(const Call& c) { (void)c;      
return TX(15637);
}
// no 161743
Value w19256(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106765 = c[0]; Value k_106766 = c[1]; 
(void)({ const Value t263373[] = {s2_106765}; call(G.free2_5247, undefined, t263373, uint32_t(1)); });
Value g_106767 = ({ Value t263374 = get(s2_106765, NM(2014), SITE(172698)); element(t263374, num(k_106766)); });
(void)({ const Value t263375[] = {g_106767, TX(15823)}; call(G.need2_5246, undefined, t263375, uint32_t(2)); });
(void)({ const Value t263376 = get(s2_106765, NM(2014), SITE(172699)); ({ const Value t263377[] = {Value(num(k_106766)), Value(1.0)}; invoke(t263376, NM(344), SITE(172700), t263377, uint32_t(2)); }); });
if (less(get(({ Value t263378 = get(s2_106765, NM(2029), SITE(172701)); element(t263378, get(g_106767, NM(1821), SITE(172702))); }), NM(2120), SITE(172703)), Value(2.0), 1)) {
(void)({ const Value t263379 = ({ Value t263383 = get(s2_106765, NM(2029), SITE(172704)); element(t263383, get(g_106767, NM(1821), SITE(172705))); }); const Value t263381 = get(t263379, NM(2120), SITE(172706)); const Value t263382 = add(t263381, Value(1.0)); set(t263379, NM(2120), t263382, SITE(172707)); t263382; });
}
return undefined;
}
// function 163030
Value w19376(const Call& c) { (void)c;   const Value c2_107019 = c.fn->held_()[0];  Value x_107020 = c[0]; 
return Value(({ Value t264076 = get(x_107020, NM(50), SITE(173460)); equal(t264076, get(c2_107019, NM(50), SITE(173461))); }));
}
// function 163077
Value w19398(const Call& c) { Globals& G = *now_; (void)c;   const Value k_107069 = c.fn->held_()[0];  Value x_107071 = c[0]; 
return ({ const Value t264386 = get(({ Value t264385 = G.FAULTS_5092; element(t264385, get(x_107071, NM(202), SITE(173724))); }), NM(1052), SITE(173725)); ({ const Value t264387[] = {k_107069}; invoke(t264386, NM(306), SITE(173726), t264387, uint32_t(1)); }); });
}
// result 163519
Value w19552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107397 = c[0]; 
const Value t265606 = get(self, NM(3636), SITE(175095)); needObject(t265606); Value S37_107398 = get(t265606, NM(766), SITE(175096)); Value r_107399 = get(S37_107398, NM(362), SITE(175097)); bool left_107400 = ((!looseEqual(get(r_107399, NM(2130), SITE(175098)), null) || less(lengthOf(get(r_107399, NM(2408), SITE(175099)), SITE(175100)), Value(0.0), 1)) || less(get(t_107397, NM(1819), SITE(175101)), Value(0.4), 1));
return made(SHAPE(2643), {({ const Value t265607 = get(r_107399, NM(2130), SITE(175102)); !t265607.none() ? t265607 : null; }), ({ const Value t265608 = get(r_107399, NM(1939), SITE(175103)); !t265608.none() ? t265608 : null; }), ((left_107400 || less(get(t_107397, NM(1818), SITE(175105)), Value(0.0), 1)) ? get(t_107397, NM(1508), SITE(175104)) : Value(0.0)), get(t_107397, NM(1917), SITE(175106)), get(t_107397, NM(1924), SITE(175107)), get(t_107397, NM(1755), SITE(175108)), Value((less(get(t_107397, NM(2001), SITE(175109)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_107397, NM(2149), SITE(175110)), Value(0.0), 1)), ({ const Value t265609 = get(r_107399, NM(2060), SITE(175111)); truthy(t265609) ? t265609 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_107397, NM(832), SITE(175112))) / 100.0)))), get(get(S37_107398, NM(1847), SITE(175113)), NM(2148), SITE(175114)), get(get(S37_107398, NM(1847), SITE(175115)), NM(4029), SITE(175116)), ({ const Value t265610 = get(self, NM(3636), SITE(175117)); invoke(t265610, NM(4038), SITE(175118), nullptr, uint32_t(0)); })});
}
// function 164153
Value w19597(const Call& c) { (void)c;   const Value c2_107475 = c.fn->held_()[0];  Value p_107476 = c[0]; 
return ({ const Value t265827 = p_107476; ({ const Value t265828[] = {Value(0.21), Value(0.24), Value(function(w19598, "", 1, {c2_107475}, 2))}; invoke(t265827, NM(458), SITE(175352), t265828, uint32_t(3)); }); });
}
// function 164665
Value w19670(const Call& c) { (void)c;     Value c2_107692 = c[0]; 
if (truthy(({ Value t266389; t266389 = ({ const Value t266390 = get(get(c2_107692, NM(78), SITE(175922)), NM(1483), SITE(175923)); if (t266390.none()) goto L266388; ({ const Value t266391[] = {TX(3976)}; invoke(t266390, NM(306), SITE(175924), t266391, uint32_t(1)); }); }); L266388: t266389; }))) {
return undefined;
}
(void)({ const Value t266392 = get(c2_107692, NM(1530), SITE(175925)); ({ const Value t266393[] = {get(c2_107692, NM(7), SITE(175926)), made(SHAPE(2653), {Value((1200.0 + (900.0 * std::sin((num(get(c2_107692, NM(153), SITE(175927))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t266392, NM(3879), SITE(175928), t266393, uint32_t(2)); }); });
return undefined;
}
// constructor 164755
Value w19687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_107734 = c[0]; Value x_107735 = c[1]; Value t266460 = c[2]; if (t266460.undef()) t266460 = Value(object()); Value o_107736 = t266460; 
(void)({ const Value t266461 = who3_107734; set(self, NM(696), t266461, SITE(175979)); t266461; });
(void)({ const Value t266462 = x_107735; set(self, NM(7), t266462, SITE(175980)); t266462; });
(void)({ const Value t266464 = ({ const Value t266463 = get(o_107736, NM(54), SITE(175981)); truthy(t266463) ? t266463 : Value(0.0); }); set(self, NM(153), t266464, SITE(175982)); t266464; });
(void)({ const Value t266465 = o_107736; set(self, NM(143), t266465, SITE(175983)); t266465; });
(void)({ const Value t266467 = (truthy(({ const bool t266466 = less(get(self, NM(153), SITE(175984)), Value(0.0), 1); !t266466 ? Value(t266466) : get(o_107736, NM(1093), SITE(175985)); })) ? listed({listed({Value(0.0), x_107735, TX(70), made(SHAPE(947), {Value(1.0)})})}) : Value(array())); set(self, NM(164), t266467, SITE(175986)); t266467; });
if ((less(get(self, NM(153), SITE(175987)), Value(0.0), 1) && !truthy(get(o_107736, NM(1093), SITE(175988))))) {
(void)({ const Value t266468 = get(self, NM(164), SITE(175989)); ({ const Value t266469[] = {listed({Value(0.0), x_107735, TX(70)})}; invoke(t266468, NM(2), SITE(175990), t266469, uint32_t(1)); }); });
}
return self;
}
// key4 165704
Value w19824(const Call& c) { (void)c;     Value s2_108039 = c[0]; 
return ({ const Value t267213 = listed({get(s2_108039, NM(305), SITE(176496)), get(s2_108039, NM(3235), SITE(176497)), get(s2_108039, NM(2277), SITE(176498)), get(s2_108039, NM(399), SITE(176499)), get(s2_108039, NM(2148), SITE(176500)), get(s2_108039, NM(2278), SITE(176501)), get(s2_108039, NM(1875), SITE(176502))}); invoke(t267213, NM(17), SITE(176503), nullptr, uint32_t(0)); });
}
// slung 165810
Value w19834(const Call& c) { (void)c;     Value G17_108071 = c[0]; Value i_108072 = c[1]; Value y_108073 = c[2]; Value x_108074 = c[3]; Value H6_108075 = c[4]; Value t_108076 = c[5]; Value pull2_108077 = c[6]; Value t267293 = c[7]; if (t267293.undef()) t267293 = Value(object()); Value s2_108078 = t267293; Value t267294 = c[8]; if (t267294.undef()) t267294 = Value(1.0); Value d_108079 = t267294; 
return Value(function(w19835, "", 1, {y_108073, H6_108075, i_108072, G17_108071, x_108074, t_108076, pull2_108077, d_108079, s2_108078}, 2));
}
// weeks 166046
Value w19920(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5527;
}
// boiler 166666
Value w19991(const Call& c) { (void)c;     Value p_108338 = c[0]; Value t_108339 = c[1]; Value t268010 = c[2]; if (t268010.undef()) t268010 = Value(object()); Value s2_108340 = t268010; 
(void)({ const Value t268011 = p_108338; ({ const Value t268012[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4297)}; invoke(t268011, NM(158), SITE(177153), t268012, uint32_t(5)); }); });
(void)({ const Value t268013 = p_108338; ({ const Value t268014[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t268015 = p_108338; ({ const Value t268016[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16644)}), listed({Value(0.3), TX(16645)}), listed({Value(1.0), TX(16646)})}; invoke(t268015, NM(266), SITE(177154), t268016, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t268013, NM(158), SITE(177155), t268014, uint32_t(7)); }); });
(void)({ const Value t268017 = p_108338; ({ const Value t268018[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16647), Value(1.0), Value(0.01)}; invoke(t268017, NM(158), SITE(177156), t268018, uint32_t(7)); }); });
{ double n3_108342 = 0.0;
for (; (n3_108342 < 4.0); (n3_108342 = (n3_108342 + 1.0))) {
{
double f3_108343 = (0.02 + (0.014 * std::fabs(std::sin(({ double t268020 = (num(t_108339) * 9.0); (t268020 + (n3_108342 * 1.7)); })))));
(void)({ const Value t268021 = p_108338; ({ const Value t268022[] = {listed({listed({Value((0.145 + (n3_108342 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_108342 * 0.036))), Value((0.108 + f3_108343))}), listed({Value((0.172 + (n3_108342 * 0.036))), Value(0.108)})}), TX(16648), Value(0.0)}; invoke(t268021, NM(254), SITE(177157), t268022, uint32_t(3)); }); });
}
} }
(void)({ const Value t268023 = p_108338; ({ const Value t268024[] = {Value(0.32), Value(0.24), Value(0.045), TX(16639)}; invoke(t268023, NM(143), SITE(177158), t268024, uint32_t(4)); }); });
double v_108341 = (1.4 + (0.1 * std::sin((num(t_108339) * 0.7))));
(void)({ const Value t268025 = p_108338; ({ const Value t268026[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_108341)))), Value((0.24 + (0.035 * std::sin(v_108341))))})}), TX(3979), Value(0.006)}; invoke(t268025, NM(204), SITE(177159), t268026, uint32_t(3)); }); });
(void)({ const Value t268027 = p_108338; ({ const Value t268028[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16649), Value(0.0)}; invoke(t268027, NM(158), SITE(177160), t268028, uint32_t(6)); }); });
(void)({ const Value t268029 = p_108338; ({ const Value t268030[] = {TX(16650), Value(0.18), Value(0.485), Value(0.05), TX(16651)}; invoke(t268029, NM(153), SITE(177161), t268030, uint32_t(5)); }); });
(void)({ const Value t268031 = p_108338; ({ const Value t268032[] = {TX(16652), Value(0.18), Value(0.425), Value(0.05), TX(16651)}; invoke(t268031, NM(153), SITE(177162), t268032, uint32_t(5)); }); });
for (Walk t268033(listed({Value(0.08), Value(0.2), Value(0.32)})); t268033.next();) { Value a2_108344 = t268033.now();
(void)({ const Value t268034 = p_108338; ({ const Value t268035[] = {listed({listed({a2_108344, Value(0.0)}), listed({a2_108344, Value((-0.32))})}), TX(4302), Value(0.022)}; invoke(t268034, NM(285), SITE(177163), t268035, uint32_t(3)); }); });
}
return undefined;
}
// at 167440
Value w20072(const Call& c) { (void)c;   const Value g_108548 = c.fn->held_()[0]; const Value h4_108549 = c.fn->held_()[1]; const Value t1_108552 = c.fn->held_()[2];  Value t_108553 = c[0]; 
Value m3_108554 = ({ const Value t268677 = g_108548; ({ const Value t268678[] = {t_108553}; invoke(t268677, NM(54), SITE(177607), t268678, uint32_t(1)); }); });
return made(SHAPE(2680), {({ const Value t268679 = h4_108549; ({ const Value t268680[] = {t_108553}; invoke(t268679, NM(54), SITE(177608), t268680, uint32_t(1)); }); }), listed({m3_108554}), (truthy(({ const bool t268681 = less(t_108553, t1_108552, 3); !t268681 ? Value(t268681) : m3_108554; })) ? listed({Value(function(w20073, "", 1, {m3_108554}, 2))}) : Value(array()))});
}
// function 167497
Value w20092(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108599 = c[0]; 
const Value t268816 = c2_108599; needObject(t268816); Value P15_108600 = get(t268816, NM(794), SITE(177703)); Value x_108601 = add(get(get(get(P15_108600, NM(54), SITE(177704)), NM(1012), SITE(177705)), NM(7), SITE(177706)), Value(0.9)); Value w_108602 = ({ const Value t268817[] = {TX(2952), get(P15_108600, NM(476), SITE(177707)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t268817, uint32_t(3)); });
(void)({ const Value t268820 = ({ const Value t268818 = w_108602; ({ const Value t268819[] = {x_108601, Value(1.0)}; invoke(t268818, NM(1062), SITE(177708), t268819, uint32_t(2)); }); }); ({ const Value t268821[] = {Value(1.0)}; invoke(t268820, NM(801), SITE(177709), t268821, uint32_t(1)); }); });
Value t0_108603 = get(w_108602, NM(153), SITE(177710));
(void)({ const Value t268830 = ({ const Value t268828 = ({ const Value t268826 = ({ const Value t268824 = ({ const Value t268822 = w_108602; ({ const Value t268823[] = {TX(361), Value(3.2), made(SHAPE(2686), {TX(1104), made(SHAPE(976), {listed({Value(0.12), Value(0.34)})})})}; invoke(t268822, NM(1066), SITE(177711), t268823, uint32_t(3)); }); }); ({ const Value t268825[] = {TX(70), Value(0.8)}; invoke(t268824, NM(1066), SITE(177712), t268825, uint32_t(2)); }); }); ({ const Value t268827[] = {TX(1086), Value(1.8), made(SHAPE(927), {made(SHAPE(951), {Value((-0.3))})})}; invoke(t268826, NM(1066), SITE(177713), t268827, uint32_t(3)); }); }); ({ const Value t268829[] = {get(P15_108600, NM(476), SITE(177714)), Value(1.0)}; invoke(t268828, NM(1062), SITE(177715), t268829, uint32_t(2)); }); }); invoke(t268830, NM(76), SITE(177716), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108602, NM(153), SITE(177717)), Value(array()), Value(array()), Value(function(w20093, "at", 1, {w_108602}, 2))});
}
// onlooker 169251
Value w20263(const Call& c) { (void)c;     Value t_109079 = c[0]; Value c2_109080 = c[1]; Value d_109081 = c[2]; Value t269967 = c[3]; if (t269967.undef()) t269967 = Value(({ Value t269968 = get(get(c2_109080, NM(452), SITE(178388)), NM(160), SITE(178389)); (num(t269968) - (num(d_109081) * 0.9)); })); Value x_109082 = t269967; 
return ({ Value t269969 = (equal(get(c2_109080, NM(696), SITE(178390)), TX(2958)) ? TX(1276) : TX(3386)); Value t269970 = (less(t_109079, Value(7.1), 0) ? listed({listed({Value(0.0), x_109082, TX(1273)})}) : listed({listed({Value(7.1), x_109082, TX(1273)}), listed({Value(8.9), x_109082, TX(70), Value(object())}), listed({Value(9.6), Value((num(x_109082) - (num(d_109081) * 0.6))), TX(348)}), listed({Value(11.3), Value((num(x_109082) - (num(d_109081) * 0.6))), TX(1306)})})); f5679(t_109079, t269969, t269970, made(SHAPE(915), {d_109081, Value(1.0)})); });
}
// S23 169568
Value w20283(const Call& c) { Globals& G = *now_; (void)c;     Value t_109109 = c[0]; Value a2_109110 = c[1]; Value b_109111 = c[2]; 
return ({ const Value t270004[] = {Value(({ double t270005 = (num(t_109109) - num(a2_109110)); (t270005 / (num(b_109111) - num(a2_109110))); }))}; call(G.ease19_5626, undefined, t270004, uint32_t(1)); });
}
// at 169774
Value w20343(const Call& c) { (void)c;   const Value w_109265 = c.fn->held_()[0]; const Value k_109268 = c.fn->held_()[1]; const Value t0_109269 = c.fn->held_()[2]; const double a2_109266 = num(c.fn->held_()[3]); const Value P15_109264 = c.fn->held_()[4]; const Value h4_109267 = c.fn->held_()[5];  Value t_109271 = c[0]; 
Value m3_109272 = ({ const Value t270381 = w_109265; ({ const Value t270382[] = {t_109271}; invoke(t270381, NM(54), SITE(178724), t270382, uint32_t(1)); }); }); Value q2_109273 = ({ const Value t270383 = k_109268; ({ const Value t270384[] = {t_109271}; invoke(t270383, NM(54), SITE(178725), t270384, uint32_t(1)); }); }); Value front6_109274 = (truthy(m3_109272) ? (less(t_109271, t0_109269, 0) ? get(m3_109272, NM(7), SITE(178726)) : Value(a2_109266)) : Value(a2_109266)); Value gone2_109275 = (truthy(({ const Value t270386 = q2_109273; !truthy(t270386) ? t270386 : Value(less(t_109271, Value(({ Value t270385 = get(k_109268, NM(153), SITE(178729)); (num(t270385) - (((a2_109266 - num(get(P15_109264, NM(12), SITE(178730)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_109273, NM(7), SITE(178727)) : Value((less(t_109271, Value((num(get(k_109268, NM(153), SITE(178728))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2718), {({ const Value t270387 = h4_109267; ({ const Value t270388[] = {t_109271}; invoke(t270387, NM(54), SITE(178731), t270388, uint32_t(1)); }); }), listed({({ const Value t270390 = m3_109272; !truthy(t270390) ? t270390 : ({ Obj* t270389 = object(4); copyInto(t270389, m3_109272); t270389->put(NM(58), TX(949)); t270389->put(NM(171), TX(3926)); t270389->put(NM(673), Value(1.0)); Value{t270389}; }); }), q2_109273}), ({ const Value t270393 = ({ const Value t270391 = global(NM(175), SITE(178732)); ({ const Value t270392[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w20344, "", 2, {P15_109264}, 2))}; invoke(t270391, NM(131), SITE(178733), t270392, uint32_t(2)); }); }); ({ const Value t270394[] = {Value(function(w20345, "", 1, {front6_109274, gone2_109275}, 2))}; invoke(t270393, NM(53), SITE(178734), t270394, uint32_t(1)); }); })});
}
// act 170764
Value w20498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109684 = c[0]; Value t271663 = c[1]; if (t271663.undef()) t271663 = Value(object()); Value o_109685 = t271663; 
if (((equal(id_109684, TX(143)) && equal(get(self, NM(446), SITE(179858)), TX(2956))) && !truthy(({ const Value t271664 = Value(toStr(get(get(self, NM(726), SITE(179859)), NM(1160), SITE(179860)))); ({ const Value t271665[] = {TX(4529)}; invoke(t271664, NM(380), SITE(179861), t271665, uint32_t(1)); }); })))) {
(void)({ Value t271669 = get(self, NM(2694), SITE(179868)); ({ const Value t271668 = made(SHAPE(2740), {get(get(self, NM(726), SITE(179862)), NM(141), SITE(179863)), ({ const Value t271666 = get(get(self, NM(726), SITE(179864)), NM(1160), SITE(179865)); truthy(t271666) ? t271666 : Value(0.0); }), ({ const Value t271667 = get(get(self, NM(726), SITE(179866)), NM(1379), SITE(179867)); truthy(t271667) ? t271667 : Value(0.0); })}); set(t271669, NM(511), t271668, SITE(179869)); t271668; }); });
}
Value go4_109686 = Value(function(w20499, "go4", 0, {o_109685, self}, 2));
if ((!truthy(get(self, NM(2435), SITE(179870))) || !truthy(get(self, NM(446), SITE(179871))))) {
{
(void)call(go4_109686, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_109687 = f6211(id_109684, ({ Obj* t271670 = object(7); t271670->put(NM(452), get(self, NM(452), SITE(179872))); t271670->put(NM(696), ({ const Value t271671[] = {get(self, NM(446), SITE(179873))}; call(G.HOST_5674, undefined, t271671, uint32_t(1)); })); t271670->put(NM(446), get(self, NM(446), SITE(179874))); t271670->put(NM(1395), ({ const Value t271672[] = {get(self, NM(446), SITE(179875))}; call(G.VOICE3_5675, undefined, t271672, uint32_t(1)); })); t271670->put(NM(726), get(self, NM(726), SITE(179876))); t271670->put(NM(1160), ({ const Value t271673 = get(get(self, NM(726), SITE(179877)), NM(1160), SITE(179878)); truthy(t271673) ? t271673 : Value(0.0); })); copyInto(t271670, o_109685); Value{t271670}; })); Value week2_109688 = ({ const Value t271674 = get(get(self, NM(726), SITE(179879)), NM(1379), SITE(179880)); truthy(t271674) ? t271674 : Value(0.0); }); bool again4_109689 = equal(({ Value t271677 = ({ const Value t271676 = get(self, NM(2694), SITE(179883)); Value t271675 = get(t271676, NM(1822), SITE(179881)); if (!truthy(t271675)) { t271675 = Value(object()); set(t271676, NM(1822), t271675, SITE(179882)); } t271675; }); element(t271677, add(get(self, NM(446), SITE(179884)), id_109684)); }), week2_109688); bool short2_109690 = (!truthy(get(a2_109687, NM(34), SITE(179885))) && (again4_109689 || equal(get(self, NM(2435), SITE(179886)), Value(1.0))));
(void)({ Value t271679 = get(get(self, NM(2694), SITE(179887)), NM(1822), SITE(179888)); ({ const Value t271678 = week2_109688; put(t271679, add(get(self, NM(446), SITE(179889)), id_109684), t271678); t271678; }); });
(void)({ const Value t271680 = self; invoke(t271680, NM(35), SITE(179890), nullptr, uint32_t(0)); });
(void)({ const Value t271681 = null; set(self, NM(2190), t271681, SITE(179891)); t271681; });
(void)({ const Value t271682 = null; set(self, NM(2117), t271682, SITE(179892)); t271682; });
(void)({ const Value t271683 = self; invoke(t271683, NM(653), SITE(179893), nullptr, uint32_t(0)); });
Value lines5_109691 = ({ const Value t271686 = ({ const Value t271684 = get(a2_109687, NM(276), SITE(179894)); ({ const Value t271685[] = {Value(function(w20500, "", 1, {self}, 2))}; invoke(t271684, NM(16), SITE(179895), t271685, uint32_t(1)); }); }); ({ const Value t271687[] = {Value(function(w20501, "", 1, {}, 2))}; invoke(t271686, NM(53), SITE(179896), t271687, uint32_t(1)); }); });
if ((equal(id_109684, TX(2814)) && equal(get(self, NM(446), SITE(179897)), TX(2958)))) {
(void)({ const Value t271688 = lines5_109691; ({ const Value t271689[] = {listed({Value(12.0), TX(1276), TX(16940)})}; invoke(t271688, NM(2), SITE(179898), t271689, uint32_t(1)); }); });
}
if (truthy(get(o_109685, NM(681), SITE(179899)))) {
{
Value own9_109696 = ({ const Value t271690 = lines5_109691; ({ const Value t271691[] = {Value(function(w20502, "", 1, {self}, 2))}; invoke(t271690, NM(53), SITE(179900), t271691, uint32_t(1)); }); });
(void)({ const double t271692 = 0.0; set(lines5_109691, NM(55), Value(t271692), SITE(179901)); t271692; });
(void)({ const Value t271693 = lines5_109691; ({ Arr* t271694 = array(1); spread(t271694, own9_109696); const Value t271694r = invoke(t271693, NM(2), SITE(179902), t271694->a, uint32_t(t271694->n)); keep(t271694); t271694r; }); });
}
}
(void)({ const Value t271697 = ({ Obj* t271695 = object(9); copyInto(t271695, a2_109687); t271695->put(NM(681), get(o_109685, NM(681), SITE(179903))); t271695->put(NM(131), (short2_109690 ? element(get(a2_109687, NM(128), SITE(179904)), 0.0) : Value(0.0))); t271695->put(NM(534), (short2_109690 ? element(get(a2_109687, NM(128), SITE(179905)), 1.0) : get(a2_109687, NM(59), SITE(179906)))); t271695->put(NM(276), lines5_109691); t271695->put(NM(569), Value(0.0)); t271695->put(NM(1062), go4_109686); t271695->put(NM(12), ({ const bool t271696 = equal(get(self, NM(446), SITE(179907)), TX(2956)); !t271696 ? Value(t271696) : get(o_109685, NM(12), SITE(179908)); })); t271695->put(NM(143), o_109685); Value{t271695}; }); set(self, NM(362), t271697, SITE(179909)); t271697; });
(void)({ Value t271699 = get(self, NM(362), SITE(179912)); ({ const Value t271698 = get(get(self, NM(362), SITE(179910)), NM(131), SITE(179911)); set(t271699, NM(569), t271698, SITE(179913)); t271698; }); });
if (truthy(({ const Value t271700 = get(a2_109687, NM(348), SITE(179914)); !truthy(t271700) ? t271700 : get(self, NM(474), SITE(179915)); }))) {
(void)({ const Value t271701 = global(NM(51), SITE(179916)); ({ const Value t271702[] = {get(self, NM(1380), SITE(179917)), ({ const Value t271703 = self; ({ const Value t271704[] = {get(self, NM(348), SITE(179918))}; invoke(t271703, NM(298), SITE(179919), t271704, uint32_t(1)); }); }), made(SHAPE(326), {Value(true)})}; invoke(t271701, NM(454), SITE(179920), t271702, uint32_t(3)); }); });
}
return get(self, NM(362), SITE(179921));
}
// function 171653
Value w20669(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110159 = c.fn->held_()[0]; const Value kick_110160 = c.fn->held_()[1];  Value p2_110163 = c[0]; 
(void)({ const Value t273269 = p2_110163; ({ const Value t273270[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5304), Value(0.0)}; invoke(t273269, NM(158), SITE(181460), t273270, uint32_t(6)); }); });
double j_110164 = (less(t_110159, kick_110160, 1) ? ({ double t273271 = (0.012 * std::sin((num(t_110159) * 40.0))); (t273271 * Jmax(0.0, (1.0 - (num(t_110159) - num(kick_110160))))); }) : 0.0);
Value R5_110165 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17004)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4199)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4198)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3922)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4210)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17004)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4138)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17015)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1717)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17004)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3940)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16618)})});
for (Walk t273272(R5_110165); t273272.next();) { const Value t273273 = listOf(t273272.now()); Value a2_110166 = element(t273273, 0.0); Value b_110167 = element(t273273, 1.0); Value w_110168 = element(t273273, 2.0); Value h4_110169 = element(t273273, 3.0); Value f3_110170 = element(t273273, 4.0);
(void)({ const Value t273274 = p2_110163; ({ const Value t273275[] = {add(a2_110166, Value((j_110164 * num(b_110167)))), b_110167, w_110168, h4_110169, f3_110170, G.INK15_5686, Value(0.02)}; invoke(t273274, NM(158), SITE(181461), t273275, uint32_t(7)); }); });
}
(void)({ const Value t273276 = p2_110163; ({ const Value t273277[] = {Value(1.2), Value(1.74), Value(function(w20670, "", 1, {}, 2))}; invoke(t273276, NM(458), SITE(181462), t273277, uint32_t(3)); }); });
(void)({ const Value t273278 = p2_110163; ({ const Value t273279[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4210), G.INK15_5686, Value(0.01)}; invoke(t273278, NM(158), SITE(181463), t273279, uint32_t(7)); }); });
return undefined;
}
// spot5 171850
Value w20703(const Call& c) { (void)c;     Value P15_110244 = c[0]; Value m3_110245 = c[1]; 
return Value(({ Value t273381 = add(get(P15_110244, NM(158), SITE(181543)), Value(0.3)); Jmin(num(t273381), (num(get(P15_110244, NM(327), SITE(181544))) - num(m3_110245))); }));
}
// sec6 171902
Value w20705(const Call& c) { (void)c;     Value v_110251 = c[0]; 
return ({ const Value t273387 = Value(num(v_110251)); ({ const Value t273388[] = {Value(3.0)}; invoke(t273387, NM(195), SITE(181549), t273388, uint32_t(1)); }); });
}
// function 173769
Value w20937(const Call& c) { (void)c;   const Value e_111241 = c.fn->held_()[0]; const Value q2_111239 = c.fn->held_()[1];  Value p_111242 = c[0]; 
return ({ const Value t276075 = p_111242; ({ const Value t276076[] = {Value((-0.078)), Value((-0.045)), Value(function(w20938, "", 1, {e_111241}, 2)), Value((0.1 - (0.05 * num(q2_111239)))), Value(0.0262)}; invoke(t276075, NM(458), SITE(183598), t276076, uint32_t(5)); }); });
}
// function 174205
Value w21012(const Call& c) { Globals& G = *now_; (void)c;   const Value w_111478 = c.fn->held_()[0]; const Value h4_111479 = c.fn->held_()[1]; const Value c2_111480 = c.fn->held_()[2]; const Value e_111481 = c.fn->held_()[3];  Value p3_111482 = c[0]; 
(void)({ const Value t276630 = p3_111482; ({ const Value t276631[] = {Value(0.0), Value((num(w_111478) * 1.4)), Value(0.45), Value(0.007)}; invoke(t276630, NM(341), SITE(183977), t276631, uint32_t(4)); }); });
(void)({ const Value t276632 = p3_111482; ({ const Value t276633[] = {Value((-num(w_111478))), Value(0.0), Value((2.0 * num(w_111478))), h4_111479, ({ const Value t276634 = p3_111482; ({ const Value t276635[] = {Value((-num(w_111478))), Value(0.0), w_111478, Value(0.0), listed({Value(0.0), TX(17397)}), listed({Value(0.35), c2_111480}), listed({Value(1.0), TX(17398)})}; invoke(t276634, NM(266), SITE(183978), t276635, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t276632, NM(158), SITE(183979), t276633, uint32_t(8)); }); });
(void)({ const Value t276636 = p3_111482; ({ const Value t276637[] = {Value(((-num(w_111478)) - 0.002)), Value((num(h4_111479) - 0.004)), Value(((2.0 * num(w_111478)) + 0.004)), Value(0.016), ({ const Value t276638 = p3_111482; ({ const Value t276639[] = {Value((-num(w_111478))), Value(0.0), w_111478, Value(0.0), listed({Value(0.0), TX(17399)}), listed({Value(0.35), e_111481}), listed({Value(1.0), TX(17400)})}; invoke(t276638, NM(266), SITE(183980), t276639, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t276636, NM(158), SITE(183981), t276637, uint32_t(8)); }); });
(void)({ const Value t276640 = p3_111482; ({ const Value t276641[] = {Value(0.0), add(h4_111479, Value(0.018)), Value(0.008), e_111481, G.INK19_5821, Value(0.0014)}; invoke(t276640, NM(143), SITE(183982), t276641, uint32_t(6)); }); });
(void)({ const Value t276642 = p3_111482; ({ const Value t276643[] = {Value(((-num(w_111478)) + 0.001)), Value(0.012), Value(((2.0 * num(w_111478)) - 0.002)), Value(0.006), e_111481, Value(0.0)}; invoke(t276642, NM(158), SITE(183983), t276643, uint32_t(6)); }); });
return undefined;
}
// doomoffer 175883
Value w21265(const Call& c) { (void)c;     Value q2_112355 = c[0]; 
return made(SHAPE(2817), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4471), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4483), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(7065), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w21266, "back", 3, {}, 2)), Value(function(w21269, "live", 2, {q2_112355}, 2))});
}
// back 176017
Value w21285(const Call& c) { Globals& G = *now_; (void)c;     Value p_112403 = c[0]; 
(void)({ const Value t279050[] = {p_112403, Value(1.5), Value(0.42)}; call(G.board9_5900, undefined, t279050, uint32_t(3)); });
(void)({ const Value t279051 = p_112403; ({ const Value t279052[] = {Value(0.115), Value(0.3), Value(function(w21286, "", 1, {}, 2))}; invoke(t279051, NM(458), SITE(185128), t279052, uint32_t(3)); }); });
return undefined;
}
// at15 176067
Value f21295(double sx_112428, Value f3_112429, Value p_112405, double X_112407, double Y_112408) { 
return ({ const Value t279141 = p_112405; ({ const Value t279142[] = {Value(X_112407), Value(Y_112408), f3_112429, Value(0.0), Value(sx_112428), Value(1.0)}; invoke(t279141, NM(458), SITE(185165), t279142, uint32_t(6)); }); });
}
// live 177118
Value w21444(const Call& c) { (void)c;     Value p_112908 = c[0]; Value t_112909 = c[1]; Value q2_112910 = c[2]; 
(void)({ const Value t280318 = q2_112910; ({ const Value t280319[] = {p_112908, t_112909, TX(2848), Value(1.75), made(SHAPE(578), {TX(69)})}; invoke(t280318, NM(2055), SITE(185802), t280319, uint32_t(5)); }); });
(void)({ const Value t280320 = q2_112910; ({ const Value t280321[] = {p_112908, t_112909, TX(2958), Value(3.35), made(SHAPE(1346), {Value((-1.0)), TX(1273)})}; invoke(t280320, NM(2055), SITE(185803), t280321, uint32_t(5)); }); });
return undefined;
}
// back 177198
Value w21458(const Call& c) { Globals& G = *now_; (void)c;     Value p_112936 = c[0]; Value w_112937 = c[1]; Value h4_112938 = c[2]; 
(void)({ const Value t280425 = p_112936; ({ const Value t280426[] = {Value((-0.1)), Value(0.0), add(w_112937, Value(0.2)), add(h4_112938, Value(0.2)), TX(17954), Value(0.0)}; invoke(t280425, NM(158), SITE(185843), t280426, uint32_t(6)); }); });
(void)({ const Value t280427 = p_112936; ({ const Value t280428[] = {Value((-0.1)), Value(2.62), add(w_112937, Value(0.2)), Value(4.0), TX(17955), Value(0.0)}; invoke(t280427, NM(158), SITE(185844), t280428, uint32_t(6)); }); });
(void)({ const Value t280429 = p_112936; ({ const Value t280430[] = {Value((-0.1)), Value(2.6), add(w_112937, Value(0.2)), Value(0.14), TX(17956)}; invoke(t280429, NM(158), SITE(185845), t280430, uint32_t(5)); }); });
(void)({ const Value t280431 = p_112936; ({ const Value t280432[] = {Value((-0.1)), Value(0.0), add(w_112937, Value(0.2)), Value(0.9), TX(17957), Value(0.0)}; invoke(t280431, NM(158), SITE(185846), t280432, uint32_t(6)); }); });
(void)({ const Value t280433 = p_112936; ({ const Value t280434[] = {Value((-0.1)), Value(0.84), add(w_112937, Value(0.2)), Value(0.1), TX(4303), Value(0.0)}; invoke(t280433, NM(158), SITE(185847), t280434, uint32_t(6)); }); });
(void)({ const Value t280435 = p_112936; ({ const Value t280436[] = {TX(17958), Value(2.8), Value(1.32), Value(0.8), TX(4303)}; invoke(t280435, NM(153), SITE(185848), t280436, uint32_t(5)); }); });
for (Walk t280437(listed({Value(0.4), Value(5.55)})); t280437.next();) { Value a2_112939 = t280437.now();
(void)({ const Value t280438 = p_112936; ({ const Value t280439[] = {Value((less(a2_112939, Value(1.0), 0) ? 10.0 : 9.0)), a2_112939, Value(0.1), Value(0.86), made(SHAPE(872), {Value((less(a2_112939, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t280438, NM(1072), SITE(185849), t280439, uint32_t(5)); }); });
}
(void)({ const Value t280440 = p_112936; ({ const Value t280441[] = {Value((-0.1)), Value((-2.0)), add(w_112937, Value(0.2)), Value(2.08), ({ const Value t280442 = p_112936; ({ const Value t280443[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17959)}), listed({Value(1.0), TX(17960)})}; invoke(t280442, NM(266), SITE(185850), t280443, uint32_t(6)); }); }), Value(0.0)}; invoke(t280440, NM(158), SITE(185851), t280441, uint32_t(6)); }); });
{ double a2_112940 = 0.1;
for (; less(Value(a2_112940), w_112937, 0); (void)(a2_112940 = (a2_112940 + 2.4))) {
(void)({ const Value t280445 = p_112936; ({ const Value t280446[] = {listed({listed({Value(a2_112940), Value(0.08)}), listed({Value((a2_112940 - 0.3)), Value((-0.12))})}), TX(17961), Value(0.04)}; invoke(t280445, NM(204), SITE(185852), t280446, uint32_t(3)); }); });
} }
for (Walk t280447(listed({Value(2.15), Value(5.0)})); t280447.next();) { Value a2_112941 = t280447.now();
{
(void)({ const Value t280448 = p_112936; ({ const Value t280449[] = {a2_112941, Value(0.0), Value(0.5), Value(2.7), ({ const Value t280450 = p_112936; ({ const Value t280451[] = {a2_112941, Value(0.0), add(a2_112941, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17962)}), listed({Value(0.5), TX(17963)}), listed({Value(1.0), TX(17964)})}; invoke(t280450, NM(266), SITE(185853), t280451, uint32_t(7)); }); }), G.INK22_5923}; invoke(t280448, NM(158), SITE(185854), t280449, uint32_t(6)); }); });
{ double i_112942 = 0.0;
for (; (i_112942 < 4.0); (i_112942 = (i_112942 + 1.0))) {
(void)({ const Value t280453 = p_112936; ({ const Value t280454[] = {listed({listed({a2_112941, Value((0.1 + (i_112942 * 0.3)))}), listed({add(a2_112941, Value(0.5)), Value((0.25 + (i_112942 * 0.3)))}), listed({add(a2_112941, Value(0.5)), Value((0.4 + (i_112942 * 0.3)))}), listed({a2_112941, Value((0.25 + (i_112942 * 0.3)))})}), (truthy(Jmod(i_112942, 2.0)) ? TX(4547) : TX(4303)), Value(0.0)}; invoke(t280453, NM(254), SITE(185855), t280454, uint32_t(3)); }); });
} }
}
}
for (Walk t280455(listed({Value(0.8), Value(3.6), Value(6.4)})); t280455.next();) { Value a2_112943 = t280455.now();
{
(void)({ const Value t280456 = p_112936; ({ const Value t280457[] = {a2_112943, Value(2.5), Value(1.2), Value(0.1), TX(17965)}; invoke(t280456, NM(158), SITE(185856), t280457, uint32_t(5)); }); });
(void)({ const Value t280458 = p_112936; ({ const Value t280459[] = {add(a2_112943, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17966), Value(0.0)}; invoke(t280458, NM(158), SITE(185857), t280459, uint32_t(6)); }); });
}
}
(void)({ const Value t280460 = p_112936; ({ const Value t280461[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17782), Value(0.0)}; invoke(t280460, NM(254), SITE(185858), t280461, uint32_t(3)); }); });
return undefined;
}
// back 177463
Value w21503(const Call& c) { Globals& G = *now_; (void)c;     Value p_113048 = c[0]; Value w_113049 = c[1]; Value h4_113050 = c[2]; 
(void)({ const Value t280785[] = {p_113048, w_113049, h4_113050, made(SHAPE(1086), {listed({TX(4796), TX(4797)}), listed({TX(4798), TX(4799)}), TX(4800), TX(4801), Value(0.7), Value(0.2), TX(4802)})}; call(G.strip3_5960, undefined, t280785, uint32_t(4)); });
(void)({ const Value t280786 = p_113048; ({ const Value t280787[] = {Value((-0.1)), Value(0.36), add(w_113049, Value(0.2)), Value(0.16), TX(4803), Value(0.0)}; invoke(t280786, NM(158), SITE(185991), t280787, uint32_t(6)); }); });
(void)({ const Value t280788 = p_113048; ({ const Value t280789[] = {Value((-0.1)), Value((-0.2)), add(w_113049, Value(0.2)), Value(0.07), TX(18015), Value(0.0)}; invoke(t280788, NM(158), SITE(185992), t280789, uint32_t(6)); }); });
(void)({ const Value t280790[] = {p_113048, TX(18016), Value(2.0), Value((-0.43)), Value(0.15), TX(18015)}; call(G.hand5_5967, undefined, t280790, uint32_t(6)); });
return undefined;
}
// ruled 177755
Value w21541(const Call& c) { Globals& G = *now_; (void)c;     Value p_113152 = c[0]; Value w_113153 = c[1]; Value h4_113154 = c[2]; Value n3_113155 = c[3]; Value t281089 = c[4]; if (t281089.undef()) t281089 = TX(17855); Value c2_113156 = t281089; 
(void)({ const Value t281090 = p_113152; ({ const Value t281091[] = {Value(0.0), Value(0.0), w_113153, h4_113154, TX(17854), G.INK22_5923, Value(0.002), Value(0.0016)}; invoke(t281090, NM(158), SITE(186136), t281091, uint32_t(8)); }); });
{ double i_113157 = 1.0;
for (; less(Value(i_113157), n3_113155, 0); (i_113157 = (i_113157 + 1.0))) {
(void)({ const Value t281093 = p_113152; ({ const Value t281094[] = {listed({listed({Value(0.008), Value(((i_113157 * num(h4_113154)) / num(n3_113155)))}), listed({Value((num(w_113153) - 0.008)), Value(((i_113157 * num(h4_113154)) / num(n3_113155)))})}), c2_113156, Value(0.0008)}; invoke(t281093, NM(204), SITE(186137), t281094, uint32_t(3)); }); });
} }
return undefined;
}
// link 177770
Value w21544(const Call& c) { (void)c;     Value p_113169 = c[0]; Value w_113170 = c[1]; Value h4_113171 = c[2]; Value t281119 = c[3]; if (t281119.undef()) t281119 = TX(18056); Value c2_113172 = t281119; 
(void)({ const Value t281120 = c2_113172; set(get(p_113169, NM(7), SITE(186143)), NM(179), t281120, SITE(186144)); t281120; });
(void)({ Value t281124 = get(p_113169, NM(7), SITE(186146)); ({ const Value t281123 = ({ const Value t281121 = p_113169; ({ const Value t281122[] = {Value(0.006)}; invoke(t281121, NM(4), SITE(186145), t281122, uint32_t(1)); }); }); set(t281124, NM(183), t281123, SITE(186147)); t281123; }); });
(void)({ const Value t281125 = get(p_113169, NM(7), SITE(186148)); invoke(t281125, NM(180), SITE(186149), nullptr, uint32_t(0)); });
{ double a2_113173 = (-num(h4_113171));
for (; ({ double t281127 = a2_113173; less(Value(t281127), add(w_113170, h4_113171), 0); }); (void)(a2_113173 = (a2_113173 + 0.135))) {
{
(void)({ const Value t281128 = get(p_113169, NM(7), SITE(186150)); ({ const Value t281129[] = {Value(a2_113173), Value(0.0)}; invoke(t281128, NM(187), SITE(186151), t281129, uint32_t(2)); }); });
(void)({ const Value t281130 = get(p_113169, NM(7), SITE(186152)); ({ const Value t281131[] = {add(Value(a2_113173), h4_113171), h4_113171}; invoke(t281130, NM(186), SITE(186153), t281131, uint32_t(2)); }); });
(void)({ const Value t281132 = get(p_113169, NM(7), SITE(186154)); ({ const Value t281133[] = {add(Value(a2_113173), h4_113171), Value(0.0)}; invoke(t281132, NM(187), SITE(186155), t281133, uint32_t(2)); }); });
(void)({ const Value t281134 = get(p_113169, NM(7), SITE(186156)); ({ const Value t281135[] = {Value(a2_113173), h4_113171}; invoke(t281134, NM(186), SITE(186157), t281135, uint32_t(2)); }); });
}
} }
(void)({ const Value t281136 = get(p_113169, NM(7), SITE(186158)); invoke(t281136, NM(184), SITE(186159), nullptr, uint32_t(0)); });
return undefined;
}
// function 177909
Value w21583(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113287 = c[0]; 
(void)({ const Value t281361 = p2_113287; ({ const Value t281362[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18110), G.INK22_5923, Value(0.002), Value(0.0015)}; invoke(t281361, NM(158), SITE(186261), t281362, uint32_t(8)); }); });
(void)({ const Value t281363 = p2_113287; ({ const Value t281364[] = {TX(18111), Value(0.0), Value(0.092), Value(0.02), TX(3893)}; invoke(t281363, NM(153), SITE(186262), t281364, uint32_t(5)); }); });
(void)({ const Value t281365 = p2_113287; ({ const Value t281366[] = {TX(4223), Value(0.0), Value(0.068), Value(0.014), TX(17388)}; invoke(t281365, NM(153), SITE(186263), t281366, uint32_t(5)); }); });
(void)({ const Value t281367 = p2_113287; ({ const Value t281368[] = {TX(17916), Value(0.0), Value(0.015), Value(0.056), TX(5436)}; invoke(t281367, NM(153), SITE(186264), t281368, uint32_t(5)); }); });
(void)({ const Value t281369 = p2_113287; ({ const Value t281370[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1723), Value(0.0012)}; invoke(t281369, NM(204), SITE(186265), t281370, uint32_t(3)); }); });
(void)({ const Value t281371 = p2_113287; ({ const Value t281372[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1723), Value(0.0012)}; invoke(t281371, NM(204), SITE(186266), t281372, uint32_t(3)); }); });
(void)({ const Value t281373 = p2_113287; ({ const Value t281374[] = {TX(18112), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1723), TX(11), Value(500.0)}; invoke(t281373, NM(153), SITE(186267), t281374, uint32_t(7)); }); });
(void)({ const Value t281375 = p2_113287; ({ const Value t281376[] = {TX(18112), Value(0.07), Value((-0.054)), Value(0.011), TX(1723), TX(11), Value(500.0)}; invoke(t281375, NM(153), SITE(186268), t281376, uint32_t(7)); }); });
(void)({ const Value t281377[] = {p2_113287, TX(18113), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17852), Value(0.05)}; call(G.hand5_5967, undefined, t281377, uint32_t(7)); });
(void)({ const Value t281378[] = {p2_113287, TX(17871), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17388)}; call(G.hand5_5967, undefined, t281378, uint32_t(6)); });
return undefined;
}
// function 178415
Value w21686(const Call& c) { Globals& G = *now_; (void)c;     Value p_113617 = c[0]; Value w_113618 = c[1]; Value h4_113619 = c[2]; 
(void)({ const Value t282197[] = {p_113617, w_113618, h4_113619, made(SHAPE(2781), {Value(0.4)})}; call(G.FAR13_5974, undefined, t282197, uint32_t(4)); });
for (Walk t282198(listed({listed({TX(2957), Value(0.1), made(SHAPE(578), {TX(1273)})}), listed({TX(3386), Value(0.3), made(SHAPE(1870), {TX(18232), TX(18233), TX(18234)})}), listed({TX(2958), Value(0.5), made(SHAPE(578), {TX(1273)})}), listed({TX(14863), Value(0.7), made(SHAPE(188), {Value(0.86)})}), listed({TX(3386), Value(0.87), made(SHAPE(2929), {TX(18235), TX(18236), TX(16834), Value(1.0), Value(0.7)})}), listed({TX(14604), Value(1.05), made(SHAPE(578), {TX(4760)})}), listed({TX(3386), Value(1.23), made(SHAPE(426), {TX(18237), TX(18238), TX(18239), TX(17667)})}), listed({TX(14769), Value(1.41), Value(object())}), listed({TX(3045), Value(1.6), made(SHAPE(578), {TX(1273)})}), listed({TX(3386), Value(1.8), made(SHAPE(2930), {TX(18240), TX(18241), Value(1.0), TX(17490)})}), listed({TX(3386), Value(2.0), made(SHAPE(1870), {TX(18242), TX(18243), TX(4540)})})})); t282198.next();) { const Value t282199 = listOf(t282198.now()); Value who3_113620 = element(t282199, 0.0); Value a2_113621 = element(t282199, 1.0); Value o_113622 = element(t282199, 2.0);
(void)({ const Value t282200 = p_113617; ({ const Value t282201[] = {a2_113621, Value((num(h4_113619) * 0.225)), Value(function(w21687, "", 1, {who3_113620, a2_113621, o_113622}, 2)), Value(0.0), Value(0.235)}; invoke(t282200, NM(458), SITE(186650), t282201, uint32_t(5)); }); });
}
(void)({ const Value t282202 = p_113617; ({ const Value t282203[] = {Value((-0.1)), Value((num(h4_113619) * 0.2)), add(w_113618, Value(0.2)), Value((num(h4_113619) * 0.4)), TX(18244), Value(0.0)}; invoke(t282202, NM(158), SITE(186651), t282203, uint32_t(6)); }); });
(void)({ const Value t282204 = p_113617; ({ const Value t282205[] = {Value((-0.1)), Value((num(h4_113619) * 0.2)), add(w_113618, Value(0.2)), Value((num(h4_113619) * 0.12)), TX(17494), Value(0.0)}; invoke(t282204, NM(158), SITE(186652), t282205, uint32_t(6)); }); });
return undefined;
}
// over 178522
Value w21708(const Call& c) { (void)c;     Value p_113689 = c[0]; 
return ({ const Value t282348 = p_113689; ({ const Value t282349[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t282348, NM(240), SITE(186723), t282349, uint32_t(5)); }); });
}
// function 178627
Value w21731(const Call& c) { (void)c;     Value a2_113751 = c[0]; Value b_113752 = c[1]; 
return Value(({ Value t282516 = element(a2_113751, 0.0); (num(t282516) - num(element(b_113752, 0.0))); }));
}
// NAME3 178792
Value w21751(const Call& c) { Globals& G = *now_; (void)c;     Value id_113822 = c[0]; 
return ({ const Value t282722 = element(G.PEOPLE_5030, id_113822); truthy(t282722) ? t282722 : id_113822; });
}
// function 179060
Value w21798(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_113899 = c[0]; 
(void)({ const Value t283118 = ({ const Value t283116 = self; ({ const Value t283117[] = {id_113899}; invoke(t283116, NM(3727), SITE(187456), t283117, uint32_t(1)); }); }); set(self, NM(78), t283118, SITE(187457)); t283118; });
(void)({ const Value t283119 = self; invoke(t283119, NM(35), SITE(187458), nullptr, uint32_t(0)); });
(void)({ const Value t283120 = self; ({ const Value t283121[] = {TX(2964)}; invoke(t283120, NM(4151), SITE(187459), t283121, uint32_t(1)); }); });
return undefined;
}
// function 179339
Value w21835(const Call& c) { (void)c;   const Value c2_113953 = c.fn->held_()[0];  Value x_113958 = c[0]; 
return Value(({ Value t283494 = get(x_113958, NM(50), SITE(187863)); equal(t283494, get(c2_113953, NM(1995), SITE(187864))); }));
}
// race 179348
Value w21838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_113962 = f5480(get(self, NM(78), SITE(187875)));
if (!truthy(run9_113962)) {
return undefined;
}
(void)({ const Value t283504 = self; invoke(t283504, NM(2181), SITE(187876), nullptr, uint32_t(0)); });
(void)({ const Value t283505 = listed({TX(2964)}); set(self, NM(54), t283505, SITE(187877)); t283505; });
(void)({ const Value t283506 = get(self, NM(3636), SITE(187878)); ({ const Value t283507[] = {run9_113962, made(SHAPE(2952), {Value(function(w21839, "began", 0, {self}, 2)), Value(function(w21840, "done", 1, {self}, 2))})}; invoke(t283506, NM(1847), SITE(187879), t283507, uint32_t(2)); }); });
return undefined;
}
// function 179454
Value w21858(const Call& c) { (void)c;     Value o_114010 = c[0]; const Value t283729 = listOf(c[1]); Value k_114011 = element(t283729, 0.0); Value v_114012 = element(t283729, 1.0); 
return ({ ({ const Value t283731 = add(({ const Value t283730 = element(o_114010, k_114011); truthy(t283730) ? t283730 : Value(0.0); }), v_114012); put(o_114010, k_114011, t283731); t283731; }); (o_114010); });
}
// rivalData 180173
Value w22041(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6039, NM(2411), SITE(189346));
}
// function 180488
Value w22057(const Call& c) { Globals& G = *now_; (void)c;     Value e_114402 = c[0]; 
if ((({ Value t285174 = ({ const Value t285173 = global(NM(576), SITE(189555)); invoke(t285173, NM(577), SITE(189556), nullptr, uint32_t(0)); }); (num(t285174) - num(G.swallow_6083)); }) < 900.0)) {
{
(void)(G.swallow_6083 = Value((-9000000000.0)));
(void)({ const Value t285175 = e_114402; invoke(t285175, NM(3682), SITE(189557), nullptr, uint32_t(0)); });
(void)({ const Value t285176 = e_114402; invoke(t285176, NM(2424), SITE(189558), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 180669
Value w22072(const Call& c) { (void)c;   const Value el2_114419 = c.fn->held_()[0]; Box* id_114424 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_114426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_114425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_114420 = c.fn->held_()[4];  Value e_114429 = c[0]; 
(void)({ const Value t285293 = e_114429; invoke(t285293, NM(2424), SITE(189664), nullptr, uint32_t(0)); });
if (truthy(get(el2_114419, NM(2458), SITE(189665)))) {
return undefined;
}
(void)(id_114424->v = get(e_114429, NM(2425), SITE(189666)));
(void)(gone2_114426->v = Value(false));
(void)(r_114425->v = ({ const Value t285294 = el2_114419; invoke(t285294, NM(11), SITE(189667), nullptr, uint32_t(0)); }));
(void)({ const Value t285295 = get(el2_114419, NM(18), SITE(189668)); ({ const Value t285296[] = {TX(3030)}; invoke(t285295, NM(241), SITE(189669), t285296, uint32_t(1)); }); });
{ try {
(void)({ const Value t285298 = el2_114419; ({ const Value t285299[] = {id_114424->v}; invoke(t285298, NM(2426), SITE(189670), t285299, uint32_t(1)); }); });
}
 catch (Thrown& t285297) { (void)t285297; 
} }
(void)call(down5_114420, undefined, nullptr, uint32_t(0));
return undefined;
}
// talks 181660
Value w22249(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286108[] = {TX(18773), TX(18774), G.TALK_4887, get(get(G.S36_6039, NM(2357), SITE(190446)), NM(2357), SITE(190447))}; call(G.ask_6264, undefined, t286108, uint32_t(4)); }), (truthy(get(get(G.S36_6039, NM(2357), SITE(190454)), NM(2357), SITE(190455))) ? ({ Value t286111 = (truthy(lengthOf(get(G.pa_6021, NM(1121), SITE(190450)), SITE(190451))) ? ({ const Value t286109[] = {TX(18775), TX(18776), G.WHO_4889, get(get(G.S36_6039, NM(2357), SITE(190448)), NM(696), SITE(190449))}; call(G.ask_6264, undefined, t286109, uint32_t(4)); }) : TX(2)); add(t286111, ({ const Value t286110[] = {TX(18777), TX(18778), G.WILD4_4888, get(get(G.S36_6039, NM(2357), SITE(190452)), NM(595), SITE(190453))}; call(G.ask_6264, undefined, t286110, uint32_t(4)); })); }) : TX(2)), ({ const Value t286112[] = {TX(18779), TX(18780), listed({TX(18781), TX(18782), TX(18783), TX(18784)}), get(get(G.S36_6039, NM(2357), SITE(190456)), NM(1748), SITE(190457))}; call(G.ask_6264, undefined, t286112, uint32_t(4)); })});
}
// function 181743
Value w22308(const Call& c) { (void)c;     Value q2_114719 = c[0]; 
return element(q2_114719, 1.0);
}
// function 181775
Value w22316(const Call& c) { Globals& G = *now_; (void)c;     Value e_114732 = c[0]; 
(void)(G.tagged_6300 = null);
Value b_114733 = ({ Value t286565; t286565 = ({ const Value t286566 = get(e_114732, NM(3658), SITE(190851)); const Value t286567 = get(t286566, NM(3659), SITE(190852)); if (t286567.none()) goto L286564; ({ const Value t286568[] = {TX(18681)}; call(t286567, t286566, t286568, uint32_t(1)); }); }); L286564: t286565; });
(void)call(G.untag_6302, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t286569 = b_114733; !truthy(t286569) ? t286569 : Value(!G.passing_6103); }))) {
(void)(G.tagT_6299 = ({ const Value t286570[] = {Value(function(w22317, "", 0, {b_114733, e_114732}, 2)), Value(380.0)}; call(global(NM(579), SITE(190853)), undefined, t286570, uint32_t(2)); }));
}
return undefined;
}
// function 181786
Value w22319(const Call& c) { Globals& G = *now_; (void)c;     Value e_114735 = c[0]; 
if ((!truthy(G.tagged_6300) || !truthy(({ const Value t286575 = G.tagged_6300; ({ const Value t286576[] = {get(e_114735, NM(3658), SITE(190858))}; invoke(t286575, NM(2414), SITE(190859), t286576, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_6300 = null);
(void)({ const Value t286577 = e_114735; invoke(t286577, NM(2424), SITE(190860), nullptr, uint32_t(0)); });
(void)({ const Value t286578 = e_114735; invoke(t286578, NM(4188), SITE(190861), nullptr, uint32_t(0)); });
return undefined;
}
// hum 182417
Value w22424(const Call& c) { Globals& G = *now_; (void)c;     Value k_114831 = c[0]; Value dB_114832 = c[1]; 
return ({ const Value t287121 = G.station4_6023; ({ const Value t287122[] = {k_114831, dB_114832}; invoke(t287121, NM(4128), SITE(191333), t287122, uint32_t(2)); }); });
}
// function 182491
Value w22437(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t287197 = G.held5_6340; invoke(t287197, NM(199), SITE(191388), nullptr, uint32_t(0)); });
(void)({ const Value t287198[] = {Value(0.0)}; call(G.setGas_6100, undefined, t287198, uint32_t(1)); });
(void)({ const Value t287199[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t287199, uint32_t(1)); });
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6202, undefined, nullptr, uint32_t(0));
(void)f6409(Value(false));
(void)({ const Value t287200[] = {Value(false)}; call(G.horn2_6158, undefined, t287200, uint32_t(1)); });
(void)call(G.lampUp_6165, undefined, nullptr, uint32_t(0));
return undefined;
}
// room7 182503
Value w22440(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_6240) ? ({ const Value t287206[] = {TX(5098)}; call(G.__6012, undefined, t287206, uint32_t(1)); }) : (truthy(G.sheet9_6243) ? ({ const Value t287209 = ({ const Value t287207 = G.shEl_6245; ({ const Value t287208[] = {TX(4902)}; invoke(t287207, NM(2437), SITE(191392), t287208, uint32_t(1)); }); }); truthy(t287209) ? t287209 : G.shEl_6245; }) : (!truthy(get(G.S36_6039, NM(2406), SITE(191394))) ? ({ const Value t287210[] = {TX(5100)}; call(G.__6012, undefined, t287210, uint32_t(1)); }) : (truthy(call(G.open9_6341, undefined, nullptr, uint32_t(0))) ? ({ const Value t287211[] = {TX(4829)}; call(G.__6012, undefined, t287211, uint32_t(1)); }) : (truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0))) ? ({ const Value t287212[] = {(equal(get(G.S36_6039, NM(348), SITE(191393)), TX(223)) ? TX(4955) : TX(4956))}; call(G.__6012, undefined, t287212, uint32_t(1)); }) : ({ const Value t287213[] = {TX(4954)}; call(G.__6012, undefined, t287213, uint32_t(1)); }))))));
}
// point 182506
Value w22443(const Call& c) { Globals& G = *now_; (void)c;     Value e_114844 = c[0]; 
(void)({ Value t287222; t287222 = ({ const Value t287224 = ({ const Value t287223 = G.focusOn_6345; if (t287223.none()) goto L287221; get(t287223, NM(18), SITE(191400)); }); ({ const Value t287225[] = {TX(102)}; invoke(t287224, NM(2444), SITE(191401), t287225, uint32_t(1)); }); }); L287221: t287222; });
(void)(G.focusOn_6345 = e_114844);
if (truthy(e_114844)) {
{
(void)({ const Value t287226 = get(e_114844, NM(18), SITE(191402)); ({ const Value t287227[] = {TX(102)}; invoke(t287226, NM(241), SITE(191403), t287227, uint32_t(1)); }); });
(void)({ const Value t287228 = e_114844; ({ const Value t287229[] = {made(SHAPE(2777), {Value(true)})}; invoke(t287228, NM(3521), SITE(191404), t287229, uint32_t(1)); }); });
(void)({ const Value t287230 = e_114844; ({ const Value t287231[] = {made(SHAPE(2333), {TX(13982), TX(13982)})}; invoke(t287230, NM(3667), SITE(191405), t287231, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w156, "germanykit.js:22 long"},
{(const void*)f195, "waterface.js:33 off3"},
{(const void*)w225, "germanchurches.js:49 function"},
{(const void*)f289, "germanyland.js:81 hut2"}, {(const void*)w289, "germanyland.js:81 hut2"},
{(const void*)f316, "germanyland.js:152 r"}, {(const void*)w316, "germanyland.js:152 r"},
{(const void*)w372, "road.js:150 function"},
{(const void*)f393, "road.js:19 has10"},
{(const void*)f408, "road.js:34 levelOf2"},
{(const void*)w591, "carart.js:1236 closePath"},
{(const void*)f596, "carart.js:1241 spokes"},
{(const void*)w613, "carart.js:1297 function"},
{(const void*)w827, "figure.js:210 squeegee"},
{(const void*)w856, "figure.js:212 knife"},
{(const void*)f944, "fauna.js:294 trunk3"},
{(const void*)f956, "wildkin.js:48 hands2"},
{(const void*)w1018, "stationroom.js:81 function"},
{(const void*)w1136, "restplace.js:57 function"},
{(const void*)g1164, "stationlocal.js:55 function"}, {(const void*)w1164, "stationlocal.js:55 function"},
{(const void*)w1342, "stationlocal.js:163 function"},
{(const void*)g1368, "stationwild.js:18 function"}, {(const void*)w1368, "stationwild.js:18 function"},
{(const void*)w1371, "stationwild.js:19 function"},
{(const void*)w1478, "stationwild.js:61 function"},
{(const void*)g1534, "stationrest.js:58 function"}, {(const void*)w1534, "stationrest.js:58 function"},
{(const void*)g1601, "stationmoonrest.js:32 function"}, {(const void*)w1601, "stationmoonrest.js:32 function"},
{(const void*)f1723, "stationway.js:18 solids"},
{(const void*)w1773, "africabeasts.js:107 function"},
{(const void*)g1800, "cloudpaint.js:188 shape4"}, {(const void*)w1800, "cloudpaint.js:188 shape4"},
{(const void*)w1995, "roadpaint.js:73 function"},
{(const void*)f2019, "roadpaint.js:87 done2"},
{(const void*)w2042, "light.js:56 function"},
{(const void*)f2138, "roadview.js:402 parcels"},
{(const void*)w2201, "roadview.js:508 function"},
{(const void*)f2211, "roadview.js:518 W9"},
{(const void*)f2284, "roadview.js:682 w2"},
{(const void*)w2432, "roadview.js:313 little"},
{(const void*)f2595, "nevadaview.js:318 boards11"},
{(const void*)w2843, "africamarket.js:67 function"},
{(const void*)f2847, "africamarket.js:90 r"}, {(const void*)w2847, "africamarket.js:90 r"},
{(const void*)f3013, "africaplaces.js:96 cityblock"}, {(const void*)w3013, "africaplaces.js:96 cityblock"},
{(const void*)f3107, "floridaplaces.js:71 flush2"},
{(const void*)w3180, "moontown.js:141 who"},
{(const void*)w3185, "moontown.js:143 kiosk"},
{(const void*)w3238, "mooncity.js:95 function"},
{(const void*)w3366, "mooncity.js:231 function"},
{(const void*)w3367, "mooncity.js:231 function"},
{(const void*)f3519, "dreamview.js:175 door4"},
{(const void*)w3524, "japankit.js:124 function"},
{(const void*)f3638, "japantokyo.js:167 parking"},
{(const void*)w3647, "japantokyo.js:176 function"},
{(const void*)w3904, "bridges.js:46 function"},
{(const void*)w3908, "bridges.js:48 function"},
{(const void*)w3949, "earth.js:74 function"},
{(const void*)w3964, "earth.js:82 function"},
{(const void*)w3976, "earth.js:86 function"},
{(const void*)w3994, "earth.js:99 function"},
{(const void*)f4041, "gallery.js:15 lo"}, {(const void*)w4041, "gallery.js:15 lo"},
{(const void*)w4049, "gallery.js:17 function"},
{(const void*)f4081, "borewall.js:8 age2"},
{(const void*)w4098, "borewall.js:39 function"},
{(const void*)w4186, "mend.js:15 function"},
{(const void*)f4216, "canyon.js:30 low9"},
{(const void*)w4296, "form3.js:102 function"},
{(const void*)f4344, "form3.js:119 skin3"},
{(const void*)f4345, "form3.js:119 z"}, {(const void*)w4345, "form3.js:119 z"},
{(const void*)f4377, "form3.js:172 box10"},
{(const void*)f4417, "houses.js:16 ds"},
{(const void*)f4503, "meet.js:8 level2"},
{(const void*)f4546, "meet.js:80 barrier"}, {(const void*)w4546, "meet.js:80 barrier"},
{(const void*)w4574, "meet.js:127 function"},
{(const void*)w4613, "tokyo.js:35 function"},
{(const void*)f4646, "wetland.js:12 spot6"},
{(const void*)w4705, "skin.js:39 function"},
{(const void*)f4815, "solid.js:78 d"},
{(const void*)w4865, "solid.js:131 function"},
{(const void*)f5007, "marks.js:10 rubber"},
{(const void*)w5050, "fork.js:13 P15"},
{(const void*)f5051, "fork.js:14 col"},
{(const void*)f5138, "surround.js:15 corner2"},
{(const void*)w5143, "radio.js:22 function"},
{(const void*)w5152, "stage.js:15 function"},
{(const void*)f5419, "career.js:480 leftovers"},
{(const void*)f5490, "career.js:806 verdict"},
{(const void*)w5496, "career.js:837 function"},
{(const void*)w5515, "career.js:876 function"},
{(const void*)w5550, "career.js:924 function"},
{(const void*)w5663, "shopmarta.js:13 function"},
{(const void*)w5673, "shopmarta.js:22 function"},
{(const void*)f5688, "shopunder.js:24 boots"},
{(const void*)w5692, "shopunder.js:28 function"},
{(const void*)w6104, "shoppaint.js:36 function"},
{(const void*)w6144, "shopacts.js:48 function"},
{(const void*)w6163, "shopacts.js:76 function"},
{(const void*)w6188, "shopacts.js:111 at"},
{(const void*)w6206, "shopacts.js:158 view"},
{(const void*)f6214, "shopacts.js:175 make5"},
{(const void*)w6285, "shopbig.js:12 function"},
{(const void*)w6564, "draw.js:189 byKey"},
{(const void*)w6566, "draw.js:189 function"},
{(const void*)w6593, "draw.js:233 flank"},
{(const void*)w6639, "draw.js:297 function"},
{(const void*)w6695, "dials2.js:29 live"},
{(const void*)w6715, "dials2.js:71 function"},
{(const void*)w6726, "dials2.js:104 max"},
{(const void*)w6789, "dials2.js:280 max"},
{(const void*)w6832, "dials2.js:377 function"},
{(const void*)w6837, "dials2.js:388 function"},
{(const void*)w6848, "dials2.js:413 function"},
{(const void*)w6913, "dials.js:88 bowl"},
{(const void*)w7124, "dials.js:451 pos"},
{(const void*)w7171, "dials.js:587 lamps"},
{(const void*)w7231, "clocks.js:138 on"},
{(const void*)f7612, "germanyview.js:6 Y"}, {(const void*)w7612, "germanyview.js:6 Y"},
{(const void*)w7638, "germanyview.js:86 function"},
{(const void*)w7689, "germanchurches.js:61 heartOf"},
{(const void*)w7724, "germanydom.js:56 cab"},
{(const void*)f7901, "alpsview.js:70 sag"},
{(const void*)w7941, "alpsview.js:137 function"},
{(const void*)w7963, "alpsview.js:159 postbox"},
{(const void*)w7972, "alpsview.js:168 painter"},
{(const void*)w7987, "germanysights.js:11 afloat"},
{(const void*)w7997, "germanysights.js:49 storehouses"},
{(const void*)w8006, "germanysights.js:69 function"},
{(const void*)w8076, "germanyland.js:17 sandstone"},
{(const void*)w8094, "germanyland.js:45 stacks"},
{(const void*)w8175, "germanylittles.js:4 out"},
{(const void*)w8182, "germanylittles.js:8 table"},
{(const void*)w8285, "meadow.js:13 meadow"},
{(const void*)w8289, "meadow.js:29 mown"},
{(const void*)w8355, "paint.js:69 function"},
{(const void*)w8366, "paint.js:80 draw"},
{(const void*)w8371, "paint.js:83 draw"},
{(const void*)w8391, "carvents.js:42 function"},
{(const void*)w8440, "carart.js:1333 function"},
{(const void*)w8492, "roadcars.js:70 isCar"},
{(const void*)w8697, "roadhand.js:19 rail"},
{(const void*)w8709, "roadhand.js:44 want"},
{(const void*)w8736, "roadhand.js:149 S_"},
{(const void*)w8749, "roadround.js:36 ours"},
{(const void*)w8756, "traffic.js:19 function"},
{(const void*)w8896, "figure.js:74 up"},
{(const void*)w9043, "roadside.js:52 on"},
{(const void*)w9052, "roadside.js:75 leads"},
{(const void*)w9075, "roadyard.js:14 tarmac"},
{(const void*)w9139, "stationkinds.js:21 function"},
{(const void*)w9153, "stationkinds.js:59 function"},
{(const void*)w9311, "stationrest.js:37 function"},
{(const void*)g9466, "stationlife.js:100 until"}, {(const void*)w9466, "stationlife.js:100 until"},
{(const void*)w9494, "stationlife.js:125 constructor"},
{(const void*)w9554, "stationlife.js:200 lane"},
{(const void*)w9679, "roadsky.js:75 helicopter"},
{(const void*)w9690, "africabeasts.js:121 tint2"},
{(const void*)w9706, "roadherd.js:40 soon2"},
{(const void*)w9715, "roadherd.js:61 pieces"},
{(const void*)w9735, "shopthings.js:1 FIRES"},
{(const void*)w9896, "roadage.js:168 loose"},
{(const void*)w9926, "cloudpaint.js:86 cu"},
{(const void*)f10046, "weather.js:197 u"},
{(const void*)w10053, "weather.js:218 gritted"},
{(const void*)w10329, "shopwrecks.js:62 hung"},
{(const void*)w10369, "shopwrecks.js:116 mesh"},
{(const void*)w10529, "roadview.js:157 function"},
{(const void*)w10535, "roadview.js:164 function"},
{(const void*)w10553, "alpssights.js:19 kit2"},
{(const void*)w10567, "alpssights.js:42 watercastle"},
{(const void*)f10601, "alpssights.js:92 way3"},
{(const void*)w10688, "alpsland.js:29 share"},
{(const void*)w10734, "alpsregions.js:32 species"},
{(const void*)w10737, "alpsregions.js:40 species"},
{(const void*)w10741, "alpsregions.js:41 function"},
{(const void*)w10779, "alpslittles.js:56 iceposts"},
{(const void*)w10952, "nevadaview.js:273 function"},
{(const void*)w10962, "nevadaview.js:281 mailboxes"},
{(const void*)w11004, "nevadaland.js:8 function"},
{(const void*)w11030, "nevadaland.js:31 aspen"},
{(const void*)w11162, "nevadasights.js:47 function"},
{(const void*)w11270, "nevadalittles.js:9 chair"},
{(const void*)w11282, "nevadalittles.js:18 creek"},
{(const void*)w11401, "nevadalittles.js:162 function"},
{(const void*)w11423, "nevadacity.js:5 day8"},
{(const void*)w11467, "nevadacity.js:89 function"},
{(const void*)w11503, "nevada.js:65 function"},
{(const void*)f11514, "africaplants.js:9 h4"},
{(const void*)w11577, "africahouses.js:40 panes3"},
{(const void*)w11653, "africalittles.js:68 nguni"},
{(const void*)w11703, "africaview.js:21 function"},
{(const void*)w11718, "africaview.js:33 function"},
{(const void*)w11808, "stalls.js:22 function"},
{(const void*)w11840, "africamarket.js:23 function"},
{(const void*)w11889, "asiaview.js:9 dayOf"},
{(const void*)f11893, "asiaview.js:11 Y"}, {(const void*)w11893, "asiaview.js:11 Y"},
{(const void*)w11895, "asiaview.js:13 lines"},
{(const void*)w11935, "asiaview.js:61 palm"},
{(const void*)w11936, "asiaview.js:61 areca"},
{(const void*)w11942, "asiaview.js:61 taro"},
{(const void*)w12001, "asiaview.js:288 shrinerock"},
{(const void*)w12024, "asiaview.js:318 petrol"},
{(const void*)w12032, "asiaview.js:330 monks"},
{(const void*)w12047, "asiaview.js:355 monkeys"},
{(const void*)w12099, "asiaplaces.js:147 floatvillage"},
{(const void*)w12129, "asiaplaces.js:187 function"},
{(const void*)w12188, "asiaplaces.js:260 B4"},
{(const void*)w12214, "africaplaces.js:94 function"},
{(const void*)w12219, "africaplaces.js:124 beachhuts"},
{(const void*)w12385, "asiabazaar.js:9 buyers2"},
{(const void*)w12397, "asiabazaar.js:19 function"},
{(const void*)w12433, "asiabazaar.js:55 function"},
{(const void*)f12448, "asiabazaar.js:76 r"},
{(const void*)w12576, "floridaview.js:169 villa"},
{(const void*)w12591, "floridaview.js:187 gatorpark"},
{(const void*)f12602, "floridaview.js:199 g"},
{(const void*)w12877, "floridaplaces.js:290 function"},
{(const void*)f13236, "mooncity.js:240 s2"}, {(const void*)w13236, "mooncity.js:240 s2"},
{(const void*)w13380, "dreamview.js:25 leap2"},
{(const void*)w13416, "dreamview.js:130 function"},
{(const void*)w13433, "dreamview.js:163 oldcar"},
{(const void*)w13672, "japanplaces.js:57 campers"},
{(const void*)w13792, "japanlittles.js:93 postbox"},
{(const void*)w13834, "japanlittles.js:138 teapickers"},
{(const void*)w13853, "japancars.js:6 add8"},
{(const void*)w13882, "japan.js:4 dry4"},
{(const void*)w13954, "stamps.js:22 draw4"},
{(const void*)w14011, "gorge.js:32 stood"},
{(const void*)w14056, "roofs.js:36 flying"},
{(const void*)w14234, "sites.js:90 shrine"},
{(const void*)w14246, "sites.js:109 tractor"},
{(const void*)w14265, "sites.js:137 odds"},
{(const void*)w14289, "sites.js:152 hall"},
{(const void*)w14312, "sites.js:213 build"},
{(const void*)w14453, "moon.js:51 function"},
{(const void*)w14523, "moon.js:114 function"},
{(const void*)w14531, "moon.js:126 function"},
{(const void*)w14622, "moon.js:162 o"},
{(const void*)f14679, "moon.js:234 add10"},
{(const void*)w14821, "tokyo.js:4 sh"},
{(const void*)w14822, "tokyo.js:4 function"},
{(const void*)w14881, "scene.js:72 laid"},
{(const void*)w15052, "scene.js:277 function"},
{(const void*)w15160, "scene.js:414 back3"},
{(const void*)w15189, "scene.js:452 footAt"},
{(const void*)f15223, "sky.js:75 r"},
{(const void*)w15269, "solid.js:155 norm2"},
{(const void*)w15377, "traffic.js:226 back"},
{(const void*)w15503, "traffic.js:457 bare3"},
{(const void*)w15559, "traffic.js:540 function"},
{(const void*)w15560, "traffic.js:540 clad2"},
{(const void*)w15760, "young.js:24 rim2"},
{(const void*)w15820, "young.js:542 rear"},
{(const void*)w15965, "icons.js:360 dash"},
{(const void*)w16042, "cars3.js:300 front"},
{(const void*)w16067, "cars2.js:85 rear"},
{(const void*)w16081, "cars2.js:189 function"},
{(const void*)w16168, "hoods.js:60 draw"},
{(const void*)w16196, "hoods.js:95 draw"},
{(const void*)w16236, "out.js:22 function"},
{(const void*)w16281, "maker.js:7 tex"},
{(const void*)w16339, "rules.js:49 toSim"},
{(const void*)w16398, "moonview.js:72 function"},
{(const void*)w16426, "yard.js:18 bays"},
{(const void*)w16449, "rubber.js:9 lift"},
{(const void*)w16753, "icons.js:48 door"},
{(const void*)w16865, "heat.js:35 chip"},
{(const void*)w17028, "scene.js:619 function"},
{(const void*)w17058, "crash.js:13 car"},
{(const void*)w17064, "crash.js:32 start"},
{(const void*)w17212, "profile.js:5 function"},
{(const void*)w17269, "garage.js:66 function"},
{(const void*)w17286, "garage.js:90 refresh"},
{(const void*)w17319, "crowd.js:99 function"},
{(const void*)f17389, "crowd.js:271 F7"},
{(const void*)w17409, "surroundlife.js:7 hours"},
{(const void*)w17423, "surroundlife.js:21 function"},
{(const void*)w17492, "surroundlife.js:93 function"},
{(const void*)w17494, "surroundlife.js:95 function"},
{(const void*)w17578, "surroundlife.js:184 function"},
{(const void*)w17742, "surround.js:146 function"},
{(const void*)w17763, "surround.js:163 function"},
{(const void*)w17819, "surround.js:231 function"},
{(const void*)w17878, "station.js:62 function"},
{(const void*)w17973, "station.js:240 function"},
{(const void*)w17979, "radio.js:29 set"},
{(const void*)g18026, "announcer.js:56 take3"}, {(const void*)w18026, "announcer.js:56 take3"},
{(const void*)w18067, "announcer.js:91 function"},
{(const void*)w18163, "stage.js:131 straps"},
{(const void*)w18201, "venue.js:43 function"},
{(const void*)w18248, "venue.js:119 function"},
{(const void*)w18270, "venue.js:140 function"},
{(const void*)w18371, "tour.js:45 open"},
{(const void*)w18373, "tour.js:50 function"},
{(const void*)f18559, "hello.js:77 band7"},
{(const void*)w18579, "pad.js:31 function"},
{(const void*)w18678, "story.js:120 then"},
{(const void*)w18713, "story.js:185 lines"},
{(const void*)w18735, "story.js:233 ask"},
{(const void*)w18825, "story.js:370 act"},
{(const void*)w18838, "story.js:392 lines"},
{(const void*)w18921, "career.js:21 pick4"},
{(const void*)w19039, "career.js:319 function"},
{(const void*)w19054, "career.js:404 q4"},
{(const void*)w19059, "career.js:406 function"},
{(const void*)w19076, "career.js:432 shownPace"},
{(const void*)w19082, "career.js:461 beat"},
{(const void*)w19106, "career.js:489 title"},
{(const void*)w19148, "career.js:500 text"},
{(const void*)w19256, "career.js:624 no"},
{(const void*)w19376, "career.js:980 function"},
{(const void*)w19398, "career.js:1004 function"},
{(const void*)w19552, "careerrun.js:102 result"},
{(const void*)w19597, "shoprudy.js:67 function"},
{(const void*)w19670, "shopmarta.js:43 function"},
{(const void*)w19687, "shopway.js:21 constructor"},
{(const void*)w19824, "shopollie.js:120 key4"},
{(const void*)w19834, "shopollie.js:148 slung"},
{(const void*)w19920, "shophome.js:1 weeks"},
{(const void*)w19991, "shophome.js:26 boiler"},
{(const void*)w20072, "shophome.js:131 at"},
{(const void*)w20092, "shophome.js:137 function"},
{(const void*)w20263, "shopacts.js:167 onlooker"},
{(const void*)w20283, "shoplife.js:4 S23"},
{(const void*)w20343, "shoplife.js:35 at"},
{(const void*)w20498, "shop.js:27 act"},
{(const void*)w20669, "shopdeal.js:54 function"},
{(const void*)w20703, "shopbig.js:9 spot5"},
{(const void*)w20705, "shopbig.js:38 sec6"},
{(const void*)w20937, "firstevening.js:168 function"},
{(const void*)w21012, "tin.js:79 function"},
{(const void*)w21265, "weekcard.js:177 doomoffer"},
{(const void*)w21285, "weekcard.js:189 back"},
{(const void*)f21295, "weekcard.js:193 at15"},
{(const void*)w21444, "storyart.js:109 live"},
{(const void*)w21458, "storyart.js:118 back"},
{(const void*)w21503, "storyart.js:136 back"},
{(const void*)w21541, "storyart.js:161 ruled"},
{(const void*)w21544, "storyart.js:164 link"},
{(const void*)w21583, "storyart.js:183 function"},
{(const void*)w21686, "storyart.js:218 function"},
{(const void*)w21708, "storyart.js:227 over"},
{(const void*)w21731, "storyart.js:246 function"},
{(const void*)w21751, "storyview.js:24 NAME3"},
{(const void*)w21798, "careerview.js:71 function"},
{(const void*)w21835, "careerview.js:119 function"},
{(const void*)w21838, "careerview.js:122 race"},
{(const void*)w21858, "careerview.js:146 function"},
{(const void*)w22041, "main.js:111 rivalData"},
{(const void*)w22057, "main.js:177 function"},
{(const void*)w22072, "main.js:224 function"},
{(const void*)w22249, "main.js:386 talks"},
{(const void*)w22308, "main.js:426 function"},
{(const void*)w22316, "main.js:435 function"},
{(const void*)w22319, "main.js:436 function"},
{(const void*)w22424, "main.js:529 hum"},
{(const void*)w22437, "main.js:538 function"},
{(const void*)w22440, "main.js:541 room7"},
{(const void*)w22443, "main.js:543 point"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
