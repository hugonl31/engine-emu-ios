#include "game.hpp"
// function 10025
Value w43(const Call& c) { (void)c;   const Value K2_8464 = c.fn->held_()[0]; const Value w_8467 = c.fn->held_()[1]; const Value q2_8469 = c.fn->held_()[2];  Value p_8470 = c[0]; 
return listed({get(p_8470, NM(139), SITE(384)), Value(function(w44, "", 0, {K2_8464, p_8470, w_8467, q2_8469}, 2))});
}
// of4 10055
Value f52(Value l_8504, double e_8505, Value h4_8495, Value n3_8492, Value land2_8491) { 
return element(l_8504, double(i32(({ Value t572 = f51(Value(e_8505), n3_8492, land2_8491); (num(t572) * num(lengthOf(l_8504, SITE(453)))); })) | i32(0.0)));
}
// col 11136
Value f142(Value q2_9141, Value mat5_9130) { 
return (equal(Value(kindOf(q2_9141)), TX(112)) ? q2_9141 : ({ const Value t1332[] = {q2_9141}; call(mat5_9130, undefined, t1332, uint32_t(1)); }));
}
Value w142(const Call& c) { (void)c; const Value mat5_9130 = c.fn->held_()[0]; return Value(f142(c[0], mat5_9130)); }
// tower 13316
Value f231(Value K2_9928, Value P15_9929, double x_9930, double w_9931, double H6_9932, Value s2_9933) { Globals& G = *now_; 
Value glass3_9934 = ({ const Value t2824[] = {K2_9928}; call(G.windowsLit_590, undefined, t2824, uint32_t(1)); }); Value S210_9935 = ({ const Value t2825[] = {Value((({ Value t2826 = element(s2_9933, 0.0); (num(t2826) / num(element(G.STONE_583, 0.0))); }) * 0.86))}; call(G.stone_592, undefined, t2825, uint32_t(1)); }); Value lv_9936 = listed({listed({Value(0.0), Value(26.0), Value(w_9931)}), listed({Value(26.0), Value(48.0), Value((w_9931 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_9931 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_9931 * 0.7))})}); double mid5_9937 = (x_9930 + (w_9931 / 2.0));
for (Walk t2827(lv_9936); t2827.next();) { const Value t2828 = listOf(t2827.now()); Value b2_9941 = element(t2828, 0.0); Value t_9942 = element(t2828, 1.0); Value ww_9943 = element(t2828, 2.0);
{
(void)({ const Value t2829 = P15_9929; ({ const Value t2830[] = {listed({listed({Value((mid5_9937 - (num(ww_9943) / 2.0))), b2_9941}), listed({Value((mid5_9937 - (num(ww_9943) / 2.0))), t_9942}), listed({Value((mid5_9937 + (num(ww_9943) / 2.0))), t_9942}), listed({Value((mid5_9937 + (num(ww_9943) / 2.0))), b2_9941})}), s2_9933}; invoke(t2829, NM(275), SITE(1857), t2830, uint32_t(2)); }); });
Value l_9944 = Value(array()); double n3_9945 = (less(b2_9941, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_9947 = 0.0;
for (; (e_9947 < n3_9945); (e_9947 = (e_9947 + 1.0))) {
{
double u_9948 = ({ double t2832 = (mid5_9937 - (num(ww_9943) / 2.0)); (t2832 + (num(ww_9943) * (0.13 + (e_9947 * 0.42)))); }); double v_9949 = (num(ww_9943) * ((n3_9945 > 1.0) ? 0.32 : 0.5)); double a0_9950 = ((n3_9945 > 1.0) ? u_9948 : (mid5_9937 - (v_9949 / 2.0)));
if (less(get(P15_9929, NM(265), SITE(1858)), Value(0.9), 1)) {
{
(void)({ const Value t2833 = l_9944; ({ const Value t2834[] = {listed({Value(a0_9950), add(b2_9941, Value(3.0)), Value((v_9949 * 0.44)), Value(((num(t_9942) - num(b2_9941)) - 6.0))}), listed({Value((a0_9950 + (v_9949 * 0.54))), add(b2_9941, Value(3.0)), Value((v_9949 * 0.44)), Value(((num(t_9942) - num(b2_9941)) - 6.0))})}; invoke(t2833, NM(2), SITE(1859), t2834, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2835 = l_9944; ({ const Value t2836[] = {listed({Value(a0_9950), add(b2_9941, Value(3.0)), Value(v_9949), Value(((num(t_9942) - num(b2_9941)) - 6.0))})}; invoke(t2835, NM(2), SITE(1860), t2836, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2837[] = {P15_9929, l_9944, glass3_9934}; call(G.arches_588, undefined, t2837, uint32_t(3)); });
(void)({ const Value t2838 = P15_9929; ({ const Value t2839[] = {listed({listed({Value((mid5_9937 + (num(ww_9943) * 0.3))), b2_9941}), listed({Value((mid5_9937 + (num(ww_9943) * 0.3))), t_9942}), listed({Value((mid5_9937 + (num(ww_9943) / 2.0))), t_9942}), listed({Value((mid5_9937 + (num(ww_9943) / 2.0))), b2_9941})}), Value(0.18)}; invoke(t2838, NM(280), SITE(1861), t2839, uint32_t(2)); }); });
if (less(get(P15_9929, NM(265), SITE(1862)), Value(0.8), 1)) {
(void)({ const Value t2840 = P15_9929; ({ const Value t2841[] = {listed({listed({listed({Value((mid5_9937 - (num(ww_9943) / 2.0))), t_9942}), listed({Value((mid5_9937 + (num(ww_9943) / 2.0))), t_9942})}), listed({listed({Value((mid5_9937 - (num(ww_9943) * 0.02))), b2_9941}), listed({Value((mid5_9937 - (num(ww_9943) * 0.02))), t_9942})})}), S210_9935, Value(Jmax(1.0, (0.7 * num(get(P15_9929, NM(265), SITE(1863))))))}; invoke(t2840, NM(276), SITE(1864), t2841, uint32_t(3)); }); });
}
Value pin_9946 = Value(array());
for (Walk t2842(listed({Value((-1.0)), Value(1.0)})); t2842.next();) { Value d_9951 = t2842.now();
{
(void)({ const Value t2843 = pin_9946; ({ const Value t2844[] = {listed({Value((mid5_9937 + ((num(d_9951) * num(ww_9943)) * 0.5))), Value((num(t_9942) - 9.0)), Value((num(ww_9943) * 0.11)), Value(17.0)}), listed({Value((mid5_9937 + ((num(d_9951) * num(ww_9943)) * 0.36))), Value((num(t_9942) - 4.0)), Value((num(ww_9943) * 0.07)), Value(11.0)})}; invoke(t2843, NM(2), SITE(1865), t2844, uint32_t(2)); }); });
(void)({ const Value t2845 = P15_9929; ({ const Value t2846[] = {Value(({ double t2847 = (mid5_9937 + ((num(d_9951) * num(ww_9943)) * 0.5)); (t2847 - (num(ww_9943) * 0.05)); })), b2_9941, Value((num(ww_9943) * 0.1)), Value(((num(t_9942) - num(b2_9941)) - 6.0)), s2_9933, Value(less(get(P15_9929, NM(265), SITE(1866)), Value(1.2), 1))}; invoke(t2845, NM(113), SITE(1867), t2846, uint32_t(6)); }); });
}
}
(void)({ const Value t2848[] = {P15_9929, pin_9946, S210_9935}; call(G.spikes_589, undefined, t2848, uint32_t(3)); });
}
}
double o_9938 = (w_9931 * 0.46); double b_9939 = 98.0;
(void)({ const Value t2849 = P15_9929; ({ const Value t2850[] = {listed({listed({Value((mid5_9937 - (o_9938 / 2.0))), Value((b_9939 - 4.0))}), listed({Value((mid5_9937 - (o_9938 / 2.0))), Value((b_9939 + 5.0))}), listed({Value((mid5_9937 + (o_9938 / 2.0))), Value((b_9939 + 5.0))}), listed({Value((mid5_9937 + (o_9938 / 2.0))), Value((b_9939 - 4.0))})}), s2_9933}; invoke(t2849, NM(275), SITE(1868), t2850, uint32_t(2)); }); });
(void)({ const Value t2851[] = {P15_9929, ({ const Value t2852 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2853[] = {Value(function(w232, "", 1, {Value(mid5_9937), Value(o_9938), Value(b_9939)}, 2))}; invoke(t2852, NM(16), SITE(1869), t2853, uint32_t(1)); }); }), S210_9935}; call(G.spikes_589, undefined, t2851, uint32_t(3)); });
Value top3_9940 = Value(array());
{ double e_9953 = 0.0;
for (; (e_9953 <= 16.0); (e_9953 = (e_9953 + 1.0))) {
{
double u_9954 = (e_9953 / 16.0);
(void)({ const Value t2855 = top3_9940; ({ const Value t2856[] = {listed({Value((mid5_9937 - ((o_9938 * 0.5) * (1.0 - u_9954)))), Value(((b_9939 + 5.0) + (((H6_9932 - b_9939) - 5.0) * u_9954)))})}; invoke(t2855, NM(2), SITE(1870), t2856, uint32_t(1)); }); });
}
} }
(void)({ const Value t2857 = P15_9929; ({ const Value t2858[] = {listed({listed({Value((mid5_9937 - (o_9938 / 2.0))), Value((b_9939 + 5.0))}), listed({Value(mid5_9937), Value(H6_9932)}), listed({Value((mid5_9937 + (o_9938 / 2.0))), Value((b_9939 + 5.0))})}), s2_9933}; invoke(t2857, NM(275), SITE(1871), t2858, uint32_t(2)); }); });
if (less(get(P15_9929, NM(265), SITE(1872)), Value(0.8), 1)) {
{
Value holes2_9955 = Value(array());
{ double e_9956 = 0.0;
for (; (e_9956 < 7.0); (e_9956 = (e_9956 + 1.0))) {
{
double u_9957 = (0.05 + (e_9956 * 0.115)); double y_9958 = ((b_9939 + 5.0) + (((H6_9932 - b_9939) - 5.0) * u_9957)); double r_9959 = ((o_9938 * 0.5) * (1.0 - u_9957));
(void)({ const Value t2860 = holes2_9955; ({ const Value t2861[] = {listed({Value((mid5_9937 - (r_9959 * 0.62))), Value(y_9958), Value((r_9959 * 0.5)), Value((4.6 * (1.0 - (u_9957 * 0.6))))}), listed({Value((mid5_9937 + (r_9959 * 0.12))), Value(y_9958), Value((r_9959 * 0.5)), Value((4.6 * (1.0 - (u_9957 * 0.6))))})}; invoke(t2860, NM(2), SITE(1873), t2861, uint32_t(2)); }); });
}
} }
(void)({ const Value t2862[] = {P15_9929, holes2_9955, ({ const Value t2863 = K2_9928; ({ const Value t2864[] = {({ const Value t2865 = K2_9928; ({ const Value t2866[] = {get(get(K2_9928, NM(192), SITE(1874)), NM(303), SITE(1875)), get(get(K2_9928, NM(192), SITE(1876)), NM(79), SITE(1877)), Value((0.35 + (0.3 * num(get(get(K2_9928, NM(192), SITE(1878)), NM(293), SITE(1879))))))}; invoke(t2865, NM(264), SITE(1880), t2866, uint32_t(3)); }); }), Value(0.8)}; invoke(t2863, NM(263), SITE(1881), t2864, uint32_t(2)); }); })}; call(G.arches_588, undefined, t2862, uint32_t(3)); });
if (less(get(P15_9929, NM(265), SITE(1882)), Value(1.4), 1)) {
{
Value cr_9960 = Value(array());
{ double e_9961 = 1.0;
for (; (e_9961 < 15.0); (e_9961 = (e_9961 + 1.0))) {
{
const Value t2868 = listOf(element(top3_9940, e_9961)); Value a2_9962 = element(t2868, 0.0); Value y_9963 = element(t2868, 1.0);
(void)({ const Value t2869 = cr_9960; ({ const Value t2870[] = {listed({listed({a2_9962, y_9963}), listed({Value((num(a2_9962) - 0.9)), add(y_9963, Value(0.7))})}), listed({listed({Value(((2.0 * mid5_9937) - num(a2_9962))), y_9963}), listed({Value((((2.0 * mid5_9937) - num(a2_9962)) + 0.9)), add(y_9963, Value(0.7))})})}; invoke(t2869, NM(2), SITE(1883), t2870, uint32_t(2)); }); });
}
} }
(void)({ const Value t2871 = P15_9929; ({ const Value t2872[] = {cr_9960, S210_9935, Value(1.2)}; invoke(t2871, NM(276), SITE(1884), t2872, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2873 = P15_9929; ({ const Value t2874[] = {listed({listed({Value((mid5_9937 + (o_9938 * 0.12))), Value((b_9939 + 5.0))}), listed({Value(mid5_9937), Value(H6_9932)}), listed({Value((mid5_9937 + (o_9938 / 2.0))), Value((b_9939 + 5.0))})}), Value(0.08)}; invoke(t2873, NM(280), SITE(1885), t2874, uint32_t(2)); }); });
(void)({ const Value t2875 = P15_9929; ({ const Value t2876[] = {listed({listed({listed({Value(mid5_9937), Value((H6_9932 - 1.0))}), listed({Value(mid5_9937), Value((H6_9932 + 6.0))})}), listed({listed({Value((mid5_9937 - 1.4)), Value((H6_9932 + 3.4))}), listed({Value((mid5_9937 + 1.4)), Value((H6_9932 + 3.4))})})}), s2_9933, Value(Jmax(1.0, (0.5 * num(get(P15_9929, NM(265), SITE(1886))))))}; invoke(t2875, NM(276), SITE(1887), t2876, uint32_t(3)); }); });
(void)({ const Value t2877 = P15_9929; ({ const Value t2878[] = {Value(mid5_9937), Value((H6_9932 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2877, NM(287), SITE(1888), t2878, uint32_t(5)); }); });
return undefined;
}
// hut2 18209
Value f289(Value K2_10426, Value x_10427, Value y_10428, Value m3_10429, Value o_10430) { Globals& G = *now_; 
if (truthy(({ const Value t4036 = ({ const Value t4031 = get(({ Value t4029 = get(K2_10426, NM(400), SITE(2569)); element(t4029, get(K2_10426, NM(401), SITE(2570))); }), NM(402), SITE(2571)); truthy(t4031) ? t4031 : get(({ Value t4030 = get(K2_10426, NM(400), SITE(2572)); element(t4030, get(K2_10426, NM(403), SITE(2573))); }), NM(402), SITE(2574)); }); !truthy(t4036) ? t4036 : Value((({ Value t4035 = ({ const Value t4032[] = {get(get(K2_10426, NM(150), SITE(2575)), NM(137), SITE(2576)), get(o_10430, NM(114), SITE(2577))}; call(G.pit_731, undefined, t4032, uint32_t(2)); }); (num(t4035) * num(({ const Value t4033 = get(K2_10426, NM(150), SITE(2578)); ({ const Value t4034[] = {get(o_10430, NM(114), SITE(2579)), Value(function(w290, "", 1, {}, 2))}; invoke(t4033, NM(329), SITE(2580), t4034, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t4037 = K2_10426; needObject(t4037); Value c2_10431 = get(t4037, NM(160), SITE(2581)); Value css12_10432 = get(t4037, NM(263), SITE(2582)); Value mixc17_10433 = get(t4037, NM(264), SITE(2583)); Value L5_10434 = get(t4037, NM(192), SITE(2584)); Value sd_10435 = get(get(K2_10426, NM(150), SITE(2585)), NM(137), SITE(2586)); Value type_10437 = get(({ const Value t4038 = get(K2_10426, NM(150), SITE(2587)); ({ const Value t4039[] = {get(o_10430, NM(114), SITE(2588)), Value(12.0)}; invoke(t4038, NM(54), SITE(2589), t4039, uint32_t(2)); }); }), NM(404), SITE(2590));
if ((equal(type_10437, TX(187)) && (less(({ const Value t4040 = get(K2_10426, NM(79), SITE(2591)); ({ const Value t4041[] = {get(o_10430, NM(114), SITE(2592)), get(o_10430, NM(139), SITE(2593))}; invoke(t4040, NM(54), SITE(2594), t4041, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_10430, NM(139), SITE(2595)), Value(150.0), 1) && less(({ const Value t4042 = get(K2_10426, NM(79), SITE(2596)); ({ const Value t4043[] = {get(o_10430, NM(114), SITE(2597))}; invoke(t4042, NM(64), SITE(2598), t4043, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_10438 = ({ const Value t4044 = element(G.FARM_749, type_10437); !t4044.none() ? t4044 : Value(0.0); });
if (less(f291(1.0, sd_10435, o_10430), Value(0.14), 0)) {
(void)(k_10438 = ({ Value t4045 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t4045, k_10438); }));
}
Value dim15_10439 = Value(function(w292, "dim15", 1, {css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434}, 2)); Value X_10441 = Value(function(w294, "X", 1, {x_10427, m3_10429}, 2)); Value Yb_10442 = Value(function(w295, "Yb", 1, {y_10428, m3_10429}, 2)); Value ink2_10443 = ({ const Value t4046[] = {({ const Value t4047[] = {get(K2_10426, NM(49), SITE(2599)), get(L5_10434, NM(303), SITE(2600)), ({ const Value t4048 = K2_10426; ({ const Value t4049[] = {get(o_10430, NM(139), SITE(2601))}; invoke(t4048, NM(319), SITE(2602), t4049, uint32_t(1)); }); })}; call(mixc17_10433, undefined, t4047, uint32_t(3)); }), Value((less(get(o_10430, NM(139), SITE(2603)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_10432, undefined, t4046, uint32_t(2)); });
(void)({ const Value t4050 = ink2_10443; set(c2_10431, NM(179), t4050, SITE(2604)); t4050; });
(void)({ const double t4051 = 0.7; set(c2_10431, NM(183), Value(t4051), SITE(2605)); t4051; });
Value walls2_10445 = Value(array()); double w_10448 = (9.0 + (5.0 * num(f291(2.0, sd_10435, o_10430)))); Value TI_10449 = ({ Value t4052 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t4052, double(i32((num(f291(3.0, sd_10435, o_10430)) * 3.0)) | i32(0.0))); });
double W9_10450 = w_10448;
if (equal(k_10438, Value(0.0))) {
{
if (less(f291(4.0, sd_10435, o_10430), Value(0.5), 0)) {
(void)({ double t4054 = (W9_10450 = (w_10448 + 4.0)); Value t4055 = ({ Value t4053 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t4053, double(i32((num(f291(5.0, sd_10435, o_10430)) * 3.0)) | i32(0.0))); }); f297(0.0, t4054, 5.0, 4.6, t4055, TI_10449, (less(f291(6.0, sd_10435, o_10430), Value(0.5), 0) ? 2.4 : 0.0), walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
} else {
(void)f298(0.0, w_10448, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_10449, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428);
}
if (truthy(get(o_10430, NM(34), SITE(2606)))) {
(void)({ double t4056 = (W9_10450 + 3.0); f297(t4056, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_10449, MISSING, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
}
}
} else {
if (equal(k_10438, Value(1.0))) {
{
(void)f298(0.0, w_10448, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_10449, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428);
if (less(m3_10429, Value(0.9), 1)) {
{
(void)({ const Value t4057 = c2_10431; invoke(t4057, NM(180), SITE(2607), nullptr, uint32_t(0)); });
for (Walk t4058(listed({Value(2.8), Value(5.4)})); t4058.next();) { Value b_10473 = t4058.now();
{
(void)({ const Value t4059 = c2_10431; ({ const Value t4060[] = {f294(Value(0.0), x_10427, m3_10429), Value(f295(b_10473, y_10428, m3_10429))}; invoke(t4059, NM(187), SITE(2608), t4060, uint32_t(2)); }); });
(void)({ const Value t4061 = c2_10431; ({ const Value t4062[] = {f294(Value(w_10448), x_10427, m3_10429), Value(f295(b_10473, y_10428, m3_10429))}; invoke(t4061, NM(186), SITE(2609), t4062, uint32_t(2)); }); });
}
}
{ double e_10474 = 0.0;
for (; (e_10474 <= 4.0); (e_10474 = (e_10474 + 1.0))) {
{
(void)({ const Value t4064 = c2_10431; ({ const Value t4065[] = {f294(Value(((w_10448 * e_10474) / 4.0)), x_10427, m3_10429), Value(f295(Value(2.8), y_10428, m3_10429))}; invoke(t4064, NM(187), SITE(2610), t4065, uint32_t(2)); }); });
(void)({ const Value t4066 = c2_10431; ({ const Value t4067[] = {f294(Value(((w_10448 * e_10474) / 4.0)), x_10427, m3_10429), Value(f295(Value(5.4), y_10428, m3_10429))}; invoke(t4066, NM(186), SITE(2611), t4067, uint32_t(2)); }); });
}
} }
(void)({ const Value t4068 = f292(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434); set(c2_10431, NM(179), t4068, SITE(2612)); t4068; });
(void)({ const double t4069 = 0.8; set(c2_10431, NM(183), Value(t4069), SITE(2613)); t4069; });
(void)({ const Value t4070 = c2_10431; invoke(t4070, NM(184), SITE(2614), nullptr, uint32_t(0)); });
(void)({ const Value t4071 = ink2_10443; set(c2_10431, NM(179), t4071, SITE(2615)); t4071; });
}
}
if (truthy(get(o_10430, NM(34), SITE(2616)))) {
(void)f297((w_10448 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_10449, 1.0, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428);
}
}
} else {
if (equal(k_10438, Value(2.0))) {
{
(void)({ Value t4072 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_10450 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f296(t4072, f292(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434), c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
(void)({ Value t4073 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f296(t4073, f292(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434), c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
(void)({ Value t4074 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f296(t4074, f293(listed({Value(104.0), Value(86.0), Value(76.0)}), K2_10426, dim15_10439, css12_10432, mixc17_10433, o_10430, L5_10434), c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
}
} else {
if (equal(k_10438, Value(3.0))) {
{
(void)({ double t4075 = (W9_10450 = (w_10448 + 7.0)); Value t4076 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t4077 = (less(f291(4.0, sd_10435, o_10430), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_10449); f297(0.0, t4075, 2.9, 6.2, t4076, t4077, (less(f291(5.0, sd_10435, o_10430), Value(0.6), 0) ? 3.0 : 0.0), walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
if (truthy(get(o_10430, NM(34), SITE(2617)))) {
(void)({ double t4078 = (W9_10450 + 4.0); Value t4079 = listed({Value(140.0), Value(80.0), Value(64.0)}); f297(t4078, 17.0, 3.4, 6.6, t4079, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
}
}
} else {
if (equal(k_10438, Value(4.0))) {
{
(void)({ Value t4080 = listed({Value(218.0), Value(210.0), Value(192.0)}); f298(0.0, (w_10448 * 0.9), 6.4, 5.0, t4080, G.SLATE_469, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
if (truthy(get(o_10430, NM(34), SITE(2618)))) {
(void)({ Value t4081 = listed({Value(200.0), Value(188.0), Value(166.0)}); f297(w_10448, 10.0, 5.0, 4.0, t4081, G.SLATE_469, 1.0, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
}
}
} else {
if (equal(k_10438, Value(5.0))) {
{
(void)({ double t4082 = (W9_10450 = (w_10448 + 3.0)); Value t4083 = listed({Value(226.0), Value(220.0), Value(204.0)}); f298(0.0, t4082, 5.8, 3.0, t4083, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
(void)({ Value t4084 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_10450 / 2.0)), Value(8.4)}), listed({Value(W9_10450), Value(5.8)}), listed({Value(W9_10450), Value(3.2)})}); f296(t4084, f292(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434), c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
if (truthy(get(o_10430, NM(34), SITE(2619)))) {
{
(void)({ double t4085 = W9_10450; Value t4086 = listed({Value(112.0), Value(82.0), Value(60.0)}); f297(t4085, 15.0, 5.0, 3.4, t4086, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
}
}
}
} else {
if (equal(k_10438, Value(6.0))) {
{
double n3_10475 = (truthy(get(o_10430, NM(34), SITE(2620))) ? 4.0 : 2.0);
{ double e_10476 = 0.0;
for (; (e_10476 < n3_10475); (e_10476 = (e_10476 + 1.0))) {
(void)({ double t4090 = (e_10476 * 9.4); f297(t4090, 8.6, 5.4, 3.6, ({ Value t4089 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t4089, Jmod(double(i32(({ double t4088 = (num(f291(4.0, sd_10435, o_10430)) * 3.0); (t4088 + e_10476); })) | i32(0.0)), 3.0)); }), TI_10449, 0.6, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
} }
(void)(W9_10450 = (n3_10475 * 9.4));
}
} else {
if (equal(k_10438, Value(7.0))) {
{
(void)f298(0.0, w_10448, 5.4, 5.4, ({ Value t4091 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t4091, double(i32((num(f291(5.0, sd_10435, o_10430)) * 3.0)) | i32(0.0))); }), TI_10449, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428);
if (truthy(get(o_10430, NM(34), SITE(2621)))) {
(void)f297((w_10448 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_10449, MISSING, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428);
}
}
} else {
if (equal(k_10438, Value(8.0))) {
{
(void)({ double t4092 = (W9_10450 = (w_10448 + 3.0)); Value t4093 = listed({Value(150.0), Value(132.0), Value(112.0)}); f297(0.0, t4092, 5.4, 5.0, t4093, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
(void)({ Value t4094 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_10450), Value(2.6)}), listed({Value(W9_10450), Value(0.0)})}); f296(t4094, f292(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434), c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
}
} else {
{
(void)({ double t4095 = (W9_10450 = (w_10448 + 3.0)); Value t4096 = listed({Value(228.0), Value(226.0), Value(218.0)}); f297(0.0, t4095, 6.4, 3.6, t4096, (less(f291(4.0, sd_10435, o_10430), Value(0.5), 0) ? TI_10449 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_10445, dim15_10439, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434, c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
(void)({ Value t4097 = listed({listed({Value((W9_10450 * 0.34)), Value(0.0)}), listed({Value((W9_10450 * 0.34)), Value(7.4)}), listed({Value((W9_10450 * 0.5)), Value(9.6)}), listed({Value((W9_10450 * 0.66)), Value(7.4)}), listed({Value((W9_10450 * 0.66)), Value(0.0)})}); f296(t4097, f292(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434), c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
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
if (equal(k_10438, Value(2.0))) {
(void)({ const Value t4098 = walls2_10445; ({ const Value t4099[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t4098, NM(2), SITE(2622), t4099, uint32_t(1)); }); });
}
if (less(m3_10429, Value(0.6), 1)) {
(void)({ const Value t4100[] = {c2_10431, walls2_10445, X_10441, Yb_10442, m3_10429, dim15_10439, Value(!equal(k_10438, Value(6.0)))}; call(G.panes_750, undefined, t4100, uint32_t(7)); });
}
if (less(get(o_10430, NM(225), SITE(2623)), Value(0.01), 1)) {
{
Value s2_10477 = ({ const Value t4101[] = {Value((1.5 * num(m3_10429))), Value(1.0), Value(2.2)}; call(G.clamp4_260, undefined, t4101, uint32_t(3)); });
(void)({ const Value t4103 = ({ const Value t4102[] = {G.WARM4_466, get(o_10430, NM(225), SITE(2624))}; call(css12_10432, undefined, t4102, uint32_t(2)); }); set(c2_10431, NM(27), t4103, SITE(2625)); t4103; });
(void)({ const Value t4104 = c2_10431; ({ const Value t4105[] = {f294(Value((W9_10450 * 0.2)), x_10427, m3_10429), Value(f295(Value(2.6), y_10428, m3_10429)), s2_10477, Value((num(s2_10477) * 1.1))}; invoke(t4104, NM(46), SITE(2626), t4105, uint32_t(4)); }); });
if (less(f291(8.0, sd_10435, o_10430), Value(0.6), 0)) {
(void)({ const Value t4106 = c2_10431; ({ const Value t4107[] = {f294(Value((W9_10450 * 0.62)), x_10427, m3_10429), Value(f295(Value(2.6), y_10428, m3_10429)), s2_10477, Value((num(s2_10477) * 1.1))}; invoke(t4106, NM(46), SITE(2627), t4107, uint32_t(4)); }); });
}
if (less(f291(9.0, sd_10435, o_10430), Value(0.3), 0)) {
(void)({ const Value t4108 = c2_10431; ({ const Value t4109[] = {f294(Value((W9_10450 * 0.4)), x_10427, m3_10429), Value(f295(Value(5.0), y_10428, m3_10429)), s2_10477, s2_10477}; invoke(t4108, NM(46), SITE(2628), t4109, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w289(const Call& c) { (void)c;  return Value(f289(c[0], c[1], c[2], c[3], c[4])); }
// function 21089
Value w490(const Call& c) { (void)c;   const double x_11370 = num(c.fn->held_()[0]);  Value w_11371 = c[0]; 
return Value((less(Value(x_11370), get(w_11371, NM(7), SITE(3719)), 3) && less(Value(x_11370), get(w_11371, NM(76), SITE(3720)), 0)));
}
// box11 21512
Value f510(double a0_11570, double b0_11571, double z0_11572, double a1_11573, double b1_11574, double z1_11575, Value pic4_11576, double a2_11577, Value put7_11545, Value uv_11552) { if (missing(a2_11577)) a2_11577 = 0.0; 
double X_11578 = ((a0_11570 + a1_11573) / 2.0); double Z6_11579 = ((z0_11572 + z1_11575) / 2.0); double s2_11580 = std::sin(a2_11577); double c2_11581 = std::cos(a2_11577);
(void)({ Value t6013 = element(pic4_11576, 0.0); Value t6014 = listed({f511(a0_11570, b0_11571, z0_11572, X_11578, c2_11581, Z6_11579, s2_11580), f511(a1_11573, b0_11571, z0_11572, X_11578, c2_11581, Z6_11579, s2_11580), f511(a1_11573, b1_11574, z0_11572, X_11578, c2_11581, Z6_11579, s2_11580), f511(a0_11570, b1_11574, z0_11572, X_11578, c2_11581, Z6_11579, s2_11580)}); f509(t6013, t6014, f512(0.0, (-1.0), c2_11581, s2_11580), MISSING, MISSING, put7_11545, uv_11552); });
(void)({ Value t6015 = element(pic4_11576, 0.0); Value t6016 = listed({f511(a1_11573, b0_11571, z1_11575, X_11578, c2_11581, Z6_11579, s2_11580), f511(a0_11570, b0_11571, z1_11575, X_11578, c2_11581, Z6_11579, s2_11580), f511(a0_11570, b1_11574, z1_11575, X_11578, c2_11581, Z6_11579, s2_11580), f511(a1_11573, b1_11574, z1_11575, X_11578, c2_11581, Z6_11579, s2_11580)}); f509(t6015, t6016, f512(0.0, 1.0, c2_11581, s2_11580), MISSING, MISSING, put7_11545, uv_11552); });
(void)({ Value t6017 = element(pic4_11576, 1.0); Value t6018 = listed({f511(a1_11573, b0_11571, z0_11572, X_11578, c2_11581, Z6_11579, s2_11580), f511(a1_11573, b0_11571, z1_11575, X_11578, c2_11581, Z6_11579, s2_11580), f511(a1_11573, b1_11574, z1_11575, X_11578, c2_11581, Z6_11579, s2_11580), f511(a1_11573, b1_11574, z0_11572, X_11578, c2_11581, Z6_11579, s2_11580)}); f509(t6017, t6018, f512(1.0, 0.0, c2_11581, s2_11580), MISSING, MISSING, put7_11545, uv_11552); });
(void)({ Value t6019 = element(pic4_11576, 1.0); Value t6020 = listed({f511(a0_11570, b0_11571, z1_11575, X_11578, c2_11581, Z6_11579, s2_11580), f511(a0_11570, b0_11571, z0_11572, X_11578, c2_11581, Z6_11579, s2_11580), f511(a0_11570, b1_11574, z0_11572, X_11578, c2_11581, Z6_11579, s2_11580), f511(a0_11570, b1_11574, z1_11575, X_11578, c2_11581, Z6_11579, s2_11580)}); f509(t6019, t6020, f512((-1.0), 0.0, c2_11581, s2_11580), MISSING, MISSING, put7_11545, uv_11552); });
(void)({ Value t6021 = element(pic4_11576, 2.0); Value t6022 = listed({f511(a0_11570, b1_11574, z0_11572, X_11578, c2_11581, Z6_11579, s2_11580), f511(a1_11573, b1_11574, z0_11572, X_11578, c2_11581, Z6_11579, s2_11580), f511(a1_11573, b1_11574, z1_11575, X_11578, c2_11581, Z6_11579, s2_11580), f511(a0_11570, b1_11574, z1_11575, X_11578, c2_11581, Z6_11579, s2_11580)}); f509(t6021, t6022, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_11545, uv_11552); });
return undefined;
}
// shine5 27161
Value f700(Value S37_13020, Value c2_13021, Value night11_12887, Value ctx_12832, Value tone3_12850) { Globals& G = *now_; 
if (equal(get(c2_13021, NM(214), SITE(5721)), night11_12887)) {
return get(c2_13021, NM(266), SITE(5722));
}
Value g_13022 = ({ const Value t8782 = ctx_12832; ({ Arr* t8783 = array(2); spread(t8783, get(c2_13021, NM(131), SITE(5723))); spread(t8783, get(c2_13021, NM(543), SITE(5724))); const Value t8783r = invoke(t8782, NM(295), SITE(5725), t8783->a, uint32_t(t8783->n)); keep(t8783); t8783r; }); }); Value l_13023 = ({ const Value t8789 = ({ Value t8785; t8785 = ({ const Value t8786 = element(G.STUFF_1010, S37_13020); if (t8786.none()) goto L8784; element(t8786, 0.0); }); L8784: t8785; }); truthy(t8789) ? t8789 : listed({({ const Value t8787[] = {S37_13020, TX(398), Value(0.18)}; call(G.mix4_1031, undefined, t8787, uint32_t(3)); }), S37_13020, ({ const Value t8788[] = {S37_13020, TX(453), Value(0.45)}; call(G.mix4_1031, undefined, t8788, uint32_t(3)); })}); });
(void)({ const Value t8790 = l_13023; ({ const Value t8791[] = {Value(function(w701, "", 2, {g_13022, l_13023, tone3_12850}, 2))}; invoke(t8790, NM(21), SITE(5726), t8791, uint32_t(1)); }); });
(void)({ const Value t8792 = night11_12887; set(c2_13021, NM(214), t8792, SITE(5727)); t8792; });
return ({ const Value t8793 = g_13022; set(c2_13021, NM(266), t8793, SITE(5728)); t8793; });
}
// function 27589
Value w716(const Call& c) { (void)c;   const Value g_13129 = c.fn->held_()[0]; const Value S37_13127 = c.fn->held_()[1]; const Value tone3_12850 = c.fn->held_()[2];  Value h4_13130 = c[0]; Value n3_13131 = c[1]; 
return ({ const Value t9346 = g_13129; ({ const Value t9347[] = {Value((num(n3_13131) / (num(lengthOf(S37_13127, SITE(6146))) - 1.0))), ({ const Value t9348[] = {h4_13130}; call(tone3_12850, undefined, t9348, uint32_t(1)); })}; invoke(t9346, NM(45), SITE(6147), t9347, uint32_t(2)); }); });
}
// spraygun 35495
Value w922(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3]; const Value it_14213 = c.fn->held_()[4]; const Value line10_14204 = c.fn->held_()[5]; const Value c2_14200 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7];   
(void)({ Value t12539 = listed({listed({Value((num(x_14211) - 0.02)), Value((num(y_14212) - 0.09))}), listed({add(x_14211, Value(0.015)), add(y_14212, Value(0.015))})}); f848(t12539, 0.034, ({ const Value t12538[] = {TX(757)}; call(tint4_14203, undefined, t12538, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ double t12541 = (num(x_14211) - 0.035); Value t12542 = add(y_14212, Value(0.005)); f847(Value(t12541), t12542, 0.125, 0.034, ({ const Value t12540[] = {TX(755)}; call(tint4_14203, undefined, t12540, uint32_t(1)); }), undefined, area5_14206); });
(void)({ Value t12544 = listed({listed({add(x_14211, Value(0.09)), add(y_14212, Value(0.022))}), listed({add(x_14211, Value(0.115)), add(y_14212, Value(0.022))})}); f848(t12544, 0.046, ({ const Value t12543[] = {TX(778)}; call(tint4_14203, undefined, t12543, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12546 = listed({listed({add(x_14211, Value(0.045)), add(y_14212, Value(0.035))}), listed({add(x_14211, Value(0.045)), add(y_14212, Value(0.06))})}); f848(t12546, 0.022, ({ const Value t12545[] = {TX(757)}; call(tint4_14203, undefined, t12545, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12547[] = {listed({listed({add(x_14211, Value(0.02)), add(y_14212, Value(0.058))}), listed({add(x_14211, Value(0.07)), add(y_14212, Value(0.058))}), listed({add(x_14211, Value(0.095)), add(y_14212, Value(0.1))}), listed({add(x_14211, Value(0.095)), add(y_14212, Value(0.17))}), listed({Value((num(x_14211) - 0.005)), add(y_14212, Value(0.17))}), listed({Value((num(x_14211) - 0.005)), add(y_14212, Value(0.1))})}), it_14213}; call(area5_14206, undefined, t12547, uint32_t(2)); });
(void)({ double t12549 = (num(x_14211) - 0.01); Value t12550 = add(y_14212, Value(0.165)); f847(Value(t12549), t12550, 0.11, 0.016, ({ const Value t12548[] = {TX(84)}; call(tint4_14203, undefined, t12548, uint32_t(1)); }), Value(false), area5_14206); });
return undefined;
}
// function 40510
Value w1139(const Call& c) { (void)c;   const Value K2_15819 = c.fn->held_()[0]; const Value i_15820 = c.fn->held_()[1]; const Value B13_15845 = c.fn->held_()[2]; const Value T6_15837 = c.fn->held_()[3]; const Value look7_15834 = c.fn->held_()[4]; const Value me_15821 = c.fn->held_()[5];   
return f1142(K2_15819, i_15820, B13_15845, T6_15837, look7_15834, me_15821);
}
// run9 41177
Value f1158(Value z_15956, double al_15957, double w_15958, Value c2_15916, double n3_15929, Value XS_15928, Value css12_15918, Value mark2_15935, Value PX_15921, Value PY_15922, Value world_15917) { 
(void)({ const Value t17969 = c2_15916; invoke(t17969, NM(180), SITE(11722), nullptr, uint32_t(0)); });
{ double q2_15959 = 0.0;
for (; (q2_15959 <= n3_15929); (q2_15959 = (q2_15959 + 1.0))) {
{
Value X_15960 = element(XS_15928, q2_15959);
(void)({ const Value t17971 = c2_15916; const Value t17972 = element(t17971, (truthy(q2_15959) ? TX(116) : TX(117))); ({ Arr* t17973 = array(1); spread(t17973, f1153(X_15960, ({ const Value t17974[] = {X_15960}; call(z_15956, undefined, t17974, uint32_t(1)); }), PX_15921, PY_15922, world_15917)); const Value t17973r = call(t17972, t17971, t17973->a, uint32_t(t17973->n)); keep(t17973); t17973r; }); });
}
} }
(void)({ const Value t17976 = ({ const Value t17975[] = {mark2_15935, Value(al_15957)}; call(css12_15918, undefined, t17975, uint32_t(2)); }); set(c2_15916, NM(179), t17976, SITE(11723)); t17976; });
(void)({ const double t17977 = w_15958; set(c2_15916, NM(183), Value(t17977), SITE(11724)); t17977; });
(void)({ const Value t17978 = c2_15916; invoke(t17978, NM(184), SITE(11725), nullptr, uint32_t(0)); });
return undefined;
}
// shade3 41432
Value f1199(Value B13_16150, Value look7_16151, Value P15_16152, Value x_16153, double front6_16154) { Globals& G = *now_; 
for (Walk t18360((truthy(front6_16154) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t18360.next();) { Value q2_16155 = t18360.now();
(void)({ const Value t18361 = B13_16150; ({ const Value t18362[] = {Value((num(add(x_16153, q2_16155)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t18363[] = {({ const Value t18364 = get(look7_16151, NM(823), SITE(11967)); ({ const Value t18365[] = {Value(function(w1200, "", 1, {}, 2))}; invoke(t18364, NM(16), SITE(11968), t18365, uint32_t(1)); }); })}; call(P15_16152, undefined, t18363, uint32_t(1)); })}; invoke(t18361, NM(245), SITE(11969), t18362, uint32_t(5)); }); });
}
if (!truthy(front6_16154)) {
return undefined;
}
(void)({ const Value t18366[] = {B13_16150, ({ Obj* t18367 = object(2); copyInto(t18367, look7_16151); t18367->put(NM(57), get(look7_16151, NM(341), SITE(11970))); Value{t18367}; }), P15_16152, Value((num(x_16153) - 1.8)), add(x_16153, Value(1.8)), Value(2.4), Value((equal(get(look7_16151, NM(341), SITE(11971)), TX(1016)) ? 1.05 : 0.7))}; call(G.lid_1579, undefined, t18366, uint32_t(7)); });
return undefined;
}
// function 41864
Value w1229(const Call& c) { (void)c;   const Value S37_16250 = c.fn->held_()[0];  Value a2_16257 = c[0]; 
Value p_16258 = ({ const Value t19025 = S37_16250; ({ const Value t19026[] = {TX(1114), TX(1083), TX(1300), TX(1025), TX(67), TX(1113)}; invoke(t19025, NM(1090), SITE(12281), t19026, uint32_t(6)); }); });
return ({ const Value t19027 = a2_16257; ({ const Value t19028[] = {p_16258, ({ const Value t19029 = S37_16250; ({ const Value t19030[] = {Value(3.0), Value(7.0)}; invoke(t19029, NM(146), SITE(12282), t19030, uint32_t(2)); }); }), made(SHAPE(169), {(equal(p_16258, TX(1114)) ? TX(1115) : (equal(p_16258, TX(1025)) ? TX(977) : ({ 0.0; undefined; })))})}; invoke(t19027, NM(1093), SITE(12283), t19028, uint32_t(3)); }); });
}
// function 41953
Value w1251(const Call& c) { (void)c;     Value a2_16298 = c[0]; 
return ({ const Value t19216 = a2_16298; ({ const Value t19217[] = {TX(1082), Value(3.3)}; invoke(t19216, NM(1093), SITE(12403), t19217, uint32_t(2)); }); });
}
// function 42094
Value w1275(const Call& c) { (void)c;     Value a2_16348 = c[0]; 
return ({ const Value t19495 = a2_16348; ({ const Value t19496[] = {TX(1083), Value(2.0)}; invoke(t19495, NM(1093), SITE(12596), t19496, uint32_t(2)); }); });
}
// function 42120
Value w1284(const Call& c) { (void)c;     Value b_16363 = c[0]; 
return Value(({ const double t19588 = (-1.0); set(b_16363, NM(145), Value(t19588), SITE(12648)); t19588; }));
}
// function 42666
Value w1376(const Call& c) { (void)c;   const Value l_16546 = c.fn->held_()[0];   
return ({ const Value t20743 = l_16546; ({ const Value t20744[] = {Value(function(w1377, "", 1, {}, 2))}; invoke(t20743, NM(331), SITE(13474), t20744, uint32_t(1)); }); });
}
// function 42888
static Sleeper g1409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16623 = c.fn->held_()[0]; const Value i_16628 = c.fn->held_()[1]; const Value r_16627 = c.fn->held_()[2]; const Value v_16626 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21217 = S37_16623; ({ const Value t21218[] = {Value((num(i_16628) * 0.7))}; invoke(t21217, NM(1030), SITE(13775), t21218, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21219 = r_16627; ({ const Value t21220[] = {Value(({ double t21221 = (num(get(v_16626, NM(7), SITE(13776))) - 0.2); (t21221 - (num(i_16628) * 0.5)); })), get(v_16626, NM(115), SITE(13777)), made(SHAPE(263), {Value(true), Value(1.1)})}; invoke(t21219, NM(1089), SITE(13778), t21220, uint32_t(3)); }); })});
(void)({ const bool t21222 = true; set(r_16627, NM(1097), Value(t21222), SITE(13779)); t21222; });
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back6 44115
Value f1553(Value S37_16942) { 
return get(S37_16942, NM(694), SITE(15632));
}
Value w1553(const Call& c) { (void)c; const Value S37_16942 = c.fn->held_()[0]; return Value(f1553(S37_16942)); }
// function 44298
static Sleeper g1566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16995 = c[0]; 
Value a2_16996 = ({ const Value t24117 = S37_16995; ({ const Value t24118[] = {TX(1039), TX(9)}; invoke(t24117, NM(1091), SITE(15728), t24118, uint32_t(2)); }); });
(void)({ const Value t24119 = TX(977); set(a2_16996, NM(58), t24119, SITE(15729)); t24119; });
(void)(co_await Each{({ const Value t24120 = a2_16996; ({ const Value t24121[] = {get(S37_16995, NM(7), SITE(15730)), Value(23.8)}; invoke(t24120, NM(1089), SITE(15731), t24121, uint32_t(2)); }); })});
Value c2_16997 = ({ const Value t24122 = S37_16995; ({ const Value t24123[] = {TX(1364), get(a2_16996, NM(7), SITE(15732)), Value(23.84)}; invoke(t24122, NM(719), SITE(15733), t24123, uint32_t(3)); }); }); Value s2_16998 = ({ const Value t24124 = S37_16995; ({ const Value t24125[] = {TX(1401), add(get(a2_16996, NM(7), SITE(15734)), Value(0.75)), Value(23.8), made(SHAPE(267), {TX(90)})}; invoke(t24124, NM(719), SITE(15735), t24125, uint32_t(4)); }); }); Value b_16999 = ({ const Value t24126 = S37_16995; ({ const Value t24127[] = {TX(1183), add(get(a2_16996, NM(7), SITE(15736)), Value(0.75)), Value(23.78), made(SHAPE(323), {Value(0.4)})}; invoke(t24126, NM(719), SITE(15737), t24127, uint32_t(4)); }); });
(void)({ const double t24128 = 1.0; set(a2_16996, NM(145), Value(t24128), SITE(15738)); t24128; });
(void)({ const Value t24129 = TX(1224); set(a2_16996, NM(496), t24129, SITE(15739)); t24129; });
(void)({ const Value t24130 = S37_16995; ({ const Value t24131[] = {({ const Value t24132 = Value(function(w1567, "", 0, {S37_16995}, 0)); call(t24132, undefined, nullptr, uint32_t(0)); })}; invoke(t24130, NM(343), SITE(15740), t24131, uint32_t(1)); }); });
{ double i_17000 = 0.0;
for (; ({ double t24136 = i_17000; less(Value(t24136), ({ const Value t24134 = S37_16995; ({ const Value t24135[] = {Value(4.0), Value(6.0)}; invoke(t24134, NM(1090), SITE(15741), t24135, uint32_t(2)); }); }), 0); }); (i_17000 = (i_17000 + 1.0))) {
(void)(co_await Each{({ const Value t24137 = a2_16996; ({ const Value t24138[] = {({ const Value t24139 = S37_16995; ({ const Value t24140[] = {TX(1367), TX(1523), TX(1224), TX(1369)}; invoke(t24139, NM(1090), SITE(15742), t24140, uint32_t(4)); }); }), ({ const Value t24141 = S37_16995; ({ const Value t24142[] = {Value(5.0), Value(11.0)}; invoke(t24141, NM(146), SITE(15743), t24142, uint32_t(2)); }); }), made(SHAPE(169), {({ const Value t24143 = S37_16995; ({ const Value t24144[] = {TX(977), ({ 0.0; undefined; })}; invoke(t24143, NM(1090), SITE(15744), t24144, uint32_t(2)); }); })})}; invoke(t24137, NM(1093), SITE(15745), t24138, uint32_t(3)); }); })});
} }
(void)({ const double t24145 = 0.0; set(a2_16996, NM(496), Value(t24145), SITE(15746)); t24145; });
(void)(co_await Each{({ const Value t24146 = a2_16996; ({ const Value t24147[] = {TX(1411), Value(2.4)}; invoke(t24146, NM(1093), SITE(15747), t24147, uint32_t(2)); }); })});
(void)({ const bool t24150 = ({ const bool t24149 = ({ const bool t24148 = true; set(b_16999, NM(1097), Value(t24148), SITE(15748)); t24148; }); set(s2_16998, NM(1097), Value(t24149), SITE(15749)); t24149; }); set(c2_16997, NM(1097), Value(t24150), SITE(15750)); t24150; });
(void)(co_await Each{({ const Value t24151 = a2_16996; ({ const Value t24152[] = {Value(1.0)}; invoke(t24151, NM(590), SITE(15751), t24152, uint32_t(1)); }); })});
co_return undefined;
}
Value w1566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44331
Value w1571(const Call& c) { (void)c;   const Value l_17005 = c.fn->held_()[0]; const Value S37_17003 = c.fn->held_()[1];  Value a2_17009 = c[0]; Value i_17010 = c[1]; 
return ({ const Value t24193 = Value(function(w1572, "", 0, {a2_17009, i_17010, l_17005, S37_17003}, 0)); call(t24193, undefined, nullptr, uint32_t(0)); });
}
// function 44347
static Sleeper g1574(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17014 = c[0]; 
Value a2_17015 = ({ const Value t24222 = S37_17014; ({ const Value t24223[] = {TX(1035), ({ const Value t24224 = S37_17014; ({ const Value t24225[] = {TX(13), TX(9)}; invoke(t24224, NM(1090), SITE(15799), t24225, uint32_t(2)); }); })}; invoke(t24222, NM(1091), SITE(15800), t24223, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24226 = a2_17015; ({ const Value t24227[] = {({ Value t24230 = get(G.WC_1563, NM(1034), SITE(15801)); add(t24230, Value((num(({ const Value t24228 = S37_17014; ({ const Value t24229[] = {Value((-1.0)), Value(1.0)}; invoke(t24228, NM(1090), SITE(15802), t24229, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1607, NM(367), SITE(15803)), made(SHAPE(269), {({ const Value t24231 = S37_17014; ({ const Value t24232[] = {Value(0.4)}; invoke(t24231, NM(254), SITE(15804), t24232, uint32_t(1)); }); })})}; invoke(t24226, NM(1089), SITE(15805), t24227, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24233[] = {S37_17014, a2_17015}; call(G.toilet_7125, undefined, t24233, uint32_t(2)); })});
if (truthy(({ const Value t24234 = S37_17014; ({ const Value t24235[] = {Value(0.4)}; invoke(t24234, NM(254), SITE(15806), t24235, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24236 = a2_17015; ({ const Value t24237[] = {TX(1082), Value(3.0)}; invoke(t24236, NM(1093), SITE(15807), t24237, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t24238 = a2_17015; invoke(t24238, NM(590), SITE(15808), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44792
Value w1628(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_17158 = c.fn->held_()[0]; const Value k_17159 = c.fn->held_()[1];  Value __17163 = c[0]; Value i_17164 = c[1]; 
return ({ const Value t25243 = S37_17158; ({ const Value t25244[] = {k_17159, null, made(SHAPE(275), {Value(Jmax((-60.0), ({ double t25245 = (num(element(get(S37_17158, NM(348), SITE(16471)), 0.0)) - 1.5); (t25245 - (num(i_17164) * 0.8)); }))), ({ Value t25246 = get(G.Z_1607, NM(694), SITE(16472)); add(t25246, Value(((Jmod(num(i_17164), 3.0) - 1.0) * 0.35))); })})}; invoke(t25243, NM(1092), SITE(16473), t25244, uint32_t(3)); }); });
}
// moonRest 44862
Value f1635(Value P15_17195) { Globals& G = *now_; 

(void)({ Value t25313 = made(SHAPE(336), {listed({TX(1020), TX(1029), TX(71)}), Value(1.0)}); f1636(TX(1590), 0.0, t25313, Value(function(w1639, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25314 = made(SHAPE(337), {listed({TX(1020), TX(1029), TX(363)}), Value(6.0)}); f1636(TX(1591), 0.0, t25314, Value(function(w1640, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25315 = made(SHAPE(337), {listed({TX(1020), TX(1029), TX(363)}), Value(8.0)}); f1636(TX(1592), 1.0, t25315, Value(function(w1641, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25316 = made(SHAPE(337), {listed({TX(71), TX(1029), TX(1020)}), Value(4.0)}); f1636(TX(1593), 1.0, t25316, Value(function(w1642, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25318 = made(SHAPE(338), {TX(1012)}); f1637(TX(1594), 0.0, t25318, ({ const Value t25317[] = {made(SHAPE(328), {listed({TX(1023), TX(1246), TX(1303), TX(1072), TX(1069)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1523), TX(1027), TX(1595)}), listed({TX(1367), TX(977), TX(1596)}), listed({TX(1367), TX(1163), TX(1597)})})})}; call(G.meal_1597, undefined, t25317, uint32_t(1)); }), P15_17195); });
(void)({ Value t25320 = made(SHAPE(338), {TX(1012)}); f1637(TX(1598), 0.0, t25320, ({ const Value t25319[] = {made(SHAPE(339), {listed({TX(40), TX(1022), TX(1023), TX(1246)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1367), TX(1163), TX(1599)}), listed({TX(1523), TX(1027), TX(768)})})})}; call(G.meal_1597, undefined, t25319, uint32_t(1)); }), P15_17195); });
(void)({ Value t25322 = made(SHAPE(338), {TX(1012)}); f1637(TX(1600), 0.0, t25322, ({ const Value t25321[] = {made(SHAPE(339), {listed({TX(1030), TX(1345), TX(1039)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1523), TX(1183), TX(1601)}), listed({TX(1367), TX(1044), TX(1187)})})})}; call(G.meal_1597, undefined, t25321, uint32_t(1)); }), P15_17195); });
(void)({ Value t25324 = made(SHAPE(338), {TX(1012)}); f1637(TX(1602), 1.0, t25324, ({ const Value t25323[] = {made(SHAPE(339), {listed({TX(40), TX(1022), TX(1023)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1368), TX(1043)}), listed({TX(1224), TX(1043)}), listed({TX(1367), TX(1044), TX(1597)})})})}; call(G.meal_1597, undefined, t25323, uint32_t(1)); }), P15_17195); });
(void)({ Value t25325 = made(SHAPE(338), {TX(1012)}); f1637(TX(1603), 0.0, t25325, Value(function(w1643, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25326 = made(SHAPE(338), {TX(1012)}); f1637(TX(1604), 0.0, t25326, Value(function(w1644, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25327 = made(SHAPE(338), {TX(1012)}); f1637(TX(1605), 2.0, t25327, Value(function(w1645, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25328 = made(SHAPE(340), {TX(71), Value(1.0), TX(1607)}); f1637(TX(1606), 1.0, t25328, Value(function(w1646, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25329 = made(SHAPE(341), {get(G.WC_1563, NM(1034), SITE(16518)), TX(71), Value(1.0)}); f1637(TX(1608), 0.0, t25329, Value(function(w1647, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25330 = made(SHAPE(341), {Value((num(get(G.WC_1563, NM(1034), SITE(16519))) - 2.0)), TX(71), Value(1.0)}); f1637(TX(1609), 0.0, t25330, Value(function(w1648, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25331 = made(SHAPE(341), {get(G.WC_1563, NM(127), SITE(16520)), TX(71), Value(1.0)}); f1637(TX(1610), 0.0, t25331, Value(function(w1652, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25332 = made(SHAPE(341), {Value(G.BOARD2_1566), TX(71), Value(1.0)}); f1637(TX(1611), 0.0, t25332, Value(function(w1653, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25333 = made(SHAPE(341), {Value(G.SCOPE_1567), TX(363), Value(1.0)}); f1637(TX(1612), 0.0, t25333, Value(function(w1658, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25334 = made(SHAPE(337), {TX(363), Value(3.0)}); f1637(TX(1613), 0.0, t25334, Value(function(w1659, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25335 = made(SHAPE(337), {listed({TX(71), TX(1049), TX(1029)}), Value(2.4)}); f1637(TX(1614), 0.0, t25335, Value(function(w1662, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25336 = made(SHAPE(337), {listed({TX(363), TX(1020)}), Value(3.4)}); f1637(TX(1615), 0.0, t25336, Value(function(w1663, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25337 = made(SHAPE(337), {TX(363), Value(8.0)}); f1637(TX(1616), 0.0, t25337, Value(function(w1664, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25338 = made(SHAPE(337), {TX(363), Value(4.0)}); f1637(TX(1617), 1.0, t25338, Value(function(w1668, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25339 = made(SHAPE(337), {TX(363), Value(4.6)}); f1637(TX(1618), 1.0, t25339, Value(function(w1673, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25340 = made(SHAPE(337), {TX(363), Value(4.0)}); f1637(TX(1619), 1.0, t25340, Value(function(w1679, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25341 = made(SHAPE(341), {get(G.WC_1563, NM(1034), SITE(16521)), TX(71), Value(1.0)}); f1637(TX(1620), 2.0, t25341, Value(function(w1680, "", 1, {}, 0)), P15_17195); });
(void)({ Value t25342 = made(SHAPE(342), {TX(1012), Value(true), TX(1622)}); f1637(TX(1621), 3.0, t25342, Value(function(w1681, "", 1, {}, 0)), P15_17195); });
return undefined;
}
// function 45098
Value w1660(const Call& c) { (void)c;     Value a2_17277 = c[0]; 
return ({ const Value t25937 = ({ 0.0; undefined; }); set(a2_17277, NM(58), t25937, SITE(16892)); t25937; });
}
// function 45168
Value w1675(const Call& c) { (void)c;   const Value p_17310 = c.fn->held_()[0];  Value a2_17311 = c[0]; Value i_17312 = c[1]; 
return ({ const Value t26121 = a2_17311; ({ const Value t26122[] = {p_17310, Value((3.6 + (num(i_17312) * 0.15))), made(SHAPE(260), {Value(1.0)})}; invoke(t26121, NM(1093), SITE(17007), t26122, uint32_t(3)); }); });
}
// round4 47123
Value f1779(Value x02_17638, Value z0_17639, Value pts3_17640) { Globals& G = *now_; 
{
Value last4_17645 = ({ Value t27919 = pts3_17640; element(t27919, (num(lengthOf(pts3_17640, SITE(18212))) - 1.0)); }); Value t0_17647 = f1780(x02_17638, z0_17639); Value t1_17648 = ({ Value t27920 = element(last4_17645, 0.0); f1780(t27920, element(last4_17645, 1.0)); });
if (((!equal(t0_17647, ({ 0.0; undefined; })) || !equal(t1_17648, ({ 0.0; undefined; }))) && !(equal(t0_17647, t1_17648) && less(({ const Value t27921[] = {Value((num(element(last4_17645, 0.0)) - num(x02_17638))), Value((num(element(last4_17645, 1.0)) - num(z0_17639)))}; call(G.hypot4_1629, undefined, t27921, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_17640 = ({ const Value t27922 = pts3_17640; invoke(t27922, NM(232), SITE(18213), nullptr, uint32_t(0)); }));
if (!equal(t1_17648, ({ 0.0; undefined; }))) {
(void)({ const Value t27923 = pts3_17640; ({ Arr* t27924 = array(3); t27924->push(Value((-1.0))); t27924->push(Value(0.0)); spread(t27924, ({ Value t27925 = element(last4_17645, 0.0); f1782(t1_17648, t27925, element(last4_17645, 1.0)); })); const Value t27924r = invoke(t27923, NM(344), SITE(18214), t27924->a, uint32_t(t27924->n)); keep(t27924); t27924r; }); });
}
if (!equal(t0_17647, ({ 0.0; undefined; }))) {
(void)({ const Value t27926 = pts3_17640; ({ Arr* t27927 = array(1); spread(t27927, ({ const Value t27928 = f1782(t0_17647, x02_17638, z0_17639); invoke(t27928, NM(222), SITE(18215), nullptr, uint32_t(0)); })); const Value t27927r = invoke(t27926, NM(1143), SITE(18216), t27927->a, uint32_t(t27927->n)); keep(t27927); t27927r; }); });
}
}
}
}
{
Value l_17656 = Value(array());
Box* x2_17657 = box(x02_17638); Value z2_17658 = z0_17639;
for (Walk t27929(pts3_17640); t27929.next();) { const Value t27930 = listOf(t27929.now()); Value X_17659 = element(t27930, 0.0); Value Z6_17660 = element(t27930, 1.0); Value o_17661 = tail(t27930, 2);
{
if (((((less(({ const Value t27931[] = {z2_17658, Z6_17660}; call(G.min7_1627, undefined, t27931, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t27932[] = {z2_17658, Z6_17660}; call(G.max7_1628, undefined, t27932, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t27933[] = {Value((num(X_17659) - num(x2_17657->v)))}; call(G.abs6_1626, undefined, t27933, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t27934[] = {x2_17657->v, X_17659}; call(G.min7_1627, undefined, t27934, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t27935[] = {x2_17657->v, X_17659}; call(G.max7_1628, undefined, t27935, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_17662 = ({ const Value t27936 = G.GAPS_1635; ({ const Value t27937[] = {Value(function(w1783, "", 2, {Value(reinterpret_cast<uint64_t>(x2_17657), 0), X_17659}, 2))}; invoke(t27936, NM(429), SITE(18217), t27937, uint32_t(1)); }); });
(void)({ const Value t27938 = l_17656; ({ const Value t27939[] = {listed({g_17662, z2_17658}), listed({g_17662, Z6_17660})}; invoke(t27938, NM(2), SITE(18218), t27939, uint32_t(2)); }); });
}
}
(void)({ const Value t27940 = l_17656; ({ const Value t27941[] = {({ Arr* t27942 = array(3); t27942->push(X_17659); t27942->push(Z6_17660); spread(t27942, o_17661); Value{t27942}; })}; invoke(t27940, NM(2), SITE(18219), t27941, uint32_t(1)); }); });
(void)(x2_17657->v = X_17659);
(void)(z2_17658 = Z6_17660);
}
}
(void)(pts3_17640 = l_17656);
}
Value out10_17641 = Value(array());
Box* x_17643 = box(x02_17638); Box* z_17644 = box(z0_17639);
for (Walk t27943(pts3_17640); t27943.next();) { Value p_17666 = t27943.now();
{
const Value t27944 = listOf(p_17666); Value X_17667 = element(t27944, 0.0); Value Z6_17668 = element(t27944, 1.0); Value lo_17669 = ({ const Value t27945[] = {x_17643->v, X_17667}; call(G.min7_1627, undefined, t27945, uint32_t(2)); }); Value hi_17670 = ({ const Value t27946[] = {x_17643->v, X_17667}; call(G.max7_1628, undefined, t27946, uint32_t(2)); });
if ((((less(z_17644->v, Value(24.75), 1) || less(Z6_17668, Value(24.75), 1)) && less(hi_17670, add(get(G.H_1636, NM(126), SITE(18220)), Value(0.1)), 1)) && less(lo_17669, Value((num(get(G.H_1636, NM(127), SITE(18221))) - 0.1)), 0))) {
{

if (less(({ const Value t27947[] = {f1785(get(G.H_1636, NM(126), SITE(18222)), X_17667, x_17643, z_17644, Z6_17668), f1785(get(G.H_1636, NM(127), SITE(18223)), X_17667, x_17643, z_17644, Z6_17668), ((({ Value t27948 = x_17643->v; less(t27948, get(G.H_1636, NM(126), SITE(18224)), 1); }) && ({ Value t27949 = x_17643->v; less(t27949, get(G.H_1636, NM(127), SITE(18225)), 0); })) ? z_17644->v : Value(0.0)), ((less(X_17667, get(G.H_1636, NM(126), SITE(18226)), 1) && less(X_17667, get(G.H_1636, NM(127), SITE(18227)), 0)) ? Z6_17668 : Value(0.0))}; call(G.max7_1628, undefined, t27947, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_17673 = f1784(x_17643->v); Value q2_17674 = f1784(X_17667);
if ((less(z_17644->v, Value(24.75), 1) && (!equal(p2_17673, q2_17674) || (({ Value t27950 = x_17643->v; less(t27950, get(G.H_1636, NM(126), SITE(18228)), 1); }) && ({ Value t27951 = x_17643->v; less(t27951, get(G.H_1636, NM(127), SITE(18229)), 0); }))))) {
(void)({ const Value t27952 = out10_17641; ({ const Value t27953[] = {listed({p2_17673, get(G.H_1636, NM(139), SITE(18230))})}; invoke(t27952, NM(2), SITE(18231), t27953, uint32_t(1)); }); });
}
if ((less(Z6_17668, Value(24.75), 1) && (!equal(p2_17673, q2_17674) || (less(z_17644->v, Value(24.75), 2) && (({ Value t27954 = x_17643->v; less(t27954, get(G.H_1636, NM(126), SITE(18232)), 1); }) && ({ Value t27955 = x_17643->v; less(t27955, get(G.H_1636, NM(127), SITE(18233)), 0); })))))) {
(void)({ const Value t27956 = out10_17641; ({ const Value t27957[] = {listed({q2_17674, get(G.H_1636, NM(139), SITE(18234))})}; invoke(t27956, NM(2), SITE(18235), t27957, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t27958 = out10_17641; ({ const Value t27959[] = {p_17666}; invoke(t27958, NM(2), SITE(18236), t27959, uint32_t(1)); }); });
(void)(x_17643->v = X_17667);
(void)(z_17644->v = Z6_17668);
}
}
return out10_17641;
}
// function 49861
Value w1825(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17857 = c.fn->held_()[0]; const Value C7_17860 = c.fn->held_()[1]; const Value c2_17851 = c.fn->held_()[2]; const Value o_17856 = c.fn->held_()[3]; const bool big4_17862 = truthy(c.fn->held_()[4]); const Value name_17852 = c.fn->held_()[5];   
if (truthy(get(q2_17857, NM(1166), SITE(18908)))) {
{
(void)({ const Value t28687 = get(C7_17860, NM(202), SITE(18909)); set(c2_17851, NM(27), t28687, SITE(18910)); t28687; });
(void)({ const Value t28688 = c2_17851; ({ const Value t28689[] = {get(q2_17857, NM(127), SITE(18911))}; invoke(t28688, NM(182), SITE(18912), t28689, uint32_t(1)); }); });
}
}
(void)f1822(TX(250), q2_17857, big4_17862, name_17852, c2_17851, C7_17860);
if (truthy(get(o_17856, NM(853), SITE(18913)))) {
{
(void)({ const Value t28690 = c2_17851; invoke(t28690, NM(35), SITE(18914), nullptr, uint32_t(0)); });
(void)({ const Value t28691 = c2_17851; ({ const Value t28692[] = {get(q2_17857, NM(127), SITE(18915))}; invoke(t28691, NM(317), SITE(18916), t28692, uint32_t(1)); }); });
(void)({ const Value t28693 = get(C7_17860, NM(204), SITE(18917)); set(c2_17851, NM(27), t28693, SITE(18918)); t28693; });
(void)({ const Value t28694 = c2_17851; ({ const Value t28695[] = {({ Value t28697 = G.PATCH2_1689; element(t28697, ({ Value t28696 = get(o_17856, NM(853), SITE(18919)); Jmod(num(t28696), num(lengthOf(G.PATCH2_1689, SITE(18920)))); })); })}; invoke(t28694, NM(182), SITE(18921), t28695, uint32_t(1)); }); });
(void)({ const Value t28698 = c2_17851; invoke(t28698, NM(40), SITE(18922), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t28699 = get(q2_17857, NM(1178), SITE(18923)); !truthy(t28699) ? t28699 : Value(big4_17862); }))) {
{
(void)({ const Value t28700 = get(C7_17860, NM(248), SITE(18924)); set(c2_17851, NM(179), t28700, SITE(18925)); t28700; });
(void)({ const double t28701 = 0.06; set(c2_17851, NM(183), Value(t28701), SITE(18926)); t28701; });
(void)({ const Value t28702 = c2_17851; ({ const Value t28703[] = {get(q2_17857, NM(1178), SITE(18927))}; invoke(t28702, NM(184), SITE(18928), t28703, uint32_t(1)); }); });
}
}
return undefined;
}
// box11 51243
static Sleeper g1847(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_18190 = num(c.fn->held_()[0]); const Value h4_18179 = c.fn->held_()[1]; const Value w_18178 = c.fn->held_()[2]; const Value S37_18192 = c.fn->held_()[3]; const Value Z6_18193 = c.fn->held_()[4]; Value rad3_18252 = c[0]; 
Value a2_18253 = ({ const Value t29310[] = {Value(n3_18190)}; construct(global(NM(549), SITE(19364)), t29310, uint32_t(1)); }); Value q2_18254 = ({ const Value t29311[] = {Value(n3_18190)}; construct(global(NM(549), SITE(19365)), t29311, uint32_t(1)); }); Value B13_18255 = ({ const Value t29312[] = {Value(n3_18190)}; construct(global(NM(549), SITE(19366)), t29312, uint32_t(1)); });
{ double j_18258 = 0.0;
for (; less(Value(j_18258), h4_18179, 0); (j_18258 = (j_18258 + 1.0))) {
{
Value s3_18259 = Value(0.0); double t2_18260 = 0.0;
double o_18261 = (j_18258 * num(w_18178));
{ double i_18262 = (-num(rad3_18252));
for (; less(Value(i_18262), w_18178, 0); (i_18262 = (i_18262 + 1.0))) {
{
if ((less(add(Value(i_18262), rad3_18252), w_18178, 0) && less(element(S37_18192, add(Value((o_18261 + i_18262)), rad3_18252)), Value(0.0), 1))) {
{
(void)(s3_18259 = ({ Value t29315 = s3_18259; add(t29315, element(Z6_18193, add(Value((o_18261 + i_18262)), rad3_18252))); }));
(t2_18260 = (t2_18260 + 1.0));
}
}
if (((((i_18262 - num(rad3_18252)) - 1.0) >= 0.0) && less(element(S37_18192, (((o_18261 + i_18262) - num(rad3_18252)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_18259 = Value(({ Value t29316 = s3_18259; (num(t29316) - num(element(Z6_18193, (((o_18261 + i_18262) - num(rad3_18252)) - 1.0)))); })));
(t2_18260 = (t2_18260 - 1.0));
}
}
if ((i_18262 >= 0.0)) {
{
(void)({ double t29318 = (o_18261 + i_18262); ({ const Value t29317 = s3_18259; put(a2_18253, Value(t29318), t29317); t29317; }); });
(void)({ double t29320 = (o_18261 + i_18262); ({ const double t29319 = t2_18260; put(q2_18254, Value(t29320), Value(t29319)); t29319; }); });
}
}
}
} }
if ((Jmod(j_18258, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_18178) * 0.5))});
}
}
} }
Value s2_18256 = ({ const Value t29321[] = {w_18178}; construct(global(NM(549), SITE(19367)), t29321, uint32_t(1)); }); Value t_18257 = ({ const Value t29322[] = {w_18178}; construct(global(NM(549), SITE(19368)), t29322, uint32_t(1)); });
{ double j_18263 = (-num(rad3_18252));
for (; less(Value(j_18263), h4_18179, 0); (j_18263 = (j_18263 + 1.0))) {
{
double add11_18264 = (num(add(Value(j_18263), rad3_18252)) * num(w_18178)); double off3_18265 = (((j_18263 - num(rad3_18252)) - 1.0) * num(w_18178)); double to2_18266 = (j_18263 * num(w_18178));
if (less(add(Value(j_18263), rad3_18252), h4_18179, 0)) {
{ double i_18267 = 0.0;
for (; less(Value(i_18267), w_18178, 0); (i_18267 = (i_18267 + 1.0))) {
{
(void)({ const Value t29325 = s2_18256; const Value t29326 = Value(i_18267); const Value t29327 = element(t29325, t29326); const Value t29328 = add(t29327, element(a2_18253, (add11_18264 + i_18267))); put(t29325, t29326, t29328); t29328; });
(void)({ const Value t29329 = t_18257; const Value t29330 = Value(i_18267); const Value t29331 = element(t29329, t29330); const Value t29332 = add(t29331, element(q2_18254, (add11_18264 + i_18267))); put(t29329, t29330, t29332); t29332; });
}
} }
}
if ((((j_18263 - num(rad3_18252)) - 1.0) >= 0.0)) {
{ double i_18268 = 0.0;
for (; less(Value(i_18268), w_18178, 0); (i_18268 = (i_18268 + 1.0))) {
{
(void)({ const Value t29334 = s2_18256; const Value t29335 = Value(i_18268); const Value t29336 = element(t29334, t29335); const double t29337 = (num(t29336) - num(element(a2_18253, (off3_18265 + i_18268)))); put(t29334, t29335, Value(t29337)); t29337; });
(void)({ const Value t29338 = t_18257; const Value t29339 = Value(i_18268); const Value t29340 = element(t29338, t29339); const double t29341 = (num(t29340) - num(element(q2_18254, (off3_18265 + i_18268)))); put(t29338, t29339, Value(t29341)); t29341; });
}
} }
}
if ((j_18263 >= 0.0)) {
{ double i_18269 = 0.0;
for (; less(Value(i_18269), w_18178, 0); (i_18269 = (i_18269 + 1.0))) {
(void)({ double t29345 = (to2_18266 + i_18269); ({ const double t29344 = (less(element(t_18257, i_18269), Value(0.5), 1) ? ({ Value t29343 = element(s2_18256, i_18269); (num(t29343) / num(element(t_18257, i_18269))); }) : 0.0); put(B13_18255, Value(t29345), Value(t29344)); t29344; }); });
} }
}
if ((Jmod(j_18263, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_18178) * 0.4))});
}
}
} }
co_return B13_18255;
}
Value w1847(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1847(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 53253
Value w1895(const Call& c) { (void)c;   const double k_19130 = num(c.fn->held_()[0]);  Value v_19131 = c[0]; Value j_19132 = c[1]; 
return ((Jmod(num(j_19132), 4.0) < 2.0) ? v_19131 : Value((num(v_19131) * k_19130)));
}
// soft3 55012
Value f1914(Value c2_19233, Value x_19234, Value y_19235, Value rx_19236, Value ry_19237, Value col_19238, Value a2_19239) { Globals& G = *now_; 
if ((less(a2_19239, Value(0.006), 0) || !G.DOM9_1872)) {
return undefined;
}
Value q2_19240 = listed({Value(double(i32(num(element(col_19238, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_19238, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_19238, 2.0))) >> (u32(3.0) & 31)))}); double id_19241 = ({ double t31001 = ({ double t31000 = double(int32_t(u32(num(element(q2_19240, 0.0))) << (u32(10.0) & 31))); double(i32(t31000) | i32(double(int32_t(u32(num(element(q2_19240, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t31001) | i32(num(element(q2_19240, 2.0)))); });
Value p_19242 = ({ const Value t31002 = G.puffs_1873; ({ const Value t31003[] = {Value(id_19241)}; invoke(t31002, NM(197), SITE(20361), t31003, uint32_t(1)); }); });
if (!truthy(p_19242)) {
{
if (less(get(G.puffs_1873, NM(198), SITE(20362)), Value(40.0), 1)) {
(void)({ const Value t31004 = G.puffs_1873; invoke(t31004, NM(199), SITE(20363), nullptr, uint32_t(0)); });
}
(void)(p_19242 = ({ const Value t31005 = global(NM(5), SITE(20364)); ({ const Value t31006[] = {TX(19)}; invoke(t31005, NM(41), SITE(20365), t31006, uint32_t(1)); }); }));
(void)({ Value t31009 = p_19242; ({ const double t31008 = ({ const double t31007 = 48.0; set(p_19242, NM(42), Value(t31007), SITE(20366)); t31007; }); set(t31009, NM(29), Value(t31008), SITE(20367)); t31008; }); });
Value g_19244 = ({ const Value t31010 = p_19242; ({ const Value t31011[] = {TX(20)}; invoke(t31010, NM(43), SITE(20368), t31011, uint32_t(1)); }); }); Value r_19245 = ({ const Value t31012 = g_19244; ({ const Value t31013[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t31012, NM(44), SITE(20369), t31013, uint32_t(6)); }); }); Value t_19246 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_19240, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_19240, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_19240, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t31014 = r_19245; ({ const Value t31015[] = {Value(0.0), glue({TX(94), t_19246, TX(1728)})}; invoke(t31014, NM(45), SITE(20370), t31015, uint32_t(2)); }); });
(void)({ const Value t31016 = r_19245; ({ const Value t31017[] = {Value(0.35), glue({TX(94), t_19246, TX(1729)})}; invoke(t31016, NM(45), SITE(20371), t31017, uint32_t(2)); }); });
(void)({ const Value t31018 = r_19245; ({ const Value t31019[] = {Value(0.7), glue({TX(94), t_19246, TX(1730)})}; invoke(t31018, NM(45), SITE(20372), t31019, uint32_t(2)); }); });
(void)({ const Value t31020 = r_19245; ({ const Value t31021[] = {Value(1.0), glue({TX(94), t_19246, TX(1731)})}; invoke(t31020, NM(45), SITE(20373), t31021, uint32_t(2)); }); });
(void)({ const Value t31022 = r_19245; set(g_19244, NM(27), t31022, SITE(20374)); t31022; });
(void)({ const Value t31023 = g_19244; ({ const Value t31024[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t31023, NM(46), SITE(20375), t31024, uint32_t(4)); }); });
(void)({ const Value t31025 = G.puffs_1873; ({ const Value t31026[] = {Value(id_19241), p_19242}; invoke(t31025, NM(200), SITE(20376), t31026, uint32_t(2)); }); });
}
}
Value was_19243 = get(c2_19233, NM(30), SITE(20377));
(void)({ const double t31027 = (num(was_19243) * Jmin(1.0, num(a2_19239))); set(c2_19233, NM(30), Value(t31027), SITE(20378)); t31027; });
(void)({ const Value t31028 = c2_19233; ({ const Value t31029[] = {p_19242, Value((num(x_19234) - num(rx_19236))), Value((num(y_19235) - num(ry_19237))), Value((num(rx_19236) * 2.0)), Value((num(ry_19237) * 2.0))}; invoke(t31028, NM(47), SITE(20379), t31029, uint32_t(5)); }); });
(void)({ const Value t31030 = was_19243; set(c2_19233, NM(30), t31030, SITE(20380)); t31030; });
return undefined;
}
Value w1914(const Call& c) { (void)c;  return Value(f1914(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// cutface 57236
Value f1943(Value K2_19387, Value q2_19388, Value o_19389) { Globals& G = *now_; 
const Value t31493 = K2_19387; needObject(t31493); Value c2_19390 = get(t31493, NM(160), SITE(20603)); Value css12_19391 = get(t31493, NM(263), SITE(20604)); Value mixc17_19392 = get(t31493, NM(264), SITE(20605)); Value L5_19393 = get(t31493, NM(192), SITE(20606)); Value PX_19394 = get(t31493, NM(323), SITE(20607)); Value PY_19395 = get(t31493, NM(324), SITE(20608)); Value world_19396 = get(t31493, NM(150), SITE(20609)); Value frost_19397 = get(t31493, NM(310), SITE(20610)); Value white2_19398 = get(t31493, NM(358), SITE(20611)); const Value t31494 = o_19389; needObject(t31494); Value pts3_19399 = get(t31494, NM(361), SITE(20612)); Value z_19400 = get(t31494, NM(139), SITE(20613)); Value m3_19401 = get(t31494, NM(265), SITE(20614)); Value a2_19402 = get(t31494, NM(126), SITE(20615)); Value b_19403 = get(t31494, NM(127), SITE(20616)); Value top3_19404 = get(t31494, NM(13), SITE(20617)); Value col_19405 = get(t31494, NM(194), SITE(20618)); Value ground7_19406 = get(t31494, NM(392), SITE(20619)); Value sno_19407 = get(t31494, NM(1360), SITE(20620)); Value crisp_19408 = get(t31494, NM(1361), SITE(20621)); Value blur3_19409 = get(t31494, NM(1362), SITE(20622)); bool soil_19410 = ({ Value t31496 = ({ const Value t31495[] = {get(get(world_19396, NM(79), SITE(20623)), NM(50), SITE(20624)), get(q2_19388, NM(57), SITE(20625))}; call(G.soilOf2_1987, undefined, t31495, uint32_t(2)); }); !equal(t31496, ({ 0.0; undefined; })); }); Value sd_19411 = get(world_19396, NM(137), SITE(20626)); Value dip2_19413 = (soil_19410 ? Value(0.0) : get(q2_19388, NM(1019), SITE(20627))); double mid5_19414 = (num(({ Value t31497 = get(q2_19388, NM(126), SITE(20628)); add(t31497, get(q2_19388, NM(127), SITE(20629))); })) / 2.0); double day17_19415 = (0.3 + (0.7 * num(get(L5_19393, NM(293), SITE(20630))))); double high4_19416 = ((num(get(q2_19388, NM(471), SITE(20631))) * 1.35) + 0.4);
double yt_19417 = 1000000000.0; double yb_19418 = (-1000000000.0);
for (Walk t31498(pts3_19399); t31498.next();) { Value p_19428 = t31498.now();
{
(void)(yt_19417 = ({ double t31500 = yt_19417; Jmin(t31500, ({ Value t31499 = element(p_19428, 1.0); (num(t31499) - num(element(p_19428, 2.0))); })); }));
(void)(yb_19418 = ({ double t31501 = yb_19418; Jmax(t31501, num(element(p_19428, 1.0))); }));
}
}
Value x02_19419 = element(element(pts3_19399, 0.0), 0.0); Value x12_19420 = element(({ const Value t31502 = pts3_19399; ({ const Value t31503[] = {Value((-1.0))}; invoke(t31502, NM(54), SITE(20632), t31503, uint32_t(1)); }); }), 0.0);
{
Value g_19429 = ({ const Value t31504 = c2_19390; ({ const Value t31505[] = {Value(0.0), Value(yt_19417), Value(0.0), Value(yb_19418)}; invoke(t31504, NM(295), SITE(20633), t31505, uint32_t(4)); }); });
(void)({ const Value t31506 = g_19429; ({ const Value t31507[] = {Value(0.0), ({ const Value t31508[] = {({ const Value t31509[] = {col_19405, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc17_19392, undefined, t31509, uint32_t(3)); }), Value((0.55 * day17_19415))}; call(css12_19391, undefined, t31508, uint32_t(2)); })}; invoke(t31506, NM(45), SITE(20634), t31507, uint32_t(2)); }); });
(void)({ const Value t31510 = g_19429; ({ const Value t31511[] = {Value(0.45), ({ const Value t31512[] = {col_19405, Value(0.0)}; call(css12_19391, undefined, t31512, uint32_t(2)); })}; invoke(t31510, NM(45), SITE(20635), t31511, uint32_t(2)); }); });
(void)({ const Value t31513 = g_19429; ({ const Value t31514[] = {Value(1.0), ({ const Value t31515[] = {({ const Value t31516[] = {col_19405, G.BLACK6_1985, Value(0.55)}; call(mixc17_19392, undefined, t31516, uint32_t(3)); }), Value(0.62)}; call(css12_19391, undefined, t31515, uint32_t(2)); })}; invoke(t31513, NM(45), SITE(20636), t31514, uint32_t(2)); }); });
(void)({ const Value t31517 = g_19429; set(c2_19390, NM(27), t31517, SITE(20637)); t31517; });
(void)({ const Value t31518 = c2_19390; ({ const Value t31519[] = {x02_19419, Value((yt_19417 - 1.0)), Value((num(x12_19420) - num(x02_19419))), Value((({ double t31520 = yb_19418; (t31520 - yt_19417); }) + 4.0))}; invoke(t31518, NM(46), SITE(20638), t31519, uint32_t(4)); }); });
}

if (soil_19410) {
{
double v_19436 = (1.1 + (2.2 * num(({ const Value t31521[] = {get(q2_19388, NM(141), SITE(20639)), Value(31.0)}; call(G.hash_264, undefined, t31521, uint32_t(2)); }))));
(void)({ Value t31524 = Value(function(w1947, "", 1, {Value(v_19436), sd_19411, m3_19401}, 2)); Value t31525 = Value(function(w1948, "", 1, {sd_19411}, 2)); f1945(t31524, t31525, ({ const Value t31522[] = {({ const Value t31523[] = {col_19405, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc17_19392, undefined, t31523, uint32_t(3)); }), Value((0.3 * day17_19415))}; call(css12_19391, undefined, t31522, uint32_t(2)); }), c2_19390, pts3_19399, m3_19401); });
if (less(({ const Value t31526[] = {get(q2_19388, NM(141), SITE(20640)), Value(32.0)}; call(G.hash_264, undefined, t31526, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t31529 = Value(function(w1949, "", 1, {Value(v_19436), sd_19411, m3_19401}, 2)); Value t31530 = Value(function(w1950, "", 1, {sd_19411}, 2)); f1945(t31529, t31530, ({ const Value t31527[] = {({ const Value t31528[] = {col_19405, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc17_19392, undefined, t31528, uint32_t(3)); }), Value((0.3 * day17_19415))}; call(css12_19391, undefined, t31527, uint32_t(2)); }), c2_19390, pts3_19399, m3_19401); });
}
}
} else {
{ Box* e_19441 = box(Value((-9.0)));
for (bool t31531 = false;; t31531 = true) { if (t31531) { e_19441 = box(e_19441->v); (e_19441->v = Value((num(e_19441->v) + 1.0)));
 } if (!less(e_19441->v, Value(14.0), 0)) break;
{
double base11_19442 = ({ double t31533 = (num(e_19441->v) * 1.35); (t31533 + (0.7 * num(({ const Value t31532[] = {get(q2_19388, NM(141), SITE(20641)), e_19441->v}; call(G.hash_264, undefined, t31532, uint32_t(2)); })))); }); Value t_19443 = ({ const Value t31534[] = {get(q2_19388, NM(141), SITE(20642)), e_19441->v, Value(2.0)}; call(G.hash_264, undefined, t31534, uint32_t(3)); });
(void)({ Value t31538 = Value(function(w1951, "", 1, {Value(base11_19442), Value(mid5_19414), dip2_19413, sd_19411, Value(reinterpret_cast<uint64_t>(e_19441), 0), m3_19401}, 2)); Value t31539 = Value(function(w1952, "", 1, {t_19443, sd_19411, Value(reinterpret_cast<uint64_t>(e_19441), 0)}, 2)); f1945(t31538, t31539, ({ const Value t31535[] = {(less(t_19443, Value(0.5), 0) ? ({ const Value t31536[] = {col_19405, G.BLACK6_1985, Value(0.4)}; call(mixc17_19392, undefined, t31536, uint32_t(3)); }) : ({ const Value t31537[] = {col_19405, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc17_19392, undefined, t31537, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_19443) - 0.5))) * 2.0)) * day17_19415))}; call(css12_19391, undefined, t31535, uint32_t(2)); }), c2_19390, pts3_19399, m3_19401); });
}
} }
}
double side8_19422 = ({ Value t31544 = ({ const Value t31540[] = {({ const Value t31541 = get(L5_19393, NM(115), SITE(20643)); truthy(t31541) ? t31541 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t31540, uint32_t(3)); }); (num(t31544) * num(({ const Value t31542[] = {add(({ const Value t31543 = get(L5_19393, NM(311), SITE(20644)); truthy(t31543) ? t31543 : Value(0.0); }), Value(0.3))}; call(G.clamp4_260, undefined, t31542, uint32_t(1)); }))); }); double see3_19423 = ((0.4 + (0.6 * num(crisp_19408))) * day17_19415); Value tones_19424 = listed({Value(array()), Value(array())});
if (!soil_19410) {
{
double G21_19452 = 3.4; Value joints_19453 = Value(array());
{ double e_19456 = (-9.0);
for (; (e_19456 < 14.0); (e_19456 = (e_19456 + 1.0))) {
{ double i_19457 = (std::floor((num(a2_19402) / G21_19452)) - 1.0);
for (; ({ double t31547 = i_19457; (t31547 <= (num(b_19403) / G21_19452)); }); (i_19457 = (i_19457 + 1.0))) {
{
Value R5_19458 = ({ const Value t31548[] = {get(q2_19388, NM(141), SITE(20645)), Value(e_19456), Value(i_19457)}; call(G.hash_264, undefined, t31548, uint32_t(3)); });
if (less(R5_19458, Value(0.3), 1)) {
{
if (less(R5_19458, Value(0.62), 0)) {
(void)({ const Value t31549 = joints_19453; ({ const Value t31550[] = {listed({Value((({ double t31552 = i_19457; (t31552 + (0.5 * num(({ const Value t31551[] = {add(sd_19411, Value(e_19456)), Value(1090.0), Value(i_19457)}; call(G.hash_264, undefined, t31551, uint32_t(3)); })))); }) * G21_19452)), Value(e_19456), Value(((num(({ const Value t31553[] = {add(sd_19411, Value(e_19456)), Value(1092.0), Value(i_19457)}; call(G.hash_264, undefined, t31553, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t31549, NM(2), SITE(20646), t31550, uint32_t(1)); }); });
}
continue;
}
}
double X_19459 = (({ double t31555 = i_19457; (t31555 + (0.5 * num(({ const Value t31554[] = {add(sd_19411, Value(e_19456)), Value(1090.0), Value(i_19457)}; call(G.hash_264, undefined, t31554, uint32_t(3)); })))); }) * G21_19452); double W9_19460 = (G21_19452 * (0.45 + (0.8 * num(({ const Value t31556[] = {add(sd_19411, Value(e_19456)), Value(1091.0), Value(i_19457)}; call(G.hash_264, undefined, t31556, uint32_t(3)); }))))); double lo_19461 = f1956(Value(e_19456), Value(X_19459), q2_19388, mid5_19414, dip2_19413, sd_19411); double hi_19462 = f1956(Value((e_19456 + 1.0)), Value(X_19459), q2_19388, mid5_19414, dip2_19413, sd_19411); double lean5_19463 = ((num(({ const Value t31557[] = {add(sd_19411, Value(e_19456)), Value(1092.0), Value(i_19457)}; call(G.hash_264, undefined, t31557, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_19462 < 0.0) || (lo_19461 > high4_19416)) || ((hi_19462 - lo_19461) < 0.4))) {
continue;
}
double mid__19464 = (X_19459 + (W9_19460 * (0.35 + (0.3 * num(({ const Value t31558[] = {add(sd_19411, Value(e_19456)), Value(1093.0), Value(i_19457)}; call(G.hash_264, undefined, t31558, uint32_t(3)); }))))));
(void)({ const Value t31559 = element(tones_19424, (less(R5_19458, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t31560[] = {listed({f1953(Value(X_19459), Value(lo_19461), PX_19394, z_19400, m3_19401, PY_19395, world_19396), f1953(Value(mid__19464), Value(f1956(Value(e_19456), Value(mid__19464), q2_19388, mid5_19414, dip2_19413, sd_19411)), PX_19394, z_19400, m3_19401, PY_19395, world_19396), f1953(Value((X_19459 + W9_19460)), Value(f1956(Value(e_19456), Value((X_19459 + W9_19460)), q2_19388, mid5_19414, dip2_19413, sd_19411)), PX_19394, z_19400, m3_19401, PY_19395, world_19396), f1953(Value(((X_19459 + W9_19460) + lean5_19463)), Value(f1956(Value((e_19456 + 1.0)), Value(((X_19459 + W9_19460) + lean5_19463)), q2_19388, mid5_19414, dip2_19413, sd_19411)), PX_19394, z_19400, m3_19401, PY_19395, world_19396), f1953(Value((X_19459 + lean5_19463)), Value(f1956(Value((e_19456 + 1.0)), Value((X_19459 + lean5_19463)), q2_19388, mid5_19414, dip2_19413, sd_19411)), PX_19394, z_19400, m3_19401, PY_19395, world_19396)})}; invoke(t31559, NM(2), SITE(20647), t31560, uint32_t(1)); }); });
}
} }
} }
{ Box* e_19465 = box(Value((-9.0)));
for (bool t31561 = false;; t31561 = true) { if (t31561) { e_19465 = box(e_19465->v); (e_19465->v = Value((num(e_19465->v) + 1.0)));
 } if (!less(e_19465->v, Value(14.0), 0)) break;
if (less(({ const Value t31562[] = {get(q2_19388, NM(141), SITE(20648)), e_19465->v, Value(5.0)}; call(G.hash_264, undefined, t31562, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t31563 = c2_19390; invoke(t31563, NM(180), SITE(20649), nullptr, uint32_t(0)); });
(void)({ const Value t31564 = pts3_19399; ({ const Value t31565[] = {Value(function(w1958, "", 2, {c2_19390, Value(reinterpret_cast<uint64_t>(e_19465), 0), m3_19401, q2_19388, Value(mid5_19414), dip2_19413, sd_19411}, 2))}; invoke(t31564, NM(21), SITE(20650), t31565, uint32_t(1)); }); });
{ Value i_19470 = lengthOf(pts3_19399, SITE(20651));
for (; truthy(({ const double t31567 = num(i_19470); i_19470 = Value((t31567 - 1.0)); t31567; })); ) {
(void)({ const Value t31568 = c2_19390; ({ const Value t31569[] = {element(element(pts3_19399, i_19470), 0.0), Value(({ Value t31572 = element(element(pts3_19399, i_19470), 1.0); (num(t31572) - (({ double t31571 = ({ Value t31570 = e_19465->v; f1956(t31570, element(element(pts3_19399, i_19470), 3.0), q2_19388, mid5_19414, dip2_19413, sd_19411); }); (t31571 - f1957(element(element(pts3_19399, i_19470), 3.0), sd_19411, e_19465)); }) * num(m3_19401))); }))}; invoke(t31568, NM(186), SITE(20652), t31569, uint32_t(2)); }); });
} }
(void)({ const Value t31573 = c2_19390; invoke(t31573, NM(185), SITE(20653), nullptr, uint32_t(0)); });
(void)({ const Value t31576 = ({ const Value t31574[] = {({ const Value t31575[] = {col_19405, G.BLACK6_1985, Value(0.6)}; call(mixc17_19392, undefined, t31575, uint32_t(3)); }), Value((0.55 * see3_19423))}; call(css12_19391, undefined, t31574, uint32_t(2)); }); set(c2_19390, NM(27), t31576, SITE(20654)); t31576; });
(void)({ const Value t31577 = c2_19390; invoke(t31577, NM(182), SITE(20655), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t31578 = c2_19390; invoke(t31578, NM(180), SITE(20656), nullptr, uint32_t(0)); });
for (Walk t31579(joints_19453); t31579.next();) { const Value t31580 = listOf(t31579.now()); Value X_19471 = element(t31580, 0.0); Value e_19472 = element(t31580, 1.0); Value lean5_19473 = element(t31580, 2.0);
{
double v_19474 = f1956(e_19472, X_19471, q2_19388, mid5_19414, dip2_19413, sd_19411); double v2_19475 = ({ Value t31581 = add(e_19472, Value(1.0)); f1956(t31581, add(X_19471, lean5_19473), q2_19388, mid5_19414, dip2_19413, sd_19411); });
if (((v2_19475 < 0.0) || (v_19474 > high4_19416))) {
continue;
}
Value p_19476 = f1953(X_19471, Value(v_19474), PX_19394, z_19400, m3_19401, PY_19395, world_19396); Value q__19477 = f1953(add(add(X_19471, Value((num(lean5_19473) * 0.3))), Value(0.12)), Value(((v_19474 + v2_19475) / 2.0)), PX_19394, z_19400, m3_19401, PY_19395, world_19396); Value n3_19478 = f1953(add(X_19471, lean5_19473), Value(v2_19475), PX_19394, z_19400, m3_19401, PY_19395, world_19396);
(void)({ const Value t31582 = c2_19390; ({ const Value t31583[] = {element(p_19476, 0.0), element(p_19476, 1.0)}; invoke(t31582, NM(187), SITE(20657), t31583, uint32_t(2)); }); });
(void)({ const Value t31584 = c2_19390; ({ const Value t31585[] = {element(q__19477, 0.0), element(q__19477, 1.0)}; invoke(t31584, NM(186), SITE(20658), t31585, uint32_t(2)); }); });
(void)({ const Value t31586 = c2_19390; ({ const Value t31587[] = {element(n3_19478, 0.0), element(n3_19478, 1.0)}; invoke(t31586, NM(186), SITE(20659), t31587, uint32_t(2)); }); });
}
}
(void)({ const Value t31590 = ({ const Value t31588[] = {({ const Value t31589[] = {col_19405, G.BLACK6_1985, Value(0.5)}; call(mixc17_19392, undefined, t31589, uint32_t(3)); }), Value((0.5 * see3_19423))}; call(css12_19391, undefined, t31588, uint32_t(2)); }); set(c2_19390, NM(179), t31590, SITE(20660)); t31590; });
(void)({ const double t31591 = Jmax(0.6, (0.05 * num(m3_19401))); set(c2_19390, NM(183), Value(t31591), SITE(20661)); t31591; });
(void)({ const Value t31592 = c2_19390; invoke(t31592, NM(184), SITE(20662), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t31593 = c2_19390; invoke(t31593, NM(180), SITE(20663), nullptr, uint32_t(0)); });
double G21_19479 = 4.4;
{ double i_19480 = (std::floor((num(a2_19402) / G21_19479)) - 1.0);
for (; ({ double t31595 = i_19480; (t31595 <= ((num(b_19403) / G21_19479) + 1.0)); }); (i_19480 = (i_19480 + 1.0))) {
{
if (less(({ const Value t31596[] = {get(q2_19388, NM(141), SITE(20664)), Value(i_19480), Value(7.0)}; call(G.hash_264, undefined, t31596, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_19481 = (({ double t31598 = i_19480; (t31598 + (0.7 * num(({ const Value t31597[] = {sd_19411, Value(1095.0), Value(i_19480)}; call(G.hash_264, undefined, t31597, uint32_t(3)); })))); }) * G21_19479); Value t_19482 = ({ const Value t31599[] = {Value(X_19481)}; call(top3_19404, undefined, t31599, uint32_t(1)); }); Value h4_19483 = ({ const Value t31600[] = {sd_19411, Value(1096.0), Value(i_19480)}; call(G.hash_264, undefined, t31600, uint32_t(3)); }); double H6_19484 = (num(t_19482) * (0.4 + (0.42 * num(({ const Value t31601[] = {sd_19411, Value(1097.0), Value(i_19480)}; call(G.hash_264, undefined, t31601, uint32_t(3)); }))))); double sw_19485 = (num(({ const Value t31602[] = {sd_19411, Value(1098.0), Value(i_19480)}; call(G.hash_264, undefined, t31602, uint32_t(3)); })) - 0.5); double w_19486 = (0.05 + (0.09 * num(h4_19483)));
if (less(t_19482, Value(2.0), 0)) {
continue;
}
Value P15_19487 = ({ const Value t31603 = listed({listed({Value((sw_19485 * 0.9)), Value(H6_19484)}), listed({Value(((sw_19485 * 0.5) + 0.16)), Value((H6_19484 * 0.74))}), listed({Value(((sw_19485 * 0.5) - 0.1)), Value((H6_19484 * 0.5))}), listed({Value(((sw_19485 * 0.1) + 0.12)), Value((H6_19484 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t31604[] = {Value(function(w1959, "", 1, {Value(X_19481)}, 2))}; invoke(t31603, NM(16), SITE(20665), t31604, uint32_t(1)); }); });
(void)({ const Value t31605 = P15_19487; ({ const Value t31606[] = {Value(function(w1960, "", 2, {Value(w_19486), c2_19390, PX_19394, z_19400, m3_19401, PY_19395, world_19396}, 2))}; invoke(t31605, NM(21), SITE(20666), t31606, uint32_t(1)); }); });
{ double e_19494 = 4.0;
for (; (e_19494 >= 0.0); (e_19494 = (e_19494 - 1.0))) {
{
Value g_19495 = ({ Value t31609 = ({ Value t31608 = element(element(P15_19487, e_19494), 0.0); add(t31608, Value(((w_19486 * e_19494) / 4.0))); }); f1953(t31609, element(element(P15_19487, e_19494), 1.0), PX_19394, z_19400, m3_19401, PY_19395, world_19396); });
(void)({ const Value t31610 = c2_19390; ({ const Value t31611[] = {element(g_19495, 0.0), element(g_19495, 1.0)}; invoke(t31610, NM(186), SITE(20667), t31611, uint32_t(2)); }); });
}
} }
if (less(h4_19483, Value(0.45), 1)) {
{
Value u_19496 = ({ Value t31612 = element(element(P15_19487, 2.0), 0.0); f1953(t31612, element(element(P15_19487, 2.0), 1.0), PX_19394, z_19400, m3_19401, PY_19395, world_19396); }); Value v_19497 = f1953(Value((X_19481 + (((sw_19485 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_19483)))))), Value((H6_19484 * 0.8)), PX_19394, z_19400, m3_19401, PY_19395, world_19396); Value k_19498 = ({ Value t31613 = add(element(element(P15_19487, 2.0), 0.0), Value(0.1)); f1953(t31613, Value((num(element(element(P15_19487, 2.0), 1.0)) - 0.3)), PX_19394, z_19400, m3_19401, PY_19395, world_19396); });
(void)({ const Value t31614 = c2_19390; ({ const Value t31615[] = {element(u_19496, 0.0), element(u_19496, 1.0)}; invoke(t31614, NM(187), SITE(20668), t31615, uint32_t(2)); }); });
(void)({ const Value t31616 = c2_19390; ({ const Value t31617[] = {element(v_19497, 0.0), element(v_19497, 1.0)}; invoke(t31616, NM(186), SITE(20669), t31617, uint32_t(2)); }); });
(void)({ const Value t31618 = c2_19390; ({ const Value t31619[] = {element(k_19498, 0.0), element(k_19498, 1.0)}; invoke(t31618, NM(186), SITE(20670), t31619, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t31622 = ({ const Value t31620[] = {({ const Value t31621[] = {col_19405, G.BLACK6_1985, Value(0.45)}; call(mixc17_19392, undefined, t31621, uint32_t(3)); }), Value((0.38 * see3_19423))}; call(css12_19391, undefined, t31620, uint32_t(2)); }); set(c2_19390, NM(27), t31622, SITE(20671)); t31622; });
(void)({ const Value t31623 = c2_19390; invoke(t31623, NM(182), SITE(20672), nullptr, uint32_t(0)); });
for (Walk t31624(listed({Value(0.0), Value(1.0)})); t31624.next();) { Value o2_19499 = t31624.now();
{
(void)({ const Value t31625 = c2_19390; invoke(t31625, NM(180), SITE(20673), nullptr, uint32_t(0)); });
double G22_19500 = 7.5;
{ double i_19501 = (std::floor((num(a2_19402) / G22_19500)) - 1.0);
for (; ({ double t31627 = i_19501; (t31627 <= ((num(b_19403) / G22_19500) + 1.0)); }); (i_19501 = (i_19501 + 1.0))) {
{
if (less(({ const Value t31628[] = {get(q2_19388, NM(141), SITE(20674)), Value(i_19501), Value(8.0)}; call(G.hash_264, undefined, t31628, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_19502 = (({ double t31630 = i_19501; (t31630 + (0.6 * num(({ const Value t31629[] = {sd_19411, Value(1099.0), Value(i_19501)}; call(G.hash_264, undefined, t31629, uint32_t(3)); })))); }) * G22_19500); Value t_19503 = ({ const Value t31631[] = {Value(X_19502)}; call(top3_19404, undefined, t31631, uint32_t(1)); }); double W9_19504 = (1.6 + (2.4 * num(({ const Value t31632[] = {sd_19411, Value(1100.0), Value(i_19501)}; call(G.hash_264, undefined, t31632, uint32_t(3)); })))); double H6_19505 = ({ double t31634 = (num(t_19503) * 0.5); Jmin(t31634, (W9_19504 * (0.24 + (0.16 * num(({ const Value t31633[] = {sd_19411, Value(1101.0), Value(i_19501)}; call(G.hash_264, undefined, t31633, uint32_t(3)); })))))); }); Value l_19506 = f1953(Value((X_19502 - W9_19504)), Value((-0.1)), PX_19394, z_19400, m3_19401, PY_19395, world_19396); Value r__19507 = f1953(Value((X_19502 + W9_19504)), Value((-0.1)), PX_19394, z_19400, m3_19401, PY_19395, world_19396); Value h4_19508 = f1953(Value(X_19502), Value(H6_19505), PX_19394, z_19400, m3_19401, PY_19395, world_19396); Value f__19509 = f1953(Value((X_19502 + (0.25 * W9_19504))), Value((-0.1)), PX_19394, z_19400, m3_19401, PY_19395, world_19396);
if (less(t_19503, Value(2.0), 0)) {
continue;
}
(void)({ const Value t31635 = c2_19390; ({ const Value t31636[] = {element(h4_19508, 0.0), element(h4_19508, 1.0)}; invoke(t31635, NM(187), SITE(20675), t31636, uint32_t(2)); }); });
if (equal(o2_19499, Value(((side8_19422 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t31637 = c2_19390; ({ const Value t31638[] = {Value(({ Value t31639 = element(h4_19508, 0.0); (num(t31639) - ((W9_19504 * 0.42) * num(m3_19401))); })), element(h4_19508, 1.0), Value(({ Value t31640 = element(h4_19508, 0.0); (num(t31640) - ((W9_19504 * 0.55) * num(m3_19401))); })), ({ Value t31641 = element(h4_19508, 1.0); add(t31641, Value(((H6_19505 * 0.92) * num(m3_19401)))); }), element(l_19506, 0.0), element(l_19506, 1.0)}; invoke(t31637, NM(244), SITE(20676), t31638, uint32_t(6)); }); });
(void)({ const Value t31642 = c2_19390; ({ const Value t31643[] = {element(f__19509, 0.0), element(f__19509, 1.0)}; invoke(t31642, NM(186), SITE(20677), t31643, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t31644 = c2_19390; ({ const Value t31645[] = {({ Value t31646 = element(h4_19508, 0.0); add(t31646, Value(((W9_19504 * 0.42) * num(m3_19401)))); }), element(h4_19508, 1.0), ({ Value t31647 = element(h4_19508, 0.0); add(t31647, Value(((W9_19504 * 0.55) * num(m3_19401)))); }), ({ Value t31648 = element(h4_19508, 1.0); add(t31648, Value(((H6_19505 * 0.92) * num(m3_19401)))); }), element(r__19507, 0.0), element(r__19507, 1.0)}; invoke(t31644, NM(244), SITE(20678), t31645, uint32_t(6)); }); });
(void)({ const Value t31649 = c2_19390; ({ const Value t31650[] = {element(f__19509, 0.0), element(f__19509, 1.0)}; invoke(t31649, NM(186), SITE(20679), t31650, uint32_t(2)); }); });
}
}
(void)({ const Value t31651 = c2_19390; invoke(t31651, NM(185), SITE(20680), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t31655 = ({ const Value t31652[] = {(truthy(o2_19499) ? ({ const Value t31653[] = {col_19405, G.BLACK6_1985, Value(0.16)}; call(mixc17_19392, undefined, t31653, uint32_t(3)); }) : ({ const Value t31654[] = {col_19405, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_19415))}; call(mixc17_19392, undefined, t31654, uint32_t(3)); })), Value(0.92)}; call(css12_19391, undefined, t31652, uint32_t(2)); }); set(c2_19390, NM(27), t31655, SITE(20681)); t31655; });
(void)({ const Value t31656 = c2_19390; invoke(t31656, NM(182), SITE(20682), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t31657 = tones_19424; ({ const Value t31658[] = {Value(function(w1961, "", 2, {Value(side8_19422), Value(see3_19423), c2_19390, css12_19391, mixc17_19392, col_19405}, 2))}; invoke(t31657, NM(21), SITE(20683), t31658, uint32_t(1)); }); });
if (less(crisp_19408, Value(0.04), 1)) {
{
Value deep4_19515 = ({ const Value t31659[] = {col_19405, G.BLACK6_1985, Value(0.52)}; call(mixc17_19392, undefined, t31659, uint32_t(3)); }); Value up6_19516 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_19410) {
for (Walk t31660(listed({Value(0.0), Value(1.0)})); t31660.next();) { Value lit8_19528 = t31660.now();
{
(void)({ const Value t31661 = c2_19390; invoke(t31661, NM(180), SITE(20684), nullptr, uint32_t(0)); });
(void)f1963(3.1, 1020.0, 0.34, Value(function(w1964, "", 3, {sd_19411, m3_19401, lit8_19528, dip2_19413, c2_19390, PX_19394, z_19400, PY_19395, world_19396}, 2)), a2_19402, b_19403, sd_19411, top3_19404, q2_19388);
(void)({ const Value t31664 = ({ const Value t31662[] = {(truthy(lit8_19528) ? ({ const Value t31663[] = {col_19405, up6_19516, Value((0.4 * day17_19415))}; call(mixc17_19392, undefined, t31663, uint32_t(3)); }) : deep4_19515), Value(((truthy(lit8_19528) ? 0.35 : 0.62) * num(crisp_19408)))}; call(css12_19391, undefined, t31662, uint32_t(2)); }); set(c2_19390, NM(27), t31664, SITE(20685)); t31664; });
(void)({ const Value t31665 = c2_19390; invoke(t31665, NM(182), SITE(20686), nullptr, uint32_t(0)); });
}
}
}
if (soil_19410) {
{
Value S37_19539 = Value(array()); double line10_19540 = (1.1 + (2.2 * num(({ const Value t31666[] = {get(q2_19388, NM(141), SITE(20687)), Value(31.0)}; call(G.hash_264, undefined, t31666, uint32_t(2)); }))));
(void)f1963(0.62, 1030.0, 0.5, Value(function(w1965, "", 3, {sd_19411, Value(line10_19540), S37_19539}, 2)), a2_19402, b_19403, sd_19411, top3_19404, q2_19388);
(void)f1963(1.25, 1040.0, 0.55, Value(function(w1966, "", 3, {sd_19411, S37_19539}, 2)), a2_19402, b_19403, sd_19411, top3_19404, q2_19388);
Value tint4_19542 = listed({({ const Value t31667[] = {({ const Value t31668[] = {({ const Value t31669 = L5_19393; ({ const Value t31670[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t31669, NM(297), SITE(20688), t31670, uint32_t(1)); }); }), Value(0.2)}; call(frost_19397, undefined, t31668, uint32_t(2)); }), col_19405, Value(0.35)}; call(mixc17_19392, undefined, t31667, uint32_t(3)); }), ({ const Value t31671[] = {({ const Value t31672[] = {({ const Value t31673 = L5_19393; ({ const Value t31674[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t31673, NM(297), SITE(20689), t31674, uint32_t(1)); }); }), Value(0.2)}; call(frost_19397, undefined, t31672, uint32_t(2)); }), col_19405, Value(0.35)}; call(mixc17_19392, undefined, t31671, uint32_t(3)); })});
(void)({ const Value t31675 = c2_19390; invoke(t31675, NM(180), SITE(20690), nullptr, uint32_t(0)); });
for (Walk t31676(S37_19539); t31676.next();) { Value s2_19569 = t31676.now();
(void)f1967(s2_19569, 0.0, (num(element(s2_19569, 2.0)) * 0.28), 1.18, m3_19401, c2_19390, PX_19394, z_19400, PY_19395, world_19396);
}
(void)({ const Value t31678 = ({ const Value t31677[] = {deep4_19515, Value((0.55 * num(crisp_19408)))}; call(css12_19391, undefined, t31677, uint32_t(2)); }); set(c2_19390, NM(27), t31678, SITE(20691)); t31678; });
(void)({ const Value t31679 = c2_19390; invoke(t31679, NM(182), SITE(20692), nullptr, uint32_t(0)); });
for (Walk t31680(listed({Value(0.0), Value(1.0)})); t31680.next();) { Value e_19570 = t31680.now();
{
(void)({ const Value t31681 = c2_19390; invoke(t31681, NM(180), SITE(20693), nullptr, uint32_t(0)); });
for (Walk t31682(S37_19539); t31682.next();) { Value s2_19571 = t31682.now();
if (equal(Value(double(i32(num(element(s2_19571, 3.0))) & i32(1.0))), e_19570)) {
(void)f1967(s2_19571, 0.0, 0.0, 1.0, m3_19401, c2_19390, PX_19394, z_19400, PY_19395, world_19396);
}
}
(void)({ const Value t31684 = ({ const Value t31683[] = {element(tint4_19542, e_19570), crisp_19408}; call(css12_19391, undefined, t31683, uint32_t(2)); }); set(c2_19390, NM(27), t31684, SITE(20694)); t31684; });
(void)({ const Value t31685 = c2_19390; invoke(t31685, NM(182), SITE(20695), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31686 = c2_19390; invoke(t31686, NM(180), SITE(20696), nullptr, uint32_t(0)); });
for (Walk t31687(S37_19539); t31687.next();) { Value s2_19572 = t31687.now();
(void)({ double t31688 = ((-0.12) * num(element(s2_19572, 2.0))); f1967(s2_19572, t31688, ((-0.26) * num(element(s2_19572, 2.0))), 0.6, m3_19401, c2_19390, PX_19394, z_19400, PY_19395, world_19396); });
}
(void)({ const Value t31691 = ({ const Value t31689[] = {({ const Value t31690[] = {element(tint4_19542, 0.0), up6_19516, Value((0.5 * day17_19415))}; call(mixc17_19392, undefined, t31690, uint32_t(3)); }), Value((0.5 * num(crisp_19408)))}; call(css12_19391, undefined, t31689, uint32_t(2)); }); set(c2_19390, NM(27), t31691, SITE(20697)); t31691; });
(void)({ const Value t31692 = c2_19390; invoke(t31692, NM(182), SITE(20698), nullptr, uint32_t(0)); });
}
}
if (soil_19410) {
{
for (Walk t31693(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t31693.next();) { const Value t31694 = listOf(t31693.now()); Value d_19573 = element(t31694, 0.0); Value al_19574 = element(t31694, 1.0);
{
(void)({ const Value t31695 = c2_19390; invoke(t31695, NM(180), SITE(20699), nullptr, uint32_t(0)); });
(void)({ const Value t31696 = pts3_19399; ({ const Value t31697[] = {Value(function(w1968, "", 2, {c2_19390}, 2))}; invoke(t31696, NM(21), SITE(20700), t31697, uint32_t(1)); }); });
{ Value i_19577 = lengthOf(pts3_19399, SITE(20701));
for (; truthy(({ const double t31699 = num(i_19577); i_19577 = Value((t31699 - 1.0)); t31699; })); ) {
{
Value p_19578 = element(pts3_19399, i_19577); Value X_19579 = element(p_19578, 3.0);
(void)({ const Value t31700 = c2_19390; ({ const Value t31701[] = {element(p_19578, 0.0), Value(({ double t31707 = ({ Value t31702 = element(p_19578, 1.0); (num(t31702) - num(element(p_19578, 2.0))); }); (t31707 + ({ Value t31706 = element(p_19578, 2.0); Jmin(num(t31706), ((num(d_19573) * ({ double t31705 = (0.62 + (0.22 * num(({ const Value t31703[] = {sd_19411, Value(987.0), Value((num(X_19579) / 2.6))}; call(G.noise_265, undefined, t31703, uint32_t(3)); })))); (t31705 + (0.16 * num(({ const Value t31704[] = {sd_19411, Value(988.0), Value((num(X_19579) / 0.9))}; call(G.noise_265, undefined, t31704, uint32_t(3)); })))); })) * num(m3_19401))); })); }))}; invoke(t31700, NM(186), SITE(20702), t31701, uint32_t(2)); }); });
}
} }
(void)({ const Value t31708 = c2_19390; invoke(t31708, NM(185), SITE(20703), nullptr, uint32_t(0)); });
(void)({ const Value t31711 = ({ const Value t31709[] = {({ const Value t31710[] = {col_19405, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc17_19392, undefined, t31710, uint32_t(3)); }), al_19574}; call(css12_19391, undefined, t31709, uint32_t(2)); }); set(c2_19390, NM(27), t31711, SITE(20704)); t31711; });
(void)({ const Value t31712 = c2_19390; invoke(t31712, NM(182), SITE(20705), nullptr, uint32_t(0)); });
}
}
if ((less(white2_19398, Value(0.4), 2) && less(m3_19401, Value(6.0), 1))) {
{
(void)({ const Value t31713 = c2_19390; invoke(t31713, NM(180), SITE(20706), nullptr, uint32_t(0)); });
(void)f1963(0.8, 1050.0, 0.5, Value(function(w1969, "", 3, {sd_19411, c2_19390, m3_19401, PX_19394, z_19400, PY_19395, world_19396}, 2)), a2_19402, b_19403, sd_19411, top3_19404, q2_19388);
(void)({ const Value t31716 = ({ const Value t31714[] = {({ const Value t31715[] = {col_19405, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc17_19392, undefined, t31715, uint32_t(3)); }), Value((0.6 * num(crisp_19408)))}; call(css12_19391, undefined, t31714, uint32_t(2)); }); set(c2_19390, NM(179), t31716, SITE(20707)); t31716; });
(void)({ const double t31717 = Jmax(0.7, (0.045 * num(m3_19401))); set(c2_19390, NM(183), Value(t31717), SITE(20708)); t31717; });
(void)({ const Value t31718 = c2_19390; invoke(t31718, NM(184), SITE(20709), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31719 = c2_19390; invoke(t31719, NM(180), SITE(20710), nullptr, uint32_t(0)); });
(void)f1963(2.3, 1060.0, 0.42, Value(function(w1970, "", 3, {sd_19411, c2_19390, m3_19401, PX_19394, z_19400, PY_19395, world_19396}, 2)), a2_19402, b_19403, sd_19411, top3_19404, q2_19388);
(void)({ const Value t31722 = ({ const Value t31720[] = {({ const Value t31721[] = {ground7_19406, G.BLACK6_1985, Value(0.12)}; call(mixc17_19392, undefined, t31721, uint32_t(3)); }), Value((0.9 * num(crisp_19408)))}; call(css12_19391, undefined, t31720, uint32_t(2)); }); set(c2_19390, NM(27), t31722, SITE(20711)); t31722; });
(void)({ const Value t31723 = c2_19390; invoke(t31723, NM(182), SITE(20712), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_19398, Value(0.4), 1)) {
{
(void)({ const Value t31724 = c2_19390; invoke(t31724, NM(180), SITE(20713), nullptr, uint32_t(0)); });
{ double e_19595 = (-9.0);
for (; (e_19595 < 14.0); (e_19595 = (e_19595 + 1.0))) {
{
double base11_19596 = (soil_19410 ? (0.6 + ((e_19595 + 9.0) * 1.5)) : ({ double t31727 = (e_19595 * 1.35); (t31727 + (0.7 * num(({ const Value t31726[] = {get(q2_19388, NM(141), SITE(20714)), Value(e_19595)}; call(G.hash_264, undefined, t31726, uint32_t(2)); })))); })); double th2_19597 = ((0.12 + (0.26 * num(({ const Value t31728[] = {get(q2_19388, NM(141), SITE(20715)), Value(e_19595), Value(3.0)}; call(G.hash_264, undefined, t31728, uint32_t(3)); })))) * num(white2_19398));
if ((soil_19410 && (base11_19596 > high4_19416))) {
break;
}
Value run9_19599 = Value(array()); double was_19600 = 0.0; Value last4_19601 = null;
for (Walk t31729(pts3_19399); t31729.next();) { Value p_19608 = t31729.now();
{
Value X_19609 = element(p_19608, 3.0); double on13_19610 = (num(({ const Value t31730[] = {sd_19411, Value((996.0 + double(i32(e_19595) & i32(3.0)))), Value(({ double t31731 = (num(X_19609) / (soil_19410 ? 2.4 : 5.0)); (t31731 + (e_19595 * 3.0)); }))}; call(G.noise_265, undefined, t31730, uint32_t(3)); })) - (soil_19410 ? 0.42 : (-0.06))); double y_19611 = ({ Value t31736 = element(p_19608, 1.0); (num(t31736) - (({ double t31735 = (base11_19596 + ((num(X_19609) - mid5_19414) * num(dip2_19413))); (t31735 + (soil_19410 ? (1.1 * num(({ const Value t31732[] = {sd_19411, Value((1070.0 + double(i32(e_19595) & i32(7.0)))), Value((num(X_19609) / 4.0))}; call(G.noise_265, undefined, t31732, uint32_t(3)); }))) : (0.5 * num(({ const Value t31733[] = {sd_19411, Value(995.0), Value(({ double t31734 = (num(X_19609) / 14.0); (t31734 + (e_19595 * 0.3)); }))}; call(G.noise_265, undefined, t31733, uint32_t(3)); }))))); }) * num(m3_19401))); });
if (truthy(({ const Value t31737 = last4_19601; !truthy(t31737) ? t31737 : Value(!((on13_19610 > 0.0) == (was_19600 > 0.0))); }))) {
{
double u_19612 = ({ double t31738 = was_19600; (t31738 / (was_19600 - on13_19610)); });
(void)({ const Value t31739 = run9_19599; ({ const Value t31740[] = {listed({({ const Value t31741[] = {element(last4_19601, 0.0), element(p_19608, 0.0), Value(u_19612)}; call(G.mix3_261, undefined, t31741, uint32_t(3)); }), ({ const Value t31742[] = {element(last4_19601, 1.0), Value(y_19611), Value(u_19612)}; call(G.mix3_261, undefined, t31742, uint32_t(3)); }), Value(0.0)})}; invoke(t31739, NM(2), SITE(20716), t31740, uint32_t(1)); }); });
if ((on13_19610 <= 0.0)) {
{
(void)f1971(run9_19599, c2_19390);
(void)(run9_19599 = Value(array()));
}
}
}
}
if ((on13_19610 > 0.0)) {
(void)({ const Value t31743 = run9_19599; ({ const Value t31744[] = {listed({element(p_19608, 0.0), Value(y_19611), Value(({ double t31746 = (th2_19597 * num(m3_19401)); (t31746 * num(({ const Value t31745[] = {Value(on13_19610), Value(0.0), Value(0.4)}; call(G.ease_263, undefined, t31745, uint32_t(3)); }))); }))})}; invoke(t31743, NM(2), SITE(20717), t31744, uint32_t(1)); }); });
}
(void)(was_19600 = on13_19610);
(void)(last4_19601 = listed({element(p_19608, 0.0), Value(y_19611)}));
}
}
(void)f1971(run9_19599, c2_19390);
}
} }
(void)({ const Value t31748 = ({ const Value t31747[] = {sno_19407, Value(0.85)}; call(css12_19391, undefined, t31747, uint32_t(2)); }); set(c2_19390, NM(27), t31748, SITE(20718)); t31748; });
(void)({ const Value t31749 = c2_19390; invoke(t31749, NM(182), SITE(20719), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t31750 = c2_19390; invoke(t31750, NM(180), SITE(20720), nullptr, uint32_t(0)); });
(void)({ const Value t31751 = c2_19390; ({ const Value t31752[] = {x02_19419, Value((yb_19418 + 4.0))}; invoke(t31751, NM(187), SITE(20721), t31752, uint32_t(2)); }); });
for (Walk t31753(pts3_19399); t31753.next();) { Value p_19615 = t31753.now();
(void)({ const Value t31754 = c2_19390; ({ const Value t31755[] = {element(p_19615, 0.0), Value(({ Value t31757 = element(p_19615, 1.0); (num(t31757) - ({ Value t31756 = element(p_19615, 2.0); Jmin(num(t31756), (f1973(element(p_19615, 3.0), sd_19411) * num(m3_19401))); })); }))}; invoke(t31754, NM(186), SITE(20722), t31755, uint32_t(2)); }); });
}
(void)({ const Value t31758 = c2_19390; ({ const Value t31759[] = {x12_19420, Value((yb_19418 + 4.0))}; invoke(t31758, NM(186), SITE(20723), t31759, uint32_t(2)); }); });
(void)({ const Value t31760 = c2_19390; invoke(t31760, NM(185), SITE(20724), nullptr, uint32_t(0)); });
(void)({ const Value t31763 = ({ const Value t31761[] = {(less(white2_19398, Value(0.4), 1) ? sno_19407 : ({ const Value t31762[] = {col_19405, G.BLACK6_1985, Value(0.18)}; call(mixc17_19392, undefined, t31762, uint32_t(3)); })), Value((less(white2_19398, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_19391, undefined, t31761, uint32_t(2)); }); set(c2_19390, NM(27), t31763, SITE(20725)); t31763; });
(void)({ const Value t31764 = c2_19390; invoke(t31764, NM(182), SITE(20726), nullptr, uint32_t(0)); });
}
return undefined;
}
// grow3 57503
Value f1975(double i_19664, Value sd_19645, double n3_19617, Value G21_19644, Value world_19627, Value RG_19635, Value z_19618, Value z2_19619, Value land2_19628, Value seaNow_19642, Value rill_19643) { Globals& G = *now_; 
double X_19665 = (num(add(Value(i_19664), ({ const Value t31981[] = {sd_19645, Value((1200.0 + n3_19617)), Value(i_19664)}; call(G.hash_264, undefined, t31981, uint32_t(3)); }))) * num(G21_19644)); const Value t31984 = listOf(({ const Value t31982 = world_19627; ({ const Value t31983[] = {Value(X_19665)}; invoke(t31982, NM(444), SITE(20830), t31983, uint32_t(1)); }); })); Value ka_19666 = element(t31984, 0.0); Value kb_19667 = element(t31984, 1.0); Value t_19668 = element(t31984, 2.0); Value R5_19669 = element(RG_19635, (less(({ const Value t31985[] = {sd_19645, Value((1220.0 + n3_19617)), Value(i_19664)}; call(G.hash_264, undefined, t31985, uint32_t(3)); }), t_19668, 0) ? kb_19667 : ka_19666));
if (truthy(({ const Value t31986 = get(R5_19669, NM(130), SITE(20831)); truthy(t31986) ? t31986 : get(R5_19669, NM(1048), SITE(20832)); }))) {
return null;
}
double u_19670 = (0.06 + (0.88 * num(({ const Value t31987[] = {sd_19645, Value((1240.0 + n3_19617)), Value(i_19664)}; call(G.hash_264, undefined, t31987, uint32_t(3)); })))); Value zz_19671 = ({ const Value t31988[] = {z_19618, z2_19619, Value(u_19670)}; call(G.mix3_261, undefined, t31988, uint32_t(3)); });
if (truthy(({ const Value t31993 = ({ const Value t31989 = get(land2_19628, NM(360), SITE(20833)); ({ const Value t31990[] = {Value(X_19665), zz_19671}; invoke(t31989, NM(529), SITE(20834), t31990, uint32_t(2)); }); }); truthy(t31993) ? t31993 : Value(less(({ const Value t31991 = land2_19628; ({ const Value t31992[] = {Value(X_19665), zz_19671}; invoke(t31991, NM(333), SITE(20835), t31992, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_19673 = ({ const Value t31994 = land2_19628; ({ const Value t31995[] = {Value(X_19665), z_19618}; invoke(t31994, NM(54), SITE(20836), t31995, uint32_t(2)); }); }); Value h22_19674 = f1976(X_19665, z2_19619, world_19627, land2_19628);
if (truthy(({ const Value t31998 = ({ const Value t31996 = seaNow_19642; !truthy(t31996) ? t31996 : Value((Jmin(num(h1_19673), num(h22_19674)) < 2.0)); }); truthy(t31998) ? t31998 : ({ const Value t31997 = rill_19643; !truthy(t31997) ? t31997 : Value(less(Value(Jmin(num(h1_19673), num(h22_19674))), add(rill_19643, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_19675 = ({ const Value t31999[] = {R5_19669}; call(G.bears_1989, undefined, t31999, uint32_t(1)); }); Value r_19676 = ({ const Value t32000[] = {sd_19645, Value((1260.0 + n3_19617)), Value(i_19664)}; call(G.hash_264, undefined, t32000, uint32_t(3)); }); Value k_19677 = (less(r_19676, element(q2_19675, 0.0), 0) ? TX(261) : (less(r_19676, ({ Value t32006 = element(q2_19675, 0.0); add(t32006, element(q2_19675, 1.0)); }), 0) ? TX(98) : (less(r_19676, ({ Value t32005 = ({ Value t32004 = element(q2_19675, 0.0); add(t32004, element(q2_19675, 1.0)); }); add(t32005, element(q2_19675, 2.0)); }), 0) ? TX(1852) : (less(r_19676, ({ Value t32003 = ({ Value t32002 = ({ Value t32001 = element(q2_19675, 0.0); add(t32001, element(q2_19675, 1.0)); }); add(t32002, element(q2_19675, 2.0)); }); add(t32003, element(q2_19675, 3.0)); }), 0) ? TX(185) : null)))); double W9_19678 = (5.0 + (15.0 * Jpow(num(({ const Value t32007[] = {sd_19645, Value((1280.0 + n3_19617)), Value(i_19664)}; call(G.hash_264, undefined, t32007, uint32_t(3)); })), 2.0))); Value e_19679 = ({ const Value t32008 = land2_19628; ({ const Value t32009[] = {Value((X_19665 + W9_19678)), z_19618}; invoke(t32008, NM(54), SITE(20837), t32009, uint32_t(2)); }); }); Value e2_19680 = f1976((X_19665 + W9_19678), z2_19619, world_19627, land2_19628);
return made(SHAPE(396), {Value(X_19665), Value(u_19670), zz_19671, listed({h1_19673, h22_19674}), listed({e_19679, e2_19680}), k_19677, Value(W9_19678), Value((less(({ const Value t32010[] = {sd_19645, Value(1300.0), Value(((X_19665 / 60.0) + (n3_19617 * 5.0)))}; call(G.noise_265, undefined, t32010, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t32011[] = {sd_19645, Value((1310.0 + n3_19617)), Value(i_19664)}; call(G.hash_264, undefined, t32011, uint32_t(3)); }), Value(i_19664)});
}
// slab3 62008
Value f2214(Value X02_21402, Value X12_21403, Value o0_21404, Value o1_21405, double y_21406, Value c2_21407, double k_21408, Value L5_21361, Value out10_21362, Value cache2_21367, Value sc_21360) { if (missing(k_21408)) k_21408 = 3.0; 
return ({ const Value t34926 = L5_21361; ({ const Value t34927[] = {f2210(X02_21402, o0_21404, Value(y_21406), out10_21362, cache2_21367, sc_21360), f2210(X02_21402, o1_21405, Value(y_21406), out10_21362, cache2_21367, sc_21360), f2210(X12_21403, o1_21405, Value(y_21406), out10_21362, cache2_21367, sc_21360), f2210(X12_21403, o0_21404, Value(y_21406), out10_21362, cache2_21367, sc_21360), c2_21407, Value(k_21408)}; invoke(t34926, NM(1437), SITE(22319), t34927, uint32_t(6)); }); });
}
// line10 62015
Value f2216(Value X02_21418, Value X12_21419, Value o0_21420, Value o1_21421, Value c2_21422, double h4_21423, Value sc_21360, Value L5_21361, Value out10_21362, Value cache2_21367) { Globals& G = *now_; if (missing(c2_21422)) c2_21422 = G.PAINT_2138; if (missing(h4_21423)) h4_21423 = 0.016; 
return f2214(X02_21418, X12_21419, o0_21420, o1_21421, h4_21423, ({ const Value t34928 = sc_21360; ({ const Value t34929[] = {c2_21422, Value(0.7)}; invoke(t34928, NM(310), SITE(22320), t34929, uint32_t(2)); }); }), 0.0, L5_21361, out10_21362, cache2_21367, sc_21360);
}
// sea 63444
bool f2259(Box* w_21666, Box* f3_21682, Value seaAt_21774, Box* s2_21684, Value world_21663, Box* L5_21718, Box* here3_21689, Box* c2_21661, Box* yh_21694, Box* bot_21695, Value box11_21662, Box* sunEl_21701, Box* right2_21696, Box* k_21681, Box* pale2_21756, Box* view10_21699, Value st6_21664, Box* sky3_21700, Box* PX_21697, Box* PY_21698, Box* dz_21674, Box* time_21676, Box* WX_21719, Box* H0_21691, Box* carX_21692) { 
double wide4_22057 = (((num(w_21666->v) * 0.5) * 2400.0) / num(f3_21682->v)); Value own__22058 = seaAt_21774; Value mid5_22060 = ({ const Value t36845[] = {s2_21684->v}; call(own__22058, undefined, t36845, uint32_t(1)); }); Value R5_22061 = f2260(1.0, own__22058, s2_21684, wide4_22057); Value Q6_22062 = f2260((-1.0), own__22058, s2_21684, wide4_22057);
if (((!truthy(mid5_22060) && equal(R5_22061, null)) && equal(Q6_22062, null))) {
return false;
}
return f2261(world_21663, s2_21684, L5_21718, here3_21689, c2_21661, yh_21694, bot_21695, box11_21662, w_21666, sunEl_21701, right2_21696, k_21681, pale2_21756, view10_21699, f3_21682, st6_21664, sky3_21700, PX_21697, PY_21698, dz_21674, time_21676, WX_21719, H0_21691, carX_21692);
}
// ribs3 64298
Value f2308(double n3_22446, Value z_22447, double dx_22448, double i0_22449, double N9_22450, Value x02_22451, Value col_22452, Value k2_22453, Box* c2_21661, Box* Y_21821, Box* SP_21763, Box* B13_21822, Value world_21663, Box* airy2_21759, Box* L5_21718, Value st6_21664, Box* here3_21689) { Globals& G = *now_; if (missing(k2_22453)) k2_22453 = Value(1.0); 
(void)({ const Value t37656 = c2_21661->v; invoke(t37656, NM(180), SITE(24065), nullptr, uint32_t(0)); });
{ Box* i_22454 = box(Value(2.0));
for (bool t37657 = false;; t37657 = true) { if (t37657) { i_22454 = box(i_22454->v); (i_22454->v = Value((num(i_22454->v) + 1.0)));
 } if (!less(i_22454->v, Value((N9_22450 - 2.0)), 0)) break;
{
double up6_22455 = ({ Value t37658 = element(Y_21821->v, i_22454->v); (num(t37658) - num(element(Y_21821->v, (num(i_22454->v) - 1.0)))); }); double dn_22456 = ({ Value t37659 = element(Y_21821->v, add(i_22454->v, Value(1.0))); (num(t37659) - num(element(Y_21821->v, i_22454->v))); });
if ((((up6_22455 < (-0.6)) && (dn_22456 > 0.2)) || ((up6_22455 < (-1.5)) && (dn_22456 > (-0.5))))) {
{
Value X_22457 = add(x02_22451, Value(({ Value t37660 = i_22454->v; (num(t37660) * num(SP_21763->v)); }))); double j_22458 = num(add(Value(i0_22449), i_22454->v)); double l_22459 = ({ Value t37664 = ({ const Value t37661[] = {Value((({ Value t37662 = element(B13_21822->v, i_22454->v); (num(t37662) - num(element(Y_21821->v, i_22454->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_260, undefined, t37661, uint32_t(3)); }); (num(t37664) * (0.5 + (0.7 * num(({ const Value t37663[] = {get(world_21663, NM(137), SITE(24066)), Value(733.0), Value(j_22458), Value(n3_22446)}; call(G.hash_264, undefined, t37663, uint32_t(4)); }))))); });
double e_22460 = (0.7 + (0.6 * num(({ const Value t37665[] = {get(world_21663, NM(137), SITE(24067)), Value(734.0), Value(j_22458), Value(n3_22446)}; call(G.hash_264, undefined, t37665, uint32_t(4)); }))));

(void)({ const Value t37666 = c2_21661->v; ({ const Value t37667[] = {X_22457, element(Y_21821->v, i_22454->v)}; invoke(t37666, NM(187), SITE(24068), t37667, uint32_t(2)); }); });
(void)f2309(0.1, (0.34 * e_22460), X_22457, l_22459, x02_22451, SP_21763, N9_22450, c2_21661, Y_21821, i_22454);
(void)f2309(0.05, 0.52, X_22457, l_22459, x02_22451, SP_21763, N9_22450, c2_21661, Y_21821, i_22454);
(void)f2309(0.19, 1.0, X_22457, l_22459, x02_22451, SP_21763, N9_22450, c2_21661, Y_21821, i_22454);
(void)f2309(0.23, (0.62 * e_22460), X_22457, l_22459, x02_22451, SP_21763, N9_22450, c2_21661, Y_21821, i_22454);
(void)f2309(0.33, 0.74, X_22457, l_22459, x02_22451, SP_21763, N9_22450, c2_21661, Y_21821, i_22454);
(void)f2309(0.34, 0.45, X_22457, l_22459, x02_22451, SP_21763, N9_22450, c2_21661, Y_21821, i_22454);
(void)f2309(0.5, (0.52 * e_22460), X_22457, l_22459, x02_22451, SP_21763, N9_22450, c2_21661, Y_21821, i_22454);
double m3_22462 = num(i_22454->v);
while (((m3_22462 < (N9_22450 - 1.0)) && ({ Value t37669 = add(x02_22451, Value(({ double t37668 = m3_22462; (t37668 * num(SP_21763->v)); }))); less(t37669, add(X_22457, Value((l_22459 * 0.45))), 0); }))) {
(m3_22462 = (m3_22462 + 1.0));
}
(void)({ const Value t37670 = c2_21661->v; ({ const Value t37671[] = {add(x02_22451, Value(({ double t37672 = m3_22462; (t37672 * num(SP_21763->v)); }))), Value(({ Value t37673 = element(Y_21821->v, m3_22462); Jmax(num(t37673), num(element(Y_21821->v, i_22454->v))); }))}; invoke(t37670, NM(186), SITE(24069), t37671, uint32_t(2)); }); });
(void)({ const Value t37674 = c2_21661->v; invoke(t37674, NM(185), SITE(24070), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t37680 = c2_21661->v; ({ const Value t37679 = ({ const Value t37675[] = {({ const Value t37676[] = {col_22452, G.BLACK8_2169, Value(0.5)}; call(G.mixc2_2024, undefined, t37676, uint32_t(3)); }), Value(({ double t37678 = ({ double t37677 = (0.17 * num(k2_22453)); (t37677 * (1.0 - f2547(z_22447, st6_21664, here3_21689))); }); (t37678 * (0.35 + (0.65 * num(get(L5_21718->v, NM(293), SITE(24071)))))); }))}; call(G.css2_2023, undefined, t37675, uint32_t(2)); }); set(t37680, NM(27), t37679, SITE(24072)); t37679; }); });
(void)({ const Value t37681 = c2_21661->v; invoke(t37681, NM(182), SITE(24073), nullptr, uint32_t(0)); });
return undefined;
}
// laneTxt 66562
Value f2474(Value t_23652, Value x_23653, Value y_23654, Value col_23655, Value size2_23656, Value w2_23657, Box* c2_21661) { Globals& G = *now_; 
(void)({ Value t40954 = c2_21661->v; ({ const Value t40953 = ({ const Value t40952[] = {size2_23656, w2_23657}; call(G.F_31, undefined, t40952, uint32_t(2)); }); set(t40954, NM(26), t40953, SITE(25928)); t40953; }); });
(void)({ const Value t40955 = TX(11); set(c2_21661->v, NM(31), t40955, SITE(25929)); t40955; });
(void)({ const Value t40956 = col_23655; set(c2_21661->v, NM(27), t40956, SITE(25930)); t40956; });
(void)({ const Value t40957 = c2_21661->v; ({ const Value t40958[] = {t_23652, x_23653, y_23654}; invoke(t40957, NM(33), SITE(25931), t40958, uint32_t(3)); }); });
(void)({ const Value t40959 = TX(13); set(c2_21661->v, NM(31), t40959, SITE(25932)); t40959; });
return undefined;
}
Value w2474(const Call& c) { (void)c; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2474(c[0], c[1], c[2], c[3], c[4], c[5], c2_21661)); }
// function 63100
Value w2564(const Call& c) { (void)c;   const Value st6_21664 = c.fn->held_()[0]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_21662 = c.fn->held_()[9]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_21663 = c.fn->held_()[11]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_24159 = c.fn->held_()[79]; const Value mk_24160 = c.fn->held_()[80];  Value K2_24163 = c[0]; 
return f2563(({ const Value t42204 = K2_24163; truthy(t42204) ? t42204 : f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); }), paint4_24159, mk_24160);
}
// wash2 70993
Value f2743(Value K2_25178, Value Y_25179, Value i0_25180, Value N9_25181, Value x02_25182, Value dx_25183, Value SP_25184) { Globals& G = *now_; 
const Value t43917 = K2_25178; needObject(t43917); Value c2_25185 = get(t43917, NM(160), SITE(27917)); Value css12_25186 = get(t43917, NM(263), SITE(27918)); Value mixc17_25187 = get(t43917, NM(264), SITE(27919)); Value L5_25188 = get(t43917, NM(192), SITE(27920)); Value busy3_25189 = ({ const Value t43918 = get(K2_25178, NM(218), SITE(27921)); ({ const Value t43919[] = {Value(function(w2744, "", 1, {}, 2))}; invoke(t43918, NM(53), SITE(27922), t43919, uint32_t(1)); }); }); Value sd_25191 = get(get(K2_25178, NM(150), SITE(27923)), NM(137), SITE(27924)); double z_25192 = 62.0; double m3_25193 = ({ Value t43920 = get(K2_25178, NM(202), SITE(27925)); (num(t43920) / num(add(Value(z_25192), get(K2_25178, NM(314), SITE(27926))))); }); Value wet7_25194 = ({ const Value t43921[] = {get(get(K2_25178, NM(151), SITE(27927)), NM(529), SITE(27928)), Value(0.45), Value(0.9)}; call(G.ease_263, undefined, t43921, uint32_t(3)); }); Value top3_25195 = Value(array()); Value low9_25196 = Value(array());
{ double i_25213 = 0.0;
for (; less(Value(i_25213), N9_25181, 0); (i_25213 = (i_25213 + 1.0))) {
{
double X_25214 = (num(add(i0_25180, Value(i_25213))) * num(dx_25183)); double on13_25215 = ({ Value t43925 = ({ const Value t43923[] = {({ const Value t43924[] = {sd_25191, Value(1810.0), Value((X_25214 / 900.0))}; call(G.noise_265, undefined, t43924, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_263, undefined, t43923, uint32_t(3)); }); (num(t43925) * num(f2745(X_25214, busy3_25189))); });
if ((on13_25215 < 0.05)) {
{
(void)f2747(top3_25195, c2_25185, low9_25196, css12_25186, K2_25178, z_25192, L5_25188, mixc17_25187, wet7_25194, sd_25191, m3_25193);
continue;
}
}
Value x_25216 = add(x02_25182, Value((i_25213 * num(SP_25184)))); Value y_25217 = ({ Value t43927 = element(Y_25179, i_25213); add(t43927, Value(((1.4 + (1.3 * num(({ const Value t43926[] = {sd_25191, Value(1811.0), Value((X_25214 / 46.0))}; call(G.noise_265, undefined, t43926, uint32_t(3)); })))) * m3_25193))); }); double w_25218 = ((((2.2 + (1.2 * num(({ const Value t43928[] = {sd_25191, Value(1813.0), Value((X_25214 / 31.0))}; call(G.noise_265, undefined, t43928, uint32_t(3)); })))) * m3_25193) * 0.62) * on13_25215);
(void)({ const Value t43929 = top3_25195; ({ const Value t43930[] = {listed({x_25216, y_25217, Value(X_25214), Value(on13_25215)})}; invoke(t43929, NM(2), SITE(27929), t43930, uint32_t(1)); }); });
(void)({ const Value t43931 = low9_25196; ({ const Value t43932[] = {listed({x_25216, add(add(y_25217, Value(w_25218)), Value(((0.5 * m3_25193) * on13_25215)))})}; invoke(t43931, NM(2), SITE(27930), t43932, uint32_t(1)); }); });
}
} }
(void)f2747(top3_25195, c2_25185, low9_25196, css12_25186, K2_25178, z_25192, L5_25188, mixc17_25187, wet7_25194, sd_25191, m3_25193);
return undefined;
}
// X 72666
Value f2805(Value a2_25658, Value x_25639, Value m3_25641) { 
return add(x_25639, Value((num(a2_25658) * num(m3_25641))));
}
// r 72864
Value w2816(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_25727 = c.fn->held_()[0];  Value n3_25731 = c[0]; 
return ({ const Value t45023[] = {get(q2_25727, NM(137), SITE(28564)), n3_25731}; call(G.hash_264, undefined, t45023, uint32_t(2)); });
}
// function 72869
Value w2818(const Call& c) { (void)c;     Value q2_25741 = c[0]; 
return Value((equal(get(q2_25741, NM(57), SITE(28588)), TX(61)) && !truthy(get(q2_25741, NM(125), SITE(28589)))));
}
// leg3 78407
Value f2909(double e_26292, Value q2_26293, double roll5_26287, Value P15_26286, Value tint4_26289) { 
double a2_26294 = (((-roll5_26287) / 0.9) + e_26292); Value f3_26295 = listed({Value((0.05 + (0.17 * std::cos(a2_26294)))), Value((0.36 + (0.17 * std::sin(a2_26294))))}); Value h4_26296 = listed({Value((-0.2)), Value(0.98)}); double d_26297 = ({ double t46355 = ({ Value t46353 = element(f3_26295, 0.0); (num(t46353) - num(element(h4_26296, 0.0))); }); Jhypot(t46355, ({ Value t46354 = element(f3_26295, 1.0); (num(t46354) - num(element(h4_26296, 1.0))); })); }); double u_26298 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_26297 * d_26297) / 4.0)))) / d_26297); Value k_26299 = listed({Value(({ double t46358 = (num(({ Value t46356 = element(h4_26296, 0.0); add(t46356, element(f3_26295, 0.0)); })) / 2.0); (t46358 - (({ Value t46357 = element(f3_26295, 1.0); (num(t46357) - num(element(h4_26296, 1.0))); }) * u_26298)); })), Value(({ double t46361 = (num(({ Value t46359 = element(h4_26296, 1.0); add(t46359, element(f3_26295, 1.0)); })) / 2.0); (t46361 + (({ Value t46360 = element(f3_26295, 0.0); (num(t46360) - num(element(h4_26296, 0.0))); }) * u_26298)); }))});
(void)({ const Value t46362 = P15_26286; ({ const Value t46363[] = {listed({listed({h4_26296, k_26299, f3_26295})}), q2_26293, Value((0.13 * num(get(P15_26286, NM(265), SITE(29393)))))}; invoke(t46362, NM(276), SITE(29394), t46363, uint32_t(3)); }); });
(void)({ const Value t46364 = P15_26286; ({ const Value t46365[] = {listed({listed({listed({Value((num(element(f3_26295, 0.0)) - 0.06)), element(f3_26295, 1.0)}), listed({add(element(f3_26295, 0.0), Value(0.14)), element(f3_26295, 1.0)})})}), ({ const Value t46366[] = {TX(2109)}; call(tint4_26289, undefined, t46366, uint32_t(1)); }), Value((0.08 * num(get(P15_26286, NM(265), SITE(29395)))))}; invoke(t46364, NM(276), SITE(29396), t46365, uint32_t(3)); }); });
return undefined;
}
// function 78464
Value w2912(const Call& c) { (void)c;   const Value x_26304 = c.fn->held_()[0]; const Value H6_26311 = c.fn->held_()[1]; const double e_26312 = num(c.fn->held_()[2]); const double y_26313 = num(c.fn->held_()[3]); const Value h4_26306 = c.fn->held_()[4];  Value a2_26321 = c[0]; 
return listed({listed({add(x_26304, Value((num(a2_26321) * 0.12))), Value((num(H6_26311) - 0.1))}), listed({add(x_26304, Value(((num(a2_26321) * e_26312) * 0.6))), Value((y_26313 + ((num(H6_26311) - num(h4_26306)) * 0.34)))}), listed({add(x_26304, Value((num(a2_26321) * e_26312))), Value(y_26313)})});
}
// file 78686
Value f2926(Value K2_26438, Value q2_26439, Value T6_26440, Value kind3_26441, Value n3_26442, double gap3_26443, double v_26444, double far8_26445, Value o_26446) { Globals& G = *now_; if (missing(o_26446)) o_26446 = Value(object()); 
double u_26447 = Jmod(num(({ double t46673 = ((num(get(K2_26438, NM(154), SITE(29556))) * v_26444) / far8_26445); add(Value(t46673), ({ const Value t46671 = T6_26440; ({ const Value t46672[] = {Value(33.0)}; invoke(t46671, NM(158), SITE(29557), t46672, uint32_t(1)); }); })); })), 2.0); double dir_26448 = ((u_26447 < 1.0) ? 1.0 : (-1.0)); double a2_26449 = ((((u_26447 < 1.0) ? u_26447 : (2.0 - u_26447)) * far8_26445) - (far8_26445 / 2.0));
{ double j_26450 = 0.0;
for (; less(Value(j_26450), n3_26442, 0); (j_26450 = (j_26450 + 1.0))) {
{
double X_26451 = ({ Value t46678 = add(get(q2_26439, NM(78), SITE(29558)), Value(a2_26449)); (num(t46678) - ({ double t46677 = ((dir_26448 * j_26450) * gap3_26443); (t46677 * (1.0 + (0.2 * (num(({ const Value t46675 = T6_26440; ({ const Value t46676[] = {Value((50.0 + j_26450))}; invoke(t46675, NM(158), SITE(29559), t46676, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_26452 = ({ Value t46681 = get(q2_26439, NM(139), SITE(29560)); add(t46681, Value((1.2 * (num(({ const Value t46679 = T6_26440; ({ const Value t46680[] = {Value((60.0 + j_26450))}; invoke(t46679, NM(158), SITE(29561), t46680, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t46682[] = {K2_26438, Value(X_26451), z_26452}; call(G.sees_2633, undefined, t46682, uint32_t(3)); }))) {
(void)({ const Value t46683 = K2_26438; ({ const Value t46684[] = {(truthy(({ const Value t46686 = global(NM(175), SITE(29563)); ({ const Value t46687[] = {kind3_26441}; invoke(t46686, NM(1574), SITE(29564), t46687, uint32_t(1)); }); })) ? element(kind3_26441, ({ double t46685 = j_26450; Jmin(t46685, (num(lengthOf(kind3_26441, SITE(29562))) - 1.0)); })) : kind3_26441), Value(X_26451), z_26452, ({ Obj* t46688 = object(5); t46688->put(NM(145), Value(dir_26448)); t46688->put(NM(142), Value(({ double t46689 = (num(get(K2_26438, NM(154), SITE(29565))) * v_26444); (t46689 + (j_26450 * 1.7)); }))); t46688->put(NM(362), get(o_26446, NM(362), SITE(29566))); t46688->put(NM(943), Value(({ double t46690 = (num(get(K2_26438, NM(154), SITE(29567))) * 2.0); (t46690 + j_26450); }))); copyInto(t46688, ({ const Value t46696 = ({ Value t46692; t46692 = ({ const Value t46693 = o_26446; const Value t46694 = get(t46693, NM(1132), SITE(29568)); if (t46694.none()) goto L46691; ({ const Value t46695[] = {Value(j_26450)}; call(t46694, t46693, t46695, uint32_t(1)); }); }); L46691: t46692; }); truthy(t46696) ? t46696 : Value(object()); })); Value{t46688}; })}; invoke(t46683, NM(1114), SITE(29569), t46684, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_26439, NM(78), SITE(29570)), Value(a2_26449)), Value(dir_26448)});
}
// shop 80070
double f2941(Value K2_26518, Value P15_26519, Value r_26520, Value mat5_26521, Value id_26522, Value X_26523) { Globals& G = *now_; 
Value k_26524 = ({ const Value t46858[] = {Value(1.0)}; call(r_26520, undefined, t46858, uint32_t(1)); }); Value lit8_26525 = get(get(K2_26518, NM(192), SITE(29670)), NM(224), SITE(29671)); Value col_26526 = ({ Value t46860 = G.STRONG_2621; element(t46860, double(i32((num(({ const Value t46859[] = {Value(2.0)}; call(r_26520, undefined, t46859, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_26527 = ({ Value t46862 = G.STRONG_2621; element(t46862, double(i32((num(({ const Value t46861[] = {Value(3.0)}; call(r_26520, undefined, t46861, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word4_26528 = ({ const Value t46863[] = {({ const Value t46865 = ({ const Value t46864[] = {get(K2_26518, NM(150), SITE(29672)), X_26523, TX(2119)}; call(G.wordAt_349, undefined, t46864, uint32_t(3)); }); truthy(t46865) ? t46865 : listed({TX(2120)}); }), id_26522}; call(G.pickOf_351, undefined, t46863, uint32_t(2)); }); bool all6_26529 = less(get(P15_26519, NM(265), SITE(29673)), Value(4.0), 1); double W9_26531 = (less(k_26524, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t46866[] = {Value(5.0)}; call(r_26520, undefined, t46866, uint32_t(1)); })))));
if (less(k_26524, Value(0.2), 0)) {
{
(void)({ const Value t46867 = P15_26519; ({ const Value t46868[] = {Value(0.0), Value(0.15), Value(W9_26531), Value(2.5), ({ const Value t46869[] = {col_26526}; call(mat5_26521, undefined, t46869, uint32_t(1)); })}; invoke(t46867, NM(113), SITE(29674), t46868, uint32_t(5)); }); });
if (all6_26529) {
(void)({ const Value t46870 = P15_26519; ({ const Value t46871[] = {({ const Value t46872 = global(NM(175), SITE(29675)); ({ const Value t46873[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w2946, "", 2, {}, 2))}; invoke(t46872, NM(131), SITE(29676), t46873, uint32_t(2)); }); }), ({ const Value t46874 = K2_26518; ({ const Value t46875[] = {G.BLACK10_2620, Value(0.14)}; invoke(t46874, NM(263), SITE(29677), t46875, uint32_t(2)); }); }), Value(0.7)}; invoke(t46870, NM(276), SITE(29678), t46871, uint32_t(3)); }); });
}
(void)f2944(0.6, 2.6, 1.05, 1.1, P15_26519, K2_26518, r_26520, lit8_26525, all6_26529);
(void)({ const Value t46876 = P15_26519; ({ const Value t46877[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t46878[] = {col2_26527}; call(mat5_26521, undefined, t46878, uint32_t(1)); })}; invoke(t46876, NM(275), SITE(29679), t46877, uint32_t(2)); }); });
(void)f2945(4.2, P15_26519, mat5_26521, col_26526);
(void)({ const Value t46879 = P15_26519; ({ const Value t46880[] = {Value(0.0), Value(2.65), Value(W9_26531), Value(0.75), ({ const Value t46881[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_26521, undefined, t46881, uint32_t(1)); })}; invoke(t46879, NM(113), SITE(29680), t46880, uint32_t(5)); }); });
(void)({ const Value t46882 = P15_26519; ({ const Value t46883[] = {word4_26528, Value((W9_26531 / 2.0)), Value(2.82), ({ const Value t46884[] = {word4_26528, Value((W9_26531 * 0.9)), Value(0.56)}; call(G.fitOf_358, undefined, t46884, uint32_t(3)); }), ({ const Value t46885 = K2_26518; ({ const Value t46886[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t46885, NM(263), SITE(29681), t46886, uint32_t(2)); }); })}; invoke(t46882, NM(39), SITE(29682), t46883, uint32_t(5)); }); });
}
} else {
if (less(k_26524, Value(0.62), 0)) {
{
double H6_26546 = 3.1; double top3_26547 = (4.5 + (0.5 * num(({ const Value t46887[] = {Value(6.0)}; call(r_26520, undefined, t46887, uint32_t(1)); })))); Value step5_26548 = ({ const Value t46888[] = {Value(7.0)}; call(r_26520, undefined, t46888, uint32_t(1)); });
(void)({ const Value t46889 = P15_26519; ({ const Value t46890[] = {Value(0.0), Value(0.0), Value(W9_26531), Value(H6_26546), ({ const Value t46891[] = {col_26526}; call(mat5_26521, undefined, t46891, uint32_t(1)); })}; invoke(t46889, NM(113), SITE(29683), t46890, uint32_t(5)); }); });
(void)({ const Value t46892 = P15_26519; ({ const Value t46893[] = {(less(step5_26548, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_26546)}), listed({Value(0.0), Value((top3_26547 - 0.5))}), listed({Value((W9_26531 * 0.25)), Value((top3_26547 - 0.5))}), listed({Value((W9_26531 * 0.25)), Value(top3_26547)}), listed({Value((W9_26531 * 0.75)), Value(top3_26547)}), listed({Value((W9_26531 * 0.75)), Value((top3_26547 - 0.5))}), listed({Value(W9_26531), Value((top3_26547 - 0.5))}), listed({Value(W9_26531), Value(H6_26546)})}) : (less(step5_26548, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_26546)}), listed({Value(0.0), Value((top3_26547 - 0.3))}), listed({Value(W9_26531), Value((top3_26547 - 0.3))}), listed({Value(W9_26531), Value(H6_26546)})}) : listed({listed({Value(0.0), Value(H6_26546)}), listed({Value(0.0), Value((top3_26547 - 0.6))}), listed({Value((W9_26531 / 2.0)), Value((top3_26547 + 0.3))}), listed({Value(W9_26531), Value((top3_26547 - 0.6))}), listed({Value(W9_26531), Value(H6_26546)})}))), ({ const Value t46894[] = {col_26526}; call(mat5_26521, undefined, t46894, uint32_t(1)); })}; invoke(t46892, NM(275), SITE(29684), t46893, uint32_t(2)); }); });
(void)({ const Value t46895 = P15_26519; ({ const Value t46896[] = {Value(0.0), Value(0.0), Value(W9_26531), Value(0.6), ({ const Value t46897[] = {col2_26527}; call(mat5_26521, undefined, t46897, uint32_t(1)); }), Value(false)}; invoke(t46895, NM(113), SITE(29685), t46896, uint32_t(6)); }); });
(void)f2944(0.7, (W9_26531 * 0.42), MISSING, MISSING, P15_26519, K2_26518, r_26520, lit8_26525, all6_26529);
(void)f2945((W9_26531 * 0.62), P15_26519, mat5_26521, col_26526);
(void)({ const Value t46898 = P15_26519; ({ const Value t46899[] = {Value((W9_26531 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t46900[] = {K2_26518, ({ const Value t46901[] = {Value(11.0)}; call(r_26520, undefined, t46901, uint32_t(1)); })}; call(G.pane2_2358, undefined, t46900, uint32_t(2)); })}; invoke(t46898, NM(113), SITE(29686), t46899, uint32_t(5)); }); });
(void)f2943((H6_26546 + 0.35), 0.8, col_26526, P15_26519, word4_26528, W9_26531, K2_26518, lit8_26525);
if (less(({ const Value t46902[] = {Value(8.0)}; call(r_26520, undefined, t46902, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t46903 = P15_26519; ({ const Value t46904[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_26531), Value(3.0)}), listed({Value((W9_26531 + 0.3)), Value(2.55)})}), ({ const Value t46905[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_26521, undefined, t46905, uint32_t(1)); })}; invoke(t46903, NM(275), SITE(29687), t46904, uint32_t(2)); }); });
(void)({ const Value t46906 = P15_26519; ({ const Value t46907[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_26531 * 0.5)), Value(0.0)}), listed({Value((W9_26531 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_26531), Value(0.0)}), listed({Value(W9_26531), Value(2.6)})})}), ({ const Value t46908[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_26521, undefined, t46908, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_26519, NM(265), SITE(29688))))))}; invoke(t46906, NM(276), SITE(29689), t46907, uint32_t(3)); }); });
}
}
if (less(lit8_26525, Value(0.25), 1)) {
(void)({ const Value t46909[] = {K2_26518, ({ const Value t46910 = P15_26519; ({ const Value t46911[] = {Value((W9_26531 * 0.35))}; invoke(t46910, NM(114), SITE(29690), t46911, uint32_t(1)); }); }), ({ const Value t46912 = P15_26519; ({ const Value t46913[] = {Value(2.3)}; invoke(t46912, NM(271), SITE(29691), t46913, uint32_t(1)); }); }), Value((3.0 * num(get(P15_26519, NM(265), SITE(29692))))), G.WARM12_2619, Value((0.3 * num(lit8_26525)))}; call(G.glow2_2360, undefined, t46909, uint32_t(6)); });
}
}
} else {
if (less(k_26524, Value(0.8), 0)) {
{
(void)({ const Value t46914[] = {K2_26518, P15_26519, mat5_26521, Value(((num(id_26522) * 7.0) + 3.0)), made(SHAPE(508), {Value(W9_26531), Value(2.8), col_26526, ({ const Value t46915[] = {K2_26518}; call(G.lampOn2_2648, undefined, t46915, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_7305, undefined, t46914, uint32_t(5)); });
if (less(({ const Value t46916[] = {Value(8.0)}; call(r_26520, undefined, t46916, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t46917 = P15_26519; ({ const Value t46918[] = {Value((W9_26531 * 0.2)), Value(3.1), Value((W9_26531 * 0.6)), Value(0.7), ({ const Value t46919[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_26521, undefined, t46919, uint32_t(1)); })}; invoke(t46917, NM(113), SITE(29693), t46918, uint32_t(5)); }); });
(void)({ const Value t46920 = P15_26519; ({ const Value t46921[] = {word4_26528, Value((W9_26531 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_26531 * 0.56) / num(lengthOf(word4_26528, SITE(29694)))) * 1.7))), ({ const Value t46922 = K2_26518; ({ const Value t46923[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t46922, NM(263), SITE(29695), t46923, uint32_t(2)); }); })}; invoke(t46920, NM(39), SITE(29696), t46921, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_26549 = 6.2; Value wall6_26550 = ({ const Value t46924[] = {col_26526}; call(mat5_26521, undefined, t46924, uint32_t(1)); });
(void)({ const Value t46925 = P15_26519; ({ const Value t46926[] = {Value(0.0), Value(0.0), Value(W9_26531), Value(H6_26549), wall6_26550}; invoke(t46925, NM(113), SITE(29697), t46926, uint32_t(5)); }); });
(void)({ const Value t46927 = P15_26519; ({ const Value t46928[] = {Value((-0.3)), Value(3.0), Value((W9_26531 + 0.6)), Value(0.3), ({ const Value t46929[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_26521, undefined, t46929, uint32_t(1)); })}; invoke(t46927, NM(113), SITE(29698), t46928, uint32_t(5)); }); });
(void)({ const Value t46930 = P15_26519; ({ const Value t46931[] = {Value((-0.2)), Value(H6_26549), Value((W9_26531 + 0.4)), Value(0.4), ({ const Value t46932[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_26521, undefined, t46932, uint32_t(1)); })}; invoke(t46930, NM(113), SITE(29699), t46931, uint32_t(5)); }); });
{ double e_26551 = 0.0;
for (; (e_26551 < 3.0); (e_26551 = (e_26551 + 1.0))) {
(void)({ const Value t46934 = P15_26519; ({ const Value t46935[] = {Value((W9_26531 * (0.12 + (0.29 * e_26551)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t46936[] = {K2_26518, ({ const Value t46937[] = {Value((12.0 + e_26551))}; call(r_26520, undefined, t46937, uint32_t(1)); })}; call(G.pane2_2358, undefined, t46936, uint32_t(2)); })}; invoke(t46934, NM(113), SITE(29700), t46935, uint32_t(5)); }); });
} }
if (all6_26529) {
{
(void)({ const Value t46938 = P15_26519; ({ const Value t46939[] = {({ Arr* t46940 = array(2); t46940->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_26531 + 0.2)), Value(4.2)})})); spread(t46940, ({ const Value t46941 = global(NM(175), SITE(29701)); ({ const Value t46942[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w2947, "", 2, {Value(W9_26531)}, 2))}; invoke(t46941, NM(131), SITE(29702), t46942, uint32_t(2)); }); })); Value{t46940}; }), ({ const Value t46943[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_26521, undefined, t46943, uint32_t(1)); }), Value(1.0)}; invoke(t46938, NM(276), SITE(29703), t46939, uint32_t(3)); }); });
(void)({ const Value t46944 = P15_26519; ({ const Value t46945[] = {listed({listed({listed({Value((W9_26531 * 0.2)), Value((H6_26549 + 0.4))}), listed({Value((W9_26531 * 0.2)), Value((H6_26549 + 1.6))})}), listed({listed({Value((W9_26531 * 0.7)), Value((H6_26549 + 0.4))}), listed({Value((W9_26531 * 0.7)), Value((H6_26549 + 1.3))})})}), get(K2_26518, NM(269), SITE(29704)), Value(0.8)}; invoke(t46944, NM(276), SITE(29705), t46945, uint32_t(3)); }); });
}
}
(void)f2944(0.6, (W9_26531 * 0.5), MISSING, MISSING, P15_26519, K2_26518, r_26520, lit8_26525, all6_26529);
(void)f2945((W9_26531 * 0.7), P15_26519, mat5_26521, col_26526);
(void)f2943(2.5, 0.5, col_26526, P15_26519, word4_26528, W9_26531, K2_26518, lit8_26525);
(void)f2917(K2_26518, ({ Obj* t46946 = object(5); copyInto(t46946, P15_26519); t46946->put(NM(114), Value(function(w2948, "X", 1, {P15_26519}, 2))); t46946->put(NM(271), Value(function(w2949, "Y", 1, {P15_26519, Value(H6_26549)}, 2))); t46946->put(NM(113), get(P15_26519, NM(113), SITE(29706))); t46946->put(NM(275), get(P15_26519, NM(275), SITE(29707))); Value{t46946}; }), mat5_26521, (W9_26531 * 0.8), 0.0);
}
}
}
}
return W9_26531;
}
// at18 80262
Value f2967(double a2_26704, double b_26705, Value k_26706, Value x02_26649, Value SP_26651, Value Y_26652, Value K2_26644, Value n3_26645, Value i0_26647) { Globals& G = *now_; 
return (less(k_26706, Value(0.0), 1) ? listed({add(x02_26649, Value((num(({ const Value t47341[] = {Value(a2_26704), Value(b_26705), k_26706}; call(G.mix3_261, undefined, t47341, uint32_t(3)); })) * num(SP_26651)))), ({ const Value t47342[] = {element(Y_26652, a2_26704), element(Y_26652, b_26705), k_26706}; call(G.mix3_261, undefined, t47342, uint32_t(3)); }), ({ const Value t47343[] = {Value(f2965(a2_26704, K2_26644, n3_26645, i0_26647)), Value(f2965(b_26705, K2_26644, n3_26645, i0_26647)), k_26706}; call(G.mix3_261, undefined, t47343, uint32_t(3)); })}) : listed({add(x02_26649, Value((a2_26704 * num(SP_26651)))), element(Y_26652, a2_26704), Value(f2965(a2_26704, K2_26644, n3_26645, i0_26647))}));
}
// function 80620
Value w2981(const Call& c) { (void)c;   const Value area5_26843 = c.fn->held_()[0]; const Value P15_26839 = c.fn->held_()[1]; const double m3_26836 = num(c.fn->held_()[2]);  Value l_26848 = c[0]; Value f3_26849 = c[1]; Value t47568 = c[2]; if (t47568.undef()) t47568 = Value(true); Value s2_26850 = t47568; 
Value a2_26851 = Value(1000000000.0); Value b_26852 = Value((-1000000000.0)); Value c2_26853 = Value(1000000000.0); Value d_26854 = Value((-1000000000.0));
if (truthy(s2_26850)) {
for (Walk t47569(l_26848); t47569.next();) { Value p_26855 = t47569.now();
{
if (({ Value t47570 = element(p_26855, 0.0); less(t47570, a2_26851, 0); })) {
(void)(a2_26851 = element(p_26855, 0.0));
}
if (({ Value t47571 = element(p_26855, 0.0); less(t47571, b_26852, 1); })) {
(void)(b_26852 = element(p_26855, 0.0));
}
if (({ Value t47572 = element(p_26855, 1.0); less(t47572, c2_26853, 0); })) {
(void)(c2_26853 = element(p_26855, 1.0));
}
if (({ Value t47573 = element(p_26855, 1.0); less(t47573, d_26854, 1); })) {
(void)(d_26854 = element(p_26855, 1.0));
}
}
}
}
(void)({ const Value t47574 = area5_26843; ({ const Value t47575[] = {P15_26839, l_26848, f3_26849, ({ const Value t47579 = s2_26850; !truthy(t47579) ? t47579 : Value(((({ double t47578 = ({ Value t47576 = b_26852; (num(t47576) - num(a2_26851)); }); Jmax(t47578, ({ Value t47577 = d_26854; (num(t47577) - num(c2_26853)); })); }) * m3_26836) > 8.0)); })}; invoke(t47574, NM(237), SITE(30122), t47575, uint32_t(4)); }); });
return undefined;
}
// karst 81803
Value f3033(Value K2_27185, Value n3_27186, Value z_27187, Value i0_27188, Value N9_27189, Value x02_27190, Value dx_27191, Value SP_27192, Value Y_27193, bool isles2_27194, Value stacks2_27195) { Globals& G = *now_; 
const Value t48227 = listOf((truthy(stacks2_27195) ? element(G.STACKS_2744, z_27187) : element(G.KARST_2742, z_27187))); Value G21_27196 = element(t48227, 0.0); Value p_27197 = element(t48227, 1.0); Value lo_27198 = element(t48227, 2.0); Value hi_27199 = element(t48227, 3.0); Value sd_27200 = get(get(K2_27185, NM(150), SITE(30521)), NM(137), SITE(30522)); double m3_27201 = ({ Value t48228 = get(K2_27185, NM(202), SITE(30523)); (num(t48228) / num(add(z_27187, get(K2_27185, NM(314), SITE(30524))))); }); Value sun_27202 = ({ const Value t48229[] = {K2_27185}; call(G.sunSide2_2711, undefined, t48229, uint32_t(1)); }); Value l_27203 = Value(array());
{ Box* i_27204 = box(Value((std::floor(((num(i0_27188) * num(dx_27191)) / num(G21_27196))) - 1.0)));
for (bool t48230 = false;; t48230 = true) { if (t48230) { i_27204 = box(i_27204->v); (i_27204->v = Value((num(i_27204->v) + 1.0)));
 } if (!({ Value t48231 = i_27204->v; less(t48231, Value((std::ceil(((num(add(i0_27188, N9_27189)) * num(dx_27191)) / num(G21_27196))) + 1.0)), 2); })) break;
{
Value r_27205 = Value(function(w3034, "r", 1, {sd_27200, n3_27186, Value(reinterpret_cast<uint64_t>(i_27204), 0)}, 2)); double X_27206 = (num(({ Value t48232 = add(i_27204->v, Value(0.1)); add(t48232, Value((0.8 * num(f3034(Value(1.0), sd_27200, n3_27186, i_27204))))); })) * num(G21_27196)); Value a2_27207 = ({ const Value t48233 = get(K2_27185, NM(150), SITE(30525)); ({ const Value t48234[] = {Value(X_27206), Value(function(w3035, "", 1, {stacks2_27195, Value(isles2_27194)}, 2))}; invoke(t48233, NM(329), SITE(30526), t48234, uint32_t(2)); }); });
if (((less(f3034(Value(0.0), sd_27200, n3_27186, i_27204), p_27197, 1) || less(a2_27207, Value((truthy(stacks2_27195) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_27195) ? less(({ const Value t48235[] = {sd_27200, Value(1911.0), add(Value((X_27206 / 2100.0)), z_27187)}; call(G.noise_265, undefined, t48235, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t48236[] = {sd_27200, Value(X_27206), (isles2_27194 ? Value(0.62) : a2_27207)}; call(G.towering_2743, undefined, t48236, uint32_t(3)); }))))) {
continue;
}
double h4_27208 = ((num(({ const Value t48237[] = {lo_27198, hi_27199, Value(Jpow(num(f3034(Value(3.0), sd_27200, n3_27186, i_27204)), 1.5))}; call(G.mix3_261, undefined, t48237, uint32_t(3)); })) * m3_27201) * (isles2_27194 ? 0.8 : 1.0)); Value x_27209 = ({ const Value t48238 = K2_27185; ({ const Value t48239[] = {Value(X_27206), z_27187}; invoke(t48238, NM(323), SITE(30527), t48239, uint32_t(2)); }); }); Value y_27210 = (isles2_27194 ? add(({ const Value t48240 = K2_27185; ({ const Value t48241[] = {Value(0.0), z_27187}; invoke(t48240, NM(324), SITE(30528), t48241, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_27193, ({ const Value t48242[] = {Value(Jround(((num(x_27209) - num(x02_27190)) / num(SP_27192)))), Value(0.0), Value((num(N9_27189) - 1.0))}; call(G.clamp4_260, undefined, t48242, uint32_t(3)); })), Value(1.6)));
if ((less(x_27209, Value((num(get(get(K2_27185, NM(113), SITE(30529)), NM(7), SITE(30530))) - (h4_27208 * 1.5))), 0) || less(x_27209, add(get(K2_27185, NM(327), SITE(30531)), Value((h4_27208 * 1.5))), 1))) {
continue;
}
(void)({ const Value t48243 = l_27203; ({ const Value t48244[] = {listed({x_27209, y_27210, Value(h4_27208), i_27204->v, r_27205})}; invoke(t48243, NM(2), SITE(30532), t48244, uint32_t(1)); }); });
if (less(f3034(Value(6.0), sd_27200, n3_27186, i_27204), Value(0.5), 0)) {
(void)({ const Value t48245 = l_27203; ({ const Value t48246[] = {listed({add(x_27209, Value(({ double t48247 = (h4_27208 * (less(f3034(Value(7.0), sd_27200, n3_27186, i_27204), Value(0.5), 0) ? (-1.0) : 1.0)); (t48247 * (0.5 + (0.3 * num(f3034(Value(8.0), sd_27200, n3_27186, i_27204))))); }))), y_27210, Value((h4_27208 * (0.42 + (0.3 * num(f3034(Value(9.0), sd_27200, n3_27186, i_27204)))))), add(i_27204->v, Value(5000.0)), r_27205})}; invoke(t48245, NM(2), SITE(30533), t48246, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t48248 = l_27203; ({ const Value t48249[] = {Value(function(w3036, "", 2, {}, 2))}; invoke(t48248, NM(68), SITE(30534), t48249, uint32_t(1)); }); });
for (Walk t48250(l_27203); t48250.next();) { const Value t48251 = listOf(t48250.now()); Value x_27215 = element(t48251, 0.0); Value y_27216 = element(t48251, 1.0); Value h4_27217 = element(t48251, 2.0); Value i_27218 = element(t48251, 3.0); Value r_27219 = element(t48251, 4.0);
{
(void)({ double t48254 = (num(h4_27217) * num(({ const Value t48252[] = {Value(0.55), Value(1.25), ({ const Value t48253[] = {i_27218, Value(4.0)}; call(G.hash_264, undefined, t48253, uint32_t(2)); })}; call(G.mix3_261, undefined, t48252, uint32_t(3)); }))); f3027(K2_27185, x_27215, y_27216, t48254, h4_27217, made(SHAPE(516), {add(Value((num(i_27218) * 31.0)), n3_27186), z_27187, sun_27202, Value(isles2_27194)})); });
if (isles2_27194) {
{
(void)({ Value t48260 = get(K2_27185, NM(160), SITE(30541)); ({ const Value t48259 = ({ const Value t48255 = K2_27185; ({ const Value t48256[] = {({ const Value t48257 = K2_27185; ({ const Value t48258[] = {get(get(K2_27185, NM(192), SITE(30535)), NM(49), SITE(30536)), G.WHITE15_2697, Value((0.5 * num(get(get(K2_27185, NM(192), SITE(30537)), NM(293), SITE(30538)))))}; invoke(t48257, NM(264), SITE(30539), t48258, uint32_t(3)); }); }), Value(0.35)}; invoke(t48255, NM(263), SITE(30540), t48256, uint32_t(2)); }); }); set(t48260, NM(27), t48259, SITE(30542)); t48259; }); });
(void)({ const Value t48261 = get(K2_27185, NM(160), SITE(30543)); ({ const Value t48262[] = {Value((num(x_27215) - (num(h4_27217) * 0.5))), y_27216, h4_27217, Value(0.9)}; invoke(t48261, NM(46), SITE(30544), t48262, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 81987
Value w3056(const Call& c) { (void)c;     Value q2_27381 = c[0]; 
return element(q2_27381, 1.0);
}
// function 86145
Value w3188(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_28610 = c.fn->held_()[0]; const Value draw4_28591 = c.fn->held_()[1]; const Value r_28613 = c.fn->held_()[2]; Box* i_28611 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G21_28590 = num(c.fn->held_()[4]); const double X_28612 = num(c.fn->held_()[5]);  Value K3_28619 = c[0]; Value P15_28620 = c[1]; 
(void)({ const double t51298 = 0.9; set(get(K3_28619, NM(160), SITE(32197)), NM(183), Value(t51298), SITE(32198)); t51298; });
(void)({ const Value t51299 = ink2_28610; set(get(K3_28619, NM(160), SITE(32199)), NM(179), t51299, SITE(32200)); t51299; });
(void)({ const Value t51300[] = {K3_28619, P15_28620, r_28613, ({ const Value t51301[] = {K3_28619}; call(G.near6_2704, undefined, t51301, uint32_t(1)); }), i_28611->v, Value(G21_28590), Value(X_28612)}; call(draw4_28591, undefined, t51300, uint32_t(7)); });
return undefined;
}
// look3 97688
Value f3381(Value id_30344) { Globals& G = *now_; 
bool she_30347 = less(f3382(1.0, id_30344), Value(0.5), 0); bool kid3_30348 = less(f3382(2.0, id_30344), Value(0.12), 0); Value o_30349 = made(SHAPE(543), {f3383(G.CLOTH5_3229, 3.0, id_30344), f3383(G.LEGS6_3230, 4.0, id_30344), f3383(G.HAIR4_3231, 5.0, id_30344), f3383(G.SKIN6_3232, 6.0, id_30344), (less(f3382(7.0, id_30344), Value(0.4), 0) ? TX(75) : TX(2254)), Value((kid3_30348 ? (0.58 + (0.2 * num(f3382(8.0, id_30344)))) : ((she_30347 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3382(8.0, id_30344)))))))});
if (she_30347) {
{
(void)({ const double t55158 = 1.0; put(o_30349, (less(f3382(9.0, id_30344), Value(0.4), 0) ? TX(76) : (less(f3382(9.0, id_30344), Value(0.7), 0) ? TX(192) : TX(78))), Value(t55158)); t55158; });
if (less(f3382(10.0, id_30344), Value(0.3), 0)) {
{
(void)({ const double t55159 = (0.6 + (0.4 * num(f3382(11.0, id_30344)))); set(o_30349, NM(95), Value(t55159), SITE(34512)); t55159; });
(void)({ const Value t55160 = f3383(G.CLOTH5_3229, 12.0, id_30344); set(o_30349, NM(98), t55160, SITE(34513)); t55160; });
}
}
}
} else {
if ((less(f3382(9.0, id_30344), Value(0.2), 0) && !kid3_30348)) {
(void)({ const double t55161 = 1.0; set(o_30349, NM(165), Value(t55161), SITE(34514)); t55161; });
}
}
if (less(f3382(13.0, id_30344), Value(0.16), 0)) {
{
(void)({ const double t55162 = (less(f3382(14.0, id_30344), Value(0.5), 0) ? 1.0 : 2.0); set(o_30349, NM(104), Value(t55162), SITE(34515)); t55162; });
(void)({ const Value t55163 = f3383(G.CLOTH5_3229, 15.0, id_30344); set(o_30349, NM(105), t55163, SITE(34516)); t55163; });
}
}
if (less(f3382(16.0, id_30344), Value(0.24), 0)) {
(void)({ const double t55164 = 1.0; set(o_30349, NM(167), Value(t55164), SITE(34517)); t55164; });
}
if (less(f3382(17.0, id_30344), Value(0.16), 0)) {
(void)({ const Value t55165 = f3383(G.CLOTH5_3229, 18.0, id_30344); set(o_30349, NM(169), t55165, SITE(34518)); t55165; });
}
return o_30349;
}
// G21 98768
Value f3506(double X_31076, Value world_31064) { 
return ({ const Value t57069 = world_31064; ({ const Value t57070[] = {Value(X_31076)}; invoke(t57069, NM(42), SITE(35622), t57070, uint32_t(1)); }); });
}
// streetPieces 99028
Value f3536(Value K2_31262) { Globals& G = *now_; 
Value out10_31263 = Value(array()); const Value t57456 = K2_31262; needObject(t57456); Value X02_31264 = get(t57456, NM(148), SITE(35921)); Value X12_31265 = get(t57456, NM(149), SITE(35922)); Value world_31266 = get(t57456, NM(150), SITE(35923));
Value t_31268 = ({ const Value t57457[] = {world_31266, get(K2_31262, NM(78), SITE(35924))}; call(G.underAt_3138, undefined, t57457, uint32_t(2)); });
if (truthy(t_31268)) {
{
for (Walk t57458(get(t_31268, NM(77), SITE(35925))); t57458.next();) { Value h4_31271 = t57458.now();
if ((less(get(h4_31271, NM(127), SITE(35926)), X02_31264, 1) && less(get(h4_31271, NM(126), SITE(35927)), X12_31265, 0))) {
(void)f3537(({ const Value t57459[] = {world_31266, h4_31271}; call(G.hallPlace_3220, undefined, t57459, uint32_t(2)); }), X02_31264, X12_31265, world_31266, out10_31263, K2_31262);
}
}
}
}
for (Walk t57460(({ const Value t57461[] = {world_31266, X02_31264, X12_31265}; call(G.domesNear_3149, undefined, t57461, uint32_t(3)); })); t57460.next();) { Value d_31272 = t57460.now();
(void)f3537(({ const Value t57462[] = {world_31266, d_31272}; call(G.domePlace_3221, undefined, t57462, uint32_t(2)); }), X02_31264, X12_31265, world_31266, out10_31263, K2_31262);
}
return out10_31263;
}
// squeeze2 99339
double f3570(double az_31471, double k_31472, double view10_31466) { Globals& G = *now_; if (missing(k_31472)) k_31472 = 0.3; 
double d_31473 = (az_31471 - view10_31466);
(void)(d_31473 = ({ double t57829 = d_31473; (t57829 - ({ double t57828 = G.TAU50_3258; (t57828 * Jround(({ double t57827 = d_31473; (t57827 / G.TAU50_3258); }))); })); }));
return (view10_31466 + (d_31473 * k_31472));
}
// slab 100083
Value f3603(Value K2_31808, Value q2_31809, Value S37_31810, double k_31811) { Globals& G = *now_; 
Value X_31812 = element(get(q2_31809, NM(1691), SITE(36571)), k_31811); Value o_31813 = element(get(S37_31810, NM(143), SITE(36572)), k_31811); const Value t58574 = K2_31808; needObject(t58574); Value c2_31814 = get(t58574, NM(160), SITE(36573)); const Value t58576 = ({ const Value t58575[] = {K2_31808, X_31812}; call(G.quadOf_3307, undefined, t58575, uint32_t(2)); }); needObject(t58576); Value p_31815 = get(t58576, NM(254), SITE(36574)); Value quad2_31816 = get(t58576, NM(1437), SITE(36575)); double s2_31817 = (less(get(K2_31808, NM(78), SITE(36576)), X_31812, 1) ? G.T2_3308 : (-G.T2_3308)); Value inner_31818 = (truthy(get(q2_31809, NM(115), SITE(36578))) ? Value(equal(({ const Value t58577[] = {q2_31809, Value(Jmin((num(get(q2_31809, NM(1692), SITE(36577))) - 1.0), k_31811))}; call(G.role_3291, undefined, t58577, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face7_31819 = (truthy(inner_31818) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_31820 = (G.HALF4_3282 * num(o_31813)); double z1_31821 = (num(G.Z1_3280) - 0.5);
(void)({ const Value t58578 = c2_31814; invoke(t58578, NM(35), SITE(36579), nullptr, uint32_t(0)); });
(void)({ const Value t58579 = c2_31814; invoke(t58579, NM(180), SITE(36580), nullptr, uint32_t(0)); });
(void)({ const Value t58580 = c2_31814; ({ Arr* t58581 = array(1); spread(t58581, ({ const Value t58582[] = {G.Z0_3279, Value(0.0), Value(s2_31817)}; call(p_31815, undefined, t58582, uint32_t(3)); })); const Value t58581r = invoke(t58580, NM(187), SITE(36581), t58581->a, uint32_t(t58581->n)); keep(t58581); t58581r; }); });
(void)({ const Value t58583 = c2_31814; ({ Arr* t58584 = array(1); spread(t58584, ({ const Value t58585[] = {Value(z1_31821), Value(0.0), Value(s2_31817)}; call(p_31815, undefined, t58585, uint32_t(3)); })); const Value t58584r = invoke(t58583, NM(186), SITE(36582), t58584->a, uint32_t(t58584->n)); keep(t58584); t58584r; }); });
(void)({ const Value t58586 = c2_31814; ({ Arr* t58587 = array(1); spread(t58587, ({ const Value t58588[] = {Value(z1_31821), Value(G.H3_3281), Value(s2_31817)}; call(p_31815, undefined, t58588, uint32_t(3)); })); const Value t58587r = invoke(t58586, NM(186), SITE(36583), t58587->a, uint32_t(t58587->n)); keep(t58587); t58587r; }); });
(void)({ const Value t58589 = c2_31814; ({ Arr* t58590 = array(1); spread(t58590, ({ const Value t58591[] = {G.Z0_3279, Value(G.H3_3281), Value(s2_31817)}; call(p_31815, undefined, t58591, uint32_t(3)); })); const Value t58590r = invoke(t58589, NM(186), SITE(36584), t58590->a, uint32_t(t58590->n)); keep(t58590); t58590r; }); });
(void)({ const Value t58592 = c2_31814; invoke(t58592, NM(185), SITE(36585), nullptr, uint32_t(0)); });
(void)({ const Value t58593 = c2_31814; invoke(t58593, NM(317), SITE(36586), nullptr, uint32_t(0)); });
for (Walk t58594(listed({listed({Value((-up6_31820)), Value(0.0)}), listed({Value((G.HALF4_3282 + up6_31820)), Value(1.0)})})); t58594.next();) { const Value t58595 = listOf(t58594.now()); Value y_31822 = element(t58595, 0.0); Value e_31823 = element(t58595, 1.0);
{
(void)({ const Value t58596[] = {G.Z0_3279, Value(z1_31821), y_31822, add(y_31822, Value(G.HALF4_3282)), ({ const Value t58597[] = {K2_31808, face7_31819, Value((0.8 * num(({ const Value t58598[] = {K2_31808}; call(G.soft5_3288, undefined, t58598, uint32_t(1)); }))))}; call(G.lit5_3289, undefined, t58597, uint32_t(3)); }), Value(s2_31817)}; call(quad2_31816, undefined, t58596, uint32_t(6)); });
(void)({ const Value t58599[] = {G.Z0_3279, Value(z1_31821), (truthy(e_31823) ? y_31822 : Value((num(add(y_31822, Value(G.HALF4_3282))) - 0.16))), (truthy(e_31823) ? add(y_31822, Value(0.16)) : add(y_31822, Value(G.HALF4_3282))), ({ const Value t58600[] = {K2_31808, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3289, undefined, t58600, uint32_t(3)); }), Value(s2_31817), Value(s2_31817), Value(0.0)}; call(quad2_31816, undefined, t58599, uint32_t(8)); });
Value h4_31824 = (truthy(e_31823) ? add(y_31822, Value(0.3)) : Value((num(add(y_31822, Value(G.HALF4_3282))) - 0.75)));
{ double i_31825 = 0.0;
for (; (i_31825 < 9.0); (i_31825 = (i_31825 + 1.0))) {
{
Value a2_31826 = ({ const Value t58602[] = {G.Z0_3279, Value(z1_31821), Value((i_31825 / 9.0))}; call(G.mix3_261, undefined, t58602, uint32_t(3)); }); Value b_31827 = ({ const Value t58603[] = {G.Z0_3279, Value(z1_31821), Value(((i_31825 + 0.5) / 9.0))}; call(G.mix3_261, undefined, t58603, uint32_t(3)); }); Value g_31828 = ({ const Value t58604[] = {G.Z0_3279, Value(z1_31821), Value(Jmin(1.0, ((i_31825 + 0.75) / 9.0)))}; call(G.mix3_261, undefined, t58604, uint32_t(3)); }); Value d_31829 = ({ const Value t58605[] = {G.Z0_3279, Value(z1_31821), Value(((i_31825 + 0.25) / 9.0))}; call(G.mix3_261, undefined, t58605, uint32_t(3)); });
(void)({ const Value t58606 = c2_31814; invoke(t58606, NM(180), SITE(36587), nullptr, uint32_t(0)); });
(void)({ const Value t58607 = c2_31814; ({ Arr* t58608 = array(1); spread(t58608, ({ const Value t58609[] = {a2_31826, h4_31824, Value(s2_31817)}; call(p_31815, undefined, t58609, uint32_t(3)); })); const Value t58608r = invoke(t58607, NM(187), SITE(36588), t58608->a, uint32_t(t58608->n)); keep(t58608); t58608r; }); });
(void)({ const Value t58610 = c2_31814; ({ Arr* t58611 = array(1); spread(t58611, ({ const Value t58612[] = {b_31827, h4_31824, Value(s2_31817)}; call(p_31815, undefined, t58612, uint32_t(3)); })); const Value t58611r = invoke(t58610, NM(186), SITE(36589), t58611->a, uint32_t(t58611->n)); keep(t58611); t58611r; }); });
(void)({ const Value t58613 = c2_31814; ({ Arr* t58614 = array(1); spread(t58614, ({ const Value t58615[] = {g_31828, add(h4_31824, Value(0.45)), Value(s2_31817)}; call(p_31815, undefined, t58615, uint32_t(3)); })); const Value t58614r = invoke(t58613, NM(186), SITE(36590), t58614->a, uint32_t(t58614->n)); keep(t58614); t58614r; }); });
(void)({ const Value t58616 = c2_31814; ({ Arr* t58617 = array(1); spread(t58617, ({ const Value t58618[] = {d_31829, add(h4_31824, Value(0.45)), Value(s2_31817)}; call(p_31815, undefined, t58618, uint32_t(3)); })); const Value t58617r = invoke(t58616, NM(186), SITE(36591), t58617->a, uint32_t(t58617->n)); keep(t58617); t58617r; }); });
(void)({ const Value t58619 = c2_31814; invoke(t58619, NM(185), SITE(36592), nullptr, uint32_t(0)); });
(void)({ const Value t58622 = ({ const Value t58620[] = {K2_31808, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t58621[] = {K2_31808}; call(G.soft5_3288, undefined, t58621, uint32_t(1)); }))))}; call(G.lit5_3289, undefined, t58620, uint32_t(3)); }); set(c2_31814, NM(27), t58622, SITE(36593)); t58622; });
(void)({ const Value t58623 = c2_31814; invoke(t58623, NM(182), SITE(36594), nullptr, uint32_t(0)); });
}
} }
for (Walk t58624(listed({Value(0.9), Value(1.5), Value(2.1)})); t58624.next();) { Value r_31830 = t58624.now();
{
Value hh_31831 = (truthy(e_31823) ? add(add(y_31822, r_31830), Value(0.2)) : Value(((num(add(y_31822, Value(G.HALF4_3282))) - num(r_31830)) - 0.4)));
(void)({ const Value t58625[] = {G.Z0_3279, Value(z1_31821), hh_31831, add(hh_31831, Value(0.14)), ({ const Value t58626[] = {K2_31808, ({ const Value t58627 = face7_31819; ({ const Value t58628[] = {Value(function(w3604, "", 1, {}, 2))}; invoke(t58627, NM(16), SITE(36595), t58628, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3289, undefined, t58626, uint32_t(3)); }), Value(s2_31817), Value(s2_31817), Value(0.3)}; call(quad2_31816, undefined, t58625, uint32_t(8)); });
}
}
}
}
(void)({ const Value t58630 = ({ const Value t58629[] = {K2_31808, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3289, undefined, t58629, uint32_t(3)); }); set(c2_31814, NM(27), t58630, SITE(36596)); t58630; });
for (Walk t58631(listed({Value(((G.HALF4_3282 + up6_31820) + 0.5)), Value(((G.HALF4_3282 + up6_31820) + 2.2)), Value(((G.HALF4_3282 - up6_31820) - 0.6))})); t58631.next();) { Value y_31833 = t58631.now();
{
const Value t58633 = listOf(({ const Value t58632[] = {Value(z1_31821), y_31833, Value(s2_31817)}; call(p_31815, undefined, t58632, uint32_t(3)); })); Value x_31834 = element(t58633, 0.0); Value yy_31835 = element(t58633, 1.0);
(void)({ const Value t58634 = c2_31814; invoke(t58634, NM(180), SITE(36597), nullptr, uint32_t(0)); });
(void)({ const Value t58635 = c2_31814; ({ const Value t58636[] = {x_31834, yy_31835, Value(Jmax(1.0, ({ double t58637 = (0.16 * num(get(K2_31808, NM(202), SITE(36598)))); (t58637 / num(add(Value(z1_31821), get(K2_31808, NM(314), SITE(36599))))); }))), Value(0.0), Value(7.0)}; invoke(t58635, NM(196), SITE(36600), t58636, uint32_t(5)); }); });
(void)({ const Value t58638 = c2_31814; invoke(t58638, NM(182), SITE(36601), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58639 = c2_31814; invoke(t58639, NM(40), SITE(36602), nullptr, uint32_t(0)); });
return undefined;
}
// edgeOf2 100122
Value f3605(Value K2_31836, Value q2_31837, Value S37_31838, double k_31839) { Globals& G = *now_; 
Value X_31840 = element(get(q2_31837, NM(1691), SITE(36603)), k_31839); Value o_31841 = element(get(S37_31838, NM(143), SITE(36604)), k_31839); double m3_31842 = ({ Value t58641 = get(K2_31836, NM(202), SITE(36605)); (num(t58641) / num(({ Value t58640 = G.Z0_3279; add(t58640, get(K2_31836, NM(314), SITE(36606))); }))); }); const Value t58643 = ({ const Value t58642[] = {K2_31836, X_31840}; call(G.quadOf_3307, undefined, t58642, uint32_t(2)); }); needObject(t58643); Value p_31843 = get(t58643, NM(254), SITE(36607)); Value P15_31844 = ({ Arr* t58644 = array(4); t58644->push(K2_31836); spread(t58644, ({ const Value t58645[] = {G.Z0_3279, Value(0.0)}; call(p_31843, undefined, t58645, uint32_t(2)); })); t58644->push(Value(m3_31842)); t58644->push(({ const Value t58646 = K2_31836; ({ const Value t58647[] = {G.BLACK18_3284, Value(0.7)}; invoke(t58646, NM(263), SITE(36608), t58647, uint32_t(2)); }); })); const Value t58644r = call(G.pen5_2707, undefined, t58644->a, uint32_t(t58644->n)); keep(t58644); t58644r; }); double up6_31845 = (G.HALF4_3282 * num(o_31841));
(void)({ const double t58648 = 0.9; set(get(K2_31836, NM(160), SITE(36609)), NM(183), Value(t58648), SITE(36610)); t58648; });
if (((G.HALF4_3282 - up6_31845) > 0.03)) {
(void)f3591(K2_31836, P15_31844, 0.0, (G.HALF4_3282 - up6_31845), 1.0);
}
if (({ double t58649 = (G.HALF4_3282 + up6_31845); (t58649 < G.H3_3281); })) {
(void)({ double t58651 = (G.HALF4_3282 + up6_31845); f3591(K2_31836, P15_31844, t58651, ({ double t58650 = G.H3_3281; Jmin(t58650, (G.GATE_3113 + up6_31845)); }), (-1.0)); });
}
return undefined;
}
// function 102026
Value w3683(const Call& c) { (void)c;   const double x_32392 = num(c.fn->held_()[0]); const Value name_32378 = c.fn->held_()[1]; const double h4_32394 = num(c.fn->held_()[2]); const double y_32393 = num(c.fn->held_()[3]); const double post2_32395 = num(c.fn->held_()[4]);  Value d_32396 = c[0]; 
return listed({listed({Value((x_32392 + (((num(d_32396) * num(lengthOf(name_32378, SITE(37350)))) * h4_32394) * 0.24))), Value(((y_32393 - 0.35) - post2_32395))}), listed({Value((x_32392 + (((num(d_32396) * num(lengthOf(name_32378, SITE(37351)))) * h4_32394) * 0.24))), Value((y_32393 - 0.3))})});
}
// hi 102971
Value f3696(double X_32513, Value dx_32490, Value i0_32487, Value N9_32488, Value Y_32492) { Globals& G = *now_; 
Value u_32514 = ({ const Value t60114[] = {Value(((X_32513 / num(dx_32490)) - num(i0_32487))), Value(0.0), Value((num(N9_32488) - 1.001))}; call(G.clamp4_260, undefined, t60114, uint32_t(3)); }); double j_32515 = double(i32(num(u_32514)) | i32(0.0));
return ({ const Value t60115[] = {element(Y_32492, j_32515), element(Y_32492, (j_32515 + 1.0)), Value((num(u_32514) - j_32515))}; call(G.mix3_261, undefined, t60115, uint32_t(3)); });
}
// villa_ 104027
Value f3798(Value K2_33278, Value P15_33279, Value a2_33280, Value w_33281, Value s2_33282, Value X_33283) { Globals& G = *now_; 
const Value t61832 = K2_33278; needObject(t61832); Value L5_33284 = get(t61832, NM(192), SITE(38416)); Value f3_33285 = ({ const Value t61833[] = {K2_33278}; call(G.near6_2704, undefined, t61833, uint32_t(1)); }); double b_33287 = (num(w_33281) * 0.62); Value ti_33288 = ({ Value t61834 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t61834, double(i32((num(f3799(1.0, s2_33282)) * 4.0)) | i32(0.0))); }); Value tile2_33289 = ({ const Value t61835[] = {({ Value t61836 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t61836, double(i32((num(f3799(2.0, s2_33282)) * 4.0)) | i32(0.0))); })}; call(f3_33285, undefined, t61835, uint32_t(1)); }); Value x_33290 = ({ Value t61838 = add(a2_33280, Value(0.5)); add(t61838, Value(({ double t61837 = ((num(w_33281) - b_33287) - 1.0); (t61837 * (less(f3799(3.0, s2_33282), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_33291 = 2.9;
(void)({ const Value t61839[] = {K2_33278, P15_33279, X_33283, x_33290, Value(b_33287), Value(5.7), Value(G.FZ_3489), Value(8.0), ({ const Value t61840[] = {({ const Value t61841 = ti_33288; ({ const Value t61842[] = {Value(function(w3800, "", 1, {}, 2))}; invoke(t61841, NM(16), SITE(38417), t61842, uint32_t(1)); }); })}; call(f3_33285, undefined, t61840, uint32_t(1)); })}; call(G.flank2_3497, undefined, t61839, uint32_t(9)); });
(void)({ const Value t61843 = P15_33279; ({ const Value t61844[] = {x_33290, Value(0.0), Value(b_33287), Value(5.7), ({ const Value t61845[] = {ti_33288}; call(f3_33285, undefined, t61845, uint32_t(1)); })}; invoke(t61843, NM(113), SITE(38418), t61844, uint32_t(5)); }); });
(void)({ const Value t61846 = P15_33279; ({ const Value t61847[] = {Value((num(x_33290) - 0.6)), Value((y_33291 - 0.1)), Value((b_33287 + 1.2)), Value(0.2), ({ const Value t61848[] = {({ const Value t61849 = ti_33288; ({ const Value t61850[] = {Value(function(w3801, "", 1, {}, 2))}; invoke(t61849, NM(16), SITE(38419), t61850, uint32_t(1)); }); })}; call(f3_33285, undefined, t61848, uint32_t(1)); })}; invoke(t61846, NM(113), SITE(38420), t61847, uint32_t(5)); }); });
(void)({ const Value t61851 = P15_33279; ({ const Value t61852[] = {listed({listed({Value((num(x_33290) - 0.8)), Value(y_33291)}), listed({Value((num(x_33290) - 0.1)), Value((y_33291 + 0.7))}), listed({add(add(x_33290, Value(b_33287)), Value(0.1)), Value((y_33291 + 0.7))}), listed({add(add(x_33290, Value(b_33287)), Value(0.8)), Value(y_33291)})}), tile2_33289}; invoke(t61851, NM(275), SITE(38421), t61852, uint32_t(2)); }); });
(void)({ const Value t61853[] = {K2_33278, P15_33279, add(x_33290, Value(0.5)), Value(0.2), Value((b_33287 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_33282, made(SHAPE(603), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3443, undefined, t61853, uint32_t(10)); });
(void)({ const Value t61854[] = {K2_33278, P15_33279, add(x_33290, Value(0.5)), Value(3.4), Value((b_33287 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_33282, Value(1.0)), made(SHAPE(603), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3443, undefined, t61854, uint32_t(10)); });
(void)({ const Value t61855 = P15_33279; ({ const Value t61856[] = {add(x_33290, Value((b_33287 * 0.3))), Value((y_33291 + 0.7)), Value((b_33287 * 0.6)), Value(0.8), ({ const Value t61857[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_33285, undefined, t61857, uint32_t(1)); })}; invoke(t61855, NM(113), SITE(38422), t61856, uint32_t(5)); }); });
if (((less(get(get(K2_33278, NM(151), SITE(38423)), NM(134), SITE(38424)), Value(0.05), 0) && less(get(L5_33284, NM(293), SITE(38425)), Value(0.4), 1)) && less(f3799(4.0, s2_33282), Value(0.6), 0))) {
{
(void)({ const Value t61858 = P15_33279; ({ const Value t61859[] = {add(x_33290, Value((b_33287 * 0.36))), Value((y_33291 + 0.8)), Value(1.4), Value(1.0), ({ const Value t61860[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_33285, undefined, t61860, uint32_t(1)); }), Value(false)}; invoke(t61858, NM(113), SITE(38426), t61859, uint32_t(6)); }); });
(void)({ const Value t61861 = P15_33279; ({ const Value t61862[] = {add(add(x_33290, Value((b_33287 * 0.36))), Value(1.6)), Value((y_33291 + 0.8)), Value(1.4), Value(1.0), ({ const Value t61863[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_33285, undefined, t61863, uint32_t(1)); }), Value(false)}; invoke(t61861, NM(113), SITE(38427), t61862, uint32_t(6)); }); });
}
}
(void)({ const Value t61864[] = {K2_33278, P15_33279, add(x_33290, Value((b_33287 / 2.0))), Value(b_33287), Value(5.6), Value(2.1), tile2_33289, made(SHAPE(609), {(less(f3799(5.0, s2_33282), Value(0.6), 0) ? TX(195) : TX(190)), Value(0.8), Value(0.5)})}; call(G.roof2_3445, undefined, t61864, uint32_t(8)); });
Value cx_33292 = (less(f3799(3.0, s2_33282), Value(0.5), 0) ? add(a2_33280, Value(((num(w_33281) - b_33287) / 2.0))) : add(({ Value t61865 = add(a2_33280, Value(b_33287)); add(t61865, Value(((num(w_33281) - b_33287) / 2.0))); }), Value(0.3)));
if (less(f3799(6.0, s2_33282), Value(0.6), 0)) {
{
(void)({ const Value t61866 = K2_33278; ({ const Value t61867[] = {made(SHAPE(549), {(less(f3799(7.0, s2_33282), Value(0.5), 0) ? TX(2384) : TX(2385)), s2_33282, add(X_33283, cx_33292), Value((less(f3799(8.0, s2_33282), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t61868 = get(get(get(get(K2_33278, NM(150), SITE(38428)), NM(79), SITE(38429)), NM(785), SITE(38430)), NM(297), SITE(38431)); element(t61868, double(i32((num(f3799(9.0, s2_33282)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3489 - 0.4)), Value(function(w3802, "", 1, {K2_33278}, 2))}; invoke(t61866, NM(1583), SITE(38432), t61867, uint32_t(3)); }); });
(void)({ const Value t61869 = P15_33279; ({ const Value t61870[] = {listed({listed({listed({Value((num(cx_33292) - 1.7)), Value(0.0)}), listed({Value((num(cx_33292) - 1.7)), Value(2.3)}), listed({add(cx_33292, Value(1.9)), Value(2.5)})})}), ({ const Value t61871[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_33285, undefined, t61871, uint32_t(1)); }), Value(1.6)}; invoke(t61869, NM(276), SITE(38433), t61870, uint32_t(3)); }); });
}
} else {
(void)({ const Value t61872[] = {K2_33278, P15_33279, cx_33292, Value(4.6), TX(2386), ({ const Value t61873[] = {s2_33282, Value(6.0)}; call(G.mod2_3490, undefined, t61873, uint32_t(2)); })}; call(G.grow2_3477, undefined, t61872, uint32_t(6)); });
}
Value l_33293 = ({ const Value t61874[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_33285, undefined, t61874, uint32_t(1)); });
(void)({ const Value t61875 = P15_33279; ({ const Value t61876[] = {Value((num(a2_33280) - 0.2)), Value(0.0), Value((num(w_33281) * 0.4)), Value(1.2), l_33293}; invoke(t61875, NM(113), SITE(38434), t61876, uint32_t(5)); }); });
(void)({ const Value t61877 = P15_33279; ({ const Value t61878[] = {listed({listed({listed({Value((num(a2_33280) - 0.2)), Value(0.4)}), listed({Value(({ double t61879 = (num(a2_33280) - 0.2); (t61879 + (num(w_33281) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_33280) - 0.2)), Value(0.8)}), listed({Value(({ double t61880 = (num(a2_33280) - 0.2); (t61880 + (num(w_33281) * 0.4)); })), Value(0.8)})})}), ({ const Value t61881[] = {K2_33278, Value(0.16)}; call(G.shade8_3444, undefined, t61881, uint32_t(2)); }), Value(0.6)}; invoke(t61877, NM(276), SITE(38435), t61878, uint32_t(3)); }); });
{ double e_33298 = 0.0;
for (; (e_33298 < 3.0); (e_33298 = (e_33298 + 1.0))) {
(void)({ const Value t61883 = P15_33279; ({ const Value t61884[] = {({ const Value t61885[] = {Value(({ double t61886 = (num(s2_33282) * 5.0); (t61886 + e_33298); })), ({ Value t61887 = add(a2_33280, Value(0.5)); add(t61887, Value((e_33298 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t61885, uint32_t(7)); }), ({ const Value t61888[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_33285, undefined, t61888, uint32_t(1)); }), Value(false)}; invoke(t61883, NM(275), SITE(38436), t61884, uint32_t(3)); }); });
} }
return undefined;
}
Value w3798(const Call& c) { (void)c;  return Value(f3798(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 104031
Value w3801(const Call& c) { (void)c;     Value v_33296 = c[0]; 
return Value((num(v_33296) * 0.8));
}
// function 104987
Value w3887(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_33898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_33886 = c.fn->held_()[1]; const Value P15_33889 = c.fn->held_()[2]; const Value d_33901 = c.fn->held_()[3]; const double k_33899 = num(c.fn->held_()[4]); const double y_33900 = num(c.fn->held_()[5]); const Value s2_33893 = c.fn->held_()[6];   
if (!truthy(q2_33898->v)) {
return undefined;
}
(void)({ const Value t63503[] = {K2_33886, P15_33889, Value((((num(d_33901) * 4.5) * k_33899) - (0.8 * k_33899))), Value(((3.4 * k_33899) + y_33900)), Value((1.6 * k_33899)), Value((1.0 * k_33899)), ({ const Value t63504[] = {({ const Value t63505 = get(G.WORD_3433, NM(1034), SITE(39219)); ({ const Value t63506[] = {Value(function(w3888, "", 1, {}, 2))}; invoke(t63505, NM(53), SITE(39220), t63506, uint32_t(1)); }); }), ({ const Value t63507[] = {s2_33893, q2_33898->v, add(d_33901, Value(2.0))}; call(G.hash_264, undefined, t63507, uint32_t(3)); })}; call(G.pickOf3_3491, undefined, t63504, uint32_t(2)); }), ({ Value t63509 = G.BAND_3423; element(t63509, ({ const Value t63508[] = {add(add(s2_33893, Value((num(q2_33898->v) * 2.0))), d_33901), Value(8.0)}; call(G.mod2_3490, undefined, t63508, uint32_t(2)); })); }), made(SHAPE(600), {Value(0.8)})}; call(G.plate4_3442, undefined, t63503, uint32_t(9)); });
if (less(q2_33898->v, Value(5.0), 0)) {
(void)({ const Value t63510[] = {K2_33886, P15_33889, Value(((num(d_33901) * 2.4) * k_33899)), Value(((6.0 * k_33899) + y_33900)), Value((0.7 * k_33899)), Value((0.9 * k_33899)), TX(2)}; call(G.chochin_3449, undefined, t63510, uint32_t(7)); });
}
return undefined;
}
// pagodas 105079
Value f3895(Value K2_33961, Value i_33962, Value T6_33963) { Globals& G = *now_; 
Value P15_33964 = ({ const Value t63684[] = {K2_33961, T6_33963}; call(G.at9_3543, undefined, t63684, uint32_t(2)); }); Value s2_33965 = get(i_33962, NM(137), SITE(39303)); double n3_33966 = (truthy(Jmod(num(s2_33965), 3.0)) ? 5.0 : 3.0); double H6_33967 = ((n3_33966 == 5.0) ? (34.0 + (14.0 * num(({ const Value t63685 = T6_33963; ({ const Value t63686[] = {Value(1.0)}; invoke(t63685, NM(158), SITE(39304), t63686, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t63687[] = {K2_33961, P15_33964, listed({listed({Value((-14.0)), Value(10.0), TX(2425)}), listed({Value(15.0), Value(12.0), TX(1725)}), listed({Value((-20.0)), Value(14.0), TX(2393)}), listed({Value(21.0), Value(9.0), TX(2386)})}), s2_33965}; call(G.trees_3548, undefined, t63687, uint32_t(4)); });
(void)f3859(K2_33961, P15_33964, 0.0, H6_33967, n3_33966, made(SHAPE(627), {Value(less(({ const Value t63688 = T6_33963; ({ const Value t63689[] = {Value(2.0)}; invoke(t63688, NM(158), SITE(39305), t63689, uint32_t(1)); }); }), Value(0.5), 0)), s2_33965}));
if ((less(({ const Value t63690[] = {K2_33961}; call(G.eve3_3436, undefined, t63690, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t63691 = T6_33963; ({ const Value t63692[] = {Value(3.0)}; invoke(t63691, NM(158), SITE(39306), t63692, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t63693[] = {K2_33961, P15_33964, Value(((-H6_33967) * 0.16)), Value(0.0), Value((H6_33967 * 0.32)), Value((H6_33967 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3441, undefined, t63693, uint32_t(8)); });
}
}
return undefined;
}
Value w3895(const Call& c) { (void)c;  return Value(f3895(c[0], c[1], c[2])); }
// function 107789
Value w3954(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_34494 = c.fn->held_()[0]; const Value b_34495 = c.fn->held_()[1]; const Value n3_34496 = c.fn->held_()[2]; const Value yy_34493 = c.fn->held_()[3];  Value __34498 = c[0]; Value e_34499 = c[1]; 
return listed({({ const Value t65239[] = {a2_34494, b_34495, Value((num(e_34499) / (num(n3_34496) - 1.0)))}; call(G.mix3_261, undefined, t65239, uint32_t(3)); }), yy_34493});
}
// step5 110426
double f4086(double q2_35644, Value N9_35590, Value LG_35582, Value X_35598, Value col_35583, Box* j_35605, Value h4_35609) { 
return ((((q2_35644 >= 0.0) && less(Value(q2_35644), N9_35590, 0)) && (std::fabs((num(get(element(LG_35582, q2_35644), NM(78), SITE(41203))) - num(X_35598))) < 1.0)) ? f4085(get(({ Value t67094 = element(col_35583, q2_35644); element(t67094, j_35605->v); }), NM(203), SITE(41202)), h4_35609, Value(0.0)) : 0.0);
}
// under6 110642
Value f4148(Value sc_35828, Value L5_35829, Value l_35830, Value o_35831) { 
Value W9_35832 = Value(function(w4149, "W9", 1, {o_35831}, 2));
if ((({ Value t67354 = get(get(element(l_35830, 0.0), NM(1157), SITE(41514)), NM(462), SITE(41515)); Value t67355 = get(get(element(l_35830, 1.0), NM(1157), SITE(41516)), NM(462), SITE(41517)); Value t67356 = get(get(element(l_35830, 2.0), NM(1157), SITE(41518)), NM(462), SITE(41519)); Jmax(Jmax(Jmax(num(t67354), num(t67355)), num(t67356)), num(get(get(element(l_35830, 3.0), NM(1157), SITE(41520)), NM(462), SITE(41521)))); }) > 0.8)) {
(void)f4144(sc_35828, L5_35829, l_35830, o_35831, W9_35832, undefined);
} else {
(void)({ Value t67357 = Value(function(w4150, "", 1, {sc_35828}, 2)); Value t67358 = Value(function(w4151, "", 1, {sc_35828}, 2)); f4098(L5_35829, l_35830, 0.0, t67357, W9_35832, t67358, Value(function(w4152, "", 1, {}, 2))); });
}
return undefined;
}
// function 115241
Value w4413(const Call& c) { (void)c;     Value a2_37876 = c[0]; Value b_37877 = c[1]; 
return Value((num(a2_37876) - num(b_37877)));
}
// function 115618
Value w4494(const Call& c) { (void)c;   const Value card5_38279 = c.fn->held_()[0]; const double k_38285 = num(c.fn->held_()[1]); const double q2_38291 = num(c.fn->held_()[2]); const double ny_38293 = num(c.fn->held_()[3]); const double nx_38292 = num(c.fn->held_()[4]); const Value on13_38294 = c.fn->held_()[5]; const Value tr_38295 = c.fn->held_()[6];  const Value t71584 = listOf(c[0]); Value a2_38309 = element(t71584, 0.0); Value b_38310 = element(t71584, 1.0); Value u_38311 = element(t71584, 2.0); Value v_38312 = element(t71584, 3.0); Value i_38313 = c[1]; 
if (less(i_38313, Value(250.0), 1)) {
return undefined;
}

{ double y_38318 = Jmax(0.0, (f4496(v_38312, card5_38279, k_38285, q2_38291) - 1.0));
for (; ({ double t71586 = y_38318; (t71586 < Jmin(ny_38293, (f4496(u_38311, card5_38279, k_38285, q2_38291) + 1.0))); }); (y_38318 = (y_38318 + 1.0))) {
{ double x_38319 = Jmax(0.0, f4495(a2_38309, card5_38279, k_38285, q2_38291));
for (; ({ double t71588 = x_38319; (t71588 < Jmin(nx_38292, (f4495(b_38310, card5_38279, k_38285, q2_38291) + 1.0))); }); (x_38319 = (x_38319 + 1.0))) {
if (truthy(element(on13_38294, ({ double t71589 = (y_38318 * nx_38292); (t71589 + x_38319); })))) {
(void)({ double t71592 = ({ double t71590 = (y_38318 * nx_38292); (t71590 + x_38319); }); ({ const Value t71591 = add(i_38313, Value(1.0)); put(tr_38295, Value(t71592), t71591); t71591; }); });
}
} }
} }
return undefined;
}
// island 115984
Value f4544(Value f3_38628, Value at18_38629, Value t_38630, Value V5_38631) { Globals& G = *now_; 
double n3_38632 = 36.0; double cx_38633 = (num(({ Value t71898 = get(f3_38628, NM(255), SITE(44776)); add(t71898, get(f3_38628, NM(256), SITE(44777))); })) / 2.0); double cb_38634 = (num(({ Value t71899 = get(f3_38628, NM(1827), SITE(44778)); add(t71899, get(f3_38628, NM(1828), SITE(44779))); })) / 2.0); Value soil_38635 = ({ const Value t71900 = get(t_38630, NM(79), SITE(44780)); ({ const Value t71901[] = {Value(function(w4545, "", 2, {t_38630}, 2))}; invoke(t71900, NM(16), SITE(44781), t71901, uint32_t(1)); }); }); Value up6_38636 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_38637 = listed({Value(0.0), Value(0.0)});
Value top3_38639 = f4546(11.0, 0.0, n3_38632, cx_38633, at18_38629, f3_38628, cb_38634); Value foot8_38640 = f4546(14.0, (-1.6), n3_38632, cx_38633, at18_38629, f3_38628, cb_38634); Value m3_38641 = ({ const Value t71902[] = {Value(cx_38633), Value(0.0), Value(cb_38634)}; call(at18_38629, undefined, t71902, uint32_t(3)); });
{ double e_38652 = 0.0;
for (; (e_38652 < n3_38632); (e_38652 = (e_38652 + 1.0))) {
{
double g_38653 = Jmod((e_38652 + 1.0), n3_38632);
for (Walk t71904(listed({m3_38641, element(top3_38639, e_38652), element(top3_38639, g_38653)})); t71904.next();) { Value p_38654 = t71904.now();
(void)({ const Value t71905 = V5_38631; ({ const Value t71906[] = {p_38654, no_38637, get(t_38630, NM(79), SITE(44782)), Value(G.PLAIN6_3982), up6_38636}; invoke(t71905, NM(486), SITE(44783), t71906, uint32_t(5)); }); });
}
for (Walk t71907(listed({element(top3_38639, e_38652), element(foot8_38640, e_38652), element(foot8_38640, g_38653), element(top3_38639, e_38652), element(foot8_38640, g_38653), element(top3_38639, g_38653)})); t71907.next();) { Value p_38655 = t71907.now();
(void)({ const Value t71908 = V5_38631; ({ const Value t71909[] = {p_38655, no_38637, soil_38635, Value(G.PLAIN6_3982), up6_38636}; invoke(t71908, NM(486), SITE(44784), t71909, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// lights2 117442
Value f4650(Value A3_39323, Value st6_39324) { Globals& G = *now_; 
Value q2_39325 = get(st6_39324, NM(123), SITE(45660)); Value w_39326 = get(A3_39323, NM(4), SITE(45661)); Value m3_39327 = get(w_39326, NM(123), SITE(45662));
if ((!truthy(q2_39325) || !truthy(m3_39327))) {
return undefined;
}
double X_39328 = (num(({ Value t73324 = get(m3_39327, NM(78), SITE(45663)); add(t73324, Value(G.TREE2_4063)); })) - 0.16); Value amber_39331 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_39332 = ({ const Value t73325 = get(q2_39325, NM(291), SITE(45664)); truthy(t73325) ? t73325 : Value(0.0); }); bool foul_39333 = less(get(q2_39325, NM(1863), SITE(45665)), Value(0.0), 1);
Value mine6_39334 = ({ const Value t73326[] = {get(q2_39325, NM(1864), SITE(45666)), get(q2_39325, NM(1865), SITE(45667)), get(q2_39325, NM(1863), SITE(45668))}; call(G.beams2_4004, undefined, t73326, uint32_t(3)); }); Value theirs2_39335 = ({ const Value t73328 = get(q2_39325, NM(1866), SITE(45669)); !truthy(t73328) ? t73328 : ({ const Value t73327[] = {get(get(q2_39325, NM(1866), SITE(45670)), NM(1864), SITE(45671)), get(q2_39325, NM(1865), SITE(45672))}; call(G.beams2_4004, undefined, t73327, uint32_t(2)); }); }); Value E2_39336 = (truthy(get(q2_39325, NM(1866), SITE(45673))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_39337 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t73329(listed({listed({Value(0.145), mine6_39334}), listed({Value((-0.145)), theirs2_39335})})); t73329.next();) { const Value t73330 = listOf(t73329.now()); Value e_39344 = element(t73330, 0.0); Value l_39345 = element(t73330, 1.0);
if (truthy(l_39345)) {
{
if (truthy(get(l_39345, NM(1847), SITE(45674)))) {
(void)f4652(e_39344, 0.0, pale2_39337, A3_39323, X_39328);
}
if (truthy(get(l_39345, NM(1600), SITE(45675)))) {
(void)f4652(e_39344, 1.0, pale2_39337, A3_39323, X_39328);
}
}
}
}
{ double i_39346 = 1.0;
for (; (i_39346 < 4.0); (i_39346 = (i_39346 + 1.0))) {
if ((truthy(get(q2_39325, NM(1848), SITE(45676))) ? equal(n3_39332, Value(3.0)) : equal(n3_39332, Value(i_39346)))) {
for (Walk t73332(E2_39336); t73332.next();) { Value e_39347 = t73332.now();
(void)f4652(e_39347, (i_39346 + 1.0), amber_39331, A3_39323, X_39328);
}
}
} }
if (less(n3_39332, Value(4.0), 3)) {
{
if (truthy(theirs2_39335)) {
(void)f4652(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_39323, X_39328);
}
if (!foul_39333) {
(void)f4652(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_39323, X_39328);
}
}
}
if (truthy(get(mine6_39334, NM(520), SITE(45677)))) {
(void)f4652(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_39323, X_39328);
}
return undefined;
}
Value w4650(const Call& c) { (void)c;  return Value(f4650(c[0], c[1])); }
// function 117525
Value w4663(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39411 = c.fn->held_()[0]; const double o0_39404 = num(c.fn->held_()[1]); const Value A3_39398 = c.fn->held_()[2]; const Value m3_39400 = c.fn->held_()[3]; const Value e_39403 = c.fn->held_()[4];  const Value t73492 = listOf(c[0]); Value u_39412 = element(t73492, 0.0); Value v_39413 = element(t73492, 1.0); 
return ({ double t73496 = ({ double t73493 = (num(get(G.TOWER_2126, NM(114), SITE(45805))) - 0.09); (t73493 - (0.02 * num(i_39411))); }); double t73497 = ({ double t73494 = (o0_39404 - num(get(G.TOWER_2126, NM(419), SITE(45806)))); (t73494 + (num(u_39412) * num(get(G.TOWER_2126, NM(158), SITE(45807))))); }); f4661(Value(t73496), t73497, ({ Value t73495 = get(G.TOWER_2126, NM(8), SITE(45808)); add(t73495, Value((num(v_39413) * num(get(G.TOWER_2126, NM(158), SITE(45809)))))); }), A3_39398, m3_39400, e_39403); });
}
// chute 117617
Value f4670(Value A3_39457, Value st6_39458, Value lit8_39459) { if (missing(lit8_39459)) lit8_39459 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_39460 = ({ Value t73629; t73629 = ({ const Value t73630 = get(st6_39458, NM(123), SITE(45901)); if (t73630.none()) goto L73628; get(t73630, NM(1882), SITE(45902)); }); L73628: t73629; }); Value me_39461 = get(get(A3_39457, NM(1148), SITE(45903)), NM(1023), SITE(45904));
if (((!truthy(q2_39460) || !less(get(q2_39460, NM(563), SITE(45905)), Value(0.05), 1)) || !truthy(me_39461))) {
return undefined;
}
Value gl_39462 = get(A3_39457, NM(339), SITE(45906)); Value T6_39463 = ({ const Value t73632 = A3_39457; Value t73631 = get(t73632, NM(1756), SITE(45907)); if (!truthy(t73631)) { t73631 = ({ const Value t73633 = Value(function(w4671, "", 0, {gl_39462}, 2)); call(t73633, undefined, nullptr, uint32_t(0)); }); set(t73632, NM(1756), t73631, SITE(45908)); } t73631; }); Value f3_39464 = get(q2_39460, NM(563), SITE(45909)); double r_39465 = Jmax(0.2, (num(get(q2_39460, NM(158), SITE(45910))) * num(f3_39464))); double s2_39466 = ({ double t73636 = ({ Value t73635 = ({ Value t73634 = get(get(get(A3_39457, NM(4), SITE(45911)), NM(123), SITE(45912)), NM(78), SITE(45913)); add(t73634, get(get(st6_39458, NM(123), SITE(45914)), NM(1864), SITE(45915))); }); (num(t73635) - num(get(st6_39458, NM(59), SITE(45916)))); }); (t73636 - num(get(q2_39460, NM(248), SITE(45917)))); }); Value c2_39467 = ({ const Value t73637 = get(A3_39457, NM(1443), SITE(45918)); ({ const Value t73638[] = {Value(s2_39466), ({ Value t73639 = get(get(A3_39457, NM(1148), SITE(45919)), NM(115), SITE(45920)); add(t73639, Value((std::sin(num(get(q2_39460, NM(126), SITE(45921)))) * 2.0))); }), Value(Jmax((r_39465 * 0.97), num(({ Value t73640 = add(get(q2_39460, NM(203), SITE(45922)), Value(0.25)); add(t73640, Value((0.35 * num(f3_39464)))); }))))}; invoke(t73637, NM(1005), SITE(45923), t73638, uint32_t(3)); }); }); Value e_39468 = get(A3_39457, NM(633), SITE(45924)); Value X_39469 = get(A3_39457, NM(1578), SITE(45925)); Value b_39470 = Value(array());
Value k_39473 = listed({({ const Value t73641 = get(A3_39457, NM(1443), SITE(45926)); ({ const Value t73642[] = {add(Value(s2_39466), get(q2_39460, NM(248), SITE(45927))), get(get(A3_39457, NM(1148), SITE(45928)), NM(115), SITE(45929)), get(q2_39460, NM(203), SITE(45930))}; invoke(t73641, NM(1005), SITE(45931), t73642, uint32_t(3)); }); })});
{ double i_39489 = 0.0;
for (; (i_39489 < 6.0); (i_39489 = (i_39489 + 1.0))) {
{
double t_39490 = (((i_39489 / 6.0) * M_PI) * 2.0);
(void)f4674(f4673(Value((std::cos(t_39490) * 0.92)), Value((std::sin(t_39490) * 0.92)), c2_39467, X_39469, r_39465), X_39469, k_39473, b_39470, e_39468);
}
} }
for (Walk t73644(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t73644.next();) { const Value t73645 = listOf(t73644.now()); Value x_39491 = element(t73645, 0.0); Value y_39492 = element(t73645, 1.0);
(void)({ Value t73646 = f4673(x_39491, y_39492, c2_39467, X_39469, r_39465); double t73647 = (0.5 + (num(x_39491) * 0.463)); f4672(t73646, t73647, (0.5 - (num(y_39492) * 0.463)), b_39470, e_39468); });
}
(void)({ const Value t73648 = gl_39462; ({ const Value t73649[] = {TX(2524), made(SHAPE(695), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t73650 = lit8_39459; ({ const Value t73651[] = {Value(function(w4676, "", 1, {}, 2))}; invoke(t73650, NM(16), SITE(45932), t73651, uint32_t(1)); }); })})}; invoke(t73648, NM(797), SITE(45933), t73649, uint32_t(2)); }); });
(void)({ const Value t73652 = gl_39462; ({ const Value t73653[] = {T6_39463}; invoke(t73652, NM(1090), SITE(45934), t73653, uint32_t(1)); }); });
(void)({ const Value t73654 = get(gl_39462, NM(266), SITE(45935)); ({ const Value t73655[] = {element(get(get(get(get(gl_39462, NM(254), SITE(45936)), NM(1794), SITE(45937)), NM(578), SITE(45938)), NM(54), SITE(45939)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t73654, NM(1803), SITE(45940), t73655, uint32_t(4)); }); });
(void)({ const Value t73656 = gl_39462; ({ const Value t73657[] = {TX(2524), ({ const Value t73658[] = {b_39470}; construct(global(NM(549), SITE(45941)), t73658, uint32_t(1)); }), lengthOf(b_39470, SITE(45942))}; invoke(t73656, NM(975), SITE(45943), t73657, uint32_t(3)); }); });
return undefined;
}
Value w4670(const Call& c) { (void)c;  return Value(f4670(c[0], c[1], c[2])); }
// function 117634
Value w4676(const Call& c) { Globals& G = *now_; (void)c;     Value v_39493 = c[0]; 
return ({ const Value t73675[] = {v_39493, Value(0.12), Value(1.0)}; call(G.clamp4_260, undefined, t73675, uint32_t(3)); });
}
// at 121411
Value w4826(const Call& c) { Globals& G = *now_; (void)c;   const double k_40331 = num(c.fn->held_()[0]); const double W9_40332 = num(c.fn->held_()[1]); const Value top3_40336 = c.fn->held_()[2]; const Value low9_40337 = c.fn->held_()[3];  Value x_40353 = c[0]; 
Value i_40354 = ({ const Value t74792[] = {Value(Jround(((num(x_40353) * k_40331) + 4.0))), Value(4.0), Value((W9_40332 - 5.0))}; call(G.clamp4_260, undefined, t74792, uint32_t(3)); });
Value t_40355 = element(top3_40336, i_40354);
for (Walk t74793(listed({Value((num(i_40354) - 1.0)), add(i_40354, Value(1.0))})); t74793.next();) { Value e_40356 = t74793.now();
(void)(t_40355 = Value(({ Value t74795 = t_40355; Jmax(num(t74795), num(({ const Value t74794 = element(top3_40336, e_40356); !t74794.none() ? t74794 : Value(0.0); }))); })));
}
return listed({t_40355, element(low9_40337, i_40354)});
}
// function 121433
Value w4836(const Call& c) { (void)c;     Value v_40384 = c[0]; 
return ({ const Value t74817 = v_40384; ({ const Value t74818[] = {Value(1.0)}; invoke(t74817, NM(195), SITE(46642), t74818, uint32_t(1)); }); });
}
// pipe6 121799
bool f4887(double z_40741, double y_40742, Value pz_40665, Value py2_40666) { 
return (less(Value(z_40741), pz_40665, 0) && less(Value(y_40742), py2_40666, 0));
}
// plan 121838
Value w4904(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_40389 = c.fn->held_()[0]; const Value len3_40404 = c.fn->held_()[1];  Value z_40789 = c[0]; 
return ({ const Value t76080[] = {get(E2_40389, NM(483), SITE(47349)), Value((num(z_40789) / num(len3_40404)))}; call(G.line4_4187, undefined, t76080, uint32_t(2)); });
}
// function 122230
Value w4985(const Call& c) { (void)c;   const Value h5_41324 = c.fn->held_()[0];  Value q2_41326 = c[0]; 
return Value(equal(element(q2_41326, 0.0), h5_41324));
}
// screen3 123538
Value f5051(Value P15_41570, Value v_41571, Value o_41572) { Globals& G = *now_; if (missing(o_41572)) o_41572 = Value(object()); 
Value d_41573 = ({ Arr* t76885 = array(1); spread(t76885, v_41571); const Value t76885r = call(G.pan2_4225, undefined, t76885->a, uint32_t(t76885->n)); keep(t76885); t76885r; });
(void)({ Value t76889 = element(v_41571, 0.0); Value t76890 = ({ Value t76887 = element(v_41571, 2.0); add(t76887, ({ const Value t76886 = element(v_41571, 6.0); truthy(t76886) ? t76886 : Value(0.0); })); }); f5022(P15_41570, d_41573, t76889, t76890, ({ const Value t76888 = get(o_41572, NM(202), SITE(47722)); !t76888.none() ? t76888 : Value(2.0); })); });
if (!equal(get(o_41572, NM(1931), SITE(47723)), Value(0.0))) {
(void)({ const Value t76891[] = {P15_41570, add(element(v_41571, 0.0), Value(1.6)), Value((num(element(v_41571, 1.0)) * 0.96))}; call(G.wipe2_4240, undefined, t76891, uint32_t(3)); });
}
return undefined;
}
// cabface 125220
Value f5066(Value P15_41645, Value q2_41646) { Globals& G = *now_; 
const Value t77114 = q2_41646; needObject(t77114); Value x_41647 = get(t77114, NM(7), SITE(47805)); Value foot8_41648 = get(t77114, NM(209), SITE(47806)); Value scr_41649 = get(t77114, NM(1927), SITE(47807)); Value c2_41650 = ({ const Value t77116 = get(q2_41646, NM(1935), SITE(47808)); truthy(t77116) ? t77116 : ({ const Value t77115[] = {listed({Value(((-num(x_41647)) + 3.0)), foot8_41648, Value(4.0)}), listed({Value((num(x_41647) - 3.0)), foot8_41648, Value(4.0)}), listed({x_41647, add(foot8_41648, Value(24.0)), Value(8.0)}), listed({x_41647, Value((num(element(scr_41649, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_41647) - 5.0)), add(element(scr_41649, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_41647) - 13.0)), get(q2_41646, NM(13), SITE(47809)), Value(12.0)}), listed({Value(((-num(x_41647)) + 13.0)), get(q2_41646, NM(13), SITE(47810)), Value(12.0)}), listed({Value(((-num(x_41647)) + 5.0)), add(element(scr_41649, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_41647))), Value((num(element(scr_41649, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_41647))), add(foot8_41648, Value(24.0)), Value(8.0)})}; call(G.pp_4222, undefined, t77115, uint32_t(10)); }); }); Value col_41651 = ({ const Value t77117 = get(q2_41646, NM(297), SITE(47811)); truthy(t77117) ? t77117 : TX(403); });
if (!equal(get(q2_41646, NM(1935), SITE(47812)), Value(0.0))) {
{
(void)({ const Value t77118 = P15_41645; ({ const Value t77119[] = {c2_41650, col_41651}; invoke(t77118, NM(202), SITE(47813), t77119, uint32_t(2)); }); });
(void)({ const Value t77120 = P15_41645; ({ const Value t77121[] = {c2_41650, foot8_41648, get(q2_41646, NM(13), SITE(47814)), listed({listed({Value(0.0), G.SH_4231, Value(0.5)}), listed({Value(0.3), G.SH_4231, Value(0.05)}), listed({Value(0.42), G.SH_4231, Value(0.0)}), listed({Value(0.8), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t77120, NM(266), SITE(47815), t77121, uint32_t(4)); }); });
(void)({ const Value t77122 = P15_41645; ({ const Value t77123[] = {c2_41650, Value((-num(x_41647))), x_41647, listed({listed({Value(0.0), G.SH_4231, Value(0.4)}), listed({Value(0.08), G.SH_4231, Value(0.08)}), listed({Value(0.16), G.SH_4231, Value(0.0)}), listed({Value(0.84), G.SH_4231, Value(0.0)}), listed({Value(0.92), G.SH_4231, Value(0.08)}), listed({Value(1.0), G.SH_4231, Value(0.4)})})}; invoke(t77122, NM(1922), SITE(47816), t77123, uint32_t(4)); }); });
(void)({ const Value t77124 = P15_41645; ({ const Value t77125[] = {c2_41650, Value(0.6), TX(2629), Value(0.6)}; invoke(t77124, NM(204), SITE(47817), t77125, uint32_t(4)); }); });
}
}
(void)({ const Value t77126 = P15_41645; ({ const Value t77127[] = {({ const Value t77128[] = {Value((num(element(scr_41649, 0.0)) - 13.0)), Value((num(element(scr_41649, 1.0)) - 1.0)), Value((num(element(scr_41649, 0.0)) - 1.0)), add(element(scr_41649, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_4225, undefined, t77128, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t77126, NM(202), SITE(47818), t77127, uint32_t(3)); }); });
(void)f5051(P15_41645, scr_41649, made(SHAPE(745), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_41646, NM(20), SITE(47819)))) {
(void)({ const Value t77129 = P15_41645; ({ const Value t77130[] = {glue({TX(2651), element(scr_41649, 0.0), TX(2654), element(scr_41649, 2.0)}), Value(2.6), TX(246), Value(1.0)}; invoke(t77129, NM(204), SITE(47820), t77130, uint32_t(4)); }); });
}
for (Walk t77131(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t77131.next();) { Value a2_41658 = t77131.now();
(void)({ const Value t77132 = P15_41645; ({ const Value t77133[] = {glue({TX(264), ({ const Value t77134[] = {Value((num(element(scr_41649, 1.0)) * num(a2_41658)))}; call(G.N4_4220, undefined, t77134, uint32_t(1)); }), TX(1), Value((num(element(scr_41649, 0.0)) - 5.0)), TX(245), ({ const Value t77135[] = {Value(({ Value t77136 = element(scr_41649, 1.0); (num(t77136) * num(add(a2_41658, Value(0.52)))); }))}; call(G.N4_4220, undefined, t77135, uint32_t(1)); }), TX(1), add(element(scr_41649, 0.0), Value(3.0))}), Value(1.2), TX(246), Value(0.95)}; invoke(t77132, NM(204), SITE(47821), t77133, uint32_t(4)); }); });
}
if (truthy(get(q2_41646, NM(1936), SITE(47822)))) {
{
const Value t77137 = listOf(get(q2_41646, NM(1936), SITE(47823))); Value y02_41659 = element(t77137, 0.0); Value y12_41660 = element(t77137, 1.0); Value w0_41661 = element(t77137, 2.0); Value w1_41662 = element(t77137, 3.0); Value t77138 = element(t77137, 4.0); if (t77138.undef()) t77138 = Value(4.0); Value n3_41663 = t77138; Value d_41664 = ({ const Value t77139[] = {y02_41659, w0_41661, y12_41660, w1_41662, Value(5.0)}; call(G.pan2_4225, undefined, t77139, uint32_t(5)); });
(void)({ const Value t77140[] = {P15_41645, d_41664, y02_41659, y12_41660}; call(G.hole2_4248, undefined, t77140, uint32_t(4)); });
{ double i_41665 = 0.0;
for (; less(Value(i_41665), n3_41663, 0); (i_41665 = (i_41665 + 1.0))) {
{
Value y_41666 = ({ const Value t77142[] = {y02_41659, y12_41660, Value(((i_41665 + 0.5) / num(n3_41663)))}; call(G.I_4221, undefined, t77142, uint32_t(3)); }); double h4_41667 = (((num(y12_41660) - num(y02_41659)) / num(n3_41663)) * 0.3); double w_41668 = (num(({ const Value t77143[] = {w0_41661, w1_41662, Value(((i_41665 + 0.5) / num(n3_41663)))}; call(G.I_4221, undefined, t77143, uint32_t(3)); })) - 3.0); Value b_41669 = ({ const Value t77144[] = {Value((-w_41668)), Value((num(y_41666) - h4_41667)), Value(w_41668), add(y_41666, Value(h4_41667)), Value(1.5)}; call(G.bx3_4223, undefined, t77144, uint32_t(5)); });
(void)({ const Value t77145 = P15_41645; ({ const Value t77146[] = {b_41669, ({ const Value t77147 = get(q2_41646, NM(1937), SITE(47824)); truthy(t77147) ? t77147 : TX(2634); })}; invoke(t77145, NM(202), SITE(47825), t77146, uint32_t(2)); }); });
(void)({ const Value t77148 = P15_41645; ({ const Value t77149[] = {b_41669, Value((num(y_41666) - h4_41667)), add(y_41666, Value(h4_41667)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t77148, NM(266), SITE(47826), t77149, uint32_t(4)); }); });
}
} }
(void)({ const Value t77150 = P15_41645; ({ const Value t77151[] = {d_41664, Value(0.8), TX(246), Value(0.7)}; invoke(t77150, NM(204), SITE(47827), t77151, uint32_t(4)); }); });
}
}
const Value t77152 = listOf(get(q2_41646, NM(679), SITE(47828))); Value b0_41652 = element(t77152, 0.0); Value b1_41653 = element(t77152, 1.0); Value t77153 = element(t77152, 2.0); if (t77153.undef()) t77153 = TX(2634); Value kind3_41654 = t77153; Value B13_41655 = ({ const Value t77154[] = {Value(((-num(x_41647)) - 1.0)), b0_41652, add(x_41647, Value(1.0)), b1_41653, Value(6.0)}; call(G.bx3_4223, undefined, t77154, uint32_t(5)); }); const Value t77155 = listOf(element(G.COLB_4236, kind3_41654)); Value lo_41656 = element(t77155, 0.0); Value hi_41657 = element(t77155, 1.0);
if (equal(kind3_41654, TX(403))) {
(void)({ const Value t77156 = P15_41645; ({ const Value t77157[] = {B13_41655, col_41651}; invoke(t77156, NM(202), SITE(47829), t77157, uint32_t(2)); }); });
} else {
(void)({ const Value t77158 = P15_41645; ({ const Value t77159[] = {B13_41655, lo_41656}; invoke(t77158, NM(202), SITE(47830), t77159, uint32_t(2)); }); });
}
(void)({ const Value t77160 = P15_41645; ({ const Value t77161[] = {B13_41655, b0_41652, b1_41653, (equal(kind3_41654, TX(378)) ? listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.35), TX(246), Value(0.1)}), listed({Value(0.55), hi_41657, Value(0.9)}), listed({Value(0.8), hi_41657, Value(0.2)}), listed({Value(1.0), TX(267), Value(0.8)})}) : listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.5), TX(246), Value(0.05)}), listed({Value(0.8), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})}))}; invoke(t77160, NM(266), SITE(47831), t77161, uint32_t(4)); }); });
(void)({ const Value t77162 = P15_41645; ({ const Value t77163[] = {B13_41655, Value((-num(x_41647))), x_41647, listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.08), TX(246), Value(0.0)}), listed({Value(0.92), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t77162, NM(1922), SITE(47832), t77163, uint32_t(4)); }); });
(void)({ const Value t77164 = P15_41645; ({ const Value t77165[] = {B13_41655, Value(0.6), TX(246), Value(0.6)}; invoke(t77164, NM(204), SITE(47833), t77165, uint32_t(4)); }); });
(void)({ const Value t77166 = q2_41646; ({ const Value t77167[] = {P15_41645}; invoke(t77166, NM(288), SITE(47834), t77167, uint32_t(1)); }); });
if (!equal(get(q2_41646, NM(1929), SITE(47835)), Value(0.0))) {
(void)({ const Value t77168[] = {P15_41645, add(b0_41652, Value(9.0)), ({ const Value t77169 = get(q2_41646, NM(1929), SITE(47836)); truthy(t77169) ? t77169 : TX(2650); })}; call(G.plate5_7767, undefined, t77168, uint32_t(3)); });
}
if (truthy(get(q2_41646, NM(1894), SITE(47837)))) {
{
Value d_41670 = ({ const Value t77170[] = {Value((num(element(scr_41649, 2.0)) - 12.0)), add(element(scr_41649, 1.0), Value(1.0)), add(element(scr_41649, 2.0), Value(8.0)), Value((num(element(scr_41649, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_4225, undefined, t77170, uint32_t(7)); });
(void)({ const Value t77171 = P15_41645; ({ const Value t77172[] = {d_41670, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t77171, NM(202), SITE(47838), t77172, uint32_t(3)); }); });
(void)({ const Value t77173 = P15_41645; ({ const Value t77174[] = {d_41670, Value((num(element(scr_41649, 2.0)) - 12.0)), add(element(scr_41649, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t77173, NM(266), SITE(47839), t77174, uint32_t(4)); }); });
}
}
return undefined;
}
// at18 139898
Value w5093(const Call& c) { (void)c;   const Value x_41837 = c.fn->held_()[0]; const Value d_41838 = c.fn->held_()[1];  Value a2_41842 = c[0]; Value b_41843 = c[1]; Value t77715 = c[2]; if (t77715.undef()) t77715 = Value(1.0); Value k_41844 = t77715; 
return listed({Value((num(add(x_41837, Value(((num(d_41838) * ({ double t77716 = (num(a2_41842) * 0.87); (t77716 + (num(b_41843) * 0.5)); })) * 0.76)))) * num(k_41844))), Value((((-7.4) + (({ double t77717 = (num(b_41843) * 0.87); (t77717 - (num(a2_41842) * 0.5)); }) * 0.76)) * num(k_41844)))});
}
// wide4 151443
Value f5237(double cx_42917, double cy_42918, double rx_42919, double ry_42920, Value list5_42921, Value x_42900) { 
(void)({ const Value t79852 = x_42900; invoke(t79852, NM(35), SITE(49558), nullptr, uint32_t(0)); });
(void)({ const Value t79853 = x_42900; ({ const Value t79854[] = {Value(cx_42917), Value(cy_42918)}; invoke(t79853, NM(201), SITE(49559), t79854, uint32_t(2)); }); });
(void)({ const Value t79855 = x_42900; ({ const Value t79856[] = {Value(1.0), Value((ry_42920 / rx_42919))}; invoke(t79855, NM(176), SITE(49560), t79856, uint32_t(2)); }); });
Value g2_42922 = ({ const Value t79857 = x_42900; ({ const Value t79858[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_42919)}; invoke(t79857, NM(44), SITE(49561), t79858, uint32_t(6)); }); });
for (Walk t79859(list5_42921); t79859.next();) { const Value t79860 = listOf(t79859.now()); Value t_42923 = element(t79860, 0.0); Value c3_42924 = element(t79860, 1.0);
(void)({ const Value t79861 = g2_42922; ({ const Value t79862[] = {t_42923, c3_42924}; invoke(t79861, NM(45), SITE(49562), t79862, uint32_t(2)); }); });
}
(void)({ const Value t79863 = g2_42922; set(x_42900, NM(27), t79863, SITE(49563)); t79863; });
(void)({ const Value t79864 = x_42900; ({ const Value t79865[] = {Value((-rx_42919)), Value((-rx_42919)), Value((2.0 * rx_42919)), Value((2.0 * rx_42919))}; invoke(t79864, NM(46), SITE(49564), t79865, uint32_t(4)); }); });
(void)({ const Value t79866 = x_42900; invoke(t79866, NM(40), SITE(49565), nullptr, uint32_t(0)); });
return undefined;
}
// W9 158606
Value f5304(Value q2_43278, Value z_43279, Value short2_43280, Value x_43269) { Globals& G = *now_; 
(void)({ const Value t80471 = ({ const Value t80470[] = {z_43279, Value(500.0)}; call(G.F_31, undefined, t80470, uint32_t(2)); }); set(x_43269, NM(26), t80471, SITE(49962)); t80471; });
Value a2_43281 = get(({ const Value t80472 = x_43269; ({ const Value t80473[] = {(truthy(({ const Value t80474 = short2_43280; !truthy(t80474) ? t80474 : get(q2_43278, NM(265), SITE(49965)); })) ? get(q2_43278, NM(265), SITE(49963)) : get(q2_43278, NM(146), SITE(49964)))}; invoke(t80472, NM(28), SITE(49966), t80473, uint32_t(1)); }); }), NM(29), SITE(49967)); Value u_43282 = (truthy(get(q2_43278, NM(578), SITE(49971))) ? add(get(({ const Value t80475 = x_43269; ({ const Value t80476[] = {get(q2_43278, NM(578), SITE(49968))}; invoke(t80475, NM(28), SITE(49969), t80476, uint32_t(1)); }); }), NM(29), SITE(49970)), Value(2.5)) : Value(0.0));
(void)({ const Value t80478 = ({ const Value t80477[] = {add(z_43279, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t80477, uint32_t(2)); }); set(x_43269, NM(26), t80478, SITE(49972)); t80478; });
return listed({a2_43281, get(({ const Value t80479 = x_43269; ({ const Value t80480[] = {get(q2_43278, NM(4), SITE(49973))}; invoke(t80479, NM(28), SITE(49974), t80480, uint32_t(1)); }); }), NM(29), SITE(49975)), u_43282});
}
// function 165088
Value w5403(const Call& c) { (void)c;   const Value c2_43941 = c.fn->held_()[0]; const Value q2_43944 = c.fn->held_()[1]; Box* ready7_43755 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_43940 = c.fn->held_()[3];  Value d_43950 = c[0]; 
return ({ const Value t81626 = ({ const Value t81621 = ({ const bool t81620 = (!equal(d_43950, c2_43941) && ({ Value t81618 = get(d_43950, NM(141), SITE(51091)); equal(t81618, get(q2_43944, NM(1968), SITE(51092))); })); !t81620 ? Value(t81620) : ({ const Value t81619[] = {s2_43940, d_43950}; call(ready7_43755->v, undefined, t81619, uint32_t(2)); }); }); !truthy(t81621) ? t81621 : Value(!truthy(get(d_43950, NM(2133), SITE(51093)))); }); !truthy(t81626) ? t81626 : Value(({ Value t81625 = ({ Value t81623; t81623 = ({ const Value t81624 = get(s2_43940, NM(2134), SITE(51094)); if (t81624.none()) goto L81622; get(t81624, NM(132), SITE(51095)); }); L81622: t81623; }); !equal(t81625, get(d_43950, NM(50), SITE(51096))); })); });
}
// put7 166232
Value f5508(Value ok2_44250, Value t_44251, Value l_44246) { 
if (truthy(ok2_44250)) {
(void)({ const Value t82376 = l_44246; ({ const Value t82377[] = {t_44251}; invoke(t82376, NM(2), SITE(51848), t82377, uint32_t(1)); }); });
}
return undefined;
}
// shareOf 166323
Value f5538(Value s2_44351, Value c2_44352, Value wrecks_44328, Value round53_44311, Value worth3_44312) { Globals& G = *now_; 
double k_44353 = (less(f5536(s2_44351), Value(2.0), 3) ? 1.0 : 0.0);
return ({ const Value t82498[] = {({ const Value t82499[] = {Value(({ Value t82501 = ({ const Value t82500[] = {c2_44352}; call(worth3_44312, undefined, t82500, uint32_t(1)); }); (num(t82501) * num(element(G.SHARE6_5436, k_44353))); })), Value((60.0 * (1.0 + k_44353))), Value((1200.0 * (1.0 + k_44353)))}; call(G.clamp38_5441, undefined, t82499, uint32_t(3)); })}; call(round53_44311, undefined, t82498, uint32_t(1)); });
}
// week 166353
Value w5547(const Call& c) { Globals& G = *now_; (void)c;   const Value stamp3_44304 = c.fn->held_()[0]; const Value may_44327 = c.fn->held_()[1]; const Value D10_44301 = c.fn->held_()[2]; const Value ready7_44314 = c.fn->held_()[3];  Value s2_44377 = c[0]; 
Value now4_44378 = ({ const Value t82561[] = {s2_44377}; call(stamp3_44304, undefined, t82561, uint32_t(1)); }); Value W9_44379 = get(s2_44377, NM(2016), SITE(52030));
if (truthy(W9_44379)) {
(void)({ const Value t82562 = null; set(W9_44379, NM(586), t82562, SITE(52031)); t82562; });
}
if ((!truthy(({ const Value t82563 = get(s2_44377, NM(1503), SITE(52032)); ({ const Value t82564[] = {Value(function(w5548, "", 1, {may_44327, s2_44377, D10_44301, stamp3_44304, ready7_44314}, 2))}; invoke(t82563, NM(56), SITE(52033), t82564, uint32_t(1)); }); })) || (!truthy(W9_44379) && (less(now4_44378, Value(G.FIRST4_5435), 0) || less(get(get(s2_44377, NM(2091), SITE(52034)), NM(636), SITE(52035)), Value(3.0), 0))))) {
return undefined;
}
double gap3_44380 = (truthy(W9_44379) ? (num(now4_44378) - num(get(W9_44379, NM(1250), SITE(52036)))) : 9.0);
if (!((gap3_44380 > 2.0) || less(f5529(s2_44377, 1.0, stamp3_44304), Value(((gap3_44380 > 1.0) ? 0.7 : 0.25)), 0))) {
return undefined;
}
Value all6_44381 = ({ const Value t82566 = ({ const Value t82565 = D10_44301; invoke(t82565, NM(1073), SITE(52037), nullptr, uint32_t(0)); }); ({ const Value t82567[] = {Value(function(w5549, "", 1, {}, 2))}; invoke(t82566, NM(53), SITE(52038), t82567, uint32_t(1)); }); }); Value home2_44382 = (truthy(({ const Value t82569 = all6_44381; ({ const Value t82570[] = {({ const Value t82571 = D10_44301; invoke(t82571, NM(151), SITE(52040), nullptr, uint32_t(0)); })}; invoke(t82569, NM(306), SITE(52041), t82570, uint32_t(1)); }); })) ? ({ const Value t82568 = D10_44301; invoke(t82568, NM(151), SITE(52039), nullptr, uint32_t(0)); }) : element(all6_44381, 0.0));
if (!truthy(home2_44382)) {
return undefined;
}
Value w_44383 = ({ const Value t82573 = s2_44377; Value t82572 = get(t82573, NM(2016), SITE(52042)); if (!truthy(t82572)) { t82572 = made(SHAPE(857), {Value(0.0), Value(0.0), Value(0.0), TX(2), null, Value(array()), Value(object()), Value(object()), Value(object())}); set(t82573, NM(2016), t82572, SITE(52043)); } t82572; });
Value rest5_44384 = ({ const Value t82574 = all6_44381; ({ const Value t82575[] = {Value(function(w5551, "", 1, {home2_44382}, 2))}; invoke(t82574, NM(53), SITE(52044), t82575, uint32_t(1)); }); }); Value land2_44385 = (((!truthy(get(w_44383, NM(54), SITE(52045))) || !truthy(lengthOf(rest5_44384, SITE(52046)))) || less(f5529(s2_44377, 2.0, stamp3_44304), Value(0.5), 0)) ? home2_44382 : f5530(s2_44377, 3.0, rest5_44384, stamp3_44304)); Value x_44386 = f5529(s2_44377, 4.0, stamp3_44304); Value l_44387 = ({ const Value t82576 = G.COURSES_5320; ({ const Value t82577[] = {Value(function(w5552, "", 1, {land2_44385}, 2))}; invoke(t82576, NM(53), SITE(52047), t82577, uint32_t(1)); }); });
double k_44388 = ((less(get(w_44383, NM(146), SITE(52048)), Value(3.0), 0) || less(x_44386, Value(0.45), 0)) ? 0.0 : (less(x_44386, Value(0.8), 0) ? 1.0 : 2.0));
if (({ Value t82578 = get(element(l_44387, k_44388), NM(50), SITE(52049)); equal(t82578, get(w_44383, NM(54), SITE(52050))); })) {
(void)(k_44388 = ({ double t82579 = (k_44388 + 1.0); Jmod(t82579, (less(get(w_44383, NM(146), SITE(52051)), Value(3.0), 0) ? 2.0 : 3.0)); }));
}
(void)({ const Value t82580 = made(SHAPE(858), {now4_44378, get(element(l_44387, k_44388), NM(50), SITE(52052)), land2_44385, Value(((less(get(w_44383, NM(146), SITE(52053)), Value(1.0), 1) && less(f5529(s2_44377, 5.0, stamp3_44304), Value(0.2), 0)) ? 1.0 : 0.0)), Value(((less(get(w_44383, NM(146), SITE(52054)), Value(0.0), 1) && less(f5529(s2_44377, 6.0, stamp3_44304), Value(0.5), 0)) ? 1.0 : 0.0))}); set(w_44383, NM(586), t82580, SITE(52055)); t82580; });
(void)({ const Value t82581 = now4_44378; set(w_44383, NM(1250), t82581, SITE(52056)); t82581; });
(void)({ const Value t82582 = get(element(l_44387, k_44388), NM(50), SITE(52057)); set(w_44383, NM(54), t82582, SITE(52058)); t82582; });
return undefined;
}
// function 166492
Value w5568(const Call& c) { (void)c;   const Value speedOf_44324 = c.fn->held_()[0]; const Value D10_44301 = c.fn->held_()[1];  Value x_44468 = c[0]; Value y_44469 = c[1]; 
return Value(({ Value t82864 = f5531(y_44469, D10_44301); (num(t82864) - num(f5531(x_44468, D10_44301))); }));
}
// function 167343
Value w5653(const Call& c) { (void)c;   const Value s2_44745 = c.fn->held_()[0];  Value l_44757 = c[0]; 
return Value(({ Value t83854 = get(l_44757, NM(556), SITE(53169)); less(t83854, Value(Jmax(1200.0, num(get(s2_44745, NM(2064), SITE(53170))))), 2); }));
}
// function 168522
Value w5689(const Call& c) { (void)c;   const Value out10_44896 = c.fn->held_()[0];  Value g_44897 = c[0]; Value k_44898 = c[1]; 
return ({ const Value t84270 = out10_44896; ({ const Value t84271[] = {add(TX(3573), k_44898)}; invoke(t84270, NM(2), SITE(53535), t84271, uint32_t(1)); }); });
}
// enter 168579
Value f5699(Value s2_44922, Value key7_44923, Value ref_44924, double cover3_44925) { Globals& G = *now_; 
(void)({ const Value t84344[] = {s2_44922}; call(G.free2_5640, undefined, t84344, uint32_t(1)); });
Value m3_44926 = f5694(s2_44922, key7_44923, ref_44924);
(void)({ const Value t84345[] = {Value(!truthy(get(m3_44926, NM(742), SITE(53612)))), get(m3_44926, NM(742), SITE(53613))}; call(G.need2_5639, undefined, t84345, uint32_t(2)); });
Value q2_44927 = get(m3_44926, NM(763), SITE(53614));
(void)({ const Value t84346[] = {({ const bool t84347 = !truthy(get(m3_44926, NM(2294), SITE(53615))); t84347 ? Value(t84347) : Value(cover3_44925); }), TX(3596)}; call(G.need2_5639, undefined, t84346, uint32_t(2)); });
if (truthy(({ const double t84351 = cover3_44925; !truthy(t84351) ? Value(t84351) : ({ Value t84349; t84349 = ({ const Value t84350 = get(m3_44926, NM(1099), SITE(53616)); if (t84350.none()) goto L84348; get(t84350, NM(2105), SITE(53617)); }); L84348: t84349; }); }))) {
(void)({ const Value t84352[] = {TX(3597)}; call(G.stop_5638, undefined, t84352, uint32_t(1)); });
}
if (truthy(({ const Value t84354 = ({ const double t84353 = cover3_44925; !truthy(t84353) ? Value(t84353) : get(m3_44926, NM(1099), SITE(53618)); }); !truthy(t84354) ? t84354 : Value(!truthy(get(get(m3_44926, NM(1099), SITE(53619)), NM(2126), SITE(53620)))); }))) {
{
(void)({ const Value t84355[] = {Value(({ Value t84357 = get(s2_44922, NM(2234), SITE(53621)); less(t84357, ({ const Value t84356[] = {s2_44922}; call(G.stamp2_5566, undefined, t84356, uint32_t(1)); }), 2); })), TX(3598)}; call(G.need2_5639, undefined, t84355, uint32_t(2)); });
(void)({ const Value t84358[] = {s2_44922, ({ Value t84360 = get(m3_44926, NM(2293), SITE(53622)); add(t84360, ({ const Value t84359[] = {s2_44922, get(m3_44926, NM(1099), SITE(53623))}; call(G.premiumOf_5664, undefined, t84359, uint32_t(2)); })); })}; call(G.cash_5642, undefined, t84358, uint32_t(2)); });
}
}
if (truthy(get(q2_44927, NM(1081), SITE(53624)))) {
(void)({ const Value t84361[] = {Value(less(get(s2_44922, NM(65), SITE(53625)), Value(50.0), 3)), TX(3599)}; call(G.need2_5639, undefined, t84361, uint32_t(2)); });
}
if (equal(get(q2_44927, NM(293), SITE(53626)), TX(3199))) {
{
(void)({ const Value t84362[] = {s2_44922}; call(G.evening_5641, undefined, t84362, uint32_t(1)); });
(void)({ const bool t84363 = true; set(s2_44922, NM(2229), Value(t84363), SITE(53627)); t84363; });
}
} else {
(void)({ const bool t84364 = true; set(s2_44922, NM(2230), Value(t84364), SITE(53628)); t84364; });
}
Value e_44928 = ({ const Value t84387 = made(SHAPE(915), {key7_44923, get(q2_44927, NM(57), SITE(53629)), get(q2_44927, NM(65), SITE(53630)), get(q2_44927, NM(2258), SITE(53631)), get(q2_44927, NM(2291), SITE(53632)), (truthy(get(m3_44926, NM(1976), SITE(53633))) ? TX(3600) : ref_44924), get(q2_44927, NM(1431), SITE(53634)), Value(!!truthy(get(q2_44927, NM(2253), SITE(53635)))), Value(!!truthy(get(q2_44927, NM(581), SITE(53636)))), Value(!!truthy(get(q2_44927, NM(1848), SITE(53637)))), Value(!!truthy(get(q2_44927, NM(1400), SITE(53638)))), get(q2_44927, NM(1130), SITE(53639)), Value(0.0), get(q2_44927, NM(2289), SITE(53640)), ({ const Value t84365 = get(q2_44927, NM(636), SITE(53641)); truthy(t84365) ? t84365 : Value(0.0); }), ({ const Value t84366 = get(q2_44927, NM(2193), SITE(53642)); truthy(t84366) ? t84366 : Value(array()); }), ({ const Value t84367 = get(q2_44927, NM(2290), SITE(53643)); truthy(t84367) ? t84367 : Value(0.0); }), ({ const Value t84368 = get(q2_44927, NM(614), SITE(53644)); truthy(t84368) ? t84368 : Value(0.0); }), ({ const Value t84369 = get(q2_44927, NM(1545), SITE(53645)); truthy(t84369) ? t84369 : Value(1.0); }), ({ const Value t84373 = ({ Value t84371; t84371 = ({ const Value t84372 = get(m3_44926, NM(1099), SITE(53646)); if (t84372.none()) goto L84370; get(t84372, NM(141), SITE(53647)); }); L84370: t84371; }); !t84373.none() ? t84373 : get(q2_44927, NM(1081), SITE(53648)); }), ({ const Value t84374 = get(q2_44927, NM(1558), SITE(53649)); truthy(t84374) ? t84374 : TX(2); }), ({ const Value t84375 = get(q2_44927, NM(1856), SITE(53650)); truthy(t84375) ? t84375 : TX(2); }), Value((((equal(get(q2_44927, NM(1431), SITE(53651)), Value(2.0)) && !truthy(({ Value t84377; t84377 = ({ const Value t84378 = get(s2_44922, NM(2156), SITE(53652)); if (t84378.none()) goto L84376; get(t84378, NM(49), SITE(53653)); }); L84376: t84377; }))) && !truthy(({ const Value t84379[] = {q2_44927}; call(G.atHome_5556, undefined, t84379, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t84380 = get(q2_44927, NM(392), SITE(53654)); truthy(t84380) ? t84380 : TX(2); }), f5684(s2_44922, q2_44927), (truthy(get(m3_44926, NM(1099), SITE(53659))) ? ({ const Value t84382 = ({ Value t84381 = get(get(s2_44922, NM(2091), SITE(53655)), NM(2179), SITE(53656)); element(t84381, get(get(m3_44926, NM(1099), SITE(53657)), NM(141), SITE(53658))); }); !t84382.none() ? t84382 : Value(99.0); }) : Value(99.0)), TX(3601), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_44923, TX(3566)) || equal(get(q2_44927, NM(57), SITE(53660)), TX(3518)))), ({ const Value t84386 = ({ Value t84384; t84384 = ({ const Value t84385 = get(m3_44926, NM(1976), SITE(53661)); if (t84385.none()) goto L84383; get(t84385, NM(61), SITE(53662)); }); L84383: t84384; }); truthy(t84386) ? t84386 : Value(0.0); }), Value(0.0)}); set(s2_44922, NM(2200), t84387, SITE(53663)); t84387; });
if (truthy(get(m3_44926, NM(1976), SITE(53664)))) {
{
(void)({ const Value t84388 = get(m3_44926, NM(1099), SITE(53665)); set(e_44928, NM(1081), t84388, SITE(53666)); t84388; });
(void)({ const Value t84389 = get(get(m3_44926, NM(1976), SITE(53667)), NM(1866), SITE(53668)); set(e_44928, NM(1125), t84389, SITE(53669)); t84389; });
(void)({ const Value t84390 = Value(array()); set(s2_44922, NM(2237), t84390, SITE(53670)); t84390; });
}
}
if (truthy(get(q2_44927, NM(1081), SITE(53671)))) {
{
(void)({ const Value t84393 = ({ Obj* t84391 = object(3); copyInto(t84391, ({ const Value t84392[] = {s2_44922, made(SHAPE(889), {Value(0.0), Value(0.0)})}; call(G.lent_5674, undefined, t84392, uint32_t(2)); })); t84391->put(NM(141), get(q2_44927, NM(1081), SITE(53672))); t84391->put(NM(1422), made(SHAPE(879), {TX(3320), Value(95.0)})); Value{t84391}; }); set(e_44928, NM(1081), t84393, SITE(53673)); t84393; });
(void)({ const Value t84394 = TX(3600); set(e_44928, NM(2197), t84394, SITE(53674)); t84394; });
(void)({ const bool t84395 = true; set(e_44928, NM(594), Value(t84395), SITE(53675)); t84395; });
}
}
Value car3_44929 = ({ const Value t84396[] = {s2_44922}; call(G.carOf2_5663, undefined, t84396, uint32_t(1)); });
if (truthy(({ const bool t84397 = !truthy(get(e_44928, NM(61), SITE(53676))); !t84397 ? Value(t84397) : get(q2_44927, NM(2194), SITE(53677)); }))) {
(void)f5589(s2_44922, Value((-num(get(q2_44927, NM(2194), SITE(53678))))), TX(3261));
}
if (truthy(({ const Value t84399 = ({ const double t84398 = cover3_44925; !truthy(t84398) ? Value(t84398) : Value(!truthy(get(car3_44929, NM(2126), SITE(53679)))); }); !truthy(t84399) ? t84399 : Value(!truthy(get(e_44928, NM(1081), SITE(53680)))); }))) {
{
Value p_44930 = ({ const Value t84400[] = {s2_44922, car3_44929}; call(G.premiumOf_5664, undefined, t84400, uint32_t(2)); });
(void)f5589(s2_44922, Value((-num(p_44930))), TX(3602));
(void)({ const Value t84401 = p_44930; set(e_44928, NM(1024), t84401, SITE(53681)); t84401; });
(void)({ const Value t84403 = ({ const Value t84402[] = {s2_44922, car3_44929}; call(G.riskOf_5665, undefined, t84402, uint32_t(2)); }); set(e_44928, NM(125), t84403, SITE(53682)); t84403; });
(void)({ const Value t84405 = ({ const Value t84404[] = {Value((f5593(car3_44929) * 0.84))}; call(G.round52_5453, undefined, t84404, uint32_t(1)); }); set(e_44928, NM(2299), t84405, SITE(53683)); t84405; });
}
}
if (!truthy(get(e_44928, NM(1081), SITE(53684)))) {
{
Value went_44931 = ({ const Value t84406[] = {s2_44922, q2_44927, car3_44929}; call(G.isThere_5671, undefined, t84406, uint32_t(3)); });
if (truthy(({ const Value t84407 = get(q2_44927, NM(2215), SITE(53685)); !truthy(t84407) ? t84407 : Value(!truthy(went_44931)); }))) {
(void)f5589(s2_44922, Value((-num(get(q2_44927, NM(2215), SITE(53686))))), TX(3267));
}
if (!truthy(went_44931)) {
(void)f5589(s2_44922, Value((-num(({ const Value t84408[] = {q2_44927, car3_44929}; call(G.tripFuel_5672, undefined, t84408, uint32_t(2)); })))), TX(41));
}
}
}
if (truthy(get(q2_44927, NM(2253), SITE(53687)))) {
{
(void)({ const Value t84413 = ({ const Value t84409[] = {({ Value t84412 = ({ const Value t84410[] = {car3_44929, get(q2_44927, NM(1431), SITE(53688)), get(e_44928, NM(392), SITE(53689))}; call(G.expected_5560, undefined, t84410, uint32_t(3)); }); add(t84412, Value((less(lengthOf(({ const Value t84411[] = {car3_44929, get(q2_44927, NM(1431), SITE(53690)), get(e_44928, NM(392), SITE(53691))}; call(G.lastRuns_5559, undefined, t84411, uint32_t(3)); }), SITE(53692)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5449, undefined, t84409, uint32_t(1)); }); set(e_44928, NM(2254), t84413, SITE(53693)); t84413; });
if (truthy(get(q2_44927, NM(432), SITE(53694)))) {
(void)({ const Value t84415 = ({ const Value t84414[] = {get(e_44928, NM(2254), SITE(53695)), get(q2_44927, NM(432), SITE(53696)), get(q2_44927, NM(431), SITE(53697))}; call(G.clamp39_5448, undefined, t84414, uint32_t(3)); }); set(e_44928, NM(2254), t84415, SITE(53698)); t84415; });
}
}
}
if (equal(get(q2_44927, NM(57), SITE(53699)), TX(884))) {
{
(void)({ const Value t84420 = ({ const Value t84416[] = {s2_44922, ({ Arr* t84417 = array(2); t84417->push(TX(3117)); spread(t84417, ({ const Value t84418 = f5602(s2_44922, get(q2_44927, NM(2258), SITE(53700))); ({ const Value t84419[] = {Value(0.0), Value(15.0)}; invoke(t84418, NM(232), SITE(53701), t84419, uint32_t(2)); }); })); Value{t84417}; })}; call(G.shuffle_5460, undefined, t84416, uint32_t(2)); }); set(e_44928, NM(2297), t84420, SITE(53702)); t84420; });
for (Walk t84421(({ const Value t84422 = global(NM(51), SITE(53703)); ({ const Value t84423[] = {G.CLASSES_5499}; invoke(t84422, NM(479), SITE(53704), t84423, uint32_t(1)); }); })); t84421.next();) { Value c2_44932 = t84421.now();
if (!equal(c2_44932, get(q2_44927, NM(2258), SITE(53705)))) {
(void)({ Value t84425 = add(TX(3603), c2_44932); ({ const Value t84424 = f5608(s2_44922, c2_44932); put(e_44928, t84425, t84424); t84424; }); });
}
}
for (Walk t84426(get(e_44928, NM(2297), SITE(53706))); t84426.next();) { Value id_44933 = t84426.now();
(void)({ const Value t84427[] = {s2_44922, get(q2_44927, NM(2258), SITE(53707)), id_44933, Value(16.0)}; call(G.score_5574, undefined, t84427, uint32_t(4)); });
}
}
}
if (equal(get(q2_44927, NM(57), SITE(53708)), TX(3544))) {
{
Value l_44934 = ({ const Value t84440 = ({ const Value t84428[] = {s2_44922, ({ const Value t84438 = ({ Arr* t84429 = array(1); spread(t84429, ({ const Value t84430[] = {({ Arr* t84431 = array(3); spread(t84431, ({ const Value t84432 = global(NM(51), SITE(53709)); ({ const Value t84433[] = {G.RIVALS_5516}; invoke(t84432, NM(479), SITE(53710), t84433, uint32_t(1)); }); })); spread(t84431, ({ const Value t84434 = get(get(s2_44922, NM(2119), SITE(53711)), NM(2300), SITE(53712)); ({ const Value t84435[] = {Value(function(w5700, "", 1, {}, 2))}; invoke(t84434, NM(16), SITE(53713), t84435, uint32_t(1)); }); })); spread(t84431, ({ const Value t84436 = get(get(s2_44922, NM(2119), SITE(53714)), NM(1848), SITE(53715)); ({ const Value t84437[] = {Value(function(w5701, "", 1, {}, 2))}; invoke(t84436, NM(16), SITE(53716), t84437, uint32_t(1)); }); })); Value{t84431}; })}; construct(global(NM(492), SITE(53717)), t84430, uint32_t(1)); })); Value{t84429}; }); ({ const Value t84439[] = {Value(function(w5702, "", 1, {s2_44922}, 2))}; invoke(t84438, NM(53), SITE(53718), t84439, uint32_t(1)); }); })}; call(G.shuffle_5460, undefined, t84428, uint32_t(2)); }); ({ const Value t84441[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_44927, NM(1130), SITE(53719)))) - 1.0))}; invoke(t84440, NM(232), SITE(53720), t84441, uint32_t(2)); }); });
while (({ Value t84442 = lengthOf(l_44934, SITE(53721)); less(t84442, Value((Jpow(2.0, num(get(q2_44927, NM(1130), SITE(53722)))) - 1.0)), 0); })) {
{
Value n3_44938 = glue({({ const Value t84443[] = {s2_44922, G.FIRST5_5519}; call(G.pick4_5457, undefined, t84443, uint32_t(2)); }), TX(235), ({ const Value t84444[] = {s2_44922, G.LAST_5520}; call(G.pick4_5457, undefined, t84444, uint32_t(2)); })});
if (truthy(({ const Value t84445 = l_44934; ({ const Value t84446[] = {n3_44938}; invoke(t84445, NM(306), SITE(53723), t84446, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t84447 = l_44934; ({ const Value t84448[] = {n3_44938}; invoke(t84447, NM(2), SITE(53724), t84448, uint32_t(1)); }); });
(void)({ Value t84459 = ({ const Value t84457 = e_44928; Value t84456 = get(t84457, NM(1512), SITE(53728)); if (!truthy(t84456)) { t84456 = Value(object()); set(t84457, NM(1512), t84456, SITE(53729)); } t84456; }); ({ const Value t84458 = made(SHAPE(916), {n3_44938, ({ const Value t84449[] = {s2_44922, ({ const Value t84450 = get(G.LOCALCARS_5521, NM(2300), SITE(53725)); ({ const Value t84451[] = {get(G.LOCALCARS_5521, NM(1848), SITE(53726))}; invoke(t84450, NM(413), SITE(53727), t84451, uint32_t(1)); }); })}; call(G.pick4_5457, undefined, t84449, uint32_t(2)); }), ({ const Value t84452[] = {({ const Value t84453[] = {s2_44922, Value(0.05), Value(0.1)}; call(G.between5_5458, undefined, t84453, uint32_t(3)); })}; call(G.r3_5450, undefined, t84452, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t84454[] = {({ const Value t84455[] = {s2_44922, Value(0.99), Value(1.03)}; call(G.between5_5458, undefined, t84455, uint32_t(3)); })}; call(G.r3_5450, undefined, t84454, uint32_t(1)); }), Value(0.01)}); put(t84459, n3_44938, t84458); t84458; }); });
}
}
(void)({ const Value t84462 = ({ const Value t84460[] = {s2_44922, ({ Arr* t84461 = array(2); t84461->push(TX(3117)); spread(t84461, l_44934); Value{t84461}; })}; call(G.shuffle_5460, undefined, t84460, uint32_t(2)); }); set(e_44928, NM(2297), t84462, SITE(53730)); t84462; });
}
}
if (equal(get(q2_44927, NM(214), SITE(53731)), TX(3516))) {
(void)({ const Value t84469 = ({ Arr* t84463 = array(2); t84463->push(TX(3117)); spread(t84463, ({ const Value t84467 = ({ const Value t84465 = ({ const Value t84464[] = {s2_44922, get(get(s2_44922, NM(2119), SITE(53732)), NM(2301), SITE(53733))}; call(G.shuffle_5460, undefined, t84464, uint32_t(2)); }); ({ const Value t84466[] = {Value(0.0), Value(3.0)}; invoke(t84465, NM(232), SITE(53734), t84466, uint32_t(2)); }); }); ({ const Value t84468[] = {Value(function(w5703, "", 1, {}, 2))}; invoke(t84467, NM(16), SITE(53735), t84468, uint32_t(1)); }); })); Value{t84463}; }); set(e_44928, NM(2297), t84469, SITE(53736)); t84469; });
} else {
if (equal(get(q2_44927, NM(57), SITE(53737)), TX(3319))) {
{
bool low__44940 = equal(get(q2_44927, NM(1856), SITE(53738)), TX(227)); Value c2_44941 = ({ const Value t84470[] = {s2_44922}; call(G.classFor_5628, undefined, t84470, uint32_t(1)); }); Value l_44942 = ({ const Value t84476 = ({ const Value t84471[] = {s2_44922, ({ const Value t84474 = ({ const Value t84472 = global(NM(51), SITE(53739)); ({ const Value t84473[] = {G.RIVALS_5516}; invoke(t84472, NM(479), SITE(53740), t84473, uint32_t(1)); }); }); ({ const Value t84475[] = {Value(function(w5704, "", 1, {s2_44922, Value(low__44940)}, 2))}; invoke(t84474, NM(53), SITE(53741), t84475, uint32_t(1)); }); })}; call(G.shuffle_5460, undefined, t84471, uint32_t(2)); }); ({ const Value t84477[] = {Value(0.0), Value(4.0)}; invoke(t84476, NM(232), SITE(53742), t84477, uint32_t(2)); }); }); Value far8_44943 = (low__44940 ? ({ const Value t84479 = ({ Arr* t84478 = array(3); spread(t84478, element(get(s2_44922, NM(2119), SITE(53743)), c2_44941)); spread(t84478, get(get(s2_44922, NM(2119), SITE(53744)), NM(2301), SITE(53745))); spread(t84478, get(get(s2_44922, NM(2119), SITE(53746)), NM(1848), SITE(53747))); Value{t84478}; }); ({ const Value t84480[] = {Value(function(w5705, "", 3, {}, 2))}; invoke(t84479, NM(53), SITE(53748), t84480, uint32_t(1)); }); }) : element(get(s2_44922, NM(2119), SITE(53749)), c2_44941));
(void)({ const Value t84488 = ({ const Value t84481[] = {s2_44922, ({ const Value t84486 = ({ Arr* t84482 = array(3); t84482->push(TX(3117)); spread(t84482, l_44942); spread(t84482, ({ const Value t84484 = ({ const Value t84483[] = {s2_44922, far8_44943}; call(G.shuffle_5460, undefined, t84483, uint32_t(2)); }); ({ const Value t84485[] = {Value(function(w5706, "", 1, {}, 2))}; invoke(t84484, NM(16), SITE(53750), t84485, uint32_t(1)); }); })); Value{t84482}; }); ({ const Value t84487[] = {Value(0.0), Value(8.0)}; invoke(t84486, NM(232), SITE(53751), t84487, uint32_t(2)); }); })}; call(G.shuffle_5460, undefined, t84481, uint32_t(2)); }); set(e_44928, NM(2297), t84488, SITE(53752)); t84488; });
}
}
}
if (equal(get(q2_44927, NM(57), SITE(53753)), TX(3455))) {
{
Value l_44949 = ({ const Value t84494 = ({ const Value t84489[] = {s2_44922, ({ const Value t84492 = ({ const Value t84490 = global(NM(51), SITE(53754)); ({ const Value t84491[] = {G.RIVALS_5516}; invoke(t84490, NM(479), SITE(53755), t84491, uint32_t(1)); }); }); ({ const Value t84493[] = {Value(function(w5707, "", 1, {q2_44927, s2_44922}, 2))}; invoke(t84492, NM(53), SITE(53756), t84493, uint32_t(1)); }); })}; call(G.shuffle_5460, undefined, t84489, uint32_t(2)); }); ({ const Value t84495[] = {Value(0.0), Value(4.0)}; invoke(t84494, NM(232), SITE(53757), t84495, uint32_t(2)); }); }); Value names6_44950 = ({ const Value t84497 = ({ const Value t84496[] = {s2_44922, get(get(s2_44922, NM(2119), SITE(53758)), NM(1848), SITE(53759))}; call(G.shuffle_5460, undefined, t84496, uint32_t(2)); }); ({ const Value t84498[] = {Value(function(w5708, "", 1, {}, 2))}; invoke(t84497, NM(16), SITE(53760), t84498, uint32_t(1)); }); });
(void)({ const Value t84500 = ({ Arr* t84499 = array(2); t84499->push(TX(3117)); spread(t84499, l_44949); Value{t84499}; }); set(e_44928, NM(2297), t84500, SITE(53761)); t84500; });
while (less(lengthOf(get(e_44928, NM(2297), SITE(53762)), SITE(53763)), Value(8.0), 0)) {
{
Value n3_44953 = element(names6_44950, lengthOf(get(e_44928, NM(2297), SITE(53764)), SITE(53765)));
(void)({ const Value t84501 = get(e_44928, NM(2297), SITE(53766)); ({ const Value t84502[] = {n3_44953}; invoke(t84501, NM(2), SITE(53767), t84502, uint32_t(1)); }); });
(void)({ Value t84512 = ({ const Value t84510 = e_44928; Value t84509 = get(t84510, NM(2302), SITE(53771)); if (!truthy(t84509)) { t84509 = Value(object()); set(t84510, NM(2302), t84509, SITE(53772)); } t84509; }); ({ const Value t84511 = (equal(get(q2_44927, NM(2291), SITE(53770)), TX(3538)) ? ({ const Value t84503[] = {s2_44922, car3_44929}; call(G.otherBuilder_5675, undefined, t84503, uint32_t(2)); }) : made(SHAPE(917), {({ const Value t84504[] = {s2_44922, ({ const Value t84505 = get(q2_44927, NM(1503), SITE(53768)); ({ const Value t84506[] = {Value(function(w5709, "", 1, {q2_44927}, 2))}; invoke(t84505, NM(53), SITE(53769), t84506, uint32_t(1)); }); })}; call(G.pick4_5457, undefined, t84504, uint32_t(2)); }), ({ const Value t84507[] = {({ const Value t84508[] = {s2_44922, Value(0.97), Value(1.03)}; call(G.between5_5458, undefined, t84508, uint32_t(3)); })}; call(G.r3_5450, undefined, t84507, uint32_t(1)); })})); put(t84512, n3_44953, t84511); t84511; }); });
}
}
(void)({ const Value t84514 = ({ const Value t84513[] = {s2_44922, get(e_44928, NM(2297), SITE(53773))}; call(G.shuffle_5460, undefined, t84513, uint32_t(2)); }); set(e_44928, NM(2297), t84514, SITE(53774)); t84514; });
}
}
if (equal(get(q2_44927, NM(57), SITE(53775)), TX(3518))) {
{
(void)({ const Value t84516 = ({ Obj* t84515 = object(1); copyInto(t84515, get(q2_44927, NM(266), SITE(53776))); Value{t84515}; }); set(e_44928, NM(266), t84516, SITE(53777)); t84516; });
(void)({ const Value t84517 = get(get(q2_44927, NM(266), SITE(53778)), NM(1866), SITE(53779)); set(e_44928, NM(2296), t84517, SITE(53780)); t84517; });
(void)({ const Value t84518 = get(get(q2_44927, NM(266), SITE(53781)), NM(1101), SITE(53782)); set(e_44928, NM(1096), t84518, SITE(53783)); t84518; });
(void)({ const Value t84521 = ({ const Value t84519 = get(s2_44922, NM(2110), SITE(53784)); ({ const Value t84520[] = {Value(function(w5710, "", 1, {q2_44927}, 2))}; invoke(t84519, NM(53), SITE(53785), t84520, uint32_t(1)); }); }); set(s2_44922, NM(2110), t84521, SITE(53786)); t84521; });
(void)({ const Value t84522 = listed({TX(3117), get(e_44928, NM(2296), SITE(53787))}); set(e_44928, NM(2297), t84522, SITE(53788)); t84522; });
}
}
if (equal(get(q2_44927, NM(57), SITE(53789)), TX(670))) {
{
(void)({ const Value t84525 = listed({TX(3117), add(TX(3604), ({ const Value t84523[] = {({ const Value t84524[] = {get(q2_44927, NM(1081), SITE(53790))}; call(G.foeOf_5668, undefined, t84524, uint32_t(1)); })}; call(G.carName_5469, undefined, t84523, uint32_t(1)); }))}); set(e_44928, NM(2297), t84525, SITE(53791)); t84525; });
(void)({ const Value t84527 = ({ const Value t84526[] = {get(q2_44927, NM(1081), SITE(53792))}; call(G.foeOf_5668, undefined, t84526, uint32_t(1)); }); set(e_44928, NM(2023), t84527, SITE(53793)); t84527; });
}
}
if (equal(get(q2_44927, NM(57), SITE(53794)), TX(3515))) {
{
(void)({ const Value t84529 = ({ const Value t84528[] = {s2_44922, get(car3_44929, NM(141), SITE(53795)), get(q2_44927, NM(1431), SITE(53796))}; call(G.markOf_5701, undefined, t84528, uint32_t(3)); }); set(e_44928, NM(946), t84529, SITE(53797)); t84529; });
}
}
if (truthy(({ const Value t84530 = listed({TX(884), TX(3455), TX(3544), TX(3319)}); ({ const Value t84531[] = {get(q2_44927, NM(57), SITE(53798))}; invoke(t84530, NM(306), SITE(53799), t84531, uint32_t(1)); }); }))) {
(void)({ const Value t84532[] = {s2_44922, Value((less(get(s2_44922, NM(65), SITE(53800)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5533, undefined, t84532, uint32_t(2)); });
}
if (truthy(get(q2_44927, NM(1130), SITE(53801)))) {
(void)f5711(s2_44922);
}
return undefined;
}
// function 170310
Value w5836(const Call& c) { (void)c;   const Value i_45335 = c.fn->held_()[0]; const Value A3_45338 = c.fn->held_()[1]; const double S37_45339 = num(c.fn->held_()[2]); const Value coat3_45336 = c.fn->held_()[3];  Value p3_45382 = c[0]; 
return ({ const Value t86395 = p3_45382; ({ const Value t86396[] = {i_45335, Value(((-num(get(({ const Value t86397 = get(A3_45338, NM(597), SITE(55673)); ({ const Value t86398[] = {Value((-1.0))}; invoke(t86397, NM(54), SITE(55674), t86398, uint32_t(1)); }); }), NM(7), SITE(55675)))) * S37_45339)), Value(((-num(get(({ const Value t86399 = get(A3_45338, NM(597), SITE(55676)); ({ const Value t86400[] = {Value((-1.0))}; invoke(t86399, NM(54), SITE(55677), t86400, uint32_t(1)); }); }), NM(158), SITE(55678)))) * S37_45339)), Value(S37_45339), made(SHAPE(957), {coat3_45336, Value((num(lengthOf(get(A3_45338, NM(597), SITE(55679)), SITE(55680))) - 1.0))})}; invoke(t86395, NM(1099), SITE(55681), t86396, uint32_t(5)); }); });
}
// lift3 171112
Value f5909(Value p_45647, Value G21_45648, Value up6_45649, Value near14_45650) { Globals& G = *now_; 
double top3_45651 = Jmax(0.06, (num(add(up6_45649, get(G21_45648, NM(749), SITE(56005)))) - 0.13)); double a2_45652 = (truthy(near14_45650) ? 0.0 : 0.05); Value c2_45653 = (truthy(near14_45650) ? TX(4163) : TX(507)); double y_45654 = (truthy(near14_45650) ? 0.0 : 0.02);
(void)({ const Value t86942 = p_45647; ({ const Value t86943[] = {Value((num(get(G21_45648, NM(160), SITE(56006))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1747), Value(1.0)}; invoke(t86942, NM(158), SITE(56007), t86943, uint32_t(6)); }); });
if (less(up6_45649, Value(0.02), 1)) {
(void)({ const Value t86944 = p_45647; ({ const Value t86945[] = {Value(((num(get(G21_45648, NM(160), SITE(56008))) - 0.065) + a2_45652)), Value(y_45654), Value(0.13), Value((top3_45651 - 0.05)), ({ const Value t86946 = p_45647; ({ const Value t86947[] = {Value((num(get(G21_45648, NM(160), SITE(56009))) - 0.065)), Value(0.0), add(get(G21_45648, NM(160), SITE(56010)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near14_45650) ? TX(4164) : TX(4165))}), listed({Value(0.35), (truthy(near14_45650) ? TX(4166) : TX(4167))}), listed({Value(1.0), (truthy(near14_45650) ? TX(4168) : TX(23))})}; invoke(t86946, NM(266), SITE(56011), t86947, uint32_t(7)); }); })}; invoke(t86944, NM(158), SITE(56012), t86945, uint32_t(5)); }); });
}
if (less(up6_45649, Value(0.3), 1)) {
(void)({ const Value t86948 = p_45647; ({ const Value t86949[] = {TX(4169), get(G21_45648, NM(160), SITE(56013)), Value((top3_45651 - 0.03)), Value(0.05), TX(463), TX(11), Value(600.0)}; invoke(t86948, NM(153), SITE(56014), t86949, uint32_t(7)); }); });
}
const Value t86952 = listOf(listed({Value(({ Value t86950 = get(G21_45648, NM(160), SITE(56015)); (num(t86950) - Jmin(0.92, (num(get(G21_45648, NM(737), SITE(56016))) * 0.33))); })), ({ Value t86951 = get(G21_45648, NM(160), SITE(56017)); add(t86951, Value(Jmin(0.92, (num(get(G21_45648, NM(737), SITE(56018))) * 0.33)))); })})); Value s2_45655 = element(t86952, 0.0); Value e_45656 = element(t86952, 1.0);
(void)({ const Value t86953 = p_45647; ({ const Value t86954[] = {Value((num(s2_45655) - 0.05)), Value((top3_45651 - 0.075)), Value(((num(e_45656) - num(s2_45655)) + 0.1)), Value(0.085), (truthy(near14_45650) ? TX(4170) : TX(4171)), Value(1.0), Value(0.015)}; invoke(t86953, NM(158), SITE(56019), t86954, uint32_t(7)); }); });
if (less(up6_45649, Value(0.02), 1)) {
for (Walk t86955(listed({s2_45655, e_45656})); t86955.next();) { Value q2_45657 = t86955.now();
{
(void)({ const Value t86956 = p_45647; ({ const Value t86957[] = {Value((num(q2_45657) - 0.035)), Value(top3_45651), Value(0.07), Value(Jmax(0.02, ((num(add(up6_45649, get(G21_45648, NM(749), SITE(56020)))) - top3_45651) - 0.02))), TX(1747)}; invoke(t86956, NM(158), SITE(56021), t86957, uint32_t(5)); }); });
(void)({ const Value t86958 = p_45647; ({ const Value t86959[] = {Value((num(q2_45657) - 0.06)), Value((num(add(up6_45649, get(G21_45648, NM(749), SITE(56022)))) - 0.035)), Value(0.12), Value(0.035), TX(572), Value(1.0), Value(0.01)}; invoke(t86958, NM(158), SITE(56023), t86959, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t86961 = ({ const Value t86960 = near14_45650; !truthy(t86960) ? t86960 : Value(equal(get(G21_45648, NM(57), SITE(56024)), TX(675))); }); !truthy(t86961) ? t86961 : Value(less(up6_45649, Value(0.02), 1)); }))) {
for (Walk t86962(listed({listed({Value((num(get(get(G21_45648, NM(387), SITE(56025)), NM(7), SITE(56026))) - 0.2)), Value((num(get(G21_45648, NM(471), SITE(56027))) * 0.6)), e_45656}), listed({add(get(get(G21_45648, NM(694), SITE(56028)), NM(7), SITE(56029)), Value(0.2)), Value((num(get(G21_45648, NM(471), SITE(56030))) * 0.56)), s2_45655})})); t86962.next();) { const Value t86963 = listOf(t86962.now()); Value a3_45658 = element(t86963, 0.0); Value b_45659 = element(t86963, 1.0); Value q2_45660 = element(t86963, 2.0);
{
Value y2_45661 = add(up6_45649, b_45659); double m3_45662 = 0.42; Value X_45663 = ({ const Value t86964[] = {a3_45658, q2_45660, Value(m3_45662)}; call(G.mix18_5753, undefined, t86964, uint32_t(3)); }); Value Y_45664 = ({ const Value t86965[] = {y2_45661, Value((top3_45651 - 0.02)), Value(m3_45662)}; call(G.mix18_5753, undefined, t86965, uint32_t(3)); }); double r_45665 = ({ double t86966 = ((top3_45651 - 0.02) - num(y2_45661)); std::atan2(t86966, (num(q2_45660) - num(a3_45658))); });
(void)({ const Value t86967 = p_45647; ({ const Value t86968[] = {listed({listed({a3_45658, y2_45661}), listed({q2_45660, Value((top3_45651 - 0.02))})}), TX(4172), Value(0.036)}; invoke(t86967, NM(204), SITE(56031), t86968, uint32_t(3)); }); });
(void)({ const Value t86969 = p_45647; ({ const Value t86970[] = {listed({listed({a3_45658, y2_45661}), listed({q2_45660, Value((top3_45651 - 0.02))})}), TX(4173), Value(0.024)}; invoke(t86969, NM(204), SITE(56032), t86970, uint32_t(3)); }); });
(void)({ const Value t86971 = p_45647; ({ const Value t86972[] = {X_45663, Y_45664, Value(function(w5910, "", 1, {}, 2)), Value(r_45665)}; invoke(t86971, NM(419), SITE(56033), t86972, uint32_t(4)); }); });
(void)({ const Value t86973 = p_45647; ({ const Value t86974[] = {a3_45658, y2_45661, Value(0.014), TX(1771), Value(0.7)}; invoke(t86973, NM(143), SITE(56034), t86974, uint32_t(5)); }); });
(void)({ const Value t86975 = p_45647; ({ const Value t86976[] = {q2_45660, Value((top3_45651 - 0.02)), Value(0.014), TX(1771), Value(0.7)}; invoke(t86975, NM(143), SITE(56035), t86976, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 171582
Value w5956(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45833 = c[0]; 
return ({ const Value t87293[] = {p2_45833}; call(G.silencer_1911, undefined, t87293, uint32_t(1)); });
}
// view 171605
Value w5964(const Call& c) { (void)c;   const Value G21_45838 = c.fn->held_()[0]; const Value a2_45849 = c.fn->held_()[1];  Value t_45865 = c[0]; 
return (less(t_45865, Value(8.7), 0) ? listed({add(get(G21_45838, NM(703), SITE(56262)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t87339 = a2_45849; ({ const Value t87340[] = {t_45865}; invoke(t87339, NM(348), SITE(56263), t87340, uint32_t(1)); }); }));
}
// function 172002
Value w5992(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45977 = c[0]; 
(void)({ const Value t87648 = p2_45977; ({ const Value t87649[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4304)}; invoke(t87648, NM(158), SITE(56423), t87649, uint32_t(5)); }); });
(void)({ const Value t87650 = p2_45977; ({ const Value t87651[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4305), Value(0.008)}; invoke(t87650, NM(204), SITE(56424), t87651, uint32_t(3)); }); });
Box* a2_45978 = box(Value(0.07));
(void)({ const Value t87654 = ({ const Value t87652 = G.SIZES2_5831; ({ const Value t87653[] = {listed({Value(0.112)})}; invoke(t87652, NM(413), SITE(56425), t87653, uint32_t(1)); }); }); ({ const Value t87655[] = {Value(function(w5993, "", 2, {Value(reinterpret_cast<uint64_t>(a2_45978), 0), p2_45977}, 2))}; invoke(t87654, NM(21), SITE(56426), t87655, uint32_t(1)); }); });
return undefined;
}
// garden2 172151
Value f6004(Value p_45999, double w_46000, double h4_46001, Value s2_46002, Value t_46003) { Globals& G = *now_; 
Value d_46004 = ({ const Value t87723[] = {({ const Value t87724 = get(s2_46002, NM(133), SITE(56454)); !t87724.none() ? t87724 : Value(14.0); })}; call(G.dayOf4_5738, undefined, t87723, uint32_t(1)); }); Value wet7_46005 = ({ const Value t87725 = get(s2_46002, NM(529), SITE(56455)); truthy(t87725) ? t87725 : Value(0.0); }); Value up6_46007 = ({ const Value t87726[] = {({ const Value t87727[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_46004}; call(G.mixc15_5839, undefined, t87727, uint32_t(3)); }), ({ const Value t87728 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t87729[] = {Value(function(w6007, "", 1, {d_46004}, 2))}; invoke(t87728, NM(16), SITE(56456), t87729, uint32_t(1)); }); }), Value((truthy(wet7_46005) ? 0.7 : 0.0))}; call(G.mixc15_5839, undefined, t87726, uint32_t(3)); }); Value lo_46008 = ({ const Value t87730[] = {({ const Value t87731[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_46004}; call(G.mixc15_5839, undefined, t87731, uint32_t(3)); }), ({ const Value t87732 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t87733[] = {Value(function(w6008, "", 1, {d_46004}, 2))}; invoke(t87732, NM(16), SITE(56457), t87733, uint32_t(1)); }); }), Value((truthy(wet7_46005) ? 0.7 : 0.0))}; call(G.mixc15_5839, undefined, t87730, uint32_t(3)); }); Value z_46009 = get(s2_46002, NM(1459), SITE(56458));
(void)({ const Value t87734 = p_45999; ({ const Value t87735[] = {Value(0.0), Value(0.0), Value(w_46000), Value(h4_46001), Value(function(w6009, "", 1, {Value(w_46000), Value(h4_46001), lo_46008, up6_46007, wet7_46005, z_46009, t_46003, s2_46002, d_46004}, 2))}; invoke(t87734, NM(317), SITE(56459), t87735, uint32_t(5)); }); });
for (Walk t87736(listed({Value(1.0), Value(2.0)})); t87736.next();) { Value a2_46037 = t87736.now();
(void)({ const Value t87737 = p_45999; ({ const Value t87738[] = {Value((((w_46000 * num(a2_46037)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_46001), TX(4304), Value(0.0)}; invoke(t87737, NM(158), SITE(56460), t87738, uint32_t(6)); }); });
}
for (Walk t87739(listed({Value(1.0), Value(2.0), Value(3.0)})); t87739.next();) { Value b_46038 = t87739.now();
(void)({ const Value t87740 = p_45999; ({ const Value t87741[] = {Value(0.0), Value(({ double t87742 = ((h4_46001 * num(b_46038)) / 4.0); (t87742 - (equal(b_46038, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_46000), Value((equal(b_46038, Value(2.0)) ? 0.04 : 0.022)), TX(4304), Value(0.0)}; invoke(t87740, NM(158), SITE(56461), t87741, uint32_t(6)); }); });
}
(void)({ const Value t87743 = p_45999; ({ const Value t87744[] = {listed({listed({Value(0.05), Value((h4_46001 * 0.95))}), listed({Value(0.16), Value((h4_46001 * 0.6))})}), TX(4331), Value(0.04)}; invoke(t87743, NM(204), SITE(56462), t87744, uint32_t(3)); }); });
return undefined;
}
// function 172157
Value w6010(const Call& c) { (void)c;   const Value z_46009 = c.fn->held_()[0]; const Value t_46003 = c.fn->held_()[1]; const Value d_46004 = c.fn->held_()[2];  Value p3_46015 = c[0]; 
(void)({ const Value t87791 = p3_46015; ({ const Value t87792[] = {TX(4335), Value(0.0), f6005(listed({Value(84.0), Value(64.0), Value(48.0)}), d_46004), Value(0.03)}; invoke(t87791, NM(248), SITE(56480), t87792, uint32_t(4)); }); });
if (!equal(z_46009, TX(4336))) {
for (Walk t87793(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t87793.next();) { const Value t87794 = listOf(t87793.now()); Value a2_46016 = element(t87794, 0.0); Value b_46017 = element(t87794, 1.0); Value r_46018 = element(t87794, 2.0);
(void)({ const Value t87795 = p3_46015; ({ const Value t87796[] = {add(a2_46016, Value((0.005 * std::sin(num(add(t_46003, Value((num(b_46017) * 9.0)))))))), b_46017, r_46018, f6005((equal(z_46009, TX(4337)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_46009, TX(4334)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_46004), Value(0.0)}; invoke(t87795, NM(143), SITE(56481), t87796, uint32_t(5)); }); });
}
}
if ((equal(z_46009, TX(4334)) || equal(z_46009, TX(4338)))) {
{ double n3_46019 = 0.0;
for (; (n3_46019 < 6.0); (n3_46019 = (n3_46019 + 1.0))) {
(void)({ const Value t87798 = p3_46015; ({ const Value t87799[] = {Value(((-0.16) + (n3_46019 * 0.06))), Value((0.44 + (Jmod((n3_46019 * 5.0), 4.0) * 0.045))), Value(0.014), f6005(listed({Value(190.0), Value(52.0), Value(38.0)}), d_46004), Value(0.0)}; invoke(t87798, NM(143), SITE(56482), t87799, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 172449
Value w6035(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_46076 = c.fn->held_()[0]; const double down5_46085 = num(c.fn->held_()[1]);  Value p2_46095 = c[0]; 
return ({ const Value t87926[] = {p2_46095, made(SHAPE(975), {get(G21_46076, NM(147), SITE(56569)), Value((down5_46085 > 0.5))})}; call(G.gearbox_1908, undefined, t87926, uint32_t(2)); });
}
// function 172922
Value w6073(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p3_46264 = c[0]; 
(void)({ const Value t88417 = p3_46264; ({ const Value t88418[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t88419[] = {TX(4409)}; call(dim15_46179, undefined, t88419, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t88417, NM(158), SITE(56830), t88418, uint32_t(7)); }); });
(void)({ const Value t88420 = p3_46264; ({ const Value t88421[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t88422[] = {TX(4410)}; call(dim15_46179, undefined, t88422, uint32_t(1)); })}; invoke(t88420, NM(158), SITE(56831), t88421, uint32_t(5)); }); });
return undefined;
}
// function 173565
Value w6099(const Call& c) { (void)c;     Value p2_46371 = c[0]; 
return ({ const Value t88897 = p2_46371; ({ const Value t88898[] = {TX(4503), Value(0.0), Value(0.0), Value(0.03), TX(4504)}; invoke(t88897, NM(153), SITE(57072), t88898, uint32_t(5)); }); });
}
// function 173616
Value w6107(const Call& c) { (void)c;   const Value s2_46328 = c.fn->held_()[0];  Value p3_46385 = c[0]; 
(void)({ Value t88924 = ({ const Value t88923 = get(s2_46328, NM(2362), SITE(57087)); !t88923.none() ? t88923 : Value(0.0); }); f5828(p3_46385, t88924, made(SHAPE(1007), {get(s2_46328, NM(2408), SITE(57088))})); });
return undefined;
}
// function 173673
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_46338 = c.fn->held_()[0];  Value p2_46406 = c[0]; 
if (truthy(({ const Value t89006[] = {H6_46338, TX(1959)}; call(G.has9_5902, undefined, t89006, uint32_t(2)); }))) {
{
(void)({ const Value t89007[] = {p2_46406}; call(G.bench_1919, undefined, t89007, uint32_t(1)); });
if (!truthy(({ const Value t89008[] = {H6_46338, TX(4461)}; call(G.has9_5902, undefined, t89008, uint32_t(2)); }))) {
(void)({ const Value t89009[] = {p2_46406}; call(G.under11_5907, undefined, t89009, uint32_t(1)); });
}
}
} else {
(void)({ const Value t89010[] = {p2_46406}; call(G.trestle_5906, undefined, t89010, uint32_t(1)); });
}
return undefined;
}
// function 173994
Value w6154(const Call& c) { (void)c;   const Value t_46464 = c.fn->held_()[0];  Value p2_46473 = c[0]; 
(void)({ const Value t89217 = p2_46473; ({ const Value t89218[] = {Value(0.0), Value(0.0), Value(function(w6155, "", 1, {t_46464}, 2)), Value((0.06 * std::sin((num(t_46464) * 1.4))))}; invoke(t89217, NM(419), SITE(57256), t89218, uint32_t(4)); }); });
return undefined;
}
// at 174864
Value w6211(const Call& c) { Globals& G = *now_; (void)c;   const double t1_46619 = num(c.fn->held_()[0]); const Value z_46624 = c.fn->held_()[1]; const Value r_46623 = c.fn->held_()[2]; const Value G21_46618 = c.fn->held_()[3]; const Value t2_46625 = c.fn->held_()[4]; const Value w_46622 = c.fn->held_()[5]; const Value d_46616 = c.fn->held_()[6]; const Value P15_46617 = c.fn->held_()[7]; const double run9_46620 = num(c.fn->held_()[8]);  Value t_46632 = c[0]; 
double dx_46633 = f6209(Jmin(num(t_46632), t1_46619), run9_46620, t1_46619); bool going2_46634 = less(t_46632, Value(t1_46619), 0); Value M7_46635 = listed({({ const Value t89702 = z_46624; ({ const Value t89703[] = {t_46632}; invoke(t89702, NM(54), SITE(57478), t89703, uint32_t(1)); }); }), ({ const Value t89704 = r_46623; ({ const Value t89705[] = {t_46632}; invoke(t89704, NM(54), SITE(57479), t89705, uint32_t(1)); }); })});
if (going2_46634) {
{
(void)({ const Value t89706 = M7_46635; ({ const Value t89707[] = {Value(function(w6212, "", 2, {G21_46618, Value(dx_46633)}, 2))}; invoke(t89706, NM(21), SITE(57480), t89707, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t89708[] = {t_46632, t2_46625, add(t2_46625, Value(1.4))}; call(G.on6_5939, undefined, t89708, uint32_t(3)); }))) {
(void)({ Value t89709 = element(M7_46635, 1.0); Value t89710 = add(element(w_46622, 0.0), Value(0.1)); Value t89711 = add(element(w_46622, 1.0), Value(0.06)); f5931(t89709, t89710, t89711, made(SHAPE(981), {Value(1.0)})); });
}
}
return made(SHAPE(1014), {({ Obj* t89712 = object(5); t89712->put(NM(267), Value(dx_46633)); t89712->put(NM(574), Value((dx_46633 / num(get(get(G21_46618, NM(387), SITE(57481)), NM(158), SITE(57482)))))); t89712->put(NM(508), Value((dx_46633 / num(get(get(G21_46618, NM(387), SITE(57483)), NM(158), SITE(57484)))))); t89712->put(NM(496), Value(0.0)); copyInto(t89712, ({ const Value t89713[] = {d_46616}; call(G.low7_5960, undefined, t89713, uint32_t(1)); })); Value{t89712}; }), ({ const Value t89714 = M7_46635; ({ const Value t89715[] = {global(NM(540), SITE(57485))}; invoke(t89714, NM(53), SITE(57486), t89715, uint32_t(1)); }); }), made(SHAPE(1015), {Value(1.0), Value((less(t_46632, Value((num(get(z_46624, NM(153), SITE(57487))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t89716[] = {d_46616, G21_46618, get(({ const Value t89717[] = {d_46616}; call(G.low7_5960, undefined, t89717, uint32_t(1)); }), NM(190), SITE(57488)), Value(dx_46633)}; call(G.ghost_5963, undefined, t89716, uint32_t(4)); })}), listed({Value(function(w6213, "", 1, {t_46632, t2_46625, G21_46618, z_46624, P15_46617}, 2))})});
}
// found 174885
Value f6215(Value c2_46640, Value d_46641) { Globals& G = *now_; 
const Value t89731 = c2_46640; needObject(t89731); Value P15_46642 = get(t89731, NM(832), SITE(57501)); Value G21_46643 = get(t89731, NM(468), SITE(57502)); Value w_46644 = ({ const Value t89732[] = {G21_46643}; call(G.screen4_5956, undefined, t89732, uint32_t(1)); }); Value y_46645 = ({ const Value t89733[] = {TX(3117), add(get(get(get(P15_46642, NM(54), SITE(57503)), NM(2419), SITE(57504)), NM(7), SITE(57505)), Value(0.4)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t89733, uint32_t(3)); }); bool v_46646 = equal(get(d_46641, NM(164), SITE(57506)), TX(4650)); Value X_46647 = (equal(get(d_46641, NM(164), SITE(57510)), TX(2708)) ? add(get(G21_46643, NM(752), SITE(57507)), Value(0.75)) : Value(({ Value t89734 = add(element(w_46644, 0.0), Value(0.62)); Jmax(num(t89734), num(add(get(get(G21_46643, NM(387), SITE(57508)), NM(7), SITE(57509)), Value(0.1)))); })));
(void)({ const Value t89739 = ({ const Value t89737 = ({ const Value t89735 = y_46645; ({ const Value t89736[] = {TX(1025), Value(1.5), made(SHAPE(169), {TX(977)})}; invoke(t89735, NM(1093), SITE(57511), t89736, uint32_t(3)); }); }); ({ const Value t89738[] = {X_46647, Value(1.0), made(SHAPE(169), {TX(977)})}; invoke(t89737, NM(1089), SITE(57512), t89738, uint32_t(3)); }); }); ({ const Value t89740[] = {Value((-1.0))}; invoke(t89739, NM(838), SITE(57513), t89740, uint32_t(1)); }); });
Value t0_46648 = get(y_46645, NM(153), SITE(57514));
(void)({ const Value t89745 = ({ const Value t89743 = ({ const Value t89741 = y_46645; ({ const Value t89742[] = {TX(4356), Value(0.9)}; invoke(t89741, NM(1093), SITE(57515), t89742, uint32_t(2)); }); }); ({ const Value t89744[] = {TX(1285), Value(40.0)}; invoke(t89743, NM(1093), SITE(57516), t89744, uint32_t(2)); }); }); invoke(t89745, NM(76), SITE(57517), nullptr, uint32_t(0)); });
Value c1_46649 = add(t0_46648, Value(2.0)); Value c22_46650 = add(c1_46649, Value(3.4)); Value c3_46651 = add(c22_46650, Value(2.8)); Value len3_46652 = add(c3_46651, Value(3.0)); Value l_46653 = ({ Value t89746 = made(SHAPE(1018), {listed({TX(4651), TX(4652), TX(2), TX(4653)}), listed({TX(4654), TX(4655), TX(4656), TX(4657)}), listed({TX(4658), TX(4659), TX(4660), TX(4653)}), listed({TX(4661), TX(4662), TX(4663), TX(4653)})}); element(t89746, get(d_46641, NM(164), SITE(57518))); }); double hx7_46654 = (num(X_46647) - 0.39); double hy2_46655 = 1.24;
return made(SHAPE(1011), {len3_46652, listed({c1_46649, c22_46650, c3_46651}), Value(function(w6216, "view", 1, {c1_46649, c3_46651, P15_46642, c22_46650, Value(hx7_46654), Value(hy2_46655), d_46641, G21_46643}, 2)), Value(array()), ({ Arr* t89747 = array(2); t89747->push(listed({add(t0_46648, Value(0.8)), TX(1043)})); spread(t89747, (v_46646 ? Value(array()) : listed({listed({add(c3_46651, Value(0.04)), TX(1344)})}))); Value{t89747}; }), Value(function(w6217, "at", 1, {y_46645, t0_46648, w_46644, c3_46651, Value(v_46646), d_46641, G21_46643, Value(hx7_46654), Value(hy2_46655), l_46653, c22_46650}, 0))});
}
// function 175133
Value w6285(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46877 = c[0]; 
return ({ const Value t90075[] = {p2_46877, Value(1.0)}; call(G.shadesOn_5945, undefined, t90075, uint32_t(2)); });
}
// function 175657
Value w6403(const Call& c) { Globals& G = *now_; (void)c;   const Value what_47301 = c.fn->held_()[0]; const Value t_47308 = c.fn->held_()[1];  Value p2_47317 = c[0]; 
return (equal(what_47301, TX(2969)) ? ({ const Value t90903[] = {p2_47317, made(SHAPE(976), {Value(less(t_47308, Value(2.3), 1))})}; call(G.clutch_1909, undefined, t90903, uint32_t(2)); }) : (equal(what_47301, TX(2963)) ? ({ const Value t90904 = p2_47317; ({ const Value t90905[] = {Value(0.0), Value((-0.1)), Value(function(w6404, "", 1, {t_47308}, 2))}; invoke(t90904, NM(419), SITE(58285), t90905, uint32_t(3)); }); }) : ({ const Value t90906[] = {p2_47317, t_47308}; call(G.gears_1946, undefined, t90906, uint32_t(2)); })));
}
// function 175709
Value w6414(const Call& c) { (void)c;   const Value X_47358 = c.fn->held_()[0]; const double F7_47356 = num(c.fn->held_()[1]); const Value y_47366 = c.fn->held_()[2]; const bool engine3_47357 = truthy(c.fn->held_()[3]); const Value G21_47353 = c.fn->held_()[4]; const double down5_47365 = num(c.fn->held_()[5]); const Value show4_47367 = c.fn->held_()[6]; const Value mx_47361 = c.fn->held_()[7]; const double dir_47362 = num(c.fn->held_()[8]); const bool fresh5_47368 = truthy(c.fn->held_()[9]);  Value p_47371 = c[0]; 
(void)({ const Value t90973 = p_47371; ({ const Value t90974[] = {X_47358, Value(F7_47356), Value(function(w6415, "", 1, {y_47366, Value(F7_47356)}, 2))}; invoke(t90973, NM(419), SITE(58332), t90974, uint32_t(3)); }); });
(void)({ const Value t90975 = p_47371; ({ const Value t90976[] = {X_47358, y_47366, Value(function(w6416, "", 1, {Value(engine3_47357), G21_47353, Value(down5_47365)}, 2))}; invoke(t90975, NM(419), SITE(58333), t90976, uint32_t(3)); }); });
if (truthy(show4_47367)) {
(void)({ const Value t90977 = p_47371; ({ const Value t90978[] = {add(mx_47361, Value((dir_47362 * 0.36))), Value((F7_47356 + 1.46)), Value(function(w6418, "", 1, {Value(fresh5_47368)}, 2)), Value(0.0), Value(1.15)}; invoke(t90977, NM(419), SITE(58334), t90978, uint32_t(5)); }); });
}
return undefined;
}
// function 175853
Value w6450(const Call& c) { (void)c;     Value p_47486 = c[0]; 
return Value(0.0);
}
// swap2 175856
Value f6451(Value c2_47487) { Globals& G = *now_; 
const Value t91175 = c2_47487; needObject(t91175); Value G21_47488 = get(t91175, NM(468), SITE(58447)); Value i1_47489 = ({ const Value t91176 = get(c2_47487, NM(2382), SITE(58448)); !t91176.none() ? t91176 : get(G21_47488, NM(141), SITE(58449)); }); Value i2_47490 = ({ const Value t91177 = get(c2_47487, NM(2383), SITE(58450)); !t91177.none() ? t91177 : get(G21_47488, NM(141), SITE(58451)); }); Value H1_47491 = element(({ const Value t91178[] = {i1_47489}; call(G.engineSize_1907, undefined, t91178, uint32_t(1)); }), 1.0); double y02_47492 = (equal(get(G21_47488, NM(57), SITE(58452)), TX(669)) ? 0.7 : 0.24); Value clear2_47493 = add(get(G21_47488, NM(2369), SITE(58453)), Value(0.12)); Value d_47494 = ({ const Value t91179[] = {G21_47488}; call(G.side7_6003, undefined, t91179, uint32_t(1)); }); Value H22_47495 = element(({ const Value t91180[] = {i2_47490}; call(G.engineSize_1907, undefined, t91180, uint32_t(1)); }), 1.0); Value far8_47496 = (less(d_47494, Value(0.0), 1) ? get(G21_47488, NM(752), SITE(58454)) : get(G21_47488, NM(703), SITE(58455)));
if (truthy(({ const Value t91181 = get(G21_47488, NM(1442), SITE(58456)); !truthy(t91181) ? t91181 : Value(!equal(get(G21_47488, NM(57), SITE(58457)), TX(669))); }))) {
return f6456(c2_47487, i1_47489, i2_47490);
}
Value near14_47497 = listed({({ Value t91182 = get(G21_47488, NM(2093), SITE(58458)); add(t91182, Value((num(d_47494) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_47498 = listed({get(G21_47488, NM(160), SITE(58459)), Value(1.2), Value(1.08)});
return made(SHAPE(995), {TX(2982), listed({Value(3.75), Value(8.7)}), Value(function(w6452, "view", 1, {near14_47497, all6_47498}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_47487, NM(731), SITE(58460)), TX(2982)}), listed({Value(8.7), get(c2_47487, NM(731), SITE(58461)), TX(2989)}), listed({Value(11.3), get(c2_47487, NM(731), SITE(58462)), TX(4358)})}), ({ Arr* t91183 = array(8); t91183->push(listed({Value(0.34), TX(4780), Value((-4.0))})); spread(t91183, ({ const Value t91184[] = {({ const Value t91185[] = {Value(0.2), Value(2.1)}; call(G.strokes2_5775, undefined, t91185, uint32_t(2)); }), TX(242)}; call(G.cue_5778, undefined, t91184, uint32_t(2)); })); t91183->push(listed({Value(2.36), TX(4213), Value(0.0), Value(0.5), Value(3.74)})); t91183->push(listed({Value(3.75), TX(4213), Value(0.0), Value(0.5), Value(5.24)})); spread(t91183, ({ const Value t91186[] = {({ const Value t91187[] = {Value(5.4), Value(7.0)}; call(G.strokes2_5775, undefined, t91187, uint32_t(2)); }), TX(242)}; call(G.cue_5778, undefined, t91186, uint32_t(2)); })); t91183->push(listed({Value(7.0), TX(4780), Value((-7.0))})); t91183->push(listed({Value(7.46), TX(4213), Value(0.0), Value(0.5), Value(8.7)})); t91183->push(listed({Value(11.4), TX(1140)})); Value{t91183}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6454, "at", 1, {Value(y02_47492), clear2_47493, c2_47487, G21_47488, H1_47491, H22_47495, d_47494, far8_47496, i1_47489, i2_47490}, 0))});
}
Value w6451(const Call& c) { (void)c;  return Value(f6451(c[0])); }
// function 178462
Value w6532(const Call& c) { (void)c;   const Value c2_47864 = c.fn->held_()[0];  Value q2_47865 = c[0]; 
return Value(({ Value t91898 = get(q2_47865, NM(50), SITE(58979)); equal(t91898, get(c2_47864, NM(50), SITE(58980))); }));
}
// function 178615
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47991 = c.fn->held_()[0]; const double B13_47987 = num(c.fn->held_()[1]); const Value d_47980 = c.fn->held_()[2];  Value p3_48012 = c[0]; 
return ({ const Value t92062[] = {p3_48012, Value(0.46), made(SHAPE(1149), {Value(less(t_47991, Value(B13_47987), 1)), Value(toStr(get(d_47980, NM(146), SITE(59087))))})}; call(G.trophy_6112, undefined, t92062, uint32_t(3)); });
}
// function 189841
Value w6689(const Call& c) { Globals& G = *now_; (void)c;     Value b_48454 = c[0]; 
return ({ const bool t93627 = !equal(b_48454, G.body2_6480); !t93627 ? Value(t93627) : ({ const Value t93624 = get(b_48454, NM(18), SITE(60607)); ({ const Value t93625[] = {TX(2519), Value(({ Value t93626 = get(get(b_48454, NM(80), SITE(60608)), NM(2545), SITE(60609)); equal(t93626, get(G.S36_6506, NM(2545), SITE(60610))); }))}; invoke(t93624, NM(19), SITE(60611), t93625, uint32_t(2)); }); }); });
}
// ring6 190997
Value f6720() { Globals& G = *now_; 
Value e_48586 = (truthy(({ const bool t94526 = (equal(get(G.S36_6506, NM(348), SITE(61663)), TX(39)) && equal(get(G.S36_6506, NM(1183), SITE(61664)), TX(39))); !t94526 ? Value(t94526) : get(G.venue_6801, NM(151), SITE(61665)); })) ? get(G.venue_6801, NM(220), SITE(61662)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_48587 = ({ const Value t94527 = e_48586; invoke(t94527, NM(17), SITE(61666), nullptr, uint32_t(0)); });
if (truthy(({ const bool t94529 = equal(k_48587, G.rung_6874); !t94529 ? Value(t94529) : ({ const bool t94528 = !truthy(element(e_48586, 0.0)); t94528 ? Value(t94528) : Value(Jmod((G.rings3_6875 = (G.rings3_6875 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t94530 = !equal(k_48587, G.rung_6874); t94530 ? Value(t94530) : element(e_48586, 0.0); }))) {
{
if ((equal(get(G.S36_6506, NM(1183), SITE(61667)), TX(3025)) && !truthy(element(e_48586, 0.0)))) {
(void)({ const Value t94531 = null; set(G.tour_6800, NM(220), t94531, SITE(61668)); t94531; });
}
(void)({ const Value t94532 = G.host4_6487; ({ const Value t94533[] = {TX(5287), made(SHAPE(1208), {element(e_48586, 0.0), element(e_48586, 1.0), element(e_48586, 2.0), element(e_48586, 3.0)})}; invoke(t94532, NM(2494), SITE(61669), t94533, uint32_t(2)); }); });
}
}
(void)(G.rung_6874 = k_48587);
return undefined;
}
// Y 1374
Value w6947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_49367 = num(c.fn->held_()[0]); const Value k_49366 = c.fn->held_()[1]; const double H6_49354 = num(c.fn->held_()[2]);  Value v_49372 = c[0]; 
return Value((y02_49367 - (num(({ const Value t96618[] = {Value((num(v_49372) / num(element(get(self, NM(13), SITE(63688)), k_49366))))}; call(G.clamp_34, undefined, t96618, uint32_t(1)); })) * (H6_49354 - 20.0))));
}
// function 2783
Value w7069(const Call& c) { (void)c;   const Value p_50188 = c.fn->held_()[0]; const Value l_50194 = c.fn->held_()[1]; const Value m3_50195 = c.fn->held_()[2];  const Value t98655 = listOf(c[0]); Value c2_50200 = element(t98655, 0.0); Value on13_50201 = element(t98655, 1.0); Value i_50202 = c[1]; 
return ({ const Value t98656 = p_50188; ({ const Value t98657[] = {Value(({ double t98658 = (num(l_50194) - 15.0); (t98658 + (num(i_50202) * 15.0)); })), Value((num(m3_50195) - 28.0)), Value(4.8), (truthy(on13_50201) ? c2_50200 : TX(552))}; invoke(t98656, NM(262), SITE(64903), t98657, uint32_t(4)); }); });
}
// back 3506
Value w7138(const Call& c) { (void)c; Value self = c.self;  const Value clk2_49426 = c.fn->held_()[0]; const Value figured_49456 = c.fn->held_()[1]; const Value U2_49437 = c.fn->held_()[2];  Value p_50676 = c[0]; Value S37_50677 = c[1]; Value D10_50678 = c[2]; 
Value W9_50679 = TX(6036); Value st6_50680 = made(SHAPE(1232), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t99747 = p_50676; ({ const Value t99748[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t99749 = p_50676; ({ const Value t99750[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5839), TX(6037), TX(576)}; invoke(t99749, NM(658), SITE(65527), t99750, uint32_t(7)); }); }), TX(5478), Value(1.4)}; invoke(t99747, NM(307), SITE(65528), t99748, uint32_t(5)); }); });
(void)({ const Value t99751 = p_50676; ({ const Value t99752[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5707), TX(5451), Value(1.2)}; invoke(t99751, NM(307), SITE(65529), t99752, uint32_t(5)); }); });
Value top3_50681 = f6965(Value(240.0), U2_49437); double every2_50682 = (less(top3_50681, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_50683 = 0.0;
for (; ({ double t99754 = k_50683; (t99754 <= (num(top3_50681) / 2.0)); }); (k_50683 = (k_50683 + 1.0))) {
if (truthy(Jmod(k_50683, 5.0))) {
{
Value a2_50684 = ({ const Value t99755[] = {Value(((-110.0) + ((440.0 * k_50683) / num(top3_50681))))}; call(clk2_49426, undefined, t99755, uint32_t(1)); }); double c2_50685 = std::cos(num(a2_50684)); double s2_50686 = std::sin(num(a2_50684));
(void)({ const Value t99756 = p_50676; ({ const Value t99757[] = {TX(6038), Value(0.7), Value(((-62.0) + (c2_50685 * 57.0))), Value((14.0 + (s2_50686 * 57.0))), Value(((-62.0) + (c2_50685 * 53.0))), Value((14.0 + (s2_50686 * 53.0)))}; invoke(t99756, NM(49), SITE(65530), t99757, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t99758[] = {p_50676, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1297), {Value((-110.0)), Value(110.0), Value(6.4), st6_50680, Value(every2_50682), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_49456, undefined, t99758, uint32_t(6)); });
(void)({ const Value t99759 = p_50676; ({ const Value t99760[] = {get(U2_49437, NM(146), SITE(65531)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_50679}; invoke(t99759, NM(109), SITE(65532), t99760, uint32_t(5)); }); });
{ double r_50687 = 0.0;
for (; ({ double t99762 = r_50687; less(Value(t99762), get(S37_50677, NM(251), SITE(65533)), 2); }); (void)(r_50687 = (r_50687 + 100.0))) {
if (truthy(Jmod(r_50687, 500.0))) {
{
Value a2_50688 = ({ const Value t99763 = p_50676; ({ const Value t99764[] = {S37_50677, Value(r_50687)}; invoke(t99763, NM(1497), SITE(65534), t99764, uint32_t(2)); }); }); double c2_50689 = std::cos(num(a2_50688)); double s2_50690 = std::sin(num(a2_50688));
(void)({ const Value t99765 = p_50676; ({ const Value t99766[] = {TX(6038), Value(0.7), Value((62.0 + (c2_50689 * 57.0))), Value((14.0 + (s2_50690 * 57.0))), Value((62.0 + (c2_50689 * 53.0))), Value((14.0 + (s2_50690 * 53.0)))}; invoke(t99765, NM(49), SITE(65535), t99766, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t99767 = p_50676; ({ const Value t99768[] = {S37_50677, Value(57.0), made(SHAPE(1261), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_50679, W9_50679, W9_50679})})}; invoke(t99767, NM(2688), SITE(65536), t99768, uint32_t(3)); }); });
(void)({ const Value t99769 = p_50676; ({ const Value t99770[] = {S37_50677, get(S37_50677, NM(24), SITE(65537)), get(S37_50677, NM(251), SITE(65538)), Value(47.6), Value(2.2), TX(6039)}; invoke(t99769, NM(1074), SITE(65539), t99770, uint32_t(6)); }); });
(void)({ const Value t99771 = p_50676; ({ const Value t99772[] = {S37_50677, Value(40.0), Value(8.4), W9_50679, made(SHAPE(1274), {st6_50680})}; invoke(t99771, NM(2689), SITE(65540), t99772, uint32_t(5)); }); });
(void)({ const Value t99773 = p_50676; ({ const Value t99774[] = {add(add(TX(5468), get(S37_50677, NM(2690), SITE(65541))), TX(2801)), Value(62.0), Value((-7.0)), Value(6.0), W9_50679, made(SHAPE(1262), {Value(46.0)})}; invoke(t99773, NM(109), SITE(65542), t99774, uint32_t(6)); }); });
(void)({ const Value t99775 = get(self, NM(1216), SITE(65543)); ({ const Value t99776[] = {Value(function(w7139, "", 2, {clk2_49426, p_50676, W9_50679, st6_50680}, 2))}; invoke(t99775, NM(21), SITE(65544), t99776, uint32_t(1)); }); });
return undefined;
}
// back 3559
Value w7143(const Call& c) { (void)c;   const Value figured_49456 = c.fn->held_()[0]; const Value SOFT10_49444 = c.fn->held_()[1]; const Value U2_49437 = c.fn->held_()[2]; const double PI42_49452 = num(c.fn->held_()[3]); const Value TOP16_49448 = c.fn->held_()[4]; const Value bodyOf3_49438 = c.fn->held_()[5];  Value p_50720 = c[0]; Value S37_50721 = c[1]; Value D10_50722 = c[2]; 
Value W9_50723 = TX(5415); Value x_50724 = get(p_50720, NM(7), SITE(65573));
(void)({ const Value t99825 = p_50720; ({ const Value t99826[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t99827 = p_50720; ({ const Value t99828[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(6041), TX(6014), TX(1801)}; invoke(t99827, NM(658), SITE(65574), t99828, uint32_t(7)); }); }), TX(5733), Value(1.4)}; invoke(t99825, NM(307), SITE(65575), t99826, uint32_t(5)); }); });
(void)({ const Value t99829 = p_50720; ({ const Value t99830[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t99831 = p_50720; ({ const Value t99832[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(6042), TX(6043), TX(6044)}; invoke(t99831, NM(658), SITE(65576), t99832, uint32_t(7)); }); }), TX(6045), Value(1.2)}; invoke(t99829, NM(307), SITE(65577), t99830, uint32_t(5)); }); });
(void)({ const Value t99833 = p_50720; ({ const Value t99834[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4385)}; invoke(t99833, NM(245), SITE(65578), t99834, uint32_t(5)); }); });
(void)({ const Value t99835 = p_50720; ({ const Value t99836[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t99837 = p_50720; ({ const Value t99838[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(6046), TX(6047), TX(6048)}; invoke(t99837, NM(658), SITE(65579), t99838, uint32_t(7)); }); })}; invoke(t99835, NM(262), SITE(65580), t99836, uint32_t(4)); }); });
(void)({ const Value t99839 = p_50720; ({ const Value t99840[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(6045)}; invoke(t99839, NM(48), SITE(65581), t99840, uint32_t(5)); }); });
(void)({ const Value t99841 = p_50720; ({ const Value t99842[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5478)}; invoke(t99841, NM(262), SITE(65582), t99842, uint32_t(4)); }); });
(void)({ const Value t99843 = p_50720; ({ const Value t99844[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(494), TX(5725)}; invoke(t99843, NM(873), SITE(65583), t99844, uint32_t(5)); }); });
(void)({ const Value t99845 = p_50720; ({ const Value t99846[] = {Value(72.0), Value(8.0), Value(61.0), TX(5478)}; invoke(t99845, NM(262), SITE(65584), t99846, uint32_t(4)); }); });
(void)({ const Value t99847 = p_50720; ({ const Value t99848[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t99849 = p_50720; ({ const Value t99850[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t99849, NM(644), SITE(65585), t99850, uint32_t(3)); }); })}; invoke(t99847, NM(48), SITE(65586), t99848, uint32_t(5)); }); });
(void)({ const Value t99851 = p_50720; ({ const Value t99852[] = {Value(72.0), Value(8.0), Value(58.0), TX(494), TX(5725)}; invoke(t99851, NM(873), SITE(65587), t99852, uint32_t(5)); }); });
Value km_50725 = f6963(D10_50722, TOP16_49448, bodyOf3_49438);
(void)({ const Value t99853[] = {p_50720, Value((-64.0)), Value(8.0), Value(61.0), km_50725, made(SHAPE(1298), {Value((-132.0)), Value(132.0), Value(11.5), SOFT10_49444, Value((less(km_50725, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_49456, undefined, t99853, uint32_t(6)); });
(void)({ const Value t99854 = p_50720; ({ const Value t99855[] = {get(U2_49437, NM(146), SITE(65588)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_50723}; invoke(t99854, NM(109), SITE(65589), t99855, uint32_t(5)); }); });
(void)({ const Value t99856 = p_50720; ({ const Value t99857[] = {S37_50721, Value(54.0), made(SHAPE(1261), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_50723, W9_50723, W9_50723})})}; invoke(t99856, NM(2688), SITE(65590), t99857, uint32_t(3)); }); });
(void)({ const Value t99858 = p_50720; ({ const Value t99859[] = {S37_50721, get(S37_50721, NM(24), SITE(65591)), get(S37_50721, NM(251), SITE(65592)), Value(47.0), Value(2.6), TX(6000)}; invoke(t99858, NM(1074), SITE(65593), t99859, uint32_t(6)); }); });
(void)({ const Value t99860 = p_50720; ({ const Value t99861[] = {S37_50721, Value(36.0), Value(11.5), W9_50723, made(SHAPE(1274), {SOFT10_49444})}; invoke(t99860, NM(2689), SITE(65594), t99861, uint32_t(5)); }); });
(void)({ const Value t99862 = p_50720; ({ const Value t99863[] = {TX(5875), Value(72.0), Value((-10.0)), Value(7.2), W9_50723}; invoke(t99862, NM(109), SITE(65595), t99863, uint32_t(5)); }); });
(void)({ const Value t99864 = p_50720; ({ const Value t99865[] = {add(TX(5468), get(S37_50721, NM(2690), SITE(65596))), Value(72.0), Value(30.0), Value(7.0), TX(6049)}; invoke(t99864, NM(109), SITE(65597), t99865, uint32_t(5)); }); });
(void)({ const Value t99866 = x_50724; invoke(t99866, NM(35), SITE(65598), nullptr, uint32_t(0)); });
(void)({ const Value t99867 = x_50724; ({ const Value t99868[] = {Value((-64.0)), Value(63.0)}; invoke(t99867, NM(201), SITE(65599), t99868, uint32_t(2)); }); });
(void)({ const Value t99869 = x_50724; ({ const Value t99870[] = {Value(PI42_49452)}; invoke(t99869, NM(629), SITE(65600), t99870, uint32_t(1)); }); });
(void)({ const Value t99871 = p_50720; ({ const Value t99872[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_50723}; invoke(t99871, NM(113), SITE(65601), t99872, uint32_t(6)); }); });
(void)({ const Value t99873 = x_50724; invoke(t99873, NM(40), SITE(65602), nullptr, uint32_t(0)); });
(void)({ const Value t99874 = p_50720; ({ const Value t99875[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5461), TX(5624)}; invoke(t99874, NM(113), SITE(65603), t99875, uint32_t(7)); }); });
(void)({ const Value t99876 = p_50720; ({ const Value t99877[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5624)}; invoke(t99876, NM(113), SITE(65604), t99877, uint32_t(6)); }); });
{ double i_50726 = 1.0;
for (; (i_50726 < 5.0); (i_50726 = (i_50726 + 1.0))) {
(void)({ const Value t99879 = p_50720; ({ const Value t99880[] = {TX(6050), Value(1.0), Value(137.0), Value((70.0 - (i_50726 * 17.0))), Value(142.0), Value((70.0 - (i_50726 * 17.0)))}; invoke(t99879, NM(49), SITE(65605), t99880, uint32_t(6)); }); });
} }
for (Walk t99881(listed({Value((-146.0))})); t99881.next();) { Value X_50727 = t99881.now();
{
(void)({ const Value t99882 = p_50720; ({ const Value t99883[] = {X_50727, Value(52.0), Value(9.6), TX(5461)}; invoke(t99882, NM(262), SITE(65606), t99883, uint32_t(4)); }); });
(void)({ const Value t99884 = p_50720; ({ const Value t99885[] = {X_50727, Value(52.0), Value(8.6), ({ const Value t99886 = p_50720; ({ const Value t99887[] = {X_50727, Value(43.0), X_50727, Value(61.0), TX(6051), TX(6052)}; invoke(t99886, NM(658), SITE(65607), t99887, uint32_t(6)); }); })}; invoke(t99884, NM(262), SITE(65608), t99885, uint32_t(4)); }); });
(void)({ const Value t99888 = p_50720; ({ const Value t99889[] = {X_50727, Value(52.0), Value(4.6), TX(6053)}; invoke(t99888, NM(262), SITE(65609), t99889, uint32_t(4)); }); });
}
}
return undefined;
}
// function 4476
Value w7179(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_50950 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_50951 = c.fn->held_()[1]; const Value py2_50952 = c.fn->held_()[2]; const Value h4_50953 = c.fn->held_()[3]; const Value on13_50954 = c.fn->held_()[4]; const Value o_50956 = c.fn->held_()[5];   
return ({ const Value t100265 = self; ({ const Value t100266[] = {s2_50950->v, px3_50951, py2_50952, h4_50953, on13_50954, null, o_50956}; invoke(t100265, NM(1002), SITE(65853), t100266, uint32_t(7)); }); });
}
// ticks 4821
Value w7222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_51213 = c[0]; Value r_51214 = c[1]; Value t100706 = c[2]; if (t100706.undef()) t100706 = Value(object()); Value o_51215 = t100706; 
(void)({ const Value t100707[] = {S37_51213, r_51214, ({ Obj* t100708 = object(2); copyInto(t100708, o_51215); t100708->put(NM(160), ({ const Value t100710 = ({ const Value t100709 = get(o_51215, NM(160), SITE(66166)); truthy(t100709) ? t100709 : listed({TX(295), TX(295), TX(6071)}); }); ({ const Value t100711[] = {Value(function(w7223, "", 1, {self}, 2))}; invoke(t100710, NM(16), SITE(66167), t100711, uint32_t(1)); }); })); Value{t100708}; })}; call(superGet(HOMECLASS, NM(2688), false, self), self, t100707, uint32_t(3)); });
return undefined;
}
// fuel 4892
Value w7242(const Call& c) { Globals& G = *now_; (void)c;     Value t_51282 = c[0]; Value D10_51283 = c[1]; 
return ({ const Value t100814[] = {Value(({ Value t100820 = ({ const Value t100815 = get(t_51282, NM(2552), SITE(66232)); truthy(t100815) ? t100815 : Value(0.0); }); (num(t100820) / num(({ const Value t100819 = ({ Value t100817; t100817 = ({ const Value t100818 = get(get(D10_51283, NM(1099), SITE(66233)), NM(557), SITE(66234)); if (t100818.none()) goto L100816; get(t100818, NM(251), SITE(66235)); }); L100816: t100817; }); truthy(t100819) ? t100819 : Value(60.0); }))); }))}; call(G.clamp2_132, undefined, t100814, uint32_t(1)); });
}
// function 6343
Value w7364(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51894 = c.fn->held_()[0]; const Value S37_51895 = c.fn->held_()[1];  Value i_51900 = c[0]; Value f3_51901 = c[1]; 
(void)({ const Value t103001 = self; ({ const Value t103002[] = {p_51894, Value((-1.0)), f3_51901, (({ double t103003 = (num(f3_51901) * num(get(S37_51895, NM(251), SITE(67620)))); less(Value(t103003), get(S37_51895, NM(24), SITE(67621)), 3); }) ? TX(6498) : TX(6499))}; invoke(t103001, NM(1707), SITE(67622), t103002, uint32_t(4)); }); });
return undefined;
}
// cell 6608
Value w7399(const Call& c) { (void)c; Value self = c.self;    Value p_52034 = c[0]; Value f3_52035 = c[1]; Value c2_52036 = c[2]; 
(void)({ const Value t103378 = p_52034; ({ const Value t103379[] = {Value((num(({ const Value t103380 = self; ({ const Value t103381[] = {f3_52035}; invoke(t103380, NM(114), SITE(67874), t103381, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_52036}; invoke(t103378, NM(245), SITE(67875), t103379, uint32_t(5)); }); });
return undefined;
}
// parts 7360
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value s2_52445 = c[0]; 
Value q2_52446 = ({ const Value t104395 = G.RGBA_190; ({ const Value t104396[] = {s2_52445}; invoke(t104395, NM(197), SITE(68916), t104396, uint32_t(1)); }); });
if (!truthy(q2_52446)) {
{
if (less(get(G.RGBA_190, NM(198), SITE(68917)), Value(4000.0), 1)) {
(void)({ const Value t104397 = G.RGBA_190; invoke(t104397, NM(199), SITE(68918), nullptr, uint32_t(0)); });
}
(void)({ const Value t104398 = G.RGBA_190; ({ const Value t104399[] = {s2_52445, (q2_52446 = (equal(element(s2_52445, 0.0), TX(1692)) ? ({ Arr* t104400 = array(2); spread(t104400, ({ const Value t104401[] = {s2_52445}; call(G.rgb_188, undefined, t104401, uint32_t(1)); })); t104400->push(Value(1.0)); Value{t104400}; }) : ({ const Value t104408 = ({ const Value t104406 = ({ const Value t104402 = s2_52445; ({ const Value t104403[] = {add(({ const Value t104404 = s2_52445; ({ const Value t104405[] = {TX(345)}; invoke(t104404, NM(383), SITE(68919), t104405, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t104402, NM(232), SITE(68920), t104403, uint32_t(2)); }); }); ({ const Value t104407[] = {TX(1)}; invoke(t104406, NM(20), SITE(68921), t104407, uint32_t(1)); }); }); ({ const Value t104409[] = {global(NM(640), SITE(68922))}; invoke(t104408, NM(16), SITE(68923), t104409, uint32_t(1)); }); })))}; invoke(t104398, NM(200), SITE(68924), t104399, uint32_t(2)); }); });
}
}
return q2_52446;
}
// step 9191
Value w7705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_53357 = c[0]; Value dt_53358 = c[1]; Value t106547 = c[2]; if (t106547.undef()) t106547 = Value(object()); Value o_53359 = t106547; 
if ((less(dt_53358, Value(0.004), 1) && less(dt_53358, Value(0.2), 0))) {
(void)({ const Value t106552 = ({ Value t106551 = ({ const Value t106548 = get(self, NM(1126), SITE(70842)); truthy(t106548) ? t106548 : Value((1.0 / 60.0)); }); add(t106551, Value((({ Value t106550 = dt_53358; (num(t106550) - num(({ const Value t106549 = get(self, NM(1126), SITE(70843)); truthy(t106549) ? t106549 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1126), t106552, SITE(70844)); t106552; });
}
(void)({ const Value t106553 = t_53357; set(self, NM(153), t106553, SITE(70845)); t106553; });
(void)(dt_53358 = ({ const Value t106554[] = {dt_53358, Value(0.0), Value(0.1)}; call(G.clamp4_260, undefined, t106554, uint32_t(3)); }));
Value vel_53360 = ({ const Value t106556 = get(t_53357, NM(1515), SITE(70846)); !t106556.none() ? t106556 : Value((num(({ const Value t106555 = get(t_53357, NM(1959), SITE(70847)); truthy(t106555) ? t106555 : Value(0.0); })) / 3.6)); }); Value want_53361 = ({ const Value t106558 = ({ Value t106557 = G.HOW_309; element(t106557, get(G.set_305, NM(2816), SITE(70848))); }); !t106558.none() ? t106558 : Value(1.0); }); double q2_53362 = (equal(get(self, NM(2550), SITE(70851)), null) ? 0.0 : ({ Value t106559 = get(t_53357, NM(153), SITE(70849)); (num(t106559) - num(get(self, NM(2550), SITE(70850)))); })); bool fresh5_53363 = (((equal(get(self, NM(2550), SITE(70852)), null) || (q2_53362 < 0.0)) || (q2_53362 > 2.5)) || (std::fabs((num(vel_53360) - num(get(self, NM(734), SITE(70853))))) > ((60.0 * Jmax(q2_53362, 0.02)) + 4.0)));
(void)({ const Value t106560 = get(t_53357, NM(153), SITE(70854)); set(self, NM(2550), t106560, SITE(70855)); t106560; });
if ((equal(get(self, NM(164), SITE(70856)), null) || fresh5_53363)) {
(void)({ const Value t106561 = want_53361; set(self, NM(164), t106561, SITE(70857)); t106561; });
} else {
{
(void)({ const Value t106562 = self; const Value t106564 = get(t106562, NM(164), SITE(70858)); const Value t106565 = add(t106564, Value(({ double t106566 = (num(want_53361) - num(get(self, NM(164), SITE(70859)))); (t106566 * (1.0 - std::exp(((-num(dt_53358)) * 3.0)))); }))); set(t106562, NM(164), t106565, SITE(70860)); t106565; });
if ((std::fabs((num(get(self, NM(164), SITE(70861))) - num(want_53361))) < 0.004)) {
(void)({ const Value t106567 = want_53361; set(self, NM(164), t106567, SITE(70862)); t106567; });
}
}
}
Value k_53364 = get(self, NM(164), SITE(70863));
if (!truthy(k_53364)) {
{
(void)({ const Value t106568 = vel_53360; set(self, NM(734), t106568, SITE(70864)); t106568; });
Value l_53394 = get(self, NM(2550), SITE(70865));
(void)({ const Value t106569 = self; invoke(t106569, NM(2812), SITE(70866), nullptr, uint32_t(0)); });
(void)({ const Value t106570 = l_53394; set(self, NM(2550), t106570, SITE(70867)); t106570; });
(void)({ const Value t106571 = vel_53360; set(self, NM(188), t106571, SITE(70868)); t106571; });
return self;
}
}
(void)({ const bool t106572 = true; set(self, NM(132), Value(t106572), SITE(70869)); t106572; });
Value a2_53365 = (fresh5_53363 ? Value(0.0) : ((q2_53362 > 0.0001) ? ({ const Value t106573[] = {Value(({ double t106574 = ((num(vel_53360) - num(get(self, NM(734), SITE(70870)))) / q2_53362); (t106574 / G.G_297); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_260, undefined, t106573, uint32_t(3)); }) : ({ const Value t106575 = get(self, NM(126), SITE(70871)); truthy(t106575) ? t106575 : Value(0.0); }))); double v_53366 = std::fabs(num(vel_53360)); double dir_53367 = (less(vel_53360, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t106576 = vel_53360; set(self, NM(734), t106576, SITE(70872)); t106576; });
(void)({ const Value t106577 = a2_53365; set(self, NM(126), t106577, SITE(70873)); t106577; });
(void)({ const Value t106578 = vel_53360; set(self, NM(188), t106578, SITE(70874)); t106578; });
const Value t106579 = self; needObject(t106579); Value P15_53368 = get(t106579, NM(832), SITE(70875)); Value B13_53369 = get(t106579, NM(684), SITE(70876)); Value L5_53370 = get(t106579, NM(192), SITE(70877)); Value N9_53371 = get(t106579, NM(193), SITE(70878)); Value S37_53372 = get(t106579, NM(804), SITE(70879));
double wheel6_53373 = (num(({ const Value t106580 = get(t_53357, NM(2728), SITE(70880)); truthy(t106580) ? t106580 : Value(0.0); })) / 3.6); Value turn7_53374 = ({ const Value t106581[] = {Value((((wheel6_53373 - v_53366) - 0.8) / (3.0 + (v_53366 * 0.25))))}; call(G.clamp4_260, undefined, t106581, uint32_t(1)); });
(void)({ const Value t106582 = self; const Value t106584 = get(t106582, NM(720), SITE(70881)); const Value t106585 = add(t106584, Value(({ double t106586 = (num(turn7_53374) - num(get(self, NM(720), SITE(70882)))); (t106586 * (1.0 - std::exp(((-num(dt_53358)) * 7.0)))); }))); set(t106582, NM(720), t106585, SITE(70883)); t106585; });
bool wrecked2_53375 = (equal(get(t_53357, NM(1865), SITE(70884)), Value(5.0)) && less(get(t_53357, NM(1864), SITE(70885)), Value(0.0), 1));
double nos_53376 = (less(({ const Value t106587 = get(t_53357, NM(2251), SITE(70886)); truthy(t106587) ? t106587 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_53377 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_53365))))); double way4_53378 = (wrecked2_53375 ? 0.0 : ({ Value t106589 = ({ const Value t106588[] = {a2_53365}; call(G.place_314, undefined, t106588, uint32_t(1)); }); (num(t106589) * (1.0 - (0.6 * num(get(self, NM(720), SITE(70887)))))); }));
if (fresh5_53363) {
{
(void)({ const double t106595 = ({ const double t106594 = ({ const double t106593 = ({ const double t106592 = ({ const double t106591 = ({ const double t106590 = 0.0; set(S37_53372, NM(188), Value(t106590), SITE(70888)); t106590; }); set(N9_53371, NM(188), Value(t106591), SITE(70889)); t106591; }); set(L5_53370, NM(188), Value(t106592), SITE(70890)); t106592; }); set(B13_53369, NM(188), Value(t106593), SITE(70891)); t106593; }); set(P15_53368, NM(188), Value(t106594), SITE(70892)); t106594; }); set(P15_53368, NM(7), Value(t106595), SITE(70893)); t106595; });
(void)({ const double t106597 = ({ const double t106596 = nos_53376; set(S37_53372, NM(7), Value(t106596), SITE(70894)); t106596; }); set(N9_53371, NM(7), Value(t106597), SITE(70895)); t106597; });
(void)({ const Value t106598 = turn7_53374; set(self, NM(720), t106598, SITE(70896)); t106598; });
(void)({ const double t106599 = 9.0; set(self, NM(1198), Value(t106599), SITE(70897)); t106599; });
(void)({ const Value t106600 = get(o_53359, NM(320), SITE(70898)); set(self, NM(320), t106600, SITE(70899)); t106600; });
(void)({ const double t106601 = 0.0; set(get(self, NM(204), SITE(70900)), NM(55), Value(t106601), SITE(70901)); t106601; });
}
}
(void)({ const Value t106602[] = {P15_53368, Value(way4_53378), Value(w_53377), dt_53358}; call(G.spring_313, undefined, t106602, uint32_t(4)); });
(void)({ const Value t106603[] = {N9_53371, Value(nos_53376), Value(7.0), dt_53358}; call(G.spring_313, undefined, t106603, uint32_t(4)); });
(void)({ const Value t106604[] = {S37_53372, Value(nos_53376), Value(1.3), dt_53358}; call(G.spring_313, undefined, t106604, uint32_t(4)); });
(void)({ const Value t106607 = ({ const Value t106605[] = {Value(({ Value t106606 = get(N9_53371, NM(7), SITE(70902)); (num(t106606) - num(get(S37_53372, NM(7), SITE(70903)))); }))}; call(G.clamp4_260, undefined, t106605, uint32_t(1)); }); set(self, NM(2), t106607, SITE(70904)); t106607; });
Value fast_53379 = ({ const Value t106608[] = {Value(v_53366), Value(14.0), Value(76.0)}; call(G.ease_263, undefined, t106608, uint32_t(3)); }); double ahead3_53380 = (equal(get(o_53359, NM(1096), SITE(70905)), Value(false)) ? 0.0 : 1.0); double to2_53381 = ({ double t106610 = (3.6 * num(fast_53379)); (t106610 - (1.6 * (1.0 - num(({ const Value t106609[] = {Value(v_53366), Value(0.5), Value(14.0)}; call(G.ease_263, undefined, t106609, uint32_t(3)); }))))); }); double lead_53382 = ((((-0.06) * num(fast_53379)) * dir_53367) * ahead3_53380);
if (fresh5_53363) {
{
(void)({ const double t106611 = to2_53381; set(B13_53369, NM(7), Value(t106611), SITE(70906)); t106611; });
(void)({ const double t106612 = lead_53382; set(L5_53370, NM(7), Value(t106612), SITE(70907)); t106612; });
}
}
(void)({ const Value t106613[] = {B13_53369, Value(to2_53381), Value(1.6), dt_53358}; call(G.spring_313, undefined, t106613, uint32_t(4)); });
(void)({ const Value t106614[] = {L5_53370, Value(lead_53382), Value(1.1), dt_53358}; call(G.spring_313, undefined, t106614, uint32_t(4)); });
(void)({ const double t106616 = (num(({ Value t106615 = get(B13_53369, NM(7), SITE(70908)); add(t106615, Value((2.2 * num(get(N9_53371, NM(7), SITE(70909)))))); })) * num(k_53364)); set(self, NM(694), Value(t106616), SITE(70910)); t106616; });
(void)({ const double t106617 = (30.0 / num(add(Value(30.0), get(self, NM(694), SITE(70911))))); set(self, NM(363), Value(t106617), SITE(70912)); t106617; });
Value at18_53383 = ({ const Value t106618 = get(o_53359, NM(54), SITE(70913)); !t106618.none() ? t106618 : Value(0.34); }); double low9_53384 = ({ double t106620 = G.LOW_310; Jmax(t106620, Jmin(num(at18_53383), num(add(({ const Value t106619 = get(o_53359, NM(758), SITE(70914)); truthy(t106619) ? t106619 : Value(0.0); }), Value(0.02))))); }); double high4_53385 = Jmax(num(at18_53383), ({ double t106622 = G.HIGH_311; Jmin(t106622, (1.0 - num(({ const Value t106621 = get(o_53359, NM(387), SITE(70915)); truthy(t106621) ? t106621 : Value(0.0); })))); }));
Value x_53386 = add(at18_53383, Value((num(({ Value t106624 = ({ Value t106623 = get(P15_53368, NM(7), SITE(70916)); add(t106623, get(L5_53370, NM(7), SITE(70917))); }); add(t106624, Value((0.035 * num(get(self, NM(2), SITE(70918)))))); })) * num(k_53364))));
double soft9_53387 = 0.05;
if (less(x_53386, Value((low9_53384 + soft9_53387)), 0)) {
(void)(x_53386 = Value((low9_53384 + (soft9_53387 * std::exp((((num(x_53386) - low9_53384) - soft9_53387) / soft9_53387))))));
}
if (less(x_53386, Value((high4_53385 - soft9_53387)), 1)) {
(void)(x_53386 = Value((high4_53385 - (soft9_53387 * std::exp((((high4_53385 - soft9_53387) - num(x_53386)) / soft9_53387))))));
}
double near14_53388 = ((less(at18_53383, Value((low9_53384 + soft9_53387)), 0) || less(at18_53383, Value((high4_53385 - soft9_53387)), 1)) ? 0.0 : (num(x_53386) - num(at18_53383)));
(void)({ const Value t106629 = (fresh5_53363 ? Value(near14_53388) : ({ Value t106628 = get(self, NM(254), SITE(70919)); add(t106628, ({ const Value t106625[] = {Value((near14_53388 - num(get(self, NM(254), SITE(70920))))), Value(({ double t106626 = (-G.MOST2_312); (t106626 * num(dt_53358)); })), Value(({ double t106627 = G.MOST2_312; (t106627 * num(dt_53358)); }))}; call(G.clamp4_260, undefined, t106625, uint32_t(3)); })); })); set(self, NM(254), t106629, SITE(70921)); t106629; });
(void)({ const Value t106630 = self; const Value t106632 = get(t106630, NM(2814), SITE(70922)); const Value t106633 = add(t106632, Value(({ Value t106634 = dt_53358; (num(t106634) * (8.0 + (5.0 * num(fast_53379)))); }))); set(t106630, NM(2814), t106633, SITE(70923)); t106633; });
Value rough_53389 = ({ const Value t106635 = get(o_53359, NM(66), SITE(70924)); !t106635.none() ? t106635 : Value(0.2); }); Value sh3_53390 = (truthy(({ const Value t106636[] = {TX(1468)}; call(G.lively_307, undefined, t106636, uint32_t(1)); })) ? k_53364 : Value(0.0)); double amp_53391 = ({ double t106648 = ({ double t106643 = ({ double t106639 = ({ double t106638 = (1.5 * num(sh3_53390)); (t106638 * num(({ const Value t106637[] = {Value(v_53366), Value((46.0 - (14.0 * num(rough_53389)))), Value(86.0)}; call(G.ease_263, undefined, t106637, uint32_t(3)); }))); }); (t106639 * (0.55 + (0.75 * num(rough_53389)))); }); (t106643 + ({ double t106642 = ({ double t106640 = (0.5 * num(sh3_53390)); (t106640 * num(get(N9_53371, NM(7), SITE(70925)))); }); (t106642 * num(({ const Value t106641[] = {Value(v_53366), Value(5.0), Value(30.0)}; call(G.ease_263, undefined, t106641, uint32_t(3)); }))); })); }); (t106648 + ({ double t106647 = ({ double t106645 = (1.7 * num(sh3_53390)); (t106645 * num(({ const Value t106644 = get(o_53359, NM(392), SITE(70926)); truthy(t106644) ? t106644 : Value(0.0); }))); }); (t106647 * num(({ const Value t106646[] = {Value(v_53366), Value(3.0), Value(22.0)}; call(G.ease_263, undefined, t106646, uint32_t(3)); }))); })); });
if (({ Value t106649 = get(o_53359, NM(320), SITE(70927)); !equal(t106649, get(self, NM(320), SITE(70928))); })) {
{
(void)({ const Value t106650 = get(o_53359, NM(320), SITE(70929)); set(self, NM(320), t106650, SITE(70930)); t106650; });
if ((v_53366 > 12.0)) {
(void)({ const Value t106651 = self; ({ const Value t106652[] = {Value(1.1)}; invoke(t106651, NM(1031), SITE(70931), t106652, uint32_t(1)); }); });
}
}
}
(void)({ const Value t106653 = self; const Value t106655 = get(t106653, NM(1198), SITE(70932)); const Value t106656 = add(t106655, dt_53358); set(t106653, NM(1198), t106656, SITE(70933)); t106656; });
double kn_53392 = (truthy(({ const Value t106660 = sh3_53390; !truthy(t106660) ? t106660 : Value(less(get(self, NM(1198), SITE(70937)), Value(0.3), 0)); })) ? ({ double t106659 = ({ double t106658 = (num(get(self, NM(2813), SITE(70934))) * num(sh3_53390)); (t106658 * std::sin(({ double t106657 = (G.TAU4_296 * 7.0); (t106657 * num(get(self, NM(1198), SITE(70935)))); }))); }); (t106659 * std::exp(((-num(get(self, NM(1198), SITE(70936)))) / 0.055))); }) : 0.0);
(void)({ const Value t106663 = ({ const Value t106661[] = {Value((((amp_53391 * num(({ const Value t106662[] = {Value(3.0), Value(1.0), get(self, NM(2814), SITE(70938))}; call(G.noise_265, undefined, t106662, uint32_t(3)); }))) * 1.25) + kn_53392)), Value((-4.0)), Value(4.0)}; call(G.clamp4_260, undefined, t106661, uint32_t(3)); }); set(self, NM(268), t106663, SITE(70939)); t106663; });
(void)({ const double t106665 = (((amp_53391 * 0.5) * num(({ const Value t106664[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2814), SITE(70940))) * 0.9))}; call(G.noise_265, undefined, t106664, uint32_t(3)); }))) - (kn_53392 * 0.4)); set(self, NM(267), Value(t106665), SITE(70941)); t106665; });
double bl_53393 = (truthy(({ const Value t106666[] = {TX(6744)}; call(G.lively_307, undefined, t106666, uint32_t(1)); })) ? Jmin(1.3, num(k_53364)) : 0.0);
(void)({ const double t106671 = (bl_53393 * ({ Value t106670 = ({ const Value t106667[] = {Value(v_53366), Value(48.0), Value(80.0)}; call(G.ease_263, undefined, t106667, uint32_t(3)); }); Jmax(num(t106670), ({ double t106669 = (0.85 * num(get(N9_53371, NM(7), SITE(70942)))); (t106669 * num(({ const Value t106668[] = {Value(v_53366), Value(8.0), Value(25.0)}; call(G.ease_263, undefined, t106668, uint32_t(3)); }))); })); })); set(self, NM(208), Value(t106671), SITE(70943)); t106671; });
(void)({ const double t106673 = (truthy(bl_53393) ? ({ double t106672 = (0.07 * num(k_53364)); (t106672 * (1.0 + (0.7 * num(get(N9_53371, NM(7), SITE(70944)))))); }) : 0.0); set(self, NM(1566), Value(t106673), SITE(70945)); t106673; });
(void)({ const Value t106676 = ({ const Value t106674 = self; ({ const Value t106675[] = {Value(Jmax(v_53366, wheel6_53373)), get(o_53359, NM(158), SITE(70946))}; invoke(t106674, NM(1567), SITE(70947), t106675, uint32_t(2)); }); }); set(self, NM(747), t106676, SITE(70948)); t106676; });
(void)({ const Value t106679 = ({ const Value t106677 = self; ({ const Value t106678[] = {Value(v_53366), get(o_53359, NM(158), SITE(70949))}; invoke(t106677, NM(1567), SITE(70950), t106678, uint32_t(2)); }); }); set(self, NM(496), t106679, SITE(70951)); t106679; });
{ Value i_53395 = lengthOf(get(self, NM(204), SITE(70952)), SITE(70953));
for (; truthy(({ const double t106681 = num(i_53395); i_53395 = Value((t106681 - 1.0)); t106681; })); ) {
{
Value l_53396 = ({ Value t106682 = get(self, NM(204), SITE(70954)); element(t106682, i_53395); });
(void)({ const Value t106683 = l_53396; const Value t106685 = get(t106683, NM(153), SITE(70955)); const Value t106686 = add(t106685, dt_53358); set(t106683, NM(153), t106686, SITE(70956)); t106686; });
(void)({ const Value t106687 = l_53396; const Value t106689 = get(t106687, NM(2817), SITE(70957)); const double t106690 = (num(t106689) * std::exp(((-num(dt_53358)) * 1.5))); set(t106687, NM(2817), Value(t106690), SITE(70958)); t106690; });
(void)({ const Value t106691 = l_53396; const Value t106693 = get(t106691, NM(808), SITE(70959)); const Value t106694 = add(t106693, Value(({ double t106695 = ((-1.6) - num(get(l_53396, NM(808), SITE(70960)))); (t106695 * (1.0 - std::exp(((-num(dt_53358)) * 1.8)))); }))); set(t106691, NM(808), t106694, SITE(70961)); t106694; });
(void)({ const Value t106696 = l_53396; const Value t106698 = get(t106696, NM(114), SITE(70962)); const Value t106699 = add(t106698, Value(({ Value t106700 = get(l_53396, NM(2817), SITE(70963)); (num(t106700) * num(dt_53358)); }))); set(t106696, NM(114), t106699, SITE(70964)); t106699; });
(void)({ const Value t106701 = l_53396; const Value t106703 = get(t106701, NM(221), SITE(70965)); const Value t106704 = add(t106703, Value(({ double t106708 = ({ Value t106705 = get(l_53396, NM(808), SITE(70966)); (num(t106705) * num(dt_53358)); }); (t106708 + ({ double t106707 = (std::sin(num(({ double t106706 = (num(get(l_53396, NM(153), SITE(70967))) * 9.0); add(Value(t106706), get(l_53396, NM(126), SITE(70968))); }))) * 0.6); (t106707 * num(dt_53358)); })); }))); set(t106701, NM(221), t106704, SITE(70969)); t106704; });
(void)({ const Value t106709 = l_53396; const Value t106711 = get(t106709, NM(126), SITE(70970)); const Value t106712 = add(t106711, Value(({ Value t106713 = get(l_53396, NM(4), SITE(70971)); (num(t106713) * num(dt_53358)); }))); set(t106709, NM(126), t106712, SITE(70972)); t106712; });
if ((({ Value t106714 = get(l_53396, NM(153), SITE(70973)); less(t106714, get(l_53396, NM(76), SITE(70974)), 1); }) || (less(get(l_53396, NM(221), SITE(70975)), Value(0.02), 0) && less(get(l_53396, NM(153), SITE(70976)), Value(0.3), 1)))) {
(void)({ const Value t106715 = get(self, NM(204), SITE(70977)); ({ const Value t106716[] = {i_53395, Value(1.0)}; invoke(t106715, NM(344), SITE(70978), t106716, uint32_t(2)); }); });
}
}
} }
return self;
}
// bush3 9493
Value f7724(double X_53606, double z_53607, double W9_53608, double H6_53609, Value col_53610, double k_53611, Value f3_53558, Value dz_53559, double sm_53574, Value PX_53560, Value PY_53561, Value world_53562, Value q2_53572, Value box11_53568, Value right2_53569, Value open11_53575, Value c2_53557, Value css12_53565) { Globals& G = *now_; 
double m3_53612 = (num(f3_53558) / num(add(Value(z_53607), dz_53559))); double sx_53613 = (sm_53574 * m3_53612); double w_53614 = (W9_53608 * m3_53612); Value x_53615 = ({ const Value t107086[] = {Value(X_53606), Value(z_53607)}; call(PX_53560, undefined, t107086, uint32_t(2)); }); Value y_53616 = ({ const Value t107087[] = {({ const Value t107088 = world_53562; ({ const Value t107089[] = {Value(X_53606)}; invoke(t107088, NM(42), SITE(71305), t107089, uint32_t(1)); }); }), Value(z_53607)}; call(PY_53561, undefined, t107087, uint32_t(2)); }); double a2_53617 = (((w_53614 / (w_53614 + sx_53613)) * num(q2_53572)) * k_53611);
if (((({ Value t107090 = add(add(x_53615, Value(w_53614)), Value(sx_53613)); less(t107090, get(box11_53568, NM(7), SITE(71306)), 0); }) || less(Value(((num(x_53615) - w_53614) - sx_53613)), right2_53569, 1)) || !truthy(({ const Value t107091[] = {Value(X_53606)}; call(open11_53575, undefined, t107091, uint32_t(1)); })))) {
return undefined;
}
double h4_53618 = (H6_53609 * m3_53612); double x02_53619 = (num(x_53615) - ((w_53614 + sx_53613) / 2.0)); Value x12_53620 = add(x_53615, Value(((w_53614 + sx_53613) / 2.0))); Value g_53621 = ({ const Value t107092 = c2_53557; ({ const Value t107093[] = {Value(x02_53619), Value(0.0), x12_53620, Value(0.0)}; invoke(t107092, NM(295), SITE(71307), t107093, uint32_t(4)); }); }); Value e_53622 = ({ const Value t107094[] = {Value((sx_53613 / (w_53614 + sx_53613))), Value(0.08), Value(0.5)}; call(G.clamp4_260, undefined, t107094, uint32_t(3)); });
(void)({ const Value t107095 = g_53621; ({ const Value t107096[] = {Value(0.0), ({ const Value t107097[] = {col_53610, Value(0.0)}; call(css12_53565, undefined, t107097, uint32_t(2)); })}; invoke(t107095, NM(45), SITE(71308), t107096, uint32_t(2)); }); });
(void)({ const Value t107098 = g_53621; ({ const Value t107099[] = {e_53622, ({ const Value t107100[] = {col_53610, Value(a2_53617)}; call(css12_53565, undefined, t107100, uint32_t(2)); })}; invoke(t107098, NM(45), SITE(71309), t107099, uint32_t(2)); }); });
(void)({ const Value t107101 = g_53621; ({ const Value t107102[] = {Value((1.0 - num(e_53622))), ({ const Value t107103[] = {col_53610, Value(a2_53617)}; call(css12_53565, undefined, t107103, uint32_t(2)); })}; invoke(t107101, NM(45), SITE(71310), t107102, uint32_t(2)); }); });
(void)({ const Value t107104 = g_53621; ({ const Value t107105[] = {Value(1.0), ({ const Value t107106[] = {col_53610, Value(0.0)}; call(css12_53565, undefined, t107106, uint32_t(2)); })}; invoke(t107104, NM(45), SITE(71311), t107105, uint32_t(2)); }); });
(void)({ const Value t107107 = g_53621; set(c2_53557, NM(27), t107107, SITE(71312)); t107107; });
(void)({ const Value t107108 = c2_53557; invoke(t107108, NM(180), SITE(71313), nullptr, uint32_t(0)); });
(void)({ const Value t107109 = c2_53557; ({ const Value t107110[] = {x_53615, y_53616, Value(((w_53614 + sx_53613) / 2.0)), Value(h4_53618), Value(0.0), Value(M_PI), Value(G.TAU4_296)}; invoke(t107109, NM(181), SITE(71314), t107110, uint32_t(7)); }); });
(void)({ const Value t107111 = c2_53557; invoke(t107111, NM(182), SITE(71315), nullptr, uint32_t(0)); });
return undefined;
}
// BOX 10400
Value w7802(const Call& c) { (void)c;     Value a2_53915 = c[0]; Value b_53916 = c[1]; Value d_53917 = c[2]; Value e_53918 = c[3]; 
return listed({listed({a2_53915, b_53916}), listed({a2_53915, e_53918}), listed({d_53917, e_53918}), listed({d_53917, b_53916}), listed({a2_53915, b_53916})});
}
// round 10641
Value w7813(const Call& c) { Globals& G = *now_; (void)c;     Value l_53947 = c[0]; 
double p_53948 = 0.0;
{ double i_53949 = 0.0; double j_53950 = (num(lengthOf(l_53947, SITE(71618))) - 1.0);
for (; ({ double t107515 = i_53949; less(Value(t107515), lengthOf(l_53947, SITE(71619)), 0); }); (void)(j_53950 = ({ const double t107513 = i_53949; i_53949 = (t107513 + 1.0); t107513; }))) {
(void)(p_53948 = ({ double t107519 = p_53948; (t107519 + ({ double t107518 = ({ Value t107516 = element(element(l_53947, i_53949), 0.0); (num(t107516) - num(element(element(l_53947, j_53950), 0.0))); }); Jhypot(t107518, ({ Value t107517 = element(element(l_53947, i_53949), 1.0); (num(t107517) - num(element(element(l_53947, j_53950), 1.0))); })); })); }));
} }
return Value(({ Value t107523 = ({ const Value t107520[] = {l_53947}; call(G.area_442, undefined, t107520, uint32_t(1)); }); (num(t107523) / ({ const double t107522 = ({ double t107521 = p_53948; (t107521 * p_53948); }); truthy(t107522) ? t107522 : 1.0; })); }));
}
// run 11399
Value w7826(const Call& c) { (void)c;     Value K2_54002 = c[0]; Value way4_54003 = c[1]; Value v_54004 = c[2]; Value ph_54005 = c[3]; Value dir_54006 = c[4]; 
return Value((num(dir_54006) * ({ double t107599 = Jmod(num(add(Value(Jmod(({ double t107598 = (num(get(K2_54002, NM(154), SITE(71655))) * num(v_54004)); (t107598 + (num(ph_54005) * num(way4_54003))); }), num(way4_54003))), way4_54003)), num(way4_54003)); (t107599 - (num(way4_54003) / 2.0)); })));
}
// sun 12351
Value w7891(const Call& c) { (void)c;   const Value K2_54250 = c.fn->held_()[0];  Value q2_54252 = c[0]; 
return ({ const Value t108015 = K2_54250; ({ const Value t108016[] = {({ const Value t108017 = K2_54250; ({ const Value t108018[] = {({ const Value t108019 = get(K2_54250, NM(192), SITE(72024)); ({ const Value t108020[] = {q2_54252}; invoke(t108019, NM(405), SITE(72025), t108020, uint32_t(1)); }); }), get(get(K2_54250, NM(192), SITE(72026)), NM(79), SITE(72027)), Value(0.14)}; invoke(t108017, NM(264), SITE(72028), t108018, uint32_t(3)); }); })}; invoke(t108015, NM(263), SITE(72029), t108016, uint32_t(1)); }); });
}
// run2 12663
Value w7915(const Call& c) { (void)c;     Value K2_54465 = c[0]; Value P15_54466 = c[1]; Value v_54467 = c[2]; Value ph_54468 = c[3]; Value dir_54469 = c[4]; 
return Value((num(dir_54469) * ({ double t108667 = Jmod(num(add(Value(Jmod(({ double t108666 = (num(get(K2_54465, NM(154), SITE(72447))) * num(v_54467)); (t108666 + (num(ph_54468) * num(P15_54466))); }), num(P15_54466))), P15_54466)), num(P15_54466)); (t108667 - (num(P15_54466) / 2.0)); })));
}
// function 12764
Value w7937(const Call& c) { (void)c;     Value q2_54597 = c[0]; 
return element(q2_54597, 1.0);
}
// function 14095
Value w8081(const Call& c) { (void)c;   const Value S37_55223 = c.fn->held_()[0];  Value x_55238 = c[0]; 
return listed({x_55238, ({ const Value t110527 = S37_55223; ({ const Value t110528[] = {x_55238, ({ const Value t110529 = S37_55223; ({ const Value t110530[] = {x_55238}; invoke(t110529, NM(363), SITE(73633), t110530, uint32_t(1)); }); })}; invoke(t110527, NM(203), SITE(73634), t110528, uint32_t(2)); }); })});
}
// X 14779
Value f8148(Value a2_55579, Value x_55568, Value m3_55570) { 
return add(x_55568, Value((num(a2_55579) * num(m3_55570))));
}
// function 17857
Value w8365(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_57190 = c.fn->held_()[0];  Value K2_57191 = c[0]; Value l_57192 = c[1]; Value T6_57193 = c[2]; 
const Value t116339 = K2_57191; needObject(t116339); Value c2_57194 = get(t116339, NM(160), SITE(77408)); Value css12_57195 = get(t116339, NM(263), SITE(77409)); Value mixc17_57196 = get(t116339, NM(264), SITE(77410)); Value L5_57197 = get(t116339, NM(192), SITE(77411)); const Value t116340 = T6_57193; needObject(t116340); Value m3_57198 = get(t116340, NM(265), SITE(77412)); Value doy_57199 = ({ const Value t116341[] = {K2_57191}; call(G.doyOf_474, undefined, t116341, uint32_t(1)); }); double bloom4_57200 = ({ Value t116344 = ({ const Value t116342[] = {doy_57199, Value(108.0), Value(118.0)}; call(G.ease_263, undefined, t116342, uint32_t(3)); }); (num(t116344) * (1.0 - num(({ const Value t116343[] = {doy_57199, Value(134.0), Value(146.0)}; call(G.ease_263, undefined, t116343, uint32_t(3)); })))); }); double leaf4_57201 = ({ Value t116347 = ({ const Value t116345[] = {doy_57199, Value(112.0), Value(140.0)}; call(G.ease_263, undefined, t116345, uint32_t(3)); }); (num(t116347) * (1.0 - num(({ const Value t116346[] = {doy_57199, Value(304.0), Value(324.0)}; call(G.ease_263, undefined, t116346, uint32_t(3)); })))); }); double ripe_57202 = ({ Value t116350 = ({ const Value t116348[] = {doy_57199, Value(232.0), Value(250.0)}; call(G.ease_263, undefined, t116348, uint32_t(3)); }); (num(t116350) * (1.0 - num(({ const Value t116349[] = {doy_57199, Value(284.0), Value(300.0)}; call(G.ease_263, undefined, t116349, uint32_t(3)); })))); }); Value gold2_57203 = ({ const Value t116351[] = {doy_57199, Value(280.0), Value(306.0)}; call(G.ease_263, undefined, t116351, uint32_t(3)); }); bool all6_57204 = less(m3_57198, Value(3.0), 1);
(void)({ const Value t116352 = c2_57194; invoke(t116352, NM(180), SITE(77413), nullptr, uint32_t(0)); });
for (Walk t116353(l_57192); t116353.next();) { Value p_57207 = t116353.now();
{
(void)({ const Value t116354 = c2_57194; ({ const Value t116355[] = {get(p_57207, NM(7), SITE(77414)), get(p_57207, NM(8), SITE(77415))}; invoke(t116354, NM(187), SITE(77416), t116355, uint32_t(2)); }); });
(void)({ const Value t116356 = c2_57194; ({ const Value t116357[] = {get(p_57207, NM(7), SITE(77417)), Value(({ Value t116358 = get(p_57207, NM(8), SITE(77418)); (num(t116358) - (1.3 * num(m3_57198))); }))}; invoke(t116356, NM(186), SITE(77419), t116357, uint32_t(2)); }); });
if (((leaf4_57201 + bloom4_57200) < 0.35)) {
{ double e_57208 = 0.0;
for (; (e_57208 < 6.0); (e_57208 = (e_57208 + 1.0))) {
{
double a2_57209 = ((e_57208 - 2.5) * 0.42); double r_57210 = ((1.2 + (0.45 * num(({ const Value t116360[] = {get(p_57207, NM(141), SITE(77420)), Value(e_57208)}; call(G.hash_264, undefined, t116360, uint32_t(2)); })))) * num(m3_57198));
(void)({ const Value t116361 = c2_57194; ({ const Value t116362[] = {get(p_57207, NM(7), SITE(77421)), Value(({ Value t116363 = get(p_57207, NM(8), SITE(77422)); (num(t116363) - (1.05 * num(m3_57198))); }))}; invoke(t116361, NM(187), SITE(77423), t116362, uint32_t(2)); }); });
(void)({ const Value t116364 = c2_57194; ({ const Value t116365[] = {add(get(p_57207, NM(7), SITE(77424)), Value((std::sin(a2_57209) * r_57210))), Value((({ Value t116366 = get(p_57207, NM(8), SITE(77425)); (num(t116366) - (1.05 * num(m3_57198))); }) - (std::cos(a2_57209) * r_57210)))}; invoke(t116364, NM(186), SITE(77426), t116365, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t116369 = ({ const Value t116367 = T6_57193; ({ const Value t116368[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t116367, NM(182), SITE(77427), t116368, uint32_t(1)); }); }); set(c2_57194, NM(179), t116369, SITE(77428)); t116369; });
(void)({ const double t116370 = Jmax(0.8, (0.1 * num(m3_57198))); set(c2_57194, NM(183), Value(t116370), SITE(77429)); t116370; });
(void)({ const Value t116371 = c2_57194; invoke(t116371, NM(184), SITE(77430), nullptr, uint32_t(0)); });
double full_57205 = Jmax(leaf4_57201, bloom4_57200);
if ((full_57205 > 0.05)) {
{
(void)({ const Value t116372 = c2_57194; invoke(t116372, NM(180), SITE(77431), nullptr, uint32_t(0)); });
for (Walk t116373(l_57192); t116373.next();) { Value p_57211 = t116373.now();
{
Value f3_57212 = ({ Value t116374 = G.FRUIT_735; element(t116374, double(i32((num(get(p_57211, NM(203), SITE(77432))) * 7.0)) | i32(0.0))); }); double k_57213 = (((0.9 + (0.25 * num(get(p_57211, NM(203), SITE(77433))))) * (0.88 + (0.12 * full_57205))) * num(m3_57198));
(void)({ const Value t116375 = f3_57212; ({ const Value t116376[] = {Value(function(w8366, "", 2, {c2_57194, p_57211, Value(k_57213)}, 2))}; invoke(t116375, NM(21), SITE(77434), t116376, uint32_t(1)); }); });
(void)({ const Value t116377 = c2_57194; invoke(t116377, NM(185), SITE(77435), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116388 = ({ const Value t116378[] = {({ const Value t116379[] = {({ const Value t116380 = K2_57191; ({ const Value t116381[] = {get(T6_57193, NM(139), SITE(77436)), ({ const Value t116382 = K2_57191; ({ const Value t116383[] = {({ const Value t116384 = L5_57197; ({ const Value t116385[] = {({ const Value t116386[] = {({ const Value t116387[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_57203}; call(mixc17_57196, undefined, t116387, uint32_t(3)); }), (equal(kind3_57190, TX(6887)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_57200))}; call(mixc17_57196, undefined, t116386, uint32_t(3)); })}; invoke(t116384, NM(297), SITE(77437), t116385, uint32_t(1)); }); }), Value(0.5)}; invoke(t116382, NM(310), SITE(77438), t116383, uint32_t(2)); }); })}; invoke(t116380, NM(313), SITE(77439), t116381, uint32_t(2)); }); }), get(L5_57197, NM(79), SITE(77440)), Value((0.35 * num(get(L5_57197, NM(224), SITE(77441)))))}; call(mixc17_57196, undefined, t116379, uint32_t(3)); }), Value((0.55 + (0.45 * full_57205)))}; call(css12_57195, undefined, t116378, uint32_t(2)); }); set(c2_57194, NM(27), t116388, SITE(77442)); t116388; });
(void)({ const Value t116389 = c2_57194; invoke(t116389, NM(182), SITE(77443), nullptr, uint32_t(0)); });
(void)({ const Value t116390 = get(T6_57193, NM(269), SITE(77444)); set(c2_57194, NM(179), t116390, SITE(77445)); t116390; });
(void)({ const double t116391 = 0.7; set(c2_57194, NM(183), Value(t116391), SITE(77446)); t116391; });
(void)({ const Value t116392 = c2_57194; invoke(t116392, NM(35), SITE(77447), nullptr, uint32_t(0)); });
(void)({ const Value t116393 = c2_57194; const Value t116395 = get(t116393, NM(30), SITE(77448)); const double t116396 = (num(t116395) * 0.45); set(t116393, NM(30), Value(t116396), SITE(77449)); t116396; });
(void)({ const Value t116397 = c2_57194; invoke(t116397, NM(184), SITE(77450), nullptr, uint32_t(0)); });
(void)({ const Value t116398 = c2_57194; invoke(t116398, NM(40), SITE(77451), nullptr, uint32_t(0)); });
if (less(m3_57198, Value(9.0), 1)) {
for (Walk t116399(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t116399.next();) { const Value t116400 = listOf(t116399.now()); Value col_57217 = element(t116400, 0.0); Value k_57218 = element(t116400, 1.0);
{
(void)({ const Value t116401 = c2_57194; invoke(t116401, NM(180), SITE(77452), nullptr, uint32_t(0)); });
for (Walk t116402(l_57192); t116402.next();) { Value p_57219 = t116402.now();
{ double e_57220 = 0.0;
for (; (e_57220 < 9.0); (e_57220 = (e_57220 + 1.0))) {
{
double u_57221 = ({ Value t116406 = ({ const Value t116404[] = {Value(({ double t116405 = (num(get(p_57219, NM(141), SITE(77453))) * 17.0); (t116405 + e_57220); })), get(T6_57193, NM(266), SITE(77454)), Value((num(k_57218) * 50.0))}; call(G.hash_264, undefined, t116404, uint32_t(3)); }); (num(t116406) * G.TAU7_464); }); double v_57222 = ((std::sqrt(num(({ const Value t116407[] = {Value(({ double t116408 = (num(get(p_57219, NM(141), SITE(77455))) * 17.0); (t116408 + e_57220); })), get(T6_57193, NM(266), SITE(77456)), Value(((num(k_57218) * 50.0) + 1.0))}; call(G.hash_264, undefined, t116407, uint32_t(3)); }))) * 0.68) * num(m3_57198)); Value x_57223 = add(get(p_57219, NM(7), SITE(77457)), Value((std::cos(u_57221) * v_57222))); double y_57224 = (({ Value t116409 = get(p_57219, NM(8), SITE(77458)); (num(t116409) - (1.95 * num(m3_57198))); }) + ((std::sin(u_57221) * v_57222) * 1.25)); double w_57225 = ((0.13 + (0.12 * num(({ const Value t116410[] = {get(p_57219, NM(141), SITE(77459)), Value(e_57220)}; call(G.hash_264, undefined, t116410, uint32_t(2)); })))) * num(m3_57198));
(void)({ const Value t116411 = c2_57194; ({ const Value t116412[] = {Value((num(x_57223) - w_57225)), Value(y_57224)}; invoke(t116411, NM(187), SITE(77460), t116412, uint32_t(2)); }); });
(void)({ const Value t116413 = c2_57194; ({ const Value t116414[] = {x_57223, Value((y_57224 - (w_57225 * 1.1))), add(x_57223, Value(w_57225)), Value((y_57224 + (w_57225 * 0.1)))}; invoke(t116413, NM(243), SITE(77461), t116414, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t116418 = ({ const Value t116415[] = {({ const Value t116416 = get(K2_57191, NM(192), SITE(77462)); ({ const Value t116417[] = {col_57217}; invoke(t116416, NM(297), SITE(77463), t116417, uint32_t(1)); }); }), Value(((num(k_57218) * full_57205) * (1.0 - (0.6 * bloom4_57200))))}; call(css12_57195, undefined, t116415, uint32_t(2)); }); set(c2_57194, NM(179), t116418, SITE(77464)); t116418; });
(void)({ const double t116419 = Jmax(0.8, (0.06 * num(m3_57198))); set(c2_57194, NM(183), Value(t116419), SITE(77465)); t116419; });
(void)({ const Value t116420 = c2_57194; invoke(t116420, NM(184), SITE(77466), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t116421 = (equal(kind3_57190, TX(6887)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f8367((all6_57204 ? 12.0 : 4.0), t116421, Jmax(1.0, (0.17 * num(m3_57198))), (0.9 * bloom4_57200), c2_57194, l_57192, T6_57193, m3_57198, css12_57195, mixc17_57196, K2_57191, L5_57197); });
if (!equal(kind3_57190, TX(6887))) {
(void)({ Value t116422 = listed({Value(196.0), Value(52.0), Value(42.0)}); f8367((all6_57204 ? 11.0 : 4.0), t116422, Jmax(1.1, (0.16 * num(m3_57198))), (0.95 * ripe_57202), c2_57194, l_57192, T6_57193, m3_57198, css12_57195, mixc17_57196, K2_57191, L5_57197); });
}
return undefined;
}
// function 19146
Value w8461(const Call& c) { (void)c;   const Value K2_57604 = c.fn->held_()[0]; const Value q2_57605 = c.fn->held_()[1];  Value X2_57611 = c[0]; 
return ({ const Value t117190 = get(K2_57604, NM(79), SITE(78017)); ({ const Value t117191[] = {X2_57611, get(q2_57605, NM(139), SITE(78018))}; invoke(t117190, NM(54), SITE(78019), t117191, uint32_t(2)); }); });
}
// beergarden 19396
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57765 = c[0]; Value q2_57766 = c[1]; Value T6_57767 = c[2]; 
Value P15_57768 = f139(K2_57765, T6_57767, undefined);
(void)({ const Value t117582 = P15_57768; ({ const Value t117583[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(91), Value(2.0)}; invoke(t117582, NM(291), SITE(78256), t117583, uint32_t(5)); }); });
(void)({ const Value t117584 = P15_57768; ({ const Value t117585[] = {Value(9.4), Value(0.0), Value(10.5), TX(91), Value(4.0)}; invoke(t117584, NM(291), SITE(78257), t117585, uint32_t(5)); }); });
{ double e_57769 = 0.0;
for (; (e_57769 < 4.0); (e_57769 = (e_57769 + 1.0))) {
(void)({ const Value t117587[] = {P15_57768, Value(((-6.6) + (e_57769 * 3.6))), Value(2.2)}; call(G.table_793, undefined, t117587, uint32_t(3)); });
} }
if ((!truthy(({ const Value t117588[] = {K2_57765}; call(G.warm3_788, undefined, t117588, uint32_t(1)); })) || less(get(get(K2_57765, NM(151), SITE(78258)), NM(134), SITE(78259)), Value(0.2), 1))) {
return undefined;
}
for (Walk t117589(listed({Value((-3.6)), Value(3.6)})); t117589.next();) { Value a2_57770 = t117589.now();
(void)({ const Value t117590[] = {P15_57768, a2_57770, Value(2.9), Value(1.7), ({ Value t117591 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t117591, (less(a2_57770, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_792, undefined, t117590, uint32_t(5)); });
}
if (less(get(get(K2_57765, NM(192), SITE(78260)), NM(378), SITE(78261)), Value((-9.0)), 1)) {
{
{ double e_57772 = 0.0;
for (; (e_57772 < 8.0); (e_57772 = (e_57772 + 1.0))) {
if (less(({ const Value t117593 = T6_57767; ({ const Value t117594[] = {Value((e_57772 + 3.0))}; invoke(t117593, NM(158), SITE(78262), t117594, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t117595[] = {K2_57765, q2_57766, Value(((-7.0) + (e_57772 * 1.85))), made(SHAPE(1449), {TX(1224), Value((truthy(double(i32(e_57772) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_57772, 3.0) == 0.0) ? TX(977) : ({ 0.0; undefined; })), Value(((e_57772 == 4.0) ? 2.0 : 0.0)), TX(6918)}), Value(e_57772)}; call(G.one2_789, undefined, t117595, uint32_t(5)); });
}
} }
Value g_57771 = ({ const Value t117596[] = {K2_57765, Value(6.0), Value(0.9), ({ const Value t117597 = T6_57767; ({ const Value t117598[] = {Value(1.0)}; invoke(t117597, NM(158), SITE(78263), t117598, uint32_t(1)); }); })}; call(G.toFro_473, undefined, t117596, uint32_t(4)); });
(void)({ const Value t117599 = K2_57765; ({ const Value t117600[] = {({ Value t117601 = get(q2_57766, NM(78), SITE(78264)); add(t117601, get(g_57771, NM(7), SITE(78265))); }), get(q2_57766, NM(139), SITE(78266)), made(SHAPE(1450), {TX(717), TX(6919), TX(93), TX(977), Value((num(get(g_57771, NM(111), SITE(78267))) * 4.4)), get(g_57771, NM(145), SITE(78268))})}; invoke(t117599, NM(157), SITE(78269), t117600, uint32_t(3)); }); });
{ double e_57773 = 0.0;
for (; (e_57773 < 4.0); (e_57773 = (e_57773 + 1.0))) {
(void)({ const Value t117603 = P15_57768; ({ const Value t117604[] = {Value(((-6.0) + (e_57773 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t117603, NM(278), SITE(78270), t117604, uint32_t(6)); }); });
} }
}
}
{ double e_57774 = 0.0;
for (; (e_57774 <= 16.0); (e_57774 = (e_57774 + 1.0))) {
(void)({ const Value t117606 = P15_57768; ({ const Value t117607[] = {Value(((-8.0) + e_57774)), Value((3.7 + (0.5 * std::cos((e_57774 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t117606, NM(287), SITE(78271), t117607, uint32_t(6)); }); });
} }
return undefined;
}
// hopharvest 19412
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57775 = c[0]; Value q2_57776 = c[1]; Value T6_57777 = c[2]; 
Value doy_57778 = ({ const Value t117608[] = {K2_57775}; call(G.doyOf_474, undefined, t117608, uint32_t(1)); }); Value P15_57779 = f139(K2_57775, T6_57777, undefined); bool on13_57780 = (less(doy_57778, Value(236.0), 1) && less(doy_57778, Value(264.0), 0));
if ((on13_57780 && less(get(get(K2_57775, NM(192), SITE(78272)), NM(378), SITE(78273)), Value((-2.0)), 1))) {
{
(void)({ const Value t117609 = K2_57775; ({ const Value t117610[] = {made(SHAPE(1416), {TX(1944), get(q2_57776, NM(78), SITE(78274)), Value(1.0), Value(0.0), Value(4.2), TX(6920), Value(0.0), Value(1.0)}), get(q2_57776, NM(139), SITE(78275)), get(T6_57777, NM(1545), SITE(78276))}; invoke(t117609, NM(1583), SITE(78277), t117610, uint32_t(3)); }); });
(void)({ const Value t117611 = P15_57779; ({ const Value t117612[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t117611, NM(113), SITE(78278), t117612, uint32_t(5)); }); });
for (Walk t117613(listed({Value((-7.6)), Value((-4.0))})); t117613.next();) { Value a2_57781 = t117613.now();
(void)({ const Value t117614 = P15_57779; ({ const Value t117615[] = {a2_57781, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t117614, NM(262), SITE(78279), t117615, uint32_t(4)); }); });
}
(void)({ const Value t117616 = P15_57779; ({ const Value t117617[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t117616, NM(275), SITE(78280), t117617, uint32_t(2)); }); });
(void)({ const Value t117618[] = {K2_57775, q2_57776, Value((-9.6)), made(SHAPE(1445), {TX(979), Value(1.0), Value(2.0), TX(6905)})}; call(G.one2_789, undefined, t117618, uint32_t(4)); });
(void)({ const Value t117619[] = {K2_57775, q2_57776, Value(3.4), made(SHAPE(4), {TX(1317), Value((-1.0))}), Value(1.0)}; call(G.one2_789, undefined, t117619, uint32_t(5)); });
}
} else {
{
(void)({ const Value t117620 = P15_57779; ({ const Value t117621[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t117620, NM(113), SITE(78281), t117621, uint32_t(5)); }); });
{ double e_57782 = 0.0;
for (; (e_57782 < 3.0); (e_57782 = (e_57782 + 1.0))) {
(void)({ const Value t117623 = P15_57779; ({ const Value t117624[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_57782 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_57782 * 0.3)))})})}), get(P15_57779, NM(269), SITE(78282)), Value(0.7)}; invoke(t117623, NM(276), SITE(78283), t117624, uint32_t(3)); }); });
} }
(void)({ const Value t117625 = P15_57779; ({ const Value t117626[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t117625, NM(276), SITE(78284), t117626, uint32_t(3)); }); });
}
}
return undefined;
}
// boardsOf 21130
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value land2_58164 = c[0]; 
return (truthy(({ const Value t118615[] = {land2_58164}; call(G.countsDown_827, undefined, t118615, uint32_t(1)); })) ? G.STROKES_825 : G.ARROW_826);
}
// function 23763
Value w8744(const Call& c) { (void)c;     Value q2_58817 = c[0]; 
return ({ const Value t119750 = q2_58817; ({ const Value t119751[] = {TX(337)}; invoke(t119750, NM(20), SITE(79424), t119751, uint32_t(1)); }); });
}
// vivid 26844
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58975 = c[0]; 
return ({ const Value t120101 = G.VIV_1038; const Value t120102 = h4_58975; Value t120100 = element(t120101, t120102); if (t120100.none()) { t120100 = ({ const Value t120103 = Value(function(w8800, "", 0, {h4_58975}, 2)); call(t120103, undefined, nullptr, uint32_t(0)); }); put(t120101, t120102, t120100); } t120100; });
}
// function 28347
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value J4_59024 = c[0]; 
return made(SHAPE(1493), {J4_59024, ({ const Value t120197[] = {J4_59024, made(SHAPE(127), {Value(1.0)})}; call(G.lines_965, undefined, t120197, uint32_t(2)); })});
}
// rvtow 28577
Value w8865(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1108, NM(2517), SITE(79770)), get(G.TOW_1109, NM(2860), SITE(79771))});
}
// function 30205
Value w8970(const Call& c) { (void)c;   const Value S37_59524 = c.fn->held_()[0]; const Value M7_59525 = c.fn->held_()[1]; const Value T6_59523 = c.fn->held_()[2];  Value o_59533 = c[0]; 
return Value(((((!truthy(get(o_59533, NM(562), SITE(80890))) && !truthy(({ const Value t121518 = S37_59524; ({ const Value t121519[] = {o_59533}; invoke(t121518, NM(58), SITE(80891), t121519, uint32_t(1)); }); }))) && !truthy(({ const Value t121520 = M7_59525; ({ const Value t121521[] = {o_59533}; invoke(t121520, NM(58), SITE(80892), t121521, uint32_t(1)); }); }))) && !equal(get(o_59533, NM(164), SITE(80893)), TX(2110))) && (f8968(o_59533, T6_59523) < 450.0)));
}
// do 30559
Value w9002(const Call& c) { (void)c;   const Value T6_59711 = c.fn->held_()[0];  Value q2_59714 = c[0]; 
(void)({ const double t121970 = 1.0; set(q2_59714, NM(225), Value(t121970), SITE(81404)); t121970; });
(void)({ const Value t121971 = get(T6_59711, NM(1446), SITE(81405)); ({ const Value t121972[] = {q2_59714, ({ const Value t121973 = get(T6_59711, NM(1446), SITE(81406)); ({ const Value t121974[] = {Value(2.0)}; invoke(t121973, NM(1400), SITE(81407), t121974, uint32_t(1)); }); }), TX(7096)}; invoke(t121971, NM(2861), SITE(81408), t121972, uint32_t(3)); }); });
return undefined;
}
// out 31466
Value w9089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_60190 = c[0]; Value t123024 = c[1]; if (t123024.undef()) t123024 = get(get(self, NM(571), SITE(82441)), NM(505), SITE(82442)); Value q2_60191 = t123024; 
double e_60192 = ({ Value t123025 = get(q2_60191, NM(1385), SITE(82443)); (num(t123025) / G.LANE_268); }); double n3_60193 = (num(get(q2_60191, NM(146), SITE(82444))) - 1.0);
return (less(y_60190, Value(n3_60193), 2) ? y_60190 : Value((less(y_60190, Value(((n3_60193 + 1.0) + e_60192)), 3) ? (num(y_60190) - e_60192) : (num(add(y_60190, Value((e_60192 * n3_60193)))) / (1.0 + e_60192)))));
}
// when 31630
Value w9098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60244 = c[0]; 
Value T6_60245 = get(self, NM(571), SITE(82645)); double d_60246 = ({ Value t123205 = get(o_60244, NM(78), SITE(82646)); (num(t123205) - num(get(T6_60245, NM(78), SITE(82647)))); }); double u_60247 = ({ Value t123207 = get(T6_60245, NM(188), SITE(82648)); (num(t123207) - ({ Value t123206 = get(o_60244, NM(188), SITE(82649)); (num(t123206) * num(get(o_60244, NM(145), SITE(82650)))); })); }); double L5_60248 = (num(({ Value t123208 = get(o_60244, NM(59), SITE(82651)); add(t123208, get(T6_60245, NM(59), SITE(82652))); })) / 2.0);
if ((std::fabs(d_60246) < L5_60248)) {
return listed({Value(0.0), Value(((u_60247 > 0.1) ? ((d_60246 + L5_60248) / u_60247) : 9.0))});
}
if (((d_60246 < 0.0) || (u_60247 < 0.1))) {
return null;
}
return listed({Value(((d_60246 - L5_60248) / u_60247)), Value(((d_60246 + L5_60248) / u_60247))});
}
// soonAt 32217
Value w9132(const Call& c) { Globals& G = *now_; (void)c;     Value y_60540 = c[0]; Value u_60541 = c[1]; Value to2_60542 = c[2]; Value rate_60543 = c[3]; Value t_60544 = c[4]; 
double a2_60545 = Jmin(num(t_60544), 0.3); Value x_60546 = add(y_60540, Value((num(u_60541) * a2_60545))); double r_60547 = (num(rate_60543) * (num(t_60544) - a2_60545));
return add(x_60546, ({ const Value t124180[] = {Value((num(to2_60542) - num(x_60546))), Value((-r_60547)), Value(r_60547)}; call(G.clamp4_260, undefined, t124180, uint32_t(3)); }));
}
// pocket 34455
Value w9272(const Call& c) { Globals& G = *now_; (void)c;     Value t_61364 = c[0]; 
Value u_61365 = ({ const Value t126946[] = {t_61364, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1310, undefined, t126946, uint32_t(4)); });
return made(SHAPE(1566), {({ const Value t126947[] = {Value(0.05), Value((-0.03)), u_61365}; call(G.mix5_1308, undefined, t126947, uint32_t(3)); }), Value(0.885), ({ Value t126950 = ({ const Value t126948[] = {Value((-0.07)), Value(0.0), u_61365}; call(G.mix5_1308, undefined, t126948, uint32_t(3)); }); add(t126950, Value((0.008 * num(({ const Value t126949[] = {Value((num(t_61364) * 0.8))}; call(G.sin2_1299, undefined, t126949, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t126951[] = {Value(0.17), Value(0.1), u_61365}; call(G.mix5_1308, undefined, t126951, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t126952[] = {Value((-0.03)), Value((-0.09)), u_61365}; call(G.mix5_1308, undefined, t126952, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t126953[] = {Value((num(t_61364) * 0.3))}; call(G.sin2_1299, undefined, t126953, uint32_t(1)); }))))});
}
// sittalk 34529
Value w9303(const Call& c) { Globals& G = *now_; (void)c;     Value t_61410 = c[0]; 
return made(SHAPE(1576), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t127027[] = {Value((num(t_61410) * 2.2))}; call(G.sin2_1299, undefined, t127027, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t127028[] = {Value((num(t_61410) * 3.0))}; call(G.sin2_1299, undefined, t127028, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t127029[] = {Value((num(t_61410) * 2.0))}; call(G.sin2_1299, undefined, t127029, uint32_t(1)); }))))});
}
// function 40794
Value w9659(const Call& c) { (void)c;     Value q2_62640 = c[0]; 
return Value(equal(Value(kindOf(element(q2_62640, 0.0))), TX(112)));
}
// function 40947
Value w9682(const Call& c) { (void)c;   const Value q2_62759 = c.fn->held_()[0];  Value e_62761 = c[0]; 
return Value(!equal(e_62761, q2_62759));
}
// on13 41017
Value f9686(Value g_62707) { 
(void)({ const bool t130653 = true; set(g_62707, NM(1097), Value(t130653), SITE(89422)); t130653; });
(void)({ const bool t130656 = ({ const bool t130655 = ({ const bool t130654 = false; set(g_62707, NM(757), Value(t130654), SITE(89423)); t130654; }); set(g_62707, NM(1354), Value(t130655), SITE(89424)); t130655; }); set(g_62707, NM(539), Value(t130656), SITE(89425)); t130656; });
return undefined;
}
// function 41478
static Sleeper g9709(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_62865 = c.fn->held_()[0]; const Value kind3_62864 = c.fn->held_()[1]; Value S37_62866 = c[0]; 
Value n3_62867 = (equal(Value(kindOf(get(o_62865, NM(146), SITE(89600)))), TX(125)) ? ({ const Value t130843 = o_62865; ({ const Value t130844[] = {S37_62866}; invoke(t130843, NM(146), SITE(89598), t130844, uint32_t(1)); }); }) : ({ const Value t130845 = get(o_62865, NM(146), SITE(89599)); truthy(t130845) ? t130845 : Value(1.0); })); Value s2_62868 = ({ const Value t130846 = S37_62866; ({ const Value t130847[] = {Value((-1.0)), Value(1.0)}; invoke(t130846, NM(1090), SITE(89601), t130847, uint32_t(2)); }); }); const Value t130848 = listOf(get(S37_62866, NM(348), SITE(89602))); Value a2_62869 = element(t130848, 0.0); Value b_62870 = element(t130848, 1.0); Value l_62871 = Value(array());
{ double i_62875 = 0.0;
for (; less(Value(i_62875), n3_62867, 0); (i_62875 = (i_62875 + 1.0))) {
{
Value c2_62876 = ({ const Value t130850 = S37_62866; ({ const Value t130851[] = {(truthy(({ const Value t130854 = global(NM(175), SITE(89604)); ({ const Value t130855[] = {kind3_62864}; invoke(t130854, NM(1574), SITE(89605), t130855, uint32_t(1)); }); })) ? ({ const Value t130852 = S37_62866; ({ const Value t130853[] = {kind3_62864}; invoke(t130852, NM(1090), SITE(89603), t130853, uint32_t(1)); }); }) : kind3_62864), null, ({ Obj* t130856 = object(5); t130856->put(NM(7), (less(s2_62868, Value(0.0), 1) ? Value(({ double t130859 = (num(a2_62869) - 1.0); (t130859 - ({ double t130858 = i_62875; (t130858 * num(({ const Value t130857 = get(o_62865, NM(330), SITE(89606)); truthy(t130857) ? t130857 : Value(1.2); }))); })); })) : ({ Value t130862 = add(b_62870, Value(1.0)); add(t130862, Value(({ double t130861 = i_62875; (t130861 * num(({ const Value t130860 = get(o_62865, NM(330), SITE(89607)); truthy(t130860) ? t130860 : Value(1.2); }))); }))); }))); t130856->put(NM(139), ({ Value t130865 = get(S37_62866, NM(139), SITE(89608)); add(t130865, ({ const Value t130863 = S37_62866; ({ const Value t130864[] = {Value((-0.25)), Value(0.25)}; invoke(t130863, NM(146), SITE(89609), t130864, uint32_t(2)); }); })); })); t130856->put(NM(164), Value(({ Value t130869 = ({ const Value t130866 = S37_62866; ({ const Value t130867[] = {Value(0.9), Value(1.1)}; invoke(t130866, NM(146), SITE(89610), t130867, uint32_t(2)); }); }); (num(t130869) * (truthy(({ const double t130868 = i_62875; !truthy(t130868) ? Value(t130868) : get(o_62865, NM(1011), SITE(89611)); })) ? 0.6 : 1.0)); }))); copyInto(t130856, ({ const Value t130872 = get(o_62865, NM(194), SITE(89612)); !truthy(t130872) ? t130872 : made(SHAPE(566), {({ const Value t130870 = S37_62866; ({ const Value t130871[] = {get(o_62865, NM(194), SITE(89613))}; invoke(t130870, NM(1090), SITE(89614), t130871, uint32_t(1)); }); })}); })); copyInto(t130856, ({ const Value t130873 = get(o_62865, NM(946), SITE(89615)); !truthy(t130873) ? t130873 : made(SHAPE(1634), {get(o_62865, NM(946), SITE(89616))}); })); Value{t130856}; })}; invoke(t130850, NM(1092), SITE(89617), t130851, uint32_t(3)); }); });
(void)({ const Value t130874 = s2_62868; set(c2_62876, NM(145), t130874, SITE(89618)); t130874; });
(void)({ const Value t130875 = l_62871; ({ const Value t130876[] = {c2_62876}; invoke(t130875, NM(2), SITE(89619), t130876, uint32_t(1)); }); });
}
} }
Value v_62872 = ({ const Value t130877 = get(o_62865, NM(188), SITE(89620)); truthy(t130877) ? t130877 : Value(0.8); }); double gap3_62873 = ({ Value t130881 = ({ const Value t130878 = get(o_62865, NM(330), SITE(89621)); truthy(t130878) ? t130878 : Value(1.1); }); Jmax(num(t130881), ((2.0 * num(({ const Value t130879 = S37_62866; ({ const Value t130880[] = {element(l_62871, 0.0)}; invoke(t130879, NM(371), SITE(89622), t130880, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t130882 = l_62871; ({ const Value t130883[] = {Value(function(w9710, "", 2, {s2_62868, a2_62869, Value(gap3_62873), b_62870}, 2))}; invoke(t130882, NM(21), SITE(89623), t130883, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t130884 = S37_62866; ({ Arr* t130885 = array(1); spread(t130885, ({ const Value t130886 = l_62871; ({ const Value t130887[] = {Value(function(w9711, "", 2, {S37_62866, s2_62868, Value(gap3_62873), v_62872}, 2))}; invoke(t130886, NM(16), SITE(89624), t130887, uint32_t(1)); }); })); const Value t130885r = invoke(t130884, NM(300), SITE(89625), t130885->a, uint32_t(t130885->n)); keep(t130885); t130885r; }); })});
if (truthy(get(o_62865, NM(1075), SITE(89626)))) {
(void)({ const Value t130888 = S37_62866; ({ const Value t130889[] = {({ const Value t130890 = S37_62866; ({ const Value t130891[] = {get(o_62865, NM(1075), SITE(89627))}; invoke(t130890, NM(1090), SITE(89628), t130891, uint32_t(1)); }); }), ({ const Value t130892 = get(o_62865, NM(1076), SITE(89629)); truthy(t130892) ? t130892 : Value((-20.0)); }), element(l_62871, 0.0)}; invoke(t130888, NM(1075), SITE(89630), t130889, uint32_t(3)); }); });
}
{ double r_62881 = 0.0;
for (; ({ double t130895 = r_62881; less(Value(t130895), ({ const Value t130894 = get(o_62865, NM(1085), SITE(89631)); truthy(t130894) ? t130894 : Value(3.0); }), 0); }); (r_62881 = (r_62881 + 1.0))) {
{
(void)(co_await Each{({ const Value t130896 = S37_62866; ({ Arr* t130897 = array(1); spread(t130897, ({ const Value t130898 = l_62871; ({ const Value t130899[] = {Value(function(w9712, "", 1, {S37_62866, v_62872}, 2))}; invoke(t130898, NM(16), SITE(89632), t130899, uint32_t(1)); }); })); const Value t130897r = invoke(t130896, NM(300), SITE(89633), t130897->a, uint32_t(t130897->n)); keep(t130897); t130897r; }); })});
if (truthy(({ const bool t130900 = less(get(get(S37_62866, NM(586), SITE(89634)), NM(1115), SITE(89635)), Value(0.5), 1); t130900 ? Value(t130900) : get(get(S37_62866, NM(586), SITE(89636)), NM(972), SITE(89637)); }))) {
{
if (truthy(get(o_62865, NM(1075), SITE(89638)))) {
(void)({ const Value t130901 = S37_62866; ({ const Value t130902[] = {({ const Value t130903 = S37_62866; ({ const Value t130904[] = {get(o_62865, NM(1075), SITE(89639))}; invoke(t130903, NM(1090), SITE(89640), t130904, uint32_t(1)); }); }), ({ const Value t130905 = get(o_62865, NM(1076), SITE(89641)); truthy(t130905) ? t130905 : Value((-18.0)); }), element(l_62871, 0.0)}; invoke(t130901, NM(1075), SITE(89642), t130902, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_62874 = ({ const bool t130906 = less(get(get(S37_62866, NM(586), SITE(89643)), NM(1115), SITE(89644)), Value(0.5), 1); t130906 ? Value(t130906) : get(get(S37_62866, NM(586), SITE(89645)), NM(972), SITE(89646)); });
(void)(co_await Each{({ const Value t130907 = S37_62866; ({ Arr* t130908 = array(1); spread(t130908, ({ const Value t130909 = l_62871; ({ const Value t130910[] = {Value(function(w9714, "", 2, {S37_62866, s2_62868, scared_62874, v_62872}, 2))}; invoke(t130909, NM(16), SITE(89647), t130910, uint32_t(1)); }); })); const Value t130908r = invoke(t130907, NM(300), SITE(89648), t130908->a, uint32_t(t130908->n)); keep(t130908); t130908r; }); })});
co_return undefined;
}
Value w9709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// busker 41569
Value w9721(const Call& c) { (void)c;     Value o_62902 = c[0]; 
return Value(function(w9722, "", 1, {o_62902}, 0));
}
// function 46145
static Sleeper g9810(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63151 = c[0]; 
Value a2_63152 = ({ const Value t132588 = S37_63151; ({ const Value t132589[] = {TX(1035), ({ const Value t132590 = S37_63151; ({ const Value t132591[] = {TX(13), TX(9)}; invoke(t132590, NM(1090), SITE(90861), t132591, uint32_t(2)); }); })}; invoke(t132588, NM(1091), SITE(90862), t132589, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t132592 = a2_63152; ({ const Value t132593[] = {get(S37_63151, NM(7), SITE(90863)), get(S37_63151, NM(139), SITE(90864))}; invoke(t132592, NM(1089), SITE(90865), t132593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132594 = a2_63152; ({ const Value t132595[] = {TX(1472), ({ const Value t132596 = S37_63151; ({ const Value t132597[] = {Value(3.0), Value(5.0)}; invoke(t132596, NM(146), SITE(90866), t132597, uint32_t(2)); }); })}; invoke(t132594, NM(1093), SITE(90867), t132595, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132598 = a2_63152; ({ const Value t132599[] = {TX(1037), Value(1.4)}; invoke(t132598, NM(1093), SITE(90868), t132599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132600 = a2_63152; ({ const Value t132601[] = {Value((equal(get(a2_63152, NM(131), SITE(90869)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t132600, NM(590), SITE(90870), t132601, uint32_t(1)); }); })});
co_return undefined;
}
Value w9810(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9810(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47428
Value w9882(const Call& c) { (void)c;   const Value R5_63376 = c.fn->held_()[0];   
return Value(less(get(R5_63376, NM(399), SITE(91757)), Value(0.05), 0));
}
// function 48062
Value w9961(const Call& c) { (void)c;     Value a2_63632 = c[0]; 
return Value((((!truthy(get(a2_63632, NM(1105), SITE(92613))) && !truthy(get(a2_63632, NM(1120), SITE(92614)))) && !truthy(get(a2_63632, NM(419), SITE(92615)))) && !truthy(get(a2_63632, NM(1097), SITE(92616)))));
}
// function 48218
Value w9999(const Call& c) { Globals& G = *now_; (void)c;   const Value x_63732 = c.fn->held_()[0]; const Value h4_63736 = c.fn->held_()[1]; const Value z_63733 = c.fn->held_()[2];  Value b_63738 = c[0]; 
return Value(((({ Value t135044 = get(get(b_63738, NM(126), SITE(92914)), NM(142), SITE(92915)); equal(t135044, ({ 0.0; undefined; })); }) && ({ Value t135046 = ({ const Value t135045[] = {Value((num(get(get(b_63738, NM(126), SITE(92916)), NM(7), SITE(92917))) - num(x_63732)))}; call(G.abs7_1646, undefined, t135045, uint32_t(1)); }); less(t135046, add(get(b_63738, NM(4), SITE(92918)), h4_63736), 0); })) && ({ Value t135048 = ({ const Value t135047[] = {Value((num(get(get(b_63738, NM(126), SITE(92919)), NM(139), SITE(92920))) - num(z_63733)))}; call(G.abs7_1646, undefined, t135047, uint32_t(1)); }); less(t135048, add(get(b_63738, NM(248), SITE(92921)), Value(0.22)), 0); })));
}
// blink 48808
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64351 = c[0]; Value a2_64352 = c[1]; Value x_64353 = c[2]; Value y_64354 = c[3]; Value m3_64355 = c[4]; 
if ((Jmod((num(get(K2_64351, NM(154), SITE(93507))) * 2.4), 1.0) < 0.5)) {
{
Value P15_64356 = ({ const Value t136014[] = {K2_64351, a2_64352, x_64353, y_64354, m3_64355}; call(G.pen2_1668, undefined, t136014, uint32_t(5)); });
for (Walk t136015(listed({Value((-num(({ const Value t136016 = get(a2_64352, NM(326), SITE(93508)); truthy(t136016) ? t136016 : Value(2.1); })))), ({ const Value t136017 = get(a2_64352, NM(326), SITE(93509)); truthy(t136017) ? t136017 : Value(2.1); })})); t136015.next();) { Value u_64357 = t136015.now();
(void)({ const Value t136018 = P15_64356; ({ const Value t136019[] = {u_64357, Value(0.7), Value(0.22), ({ const Value t136020 = K2_64351; ({ const Value t136021[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t136020, NM(263), SITE(93510), t136021, uint32_t(2)); }); }), Value(false)}; invoke(t136018, NM(262), SITE(93511), t136019, uint32_t(5)); }); });
}
}
}
return undefined;
}
// a2 50009
Value f10140(Value v_64591, double s2_64592, Value f3_64586, Value n3_64588) { if (missing(s2_64592)) s2_64592 = 1.0; 
return ({ const Value t136798[] = {listed({Value(((num(element(v_64591, 0.0)) * num(n3_64588)) * s2_64592)), Value(((num(element(v_64591, 1.0)) * num(n3_64588)) * s2_64592)), Value(((num(element(v_64591, 2.0)) * num(n3_64588)) * s2_64592))})}; call(f3_64586, undefined, t136798, uint32_t(1)); });
}
// function 50168
Value w10158(const Call& c) { (void)c;   const Value q2_64686 = c.fn->held_()[0]; const Value a2_64691 = c.fn->held_()[1]; const Value b_64692 = c.fn->held_()[2]; const Value K2_64670 = c.fn->held_()[3]; const double T6_64697 = num(c.fn->held_()[4]);  Value x_64700 = c[0]; Value y_64701 = c[1]; 
return Value(({ double t137058 = f10157(x_64700, q2_64686, a2_64691, b_64692, K2_64670, T6_64697); (t137058 - f10157(y_64701, q2_64686, a2_64691, b_64692, K2_64670, T6_64697)); }));
}
// brick 50470
Value w10195(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1948;
}
// pan 50500
Value w10225(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1944;
}
// television 50510
Value w10235(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1927;
}
// wo 51153
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value x_65332 = c[0]; Value y_65333 = c[1]; 
return ({ const Value t138140[] = {G.G8_1739, x_65332, y_65333}; call(G.read2_1745, undefined, t138140, uint32_t(3)); });
}
// join 51162
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value a2_65339 = c[0]; Value b_65340 = c[1]; Value k_65341 = c[2]; 
Value h4_65342 = ({ const Value t138145[] = {Value((0.5 + ((0.5 * (num(a2_65339) - num(b_65340))) / num(k_65341))))}; call(G.clamp4_260, undefined, t138145, uint32_t(1)); });
return ({ Value t138147 = add(b_65340, Value(((num(a2_65339) - num(b_65340)) * num(h4_65342)))); add(t138147, Value(({ double t138146 = (num(k_65341) * num(h4_65342)); (t138146 * (1.0 - num(h4_65342))); }))); });
}
// function 51581
Value w10394(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_65628 = c.fn->held_()[0]; const Value ph_65623 = c.fn->held_()[1]; const Value l_65625 = c.fn->held_()[2];  Value x_65630 = c[0]; Value y_65631 = c[1]; 
Value m3_65632 = ({ const Value t138652[] = {add(Value((num(x_65630) * 0.1)), q0_65628), Value(({ double t138653 = (num(y_65631) * 0.1); (t138653 + (num(ph_65623) * 0.008)); }))}; call(G.fb_1746, undefined, t138652, uint32_t(2)); }); Value m22_65633 = ({ const Value t138654[] = {Value((num(x_65630) * 0.5)), add(Value((num(y_65631) * 0.5)), q0_65628)}; call(G.fb_1746, undefined, t138654, uint32_t(2)); });
double a2_65634 = 0.0;
for (Walk t138655(l_65625); t138655.next();) { const Value t138656 = listOf(t138655.now()); Value cx_65635 = element(t138656, 0.0); Value cy_65636 = element(t138656, 1.0); Value L5_65637 = element(t138656, 2.0); Value w_65638 = element(t138656, 3.0); Value an2_65639 = element(t138656, 4.0); Value bow4_65640 = element(t138656, 5.0); Value k_65641 = element(t138656, 6.0); Value s2_65642 = element(t138656, 7.0); Value fan3_65643 = element(t138656, 8.0);
{
double dx_65644 = (num(x_65630) - num(cx_65635)); double dy_65645 = (num(y_65631) - num(cy_65636)); double c2_65646 = std::cos(num(an2_65639)); double q2_65647 = std::sin(num(an2_65639)); double u_65648 = (((dx_65644 * c2_65646) + (dy_65645 * q2_65647)) / num(L5_65637));
if (((u_65648 < (-1.2)) || (u_65648 > 1.2))) {
continue;
}
double v_65649 = ({ double t138658 = ({ double t138657 = ((((-dx_65644) * q2_65647) + (dy_65645 * c2_65646)) - (((num(bow4_65640) * num(w_65638)) * 1.6) * ((u_65648 * u_65648) - 0.3))); (t138657 + (0.05 * num(m3_65632))); }); (t138658 / (num(w_65638) * (1.0 + (num(fan3_65643) * u_65648)))); });
if (((v_65649 < (-2.4)) || (v_65649 > 2.4))) {
continue;
}
Value th2_65650 = ({ const Value t138659[] = {add(Value((u_65648 * 0.055)), s2_65642), Value(((v_65649 * 0.16) + (num(s2_65642) * 0.7)))}; call(G.fb_1746, undefined, t138659, uint32_t(2)); }); Value t2_65651 = ({ const Value t138660[] = {Value(((u_65648 * 0.08) - num(s2_65642))), Value(((v_65649 * 0.46) + (0.012 * num(m22_65633))))}; call(G.fb_1746, undefined, t138660, uint32_t(2)); }); Value t3_65652 = ({ const Value t138661[] = {add(Value((u_65648 * 0.13)), s2_65642), Value(((v_65649 * 1.05) + (0.02 * num(m22_65633))))}; call(G.fb_1746, undefined, t138661, uint32_t(2)); }); double e_65653 = (std::exp((((-v_65649) * v_65649) * 1.3)) * (1.0 - num(({ const Value t138662[] = {Value(({ double t138663 = (std::fabs(u_65648) + (0.5 * num(th2_65650))); (t138663 + (0.35 * num(m22_65633))); })), Value(0.3), Value(1.0)}; call(G.ease_263, undefined, t138662, uint32_t(3)); }))));
(void)(a2_65634 = ({ double t138669 = a2_65634; (t138669 + ({ double t138668 = (e_65653 * num(k_65641)); (t138668 * num(({ const Value t138664[] = {Value(({ double t138667 = ({ double t138666 = ({ double t138665 = (0.3 + (1.15 * num(th2_65650))); (t138665 + (0.85 * num(t2_65651))); }); (t138666 + (0.5 * num(t3_65652))); }); (t138667 + (0.35 * num(m22_65633))); }))}; call(G.clamp4_260, undefined, t138664, uint32_t(1)); }))); })); }));
}
}
(void)(a2_65634 = (1.0 - std::exp(((-1.7) * a2_65634))));
(void)(G.A_1748 = Value(a2_65634));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = Value((0.22 * (1.0 - a2_65634))));
return undefined;
}
// function 53407
Value w10490(const Call& c) { (void)c;     Value e_66218 = c[0]; 
return Value(less(element(e_66218, 1.0), Value(0.0), 1));
}
// cone 54346
Value w10558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66591 = c[0]; Value e_66592 = c[1]; Value c2_66593 = c[2]; Value P15_66594 = c[3]; Value t_66595 = c[4]; 
(void)({ const Value t141241 = c2_66593; ({ const Value t141242[] = {Value(0.0), Value(0.28)}; invoke(t141241, NM(201), SITE(97017), t141242, uint32_t(2)); }); });
(void)({ const Value t141243 = c2_66593; ({ const Value t141244[] = {Value(({ double t141245 = ((-num(t_66595)) * 5.0); (t141245 * Jsign(num(get(e_66592, NM(3138), SITE(97018))))); }))}; invoke(t141243, NM(629), SITE(97019), t141244, uint32_t(1)); }); });
(void)({ const Value t141247 = ({ const Value t141246[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_66594, undefined, t141246, uint32_t(1)); }); set(c2_66593, NM(27), t141247, SITE(97020)); t141247; });
(void)({ const Value t141248 = c2_66593; invoke(t141248, NM(180), SITE(97021), nullptr, uint32_t(0)); });
(void)({ const Value t141249 = c2_66593; ({ const Value t141250[] = {Value((-0.3)), Value((-0.35))}; invoke(t141249, NM(187), SITE(97022), t141250, uint32_t(2)); }); });
(void)({ const Value t141251 = c2_66593; ({ const Value t141252[] = {Value(0.3), Value((-0.35))}; invoke(t141251, NM(186), SITE(97023), t141252, uint32_t(2)); }); });
(void)({ const Value t141253 = c2_66593; ({ const Value t141254[] = {Value(0.3), Value((-0.28))}; invoke(t141253, NM(186), SITE(97024), t141254, uint32_t(2)); }); });
(void)({ const Value t141255 = c2_66593; ({ const Value t141256[] = {Value(0.2), Value((-0.28))}; invoke(t141255, NM(186), SITE(97025), t141256, uint32_t(2)); }); });
(void)({ const Value t141257 = c2_66593; ({ const Value t141258[] = {Value(0.05), Value(0.4)}; invoke(t141257, NM(186), SITE(97026), t141258, uint32_t(2)); }); });
(void)({ const Value t141259 = c2_66593; ({ const Value t141260[] = {Value((-0.05)), Value(0.4)}; invoke(t141259, NM(186), SITE(97027), t141260, uint32_t(2)); }); });
(void)({ const Value t141261 = c2_66593; ({ const Value t141262[] = {Value((-0.2)), Value((-0.28))}; invoke(t141261, NM(186), SITE(97028), t141262, uint32_t(2)); }); });
(void)({ const Value t141263 = c2_66593; ({ const Value t141264[] = {Value((-0.3)), Value((-0.28))}; invoke(t141263, NM(186), SITE(97029), t141264, uint32_t(2)); }); });
(void)({ const Value t141265 = c2_66593; invoke(t141265, NM(185), SITE(97030), nullptr, uint32_t(0)); });
(void)({ const Value t141266 = c2_66593; invoke(t141266, NM(182), SITE(97031), nullptr, uint32_t(0)); });
(void)({ const Value t141268 = ({ const Value t141267[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_66594, undefined, t141267, uint32_t(1)); }); set(c2_66593, NM(27), t141268, SITE(97032)); t141268; });
(void)({ const Value t141269 = c2_66593; ({ const Value t141270[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t141269, NM(46), SITE(97033), t141270, uint32_t(4)); }); });
return undefined;
}
// function 54562
Value w10576(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_66637 = truthy(c.fn->held_()[0]); const Value c2_66628 = c.fn->held_()[1]; const double blow3_66639 = num(c.fn->held_()[2]); const Value time_66631 = c.fn->held_()[3]; const Value P15_66633 = c.fn->held_()[4]; const Value here3_66629 = c.fn->held_()[5];   
if (west_66637) {
{
for (Walk t141584(listed({Value(0.0), Value(0.8)})); t141584.next();) { Value X_66669 = t141584.now();
{
(void)({ const Value t141585 = c2_66628; invoke(t141585, NM(35), SITE(97254), nullptr, uint32_t(0)); });
(void)({ const Value t141586 = c2_66628; ({ const Value t141587[] = {X_66669, Value(0.0)}; invoke(t141586, NM(201), SITE(97255), t141587, uint32_t(2)); }); });
(void)({ const Value t141588 = c2_66628; ({ const Value t141589[] = {Value(({ Value t141591 = ({ const Value t141590[] = {Value((blow3_66639 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_260, undefined, t141590, uint32_t(3)); }); (num(t141591) * std::fabs(std::sin(num(add(Value((num(time_66631) * 3.0)), X_66669))))); }))}; invoke(t141588, NM(629), SITE(97256), t141589, uint32_t(1)); }); });
(void)({ const Value t141593 = ({ const Value t141592[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_66633, undefined, t141592, uint32_t(1)); }); set(c2_66628, NM(27), t141593, SITE(97257)); t141593; });
(void)({ const Value t141594 = c2_66628; invoke(t141594, NM(180), SITE(97258), nullptr, uint32_t(0)); });
(void)({ const Value t141595 = c2_66628; ({ const Value t141596[] = {Value(0.02), Value(0.0)}; invoke(t141595, NM(187), SITE(97259), t141596, uint32_t(2)); }); });
(void)({ const Value t141597 = c2_66628; ({ const Value t141598[] = {Value(0.0), Value(0.5)}; invoke(t141597, NM(186), SITE(97260), t141598, uint32_t(2)); }); });
(void)({ const Value t141599 = c2_66628; invoke(t141599, NM(184), SITE(97261), nullptr, uint32_t(0)); });
(void)({ const Value t141600 = c2_66628; invoke(t141600, NM(180), SITE(97262), nullptr, uint32_t(0)); });
(void)({ const Value t141601 = c2_66628; ({ const Value t141602[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_1862)}; invoke(t141601, NM(181), SITE(97263), t141602, uint32_t(7)); }); });
(void)({ const Value t141603 = c2_66628; invoke(t141603, NM(182), SITE(97264), nullptr, uint32_t(0)); });
(void)({ const Value t141604 = c2_66628; invoke(t141604, NM(184), SITE(97265), nullptr, uint32_t(0)); });
(void)({ const Value t141605 = c2_66628; invoke(t141605, NM(180), SITE(97266), nullptr, uint32_t(0)); });
(void)({ const Value t141606 = c2_66628; ({ const Value t141607[] = {Value(0.18), Value(0.7)}; invoke(t141606, NM(187), SITE(97267), t141607, uint32_t(2)); }); });
(void)({ const Value t141608 = c2_66628; ({ const Value t141609[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t141608, NM(243), SITE(97268), t141609, uint32_t(4)); }); });
(void)({ const Value t141610 = c2_66628; ({ const Value t141611[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t141610, NM(243), SITE(97269), t141611, uint32_t(4)); }); });
(void)({ const Value t141612 = c2_66628; invoke(t141612, NM(184), SITE(97270), nullptr, uint32_t(0)); });
(void)({ const Value t141613 = c2_66628; invoke(t141613, NM(40), SITE(97271), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t141614 = self; ({ const Value t141615[] = {c2_66628, P15_66633, Value(0.0), Value(0.9)}; invoke(t141614, NM(3144), SITE(97272), t141615, uint32_t(4)); }); });
if (less(get(here3_66629, NM(3114), SITE(97273)), Value(1.0), 1)) {
{
(void)({ const Value t141618 = ({ const Value t141616[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t141617[] = {get(here3_66629, NM(3114), SITE(97274)), Value(1.0), Value(2.2)}; call(G.ease_263, undefined, t141617, uint32_t(3)); })}; call(P15_66633, undefined, t141616, uint32_t(2)); }); set(c2_66628, NM(27), t141618, SITE(97275)); t141618; });
(void)({ const Value t141619 = c2_66628; invoke(t141619, NM(180), SITE(97276), nullptr, uint32_t(0)); });
(void)({ const Value t141620 = c2_66628; ({ const Value t141621[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t141620, NM(196), SITE(97277), t141621, uint32_t(5)); }); });
(void)({ const Value t141622 = c2_66628; invoke(t141622, NM(182), SITE(97278), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// puddles 55385
Value w10648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67161 = c[0]; Value R5_67162 = c[1]; 
const Value t142778 = K2_67161; needObject(t142778); Value c2_67163 = get(t142778, NM(160), SITE(98285)); Value css12_67164 = get(t142778, NM(263), SITE(98286)); Value mixc17_67165 = get(t142778, NM(264), SITE(98287)); Value L5_67166 = get(t142778, NM(192), SITE(98288)); Value here3_67167 = get(t142778, NM(151), SITE(98289)); Value PX_67168 = get(t142778, NM(323), SITE(98290)); Value PY_67169 = get(t142778, NM(324), SITE(98291)); Value world_67170 = get(t142778, NM(150), SITE(98292)); Value f3_67171 = get(t142778, NM(202), SITE(98293)); Value dz_67172 = get(t142778, NM(314), SITE(98294)); Value WHITE36_67173 = get(t142778, NM(1187), SITE(98295)); Value smear_67174 = get(t142778, NM(398), SITE(98296)); Value time_67175 = get(t142778, NM(154), SITE(98297)); Value W9_67176 = get(self, NM(957), SITE(98298)); Value g_67177 = get(W9_67176, NM(392), SITE(98299));
Value l_67178 = ({ const Value t142779 = W9_67176; ({ const Value t142780[] = {Value((num(get(K2_67161, NM(148), SITE(98300))) - 6.0)), add(get(K2_67161, NM(149), SITE(98301)), Value(6.0))}; invoke(t142779, NM(1945), SITE(98302), t142780, uint32_t(2)); }); });
if ((less(get(g_67177, NM(1438), SITE(98303)), Value(0.6), 0) || less(get(here3_67167, NM(1349), SITE(98304)), Value(0.7), 1))) {
return undefined;
}
Value sky3_67179 = ({ const Value t142781[] = {({ const Value t142782[] = {get(L5_67166, NM(303), SITE(98305)), get(L5_67166, NM(13), SITE(98306)), Value(0.25)}; call(mixc17_67165, undefined, t142782, uint32_t(3)); }), WHITE36_67173, Value((0.22 * num(get(L5_67166, NM(293), SITE(98307)))))}; call(mixc17_67165, undefined, t142781, uint32_t(3)); }); double i0_67180 = (std::floor((num(get(K2_67161, NM(148), SITE(98308))) / 26.0)) - 1.0); double i1_67181 = std::ceil((num(get(K2_67161, NM(149), SITE(98309))) / 26.0)); Value rim4_67182 = Value(array()); Value fill_67183 = Value(array()); Value land2_67184 = Value(array());
{ double i_67187 = i0_67180;
for (; (i_67187 <= i1_67181); (i_67187 = (i_67187 + 1.0))) {
{
double a2_67188 = ({ double t142785 = (i_67187 * 26.0); (t142785 + (20.0 * num(({ const Value t142784[] = {get(world_67170, NM(137), SITE(98310)), Value(2102.0), Value(i_67187)}; call(G.hash_264, undefined, t142784, uint32_t(3)); })))); });
if (less(get(g_67177, NM(1438), SITE(98311)), Value(5.0), 1)) {
for (Walk t142786(listed({Value(0.0), Value(1.0)})); t142786.next();) { Value e_67189 = t142786.now();
{
double Z6_67190 = (38.0 + (46.0 * num(({ const Value t142787[] = {get(world_67170, NM(137), SITE(98312)), add(Value(2105.0), e_67189), Value(i_67187)}; call(G.hash_264, undefined, t142787, uint32_t(3)); })))); double X_67191 = (a2_67188 + (40.0 * num(({ const Value t142788[] = {get(world_67170, NM(137), SITE(98313)), add(Value(2107.0), e_67189), Value(i_67187)}; call(G.hash_264, undefined, t142788, uint32_t(3)); })))); double M7_67192 = (num(f3_67171) / num(add(Value(Z6_67190), dz_67172))); Value xx_67193 = ({ const Value t142789[] = {Value(X_67191), Value(Z6_67190)}; call(PX_67168, undefined, t142789, uint32_t(2)); }); Value yy_67194 = ((Z6_67190 < 52.0) ? add(({ const Value t142790[] = {({ const Value t142791 = world_67170; ({ const Value t142792[] = {Value(X_67191)}; invoke(t142791, NM(42), SITE(98314), t142792, uint32_t(1)); }); }), Value(Z6_67190)}; call(PY_67169, undefined, t142790, uint32_t(2)); }), Value(1.0)) : add(({ const Value t142793[] = {({ const Value t142794 = get(K2_67161, NM(79), SITE(98315)); ({ const Value t142795[] = {Value(X_67191), Value(Z6_67190)}; invoke(t142794, NM(54), SITE(98316), t142795, uint32_t(2)); }); }), Value(Z6_67190)}; call(PY_67169, undefined, t142793, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_67190), add(get(R5_67162, NM(1580), SITE(98317)), Value(2.0)), 1)) {
(void)({ const Value t142796 = land2_67184; ({ const Value t142797[] = {listed({xx_67193, yy_67194, Value(({ double t142800 = ((2.0 + (6.0 * num(({ const Value t142798[] = {get(world_67170, NM(137), SITE(98318)), Value(2109.0), Value(i_67187)}; call(G.hash_264, undefined, t142798, uint32_t(3)); })))) * M7_67192); (t142800 * num(({ const Value t142799[] = {get(g_67177, NM(1438), SITE(98319)), Value(4.0), Value(11.0)}; call(G.ease_263, undefined, t142799, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_67192) * M7_67192) / 14.0) * 0.1))), Value(0.0)})}; invoke(t142796, NM(2), SITE(98320), t142797, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t142801(l_67178); t142801.next();) { Value o_67195 = t142801.now();
{ double j_67196 = 0.0;
for (; (j_67196 < 16.0); (void)(j_67196 = (j_67196 + 4.0))) {
{
Value bx4_67197 = ({ Value t142803 = get(o_67195, NM(127), SITE(98321)); element(t142803, j_67196); }); Value by3_67198 = ({ Value t142804 = get(o_67195, NM(127), SITE(98322)); element(t142804, (j_67196 + 1.0)); }); Value rx_67199 = ({ Value t142805 = get(o_67195, NM(127), SITE(98323)); element(t142805, (j_67196 + 2.0)); }); Value ry_67200 = ({ Value t142806 = get(o_67195, NM(127), SITE(98324)); element(t142806, (j_67196 + 3.0)); }); double z_67201 = (({ double t142807 = G.OURS_269; (t142807 - num(get(o_67195, NM(7), SITE(98325)))); }) - num(bx4_67197)); double m3_67202 = (num(f3_67171) / num(add(Value(z_67201), dz_67172))); double a2_67203 = (num(add(get(o_67195, NM(78), SITE(98326)), by3_67198)) - num(ry_67200)); Value b_67204 = add(add(get(o_67195, NM(78), SITE(98327)), by3_67198), ry_67200); Value h4_67205 = ({ const Value t142808 = world_67170; ({ const Value t142809[] = {add(get(o_67195, NM(78), SITE(98328)), by3_67198)}; invoke(t142808, NM(42), SITE(98329), t142809, uint32_t(1)); }); });
if ((less(b_67204, get(K2_67161, NM(148), SITE(98330)), 0) || less(Value(a2_67203), get(K2_67161, NM(149), SITE(98331)), 1))) {
continue;
}
(void)({ const Value t142810 = fill_67183; ({ const Value t142811[] = {listed({({ const Value t142812[] = {add(get(o_67195, NM(78), SITE(98332)), by3_67198), Value(z_67201)}; call(PX_67168, undefined, t142812, uint32_t(2)); }), ({ const Value t142813[] = {h4_67205, Value(z_67201)}; call(PY_67169, undefined, t142813, uint32_t(2)); }), Value((num(ry_67200) * m3_67202)), Value(({ double t142817 = (truthy(j_67196) ? 0.8 : 1.5); Jmax(t142817, (0.5 * std::fabs(({ Value t142816 = ({ const Value t142814[] = {h4_67205, Value((z_67201 - num(rx_67199)))}; call(PY_67169, undefined, t142814, uint32_t(2)); }); (num(t142816) - num(({ const Value t142815[] = {h4_67205, add(Value(z_67201), rx_67199)}; call(PY_67169, undefined, t142815, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t142823 = ({ Value t142822 = ({ const Value t142818 = world_67170; ({ const Value t142819[] = {b_67204}; invoke(t142818, NM(42), SITE(98333), t142819, uint32_t(1)); }); }); (num(t142822) - num(({ const Value t142820 = world_67170; ({ const Value t142821[] = {Value(a2_67203)}; invoke(t142820, NM(42), SITE(98334), t142821, uint32_t(1)); }); }))); }); (t142823 / (num(b_67204) - a2_67203)); }))), Value(({ double t142824 = (num(get(o_67195, NM(141), SITE(98335))) * 4.0); (t142824 + (j_67196 / 4.0)); }))})}; invoke(t142810, NM(2), SITE(98336), t142811, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_67182; undefined; });
if (truthy(lengthOf(land2_67184, SITE(98337)))) {
{
(void)f10649(land2_67184, undefined, c2_67163);
(void)({ const Value t142827 = ({ const Value t142825[] = {({ const Value t142826[] = {sky3_67179, get(L5_67166, NM(79), SITE(98338)), Value(0.22)}; call(mixc17_67165, undefined, t142826, uint32_t(3)); }), Value(0.42)}; call(css12_67164, undefined, t142825, uint32_t(2)); }); set(c2_67163, NM(27), t142827, SITE(98339)); t142827; });
(void)({ const Value t142828 = c2_67163; invoke(t142828, NM(182), SITE(98340), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_67183, SITE(98341)))) {
return undefined;
}
double blur3_67186 = (1.0 / (1.0 + (num(smear_67174) * 0.25)));
(void)f10649(fill_67183, Value(true), c2_67163);
(void)({ const Value t142830 = ({ const Value t142829[] = {sky3_67179, Value((0.5 + (0.22 * blur3_67186)))}; call(css12_67164, undefined, t142829, uint32_t(2)); }); set(c2_67163, NM(27), t142830, SITE(98342)); t142830; });
(void)({ const Value t142831 = c2_67163; invoke(t142831, NM(182), SITE(98343), nullptr, uint32_t(0)); });
(void)({ const Value t142832 = c2_67163; invoke(t142832, NM(180), SITE(98344), nullptr, uint32_t(0)); });
for (Walk t142833(fill_67183); t142833.next();) { const Value t142834 = listOf(t142833.now()); Value x_67215 = element(t142834, 0.0); Value y_67216 = element(t142834, 1.0); Value rx_67217 = element(t142834, 2.0); Value ry_67218 = element(t142834, 3.0);
{
(void)({ const Value t142835 = c2_67163; ({ const Value t142836[] = {Value((num(x_67215) - (num(rx_67217) * 0.7))), Value((num(y_67216) - (num(ry_67218) * 0.35)))}; invoke(t142835, NM(187), SITE(98345), t142836, uint32_t(2)); }); });
(void)({ const Value t142837 = c2_67163; ({ const Value t142838[] = {x_67215, Value((num(y_67216) - (num(ry_67218) * 0.75))), add(x_67215, Value((num(rx_67217) * 0.55))), Value((num(y_67216) - (num(ry_67218) * 0.4)))}; invoke(t142837, NM(243), SITE(98346), t142838, uint32_t(4)); }); });
}
}
(void)({ const Value t142841 = ({ const Value t142839[] = {({ const Value t142840[] = {sky3_67179, WHITE36_67173, Value(0.5)}; call(mixc17_67165, undefined, t142840, uint32_t(3)); }), Value((0.45 * blur3_67186))}; call(css12_67164, undefined, t142839, uint32_t(2)); }); set(c2_67163, NM(179), t142841, SITE(98347)); t142841; });
(void)({ const double t142842 = 0.7; set(c2_67163, NM(183), Value(t142842), SITE(98348)); t142842; });
(void)({ const Value t142843 = c2_67163; invoke(t142843, NM(184), SITE(98349), nullptr, uint32_t(0)); });
if ((less(get(here3_67167, NM(134), SITE(98350)), Value(0.05), 1) && less(smear_67174, Value(1.6), 0))) {
{
(void)({ const Value t142844 = c2_67163; invoke(t142844, NM(180), SITE(98351), nullptr, uint32_t(0)); });
for (Walk t142845(fill_67183); t142845.next();) { const Value t142846 = listOf(t142845.now()); Value x_67219 = element(t142846, 0.0); Value y_67220 = element(t142846, 1.0); Value rx_67221 = element(t142846, 2.0); Value ry_67222 = element(t142846, 3.0); Value i_67223 = element(t142846, 5.0);
{ double e_67224 = 0.0;
for (; (e_67224 < 3.0); (e_67224 = (e_67224 + 1.0))) {
{
Value u_67225 = ({ double t142849 = (num(time_67175) * 1.7); add(Value(t142849), ({ const Value t142848[] = {i_67223, Value(e_67224)}; call(G.hash_264, undefined, t142848, uint32_t(2)); })); }); double n3_67226 = std::floor(num(u_67225)); double q2_67227 = (num(u_67225) - n3_67226); Value X_67228 = add(x_67219, Value(({ double t142851 = (num(rx_67221) * 1.4); (t142851 * (num(({ const Value t142850[] = {i_67223, Value(e_67224), Value(n3_67226)}; call(G.hash_264, undefined, t142850, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t142852 = c2_67163; ({ const Value t142853[] = {add(X_67228, Value(((num(ry_67222) * 1.8) * q2_67227))), y_67220}; invoke(t142852, NM(187), SITE(98352), t142853, uint32_t(2)); }); });
(void)({ const Value t142854 = c2_67163; ({ const Value t142855[] = {X_67228, y_67220, Value((((num(ry_67222) * 1.8) * q2_67227) + 0.3)), Value((((num(ry_67222) * 0.6) * q2_67227) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_1871)}; invoke(t142854, NM(181), SITE(98353), t142855, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t142857 = ({ const Value t142856[] = {WHITE36_67173, Value(0.35)}; call(css12_67164, undefined, t142856, uint32_t(2)); }); set(c2_67163, NM(179), t142857, SITE(98354)); t142857; });
(void)({ const double t142858 = 0.6; set(c2_67163, NM(183), Value(t142858), SITE(98355)); t142858; });
(void)({ const Value t142859 = c2_67163; invoke(t142859, NM(184), SITE(98356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// all6 55402
Value f10649(Value l2_67206, Value plain11_67207, Value c2_67163) { Globals& G = *now_; 
(void)({ const Value t142860 = c2_67163; invoke(t142860, NM(180), SITE(98357), nullptr, uint32_t(0)); });
for (Walk t142861(l2_67206); t142861.next();) { const Value t142862 = listOf(t142861.now()); Value x_67208 = element(t142862, 0.0); Value y_67209 = element(t142862, 1.0); Value rx_67210 = element(t142862, 2.0); Value ry_67211 = element(t142862, 3.0); Value p_67212 = element(t142862, 4.0);
{
double u_67213 = (num(rx_67210) * 0.45); double d_67214 = (num(ry_67211) * 0.3);
(void)({ const Value t142863 = c2_67163; ({ const Value t142864[] = {add(x_67208, rx_67210), y_67209}; invoke(t142863, NM(187), SITE(98358), t142864, uint32_t(2)); }); });
(void)({ const Value t142865 = c2_67163; ({ const Value t142866[] = {x_67208, y_67209, rx_67210, ry_67211, Value((-num(p_67212))), Value(0.0), Value(G.TAU28_1871)}; invoke(t142865, NM(181), SITE(98359), t142866, uint32_t(7)); }); });
if (truthy(plain11_67207)) {
continue;
}
(void)({ const Value t142867 = c2_67163; ({ const Value t142868[] = {Value((num(x_67208) - (u_67213 * 0.2))), add(y_67209, Value(d_67214))}; invoke(t142867, NM(187), SITE(98360), t142868, uint32_t(2)); }); });
(void)({ const Value t142869 = c2_67163; ({ const Value t142870[] = {Value((num(x_67208) - (num(rx_67210) * 0.75))), add(y_67209, Value(d_67214)), Value(u_67213), Value((num(ry_67211) * 0.62)), Value((-num(p_67212))), Value(0.0), Value(G.TAU28_1871)}; invoke(t142869, NM(181), SITE(98361), t142870, uint32_t(7)); }); });
(void)({ const Value t142871 = c2_67163; ({ const Value t142872[] = {add(add(x_67208, Value((num(rx_67210) * 0.7))), Value(u_67213)), Value((num(y_67209) - d_67214))}; invoke(t142871, NM(187), SITE(98362), t142872, uint32_t(2)); }); });
(void)({ const Value t142873 = c2_67163; ({ const Value t142874[] = {add(x_67208, Value((num(rx_67210) * 0.7))), Value((num(y_67209) - d_67214)), Value(u_67213), Value((num(ry_67211) * 0.55)), Value((-num(p_67212))), Value(0.0), Value(G.TAU28_1871)}; invoke(t142873, NM(181), SITE(98363), t142874, uint32_t(7)); }); });
}
}
return undefined;
}
// function 56053
Value w10691(const Call& c) { (void)c;   const Value x_67826 = c.fn->held_()[0];  Value p_67827 = c[0]; Value i_67828 = c[1]; 
return (truthy(i_67828) ? ({ const Value t143865 = x_67826; ({ const Value t143866[] = {element(p_67827, 0.0), element(p_67827, 1.0)}; invoke(t143865, NM(186), SITE(99193), t143866, uint32_t(2)); }); }) : ({ const Value t143867 = x_67826; ({ const Value t143868[] = {element(p_67827, 0.0), element(p_67827, 1.0)}; invoke(t143867, NM(187), SITE(99194), t143868, uint32_t(2)); }); }));
}
// engineSize 56248
Value w10717(const Call& c) { Globals& G = *now_; (void)c;     Value place9_67945 = c[0]; 
Value i_67946 = ({ const Value t144089[] = {place9_67945}; call(G.engineOf_124, undefined, t144089, uint32_t(1)); }); const Value t144091 = listOf(({ const Value t144090 = element(G.ENGINES_1903, i_67946); truthy(t144090) ? t144090 : listed({Value(4.0), TX(1732)}); })); Value n3_67947 = element(t144091, 0.0); Value k_67948 = element(t144091, 1.0); Value across3_67949 = element(t144091, 2.0); Value bank7_67950 = ((equal(k_67948, TX(1733)) || equal(k_67948, TX(1734))) ? Value((num(n3_67947) / 2.0)) : n3_67947);
return (truthy(({ const Value t144092 = across3_67949; !truthy(t144092) ? t144092 : Value(equal(k_67948, TX(1732))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_67948, TX(1752)) ? listed({Value((0.26 + (0.13 * num(n3_67947)))), Value(0.46)}) : (equal(k_67948, TX(1734)) ? listed({Value((0.3 + (0.12 * num(bank7_67950)))), Value(0.4)}) : (equal(k_67948, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_67948, TX(1733)) ? listed({Value((truthy(across3_67949) ? 0.5 : (0.26 + (0.115 * num(bank7_67950))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_67950)))), Value(0.6)}))))));
}
// function 57004
Value w10810(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_68224 = c.fn->held_()[0]; const Value j_68226 = c.fn->held_()[1]; const Value o_68227 = c.fn->held_()[2];  Value p2_68228 = c[0]; 
(void)({ const Value t144952 = p2_68228; ({ const Value t144953[] = {Value((num(get(G21_68224, NM(703), SITE(99796))) - 0.2)), add(Value((0.38 - num(get(G21_68224, NM(158), SITE(99797))))), j_68226), Value(function(w10811, "", 1, {o_68227}, 2))}; invoke(t144952, NM(419), SITE(99798), t144953, uint32_t(3)); }); });
(void)({ const Value t144954 = p2_68228; ({ const Value t144955[] = {listed({listed({add(get(G21_68224, NM(703), SITE(99799)), Value(0.02)), Value((1.18 - num(get(G21_68224, NM(158), SITE(99800)))))}), listed({Value((num(get(G21_68224, NM(703), SITE(99801))) - 0.5)), Value((1.52 - num(get(G21_68224, NM(158), SITE(99802)))))})}), G.INK5_1952, Value(0.05)}; invoke(t144954, NM(204), SITE(99803), t144955, uint32_t(3)); }); });
(void)({ const Value t144956 = p2_68228; ({ const Value t144957[] = {listed({listed({add(get(G21_68224, NM(703), SITE(99804)), Value(0.02)), Value((1.18 - num(get(G21_68224, NM(158), SITE(99805)))))}), listed({Value((num(get(G21_68224, NM(703), SITE(99806))) - 0.5)), Value((1.52 - num(get(G21_68224, NM(158), SITE(99807)))))})}), ({ const Value t144958 = get(o_68227, NM(1185), SITE(99808)); truthy(t144958) ? t144958 : TX(4509); }), Value(0.034)}; invoke(t144956, NM(204), SITE(99809), t144957, uint32_t(3)); }); });
return undefined;
}
// put7 57710
Value w10857(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_68370 = c.fn->held_()[0]; const Value dir_68376 = c.fn->held_()[1]; const Value rnd5_68379 = c.fn->held_()[2]; const Value ds_68373 = c.fn->held_()[3]; const Value col_68375 = c.fn->held_()[4];  Value o_68387 = c[0]; 
if (({ Value t145280 = lengthOf(get(self, NM(204), SITE(99969)), SITE(99970)); less(t145280, Value((G.MOST8_1996 + 190.0)), 0); })) {
(void)({ const Value t145281 = get(self, NM(204), SITE(99971)); ({ const Value t145282[] = {({ Obj* t145283 = object(10); t145283->put(NM(114), Value((num(X_68370) - ((num(dir_68376) * num(call(rnd5_68379, undefined, nullptr, uint32_t(0)))) * num(ds_68373))))); t145283->put(NM(203), Value((0.06 + (0.1 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0))))))); t145283->put(NM(153), Value(0.0)); t145283->put(NM(421), Value(false)); t145283->put(NM(57), TX(2727)); t145283->put(NM(194), col_68375); t145283->put(NM(266), call(rnd5_68379, undefined, nullptr, uint32_t(0))); t145283->put(NM(146), Value(Jmod(({ const Value t145284 = self; const double t145286 = num(get(t145284, NM(146), SITE(99972))); const double t145287 = (t145286 + 1.0); set(t145284, NM(146), Value(t145287), SITE(99973)); t145286; }), 3.0))); t145283->put(NM(78), Value(1.0)); copyInto(t145283, o_68387); Value{t145283}; })}; invoke(t145281, NM(2), SITE(99974), t145282, uint32_t(1)); }); });
}
return undefined;
}
// function 58707
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value r_68761 = c[0]; 
Value o_68762 = Value(array());
{ double i_68763 = 1.0;
for (; ({ double t145982 = i_68763; less(Value(t145982), lengthOf(r_68761, SITE(100465)), 0); }); (void)(i_68763 = (i_68763 + 3.0))) {
(void)({ const Value t145983 = o_68762; ({ const Value t145984[] = {element(r_68761, i_68763), Value(({ Value t145986 = element(r_68761, (i_68763 + 1.0)); (num(t145986) * std::cos(({ Value t145985 = element(r_68761, (i_68763 + 2.0)); (num(t145985) * G.RAD6_2026); }))); })), Value(({ Value t145988 = element(r_68761, (i_68763 + 1.0)); (num(t145988) * std::sin(({ Value t145987 = element(r_68761, (i_68763 + 2.0)); (num(t145987) * G.RAD6_2026); }))); }))}; invoke(t145983, NM(2), SITE(100466), t145984, uint32_t(3)); }); });
} }
return o_68762;
}
// dim 59738
Value w10947(const Call& c) { (void)c;     Value c2_68885 = c[0]; Value f3_68886 = c[1]; 
return listed({Value((num(element(c2_68885, 0.0)) * num(f3_68886))), Value((num(element(c2_68885, 1.0)) * num(f3_68886))), Value((num(element(c2_68885, 2.0)) * num(f3_68886)))});
}
// bamboo 60621
Value w11051(const Call& c) { (void)c;   const Value K2_69524 = c.fn->held_()[0]; const Value bam_69529 = c.fn->held_()[1]; const Value a2_69525 = c.fn->held_()[2]; const Value b_69526 = c.fn->held_()[3]; const Value g_69527 = c.fn->held_()[4]; const Value S37_69530 = c.fn->held_()[5];  Value A3_69607 = c[0]; Value B13_69608 = c[1]; 
return f11038(A3_69607, B13_69608, 2.3, Value(function(w11052, "", 3, {K2_69524, bam_69529}, 2)), a2_69525, b_69526, g_69527, S37_69530);
}
// function 69281
Value w11381(const Call& c) { (void)c;   const double y_71533 = num(c.fn->held_()[0]); const Value k_71534 = c.fn->held_()[1];  Value q2_71537 = c[0]; Value e_71538 = c[1]; 
return Value((less(Value(y_71533), element(q2_71537, 0.0), 3) && less(Value(y_71533), element(element(k_71534, add(e_71538, Value(1.0))), 0.0), 2)));
}
// warm6 69543
Value w11399(const Call& c) { (void)c;     Value K2_71566 = c[0]; 
return Value(less(get(get(K2_71566, NM(151), SITE(104302)), NM(135), SITE(104303)), Value(11.0), 1));
}
// firs 70033
Value w11458(const Call& c) { (void)c;     Value r_71881 = c[0]; Value d_71882 = c[1]; Value H6_71883 = c[2]; 
return (less(H6_71883, Value(1650.0), 1) ? (less(r_71881, Value(0.42), 0) ? listed({TX(1921), Value(9.0), Value(18.0)}) : (less(r_71881, Value(0.6), 0) ? listed({TX(119), Value(7.0), Value(14.0)}) : (less(r_71881, Value(0.8), 0) ? listed({TX(7767), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)})))) : (less(r_71881, Value(0.6), 0) ? listed({TX(119), Value(12.0), Value(26.0)}) : (less(r_71881, Value(0.8), 0) ? listed({TX(1921), Value(12.0), Value(24.0)}) : (less(r_71881, Value(0.87), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : (less(r_71881, Value(0.92), 0) ? listed({TX(97), Value(1.2), Value(3.0)}) : listed({TX(124), Value(0.8), Value(2.4)}))))));
}
// low3 70551
Value w11506(const Call& c) { (void)c;     Value g_72044 = c[0]; Value w_72045 = c[1]; 
(void)({ const Value t153770 = listed({listed({Value(((-0.1) * num(w_72045))), Value(0.0)}), listed({Value(((-0.7) * num(w_72045))), Value(0.34)}), listed({Value(((-0.62) * num(w_72045))), Value(0.68)}), listed({Value(((-0.2) * num(w_72045))), Value(0.95)}), listed({Value((0.24 * num(w_72045))), Value(1.0)}), listed({Value((0.66 * num(w_72045))), Value(0.7)}), listed({Value((0.72 * num(w_72045))), Value(0.36)}), listed({Value((0.1 * num(w_72045))), Value(0.0)})}); set(g_72044, NM(363), t153770, SITE(104933)); t153770; });
return g_72044;
}
// X 71674
Value f11587(double b_72555, Value a2_72543) { 
return add(a2_72543, Value(b_72555));
}
// function 71742
Value w11600(const Call& c) { (void)c;   const Value K2_72596 = c.fn->held_()[0]; const Value X_72605 = c.fn->held_()[1]; const Value q2_72597 = c.fn->held_()[2]; const double dir_72604 = num(c.fn->held_()[3]); const bool on13_72603 = truthy(c.fn->held_()[4]); const double go4_72602 = num(c.fn->held_()[5]); const double span7_72600 = num(c.fn->held_()[6]);   
return ({ const Value t155502 = K2_72596; ({ const Value t155503[] = {TX(1127), X_72605, get(q2_72597, NM(139), SITE(105985)), made(SHAPE(526), {Value(dir_72604), (on13_72603 ? Value((((go4_72602 * span7_72600) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_72603 ? 0.0 : (-0.25))), TX(7878), TX(7879), Value((num(get(K2_72596, NM(154), SITE(105986))) * 2.0))})}; invoke(t155502, NM(1114), SITE(105987), t155503, uint32_t(4)); }); });
}
// group6 72330
Value w11673(const Call& c) { (void)c;     Value l_72994 = c[0]; 
return ({ const Value t156398 = global(NM(51), SITE(106548)); ({ const Value t156399[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(558), {l_72994})}; invoke(t156398, NM(470), SITE(106549), t156399, uint32_t(2)); }); });
}
// r 72954
Value f11713(Value n3_73161, Value sd_73148, Value key7_73145, Box* i_73153) { Globals& G = *now_; 
return ({ const Value t156679[] = {sd_73148, add(key7_73145, n3_73161), i_73153->v}; call(G.hash_264, undefined, t156679, uint32_t(3)); });
}
Value w11713(const Call& c) { (void)c; const Value sd_73148 = c.fn->held_()[0]; const Value key7_73145 = c.fn->held_()[1]; Box* i_73153 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f11713(c[0], sd_73148, key7_73145, i_73153)); }
// fighter 74212
Value w11790(const Call& c) { (void)c;     Value P15_73408 = c[0]; Value a2_73409 = c[1]; Value b_73410 = c[2]; Value t157039 = c[3]; if (t157039.undef()) t157039 = Value(1.0); Value k_73411 = t157039; Value t157040 = c[4]; if (t157040.undef()) t157040 = Value(0.0); Value up6_73412 = t157040; 
Value R5_73413 = Value(function(w11791, "R5", 2, {a2_73409, up6_73412, k_73411, b_73410}, 2)); Value q2_73414 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t157041 = P15_73408; ({ const Value t157042[] = {({ const Value t157043 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t157044[] = {Value(function(w11792, "", 1, {R5_73413}, 2))}; invoke(t157043, NM(16), SITE(106926), t157044, uint32_t(1)); }); }), q2_73414}; invoke(t157041, NM(275), SITE(106927), t157042, uint32_t(2)); }); });
(void)({ const Value t157045 = P15_73408; ({ const Value t157046[] = {({ const Value t157047 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t157048[] = {Value(function(w11793, "", 1, {R5_73413}, 2))}; invoke(t157047, NM(16), SITE(106928), t157048, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t157045, NM(275), SITE(106929), t157046, uint32_t(2)); }); });
(void)({ const Value t157049 = P15_73408; ({ const Value t157050[] = {({ const Value t157051 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t157052[] = {Value(function(w11794, "", 1, {R5_73413}, 2))}; invoke(t157051, NM(16), SITE(106930), t157052, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t157049, NM(275), SITE(106931), t157050, uint32_t(2)); }); });
(void)({ const Value t157053 = P15_73408; ({ const Value t157054[] = {({ const Value t157055 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t157056[] = {Value(function(w11795, "", 1, {R5_73413}, 2))}; invoke(t157055, NM(16), SITE(106932), t157056, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t157053, NM(275), SITE(106933), t157054, uint32_t(3)); }); });
if (!truthy(up6_73412)) {
for (Walk t157057(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t157057.next();) { const Value t157058 = listOf(t157057.now()); Value x_73421 = element(t157058, 0.0); Value r_73422 = element(t157058, 1.0);
{
(void)({ const Value t157059 = P15_73408; ({ const Value t157060[] = {listed({listed({({ const Value t157061[] = {x_73421, Value(1.4)}; call(R5_73413, undefined, t157061, uint32_t(2)); }), ({ const Value t157062[] = {x_73421, r_73422}; call(R5_73413, undefined, t157062, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_73408, NM(265), SITE(106934)))) * num(k_73411))))}; invoke(t157059, NM(276), SITE(106935), t157060, uint32_t(3)); }); });
(void)({ const Value t157063 = P15_73408; ({ Arr* t157064 = array(4); spread(t157064, ({ const Value t157065[] = {x_73421, r_73422}; call(R5_73413, undefined, t157065, uint32_t(2)); })); t157064->push(Value((num(r_73422) * num(k_73411)))); t157064->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t157064->push(Value(false)); const Value t157064r = invoke(t157063, NM(262), SITE(106936), t157064->a, uint32_t(t157064->n)); keep(t157064); t157064r; }); });
}
}
}
return undefined;
}
// speedrun 74248
Value w11798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73440 = c[0]; Value i_73441 = c[1]; Value T6_73442 = c[2]; 
Value P15_73443 = ({ const Value t157116[] = {K2_73440, T6_73442}; call(G.kit3_2511, undefined, t157116, uint32_t(2)); }); Value r_73444 = get(T6_73442, NM(158), SITE(106957));
if (!truthy(({ const Value t157117[] = {K2_73440}; call(G.day6_2512, undefined, t157117, uint32_t(1)); }))) {
{
(void)({ const Value t157118 = P15_73443; ({ const Value t157119[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t157118, NM(113), SITE(106958), t157119, uint32_t(5)); }); });
(void)({ const Value t157120 = P15_73443; ({ const Value t157121[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_73441, NM(137), SITE(106959))}; invoke(t157120, NM(284), SITE(106960), t157121, uint32_t(9)); }); });
return undefined;
}
}
double w_73445 = 360.0; double u_73446 = Jmod(num(({ double t157123 = (num(get(K2_73440, NM(154), SITE(106961))) * 0.055); add(Value(t157123), ({ const Value t157122[] = {Value(1.0)}; call(r_73444, undefined, t157122, uint32_t(1)); })); })), 1.0); double d_73447 = (less(({ const Value t157124[] = {Value(2.0)}; call(r_73444, undefined, t157124, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_73448 = ((d_73447 * ((u_73446 * 2.0) - 1.0)) * w_73445); double al_73449 = ({ Value t157127 = ({ const Value t157125[] = {Value(u_73446), Value(0.0), Value(0.06)}; call(G.ease_263, undefined, t157125, uint32_t(3)); }); (num(t157127) * (1.0 - num(({ const Value t157126[] = {Value(u_73446), Value(0.94), Value(1.0)}; call(G.ease_263, undefined, t157126, uint32_t(3)); })))); });
(void)({ const Value t157128 = P15_73443; ({ const Value t157129[] = {listed({listed({listed({Value((-w_73445)), Value((-1.2))}), listed({Value(w_73445), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t157128, NM(276), SITE(106962), t157129, uint32_t(3)); }); });
{ double e_73450 = (-5.0);
for (; (e_73450 < 6.0); (e_73450 = (e_73450 + 1.0))) {
{
(void)({ const Value t157131 = P15_73443; ({ const Value t157132[] = {listed({listed({listed({Value((e_73450 * 60.0)), Value((-1.2))}), listed({Value((e_73450 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t157131, NM(276), SITE(106963), t157132, uint32_t(3)); }); });
(void)({ const Value t157133 = P15_73443; ({ const Value t157134[] = {Value((e_73450 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t157133, NM(113), SITE(106964), t157134, uint32_t(6)); }); });
}
} }
{ double e_73451 = 0.0;
for (; (e_73451 < 3.0); (e_73451 = (e_73451 + 1.0))) {
{
double a2_73452 = ((-26.0) + (e_73451 * 9.0));
(void)({ const Value t157136 = P15_73443; ({ const Value t157137[] = {listed({listed({Value(a2_73452), Value(0.0)}), listed({Value(a2_73452), Value(2.4)}), listed({Value((a2_73452 + 3.0)), Value(4.0)}), listed({Value((a2_73452 + 6.0)), Value(2.4)}), listed({Value((a2_73452 + 6.0)), Value(0.0)})}), ({ Value t157138 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t157138, e_73451); })}; invoke(t157136, NM(275), SITE(106965), t157137, uint32_t(2)); }); });
}
} }
(void)({ const Value t157139 = get(K2_73440, NM(160), SITE(106966)); const Value t157141 = get(t157139, NM(30), SITE(106967)); const double t157142 = (num(t157141) * al_73449); set(t157139, NM(30), Value(t157142), SITE(106968)); t157142; });
{ double e_73453 = 11.0;
for (; (e_73453 > 0.0); (e_73453 = (e_73453 - 1.0))) {
(void)({ Value t157151 = get(K2_73440, NM(160), SITE(106969)); Value t157152 = ({ const Value t157144 = P15_73443; ({ const Value t157145[] = {Value((x_73448 - ((d_73447 * e_73453) * 6.5)))}; invoke(t157144, NM(114), SITE(106970), t157145, uint32_t(1)); }); }); Value t157153 = ({ const Value t157146 = P15_73443; ({ const Value t157147[] = {Value((0.4 + (e_73453 * 0.22)))}; invoke(t157146, NM(271), SITE(106971), t157147, uint32_t(1)); }); }); double t157154 = ({ double t157148 = (0.8 + (e_73453 * 0.34)); (t157148 * num(get(P15_73443, NM(265), SITE(106972)))); }); Value t157155 = ({ const Value t157149 = K2_73440; ({ const Value t157150[] = {get(get(K2_73440, NM(192), SITE(106973)), NM(79), SITE(106974)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K2_73440, NM(192), SITE(106975)), NM(293), SITE(106976))))))}; invoke(t157149, NM(264), SITE(106977), t157150, uint32_t(3)); }); }); double t157156 = (0.4 * (1.0 - (e_73453 / 12.0))); f69(t157151, t157152, t157153, t157154, t157155, Value(t157156), Value(e_73453)); });
} }
(void)({ const Value t157157 = P15_73443; ({ const Value t157158[] = {({ const Value t157159 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t157160[] = {Value(function(w11799, "", 1, {Value(x_73448), Value(d_73447)}, 2))}; invoke(t157159, NM(16), SITE(106978), t157160, uint32_t(1)); }); }), ({ Value t157162 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t157162, double(i32((num(({ const Value t157161[] = {Value(3.0)}; call(r_73444, undefined, t157161, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t157157, NM(275), SITE(106979), t157158, uint32_t(2)); }); });
(void)({ const Value t157163 = P15_73443; ({ const Value t157164[] = {({ const Value t157165 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t157166[] = {Value(function(w11800, "", 1, {Value(x_73448), Value(d_73447)}, 2))}; invoke(t157165, NM(16), SITE(106980), t157166, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t157163, NM(275), SITE(106981), t157164, uint32_t(2)); }); });
(void)({ const Value t157167 = get(K2_73440, NM(160), SITE(106982)); const Value t157169 = get(t157167, NM(30), SITE(106983)); const double t157170 = (num(t157169) / ({ const double t157171 = al_73449; truthy(t157171) ? t157171 : 1.0; })); set(t157167, NM(30), Value(t157170), SITE(106984)); t157170; });
(void)({ const Value t157172[] = {K2_73440, i_73441, Value((num(get(i_73441, NM(139), SITE(106985))) - 1.0)), listed({listed({Value((-40.0)), TX(1639), element(G.PAINT2_2521, 2.0)}), listed({Value(14.0), TX(2194), element(G.PAINT2_2521, 3.0), Value((-1.0))}), listed({Value(22.0), TX(657), TX(8149), Value(1.0), Value(7.0)})})}; call(G.cars2_2518, undefined, t157172, uint32_t(4)); });
(void)({ const Value t157173[] = {K2_73440, i_73441, Value((num(get(i_73441, NM(139), SITE(106986))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(68), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(1317), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1859), {TX(70), Value(1.0), Value(2.0)})})})}; call(G.people3_2517, undefined, t157173, uint32_t(4)); });
return undefined;
}
// function 75224
Value w11884(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_74021 = c.fn->held_()[0]; const Value T6_74023 = c.fn->held_()[1]; const Value i_74022 = c.fn->held_()[2];   
Value P15_74024 = ({ const Value t158828[] = {K2_74021, T6_74023}; call(G.kit3_2511, undefined, t158828, uint32_t(2)); }); Value q2_74025 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t158829 = P15_74024; ({ const Value t158830[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_74025}; invoke(t158829, NM(275), SITE(107989), t158830, uint32_t(2)); }); });
(void)({ const Value t158831 = P15_74024; ({ const Value t158832[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t158831, NM(280), SITE(107990), t158832, uint32_t(2)); }); });
(void)({ const Value t158833 = P15_74024; ({ const Value t158834[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t158835 = K2_74021; ({ const Value t158836[] = {({ const Value t158837 = K2_74021; ({ const Value t158838[] = {({ const Value t158839 = get(K2_74021, NM(192), SITE(107991)); ({ const Value t158840[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t158839, NM(297), SITE(107992), t158840, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t158841 = get(K2_74021, NM(192), SITE(107993)); ({ const Value t158842[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t158841, NM(132), SITE(107994), t158842, uint32_t(4)); }); }))))}; invoke(t158837, NM(264), SITE(107995), t158838, uint32_t(3)); }); })}; invoke(t158835, NM(263), SITE(107996), t158836, uint32_t(1)); }); })}; invoke(t158833, NM(275), SITE(107997), t158834, uint32_t(2)); }); });
(void)({ const Value t158843 = P15_74024; ({ const Value t158844[] = {({ const Value t158845 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t158846[] = {Value(function(w11885, "", 1, {}, 2))}; invoke(t158845, NM(16), SITE(107998), t158846, uint32_t(1)); }); }), q2_74025, Value(1.2)}; invoke(t158843, NM(276), SITE(107999), t158844, uint32_t(3)); }); });
(void)({ const Value t158847 = P15_74024; ({ const Value t158848[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_74025}; invoke(t158847, NM(113), SITE(108000), t158848, uint32_t(5)); }); });
(void)({ const Value t158849 = P15_74024; ({ const Value t158850[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_74024, NM(269), SITE(108001)), Value(1.0)}; invoke(t158849, NM(276), SITE(108002), t158850, uint32_t(3)); }); });
(void)({ const Value t158851 = P15_74024; ({ const Value t158852[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t158851, NM(287), SITE(108003), t158852, uint32_t(4)); }); });
{
double u_74028 = (Jmod(num(get(K2_74021, NM(154), SITE(108004))), 5.0) / 5.0); double v_74029 = Jpow(Jmax(0.0, std::cos((u_74028 * G.TAU7_464))), 10.0);
(void)({ const Value t158853 = P15_74024; ({ const Value t158854[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_74029) + 1.0)), ((u_74028 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_74029))}; invoke(t158853, NM(289), SITE(108005), t158854, uint32_t(5)); }); });
}
(void)({ const Value t158855 = P15_74024; ({ const Value t158856[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_74025, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t158855, NM(96), SITE(108006), t158856, uint32_t(8)); }); });
(void)({ const Value t158857 = P15_74024; ({ const Value t158858[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_74022, NM(137), SITE(108007))}; invoke(t158857, NM(284), SITE(108008), t158858, uint32_t(9)); }); });
(void)({ const Value t158859 = P15_74024; ({ const Value t158860[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_74024, NM(269), SITE(108009)), Value(1.2)}; invoke(t158859, NM(276), SITE(108010), t158860, uint32_t(3)); }); });
double s2_74026 = (0.3 * std::sin((num(get(K2_74021, NM(154), SITE(108011))) * 1.4)));
(void)({ const Value t158861 = P15_74024; ({ const Value t158862[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_74026))}), listed({Value(19.0), Value((7.4 + s2_74026))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t158861, NM(275), SITE(108012), t158862, uint32_t(2)); }); });
(void)({ const Value t158863[] = {P15_74024, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2526, undefined, t158863, uint32_t(4)); });
return undefined;
}
// pivot 75442
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74161 = c[0]; Value i_74162 = c[1]; Value T6_74163 = c[2]; 
Value P15_74164 = ({ const Value t159225[] = {K2_74161, T6_74163, made(SHAPE(260), {Value((less(({ const Value t159226 = T6_74163; ({ const Value t159227[] = {Value(1.0)}; invoke(t159226, NM(158), SITE(108195), t159227, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t159225, uint32_t(3)); }); double n3_74165 = 6.0; double W9_74166 = 26.0; bool wet__74167 = (less(get(get(K2_74161, NM(151), SITE(108196)), NM(135), SITE(108197)), Value(4.0), 1) && less(get(({ const Value t159228 = get(K2_74161, NM(150), SITE(108198)); ({ const Value t159229[] = {get(i_74162, NM(78), SITE(108199)), Value(12.0)}; invoke(t159228, NM(54), SITE(108200), t159229, uint32_t(2)); }); }), NM(135), SITE(108201)), Value(4.0), 1));
(void)({ const Value t159230 = P15_74164; ({ const Value t159231[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t159232 = K2_74161; ({ const Value t159233[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t159232, NM(310), SITE(108202), t159233, uint32_t(2)); }); }), Value(false)}; invoke(t159230, NM(275), SITE(108203), t159231, uint32_t(3)); }); });
if (wet__74167) {
{ double e_74170 = 0.0;
for (; (e_74170 < (n3_74165 * 5.0)); (e_74170 = (e_74170 + 1.0))) {
{
double a2_74171 = ((-76.0) + ((e_74170 * W9_74166) / 5.0)); Value g_74172 = ({ const Value t159235 = get(K2_74161, NM(160), SITE(108204)); ({ const Value t159236[] = {Value(0.0), ({ const Value t159237 = P15_74164; ({ const Value t159238[] = {Value(3.6)}; invoke(t159237, NM(271), SITE(108205), t159238, uint32_t(1)); }); }), Value(0.0), ({ const Value t159239 = P15_74164; ({ const Value t159240[] = {Value(0.0)}; invoke(t159239, NM(271), SITE(108206), t159240, uint32_t(1)); }); })}; invoke(t159235, NM(295), SITE(108207), t159236, uint32_t(4)); }); }); Value q2_74173 = ({ const Value t159241 = K2_74161; ({ const Value t159242[] = {get(get(K2_74161, NM(192), SITE(108208)), NM(79), SITE(108209)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K2_74161, NM(192), SITE(108210)), NM(293), SITE(108211))))))}; invoke(t159241, NM(264), SITE(108212), t159242, uint32_t(3)); }); }); double al_74174 = (0.16 + (0.05 * std::sin(({ double t159243 = (num(get(K2_74161, NM(154), SITE(108213))) * 2.0); (t159243 + e_74170); }))));
(void)({ const Value t159244 = g_74172; ({ const Value t159245[] = {Value(0.0), ({ const Value t159246 = K2_74161; ({ const Value t159247[] = {q2_74173, Value((al_74174 * 1.6))}; invoke(t159246, NM(263), SITE(108214), t159247, uint32_t(2)); }); })}; invoke(t159244, NM(45), SITE(108215), t159245, uint32_t(2)); }); });
(void)({ const Value t159248 = g_74172; ({ const Value t159249[] = {Value(1.0), ({ const Value t159250 = K2_74161; ({ const Value t159251[] = {q2_74173, Value(0.0)}; invoke(t159250, NM(263), SITE(108216), t159251, uint32_t(2)); }); })}; invoke(t159248, NM(45), SITE(108217), t159249, uint32_t(2)); }); });
(void)({ const Value t159252 = P15_74164; ({ const Value t159253[] = {listed({listed({Value(a2_74171), Value(3.5)}), listed({Value((a2_74171 - 3.0)), Value(0.0)}), listed({Value((a2_74171 + 3.0)), Value(0.0)})})}; invoke(t159252, NM(274), SITE(108218), t159253, uint32_t(1)); }); });
(void)({ const Value t159254 = g_74172; set(get(K2_74161, NM(160), SITE(108219)), NM(27), t159254, SITE(108220)); t159254; });
(void)({ const Value t159255 = get(K2_74161, NM(160), SITE(108221)); invoke(t159255, NM(182), SITE(108222), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_74168 = Value(array()); Value low9_74169 = Value(array());
{ double e_74175 = 0.0;
for (; (e_74175 < n3_74165); (e_74175 = (e_74175 + 1.0))) {
{
double a2_74176 = ((-78.0) + (e_74175 * W9_74166)); Value l_74177 = Value(array());
{ double q2_74178 = 0.0;
for (; (q2_74178 <= 6.0); (q2_74178 = (q2_74178 + 1.0))) {
(void)({ const Value t159258 = l_74177; ({ const Value t159259[] = {listed({Value((a2_74176 + ((q2_74178 * W9_74166) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_74178) / 6.0)))))})}; invoke(t159258, NM(2), SITE(108223), t159259, uint32_t(1)); }); });
} }
(void)({ const Value t159260 = pipe6_74168; ({ const Value t159261[] = {l_74177}; invoke(t159260, NM(2), SITE(108224), t159261, uint32_t(1)); }); });
(void)({ const Value t159262 = low9_74169; ({ Arr* t159263 = array(2); t159263->push(listed({listed({Value(a2_74176), Value(3.6)}), listed({Value((a2_74176 + (W9_74166 * 0.3))), Value(3.0)}), listed({Value((a2_74176 + (W9_74166 * 0.7))), Value(3.0)}), listed({Value((a2_74176 + W9_74166)), Value(3.6)})})); spread(t159263, ({ const Value t159264 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t159265[] = {Value(function(w11907, "", 1, {Value(a2_74176), Value(W9_74166)}, 2))}; invoke(t159264, NM(16), SITE(108225), t159265, uint32_t(1)); }); })); const Value t159263r = invoke(t159262, NM(2), SITE(108226), t159263->a, uint32_t(t159263->n)); keep(t159263); t159263r; }); });
}
} }
(void)({ const Value t159266 = P15_74164; ({ const Value t159267[] = {low9_74169, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t159266, NM(276), SITE(108227), t159267, uint32_t(3)); }); });
(void)({ const Value t159268 = P15_74164; ({ const Value t159269[] = {pipe6_74168, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_74164, NM(265), SITE(108228))))))}; invoke(t159268, NM(276), SITE(108229), t159269, uint32_t(3)); }); });
{ double e_74180 = 0.0;
for (; (e_74180 <= n3_74165); (e_74180 = (e_74180 + 1.0))) {
{
double a2_74181 = ((-78.0) + (e_74180 * W9_74166));
(void)({ const Value t159271 = P15_74164; ({ const Value t159272[] = {listed({listed({listed({Value((a2_74181 - 1.9)), Value(0.7)}), listed({Value(a2_74181), Value(3.7)}), listed({Value((a2_74181 + 1.9)), Value(0.7)}), listed({Value((a2_74181 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t159271, NM(276), SITE(108230), t159272, uint32_t(3)); }); });
for (Walk t159273(listed({Value((-1.9)), Value(1.9)})); t159273.next();) { Value d_74182 = t159273.now();
(void)({ const Value t159274 = P15_74164; ({ const Value t159275[] = {add(Value(a2_74181), d_74182), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t159274, NM(262), SITE(108231), t159275, uint32_t(4)); }); });
}
(void)({ const Value t159276 = P15_74164; ({ const Value t159277[] = {Value(a2_74181), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_74180 == n3_74165) ? 0.9 : 0.0))}; invoke(t159276, NM(287), SITE(108232), t159277, uint32_t(5)); }); });
}
} }
return undefined;
}
// bearbin 76388
Value w12020(const Call& c) { (void)c;     Value K2_74782 = c[0]; Value q2_74783 = c[1]; Value T6_74784 = c[2]; 
Value P15_74785 = f139(K2_74782, T6_74784, undefined);
(void)({ const Value t160738 = P15_74785; ({ const Value t160739[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t160738, NM(113), SITE(109184), t160739, uint32_t(5)); }); });
(void)({ const Value t160740 = P15_74785; ({ const Value t160741[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t160740, NM(113), SITE(109185), t160741, uint32_t(5)); }); });
(void)({ const Value t160742 = P15_74785; ({ const Value t160743[] = {TX(8242), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t160742, NM(39), SITE(109186), t160743, uint32_t(5)); }); });
(void)({ const Value t160744 = P15_74785; ({ const Value t160745[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t160744, NM(276), SITE(109187), t160745, uint32_t(3)); }); });
{ double e_74786 = 0.0;
for (; (e_74786 < 3.0); (e_74786 = (e_74786 + 1.0))) {
(void)({ const Value t160747 = P15_74785; ({ const Value t160748[] = {listed({listed({listed({Value((0.5 + (e_74786 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_74786 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t160747, NM(276), SITE(109188), t160748, uint32_t(3)); }); });
} }
return undefined;
}
// function 77295
Value w12114(const Call& c) { Globals& G = *now_; (void)c;     Value u_75369 = c[0]; 
double a2_75370 = ((num(u_75369) * G.TAU7_464) + 0.1); double r_75371 = (truthy(double(i32(Jround((num(u_75369) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_75370) * r_75371))), Value((17.4 + (std::sin(a2_75370) * r_75371)))});
}
// function 79624
Value w12384(const Call& c) { (void)c;   const double x_76642 = num(c.fn->held_()[0]); const double R5_76643 = num(c.fn->held_()[1]);  Value q2_76647 = c[0]; 
return Value(less(element(q2_76647, 0.0), Value((x_76642 + (R5_76643 * 0.3))), 1));
}
// function 81091
Value w12526(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_77270 = c.fn->held_()[0]; const Value r_77273 = c.fn->held_()[1]; const Value P15_77271 = c.fn->held_()[2]; const Value mat5_77272 = c.fn->held_()[3];   
(void)f2988(S37_77270, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2680, 5.0, MISSING);
if (less(({ const Value t167128[] = {Value(3.0)}; call(r_77273, undefined, t167128, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_77274 = 0.0;
for (; (e_77274 < 4.0); (e_77274 = (e_77274 + 1.0))) {
{
(void)({ const Value t167130 = P15_77271; ({ const Value t167131[] = {listed({listed({Value((0.02 + (e_77274 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_77274 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_77274 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_77274 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_77274 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_77274 * 0.4))), Value(0.67)})}), ({ const Value t167132[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_77272, undefined, t167132, uint32_t(1)); })}; invoke(t167130, NM(275), SITE(113091), t167131, uint32_t(2)); }); });
(void)({ const Value t167133[] = {S37_77270, Value((0.12 + (e_77274 * 0.4))), Value(1.02)}; call(G.tuft2_2687, undefined, t167133, uint32_t(3)); });
}
} }
} else {
(void)f2988(S37_77270, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_77275 = 0.0;
for (; (e_77275 < 4.0); (e_77275 = (e_77275 + 1.0))) {
(void)({ const Value t167135 = P15_77271; ({ const Value t167136[] = {listed({listed({Value(((-1.5) + (e_77275 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_77275 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_77275 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_77275 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_77275 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_77275 * 0.84))), Value(0.02)})}), ({ const Value t167137[] = {({ Value t167138 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t167138, double(i32(e_77275) & i32(1.0))); })}; call(mat5_77272, undefined, t167137, uint32_t(1)); })}; invoke(t167135, NM(275), SITE(113092), t167136, uint32_t(2)); }); });
} }
return undefined;
}
// basketwomen 83391
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78533 = c[0]; Value q2_78534 = c[1]; Value T6_78535 = c[2]; 
bool java_78536 = equal(({ const Value t170487[] = {get(K2_78533, NM(150), SITE(115237)), get(q2_78534, NM(78), SITE(115238))}; call(G.peopleAt_342, undefined, t170487, uint32_t(2)); }), TX(1198)); double n3_78537 = (2.0 + double(i32((num(({ const Value t170488 = T6_78535; ({ const Value t170489[] = {Value(1.0)}; invoke(t170488, NM(158), SITE(115239), t170489, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_78538 = (less(({ const Value t170490 = T6_78535; ({ const Value t170491[] = {Value(2.0)}; invoke(t170490, NM(158), SITE(115240), t170491, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_78539 = (Jmod(num(({ Value t170494 = get(K2_78533, NM(154), SITE(115241)); add(t170494, Value((num(({ const Value t170492 = T6_78535; ({ const Value t170493[] = {Value(3.0)}; invoke(t170492, NM(158), SITE(115242), t170493, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_78540 = 0.0;
for (; (j_78540 < n3_78537); (j_78540 = (j_78540 + 1.0))) {
{
Value X_78541 = ({ Value t170496 = get(q2_78534, NM(78), SITE(115243)); add(t170496, Value((dir_78538 * (u_78539 - (j_78540 * 1.7))))); }); double k_78542 = ((j_78540 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t170497 = K2_78533; ({ const Value t170498[] = {X_78541, get(q2_78534, NM(139), SITE(115244)), ({ Obj* t170499 = object(6); copyInto(t170499, ({ const Value t170500 = K2_78533; ({ const Value t170501[] = {({ Value t170502 = get(q2_78534, NM(141), SITE(115245)); add(t170502, Value(j_78540)); })}; invoke(t170500, NM(379), SITE(115246), t170501, uint32_t(1)); }); })); t170499->put(NM(92), ({ Value t170503 = (java_78536 ? listed({TX(8475), TX(8476), TX(8477)}) : listed({TX(8478), TX(8479), TX(8480)})); element(t170503, Jmod(j_78540, 3.0)); })); t170499->put(NM(98), TX(8481)); t170499->put(NM(142), Value(((u_78539 * 4.0) + j_78540))); t170499->put(NM(145), Value(dir_78538)); t170499->put(NM(164), Value(k_78542)); Value{t170499}; })}; invoke(t170497, NM(157), SITE(115247), t170498, uint32_t(3)); }); });
const Value t170505 = listOf(({ const Value t170504[] = {K2_78533, X_78541, get(q2_78534, NM(139), SITE(115248))}; call(G.foot4_2754, undefined, t170504, uint32_t(3)); })); Value x_78543 = element(t170505, 0.0); Value y_78544 = element(t170505, 1.0); Value m3_78545 = element(t170505, 2.0); Value P15_78546 = ({ const Value t170506[] = {K2_78533, x_78543, y_78544, Value((num(m3_78545) * k_78542)), get(T6_78535, NM(269), SITE(115249)), Value(dir_78538)}; call(G.pen5_2707, undefined, t170506, uint32_t(6)); }); Value f3_78547 = get(T6_78535, NM(182), SITE(115250));
if (less(m3_78545, Value(3.0), 0)) {
continue;
}
(void)({ const Value t170507 = P15_78546; ({ const Value t170508[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t170509[] = {(java_78536 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_78547, undefined, t170509, uint32_t(1)); })}; invoke(t170507, NM(275), SITE(115251), t170508, uint32_t(2)); }); });
if (!java_78536) {
(void)({ const Value t170510 = P15_78546; ({ const Value t170511[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t170512[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_78547, undefined, t170512, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_78545))))}; invoke(t170510, NM(276), SITE(115252), t170511, uint32_t(3)); }); });
}
(void)({ const Value t170513 = P15_78546; ({ const Value t170514[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t170515[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_78547, undefined, t170515, uint32_t(1)); })}; invoke(t170513, NM(275), SITE(115253), t170514, uint32_t(2)); }); });
(void)({ const Value t170516 = P15_78546; ({ const Value t170517[] = {({ const Value t170518[] = {({ Value t170519 = get(q2_78534, NM(141), SITE(115254)); add(t170519, Value(j_78540)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t170518, uint32_t(7)); }), ({ const Value t170520[] = {(truthy(double(i32(j_78540) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_78547, undefined, t170520, uint32_t(1)); })}; invoke(t170516, NM(275), SITE(115255), t170517, uint32_t(2)); }); });
(void)({ const Value t170521 = P15_78546; ({ const Value t170522[] = {(java_78536 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t170523[] = {(java_78536 ? ({ Value t170524 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t170524, Jmod(j_78540, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_78547, undefined, t170523, uint32_t(1)); })}; invoke(t170521, NM(275), SITE(115256), t170522, uint32_t(2)); }); });
}
} }
return undefined;
}
// roof 83806
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78675 = c[0]; Value i_78676 = c[1]; Value B13_78677 = c[2]; Value T6_78678 = c[3]; Value box11_78679 = c[4]; 
Value P15_78680 = ({ const Value t170902[] = {K2_78675, ({ const Value t170903 = B13_78677; ({ const Value t170904[] = {Value(0.0)}; invoke(t170903, NM(114), SITE(115535), t170904, uint32_t(1)); }); }), ({ const Value t170905 = B13_78677; ({ const Value t170906[] = {Value(0.0)}; invoke(t170905, NM(271), SITE(115536), t170906, uint32_t(1)); }); }), get(B13_78677, NM(265), SITE(115537)), get(T6_78678, NM(269), SITE(115538))}; call(G.pen5_2707, undefined, t170902, uint32_t(5)); }); Value F7_78681 = ({ const Value t170907[] = {Value(22.0)}; call(box11_78679, undefined, t170907, uint32_t(1)); }); double y_78682 = 4.9; const Value t170908 = K2_78675; needObject(t170908); Value c2_78684 = get(t170908, NM(160), SITE(115539)); Value L5_78685 = get(t170908, NM(192), SITE(115540)); Value acc_78686 = ({ const Value t170909 = K2_78675; ({ const Value t170910[] = {({ const Value t170911 = T6_78678; ({ const Value t170912[] = {get(T6_78678, NM(1040), SITE(115541))}; invoke(t170911, NM(832), SITE(115542), t170912, uint32_t(1)); }); })}; invoke(t170909, NM(263), SITE(115543), t170910, uint32_t(1)); }); });
for (Walk t170913(listed({Value((-11.5)), Value(11.5)})); t170913.next();) { Value a2_78689 = t170913.now();
(void)({ const Value t170914 = P15_78680; ({ const Value t170915[] = {Value((num(a2_78689) - 0.3)), Value(0.0), Value(0.6), Value(y_78682), f12728(listed({Value(206.0), Value(202.0), Value(190.0)}), K2_78675, T6_78678)}; invoke(t170914, NM(113), SITE(115544), t170915, uint32_t(5)); }); });
}
(void)({ const Value t170916 = c2_78684; invoke(t170916, NM(180), SITE(115545), nullptr, uint32_t(0)); });
(void)({ const Value t170917 = c2_78684; ({ const Value t170918[] = {({ const Value t170919 = B13_78677; ({ const Value t170920[] = {Value((-13.0))}; invoke(t170919, NM(114), SITE(115546), t170920, uint32_t(1)); }); }), ({ const Value t170921 = B13_78677; ({ const Value t170922[] = {Value(y_78682)}; invoke(t170921, NM(271), SITE(115547), t170922, uint32_t(1)); }); })}; invoke(t170917, NM(187), SITE(115548), t170918, uint32_t(2)); }); });
(void)({ const Value t170923 = c2_78684; ({ const Value t170924[] = {({ const Value t170925 = B13_78677; ({ const Value t170926[] = {Value(13.0)}; invoke(t170925, NM(114), SITE(115549), t170926, uint32_t(1)); }); }), ({ const Value t170927 = B13_78677; ({ const Value t170928[] = {Value(y_78682)}; invoke(t170927, NM(271), SITE(115550), t170928, uint32_t(1)); }); })}; invoke(t170923, NM(186), SITE(115551), t170924, uint32_t(2)); }); });
(void)({ const Value t170929 = c2_78684; ({ const Value t170930[] = {({ const Value t170931 = F7_78681; ({ const Value t170932[] = {Value(13.0)}; invoke(t170931, NM(114), SITE(115552), t170932, uint32_t(1)); }); }), ({ const Value t170933 = F7_78681; ({ const Value t170934[] = {Value(y_78682)}; invoke(t170933, NM(271), SITE(115553), t170934, uint32_t(1)); }); })}; invoke(t170929, NM(186), SITE(115554), t170930, uint32_t(2)); }); });
(void)({ const Value t170935 = c2_78684; ({ const Value t170936[] = {({ const Value t170937 = F7_78681; ({ const Value t170938[] = {Value((-13.0))}; invoke(t170937, NM(114), SITE(115555), t170938, uint32_t(1)); }); }), ({ const Value t170939 = F7_78681; ({ const Value t170940[] = {Value(y_78682)}; invoke(t170939, NM(271), SITE(115556), t170940, uint32_t(1)); }); })}; invoke(t170935, NM(186), SITE(115557), t170936, uint32_t(2)); }); });
(void)({ const Value t170941 = c2_78684; invoke(t170941, NM(185), SITE(115558), nullptr, uint32_t(0)); });
(void)({ const Value t170948 = ({ const Value t170942 = K2_78675; ({ const Value t170943[] = {({ const Value t170944 = K2_78675; ({ const Value t170945[] = {({ const Value t170946 = T6_78678; ({ const Value t170947[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t170946, NM(832), SITE(115559), t170947, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L5_78685, NM(224), SITE(115560)))))}; invoke(t170944, NM(264), SITE(115561), t170945, uint32_t(3)); }); })}; invoke(t170942, NM(263), SITE(115562), t170943, uint32_t(1)); }); }); set(c2_78684, NM(27), t170948, SITE(115563)); t170948; });
(void)({ const Value t170949 = c2_78684; invoke(t170949, NM(182), SITE(115564), nullptr, uint32_t(0)); });
(void)({ const Value t170950 = P15_78680; ({ const Value t170951[] = {Value((-13.6)), Value((y_78682 - 0.1)), Value(27.2), Value(1.3), f12728(listed({Value(226.0), Value(222.0), Value(208.0)}), K2_78675, T6_78678)}; invoke(t170950, NM(113), SITE(115565), t170951, uint32_t(5)); }); });
Value fuel2_78687 = ({ const Value t170953 = ({ const Value t170952[] = {get(K2_78675, NM(150), SITE(115566)), get(i_78676, NM(78), SITE(115567)), TX(41)}; call(G.wordAt_349, undefined, t170952, uint32_t(3)); }); truthy(t170953) ? t170953 : TX(8484); });
(void)({ const Value t170954 = P15_78680; ({ const Value t170955[] = {Value((-13.6)), Value((y_78682 + 0.04)), Value(27.2), Value((truthy(({ const Value t170956[] = {fuel2_78687}; call(G.own2_356, undefined, t170956, uint32_t(1)); })) ? 0.92 : 0.84)), acc_78686, Value(false)}; invoke(t170954, NM(113), SITE(115568), t170955, uint32_t(6)); }); });
if (equal(({ const Value t170957[] = {get(K2_78675, NM(150), SITE(115569)), get(i_78676, NM(78), SITE(115570))}; call(G.peopleAt_342, undefined, t170957, uint32_t(2)); }), TX(1197))) {
(void)({ const Value t170958 = P15_78680; ({ const Value t170959[] = {Value((-13.6)), Value((y_78682 + 1.0)), Value(27.2), Value(0.1), f12728(listed({Value(76.0), Value(154.0), Value(150.0)}), K2_78675, T6_78678), Value(false)}; invoke(t170958, NM(113), SITE(115571), t170959, uint32_t(6)); }); });
}
(void)({ const Value t170960 = P15_78680; ({ const Value t170961[] = {fuel2_78687, Value(0.0), Value((y_78682 + (truthy(({ const Value t170962[] = {fuel2_78687}; call(G.own2_356, undefined, t170962, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t170963[] = {fuel2_78687}; call(G.own2_356, undefined, t170963, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t170964 = K2_78675; ({ const Value t170965[] = {G.WHITE15_2697, Value(0.96)}; invoke(t170964, NM(263), SITE(115572), t170965, uint32_t(2)); }); })}; invoke(t170960, NM(39), SITE(115573), t170961, uint32_t(5)); }); });
(void)({ const Value t170966[] = {K2_78675, P15_78680, listed({listed({listed({Value((-13.6)), Value((y_78682 + 1.22))}), listed({Value(13.6), Value((y_78682 + 1.22))})})}), ({ Value t170968 = G.NEON3_2702; element(t170968, ({ Value t170967 = listed({TX(44), TX(46), TX(2204)}); element(t170967, Jmod(num(get(i_78676, NM(137), SITE(115574))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2709, undefined, t170966, uint32_t(5)); });
if (less(get(L5_78685, NM(224), SITE(115575)), Value(0.01), 1)) {
{
(void)({ const Value t170972 = ({ const Value t170969 = K2_78675; ({ const Value t170970[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t170971[] = {get(L5_78685, NM(224), SITE(115576)), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t170971, uint32_t(3)); }))))}; invoke(t170969, NM(263), SITE(115577), t170970, uint32_t(2)); }); }); set(c2_78684, NM(27), t170972, SITE(115578)); t170972; });
{ double e_78690 = (-10.0);
for (; (e_78690 <= 10.0); (void)(e_78690 = (e_78690 + 4.0))) {
(void)({ const Value t170974 = c2_78684; ({ const Value t170975[] = {({ const Value t170976 = B13_78677; ({ const Value t170977[] = {Value(e_78690)}; invoke(t170976, NM(114), SITE(115579), t170977, uint32_t(1)); }); }), ({ const Value t170978 = B13_78677; ({ const Value t170979[] = {Value((y_78682 - 0.16))}; invoke(t170978, NM(271), SITE(115580), t170979, uint32_t(1)); }); }), Value((1.8 * num(get(B13_78677, NM(265), SITE(115581))))), Value(1.7)}; invoke(t170974, NM(46), SITE(115582), t170975, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// oilpalm 83957
Value w12740(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t171039[] = {Value(6.0), ({ const Value t171040[] = {G.oilpalm_2789}; call(G.mid3_2736, undefined, t171040, uint32_t(1)); })}; call(G.set7_2715, undefined, t171039, uint32_t(2)); });
}
// function 85541
Value w12836(const Call& c) { (void)c;      
return null;
}
// surfers 86300
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79804 = c[0]; Value i_79805 = c[1]; Value T6_79806 = c[2]; 
Value m3_79807 = get(T6_79806, NM(265), SITE(117347)); Value y_79808 = ({ const Value t173995 = K2_79804; ({ const Value t173996[] = {Value(0.0), get(i_79805, NM(139), SITE(117348))}; invoke(t173995, NM(324), SITE(117349), t173996, uint32_t(2)); }); });
{ double j_79809 = 0.0;
for (; (j_79809 < 5.0); (j_79809 = (j_79809 + 1.0))) {
{
double u_79810 = Jmod(({ double t173998 = (num(get(K2_79804, NM(154), SITE(117350))) / 14.0); (t173998 + (j_79809 * 0.31)); }), 1.0); bool ride6_79811 = ((j_79809 < 2.0) && (u_79810 < 0.5)); Value X_79812 = ({ Value t174000 = ({ Value t173999 = get(i_79805, NM(78), SITE(117351)); add(t173999, Value(((j_79809 - 2.0) * 16.0))); }); add(t174000, Value((ride6_79811 ? ((((u_79810 * 2.0) - 0.5) * 34.0) * (truthy(j_79809) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_79813 = ({ const Value t174001[] = {K2_79804, ({ const Value t174002 = K2_79804; ({ const Value t174003[] = {X_79812, get(i_79805, NM(139), SITE(117352))}; invoke(t174002, NM(323), SITE(117353), t174003, uint32_t(2)); }); }), add(y_79808, Value((ride6_79811 ? 0.0 : (0.6 * std::sin(num(({ Value t174004 = get(K2_79804, NM(154), SITE(117354)); add(t174004, Value(j_79809)); }))))))), m3_79807, get(T6_79806, NM(49), SITE(117355)), Value((truthy(j_79809) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t174001, uint32_t(6)); }); Value a2_79814 = get(get(K2_79804, NM(160), SITE(117356)), NM(30), SITE(117357));
if (ride6_79811) {
(void)({ Value t174009 = get(K2_79804, NM(160), SITE(117358)); ({ const double t174008 = ({ double t174007 = (num(a2_79814) * num(({ const Value t174005[] = {Value(u_79810), Value(0.0), Value(0.05)}; call(G.ease_263, undefined, t174005, uint32_t(3)); }))); (t174007 * num(({ const Value t174006[] = {Value(u_79810), Value(0.5), Value(0.45)}; call(G.ease_263, undefined, t174006, uint32_t(3)); }))); }); set(t174009, NM(30), Value(t174008), SITE(117359)); t174008; }); });
}
(void)({ const Value t174010 = P15_79813; ({ const Value t174011[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t174012 = T6_79806; ({ const Value t174013[] = {({ Value t174014 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t174014, Jmod(j_79809, 3.0)); })}; invoke(t174012, NM(270), SITE(117360), t174013, uint32_t(1)); }); })}; invoke(t174010, NM(522), SITE(117361), t174011, uint32_t(2)); }); });
Value q2_79815 = ({ const Value t174015 = T6_79806; ({ const Value t174016[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t174015, NM(270), SITE(117362), t174016, uint32_t(1)); }); });
if (ride6_79811) {
{
(void)({ const Value t174017 = P15_79813; ({ const Value t174018[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_79815, Value(Jmax(1.2, (0.2 * num(m3_79807))))}; invoke(t174017, NM(276), SITE(117363), t174018, uint32_t(3)); }); });
(void)({ const Value t174019 = P15_79813; ({ const Value t174020[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t174021 = T6_79806; ({ const Value t174022[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t174021, NM(270), SITE(117364), t174022, uint32_t(1)); }); }), Value(false)}; invoke(t174019, NM(262), SITE(117365), t174020, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t174023 = P15_79813; ({ const Value t174024[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_79815, Value(Jmax(1.4, (0.3 * num(m3_79807))))}; invoke(t174023, NM(276), SITE(117366), t174024, uint32_t(3)); }); });
(void)({ const Value t174025 = P15_79813; ({ const Value t174026[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t174027 = T6_79806; ({ const Value t174028[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t174027, NM(270), SITE(117367), t174028, uint32_t(1)); }); }), Value(false)}; invoke(t174025, NM(262), SITE(117368), t174026, uint32_t(5)); }); });
}
}
(void)({ const Value t174029 = a2_79814; set(get(K2_79804, NM(160), SITE(117369)), NM(30), t174029, SITE(117370)); t174029; });
}
} }
return undefined;
}
// function 86607
Value w12911(const Call& c) { (void)c;   const Value K2_80031 = c.fn->held_()[0]; const Value i_80032 = c.fn->held_()[1];   
{ double e_80049 = 0.0;
for (; (e_80049 < 4.0); (e_80049 = (e_80049 + 1.0))) {
(void)({ double t174771 = ({ double t174769 = (num(get(i_80032, NM(78), SITE(117761))) - 20.0); (t174769 + (e_80049 * 13.0)); }); double t174772 = (num(get(i_80032, NM(139), SITE(117762))) - 2.0); Value t174773 = ({ Value t174770 = get(i_80032, NM(137), SITE(117763)); add(t174770, Value(e_80049)); }); f3197(K2_80031, Value(t174771), Value(t174772), t174773, Value((truthy(double(i32(e_80049) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// griot 87049
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80359 = c[0]; Value q2_80360 = c[1]; Value T6_80361 = c[2]; 
Value P15_80362 = ({ const Value t175744[] = {K2_80359, get(T6_80361, NM(7), SITE(118400)), get(T6_80361, NM(8), SITE(118401)), get(T6_80361, NM(265), SITE(118402)), get(T6_80361, NM(269), SITE(118403))}; call(G.pen5_2707, undefined, t175744, uint32_t(5)); }); Value f3_80363 = get(T6_80361, NM(182), SITE(118404));
(void)({ const Value t175745 = K2_80359; ({ const Value t175746[] = {get(q2_80360, NM(78), SITE(118405)), get(q2_80360, NM(139), SITE(118406)), ({ Obj* t175747 = object(4); copyInto(t175747, ({ const Value t175748 = K2_80359; ({ const Value t175749[] = {get(q2_80360, NM(141), SITE(118407))}; invoke(t175748, NM(379), SITE(118408), t175749, uint32_t(1)); }); })); t175747->put(NM(144), TX(1224)); t175747->put(NM(756), TX(1401)); t175747->put(NM(145), Value(1.0)); Value{t175747}; })}; invoke(t175745, NM(157), SITE(118409), t175746, uint32_t(3)); }); });
(void)({ const Value t175750 = P15_80362; ({ const Value t175751[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t175752[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_80363, undefined, t175752, uint32_t(1)); })}; invoke(t175750, NM(262), SITE(118410), t175751, uint32_t(4)); }); });
(void)({ const Value t175753 = P15_80362; ({ const Value t175754[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t175755[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_80363, undefined, t175755, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T6_80361, NM(265), SITE(118411))))))}; invoke(t175753, NM(276), SITE(118412), t175754, uint32_t(3)); }); });
if (less(get(T6_80361, NM(265), SITE(118413)), Value(5.0), 1)) {
(void)({ const Value t175756 = P15_80362; ({ const Value t175757[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t175758 = K2_80359; ({ const Value t175759[] = {G.WHITE17_2816, Value(0.7)}; invoke(t175758, NM(263), SITE(118414), t175759, uint32_t(2)); }); }), Value(0.6)}; invoke(t175756, NM(276), SITE(118415), t175757, uint32_t(3)); }); });
}
{ double j_80364 = 0.0;
for (; (j_80364 < 4.0); (j_80364 = (j_80364 + 1.0))) {
(void)({ const Value t175761 = K2_80359; ({ const Value t175762[] = {({ Value t175763 = add(get(q2_80360, NM(78), SITE(118416)), Value(1.8)); add(t175763, Value((j_80364 * 0.7))); }), ({ Value t175764 = get(q2_80360, NM(139), SITE(118417)); add(t175764, Value((double(i32(j_80364) & i32(1.0)) * 0.5))); }), ({ Obj* t175765 = object(4); copyInto(t175765, ({ const Value t175766 = K2_80359; ({ const Value t175767[] = {({ Value t175768 = add(get(q2_80360, NM(141), SITE(118418)), Value(3.0)); add(t175768, Value(j_80364)); })}; invoke(t175766, NM(379), SITE(118419), t175767, uint32_t(1)); }); })); t175765->put(NM(164), Value((0.62 + (0.1 * Jmod(j_80364, 3.0))))); t175765->put(NM(145), Value((-1.0))); t175765->put(NM(144), ((std::sin(({ double t175769 = (num(get(K2_80359, NM(154), SITE(118420))) * 3.0); (t175769 + j_80364); })) > 0.2) ? TX(1317) : TX(70))); Value{t175765}; })}; invoke(t175761, NM(157), SITE(118421), t175762, uint32_t(3)); }); });
} }
return undefined;
}
// species 87708
Value w13013(const Call& c) { (void)c;     Value r_80573 = c[0]; 
return (less(r_80573, Value(0.34), 0) ? listed({TX(2122), Value(5.0), Value(9.0)}) : (less(r_80573, Value(0.62), 0) ? listed({TX(2121), Value(6.0), Value(10.0)}) : (less(r_80573, Value(0.8), 0) ? listed({TX(8407), Value(6.0), Value(11.0)}) : listed({TX(2175), Value(3.0), Value(5.0)}))));
}
// greens 88526
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80640 = c[0]; 
const Value t176226 = S37_80640; needObject(t176226); Value P15_80641 = get(t176226, NM(832), SITE(118645)); Value mat5_80642 = get(t176226, NM(270), SITE(118646)); Value K2_80643 = get(t176226, NM(1157), SITE(118647));
(void)({ const Value t176227 = P15_80641; ({ const Value t176228[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t176229[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_80642, undefined, t176229, uint32_t(1)); })}; invoke(t176227, NM(275), SITE(118648), t176228, uint32_t(2)); }); });
(void)({ const Value t176230 = S37_80640; ({ const Value t176231[] = {Value(function(w13050, "", 0, {S37_80640, K2_80643}, 2))}; invoke(t176230, NM(594), SITE(118649), t176231, uint32_t(1)); }); });
(void)({ const Value t176232[] = {S37_80640, listed({Value((-0.4))})}; call(G.buyers2_2890, undefined, t176232, uint32_t(2)); });
return undefined;
}
// function 88624
Value w13064(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_80676 = c.fn->held_()[0]; const Value P15_80677 = c.fn->held_()[1]; const Value mat5_80678 = c.fn->held_()[2];   
{ double k_80680 = 0.0;
for (; (k_80680 < 3.0); (k_80680 = (k_80680 + 1.0))) {
{ double e_80681 = 0.0;
for (; (e_80681 < 7.0); (e_80681 = (e_80681 + 1.0))) {
{
double x_80682 = ((-1.5) + (e_80681 * 0.5)); double y_80683 = (0.52 + (k_80680 * 0.6)); Value q2_80684 = ({ Value t176397 = G.PLASTIC_2670; element(t176397, Jmod(double(i32(num(({ double t176396 = ({ double t176395 = (e_80681 * 3.0); (t176395 + (k_80680 * 2.0)); }); add(Value(t176396), get(S37_80676, NM(141), SITE(118745))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t176398 = P15_80677; ({ const Value t176399[] = {listed({listed({Value((x_80682 - 0.19)), Value(y_80683)}), listed({Value((x_80682 - 0.2)), Value((y_80683 + 0.16))}), listed({Value((x_80682 - 0.1)), Value((y_80683 + 0.3))}), listed({Value((x_80682 + 0.08)), Value((y_80683 + 0.31))}), listed({Value((x_80682 + 0.19)), Value((y_80683 + 0.18))}), listed({Value((x_80682 + 0.2)), Value((y_80683 + 0.06))})}), ({ const Value t176400[] = {q2_80684}; call(mat5_80678, undefined, t176400, uint32_t(1)); })}; invoke(t176398, NM(275), SITE(118746), t176399, uint32_t(2)); }); });
(void)({ const Value t176401 = P15_80677; ({ const Value t176402[] = {Value((x_80682 + 0.02)), Value((y_80683 + 0.1)), Value(0.17), Value(0.09), ({ const Value t176403 = get(S37_80676, NM(1157), SITE(118747)); ({ const Value t176404[] = {G.BLACK11_2669, Value(0.5)}; invoke(t176403, NM(263), SITE(118748), t176404, uint32_t(2)); }); }), Value(false)}; invoke(t176401, NM(113), SITE(118749), t176402, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// steep 88963
Value w13119(const Call& c) { Globals& G = *now_; (void)c;     Value X_80897 = c[0]; Value z_80898 = c[1]; Value base11_80899 = c[2]; Value k_80900 = c[3]; Value sd_80901 = c[4]; 
Value n3_80902 = ({ const Value t176914[] = {sd_80901, k_80900, X_80897, Value(((num(z_80898) * 0.42) + 230.0)), Value(((num(z_80898) * 0.15) + 70.0)), Value(((num(z_80898) * 0.05) + 22.0))}; call(G.N3_2920, undefined, t176914, uint32_t(6)); }); double off3_80903 = Jmax(0.0, (num(z_80898) - 38.0)); double s2_80904 = std::tanh(((num(({ const Value t176915[] = {sd_80901, Value(610.0), Value((num(X_80897) / 3000.0))}; call(G.noise_265, undefined, t176915, uint32_t(3)); })) * 1.9) + 0.35)); Value r_80905 = ({ const Value t176916[] = {sd_80901, add(k_80900, Value(100.0)), X_80897, Value(((num(z_80898) * 0.3) + 700.0))}; call(G.ridge5_2921, undefined, t176916, uint32_t(4)); });
if (less(z_80898, Value(60.0), 0)) {
return add(base11_80899, Value(((off3_80903 * 0.1) * s2_80904)));
}
Value near14_80906 = ({ Value t176918 = add(base11_80899, Value(((s2_80904 > 0.0) ? (((Jmin(off3_80903, 1300.0) * 0.28) * s2_80904) * (0.75 + (0.6 * num(n3_80902)))) : ((Jmax(((-off3_80903) * 0.34), (-170.0)) * (-s2_80904)) + ((Jmax(0.0, (off3_80903 - 700.0)) * 0.2) * num(({ const Value t176917[] = {Value((-s2_80904)), Value(0.0), Value(0.4)}; call(G.ease_263, undefined, t176917, uint32_t(3)); }))))))); add(t176918, Value(((off3_80903 * 0.03) * num(n3_80902)))); });
return ({ const Value t176919[] = {near14_80906, ({ Value t176922 = ({ Value t176921 = ({ Value t176920 = add(base11_80899, Value(260.0)); add(t176920, Value((less(z_80898, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t176921, Value(((700.0 * num(r_80905)) * num(r_80905)))); }); add(t176922, Value((260.0 * num(n3_80902)))); }), ({ const Value t176923[] = {Value(std::log(num(z_80898))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_263, undefined, t176923, uint32_t(3)); })}; call(G.mix3_261, undefined, t176919, uint32_t(3)); });
}
// species 89589
Value w13152(const Call& c) { (void)c;     Value r_80965 = c[0]; 
return (less(r_80965, Value(0.6), 0) ? listed({TX(8637), Value(14.0), Value(28.0)}) : (less(r_80965, Value(0.8), 0) ? listed({TX(8638), Value(10.0), Value(18.0)}) : listed({TX(8639), Value(6.0), Value(12.0)})));
}
// mangrove 89995
Value w13191(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177250[] = {Value(5.0), ({ const Value t177251[] = {G.mangrove_2965}; call(G.mid3_2736, undefined, t177251, uint32_t(1)); })}; call(G.set7_2715, undefined, t177250, uint32_t(2)); });
}
// seaplane 90809
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81493 = c[0]; Value i_81494 = c[1]; Value T6_81495 = c[2]; 
const Value t178333 = K2_81493; needObject(t178333); Value c2_81496 = get(t178333, NM(160), SITE(119820)); Value time_81497 = get(t178333, NM(154), SITE(119821)); double t_81498 = (Jmod(num(add(time_81497, Value(Jmod(num(get(i_81494, NM(137), SITE(119822))), 124.0)))), 124.0) - 34.0); double a2_81499 = ({ double t178338 = ({ double t178336 = (1.0 - num(({ const Value t178334[] = {get(get(K2_81493, NM(192), SITE(119823)), NM(224), SITE(119824)), Value(0.3), Value(0.7)}; call(G.ease_263, undefined, t178334, uint32_t(3)); }))); (t178336 * num(({ const Value t178335[] = {Value(t_81498), Value((-34.0)), Value((-30.0))}; call(G.ease_263, undefined, t178335, uint32_t(3)); }))); }); (t178338 * (1.0 - num(({ const Value t178337[] = {Value(t_81498), Value(80.0), Value(84.0)}; call(G.ease_263, undefined, t178337, uint32_t(3)); })))); });
if ((a2_81499 < 0.02)) {
return undefined;
}
double X_81500 = ((t_81498 < 24.0) ? ((-620.0) + (26.0 * t_81498)) : ((4.0 + ((1.0 - std::exp(((-(t_81498 - 24.0)) / 7.0))) * 90.0)) + ((t_81498 > 48.0) ? (Jpow((t_81498 - 48.0), 2.0) * 1.5) : 0.0))); double h4_81501 = ((t_81498 < 20.0) ? (Jpow((20.0 - t_81498), 1.35) * 0.55) : ((t_81498 > 56.0) ? (Jpow((t_81498 - 56.0), 1.6) * 0.9) : 0.0)); Value z_81502 = get(i_81494, NM(139), SITE(119825)); double m3_81503 = ({ Value t178339 = get(K2_81493, NM(202), SITE(119826)); (num(t178339) / num(add(z_81502, get(K2_81493, NM(314), SITE(119827))))); }); Value P15_81504 = ({ const Value t178340[] = {K2_81493, ({ const Value t178341 = K2_81493; ({ const Value t178342[] = {add(get(i_81494, NM(78), SITE(119828)), Value(X_81500)), z_81502}; invoke(t178341, NM(323), SITE(119829), t178342, uint32_t(2)); }); }), ({ const Value t178343 = K2_81493; ({ const Value t178344[] = {Value(h4_81501), z_81502}; invoke(t178343, NM(324), SITE(119830), t178344, uint32_t(2)); }); }), Value((m3_81503 * 1.3)), get(T6_81495, NM(49), SITE(119831))}; call(G.pen5_2707, undefined, t178340, uint32_t(5)); });
(void)({ const Value t178345 = c2_81496; invoke(t178345, NM(35), SITE(119832), nullptr, uint32_t(0)); });
(void)({ const double t178346 = a2_81499; set(c2_81496, NM(30), Value(t178346), SITE(119833)); t178346; });
(void)({ const double t178347 = 0.9; set(c2_81496, NM(183), Value(t178347), SITE(119834)); t178347; });
if (((h4_81501 < 0.3) && ((t_81498 < 34.0) || (t_81498 > 50.0)))) {
(void)({ const Value t178348 = P15_81504; ({ const Value t178349[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t178350 = K2_81493; ({ const Value t178351[] = {G.WHITE18_2941, Value(0.6)}; invoke(t178350, NM(263), SITE(119835), t178351, uint32_t(2)); }); }), Value(false)}; invoke(t178348, NM(275), SITE(119836), t178349, uint32_t(3)); }); });
}
(void)({ const Value t178352 = P15_81504; ({ const Value t178353[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t178354 = T6_81495; ({ const Value t178355[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t178354, NM(270), SITE(119837), t178355, uint32_t(1)); }); })}; invoke(t178352, NM(522), SITE(119838), t178353, uint32_t(2)); }); });
(void)({ const Value t178356 = P15_81504; ({ const Value t178357[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t178358 = K2_81493; ({ const Value t178359[] = {get(K2_81493, NM(49), SITE(119839)), Value(0.8)}; invoke(t178358, NM(263), SITE(119840), t178359, uint32_t(2)); }); })}; invoke(t178356, NM(276), SITE(119841), t178357, uint32_t(2)); }); });
(void)({ const Value t178360 = P15_81504; ({ const Value t178361[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t178362 = T6_81495; ({ const Value t178363[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t178362, NM(270), SITE(119842), t178363, uint32_t(1)); }); })}; invoke(t178360, NM(522), SITE(119843), t178361, uint32_t(2)); }); });
(void)({ const Value t178364 = P15_81504; ({ const Value t178365[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t178366 = T6_81495; ({ const Value t178367[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t178366, NM(270), SITE(119844), t178367, uint32_t(1)); }); })}; invoke(t178364, NM(275), SITE(119845), t178365, uint32_t(2)); }); });
(void)({ const Value t178368 = P15_81504; ({ const Value t178369[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t178370 = K2_81493; ({ const Value t178371[] = {({ const Value t178372 = K2_81493; ({ const Value t178373[] = {({ const Value t178374 = get(K2_81493, NM(192), SITE(119846)); ({ const Value t178375[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t178374, NM(297), SITE(119847), t178375, uint32_t(1)); }); }), get(get(K2_81493, NM(192), SITE(119848)), NM(79), SITE(119849)), Value(0.2)}; invoke(t178372, NM(264), SITE(119850), t178373, uint32_t(3)); }); })}; invoke(t178370, NM(263), SITE(119851), t178371, uint32_t(1)); }); }), Value(false)}; invoke(t178368, NM(275), SITE(119852), t178369, uint32_t(3)); }); });
(void)({ const Value t178376 = P15_81504; ({ const Value t178377[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t178378 = K2_81493; ({ const Value t178379[] = {get(K2_81493, NM(49), SITE(119853)), Value(0.5)}; invoke(t178378, NM(263), SITE(119854), t178379, uint32_t(2)); }); }), Value(1.0)}; invoke(t178376, NM(276), SITE(119855), t178377, uint32_t(3)); }); });
(void)({ const Value t178380 = c2_81496; invoke(t178380, NM(40), SITE(119856), nullptr, uint32_t(0)); });
return undefined;
}
// lounger 91252
Value w13273(const Call& c) { (void)c;     Value P15_81757 = c[0]; Value a2_81758 = c[1]; Value col_81759 = c[2]; Value up6_81760 = c[3]; 
(void)({ const Value t179363 = P15_81757; ({ const Value t179364[] = {listed({listed({listed({Value((num(a2_81758) - 0.9)), Value(0.28)}), listed({add(a2_81758, Value(0.3)), Value(0.3)}), listed({add(a2_81758, Value(0.9)), Value((truthy(up6_81760) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_81758) - 0.7)), Value(0.0)}), listed({Value((num(a2_81758) - 0.7)), Value(0.28)})}), listed({listed({add(a2_81758, Value(0.3)), Value(0.0)}), listed({add(a2_81758, Value(0.3)), Value(0.3)})})}), col_81759, Value(Jmax(1.1, (0.1 * num(get(P15_81757, NM(265), SITE(120427))))))}; invoke(t179363, NM(276), SITE(120428), t179364, uint32_t(3)); }); });
return undefined;
}
// whitebirds 91642
Value w13316(const Call& c) { (void)c;     Value K2_82078 = c[0]; Value q2_82079 = c[1]; Value T6_82080 = c[2]; 
double n3_82081 = (5.0 + double(i32((num(({ const Value t180245 = T6_82080; ({ const Value t180246[] = {Value(1.0)}; invoke(t180245, NM(158), SITE(121025), t180246, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_82082 = 0.0;
for (; (j_82082 < n3_82081); (j_82082 = (j_82082 + 1.0))) {
(void)({ const Value t180248 = K2_82078; ({ const Value t180249[] = {(less(({ const Value t180250 = T6_82080; ({ const Value t180251[] = {Value((40.0 + j_82082))}; invoke(t180250, NM(158), SITE(121026), t180251, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8457) : TX(918)), ({ Value t180254 = get(q2_82079, NM(78), SITE(121027)); add(t180254, Value(((num(({ const Value t180252 = T6_82080; ({ const Value t180253[] = {Value((3.0 + j_82082))}; invoke(t180252, NM(158), SITE(121028), t180253, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t180257 = get(q2_82079, NM(139), SITE(121029)); (num(t180257) - (3.0 * num(({ const Value t180255 = T6_82080; ({ const Value t180256[] = {Value((14.0 + j_82082))}; invoke(t180255, NM(158), SITE(121030), t180256, uint32_t(1)); }); })))); })), made(SHAPE(1843), {Value((less(({ const Value t180258 = T6_82080; ({ const Value t180259[] = {Value((24.0 + j_82082))}; invoke(t180258, NM(158), SITE(121031), t180259, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8748)})}; invoke(t180248, NM(1114), SITE(121032), t180249, uint32_t(4)); }); });
} }
return undefined;
}
// gatorfloat 91699
Value w13325(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82133 = c[0]; Value q2_82134 = c[1]; Value T6_82135 = c[2]; 
Value lev_82136 = (truthy(get(({ Value t180375 = get(K2_82133, NM(400), SITE(121120)); element(t180375, get(K2_82133, NM(401), SITE(121121))); }), NM(3277), SITE(121122))) ? ({ const Value t180374[] = {K2_82133, get(q2_82134, NM(78), SITE(121119))}; call(G.lev__2992, undefined, t180374, uint32_t(2)); }) : Value(0.0)); Value z_82137 = get(q2_82134, NM(139), SITE(121123)); double m3_82138 = ({ Value t180376 = get(K2_82133, NM(202), SITE(121124)); (num(t180376) / num(add(z_82137, get(K2_82133, NM(314), SITE(121125))))); }); Value y_82139 = add(lev_82136, Value((0.05 * std::sin((num(get(K2_82133, NM(154), SITE(121126))) * 1.2))))); Value P15_82140 = ({ const Value t180377[] = {K2_82133, ({ const Value t180378 = K2_82133; ({ const Value t180379[] = {({ Value t180380 = get(q2_82134, NM(78), SITE(121127)); add(t180380, Value((2.0 * std::sin((num(get(K2_82133, NM(154), SITE(121128))) * 0.07))))); }), z_82137}; invoke(t180378, NM(323), SITE(121129), t180379, uint32_t(2)); }); }), ({ const Value t180381 = K2_82133; ({ const Value t180382[] = {y_82139, z_82137}; invoke(t180381, NM(324), SITE(121130), t180382, uint32_t(2)); }); }), Value((m3_82138 * 1.15)), get(T6_82135, NM(269), SITE(121131))}; call(G.pen5_2707, undefined, t180377, uint32_t(5)); }); Value pink_82141 = ({ const Value t180383 = T6_82135; ({ const Value t180384[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t180383, NM(182), SITE(121132), t180384, uint32_t(1)); }); });
(void)({ const Value t180385 = P15_82140; ({ const Value t180386[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_82141}; invoke(t180385, NM(522), SITE(121133), t180386, uint32_t(2)); }); });
(void)({ const Value t180387 = P15_82140; ({ const Value t180388[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t180389 = T6_82135; ({ const Value t180390[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t180389, NM(182), SITE(121134), t180390, uint32_t(1)); }); }), Value(false)}; invoke(t180387, NM(275), SITE(121135), t180388, uint32_t(3)); }); });
(void)({ const Value t180391 = P15_82140; ({ const Value t180392[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t180393 = K2_82133; ({ const Value t180394[] = {G.BLACK15_2943}; invoke(t180393, NM(263), SITE(121136), t180394, uint32_t(1)); }); }), Value(false)}; invoke(t180391, NM(262), SITE(121137), t180392, uint32_t(5)); }); });
(void)({ const Value t180395 = K2_82133; ({ const Value t180396[] = {TX(1354), Value((num(({ Value t180397 = get(q2_82134, NM(78), SITE(121138)); add(t180397, Value((2.0 * std::sin((num(get(K2_82133, NM(154), SITE(121139))) * 0.07))))); })) - 0.3)), z_82137, made(SHAPE(2038), {({ const Value t180398 = P15_82140; ({ const Value t180399[] = {Value(0.66)}; invoke(t180398, NM(271), SITE(121140), t180399, uint32_t(1)); }); }), Value(1.0), TX(8753), Value(0.72)})}; invoke(t180395, NM(1114), SITE(121141), t180396, uint32_t(4)); }); });
return undefined;
}
// fireflies 91789
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82207 = c[0]; Value q2_82208 = c[1]; Value T6_82209 = c[2]; 
const Value t180632 = K2_82207; needObject(t180632); Value c2_82210 = get(t180632, NM(160), SITE(121302)); Value css12_82211 = get(t180632, NM(263), SITE(121303)); Value L5_82212 = get(t180632, NM(192), SITE(121304)); Value time_82213 = get(t180632, NM(154), SITE(121305));
if (less(get(get(K2_82207, NM(151), SITE(121306)), NM(134), SITE(121307)), Value(0.3), 1)) {
return undefined;
}
{ double j_82214 = 0.0;
for (; (j_82214 < 20.0); (j_82214 = (j_82214 + 1.0))) {
{
double p_82215 = ({ double t180638 = Jpow(Jmax(0.0, std::sin(({ double t180636 = (num(time_82213) * (0.7 + (0.5 * num(({ const Value t180634 = T6_82209; ({ const Value t180635[] = {Value(j_82214)}; invoke(t180634, NM(158), SITE(121308), t180635, uint32_t(1)); }); }))))); (t180636 + (j_82214 * 2.4)); }))), 6.0); (t180638 * num(({ const Value t180637[] = {get(L5_82212, NM(224), SITE(121309)), Value(0.6), Value(0.95)}; call(G.ease_263, undefined, t180637, uint32_t(3)); }))); });
if ((p_82215 < 0.03)) {
continue;
}
Value X_82216 = ({ Value t180643 = ({ Value t180641 = get(q2_82208, NM(78), SITE(121310)); add(t180641, Value(((num(({ const Value t180639 = T6_82209; ({ const Value t180640[] = {Value((20.0 + j_82214))}; invoke(t180639, NM(158), SITE(121311), t180640, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t180643, Value((0.8 * std::sin(({ double t180642 = (num(time_82213) * 0.5); (t180642 + j_82214); }))))); }); double z_82217 = ({ Value t180646 = get(q2_82208, NM(139), SITE(121312)); (num(t180646) - (5.0 * num(({ const Value t180644 = T6_82209; ({ const Value t180645[] = {Value((40.0 + j_82214))}; invoke(t180644, NM(158), SITE(121313), t180645, uint32_t(1)); }); })))); }); double m3_82218 = ({ Value t180647 = get(K2_82207, NM(202), SITE(121314)); (num(t180647) / num(add(Value(z_82217), get(K2_82207, NM(314), SITE(121315))))); }); Value x_82219 = ({ const Value t180648 = K2_82207; ({ const Value t180649[] = {X_82216, Value(z_82217)}; invoke(t180648, NM(323), SITE(121316), t180649, uint32_t(2)); }); }); Value y_82220 = ({ const Value t180650 = K2_82207; ({ const Value t180651[] = {({ Value t180656 = add(({ const Value t180652 = get(K2_82207, NM(79), SITE(121317)); ({ const Value t180653[] = {X_82216, Value(z_82217)}; invoke(t180652, NM(54), SITE(121318), t180653, uint32_t(2)); }); }), Value(0.5)); add(t180656, Value((2.0 * num(({ const Value t180654 = T6_82209; ({ const Value t180655[] = {Value((60.0 + j_82214))}; invoke(t180654, NM(158), SITE(121319), t180655, uint32_t(1)); }); }))))); }), Value(z_82217)}; invoke(t180650, NM(324), SITE(121320), t180651, uint32_t(2)); }); });
(void)({ const Value t180657[] = {K2_82207, x_82219, y_82220, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_82215))}; call(G.glow3_2708, undefined, t180657, uint32_t(6)); });
(void)({ const Value t180659 = ({ const Value t180658[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_82215)}; call(css12_82211, undefined, t180658, uint32_t(2)); }); set(c2_82210, NM(27), t180659, SITE(121321)); t180659; });
(void)({ const Value t180660 = c2_82210; ({ const Value t180661[] = {Value((num(x_82219) - 0.8)), Value((num(y_82220) - 0.8)), Value(1.6), Value(1.6)}; invoke(t180660, NM(46), SITE(121322), t180661, uint32_t(4)); }); });
(void)({ m3_82218; undefined; });
}
} }
return undefined;
}
// function 93369
Value w13430(const Call& c) { (void)c;     Value x_82793 = c[0]; 
return listed({x_82793, Value(3.2)});
}
// canefire 93692
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83049 = c[0]; Value i_83050 = c[1]; Value T6_83051 = c[2]; 
Value P15_83052 = ({ const Value t183112[] = {K2_83049, T6_83051}; call(G.P04_3016, undefined, t183112, uint32_t(2)); }); const Value t183113 = T6_83051; needObject(t183113); Value m3_83053 = get(t183113, NM(265), SITE(122655)); Value r_83054 = get(t183113, NM(158), SITE(122656)); double on13_83055 = ({ Value t183115 = ({ const Value t183114[] = {K2_83049}; call(G.season2_3020, undefined, t183114, uint32_t(1)); }); (num(t183115) * (less(get(get(K2_83049, NM(151), SITE(122657)), NM(134), SITE(122658)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t183116 = P15_83052; ({ const Value t183117[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t183118 = T6_83051; ({ const Value t183119[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t183118, NM(270), SITE(122659), t183119, uint32_t(1)); }); }), Value(false)}; invoke(t183116, NM(275), SITE(122660), t183117, uint32_t(3)); }); });
if ((on13_83055 < 0.1)) {
return undefined;
}
double n3_83056 = 26.0;
{ double e_83058 = 0.0;
for (; (e_83058 < n3_83056); (e_83058 = (e_83058 + 1.0))) {
{
double x_83059 = ({ double t183122 = ((-100.0) + (e_83058 * 8.0)); (t183122 + ((num(({ const Value t183121[] = {Value((e_83058 + 80.0))}; call(r_83054, undefined, t183121, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_83060 = (0.5 + (1.5 * num(({ const Value t183123[] = {Value((e_83058 + 120.0))}; call(r_83054, undefined, t183123, uint32_t(1)); })))); double lean5_83061 = (0.6 * std::sin(({ double t183124 = (num(get(K2_83049, NM(154), SITE(122661))) * 2.1); (t183124 + (e_83058 * 2.3)); }))); double h4_83062 = ((({ double t183129 = (3.0 + (4.0 * num(({ const Value t183125[] = {Value(e_83058)}; call(r_83054, undefined, t183125, uint32_t(1)); })))); (t183129 + (2.4 * std::sin(({ double t183128 = ({ Value t183127 = get(K2_83049, NM(154), SITE(122662)); (num(t183127) * (2.4 + (1.6 * num(({ const Value t183126[] = {Value((e_83058 + 60.0))}; call(r_83054, undefined, t183126, uint32_t(1)); }))))); }); (t183128 + (e_83058 * 1.7)); })))); }) * g_83060) * on13_83055);
(void)({ const Value t183130 = P15_83052; ({ const Value t183131[] = {listed({listed({Value((x_83059 - (3.4 * g_83060))), Value(1.0)}), listed({Value((x_83059 - (1.8 * g_83060))), Value(((h4_83062 * 0.45) + 1.0))}), listed({Value(((x_83059 + lean5_83061) - 0.8)), Value(((h4_83062 * 0.7) + 1.0))}), listed({Value((x_83059 + lean5_83061)), Value((h4_83062 + 1.0))}), listed({Value((x_83059 + (0.9 * g_83060))), Value(((h4_83062 * 0.55) + 1.0))}), listed({Value((x_83059 + (1.9 * g_83060))), Value(((h4_83062 * 0.72) + 1.0))}), listed({Value((x_83059 + (3.4 * g_83060))), Value(1.0)})}), ({ const Value t183132 = K2_83049; ({ const Value t183133[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t183134[] = {Value((e_83058 + 40.0))}; call(r_83054, undefined, t183134, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t183132, NM(263), SITE(122663), t183133, uint32_t(2)); }); }), Value(false)}; invoke(t183130, NM(275), SITE(122664), t183131, uint32_t(3)); }); });
}
} }
(void)({ const Value t183135[] = {K2_83049, ({ const Value t183136 = P15_83052; ({ const Value t183137[] = {Value(0.0)}; invoke(t183136, NM(114), SITE(122665), t183137, uint32_t(1)); }); }), ({ const Value t183138 = P15_83052; ({ const Value t183139[] = {Value(4.0)}; invoke(t183138, NM(271), SITE(122666), t183139, uint32_t(1)); }); }), Value((90.0 * num(m3_83053))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K2_83049, NM(192), SITE(122667)), NM(224), SITE(122668))))) * on13_83055))}; call(G.glow3_2708, undefined, t183135, uint32_t(6)); });
Value far8_83057 = ({ const Value t183142 = ({ const Value t183140[] = {Value(((-num(({ const Value t183141 = get(get(K2_83049, NM(151), SITE(122669)), NM(302), SITE(122670)); truthy(t183141) ? t183141 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_260, undefined, t183140, uint32_t(3)); }); truthy(t183142) ? t183142 : Value(90.0); });
{ double e_83063 = 0.0;
for (; (e_83063 < 60.0); (e_83063 = (e_83063 + 1.0))) {
{
const Value t183146 = listOf(({ Value t183144 = get(K2_83049, NM(154), SITE(122671)); double t183145 = e_83063; f62(t183144, Value(0.012), Value(t183145), get(i_83050, NM(137), SITE(122672))); })); Value u_83064 = element(t183146, 0.0); Value f3_83065 = element(t183146, 1.0); double x_83066 = ({ double t183149 = ({ double t183148 = (num(({ const Value t183147[] = {Value(1.0)}; call(f3_83065, undefined, t183147, uint32_t(1)); })) - 0.5); (t183148 * (150.0 - (60.0 * num(u_83064)))); }); (t183149 + ((num(u_83064) * num(u_83064)) * num(far8_83057))); }); double y_83067 = (3.0 + (Jpow(num(u_83064), 0.85) * 230.0));
(void)({ Value t183161 = get(K2_83049, NM(160), SITE(122673)); Value t183162 = ({ const Value t183150 = P15_83052; ({ const Value t183151[] = {Value(x_83066)}; invoke(t183150, NM(114), SITE(122674), t183151, uint32_t(1)); }); }); Value t183163 = ({ const Value t183152 = P15_83052; ({ const Value t183153[] = {Value(y_83067)}; invoke(t183152, NM(271), SITE(122675), t183153, uint32_t(1)); }); }); double t183164 = (({ double t183155 = (14.0 + (6.0 * num(({ const Value t183154[] = {Value(2.0)}; call(f3_83065, undefined, t183154, uint32_t(1)); })))); (t183155 + (44.0 * num(u_83064))); }) * num(m3_83053)); Value t183165 = ({ const Value t183156 = K2_83049; ({ const Value t183157[] = {({ const Value t183158 = get(K2_83049, NM(192), SITE(122676)); ({ const Value t183159[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t183158, NM(297), SITE(122677), t183159, uint32_t(1)); }); }), get(get(K2_83049, NM(192), SITE(122678)), NM(303), SITE(122679)), Value((0.25 + (0.55 * num(u_83064))))}; invoke(t183156, NM(264), SITE(122680), t183157, uint32_t(3)); }); }); double t183166 = ({ double t183160 = ((0.34 * on13_83055) * Jpow((1.0 - num(u_83064)), 1.2)); (t183160 * Jmin(1.0, (num(u_83064) * 14.0))); }); f69(t183161, t183162, t183163, t183164, t183165, Value(t183166), Value(e_83063)); });
}
} }
return undefined;
}
// small7 94517
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83577 = c[0]; Value name_83578 = c[1]; Value X_83579 = c[2]; Value z_83580 = c[3]; Value seed2_83581 = c[4]; 
double m3_83582 = ({ Value t184708 = get(K2_83577, NM(202), SITE(123529)); (num(t184708) / num(add(z_83580, get(K2_83577, NM(314), SITE(123530))))); }); Value y_83583 = ({ const Value t184709 = K2_83577; ({ const Value t184710[] = {({ const Value t184711 = get(K2_83577, NM(79), SITE(123531)); ({ const Value t184712[] = {X_83579, z_83580}; invoke(t184711, NM(54), SITE(123532), t184712, uint32_t(2)); }); }), z_83580}; invoke(t184709, NM(324), SITE(123533), t184710, uint32_t(2)); }); }); Value x_83584 = ({ const Value t184713 = K2_83577; ({ const Value t184714[] = {X_83579, z_83580}; invoke(t184713, NM(323), SITE(123534), t184714, uint32_t(2)); }); }); Value mat5_83585 = ({ const Value t184715[] = {K2_83577}; call(G.near6_2704, undefined, t184715, uint32_t(1)); });
if ((less(x_83584, Value((num(get(get(K2_83577, NM(113), SITE(123535)), NM(7), SITE(123536))) - 90.0)), 0) || less(x_83584, add(get(K2_83577, NM(327), SITE(123537)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t184717; t184717 = ({ const Value t184718 = get(G.view6_3002, NM(1544), SITE(123538)); const Value t184719 = element(t184718, name_83578); if (t184719.none()) goto L184716; ({ const Value t184720[] = {K2_83577, made(SHAPE(2046), {X_83579, z_83580, seed2_83581, name_83578, Value(function(w13552, "r", 1, {seed2_83581}, 2))}), made(SHAPE(2047), {Value(function(w13553, "r", 1, {seed2_83581}, 2)), Value(m3_83582), x_83584, y_83583, mat5_83585, ({ const Value t184721 = K2_83577; ({ const Value t184722[] = {get(K2_83577, NM(49), SITE(123539)), Value(0.7)}; invoke(t184721, NM(263), SITE(123540), t184722, uint32_t(2)); }); }), ({ const Value t184723 = K2_83577; ({ const Value t184724[] = {get(K2_83577, NM(49), SITE(123541)), Value(0.7)}; invoke(t184723, NM(263), SITE(123542), t184724, uint32_t(2)); }); }), Value(function(w13554, "shade", 0, {}, 0)), Value(function(w13555, "at", 1, {K2_83577, z_83580}, 2)), Value(function(w13556, "field", 1, {K2_83577, z_83580}, 2))})}; call(t184719, t184718, t184720, uint32_t(3)); }); }); L184716: t184717; });
return undefined;
}
// function 95166
Value w13608(const Call& c) { (void)c;     Value e_83725 = c[0]; 
return Value(less(get(get(e_83725, NM(151), SITE(123704)), NM(134), SITE(123705)), Value(0.2), 0));
}
// r 96312
Value f13708(double i_84070, Value sd_84067) { Globals& G = *now_; 
return ({ const Value t185544[] = {sd_84067, Value(3.0), Value(i_84070)}; call(G.hash_264, undefined, t185544, uint32_t(3)); });
}
// crystal 96493
Value w13727(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84197 = c[0]; Value w_84198 = c[1]; Value h4_84199 = c[2]; Value sd_84200 = c[3]; 
Value col_84201 = ({ Value t185781 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t185781, Jmod(num(sd_84200), 4.0)); }); double n3_84202 = (5.0 + Jmod(num(sd_84200), 4.0));
if (truthy(get(B13_84197, NM(146), SITE(124192)))) {
(void)({ const Value t185782 = B13_84197; ({ const Value t185783[] = {Value(0.0), Value((num(h4_84199) * 0.25)), Value((num(w_84198) * 0.75)), col_84201, Value(0.4)}; invoke(t185782, NM(240), SITE(124193), t185783, uint32_t(5)); }); });
}
{ Box* i_84203 = box(Value(0.0));
for (bool t185784 = false;; t185784 = true) { if (t185784) { i_84203 = box(i_84203->v); (i_84203->v = Value((num(i_84203->v) + 1.0)));
 } if (!less(i_84203->v, Value(n3_84202), 0)) break;
{
double a2_84205 = ((num(f13728(1.0, sd_84200, i_84203)) - 0.5) * 1.5); double H6_84206 = ((num(h4_84199) * (0.4 + (0.6 * num(f13728(2.0, sd_84200, i_84203))))) * (1.0 - (0.3 * std::fabs(a2_84205)))); double W9_84207 = (H6_84206 * (0.07 + (0.05 * num(f13728(3.0, sd_84200, i_84203))))); double x_84208 = (((num(f13728(4.0, sd_84200, i_84203)) - 0.5) * num(w_84198)) * 0.5); Value t_84209 = listed({Value((x_84208 + (std::sin(a2_84205) * H6_84206))), Value((std::cos(a2_84205) * H6_84206))}); Value u_84210 = listed({Value(((std::cos(a2_84205) * W9_84207) / 2.0)), Value((((-std::sin(a2_84205)) * W9_84207) / 2.0))}); Value up6_84211 = listed({Value(((std::sin(a2_84205) * W9_84207) * 0.9)), Value(((std::cos(a2_84205) * W9_84207) * 0.9))});
Value p_84212 = listed({listed({Value((x_84208 - num(element(u_84210, 0.0)))), Value((-0.6))}), listed({Value(({ Value t185785 = element(t_84209, 0.0); (num(t185785) - num(element(u_84210, 0.0))); })), Value(({ Value t185786 = element(t_84209, 1.0); (num(t185786) - num(element(u_84210, 1.0))); }))}), listed({({ Value t185787 = element(t_84209, 0.0); add(t185787, element(up6_84211, 0.0)); }), ({ Value t185788 = element(t_84209, 1.0); add(t185788, element(up6_84211, 1.0)); })}), listed({({ Value t185789 = element(t_84209, 0.0); add(t185789, element(u_84210, 0.0)); }), ({ Value t185790 = element(t_84209, 1.0); add(t185790, element(u_84210, 1.0)); })}), listed({add(Value(x_84208), element(u_84210, 0.0)), Value((-0.6))})}); Value g_84213 = ({ const Value t185791 = get(B13_84197, NM(160), SITE(124194)); ({ const Value t185792[] = {Value(x_84208), Value(0.0), element(t_84209, 0.0), element(t_84209, 1.0)}; invoke(t185791, NM(295), SITE(124195), t185792, uint32_t(4)); }); });
Value c0_84214 = (truthy(get(B13_84197, NM(146), SITE(124196))) ? ({ const Value t185793[] = {col_84201, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_3155, undefined, t185793, uint32_t(3)); }) : ({ const Value t185794[] = {col_84201, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_3155, undefined, t185794, uint32_t(3)); })); Value c1_84215 = (truthy(get(B13_84197, NM(146), SITE(124197))) ? ({ const Value t185795[] = {col_84201, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_3155, undefined, t185795, uint32_t(3)); }) : ({ const Value t185796[] = {col_84201, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_3155, undefined, t185796, uint32_t(3)); }));
(void)({ const Value t185797 = g_84213; ({ const Value t185798[] = {Value(0.0), ({ const Value t185799[] = {c0_84214, Value(0.95)}; call(G.css3_3154, undefined, t185799, uint32_t(2)); })}; invoke(t185797, NM(45), SITE(124198), t185798, uint32_t(2)); }); });
(void)({ const Value t185800 = g_84213; ({ const Value t185801[] = {Value(0.5), ({ const Value t185802[] = {({ const Value t185803[] = {c0_84214, c1_84215, Value(0.6)}; call(G.mixc3_3155, undefined, t185803, uint32_t(3)); }), Value(0.92)}; call(G.css3_3154, undefined, t185802, uint32_t(2)); })}; invoke(t185800, NM(45), SITE(124199), t185801, uint32_t(2)); }); });
(void)({ const Value t185804 = g_84213; ({ const Value t185805[] = {Value(1.0), ({ const Value t185806[] = {({ const Value t185807[] = {c1_84215, c0_84214, Value(0.35)}; call(G.mixc3_3155, undefined, t185807, uint32_t(3)); }), Value(0.95)}; call(G.css3_3154, undefined, t185806, uint32_t(2)); })}; invoke(t185804, NM(45), SITE(124200), t185805, uint32_t(2)); }); });
(void)({ const Value t185808 = B13_84197; ({ const Value t185809[] = {p_84212, g_84213, Value(0.0)}; invoke(t185808, NM(275), SITE(124201), t185809, uint32_t(3)); }); });
(void)({ const Value t185810 = B13_84197; ({ const Value t185811[] = {listed({listed({Value(x_84208), Value((-0.6))}), listed({element(t_84209, 0.0), element(t_84209, 1.0)}), listed({({ Value t185812 = element(t_84209, 0.0); add(t185812, element(up6_84211, 0.0)); }), ({ Value t185813 = element(t_84209, 1.0); add(t185813, element(up6_84211, 1.0)); })}), listed({({ Value t185814 = element(t_84209, 0.0); add(t185814, element(u_84210, 0.0)); }), ({ Value t185815 = element(t_84209, 1.0); add(t185815, element(u_84210, 1.0)); })}), listed({add(Value(x_84208), element(u_84210, 0.0)), Value((-0.6))})}), ({ const Value t185816[] = {(truthy(get(B13_84197, NM(146), SITE(124202))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_3154, undefined, t185816, uint32_t(2)); }), Value(0.0)}; invoke(t185810, NM(275), SITE(124203), t185811, uint32_t(3)); }); });
(void)({ const Value t185817 = B13_84197; ({ const Value t185818[] = {listed({element(p_84212, 0.0), element(p_84212, 1.0), element(p_84212, 2.0), element(p_84212, 3.0), element(p_84212, 4.0)}), ({ const Value t185819[] = {({ const Value t185820[] = {col_84201, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_3155, undefined, t185820, uint32_t(3)); }), Value(0.75)}; call(G.css3_3154, undefined, t185819, uint32_t(2)); })}; invoke(t185817, NM(49), SITE(124204), t185818, uint32_t(2)); }); });
(void)({ const Value t185821 = B13_84197; ({ const Value t185822[] = {listed({listed({Value(x_84208), Value(0.0)}), listed({element(t_84209, 0.0), element(t_84209, 1.0)}), element(p_84212, 2.0)}), ({ const Value t185823[] = {({ const Value t185824[] = {col_84201, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_3155, undefined, t185824, uint32_t(3)); }), Value(0.5)}; call(G.css3_3154, undefined, t185823, uint32_t(2)); })}; invoke(t185821, NM(49), SITE(124205), t185822, uint32_t(2)); }); });
}
} }
return undefined;
}
// basalt 96510
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84217 = c[0]; Value w_84218 = c[1]; Value h4_84219 = c[2]; Value sd_84220 = c[3]; 
double x_84221 = ((-num(w_84218)) / 2.0); double i_84222 = 0.0;
while (({ double t185826 = x_84221; (t185826 < (num(w_84218) / 2.0)); })) {
{
double W9_84223 = (2.0 + (1.6 * num(({ const Value t185827[] = {sd_84220, Value(1.0), Value(i_84222)}; call(G.hash_264, undefined, t185827, uint32_t(3)); })))); double H6_84224 = ({ double t185830 = (num(h4_84219) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t185828[] = {sd_84220, Value(2.0), Value((x_84221 / 11.0))}; call(G.noise_265, undefined, t185828, uint32_t(3)); }))))))); (t185830 + (1.4 * num(({ const Value t185829[] = {sd_84220, Value(3.0), Value(i_84222)}; call(G.hash_264, undefined, t185829, uint32_t(3)); })))); }); Value q2_84225 = ({ const Value t185831[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t185832[] = {sd_84220, Value(4.0), Value(i_84222)}; call(G.hash_264, undefined, t185832, uint32_t(3)); })}; call(G.mixc3_3155, undefined, t185831, uint32_t(3)); });
(void)({ const Value t185833 = B13_84217; ({ const Value t185834[] = {Value(x_84221), Value((-1.0)), Value((W9_84223 * 0.62)), Value((H6_84224 + 1.0)), q2_84225, Value(0.0)}; invoke(t185833, NM(113), SITE(124206), t185834, uint32_t(6)); }); });
(void)({ const Value t185835 = B13_84217; ({ const Value t185836[] = {Value((x_84221 + (W9_84223 * 0.62))), Value((-1.0)), Value((W9_84223 * 0.38)), Value((H6_84224 + 0.6)), ({ const Value t185837[] = {q2_84225, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_3155, undefined, t185837, uint32_t(3)); }), Value(0.0)}; invoke(t185835, NM(113), SITE(124207), t185836, uint32_t(6)); }); });
(void)({ const Value t185838 = B13_84217; ({ const Value t185839[] = {listed({listed({Value(x_84221), Value(H6_84224)}), listed({Value((x_84221 + (W9_84223 * 0.3))), Value((H6_84224 + 0.7))}), listed({Value((x_84221 + (W9_84223 * 0.8))), Value((H6_84224 + 0.6))}), listed({Value((x_84221 + W9_84223)), Value((H6_84224 - 0.3))}), listed({Value((x_84221 + (W9_84223 * 0.62))), Value((H6_84224 - 0.1))})}), ({ const Value t185840[] = {q2_84225, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_3155, undefined, t185840, uint32_t(3)); }), Value(0.0)}; invoke(t185838, NM(275), SITE(124208), t185839, uint32_t(3)); }); });
(void)(x_84221 = (x_84221 + W9_84223));
(i_84222 = (i_84222 + 1.0));
}
}
return undefined;
}
// swing 96841
Value w13768(const Call& c) { (void)c;     Value B13_84442 = c[0]; 
for (Walk t186310(listed({Value((-1.0)), Value(1.0)})); t186310.next();) { Value s2_84443 = t186310.now();
{
(void)({ const Value t186311 = B13_84442; ({ const Value t186312[] = {listed({listed({Value(((num(s2_84443) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_84443) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t186311, NM(49), SITE(124397), t186312, uint32_t(3)); }); });
(void)({ const Value t186313 = B13_84442; ({ const Value t186314[] = {listed({listed({Value(((num(s2_84443) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_84443) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t186313, NM(49), SITE(124398), t186314, uint32_t(3)); }); });
}
}
(void)({ const Value t186315 = B13_84442; ({ const Value t186316[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t186315, NM(49), SITE(124399), t186316, uint32_t(3)); }); });
return undefined;
}
// shed 96922
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84478 = c[0]; Value w_84479 = c[1]; Value h4_84480 = c[2]; Value sd_84481 = c[3]; 
Value q2_84482 = ({ Value t186429 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t186429, Jmod(num(sd_84481), 3.0)); });
(void)({ const Value t186430 = B13_84478; ({ const Value t186431[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_84482}; invoke(t186430, NM(113), SITE(124447), t186431, uint32_t(5)); }); });
{ double x_84483 = (-3.0);
for (; (x_84483 < 3.0); (void)(x_84483 = (x_84483 + 0.4))) {
(void)({ const Value t186433 = B13_84478; ({ const Value t186434[] = {listed({listed({Value(x_84483), Value(0.0)}), listed({Value(x_84483), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t186433, NM(49), SITE(124448), t186434, uint32_t(4)); }); });
} }
(void)({ const Value t186435[] = {B13_84478, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3185, undefined, t186435, uint32_t(3)); });
(void)({ const Value t186436 = B13_84478; ({ const Value t186437[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t186436, NM(113), SITE(124449), t186437, uint32_t(6)); }); });
(void)({ const Value t186438 = B13_84478; ({ const Value t186439[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t186440[] = {B13_84478, ({ const Value t186441 = q2_84482; ({ const Value t186442[] = {Value(function(w13781, "", 1, {}, 2))}; invoke(t186441, NM(16), SITE(124450), t186442, uint32_t(1)); }); })}; call(G.dim2_3182, undefined, t186440, uint32_t(2)); })}; invoke(t186438, NM(113), SITE(124451), t186439, uint32_t(5)); }); });
(void)({ const Value t186443[] = {B13_84478, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3183, undefined, t186443, uint32_t(5)); });
(void)({ const Value t186444 = B13_84478; ({ const Value t186445[] = {({ Value t186446 = listed({TX(8915), TX(8916), TX(8917)}); element(t186446, Jmod(num(sd_84481), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE20_3176}; invoke(t186444, NM(39), SITE(124452), t186445, uint32_t(5)); }); });
return undefined;
}
// function 96928
Value w13781(const Call& c) { (void)c;     Value v_84484 = c[0]; 
return Value((num(v_84484) * 0.7));
}
// ground 97418
Value w13841(const Call& c) { Globals& G = *now_; (void)c;   const Value w_84709 = c.fn->held_()[0]; const Value h4_84710 = c.fn->held_()[1];  Value X_84714 = c[0]; 
return Value((num(({ const Value t186973 = w_84709; ({ const Value t186974[] = {({ const Value t186975[] = {X_84714, get(h4_84710, NM(126), SITE(124834)), get(h4_84710, NM(127), SITE(124835))}; call(G.clamp4_260, undefined, t186975, uint32_t(3)); })}; invoke(t186973, NM(42), SITE(124836), t186974, uint32_t(1)); }); })) - 0.3));
}
// round7 99183
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value c2_84860 = c[0]; Value r_84861 = c[1]; 
(void)({ const Value t187219 = c2_84860; invoke(t187219, NM(180), SITE(125038), nullptr, uint32_t(0)); });
(void)({ const Value t187220 = c2_84860; ({ const Value t187221[] = {Value(0.0), Value(0.0), r_84861, Value(0.0), Value(G.TAU50_3258)}; invoke(t187220, NM(196), SITE(125039), t187221, uint32_t(5)); }); });
return undefined;
}
// bystander 100209
Value w13958(const Call& c) { Globals& G = *now_; (void)c;     Value i_85068 = c[0]; Value B13_85069 = c[1]; 
return ({ const Value t187683[] = {B13_85069, Value(function(w13959, "", 1, {i_85068, B13_85069}, 2))}; call(G.onto3_3310, undefined, t187683, uint32_t(2)); });
}
// function 103965
Value w14238(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86656 = c.fn->held_()[0]; const Value P15_86657 = c.fn->held_()[1]; const Value G21_86660 = c.fn->held_()[2]; const double n3_86662 = num(c.fn->held_()[3]); const Value X_86661 = c.fn->held_()[4]; const Value r_86658 = c.fn->held_()[5];   
return ({ const Value t191332[] = {K2_86656, P15_86657, Value(0.0), Value((num(G21_86660) * 0.48)), Value((n3_86662 + 1.0)), X_86661, made(SHAPE(2120), {Value((7.0 + double(i32((num(({ const Value t191333[] = {Value(3.0)}; call(r_86658, undefined, t191333, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3514, undefined, t191332, uint32_t(7)); });
}
// function 103988
Value w14242(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86671 = c.fn->held_()[0]; const Value P15_86672 = c.fn->held_()[1]; const Value G21_86675 = c.fn->held_()[2]; const double n3_86678 = num(c.fn->held_()[3]); const Value X_86676 = c.fn->held_()[4];   
return ({ const Value t191352[] = {K2_86671, P15_86672, Value(0.0), Value((num(G21_86675) * 0.5)), Value(n3_86678), X_86676}; call(G.oldshop_3517, undefined, t191352, uint32_t(6)); });
}
// townhouse2 104005
Value w14248(const Call& c) { Globals& G = *now_; (void)c;     Value l_86693 = restArgs(c, 0); 
return ({ Arr* t191362 = array(3); t191362->push(TX(9001)); t191362->push(G.townhouse__7558); spread(t191362, l_86693); const Value t191362r = call(G.whole_3494, undefined, t191362->a, uint32_t(t191362->n)); keep(t191362); t191362r; });
}
// park3 104814
Value w14272(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86816 = c[0]; Value X_86817 = c[1]; Value z_86818 = c[2]; Value k_86819 = c[3]; Value dir_86820 = c[4]; Value seed2_86821 = c[5]; 
Value P15_86822 = get(get(get(get(K2_86816, NM(150), SITE(127385)), NM(79), SITE(127386)), NM(785), SITE(127387)), NM(297), SITE(127388)); Value H6_86823 = (less(z_86818, Value(52.0), 0) ? get(get(K2_86816, NM(150), SITE(127389)), NM(42), SITE(127390)) : Value(function(w14273, "", 1, {K2_86816, z_86818}, 2)));
(void)({ const Value t191580 = K2_86816; ({ const Value t191581[] = {made(SHAPE(550), {k_86819, add(Value(900.0), ({ const Value t191582[] = {seed2_86821, Value(500.0)}; call(G.mod2_3490, undefined, t191582, uint32_t(2)); })), X_86817, dir_86820, Value(0.0), ({ const Value t191587 = ({ const Value t191586 = ({ Value t191584; t191584 = ({ const Value t191585 = get(get(get(K2_86816, NM(150), SITE(127391)), NM(79), SITE(127392)), NM(3310), SITE(127393)); if (t191585.none()) goto L191583; element(t191585, k_86819); }); L191583: t191584; }); truthy(t191586) ? t191586 : element(made(SHAPE(2123), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_86819); }); truthy(t191587) ? t191587 : Value(4.4); }), element(P15_86822, ({ const Value t191588[] = {Value((num(seed2_86821) * 7.0)), lengthOf(P15_86822, SITE(127394))}; call(G.mod2_3490, undefined, t191588, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_86818, H6_86823}; invoke(t191580, NM(1583), SITE(127395), t191581, uint32_t(3)); }); });
return undefined;
}
// factoryhall 105731
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87071 = c[0]; Value i_87072 = c[1]; Value T6_87073 = c[2]; 
Value P15_87074 = ({ const Value t192252[] = {K2_87071, T6_87073}; call(G.at9_3543, undefined, t192252, uint32_t(2)); }); Value q2_87075 = get(T6_87073, NM(270), SITE(127753)); Value s2_87076 = get(i_87072, NM(137), SITE(127754));
(void)({ const Value t192253 = P15_87074; ({ const Value t192254[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t192255[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_87075, undefined, t192255, uint32_t(1)); })}; invoke(t192253, NM(113), SITE(127755), t192254, uint32_t(5)); }); });
(void)({ const Value t192256 = P15_87074; ({ const Value t192257[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t192258[] = {({ Value t192260 = G.BAND_3423; element(t192260, ({ const Value t192259[] = {s2_87076, Value(7.0)}; call(G.mod2_3490, undefined, t192259, uint32_t(2)); })); })}; call(q2_87075, undefined, t192258, uint32_t(1)); }), Value(false)}; invoke(t192256, NM(113), SITE(127756), t192257, uint32_t(6)); }); });
(void)({ const Value t192261 = P15_87074; ({ const Value t192262[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t192263[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_87075, undefined, t192263, uint32_t(1)); })}; invoke(t192261, NM(113), SITE(127757), t192262, uint32_t(5)); }); });
(void)({ const Value t192264 = P15_87074; ({ const Value t192265[] = {({ Value t192267 = listed({TX(9019), TX(9020), TX(9021)}); element(t192267, ({ const Value t192266[] = {s2_87076, Value(3.0)}; call(G.mod2_3490, undefined, t192266, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t192268[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_87075, undefined, t192268, uint32_t(1)); })}; invoke(t192264, NM(39), SITE(127758), t192265, uint32_t(5)); }); });
(void)({ const Value t192269[] = {K2_87071, P15_87074, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_87076, made(SHAPE(2128), {Value(0.9)})}; call(G.panes4_3443, undefined, t192269, uint32_t(10)); });
(void)({ const Value t192270 = P15_87074; ({ const Value t192271[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t192272[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_87075, undefined, t192272, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_87074, NM(265), SITE(127759))))))}; invoke(t192270, NM(276), SITE(127760), t192271, uint32_t(3)); }); });
(void)({ const Value t192273[] = {K2_87071, P15_87074, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_87076}; call(G.steam_3485, undefined, t192273, uint32_t(8)); });
(void)({ const Value t192274[] = {K2_87071, P15_87074, ({ const Value t192275 = global(NM(175), SITE(127761)); ({ const Value t192276[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w14306, "", 2, {}, 2))}; invoke(t192275, NM(131), SITE(127762), t192276, uint32_t(2)); }); }), s2_87076}; call(G.trees_3548, undefined, t192274, uint32_t(4)); });
return undefined;
}
// rgbOf 106611
Value f14378(Value q2_87642) { 
return ({ const Value t193896 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t193897[] = {Value(function(w14379, "", 1, {q2_87642}, 2))}; invoke(t193896, NM(16), SITE(128601), t193897, uint32_t(1)); }); });
}
// function 106819
Value w14408(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87777 = c.fn->held_()[0]; const Value q2_87778 = c.fn->held_()[1]; const Value C7_87781 = c.fn->held_()[2]; Box* e_87783 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_87785 = c[0]; Value d_87786 = c[1]; Value u_87787 = c[2]; 
return ({ const Value t194286 = K2_87777; ({ const Value t194287[] = {TX(1270), X_87785, get(q2_87778, NM(139), SITE(128796)), made(SHAPE(1826), {d_87786, Value((num(u_87787) * 9.0)), element(C7_87781, ({ const Value t194288[] = {({ Value t194289 = get(q2_87778, NM(141), SITE(128797)); add(t194289, e_87783->v); }), Value(5.0)}; call(G.mod2_3490, undefined, t194288, uint32_t(2)); }))})}; invoke(t194286, NM(1114), SITE(128798), t194287, uint32_t(4)); }); });
}
// logs 107527
Value w14486(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88316 = c[0]; Value q2_88317 = c[1]; Value T6_88318 = c[2]; 
Value P15_88319 = ({ const Value t195895[] = {K2_88316, T6_88318}; call(G.at10_3582, undefined, t195895, uint32_t(2)); }); Value f3_88320 = ({ const Value t195896[] = {K2_88316}; call(G.near6_2704, undefined, t195896, uint32_t(1)); });
(void)({ const Value t195897 = T6_88318; ({ const Value t195898[] = {get(T6_88318, NM(7), SITE(129747)), get(T6_88318, NM(8), SITE(129748)), Value(2.4)}; invoke(t195897, NM(341), SITE(129749), t195898, uint32_t(3)); }); });
{ double y_88321 = 0.0;
for (; (y_88321 < 3.0); (y_88321 = (y_88321 + 1.0))) {
{ double e_88322 = 0.0;
for (; ({ double t195901 = e_88322; (t195901 < (5.0 - y_88321)); }); (e_88322 = (e_88322 + 1.0))) {
(void)({ const Value t195902 = P15_88319; ({ const Value t195903[] = {Value(({ double t195904 = ((-1.8) + (e_88322 * 0.82)); (t195904 + (y_88321 * 0.41)); })), Value((0.4 + (y_88321 * 0.7))), Value(0.4), ({ const Value t195905[] = {({ const Value t195906[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t195907[] = {get(q2_88317, NM(141), SITE(129750)), Value(e_88322), Value(y_88321)}; call(G.hash_264, undefined, t195907, uint32_t(3)); })}; call(G.rgb7_3431, undefined, t195906, uint32_t(3)); })}; call(f3_88320, undefined, t195905, uint32_t(1)); })}; invoke(t195902, NM(262), SITE(129751), t195903, uint32_t(4)); }); });
} }
} }
(void)({ const Value t195908 = P15_88319; ({ const Value t195909[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t195910[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_88320, undefined, t195910, uint32_t(1)); }), Value(1.8)}; invoke(t195908, NM(276), SITE(129752), t195909, uint32_t(3)); }); });
return undefined;
}
// nanohana 107562
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88342 = c[0]; Value q2_88343 = c[1]; Value T6_88344 = c[2]; 
(void)({ const Value t195963[] = {K2_88342, q2_88343, T6_88344, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t195964 = G.WHEN_3429; ({ const Value t195965[] = {({ const Value t195966[] = {K2_88342}; call(G.dayOf2_3424, undefined, t195966, uint32_t(1)); })}; invoke(t195964, NM(3323), SITE(129773), t195965, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3603, undefined, t195963, uint32_t(6)); });
return undefined;
}
// photographers 107568
Value w14492(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88348 = c[0]; Value q2_88349 = c[1]; Value T6_88350 = c[2]; 
double n3_88351 = (1.0 + double(i32((num(({ const Value t195973 = T6_88350; ({ const Value t195974[] = {Value(1.0)}; invoke(t195973, NM(158), SITE(129774), t195974, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_88352 = ({ const Value t195975[] = {K2_88348, T6_88350}; call(G.at10_3582, undefined, t195975, uint32_t(2)); }); Value f3_88353 = ({ const Value t195976[] = {K2_88348}; call(G.near6_2704, undefined, t195976, uint32_t(1)); });
{ double j_88354 = 0.0;
for (; (j_88354 < n3_88351); (j_88354 = (j_88354 + 1.0))) {
{
double a2_88355 = (j_88354 * 1.7);
(void)({ const Value t195978 = P15_88352; ({ const Value t195979[] = {listed({listed({listed({Value((a2_88355 + 0.4)), Value(0.0)}), listed({Value((a2_88355 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_88355 + 0.8)), Value(0.0)}), listed({Value((a2_88355 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_88355 + 0.6)), Value(0.0)}), listed({Value((a2_88355 + 0.6)), Value(1.3)})})}), ({ const Value t195980[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_88353, undefined, t195980, uint32_t(1)); }), Value(1.0)}; invoke(t195978, NM(276), SITE(129775), t195979, uint32_t(3)); }); });
(void)({ const Value t195981 = P15_88352; ({ const Value t195982[] = {Value((a2_88355 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t195983[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_88353, undefined, t195983, uint32_t(1)); })}; invoke(t195981, NM(113), SITE(129776), t195982, uint32_t(5)); }); });
(void)({ const Value t195984 = P15_88352; ({ const Value t195985[] = {Value((a2_88355 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t195986[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_88353, undefined, t195986, uint32_t(1)); })}; invoke(t195984, NM(113), SITE(129777), t195985, uint32_t(5)); }); });
(void)({ const Value t195987 = K2_88348; ({ const Value t195988[] = {add(get(q2_88349, NM(78), SITE(129778)), Value(a2_88355)), get(q2_88349, NM(139), SITE(129779)), ({ Obj* t195989 = object(6); copyInto(t195989, ({ const Value t195990 = K2_88348; ({ const Value t195991[] = {({ Value t195992 = get(q2_88349, NM(141), SITE(129780)); add(t195992, Value(j_88354)); })}; invoke(t195990, NM(379), SITE(129781), t195991, uint32_t(1)); }); })); t195989->put(NM(144), TX(107)); t195989->put(NM(145), Value(1.0)); t195989->put(NM(58), TX(81)); t195989->put(NM(104), Value(1.0)); t195989->put(NM(105), TX(9135)); Value{t195989}; })}; invoke(t195987, NM(157), SITE(129782), t195988, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 107856
Value f14519(Value q2_88512, Value K2_88499, Value T6_88502) { 
return ({ const Value t196443 = K2_88499; ({ const Value t196444[] = {({ const Value t196445 = T6_88502; ({ const Value t196446[] = {q2_88512}; invoke(t196445, NM(832), SITE(130036), t196446, uint32_t(1)); }); })}; invoke(t196443, NM(263), SITE(130037), t196444, uint32_t(1)); }); });
}
// species 108290
Value w14564(const Call& c) { (void)c;     Value r_88677 = c[0]; 
return (less(r_88677, Value(0.55), 0) ? listed({TX(2386), Value(5.0), Value(9.0)}) : (less(r_88677, Value(0.8), 0) ? listed({TX(2393), Value(6.0), Value(10.0)}) : listed({TX(1725), Value(5.0), Value(7.0)})));
}
// room_ 109109
Value w14606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88850 = c[0]; Value l_88851 = c[1]; 
double h4_88852 = Jmax(1.0, (std::fabs(num(l_88851)) * 0.03)); Value q2_88853 = ({ const Value t197060 = self; ({ const Value t197061[] = {add(s2_88850, Value(h4_88852)), l_88851}; invoke(t197060, NM(1005), SITE(130373), t197061, uint32_t(2)); }); }); Value x_88854 = element(q2_88853, 0.0); Value z_88855 = element(q2_88853, 2.0); Value r_88856 = ({ const Value t197062 = self; ({ const Value t197063[] = {Value((num(s2_88850) - h4_88852)), l_88851}; invoke(t197062, NM(1005), SITE(130374), t197063, uint32_t(2)); }); }); Value a2_88857 = ({ const Value t197064 = self; ({ const Value t197065[] = {s2_88850, Value(std::fabs(num(l_88851)))}; invoke(t197064, NM(838), SITE(130375), t197065, uint32_t(2)); }); });
return Value((({ double t197066 = ((num(x_88854) - num(element(r_88856, 0.0))) * std::sin(num(a2_88857))); (t197066 - ((num(z_88855) - num(element(r_88856, 2.0))) * std::cos(num(a2_88857)))); }) / (2.0 * h4_88852)));
}
// grow 109454
Value w14655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t197398 = c[0]; if (t197398.undef()) t197398 = Value(3.0); Value most2_89071 = t197398; 
double n3_89072 = 0.0;
while (truthy(({ const Value t197399 = lengthOf(get(self, NM(3329), SITE(130678)), SITE(130679)); !truthy(t197399) ? t197399 : Value(less(Value(n3_89072), most2_89071, 0)); }))) {
{
Value q2_89073 = ({ const Value t197400 = get(self, NM(3329), SITE(130680)); invoke(t197400, NM(272), SITE(130681), nullptr, uint32_t(0)); });
(void)({ const Value t197401 = self; ({ const Value t197402[] = {q2_89073}; invoke(t197401, NM(802), SITE(130682), t197402, uint32_t(1)); }); });
(n3_89072 = (n3_89072 + 1.0));
}
}
if (truthy(n3_89072)) {
(void)({ const Value t197403 = get(self, NM(339), SITE(130683)); ({ const Value t197404[] = {get(self, NM(2806), SITE(130684))}; invoke(t197403, NM(3337), SITE(130685), t197404, uint32_t(1)); }); });
}
return Value(n3_89072);
}
// fanOf 110390
Value w14703(const Call& c) { (void)c;     Value sc_89222 = c[0]; Value p_89223 = c[1]; Value step5_89224 = c[2]; 
Value q2_89225 = ({ const Value t197612 = get(sc_89222, NM(153), SITE(130857)); ({ const Value t197613[] = {Value((num(get(p_89223, NM(78), SITE(130858))) - num(step5_89224))), Value(object())}; invoke(t197612, NM(54), SITE(130859), t197613, uint32_t(2)); }); }); Value r_89226 = ({ const Value t197614 = get(sc_89222, NM(153), SITE(130860)); ({ const Value t197615[] = {add(get(p_89223, NM(78), SITE(130861)), step5_89224), Value(object())}; invoke(t197614, NM(54), SITE(130862), t197615, uint32_t(2)); }); });
return listed({Value(({ Value t197616 = get(r_89226, NM(7), SITE(130863)); (num(t197616) - num(get(q2_89225, NM(7), SITE(130864)))); })), Value(({ Value t197617 = get(r_89226, NM(139), SITE(130865)); (num(t197617) - num(get(q2_89225, NM(139), SITE(130866)))); })), Value(({ double t197618 = std::cos(num(get(r_89226, NM(126), SITE(130867)))); (t197618 - std::cos(num(get(q2_89225, NM(126), SITE(130868))))); })), Value(({ double t197619 = std::sin(num(get(r_89226, NM(126), SITE(130869)))); (t197619 - std::sin(num(get(q2_89225, NM(126), SITE(130870))))); }))});
}
// far_ 110395
Value w14704(const Call& c) { (void)c;     Value a2_89227 = c[0]; Value b_89228 = c[1]; 
return Value(({ double t197622 = ({ Value t197620 = element(get(a2_89227, NM(254), SITE(130871)), 0.0); (num(t197620) - num(element(get(b_89228, NM(254), SITE(130872)), 0.0))); }); Jhypot(t197622, ({ Value t197621 = element(get(a2_89227, NM(254), SITE(130873)), 2.0); (num(t197621) - num(element(get(b_89228, NM(254), SITE(130874)), 2.0))); })); }));
}
// beneath 110799
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value L5_89294 = c[0]; Value n3_89295 = c[1]; Value lamps4_89296 = c[2]; Value mid5_89297 = c[3]; 
if (!truthy(lengthOf(lamps4_89296, SITE(130928)))) {
return undefined;
}
double low9_89298 = 1000000000.0;
Value mx_89299 = element(mid5_89297, 0.0); Value mz_89300 = element(mid5_89297, 2.0);
for (Walk t197711(lamps4_89296); t197711.next();) { Value q2_89302 = t197711.now();
(void)(low9_89298 = ({ double t197712 = low9_89298; Jmin(t197712, num(element(get(q2_89302, NM(254), SITE(130929)), 1.0))); }));
}
Value F7_89301 = get(L5_89294, NM(202), SITE(130930));
{ for (; ({ Value t197714 = add(n3_89295, Value(2.0)); less(t197714, get(L5_89294, NM(146), SITE(130931)), 0); }); (void)(n3_89295 = add(n3_89295, Value(3.0)))) {
{
double a2_89303 = (num(n3_89295) * 7.0); double b_89304 = (a2_89303 + 7.0); double c2_89305 = (b_89304 + 7.0);
if (((!equal(({ Value t197715 = get(L5_89294, NM(578), SITE(130932)); element(t197715, ((num(n3_89295) * 28.0) + 15.0)); }), Value(3.0)) || ({ double t197718 = ({ Value t197716 = element(F7_89301, (a2_89303 + 1.0)); Value t197717 = element(F7_89301, (b_89304 + 1.0)); Jmin(Jmin(num(t197716), num(t197717)), num(element(F7_89301, (c2_89305 + 1.0)))); }); (t197718 > (low9_89298 - 0.4)); })) || ({ double t197724 = ({ double t197722 = ({ double t197719 = (num(element(F7_89301, a2_89303)) - num(mx_89299)); Jhypot(t197719, (num(element(F7_89301, (a2_89303 + 2.0))) - num(mz_89300))); }); double t197723 = ({ double t197720 = (num(element(F7_89301, b_89304)) - num(mx_89299)); Jhypot(t197720, (num(element(F7_89301, (b_89304 + 2.0))) - num(mz_89300))); }); Jmax(Jmax(t197722, t197723), ({ double t197721 = (num(element(F7_89301, c2_89305)) - num(mx_89299)); Jhypot(t197721, (num(element(F7_89301, (c2_89305 + 2.0))) - num(mz_89300))); })); }); (t197724 > G.REACH5_3784); }))) {
continue;
}
double ux_89306 = ({ Value t197725 = element(F7_89301, b_89304); (num(t197725) - num(element(F7_89301, a2_89303))); }); double uy_89307 = ({ Value t197726 = element(F7_89301, (b_89304 + 1.0)); (num(t197726) - num(element(F7_89301, (a2_89303 + 1.0)))); }); double uz_89308 = ({ Value t197727 = element(F7_89301, (b_89304 + 2.0)); (num(t197727) - num(element(F7_89301, (a2_89303 + 2.0)))); }); double vx_89309 = ({ Value t197728 = element(F7_89301, c2_89305); (num(t197728) - num(element(F7_89301, a2_89303))); }); double vy_89310 = ({ Value t197729 = element(F7_89301, (c2_89305 + 1.0)); (num(t197729) - num(element(F7_89301, (a2_89303 + 1.0)))); }); double vz_89311 = ({ Value t197730 = element(F7_89301, (c2_89305 + 2.0)); (num(t197730) - num(element(F7_89301, (a2_89303 + 2.0)))); }); double x_89312 = ((uy_89307 * vz_89311) - (uz_89308 * vy_89310)); double y_89313 = ((uz_89308 * vx_89309) - (ux_89306 * vz_89311)); double z_89314 = ((ux_89306 * vy_89310) - (uy_89307 * vx_89309)); double l_89315 = ({ const double t197731 = Jhypot({x_89312, y_89313, z_89314}); truthy(t197731) ? t197731 : 1.0; }); double far8_89316 = (((((ux_89306 * ux_89306) + (uz_89308 * uz_89308)) > 64.0) || (((vx_89309 * vx_89309) + (vz_89311 * vz_89311)) > 64.0)) ? 0.45 : 0.0);
{ double e_89317 = 0.0;
for (; (e_89317 < 3.0); (e_89317 = (e_89317 + 1.0))) {
{
double i_89318 = (a2_89303 + (e_89317 * 7.0));
double g_89319 = 0.0;
Value px3_89320 = ({ Value t197733 = element(F7_89301, i_89318); add(t197733, Value(((num(mx_89299) - num(element(F7_89301, i_89318))) * far8_89316))); }); Value pz_89321 = ({ Value t197734 = element(F7_89301, (i_89318 + 2.0)); add(t197734, Value(((num(mz_89300) - num(element(F7_89301, (i_89318 + 2.0)))) * far8_89316))); });
for (Walk t197735(lamps4_89296); t197735.next();) { Value q2_89322 = t197735.now();
{
double dx_89323 = (num(element(get(q2_89322, NM(254), SITE(130933)), 0.0)) - num(px3_89320)); double dy_89324 = Jmax(0.3, ({ Value t197736 = element(get(q2_89322, NM(254), SITE(130934)), 1.0); (num(t197736) - num(element(F7_89301, (i_89318 + 1.0)))); })); double dz_89325 = (num(element(get(q2_89322, NM(254), SITE(130935)), 2.0)) - num(pz_89321)); double r_89326 = (((dx_89323 * dx_89323) + (dy_89324 * dy_89324)) + (dz_89325 * dz_89325));
(void)(g_89319 = (g_89319 + ((Jmax(0.0, ((((dx_89323 * x_89312) + (dy_89324 * y_89313)) + (dz_89325 * z_89314)) / l_89315)) * dy_89324) / (r_89326 * r_89326))));
}
}
(void)({ Value t197739 = get(L5_89294, NM(578), SITE(130936)); double t197740 = ((num(({ Value t197737 = n3_89295; add(t197737, Value(e_89317)); })) * 28.0) + 15.0); ({ const double t197738 = G.LITE_3783; put(t197739, Value(t197740), Value(t197738)); t197738; }); });
(void)({ const double t197744 = ({ double t197743 = G.TOP6_3782; Jmin(t197743, ({ double t197742 = G.BACK3_3780; (t197742 + (({ double t197741 = G.POWER2_3781; (t197741 * g_89319); }) * (truthy(far8_89316) ? 0.5 : 1.0))); })); }); put(F7_89301, Value((i_89318 + 4.0)), Value(t197744)); t197744; });
(void)({ const double t197745 = 0.0; put(F7_89301, Value((i_89318 + 5.0)), Value(t197745)); t197745; });
}
} }
}
} }
return undefined;
}
// FAR7 111386
Value w14780(const Call& c) { Globals& G = *now_; (void)c;     Value p_89734 = c[0]; 
return ({ const Value t198352[] = {Value((18.0 * ({ double t198356 = ({ Value t198353 = element(p_89734, 3.0); (num(t198353) - num(element(p_89734, 0.0))); }); double t198357 = ({ Value t198354 = element(p_89734, 4.0); (num(t198354) - num(element(p_89734, 1.0))); }); Jhypot({t198356, t198357, ({ Value t198355 = element(p_89734, 5.0); (num(t198355) - num(element(p_89734, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_260, undefined, t198352, uint32_t(3)); });
}
// function 113677
Value w14974(const Call& c) { (void)c;   const Value fine2_90675 = c.fn->held_()[0];  Value f3_90708 = c[0]; 
return f14968(f3_90708, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_90675);
}
// function 113678
Value w14975(const Call& c) { (void)c;     Value f3_90709 = c[0]; 
return Value((-num(get(f3_90709, NM(1764), SITE(132315)))));
}
// grow3 113802
Value f15005(Value p_90882, double i_90883, Value P15_90846) { Globals& G = *now_; 
double e_90884 = (M_PI * num(({ const Value t200164[] = {Value(((i_90883 - 1.0) / (num(lengthOf(P15_90846, SITE(132424))) - 3.0)))}; call(G.clamp4_260, undefined, t200164, uint32_t(1)); })));
return listed({Value((num(element(p_90882, 0.0)) - (0.7 * std::cos(e_90884)))), add(element(p_90882, 1.0), Value((0.7 * std::sin(e_90884))))});
}
// P15 114246
Value f15138(double e_91563, double r_91564, double u_91565, Value pt_91558, Value f3_91559, Value o_91560, Value Q6_91548, Value wd_91552) { 
Value p_91566 = ({ const Value t200957[] = {f3_91559, add(add(o_91560, Value((num(get(Q6_91548, NM(115), SITE(132923))) * 9.0))), Value(((std::sin(e_91563) * r_91564) * 24.0))), Value(u_91565)}; call(pt_91558, undefined, t200957, uint32_t(3)); }); double d_91567 = (((std::cos(e_91563) * r_91564) * num(wd_91552)) * 1.15);
return listed({({ Value t200958 = element(p_91566, 0.0); add(t200958, Value((num(get(f3_91559, NM(146), SITE(132924))) * d_91567))); }), element(p_91566, 1.0), Value(({ Value t200959 = element(p_91566, 2.0); (num(t200959) - (num(get(f3_91559, NM(160), SITE(132925))) * d_91567)); }))});
}
// place5 117697
Value w15320(const Call& c) { Globals& G = *now_; (void)c;     Value sc_92276 = c[0]; Value out10_92277 = c[1]; Value X_92278 = c[2]; Value o_92279 = c[3]; Value h4_92280 = c[4]; 
Value p_92281 = ({ const Value t202396 = sc_92276; ({ const Value t202397[] = {X_92278, out10_92277}; invoke(t202396, NM(194), SITE(134094), t202397, uint32_t(2)); }); }); Value l_92282 = ({ const Value t202398[] = {p_92281, o_92279}; call(G.lay2_3677, undefined, t202398, uint32_t(2)); });
return listed({({ Value t202399 = get(p_92281, NM(7), SITE(134095)); add(t202399, element(l_92282, 0.0)); }), Value((num(h4_92280) - num(get(out10_92277, NM(8), SITE(134096))))), ({ Value t202400 = get(p_92281, NM(139), SITE(134097)); add(t202400, element(l_92282, 1.0)); })});
}
// function 117763
Value w15324(const Call& c) { (void)c;   const Value sc_92286 = c.fn->held_()[0]; const Value out10_92287 = c.fn->held_()[1];  Value X_92292 = c[0]; 
return ({ const Value t202411 = sc_92286; ({ const Value t202412[] = {X_92292, out10_92287}; invoke(t202411, NM(194), SITE(134102), t202412, uint32_t(2)); }); });
}
// function 118187
Value w15358(const Call& c) { (void)c;   const Value stamps_92371 = c.fn->held_()[0];  Value K2_92373 = c[0]; 
(void)({ const Value t202618 = get(K2_92373, NM(79), SITE(134276)); set(stamps_92371, NM(79), t202618, SITE(134277)); t202618; });
(void)({ const Value t202619 = get(K2_92373, NM(304), SITE(134278)); set(stamps_92371, NM(3335), t202619, SITE(134279)); t202619; });
return Value(1.0);
}
// function 118306
Value w15373(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_92413 = c.fn->held_()[0]; const Value z_92414 = c.fn->held_()[1];   
return ({ Value t202767 = get(self, NM(4), SITE(134413)); Value t202768 = get(self, NM(79), SITE(134414)); f1043(t202767, t202768, X_92413, z_92414, get(self, NM(351), SITE(134415))); });
}
// function 119148
Value w15502(const Call& c) { (void)c;   const Value X2_93182 = c.fn->held_()[0]; const Value r_93183 = c.fn->held_()[1];  Value q2_93186 = c[0]; 
return Value((less(X2_93182, Value((num(get(q2_93186, NM(78), SITE(135732))) - num(r_93183))), 1) && less(X2_93182, add(get(q2_93186, NM(76), SITE(135733)), r_93183), 0)));
}
// pts3 119461
Value f15561(double x02_93466, double x12_93467, double d_93468) { 
Value l_93469 = listed({Value(x02_93466)});
{ double X_93470 = ((std::floor(((x02_93466 / d_93468) + 0.000001)) * d_93468) + d_93468);
for (; (X_93470 < (x12_93467 - 0.01)); (void)(X_93470 = (X_93470 + d_93468))) {
(void)({ const Value t204962 = l_93469; ({ const Value t204963[] = {Value(X_93470)}; invoke(t204962, NM(2), SITE(136247), t204963, uint32_t(1)); }); });
} }
(void)({ const Value t204964 = l_93469; ({ const Value t204965[] = {Value(x12_93467)}; invoke(t204964, NM(2), SITE(136248), t204965, uint32_t(1)); }); });
return l_93469;
}
// greats 120394
Value w15695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94426 = c[0]; 
Value w2_94427 = get(get(self, NM(152), SITE(138090)), NM(4), SITE(138091)); Value out10_94428 = Value(array());
for (Walk t206685(({ const Value t206686 = w2_94427; ({ const Value t206687[] = {Value((num(s2_94426) - 2600.0)), add(s2_94426, Value(26000.0)), TX(204)}; invoke(t206686, NM(75), SITE(138092), t206687, uint32_t(3)); }); })); t206685.next();) { Value i_94429 = t206685.now();
{
if ((({ Value t206688 = get(i_94429, NM(78), SITE(138093)); less(t206688, Value((num(s2_94426) - 100.0)), 0); }) && !truthy(({ const Value t206689 = G.BROAD_4143; ({ const Value t206690[] = {get(i_94429, NM(116), SITE(138094))}; invoke(t206689, NM(58), SITE(138095), t206690, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_94429, NM(116), SITE(138096)), TX(217)) || equal(get(i_94429, NM(116), SITE(138097)), TX(1922)))) {
continue;
}
Value g_94430 = ({ const Value t206691 = self; ({ const Value t206692[] = {i_94429}; invoke(t206691, NM(1098), SITE(138098), t206692, uint32_t(1)); }); });
if (truthy(({ const Value t206700 = ({ const bool t206698 = ({ Value t206695 = get(g_94430, NM(139), SITE(138099)); less(t206695, Value((truthy(({ const Value t206693 = G.ALONG_4145; ({ const Value t206694[] = {get(g_94430, NM(116), SITE(138100))}; invoke(t206693, NM(58), SITE(138101), t206694, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t206698 ? Value(t206698) : ({ const Value t206697 = get(self, NM(664), SITE(138102)); !truthy(t206697) ? t206697 : ({ const Value t206696[] = {g_94430}; call(G.isTrain_407, undefined, t206696, uint32_t(1)); }); }); }); truthy(t206700) ? t206700 : Value(({ double t206699 = (num(get(g_94430, NM(78), SITE(138103))) - num(s2_94426)); (t206699 > ((num(get(g_94430, NM(139), SITE(138104))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_94431 = ({ const Value t206701 = get(self, NM(493), SITE(138105)); ({ const Value t206702[] = {get(g_94430, NM(78), SITE(138106))}; invoke(t206701, NM(197), SITE(138107), t206702, uint32_t(1)); }); });
if ((less(get(g_94430, NM(78), SITE(138108)), s2_94426, 0) && !truthy((truthy(({ const Value t206716 = ({ Value t206714; t206714 = ({ const Value t206715 = q2_94431; if (t206715.none()) goto L206713; get(t206715, NM(582), SITE(138117)); }); L206713: t206714; }); !truthy(t206716) ? t206716 : get(q2_94431, NM(1794), SITE(138118)); })) ? Value(({ Value t206704 = ({ Value t206703 = get(g_94430, NM(78), SITE(138109)); add(t206703, get(get(q2_94431, NM(1794), SITE(138110)), NM(256), SITE(138111))); }); less(t206704, Value((num(s2_94426) - 50.0)), 1); })) : ({ const Value t206712 = ({ const bool t206707 = !truthy(q2_94431); !t206707 ? Value(t206707) : ({ const Value t206705 = G.BROAD_4143; ({ const Value t206706[] = {get(g_94430, NM(116), SITE(138112))}; invoke(t206705, NM(58), SITE(138113), t206706, uint32_t(1)); }); }); }); !truthy(t206712) ? t206712 : Value(!truthy(({ Value t206709; t206709 = ({ const Value t206710 = get(self, NM(2940), SITE(138114)); if (t206710.none()) goto L206708; ({ const Value t206711[] = {get(g_94430, NM(78), SITE(138115))}; invoke(t206710, NM(58), SITE(138116), t206711, uint32_t(1)); }); }); L206708: t206709; }))); }))))) {
continue;
}
if (!truthy(q2_94431)) {
(void)({ const Value t206717 = get(self, NM(493), SITE(138119)); ({ const Value t206718[] = {get(g_94430, NM(78), SITE(138120)), (q2_94431 = made(SHAPE(2239), {g_94430, get(g_94430, NM(78), SITE(138121)), get(g_94430, NM(139), SITE(138122))}))}; invoke(t206717, NM(200), SITE(138123), t206718, uint32_t(2)); }); });
}
(void)({ const Value t206719 = out10_94428; ({ const Value t206720[] = {q2_94431}; invoke(t206719, NM(2), SITE(138124), t206720, uint32_t(1)); }); });
}
}
for (Walk t206721(f4715(self, w2_94427, s2_94426)); t206721.next();) { Value g_94432 = t206721.now();
{
Value q2_94433 = ({ const Value t206722 = get(self, NM(493), SITE(138125)); ({ const Value t206723[] = {get(g_94432, NM(214), SITE(138126))}; invoke(t206722, NM(197), SITE(138127), t206723, uint32_t(1)); }); });
if (!truthy(q2_94433)) {
{
if (truthy(({ Value t206725; t206725 = ({ const Value t206726 = get(self, NM(2940), SITE(138128)); if (t206726.none()) goto L206724; ({ const Value t206727[] = {get(g_94432, NM(214), SITE(138129))}; invoke(t206726, NM(58), SITE(138130), t206727, uint32_t(1)); }); }); L206724: t206725; }))) {
continue;
}
(void)({ const Value t206728 = get(self, NM(493), SITE(138131)); ({ const Value t206729[] = {get(g_94432, NM(214), SITE(138132)), (q2_94433 = made(SHAPE(2240), {g_94432, get(g_94432, NM(78), SITE(138133)), get(g_94432, NM(139), SITE(138134)), Value((num(element(get(g_94432, NM(198), SITE(138135)), 0.0)) / 2.0))}))}; invoke(t206728, NM(200), SITE(138136), t206729, uint32_t(2)); }); });
}
}
(void)({ const Value t206730 = out10_94428; ({ const Value t206731[] = {q2_94433}; invoke(t206730, NM(2), SITE(138137), t206731, uint32_t(1)); }); });
}
}
for (Walk t206732(get(self, NM(493), SITE(138138))); t206732.next();) { const Value t206733 = listOf(t206732.now()); Value k_94434 = element(t206733, 0.0); Value q2_94435 = element(t206733, 1.0);
if (({ Value t206737 = ({ Value t206736 = get(q2_94435, NM(114), SITE(138139)); add(t206736, ({ const Value t206735 = get(q2_94435, NM(326), SITE(138140)); truthy(t206735) ? t206735 : (truthy(({ const Value t206734 = get(q2_94435, NM(582), SITE(138143)); !truthy(t206734) ? t206734 : get(q2_94435, NM(1794), SITE(138144)); })) ? get(get(q2_94435, NM(1794), SITE(138141)), NM(256), SITE(138142)) : Value(0.0)); })); }); less(t206737, Value((num(s2_94426) - 50.0)), 0); })) {
{
(void)({ Value t206739; t206739 = ({ const Value t206740 = get(q2_94435, NM(1794), SITE(138145)); if (t206740.none()) goto L206738; invoke(t206740, NM(508), SITE(138146), nullptr, uint32_t(0)); }); L206738: t206739; });
(void)({ const Value t206741 = get(self, NM(339), SITE(138147)); ({ const Value t206742[] = {get(q2_94435, NM(482), SITE(138148))}; invoke(t206741, NM(508), SITE(138149), t206742, uint32_t(1)); }); });
(void)({ const Value t206743 = get(self, NM(339), SITE(138150)); ({ const Value t206744[] = {get(q2_94435, NM(265), SITE(138151))}; invoke(t206743, NM(508), SITE(138152), t206744, uint32_t(1)); }); });
(void)({ const bool t206745 = true; set(q2_94435, NM(1097), Value(t206745), SITE(138153)); t206745; });
(void)({ const Value t206746 = get(self, NM(493), SITE(138154)); ({ const Value t206747[] = {k_94434}; invoke(t206746, NM(537), SITE(138155), t206747, uint32_t(1)); }); });
(void)({ const Value t206750 = ({ const Value t206749 = self; Value t206748 = get(t206749, NM(2940), SITE(138156)); if (!truthy(t206748)) { t206748 = construct(global(NM(492), SITE(138158)), nullptr, uint32_t(0)); set(t206749, NM(2940), t206748, SITE(138157)); } t206748; }); ({ const Value t206751[] = {k_94434}; invoke(t206750, NM(241), SITE(138159), t206751, uint32_t(1)); }); });
}
}
}
for (Walk t206752(out10_94428); t206752.next();) { Value q2_94436 = t206752.now();
if (truthy(({ const bool t206753 = !truthy(get(q2_94436, NM(1033), SITE(138160))); t206753 ? Value(t206753) : get(q2_94436, NM(87), SITE(138161)); }))) {
{
(void)({ const bool t206754 = true; set(q2_94436, NM(1033), Value(t206754), SITE(138162)); t206754; });
(void)({ const bool t206755 = false; set(q2_94436, NM(87), Value(t206755), SITE(138163)); t206755; });
{ try {
Value g_94437 = get(q2_94436, NM(763), SITE(138164)); Value H6_94438 = ({ const Value t206759 = get(g_94437, NM(221), SITE(138165)); !t206759.none() ? t206759 : ({ const Value t206757 = get(self, NM(3340), SITE(138166)); ({ const Value t206758[] = {get(g_94437, NM(78), SITE(138167)), get(g_94437, NM(139), SITE(138168))}; invoke(t206757, NM(54), SITE(138169), t206758, uint32_t(2)); }); }); }); Value was_94439 = get(q2_94436, NM(1794), SITE(138170));
if (truthy(get(g_94437, NM(363), SITE(138171)))) {
{
(void)({ const Value t206760 = H6_94438; set(q2_94436, NM(221), t206760, SITE(138172)); t206760; });
(void)({ const Value t206763 = ({ const Value t206761 = get(self, NM(152), SITE(138173)); ({ const Value t206762[] = {made(SHAPE(2241), {get(g_94437, NM(78), SITE(138174)), get(g_94437, NM(139), SITE(138175)), H6_94438, Value(2.0), Value(1536.0), Value(1024.0), get(g_94437, NM(198), SITE(138176)), get(self, NM(358), SITE(138177))}), get(g_94437, NM(297), SITE(138178))}; invoke(t206761, NM(297), SITE(138179), t206762, uint32_t(2)); }); }); set(q2_94436, NM(1794), t206763, SITE(138180)); t206763; });
if (truthy(get(q2_94436, NM(1794), SITE(138181)))) {
{
(void)({ Value t206765 = get(q2_94436, NM(1794), SITE(138184)); ({ const Value t206764 = get(get(self, NM(152), SITE(138182)), NM(225), SITE(138183)); set(t206765, NM(225), t206764, SITE(138185)); t206764; }); });
(void)({ const bool t206767 = ({ double t206766 = (num(element(get(g_94437, NM(198), SITE(138186)), 0.0)) / 2.0); (t206766 > (num(get(g_94437, NM(139), SITE(138187))) * 0.15)); }); set(q2_94436, NM(582), Value(t206767), SITE(138188)); t206767; });
(void)({ const Value t206768 = get(self, NM(339), SITE(138189)); ({ const Value t206769[] = {get(q2_94436, NM(265), SITE(138190))}; invoke(t206768, NM(508), SITE(138191), t206769, uint32_t(1)); }); });
(void)({ const Value t206770 = null; set(q2_94436, NM(265), t206770, SITE(138192)); t206770; });
}
}
(void)({ Value t206772; t206772 = ({ const Value t206773 = was_94439; if (t206773.none()) goto L206771; invoke(t206773, NM(508), SITE(138193), nullptr, uint32_t(0)); }); L206771: t206772; });
return Value(1.0);
}
}
(void)({ const Value t206778 = (!equal(({ const Value t206776 = self; ({ const Value t206777[] = {get(g_94437, NM(78), SITE(138197)), get(g_94437, NM(139), SITE(138198)), H6_94438}; invoke(t206776, NM(1579), SITE(138199), t206777, uint32_t(3)); }); }), null) ? H6_94438 : ({ const Value t206774 = self; ({ const Value t206775[] = {get(g_94437, NM(78), SITE(138194)), Value((30.0 - num(get(g_94437, NM(139), SITE(138195)))))}; invoke(t206774, NM(3450), SITE(138196), t206775, uint32_t(2)); }); })); set(q2_94436, NM(221), t206778, SITE(138200)); t206778; });
(void)({ const Value t206791 = ({ const Value t206779 = get(self, NM(152), SITE(138201)); ({ const Value t206780[] = {made(SHAPE(2242), {get(g_94437, NM(78), SITE(138202)), get(g_94437, NM(139), SITE(138203)), H6_94438, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_94437, NM(139), SITE(138204)))) * 1.5))), Value(({ double t206781 = G.SHARP4_4121; (t206781 / num(get(g_94437, NM(139), SITE(138205)))); })), Value(3.0), Value((truthy(({ const Value t206782 = G.BROAD_4143; ({ const Value t206783[] = {get(g_94437, NM(116), SITE(138206))}; invoke(t206782, NM(58), SITE(138207), t206783, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(358), SITE(138208)), Value((((less(get(g_94437, NM(139), SITE(138209)), Value(1800.0), 0) && !truthy(({ const Value t206784 = G.BROAD_4143; ({ const Value t206785[] = {get(g_94437, NM(116), SITE(138210))}; invoke(t206784, NM(58), SITE(138211), t206785, uint32_t(1)); }); }))) && !truthy(({ const Value t206786 = G.ALONG_4145; ({ const Value t206787[] = {get(g_94437, NM(116), SITE(138212))}; invoke(t206786, NM(58), SITE(138213), t206787, uint32_t(1)); }); }))) && !truthy(get(({ const Value t206788[] = {get(g_94437, NM(116), SITE(138214))}; call(G.hintOf_3994, undefined, t206788, uint32_t(1)); }), NM(582), SITE(138215))))), ({ const bool t206790 = !truthy(get(q2_94436, NM(409), SITE(138216))); !t206790 ? Value(t206790) : ({ const Value t206789[] = {get(g_94437, NM(116), SITE(138217))}; call(G.read3_3993, undefined, t206789, uint32_t(1)); }); })}), Value(function(w15696, "", 1, {g_94437}, 2))}; invoke(t206779, NM(297), SITE(138218), t206780, uint32_t(2)); }); }); set(q2_94436, NM(1794), t206791, SITE(138219)); t206791; });
(void)({ const Value t206792 = get(self, NM(339), SITE(138220)); ({ const Value t206793[] = {get(q2_94436, NM(482), SITE(138221))}; invoke(t206792, NM(508), SITE(138222), t206793, uint32_t(1)); }); });
(void)({ const Value t206794 = get(self, NM(339), SITE(138223)); ({ const Value t206795[] = {get(q2_94436, NM(265), SITE(138224))}; invoke(t206794, NM(508), SITE(138225), t206795, uint32_t(1)); }); });
(void)({ const Value t206797 = ({ const Value t206796 = null; set(q2_94436, NM(265), t206796, SITE(138226)); t206796; }); set(q2_94436, NM(482), t206797, SITE(138227)); t206797; });
if (truthy(({ const Value t206801 = ({ Value t206799; t206799 = ({ const Value t206800 = get(q2_94436, NM(1794), SITE(138228)); if (t206800.none()) goto L206798; get(t206800, NM(1839), SITE(138229)); }); L206798: t206799; }); !truthy(t206801) ? t206801 : f4506(q2_94436, get(g_94437, NM(116), SITE(138230)), undefined); }))) {
{
(void)f4551(self, q2_94436, null, ({ Value t206804 = get(({ const Value t206802 = get(self, NM(153), SITE(138231)); ({ const Value t206803[] = {get(g_94437, NM(78), SITE(138232)), Value(object())}; invoke(t206802, NM(54), SITE(138233), t206803, uint32_t(2)); }); }), NM(126), SITE(138234)); f4522(q2_94436, t206804, get(g_94437, NM(116), SITE(138235))); }));
(void)({ const bool t206805 = true; set(q2_94436, NM(1147), Value(t206805), SITE(138236)); t206805; });
}
}
if (truthy(get(q2_94436, NM(1794), SITE(138237)))) {
{
(void)({ Value t206807 = get(q2_94436, NM(1794), SITE(138240)); ({ const Value t206806 = get(get(self, NM(152), SITE(138238)), NM(225), SITE(138239)); set(t206807, NM(225), t206806, SITE(138241)); t206806; }); });
(void)({ const bool t206810 = ({ double t206809 = ({ double t206808 = (-num(get(get(q2_94436, NM(1794), SITE(138242)), NM(255), SITE(138243)))); Jmax(t206808, num(get(get(q2_94436, NM(1794), SITE(138244)), NM(256), SITE(138245)))); }); (t206809 > (num(get(g_94437, NM(139), SITE(138246))) * 0.45)); }); set(q2_94436, NM(582), Value(t206810), SITE(138247)); t206810; });
}
}
(void)({ Value t206812; t206812 = ({ const Value t206813 = was_94439; if (t206813.none()) goto L206811; invoke(t206813, NM(508), SITE(138248), nullptr, uint32_t(0)); }); L206811: t206812; });
}
 catch (Thrown& t206756) { (void)t206756; Value e_94441 = t206756.v;
(void)({ const Value t206814 = global(NM(2462), SITE(138249)); ({ const Value t206815[] = {TX(9211), get(get(q2_94436, NM(763), SITE(138250)), NM(116), SITE(138251)), get(e_94441, NM(2771), SITE(138252))}; invoke(t206814, NM(32), SITE(138253), t206815, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// function 120905
Value w15733(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94620 = c.fn->held_()[0]; const Value t_94621 = c.fn->held_()[1];  Value q2_94622 = c[0]; Value i_94623 = c[1]; 
return ({ const Value t207453[] = {q2_94622, element(b_94620, i_94623), t_94621}; call(G.mix10_4174, undefined, t207453, uint32_t(3)); });
}
// function 121013
Value w15757(const Call& c) { (void)c;     Value __94716 = c[0]; Value i_94717 = c[1]; 
return Value(double(i32(num(i_94717)) & i32(1.0)));
}
// wheel 121064
Value w15761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94732 = c[0]; Value r_94733 = c[1]; Value w_94734 = c[2]; 
double a2_94735 = (num(x_94732) - (num(w_94734) / 2.0)); Value b_94736 = add(x_94732, Value((num(w_94734) / 2.0))); double q2_94737 = Jmin(4.0, (num(w_94734) * 0.16)); Value d_94738 = glue({TX(264), Value(a2_94735), TX(1), Value(q2_94737), TX(265), Value(a2_94735), TX(2741), Value((a2_94735 + q2_94737)), TX(6970), Value((num(b_94736) - q2_94737)), TX(6958), b_94736, TX(2741), b_94736, TX(1), Value(q2_94737), TX(245), b_94736, TX(1), Value(((2.0 * num(r_94733)) - q2_94737)), TX(265), b_94736, TX(1), Value((2.0 * num(r_94733))), TX(235), Value((num(b_94736) - q2_94737)), TX(1), Value((2.0 * num(r_94733))), TX(245), Value((a2_94735 + q2_94737)), TX(1), Value((2.0 * num(r_94733))), TX(265), Value(a2_94735), TX(1), Value((2.0 * num(r_94733))), TX(235), Value(a2_94735), TX(1), Value(((2.0 * num(r_94733)) - q2_94737)), TX(266)});
(void)({ const Value t207701 = self; ({ const Value t207702[] = {d_94738, TX(2674)}; invoke(t207701, NM(127), SITE(139152), t207702, uint32_t(2)); }); });
{ double i_94739 = 1.0;
for (; (i_94739 < 5.0); (i_94739 = (i_94739 + 1.0))) {
(void)({ const Value t207704 = self; ({ const Value t207705[] = {glue({TX(264), ({ const Value t207706[] = {Value(a2_94735), b_94736, Value((i_94739 / 5.0))}; call(G.mix10_4174, undefined, t207706, uint32_t(3)); }), TX(9217), ({ const Value t207707[] = {Value(a2_94735), b_94736, Value((i_94739 / 5.0))}; call(G.mix10_4174, undefined, t207707, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_94733)) - 2.0))}), Value(0.7), TX(246), Value(0.9)}; invoke(t207704, NM(579), SITE(139153), t207705, uint32_t(4)); }); });
} }
return undefined;
}
// lid 124167
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95334 = c[0]; 
(void)({ const Value t209597 = P15_95334; ({ const Value t209598[] = {({ const Value t209599[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx3_4223, undefined, t209599, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t209597, NM(202), SITE(139712), t209598, uint32_t(3)); }); });
(void)({ const Value t209600 = P15_95334; ({ const Value t209601[] = {({ const Value t209602[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx3_4223, undefined, t209602, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t209600, NM(202), SITE(139713), t209601, uint32_t(3)); }); });
return undefined;
}
// first 125049
Value w16016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95485 = c[0]; 
(void)({ const Value t210557[] = {P15_95485, Value(118.0), Value(122.0)}; call(G.deck3_4307, undefined, t210557, uint32_t(3)); });
return undefined;
}
// back 125334
Value w16033(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95521 = c[0]; 
Value l_95522 = ({ const Value t210733[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx3_4223, undefined, t210733, uint32_t(5)); });
(void)f5053(P15_95521, 104.0, 198.0, 312.0, made(SHAPE(2260), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t210734 = P15_95521; ({ const Value t210735[] = {l_95522, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t210734, NM(202), SITE(140033), t210735, uint32_t(2)); }); });
(void)({ const Value t210736 = P15_95521; ({ const Value t210737[] = {l_95522, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.5), TX(246), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.18)})})}; invoke(t210736, NM(266), SITE(140034), t210737, uint32_t(4)); }); });
{ double x_95523 = 8.0;
for (; (x_95523 < 104.0); (void)(x_95523 = (x_95523 + 12.0))) {
(void)({ const Value t210739 = P15_95521; ({ const Value t210740[] = {glue({TX(264), Value(x_95523), TX(9390), Value(x_95523), TX(9391)}), Value(0.8), TX(246), Value(0.22)}; invoke(t210739, NM(579), SITE(140035), t210740, uint32_t(4)); }); });
} }
(void)({ const Value t210741 = P15_95521; ({ const Value t210742[] = {l_95522, Value(0.9), TX(246), Value(0.7)}; invoke(t210741, NM(204), SITE(140036), t210742, uint32_t(4)); }); });
(void)({ const Value t210743 = P15_95521; ({ const Value t210744[] = {({ const Value t210745[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx3_4223, undefined, t210745, uint32_t(5)); }), TX(2634)}; invoke(t210743, NM(127), SITE(140037), t210744, uint32_t(2)); }); });
(void)({ const Value t210746 = P15_95521; ({ const Value t210747[] = {TX(9392), Value(3.0), TX(2672), Value(0.9)}; invoke(t210746, NM(579), SITE(140038), t210747, uint32_t(4)); }); });
(void)f5067(P15_95521, 92.0, made(SHAPE(1276), {Value(104.0)}));
(void)({ const Value t210748[] = {P15_95521, Value(100.0), Value(312.0)}; call(G.tops_4302, undefined, t210748, uint32_t(3)); });
(void)({ const Value t210749 = P15_95521; ({ const Value t210750[] = {({ const Value t210751[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_4222, undefined, t210751, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t210749, NM(127), SITE(140039), t210750, uint32_t(2)); }); });
return undefined;
}
// lid 127169
Value w16169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95908 = c[0]; 
(void)({ const Value t212873 = P15_95908; ({ const Value t212874[] = {({ const Value t212875[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_4223, undefined, t212875, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t212873, NM(202), SITE(140785), t212874, uint32_t(3)); }); });
return undefined;
}
// q2 129070
Value f16270(double r_96342, double w_96343, double c2_96338, double t_96339) { Globals& G = *now_; 
return glue({({ const Value t216365[] = {Value(((c2_96338 * r_96342) - (t_96339 * w_96343)))}; call(G.n2_4352, undefined, t216365, uint32_t(1)); }), TX(1), ({ const Value t216366[] = {Value(((t_96339 * r_96342) + (c2_96338 * w_96343)))}; call(G.n2_4352, undefined, t216366, uint32_t(1)); }), TX(347)});
}
// dash 129471
Value w16281(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96452 = c[0]; 
Value TW_96453 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t217089 = P15_96452; ({ const Value t217090[] = {({ const Value t217091[] = {TX(10315)}; call(G.s_4354, undefined, t217091, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t217089, NM(202), SITE(142226), t217090, uint32_t(2)); }); });
(void)({ const Value t217092 = P15_96452; ({ const Value t217093[] = {({ const Value t217094[] = {TX(10315)}; call(G.s_4354, undefined, t217094, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t217092, NM(266), SITE(142227), t217093, uint32_t(4)); }); });
(void)({ const Value t217095 = P15_96452; ({ const Value t217096[] = {({ const Value t217097[] = {TX(10316)}; call(G.s_4354, undefined, t217097, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t217095, NM(202), SITE(142228), t217096, uint32_t(2)); }); });
(void)({ const Value t217098 = P15_96452; ({ const Value t217099[] = {({ const Value t217100[] = {TX(10316)}; call(G.s_4354, undefined, t217100, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t217098, NM(266), SITE(142229), t217099, uint32_t(4)); }); });
for (Walk t217101(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t217101.next();) { Value x_96460 = t217101.now();
(void)({ const Value t217102 = P15_96452; ({ const Value t217103[] = {glue({TX(264), x_96460, TX(10317), add(x_96460, Value(12.0)), TX(10318)}), Value(0.7), TX(246), Value(0.9)}; invoke(t217102, NM(204), SITE(142230), t217103, uint32_t(4)); }); });
}
(void)({ const Value t217104 = P15_96452; ({ const Value t217105[] = {({ const Value t217106[] = {TX(10319)}; call(G.s_4354, undefined, t217106, uint32_t(1)); }), Value(0.7), TX(246), Value(1.0)}; invoke(t217104, NM(204), SITE(142231), t217105, uint32_t(4)); }); });
(void)({ const Value t217107 = P15_96452; ({ const Value t217108[] = {({ const Value t217109[] = {TX(10320)}; call(G.s_4354, undefined, t217109, uint32_t(1)); }), Value(0.7), TX(246), Value(1.0)}; invoke(t217107, NM(204), SITE(142232), t217108, uint32_t(4)); }); });
Value K2_96455 = ({ const Value t217110[] = {TX(10321)}; call(G.s_4354, undefined, t217110, uint32_t(1)); });
(void)({ const Value t217111 = P15_96452; ({ const Value t217112[] = {K2_96455, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217111, NM(202), SITE(142233), t217112, uint32_t(2)); }); });
(void)({ const Value t217113 = P15_96452; ({ const Value t217114[] = {K2_96455, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t217113, NM(266), SITE(142234), t217114, uint32_t(4)); }); });
(void)({ const Value t217115 = P15_96452; ({ const Value t217116[] = {K2_96455, Value(0.4), TX(246), Value(0.8)}; invoke(t217115, NM(204), SITE(142235), t217116, uint32_t(4)); }); });
(void)({ const Value t217117 = P15_96452; ({ const Value t217118[] = {TX(10322), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t217117, NM(204), SITE(142236), t217118, uint32_t(4)); }); });
(void)({ const Value t217119 = P15_96452; ({ const Value t217120[] = {({ const Value t217121[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring4_4357, undefined, t217121, uint32_t(3)); }), TX(380), Value(0.85)}; invoke(t217119, NM(202), SITE(142237), t217120, uint32_t(3)); }); });
(void)({ const Value t217122 = P15_96452; ({ const Value t217123[] = {({ const Value t217124[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring4_4357, undefined, t217124, uint32_t(3)); }), TX(246)}; invoke(t217122, NM(202), SITE(142238), t217123, uint32_t(2)); }); });
(void)({ const Value t217125 = P15_96452; ({ const Value t217126[] = {({ const Value t217127[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring4_4357, undefined, t217127, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t217125, NM(202), SITE(142239), t217126, uint32_t(2)); }); });
(void)({ const Value t217128 = P15_96452; ({ const Value t217129[] = {({ const Value t217130[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring4_4357, undefined, t217130, uint32_t(3)); }), TX(267), Value(0.3)}; invoke(t217128, NM(202), SITE(142240), t217129, uint32_t(3)); }); });
for (Walk t217131(listed({Value((-27.6)), Value((-30.4))})); t217131.next();) { Value y_96461 = t217131.now();
{
(void)({ const Value t217132 = P15_96452; ({ const Value t217133[] = {({ const Value t217134[] = {Value(28.6), y_96461, Value(1.0)}; call(G.ring4_4357, undefined, t217134, uint32_t(3)); }), TX(2672)}; invoke(t217132, NM(202), SITE(142241), t217133, uint32_t(2)); }); });
(void)({ const Value t217135 = P15_96452; ({ const Value t217136[] = {glue({TX(10323), y_96461, TX(10324), add(y_96461, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t217135, NM(204), SITE(142242), t217136, uint32_t(4)); }); });
}
}
(void)({ const Value t217137 = P15_96452; ({ const Value t217138[] = {({ const Value t217139[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box6_4358, undefined, t217139, uint32_t(5)); }), TX(246)}; invoke(t217137, NM(202), SITE(142243), t217138, uint32_t(2)); }); });
{ double y_96462 = (-38.2);
for (; (y_96462 < (-34.0)); (void)(y_96462 = (y_96462 + 1.2))) {
(void)({ const Value t217141 = P15_96452; ({ const Value t217142[] = {glue({TX(10325), Value(y_96462), TX(10326), Value(y_96462)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t217141, NM(204), SITE(142244), t217142, uint32_t(4)); }); });
} }
Value Q6_96456 = ({ const Value t217143[] = {TX(10327)}; call(G.s_4354, undefined, t217143, uint32_t(1)); });
(void)({ const Value t217144 = P15_96452; ({ const Value t217145[] = {Q6_96456, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t217144, NM(202), SITE(142245), t217145, uint32_t(2)); }); });
(void)({ const Value t217146 = P15_96452; ({ const Value t217147[] = {Q6_96456, Value(0.35), TX(246), Value(0.8)}; invoke(t217146, NM(204), SITE(142246), t217147, uint32_t(4)); }); });
for (Walk t217148(listed({Value((-20.8)), Value((-24.4))})); t217148.next();) { Value y_96463 = t217148.now();
{ double x_96464 = 41.0;
for (; (x_96464 < 57.0); (void)(x_96464 = (x_96464 + 3.0))) {
{
(void)({ const Value t217150 = P15_96452; ({ const Value t217151[] = {({ const Value t217152[] = {Value(x_96464), y_96463, Value(1.0)}; call(G.ring4_4357, undefined, t217152, uint32_t(3)); }), TX(246)}; invoke(t217150, NM(202), SITE(142247), t217151, uint32_t(2)); }); });
(void)({ const Value t217153 = P15_96452; ({ const Value t217154[] = {({ const Value t217155[] = {Value(x_96464), y_96463, Value(0.5)}; call(G.ring4_4357, undefined, t217155, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t217153, NM(202), SITE(142248), t217154, uint32_t(2)); }); });
}
} }
}
for (Walk t217156(listed({Value((-29.4)), Value((-34.2))})); t217156.next();) { Value y_96465 = t217156.now();
{ double x_96466 = 41.6;
for (; (x_96466 < 56.0); (void)(x_96466 = (x_96466 + 4.4))) {
{
(void)({ const Value t217158 = P15_96452; ({ const Value t217159[] = {({ const Value t217160[] = {Value(x_96466), y_96465, Value(3.6), Value(3.6), Value(0.3)}; call(G.box6_4358, undefined, t217160, uint32_t(5)); }), TX(246)}; invoke(t217158, NM(202), SITE(142249), t217159, uint32_t(2)); }); });
(void)({ const Value t217161 = P15_96452; ({ const Value t217162[] = {({ const Value t217163[] = {Value(x_96466), y_96465, Value(3.6), Value(3.6), Value(0.3)}; call(G.box6_4358, undefined, t217163, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t217161, NM(204), SITE(142250), t217162, uint32_t(4)); }); });
}
} }
}
{ double x_96467 = 41.0;
for (; (x_96467 < 57.0); (void)(x_96467 = (x_96467 + 3.0))) {
{
(void)({ const Value t217165 = P15_96452; ({ const Value t217166[] = {({ const Value t217167[] = {Value(x_96467), Value((-39.4)), Value(1.0)}; call(G.ring4_4357, undefined, t217167, uint32_t(3)); }), TX(246)}; invoke(t217165, NM(202), SITE(142251), t217166, uint32_t(2)); }); });
(void)({ const Value t217168 = P15_96452; ({ const Value t217169[] = {({ const Value t217170[] = {Value(x_96467), Value((-39.4)), Value(0.5)}; call(G.ring4_4357, undefined, t217170, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t217168, NM(202), SITE(142252), t217169, uint32_t(2)); }); });
}
} }
for (Walk t217171(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t217171.next();) { const Value t217172 = listOf(t217171.now()); Value x_96468 = element(t217172, 0.0); Value c2_96469 = element(t217172, 1.0);
{
(void)({ const Value t217173 = P15_96452; ({ const Value t217174[] = {({ const Value t217175[] = {x_96468, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box6_4358, undefined, t217175, uint32_t(5)); }), TX(246)}; invoke(t217173, NM(202), SITE(142253), t217174, uint32_t(2)); }); });
(void)({ const Value t217176 = P15_96452; ({ const Value t217177[] = {({ const Value t217178[] = {x_96468, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box6_4358, undefined, t217178, uint32_t(5)); }), c2_96469}; invoke(t217176, NM(202), SITE(142254), t217177, uint32_t(2)); }); });
}
}
Value Z6_96457 = ({ const Value t217179[] = {TX(10328)}; call(G.s_4354, undefined, t217179, uint32_t(1)); });
(void)({ const Value t217180 = P15_96452; ({ const Value t217181[] = {Z6_96457, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t217180, NM(202), SITE(142255), t217181, uint32_t(2)); }); });
(void)({ const Value t217182 = P15_96452; ({ const Value t217183[] = {Z6_96457, Value(0.35), TX(246), Value(0.8)}; invoke(t217182, NM(204), SITE(142256), t217183, uint32_t(4)); }); });
(void)({ const Value t217184 = P15_96452; ({ const Value t217185[] = {({ const Value t217186[] = {TX(10329)}; call(G.s_4354, undefined, t217186, uint32_t(1)); }), TX(246)}; invoke(t217184, NM(202), SITE(142257), t217185, uint32_t(2)); }); });
{ double y_96470 = (-36.0);
for (; (y_96470 < (-31.6)); (void)(y_96470 = (y_96470 + 1.1))) {
(void)({ const Value t217188 = P15_96452; ({ const Value t217189[] = {glue({TX(10330), Value(y_96470), TX(10331), Value(y_96470)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t217188, NM(204), SITE(142258), t217189, uint32_t(4)); }); });
} }
(void)f16282(TX(10332), 3.2, P15_96452);
(void)({ const Value t217190 = P15_96452; ({ const Value t217191[] = {({ const Value t217192[] = {TX(10333)}; call(G.s_4354, undefined, t217192, uint32_t(1)); }), TW_96453}; invoke(t217190, NM(202), SITE(142259), t217191, uint32_t(2)); }); });
(void)({ const Value t217193 = P15_96452; ({ const Value t217194[] = {({ const Value t217195[] = {TX(10333)}; call(G.s_4354, undefined, t217195, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.02)})})}; invoke(t217193, NM(266), SITE(142260), t217194, uint32_t(4)); }); });
(void)({ const Value t217196 = P15_96452; ({ const Value t217197[] = {({ const Value t217198[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring4_4357, undefined, t217198, uint32_t(3)); }), TX(246)}; invoke(t217196, NM(202), SITE(142261), t217197, uint32_t(2)); }); });
(void)({ const Value t217199 = P15_96452; ({ const Value t217200[] = {({ const Value t217201[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring4_4357, undefined, t217201, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t217199, NM(204), SITE(142262), t217200, uint32_t(4)); }); });
(void)({ const Value t217202 = P15_96452; ({ const Value t217203[] = {({ const Value t217204[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring4_4357, undefined, t217204, uint32_t(3)); }), TX(267), Value(0.25)}; invoke(t217202, NM(202), SITE(142263), t217203, uint32_t(3)); }); });
(void)({ const Value t217205 = P15_96452; ({ const Value t217206[] = {({ const Value t217207[] = {TX(9726)}; call(G.s_4354, undefined, t217207, uint32_t(1)); }), TX(246)}; invoke(t217205, NM(202), SITE(142264), t217206, uint32_t(2)); }); });
(void)({ const Value t217208 = P15_96452; ({ const Value t217209[] = {({ const Value t217210[] = {TX(10334)}; call(G.s_4354, undefined, t217210, uint32_t(1)); }), TX(246)}; invoke(t217208, NM(202), SITE(142265), t217209, uint32_t(2)); }); });
(void)({ const Value t217211 = P15_96452; ({ const Value t217212[] = {({ const Value t217213[] = {TX(10335)}; call(G.s_4354, undefined, t217213, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t217211, NM(202), SITE(142266), t217212, uint32_t(2)); }); });
return undefined;
}
// rim2 129899
Value w16316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96642 = c[0]; Value r_96643 = c[1]; Value w_96644 = c[2]; Value col_96645 = c[3]; Value t217932 = c[4]; if (t217932.undef()) t217932 = Value(1.0); Value a2_96646 = t217932; 
Value e_96647 = ({ const Value t217933[] = {Value(0.0), Value(0.0), r_96643}; call(G.ov4_4383, undefined, t217933, uint32_t(3)); });
(void)({ const Value t217934 = P15_96642; ({ const Value t217935[] = {e_96647, w_96644, col_96645, Value(1.0)}; invoke(t217934, NM(204), SITE(142500), t217935, uint32_t(4)); }); });
(void)({ const Value t217936 = P15_96642; ({ const Value t217937[] = {e_96647, Value((num(w_96644) * 0.5)), TX(267), Value((0.035 * num(a2_96646)))}; invoke(t217936, NM(204), SITE(142501), t217937, uint32_t(4)); }); });
(void)({ const Value t217938 = P15_96642; ({ const Value t217939[] = {glue({TX(264), ({ const Value t217940[] = {Value(((-num(r_96643)) * 0.94))}; call(G.R_4375, undefined, t217940, uint32_t(1)); }), TX(1), ({ const Value t217941[] = {Value((num(r_96643) * 0.42))}; call(G.R_4375, undefined, t217941, uint32_t(1)); }), TX(6956), Value((num(r_96643) * 1.03)), TX(1), Value((num(r_96643) * 1.03)), TX(7129), ({ const Value t217942[] = {Value((num(r_96643) * 0.94))}; call(G.R_4375, undefined, t217942, uint32_t(1)); }), TX(1), ({ const Value t217943[] = {Value((num(r_96643) * 0.42))}; call(G.R_4375, undefined, t217943, uint32_t(1)); })}), Value((num(w_96644) * 0.22)), TX(267), Value((0.2 * num(a2_96646)))}; invoke(t217938, NM(204), SITE(142502), t217939, uint32_t(4)); }); });
(void)({ const Value t217944 = P15_96642; ({ const Value t217945[] = {({ const Value t217946[] = {Value(0.0), Value(0.0), Value((num(r_96643) - (num(w_96644) / 2.0)))}; call(G.ov4_4383, undefined, t217946, uint32_t(3)); }), Value(0.3), TX(246), Value(0.55)}; invoke(t217944, NM(204), SITE(142503), t217945, uint32_t(4)); }); });
(void)({ const Value t217947 = P15_96642; ({ const Value t217948[] = {({ const Value t217949[] = {Value(0.0), Value(0.0), add(r_96643, Value((num(w_96644) / 2.0)))}; call(G.ov4_4383, undefined, t217949, uint32_t(3)); }), Value(0.3), TX(246), Value(0.55)}; invoke(t217947, NM(204), SITE(142504), t217948, uint32_t(4)); }); });
return undefined;
}
// fit 130496
Value w16343(const Call& c) { (void)c;     Value tube8_96832 = c[0]; Value wheel6_96833 = c[1]; 
for (Walk t219146(listed({Value(0.0), Value(145.0)})); t219146.next();) { Value x_96834 = t219146.now();
{
(void)({ const Value t219147[] = {listed({listed({x_96834, Value(13.0), Value((-37.0)), Value(1.6), Value(1.6)}), listed({x_96834, Value(13.0), Value(37.0), Value(1.6), Value(1.6)})}), TX(6360), Value(6.0)}; call(tube8_96832, undefined, t219147, uint32_t(3)); });
for (Walk t219148(listed({Value((-38.0)), Value(38.0)})); t219148.next();) { Value z_96835 = t219148.now();
{
(void)({ const Value t219149[] = {listed({listed({x_96834, Value(13.0), Value((num(z_96835) - 4.6)), Value(11.4), Value(11.4)}), listed({x_96834, Value(13.0), Value((num(z_96835) - 3.6)), Value(13.0), Value(13.0)}), listed({x_96834, Value(13.0), add(z_96835, Value(3.6)), Value(13.0), Value(13.0)}), listed({x_96834, Value(13.0), add(z_96835, Value(4.6)), Value(11.4), Value(11.4)})}), TX(2614), Value(16.0), Value(1.0), Value(0.04)}; call(tube8_96832, undefined, t219149, uint32_t(5)); });
(void)({ const Value t219150[] = {listed({listed({x_96834, Value(13.0), Value((num(z_96835) - 5.1)), Value(6.4), Value(6.4)}), listed({x_96834, Value(13.0), add(z_96835, Value(5.1)), Value(6.4), Value(6.4)})}), TX(9232), Value(12.0), Value(1.0), Value(0.04)}; call(tube8_96832, undefined, t219150, uint32_t(5)); });
(void)({ const Value t219151[] = {listed({listed({x_96834, Value(13.0), Value((num(z_96835) - 5.8)), Value(1.8), Value(1.8)}), listed({x_96834, Value(13.0), add(z_96835, Value(5.8)), Value(1.8), Value(1.8)})}), TX(6013), Value(6.0), Value(1.0), Value(0.1)}; call(tube8_96832, undefined, t219151, uint32_t(5)); });
}
}
}
}
(void)({ const Value t219152[] = {listed({listed({Value((-35.0)), Value(27.0), Value(0.0), Value(2.4), Value(18.0)}), listed({Value(158.0), Value(30.0), Value(0.0), Value(2.4), Value(18.0)})}), TX(10654), Value(8.0)}; call(tube8_96832, undefined, t219152, uint32_t(3)); });
(void)({ const Value t219153[] = {listed({listed({Value(52.0), Value(40.0), Value(0.0), Value(1.6), Value(17.0)}), listed({Value(34.0), Value(66.0), Value(0.0), Value(1.6), Value(17.0)})}), TX(10654), Value(8.0)}; call(tube8_96832, undefined, t219153, uint32_t(3)); });
(void)({ const Value t219154[] = {listed({Value(78.4), Value(65.4), Value(0.0)}), Value(13.4), Value((-64.0)), TX(463)}; call(wheel6_96833, undefined, t219154, uint32_t(4)); });
return undefined;
}
// knob 133879
Value w16494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97596 = c[0]; Value x_97597 = c[1]; Value y_97598 = c[2]; Value r_97599 = c[3]; Value t225369 = c[4]; if (t225369.undef()) t225369 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_97600 = t225369; 
(void)({ const Value t225370 = P15_97596; ({ const Value t225371[] = {({ const Value t225372[] = {x_97597, y_97598, r_97599}; call(G.el_4465, undefined, t225372, uint32_t(3)); }), TX(246)}; invoke(t225370, NM(202), SITE(145167), t225371, uint32_t(2)); }); });
(void)({ const Value t225373 = P15_97596; ({ const Value t225374[] = {({ const Value t225375[] = {x_97597, y_97598, Value((num(r_97599) * 0.8))}; call(G.el_4465, undefined, t225375, uint32_t(3)); }), col_97600}; invoke(t225373, NM(202), SITE(145168), t225374, uint32_t(2)); }); });
(void)({ const Value t225376 = P15_97596; ({ const Value t225377[] = {glue({TX(264), x_97597, TX(1), add(y_97598, Value((num(r_97599) * 0.2))), TX(245), x_97597, TX(1), add(y_97598, Value((num(r_97599) * 0.75)))}), Value((num(r_97599) * 0.18)), TX(2672), Value(0.8)}; invoke(t225376, NM(204), SITE(145169), t225377, uint32_t(4)); }); });
return undefined;
}
// bonnet 137377
Value w16623(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98493 = c[0]; 
Value d_98494 = ({ const Value t231388[] = {TX(13091)}; call(G.shut_4381, undefined, t231388, uint32_t(1)); });
(void)({ const Value t231389 = P15_98493; ({ const Value t231390[] = {d_98494}; invoke(t231389, NM(202), SITE(147504), t231390, uint32_t(1)); }); });
(void)({ const Value t231391 = P15_98493; ({ const Value t231392[] = {d_98494, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.5), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t231391, NM(266), SITE(147505), t231392, uint32_t(4)); }); });
for (Walk t231393(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t231393.next();) { const Value t231394 = listOf(t231393.now()); Value a2_98495 = element(t231394, 0.0); Value b_98496 = element(t231394, 1.0); Value c2_98497 = element(t231394, 2.0); Value e_98498 = element(t231394, 3.0);
{
(void)({ const Value t231395 = P15_98493; ({ const Value t231396[] = {({ const Value t231397[] = {glue({a2_98495, TX(13092), b_98496, TX(13093), e_98498, TX(13094), c2_98497, TX(13095)})}; call(G.shut_4381, undefined, t231397, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t231395, NM(202), SITE(147506), t231396, uint32_t(2)); }); });
(void)({ const Value t231398 = P15_98493; ({ const Value t231399[] = {glue({TX(264), add(a2_98495, Value(2.0)), TX(13096), Value((num(b_98496) - 1.0)), TX(13097), add(a2_98495, Value(3.0)), TX(13098), Value((num(b_98496) - 2.0)), TX(13099)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t231398, NM(204), SITE(147507), t231399, uint32_t(4)); }); });
}
}
(void)({ const Value t231400 = P15_98493; ({ const Value t231401[] = {({ const Value t231402[] = {TX(13100)}; call(G.run4_4382, undefined, t231402, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.5)}; invoke(t231400, NM(204), SITE(147508), t231401, uint32_t(4)); }); });
return undefined;
}
// draw 139358
Value w16727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99102 = c[0]; Value L5_99103 = c[1]; Value X_99104 = c[2]; 
const Value t235207 = listOf(({ const Value t235206[] = {P15_99102, L5_99103, X_99104, made(SHAPE(2293), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_4565, undefined, t235206, uint32_t(4)); })); Value x_99105 = element(t235207, 0.0); Value y_99106 = element(t235207, 1.0);
(void)({ const Value t235208[] = {P15_99102, Value((num(x_99105) * 0.7)), Value((num(x_99105) * 0.5)), Value(0.0), Value((num(y_99106) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_4550, undefined, t235208, uint32_t(7)); });
(void)({ const Value t235209[] = {P15_99102, ({ const Value t235210[] = {Value((num(x_99105) * 0.9)), Value(0.0), Value((num(x_99105) * 0.86)), Value((num(y_99106) - 12.0))}; call(G.two8_4562, undefined, t235210, uint32_t(4)); }), Value(0.18)}; call(G.fold_4555, undefined, t235209, uint32_t(3)); });
return undefined;
}
// draw 139641
Value w16766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99310 = c[0]; Value L5_99311 = c[1]; Value X_99312 = c[2]; 
const Value t235691 = listOf(({ const Value t235690[] = {P15_99310, L5_99311, X_99312, made(SHAPE(2298), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_4565, undefined, t235690, uint32_t(4)); })); Value x_99313 = element(t235691, 0.0); Value y_99314 = element(t235691, 1.0);
(void)({ const Value t235692[] = {P15_99310, Value((num(x_99313) * 0.52)), Value(6.0), Value(13.0), Value((num(x_99313) * 0.26)), Value(3.0)}; call(G.slits_4558, undefined, t235692, uint32_t(6)); });
(void)({ y_99314; undefined; });
return undefined;
}
// function 139726
Value w16788(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99383 = c[0]; Value b_99384 = c[1]; 
return ({ const Value t235810[] = {a2_99383, b_99384}; call(G.add10_4571, undefined, t235810, uint32_t(2)); });
}
// s2 139731
Value f16790(Value l_99391) { 
return ({ const Value t235817 = l_99391; !truthy(t235817) ? t235817 : listed({element(l_99391, 0.0), element(l_99391, 1.0), element(l_99391, 2.0)}); });
}
// constructor 139967
Value w16839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_99587 = c[0]; 
(void)({ const Value t236109 = say6_99587; set(self, NM(1135), t236109, SITE(149055)); t236109; });
(void)({ const Value t236110 = null; set(self, NM(266), t236110, SITE(149056)); t236110; });
(void)({ const Value t236111 = Value(array()); set(self, NM(3495), t236111, SITE(149057)); t236111; });
return self;
}
// function 140699
Value w16921(const Call& c) { (void)c;   const Value x_99870 = c.fn->held_()[0]; const Value PX_99874 = c.fn->held_()[1]; const double r_99872 = num(c.fn->held_()[2]);  Value X__99876 = c[0]; Value z__99877 = c[1]; 
return add(x_99870, Value(((num(({ const Value t237037[] = {X__99876, z__99877}; call(PX_99874, undefined, t237037, uint32_t(2)); })) - num(x_99870)) * r_99872)));
}
// stamp 140847
Value w16943(const Call& c) { (void)c;   Box* L5_100002 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_100006 = c[0]; 
(void)(L5_100002->v = get(K2_100006, NM(192), SITE(150154)));
return K2_100006;
}
// quad2 140950
Value f16959(Value a2_100075, Value b_100076, Value c2_100077, Value d_100078, double u0_100079, double v0_100080, double u1_100081, double v1_100082, double k_100083, Box* n3_100070, Value v_100069) { 
if (({ Value t237464 = add(n3_100070->v, Value(42.0)); less(t237464, lengthOf(v_100069, SITE(150368)), 1); })) {
return undefined;
}
for (Walk t237465(listed({listed({a2_100075, Value(u0_100079), Value(v0_100080)}), listed({b_100076, Value(u1_100081), Value(v0_100080)}), listed({c2_100077, Value(u1_100081), Value(v1_100082)}), listed({a2_100075, Value(u0_100079), Value(v0_100080)}), listed({c2_100077, Value(u1_100081), Value(v1_100082)}), listed({d_100078, Value(u0_100079), Value(v1_100082)})})); t237465.next();) { const Value t237466 = listOf(t237465.now()); Value p_100084 = element(t237466, 0.0); Value x_100085 = element(t237466, 1.0); Value y_100086 = element(t237466, 2.0);
{
(void)({ double t237469 = ({ const double t237467 = num(n3_100070->v); n3_100070->v = Value((t237467 + 1.0)); t237467; }); ({ const Value t237468 = element(p_100084, 0.0); put(v_100069, Value(t237469), t237468); t237468; }); });
(void)({ double t237472 = ({ const double t237470 = num(n3_100070->v); n3_100070->v = Value((t237470 + 1.0)); t237470; }); ({ const Value t237471 = element(p_100084, 1.0); put(v_100069, Value(t237472), t237471); t237471; }); });
(void)({ double t237475 = ({ const double t237473 = num(n3_100070->v); n3_100070->v = Value((t237473 + 1.0)); t237473; }); ({ const Value t237474 = element(p_100084, 2.0); put(v_100069, Value(t237475), t237474); t237474; }); });
(void)({ const Value t237477 = x_100085; put(v_100069, Value(({ const double t237476 = num(n3_100070->v); n3_100070->v = Value((t237476 + 1.0)); t237476; })), t237477); t237477; });
(void)({ const Value t237479 = y_100086; put(v_100069, Value(({ const double t237478 = num(n3_100070->v); n3_100070->v = Value((t237478 + 1.0)); t237478; })), t237479); t237479; });
(void)({ const double t237481 = 0.0; put(v_100069, Value(({ const double t237480 = num(n3_100070->v); n3_100070->v = Value((t237480 + 1.0)); t237480; })), Value(t237481)); t237481; });
(void)({ const double t237483 = k_100083; put(v_100069, Value(({ const double t237482 = num(n3_100070->v); n3_100070->v = Value((t237482 + 1.0)); t237482; })), Value(t237483)); t237483; });
}
}
return undefined;
}
// look 141755
Value w17000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100445 = c[0]; Value K2_100446 = c[1]; Value L5_100447 = c[2]; Value s2_100448 = c[3]; Value off3_100449 = c[4]; 
Value u_100450 = get(self, NM(3533), SITE(151010)); Value sun_100451 = get(get(K2_100446, NM(347), SITE(151011)), NM(292), SITE(151012)); double up6_100452 = std::sin(num(get(sun_100451, NM(350), SITE(151013)))); Value space2_100453 = ({ const Value t238272 = get(L5_100447, NM(1462), SITE(151014)); truthy(t238272) ? t238272 : Value(0.0); }); Value air_100454 = f72(get(K2_100446, NM(151), SITE(151015)), space2_100453); double k_100455 = (truthy(off3_100449) ? 0.0 : ({ double t238277 = ({ Value t238275 = ({ const Value t238273[] = {Value((0.46 + (0.14 * num(({ const Value t238274[] = {Value(up6_100452), Value(0.2), Value(0.6)}; call(G.ease_263, undefined, t238274, uint32_t(3)); }))))), Value(0.9), space2_100453}; call(G.mix3_261, undefined, t238273, uint32_t(3)); }); (num(t238275) * num(get(L5_100447, NM(311), SITE(151016)))); }); (t238277 * num(({ const Value t238276[] = {Value(up6_100452), Value(0.03), Value(0.14)}; call(G.ease_263, undefined, t238276, uint32_t(3)); }))); }));
(void)({ const bool t238278 = (k_100455 > 0.02); set(self, NM(132), Value(t238278), SITE(151017)); t238278; });
(void)({ const Value t238279 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_100450, NM(3531), t238279, SITE(151018)); t238279; });
if (!truthy(get(self, NM(132), SITE(151019)))) {
return undefined;
}
const Value t238280 = self; needObject(t238280); Value gl_100456 = get(t238280, NM(339), SITE(151020)); Value g_100457 = get(gl_100456, NM(266), SITE(151021)); double n3_100458 = ({ double t238281 = G.LONG7_4659; Jmin(t238281, (1.0 / std::tan(Jmax(0.02, num(get(sun_100451, NM(350), SITE(151022))))))); }); Value S37_100459 = listed({Value(((-std::sin(num(get(sun_100451, NM(353), SITE(151023))))) * n3_100458)), Value((std::cos(num(get(sun_100451, NM(353), SITE(151024)))) * n3_100458))}); Value e_100460 = get(A3_100445, NM(633), SITE(151025)); Value T6_100461 = get(A3_100445, NM(1443), SITE(151026)); Value W9_100462 = get(A3_100445, NM(4), SITE(151027));
(void)({ const Value t238282 = S37_100459; set(self, NM(804), t238282, SITE(151028)); t238282; });
Value soft9_100463 = get(gl_100456, NM(371), SITE(151029)); const Value t238283 = listOf((truthy(soft9_100463) ? G.SOFT5_4660 : G.HARD3_4661)); Value near14_100464 = element(t238283, 0.0); Value wide4_100465 = element(t238283, 1.0);
(void)({ const Value t238284 = listed({element(S37_100459, 0.0), element(S37_100459, 1.0), Value((k_100455 * num((truthy(soft9_100463) ? get(air_100454, NM(36), SITE(151030)) : Value(1.0))))), Value((truthy(soft9_100463) ? (num(get(air_100454, NM(208), SITE(151031))) * Jhypot(1.0, n3_100458)) : (truthy(space2_100453) ? 1.0 : 3.0)))}); set(u_100450, NM(3531), t238284, SITE(151032)); t238284; });
(void)({ Value t238286 = get(u_100450, NM(3532), SITE(151034)); ({ const Value t238285 = get(air_100454, NM(209), SITE(151033)); put(t238286, Value(2.0), t238285); t238285; }); });
if (!truthy(get(self, NM(126), SITE(151035)))) {
{
(void)({ const Value t238291 = (truthy(soft9_100463) ? ({ const Value t238287 = gl_100456; ({ const Value t238288[] = {get(near14_100464, NM(146), SITE(151036))}; invoke(t238287, NM(1024), SITE(151037), t238288, uint32_t(1)); }); }) : ({ const Value t238289 = gl_100456; ({ const Value t238290[] = {get(near14_100464, NM(146), SITE(151038))}; invoke(t238289, NM(489), SITE(151039), t238290, uint32_t(1)); }); })); set(self, NM(126), t238291, SITE(151040)); t238291; });
(void)({ const Value t238296 = (truthy(soft9_100463) ? ({ const Value t238292 = gl_100456; ({ const Value t238293[] = {get(wide4_100465, NM(146), SITE(151041))}; invoke(t238292, NM(1024), SITE(151042), t238293, uint32_t(1)); }); }) : ({ const Value t238294 = gl_100456; ({ const Value t238295[] = {get(wide4_100465, NM(146), SITE(151043))}; invoke(t238294, NM(489), SITE(151044), t238295, uint32_t(1)); }); })); set(self, NM(127), t238296, SITE(151045)); t238296; });
}
}
(void)({ const Value t238297 = g_100457; ({ const Value t238298[] = {get(g_100457, NM(1800), SITE(151046))}; invoke(t238297, NM(1951), SITE(151047), t238298, uint32_t(1)); }); });
(void)({ const Value t238299 = g_100457; ({ const Value t238300[] = {get(g_100457, NM(3520), SITE(151048))}; invoke(t238299, NM(1951), SITE(151049), t238300, uint32_t(1)); }); });
(void)({ const Value t238301 = g_100457; ({ const Value t238302[] = {get(g_100457, NM(3534), SITE(151050))}; invoke(t238301, NM(1951), SITE(151051), t238302, uint32_t(1)); }); });
(void)({ const Value t238303 = g_100457; ({ const Value t238304[] = {get(g_100457, NM(3462), SITE(151052))}; invoke(t238303, NM(1951), SITE(151053), t238304, uint32_t(1)); }); });
(void)({ const Value t238305 = g_100457; ({ const Value t238306[] = {get(g_100457, NM(3464), SITE(151054))}; invoke(t238305, NM(1801), SITE(151055), t238306, uint32_t(1)); }); });
(void)({ const Value t238307 = g_100457; ({ const Value t238308[] = {get(g_100457, NM(3535), SITE(151056))}; invoke(t238307, NM(3536), SITE(151057), t238308, uint32_t(1)); }); });
(void)({ const Value t238309 = g_100457; ({ const Value t238310[] = {Value(true)}; invoke(t238309, NM(1802), SITE(151058), t238310, uint32_t(1)); }); });
(void)({ const Value t238311 = g_100457; ({ const Value t238312[] = {Value(1.0)}; invoke(t238311, NM(3537), SITE(151059), t238312, uint32_t(1)); }); });
(void)({ const Value t238313 = g_100457; ({ const Value t238314[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t238313, NM(3538), SITE(151060), t238314, uint32_t(4)); }); });
double y02_100466 = (Jround((num(({ const Value t238315 = W9_100462; ({ const Value t238316[] = {s2_100448}; invoke(t238315, NM(42), SITE(151061), t238316, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t238317(listed({listed({get(self, NM(127), SITE(151062)), wide4_100465, TX(13759)}), listed({get(self, NM(126), SITE(151063)), near14_100464, TX(13760)})})); t238317.next();) { const Value t238318 = listOf(t238317.now()); Value t_100467 = element(t238318, 0.0); Value q2_100468 = element(t238318, 1.0); Value name_100469 = element(t238318, 2.0);
{
Value p_100470 = ({ const Value t238319 = T6_100461; ({ const Value t238320[] = {add(s2_100448, get(q2_100468, NM(442), SITE(151064))), Value(object())}; invoke(t238319, NM(54), SITE(151065), t238320, uint32_t(2)); }); }); double y_100471 = (num(get(p_100470, NM(8), SITE(151066))) - y02_100466); double cell3_100472 = ({ double t238322 = ({ Value t238321 = get(q2_100468, NM(198), SITE(151067)); (num(t238321) / num(get(q2_100468, NM(146), SITE(151068)))); }); (t238322 * (truthy(soft9_100463) ? 16.0 : 1.0)); }); double cx_100473 = (Jround((num(({ Value t238323 = get(p_100470, NM(7), SITE(151069)); add(t238323, Value((num(element(S37_100459, 0.0)) * y_100471))); })) / cell3_100472)) * cell3_100472); double cz_100474 = (Jround((num(({ Value t238324 = get(p_100470, NM(139), SITE(151070)); add(t238324, Value((num(element(S37_100459, 1.0)) * y_100471))); })) / cell3_100472)) * cell3_100472); Value box11_100475 = ({ const Value t238331 = listed({Value((({ double t238327 = (num(({ Value t238326 = element(e_100460, 0.0); add(t238326, Value(({ Value t238325 = element(S37_100459, 0.0); (num(t238325) * (num(element(e_100460, 1.0)) - y02_100466)); }))); })) - cx_100473); (t238327 / num(get(q2_100468, NM(198), SITE(151071)))); }) + 0.5)), Value((({ double t238330 = (num(({ Value t238329 = element(e_100460, 2.0); add(t238329, Value(({ Value t238328 = element(S37_100459, 1.0); (num(t238328) * (num(element(e_100460, 1.0)) - y02_100466)); }))); })) - cz_100474); (t238330 / num(get(q2_100468, NM(198), SITE(151072)))); }) + 0.5)), Value((1.0 / num(get(q2_100468, NM(198), SITE(151073))))), Value((num(element(e_100460, 1.0)) - y02_100466))}); put(u_100450, name_100469, t238331); t238331; });
(void)({ const Value t238332 = gl_100456; ({ const Value t238333[] = {t_100467, Value((equal(name_100469, TX(13760)) ? 6.0 : 7.0))}; invoke(t238332, NM(1090), SITE(151074), t238333, uint32_t(2)); }); });
(void)({ const Value t238334 = g_100457; ({ const Value t238335[] = {get(g_100457, NM(3539), SITE(151075)), null}; invoke(t238334, NM(3540), SITE(151076), t238335, uint32_t(2)); }); });
(void)({ const Value t238336 = g_100457; ({ const Value t238337[] = {get(g_100457, NM(3541), SITE(151077))}; invoke(t238336, NM(3542), SITE(151078), t238337, uint32_t(1)); }); });
(void)({ const Value t238338 = g_100457; ({ const Value t238339[] = {get(g_100457, NM(3459), SITE(151079)), get(t_100467, NM(202), SITE(151080))}; invoke(t238338, NM(3460), SITE(151081), t238339, uint32_t(2)); }); });
(void)({ const Value t238340 = g_100457; ({ const Value t238341[] = {Value(0.0), Value(0.0), get(q2_100468, NM(146), SITE(151082)), get(q2_100468, NM(146), SITE(151083))}; invoke(t238340, NM(3461), SITE(151084), t238341, uint32_t(4)); }); });
(void)({ const Value t238342 = g_100457; ({ const Value t238343[] = {Value(({ Value t238344 = get(g_100457, NM(3543), SITE(151085)); double(i32(num(t238344)) | i32(num((truthy(soft9_100463) ? get(g_100457, NM(3544), SITE(151086)) : Value(0.0))))); }))}; invoke(t238342, NM(199), SITE(151087), t238343, uint32_t(1)); }); });
(void)({ const double t238345 = (num(element(box11_100475, 3.0)) - y_100471); set(self, NM(488), Value(t238345), SITE(151088)); t238345; });
(void)({ Value t238347 = get(u_100450, NM(3532), SITE(151089)); ({ const double t238346 = y_100471; put(t238347, Value((equal(q2_100468, wide4_100465) ? 1.0 : 0.0)), Value(t238346)); t238346; }); });
(void)({ const Value t238348 = self; ({ const Value t238349[] = {A3_100445, s2_100448, box11_100475, Value((num(s2_100448) - 85.0)), add(({ Value t238350 = add(s2_100448, get(q2_100468, NM(442), SITE(151090))); add(t238350, Value((num(get(q2_100468, NM(198), SITE(151091))) * 0.5))); }), Value(30.0)), Value(equal(q2_100468, wide4_100465)), get(q2_100468, NM(370), SITE(151092))}; invoke(t238348, NM(300), SITE(151093), t238349, uint32_t(7)); }); });
if (truthy(soft9_100463)) {
(void)({ const Value t238351 = gl_100456; ({ const Value t238352[] = {t_100467}; invoke(t238351, NM(3337), SITE(151094), t238352, uint32_t(1)); }); });
}
}
}
(void)({ const Value t238353 = g_100457; ({ const Value t238354[] = {get(g_100457, NM(3459), SITE(151095)), null}; invoke(t238353, NM(3460), SITE(151096), t238354, uint32_t(2)); }); });
(void)({ const Value t238355 = g_100457; ({ const Value t238356[] = {null}; invoke(t238355, NM(3465), SITE(151097), t238356, uint32_t(1)); }); });
(void)({ const Value t238357 = gl_100456; ({ const Value t238358[] = {get(self, NM(126), SITE(151098)), Value(6.0)}; invoke(t238357, NM(1090), SITE(151099), t238358, uint32_t(2)); }); });
(void)({ const Value t238359 = gl_100456; ({ const Value t238360[] = {get(self, NM(127), SITE(151100)), Value(7.0)}; invoke(t238359, NM(1090), SITE(151101), t238360, uint32_t(2)); }); });
(void)({ const Value t238361 = g_100457; ({ const Value t238362[] = {get(g_100457, NM(3541), SITE(151102))}; invoke(t238361, NM(3542), SITE(151103), t238362, uint32_t(1)); }); });
return undefined;
}
// function 142371
Value w17034(const Call& c) { Globals& G = *now_; (void)c;   const Value o_100643 = c.fn->held_()[0]; const Value H6_100636 = c.fn->held_()[1];   
return ({ const Value t239085[] = {o_100643, H6_100636}; call(G.stands2_4709, undefined, t239085, uint32_t(2)); });
}
// hex9 142685
Value w17069(const Call& c) { (void)c;     Value h4_100896 = c[0]; 
Value v_100897 = ({ const Value t239528[] = {({ const Value t239530 = Value(toStr(({ const Value t239529 = h4_100896; truthy(t239529) ? t239529 : TX(13716); }))); ({ const Value t239531[] = {Value(1.0), Value(7.0)}; invoke(t239530, NM(232), SITE(152160), t239531, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(152159)), undefined, t239528, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_100897)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_100897)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_100897)) & i32(255.0)))});
}
// function 143118
Value w17089(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK15_4745, G.FAR12_4746});
}
// round 144292
Value w17228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_101814 = c[0]; Value h4_101815 = c[1]; Value r_101816 = c[2]; Value t242045 = c[3]; if (t242045.undef()) t242045 = Value(1.0); Value k_101817 = t242045; 
Value q2_101818 = Value(array());
{ double i_101819 = 0.0;
for (; (i_101819 < 10.0); (i_101819 = (i_101819 + 1.0))) {
(void)({ const Value t242047 = q2_101818; ({ const Value t242048[] = {listed({add(b_101814, Value((num(r_101816) * std::cos(((i_101819 * M_PI) / 5.0))))), add(h4_101815, Value(({ double t242049 = (num(r_101816) * num(k_101817)); (t242049 * std::sin(((i_101819 * M_PI) / 5.0))); })))})}; invoke(t242047, NM(2), SITE(154251), t242048, uint32_t(1)); }); });
} }
return q2_101818;
}
// door 145544
Value w17326(const Call& c) { (void)c;     Value D10_102189 = c[0]; 
(void)({ const Value t243723 = D10_102189; ({ const Value t243724[] = {TX(14002), Value(0.4), TX(246), Value(0.6)}; invoke(t243723, NM(204), SITE(155089), t243724, uint32_t(4)); }); });
Value I2_102190 = TX(14003);
(void)({ const Value t243725 = D10_102189; ({ const Value t243726[] = {I2_102190, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t243725, NM(202), SITE(155090), t243726, uint32_t(2)); }); });
(void)({ const Value t243727 = D10_102189; ({ const Value t243728[] = {I2_102190, listed({listed({Value(0.0), TX(246), Value(0.28)}), listed({Value(1.0), TX(267), Value(0.05)})})}; invoke(t243727, NM(266), SITE(155091), t243728, uint32_t(2)); }); });
(void)({ const Value t243729 = D10_102189; ({ const Value t243730[] = {I2_102190, Value(0.4), TX(246), Value(0.7)}; invoke(t243729, NM(48), SITE(155092), t243730, uint32_t(4)); }); });
(void)({ const Value t243731 = D10_102189; ({ const Value t243732[] = {({ const Value t243733 = D10_102189; ({ const Value t243734[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t243733, NM(113), SITE(155093), t243734, uint32_t(5)); }); }), TX(246)}; invoke(t243731, NM(202), SITE(155094), t243732, uint32_t(2)); }); });
(void)({ const Value t243735 = D10_102189; ({ const Value t243736[] = {({ const Value t243737 = D10_102189; ({ const Value t243738[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t243737, NM(113), SITE(155095), t243738, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t243735, NM(202), SITE(155096), t243736, uint32_t(4)); }); });
(void)({ const Value t243739 = D10_102189; ({ const Value t243740[] = {TX(14004), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t243739, NM(202), SITE(155097), t243740, uint32_t(4)); }); });
Value W9_102191 = TX(14005);
(void)({ const Value t243741 = D10_102189; ({ const Value t243742[] = {W9_102191, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t243741, NM(202), SITE(155098), t243742, uint32_t(4)); }); });
for (Walk t243743(listed({Value(18.0), Value(24.0), Value(30.0)})); t243743.next();) { Value x_102192 = t243743.now();
(void)({ const Value t243744 = D10_102189; ({ const Value t243745[] = {({ const Value t243746 = D10_102189; ({ const Value t243747[] = {Value((num(x_102192) - 2.0)), Value(24.7), add(x_102192, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t243746, NM(113), SITE(155099), t243747, uint32_t(5)); }); }), TX(246), Value(0.9), Value(5.4)}; invoke(t243744, NM(202), SITE(155100), t243745, uint32_t(4)); }); });
}
(void)({ const Value t243748 = D10_102189; ({ const Value t243749[] = {({ const Value t243750 = D10_102189; ({ const Value t243751[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t243750, NM(15), SITE(155101), t243751, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t243748, NM(202), SITE(155102), t243749, uint32_t(2)); }); });
(void)({ const Value t243752 = D10_102189; ({ const Value t243753[] = {({ const Value t243754 = D10_102189; ({ const Value t243755[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t243754, NM(15), SITE(155103), t243755, uint32_t(3)); }); }), Value(0.4), TX(2656), Value(0.4)}; invoke(t243752, NM(48), SITE(155104), t243753, uint32_t(4)); }); });
{ double k_102193 = (-3.0);
for (; (k_102193 < 4.0); (k_102193 = (k_102193 + 1.0))) {
(void)({ const Value t243757 = D10_102189; ({ const Value t243758[] = {listed({listed({Value(4.0), Value((39.0 + (k_102193 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_102193 * 1.5)))})}), Value(0.3), TX(2656), Value(0.3)}; invoke(t243757, NM(204), SITE(155105), t243758, uint32_t(4)); }); });
} }
return undefined;
}
// worn 146009
Value w17361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// clamp18 146719
Value w17419(const Call& c) { (void)c;     Value x_102577 = c[0]; Value t245014 = c[1]; if (t245014.undef()) t245014 = Value(0.0); Value a2_102578 = t245014; Value t245015 = c[2]; if (t245015.undef()) t245015 = Value(1.0); Value b_102579 = t245015; 
return (less(x_102577, a2_102578, 0) ? a2_102578 : (less(x_102577, b_102579, 1) ? b_102579 : x_102577));
}
// behind 148584
Value w17559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103326 = c[0]; Value v_103327 = c[1]; 
if ((!truthy(get(self, NM(465), SITE(157900))) || !truthy(get(self, NM(3379), SITE(157901))))) {
return undefined;
}
Value y_103328 = get(v_103327, NM(8), SITE(157902)); Value X_103329 = get(v_103327, NM(114), SITE(157903)); Value M7_103330 = get(self, NM(1379), SITE(157904));
(void)({ const Value t247378 = x_103326; invoke(t247378, NM(35), SITE(157905), nullptr, uint32_t(0)); });
(void)({ const Value t247379 = TX(335); set(x_103326, NM(178), t247379, SITE(157906)); t247379; });
(void)({ const Value t247380 = TX(91); set(x_103326, NM(177), t247380, SITE(157907)); t247380; });
if (!truthy(get(self, NM(3726), SITE(157908)))) {
{
{ double i_103331 = 0.0;
for (; ({ double t247382 = i_103331; (t247382 < (G.NM3_4026 * 4.0)); }); (void)(i_103331 = (i_103331 + 4.0))) {
if (truthy(element(M7_103330, (i_103331 + 3.0)))) {
{
Value a2_103332 = ({ const Value t247383[] = {element(M7_103330, i_103331)}; call(X_103329, undefined, t247383, uint32_t(1)); }); Value b_103333 = ({ const Value t247384[] = {element(M7_103330, (i_103331 + 1.0))}; call(X_103329, undefined, t247384, uint32_t(1)); });
if ((less(b_103333, Value(0.0), 0) || less(a2_103332, get(v_103327, NM(4), SITE(157909)), 1))) {
continue;
}
bool oil3_103334 = equal(element(M7_103330, (i_103331 + 3.0)), Value(2.0));
(void)({ const Value t247385 = element(M7_103330, (i_103331 + 2.0)); set(x_103326, NM(30), t247385, SITE(157910)); t247385; });
(void)({ const Value t247390 = (truthy(get(self, NM(313), SITE(157912))) ? ({ const Value t247386 = self; ({ const Value t247387[] = {({ Value t247388 = G.MARKR_4919; element(t247388, (num(element(M7_103330, (i_103331 + 3.0))) - 1.0)); })}; invoke(t247386, NM(313), SITE(157911), t247387, uint32_t(1)); }); }) : ({ Value t247389 = G.MARK_4918; element(t247389, (num(element(M7_103330, (i_103331 + 3.0))) - 1.0)); })); set(x_103326, NM(27), t247390, SITE(157913)); t247390; });
(void)({ const Value t247391 = x_103326; ({ const Value t247392[] = {a2_103332, add(y_103328, Value((oil3_103334 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_103333) - num(a2_103332)))), Value((oil3_103334 ? 1.5 : 2.0))}; invoke(t247391, NM(46), SITE(157914), t247392, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t247393 = 1.0; set(x_103326, NM(30), Value(t247393), SITE(157915)); t247393; });
if (truthy(get(self, NM(76), SITE(157916)))) {
{
Value p_103335 = ({ const Value t247394[] = {get(self, NM(76), SITE(157917))}; call(X_103329, undefined, t247394, uint32_t(1)); });
if ((less(p_103335, add(get(v_103327, NM(4), SITE(157918)), Value(20.0)), 0) && less(p_103335, Value((-400.0)), 1))) {
(void)({ const Value t247395 = self; ({ const Value t247396[] = {x_103326, v_103327, p_103335}; invoke(t247395, NM(367), SITE(157919), t247396, uint32_t(3)); }); });
}
if ((less(get(self, NM(752), SITE(157920)), Value(25.0), 0) && less(get(get(self, NM(586), SITE(157921)), NM(1865), SITE(157922)), Value(3.0), 0))) {
(void)({ const Value t247397 = self; ({ const Value t247398[] = {x_103326, v_103327}; invoke(t247397, NM(277), SITE(157923), t247398, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247399 = self; ({ const Value t247400[] = {x_103326, v_103327}; invoke(t247399, NM(3632), SITE(157924), t247400, uint32_t(2)); }); });
(void)({ const Value t247401 = self; ({ const Value t247402[] = {x_103326, v_103327}; invoke(t247401, NM(1415), SITE(157925), t247402, uint32_t(2)); }); });
(void)({ const Value t247403 = self; ({ const Value t247404[] = {x_103326, v_103327, Value(0.0)}; invoke(t247403, NM(3170), SITE(157926), t247404, uint32_t(3)); }); });
{ double i_103336 = 0.0;
for (; ({ double t247406 = i_103336; less(Value(t247406), lengthOf(get(self, NM(161), SITE(157927)), SITE(157928)), 0); }); (i_103336 = (i_103336 + 1.0))) {
if (!truthy(get(({ Value t247407 = get(self, NM(161), SITE(157929)); element(t247407, i_103336); }), NM(1915), SITE(157930)))) {
(void)({ const Value t247408 = self; ({ const Value t247409[] = {x_103326, v_103327, ({ Value t247410 = get(self, NM(161), SITE(157931)); element(t247410, i_103336); })}; invoke(t247408, NM(802), SITE(157932), t247409, uint32_t(3)); }); });
}
} }
(void)({ const Value t247411 = x_103326; invoke(t247411, NM(40), SITE(157933), nullptr, uint32_t(0)); });
return undefined;
}
// there 150334
Value w17670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1497), SITE(160083))) && less(get(self, NM(164), SITE(160084)), Value(1.0), 3)) && !!truthy(get(self, NM(2206), SITE(160085)))) && !!truthy(get(get(get(self, NM(1497), SITE(160086)), NM(1148), SITE(160087)), NM(1023), SITE(160088)))));
}
// function 151325
Value w17763(const Call& c) { (void)c;     Value c2_104729 = c[0]; 
return get(c2_104729, NM(141), SITE(161753));
}
// keys3 151351
Value w17769(const Call& c) { (void)c;     Value id_104738 = c[0]; 
return ({ const Value t251397 = ({ const Value t251395 = global(NM(51), SITE(161766)); ({ const Value t251396[] = {global(NM(3790), SITE(161767))}; invoke(t251395, NM(479), SITE(161768), t251396, uint32_t(1)); }); }); ({ const Value t251398[] = {Value(function(w17770, "", 1, {id_104738}, 2))}; invoke(t251397, NM(53), SITE(161769), t251398, uint32_t(1)); }); });
}
// saw 151831
Value w17843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2041), SITE(162439)))) {
return undefined;
}
Value c2_104918 = ({ Value t252037 = get(get(self, NM(3778), SITE(162440)), NM(1503), SITE(162441)); element(t252037, get(self, NM(141), SITE(162442))); }); Value car3_104919 = ({ const Value t252038 = self; invoke(t252038, NM(1099), SITE(162443), nullptr, uint32_t(0)); });
(void)({ const Value t252039 = get(self, NM(2041), SITE(162444)); ({ const Value t252040[] = {car3_104919, get(car3_104919, NM(1993), SITE(162445)), get(car3_104919, NM(2042), SITE(162446)), get(({ Value t252041 = get(c2_104918, NM(1431), SITE(162447)); element(t252041, get(get(get(self, NM(3778), SITE(162448)), NM(3801), SITE(162449)), NM(1431), SITE(162450))); }), NM(1990), SITE(162451))}; invoke(t252039, NM(334), SITE(162452), t252040, uint32_t(4)); }); });
return undefined;
}
// function 151911
Value w17851(const Call& c) { (void)c;   const Value d_104932 = c.fn->held_()[0];  Value p_104934 = c[0]; 
return Value(less(p_104934, d_104932, 3));
}
// stir 153007
Value w17942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105197 = c[0]; 
(void)({ const Value t253226 = ({ const Value t253225[] = {add(get(self, NM(3868), SITE(163678)), x_105197)}; call(G.lim2_5046, undefined, t253225, uint32_t(1)); }); set(self, NM(3868), t253226, SITE(163679)); t253226; });
return undefined;
}
// function 153482
Value w18045(const Call& c) { Globals& G = *now_; (void)c;     Value e_105455 = c[0]; 
return Value((({ double t254294 = ({ double t254291 = ({ Value t254289 = ({ const Value t254286 = e_105455; ({ const Value t254287[] = {TX(14445), TX(226)}; invoke(t254286, NM(54), SITE(164579), t254287, uint32_t(2)); }); }); (num(t254289) * (truthy(({ const Value t254288[] = {e_105455, TX(14446), TX(14447)}; call(G.at15_5054, undefined, t254288, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t254291 * num(({ Value t254290 = get(e_105455, NM(352), SITE(164580)); add(t254290, Value((0.3 * num(get(e_105455, NM(732), SITE(164581)))))); }))); }); (t254294 * num(add(Value(0.35), ({ const Value t254292 = e_105455; ({ const Value t254293[] = {Value(20.0), Value(160.0)}; invoke(t254292, NM(438), SITE(164582), t254293, uint32_t(2)); }); })))); }) * 0.8));
}
// function 153622
Value w18175(const Call& c) { Globals& G = *now_; (void)c;     Value e_105585 = c[0]; 
return Value(({ Value t255242 = ({ const Value t255239[] = {e_105585, TX(14440), TX(14443), TX(2160)}; call(G.at15_5054, undefined, t255239, uint32_t(4)); }); (num(t255242) * num(({ Value t255241 = ({ Value t255240 = get(e_105585, NM(352), SITE(165012)); add(t255240, Value((0.5 * num(get(e_105585, NM(732), SITE(165013)))))); }); add(t255241, Value((0.5 * num(get(e_105585, NM(3949), SITE(165014)))))); }))); }));
}
// function 153847
Value w18335(const Call& c) { Globals& G = *now_; (void)c;     Value e_105753 = c[0]; 
return Value((({ Value t256173 = ({ const Value t256164 = e_105753; ({ const Value t256165[] = {TX(218), TX(1996)}; invoke(t256164, NM(54), SITE(165508), t256165, uint32_t(2)); }); }); (num(t256173) * ({ double t256172 = ({ Value t256168 = ({ const Value t256166[] = {get(e_105753, NM(133), SITE(165509)), Value(5.7), Value(5.95)}; call(G.up4_5074, undefined, t256166, uint32_t(3)); }); (num(t256168) * (1.0 - num(({ const Value t256167[] = {get(e_105753, NM(133), SITE(165510)), Value(6.4), Value(6.7)}; call(G.up4_5074, undefined, t256167, uint32_t(3)); })))); }); (t256172 + ({ Value t256171 = ({ const Value t256169[] = {get(e_105753, NM(133), SITE(165511)), Value(17.2), Value(17.5)}; call(G.up4_5074, undefined, t256169, uint32_t(3)); }); (num(t256171) * (1.0 - num(({ const Value t256170[] = {get(e_105753, NM(133), SITE(165512)), Value(18.6), Value(18.9)}; call(G.up4_5074, undefined, t256170, uint32_t(3)); })))); })); })); }) * 2.5));
}
// guests 154881
Value w18496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_106256 = c[0]; Value state4_106257 = c[1]; 
if (truthy(({ const Value t258237 = get(self, NM(1088), SITE(167323)); truthy(t258237) ? t258237 : Value(less(get(self, NM(218), SITE(167324)), Value(0.1), 0)); }))) {
{
(void)({ const Value t258238 = get(self, NM(1503), SITE(167325)); invoke(t258238, NM(199), SITE(167326), nullptr, uint32_t(0)); });
(void)({ const Value t258239 = null; set(self, NM(125), t258239, SITE(167327)); t258239; });
return undefined;
}
}
if (truthy(list5_106256)) {
{
for (Walk t258240(list5_106256); t258240.next();) { Value g_106263 = t258240.now();
{
Box* q2_106264 = box(({ const Value t258241 = get(self, NM(1503), SITE(167328)); ({ const Value t258242[] = {g_106263}; invoke(t258241, NM(197), SITE(167329), t258242, uint32_t(1)); }); }));
if (!truthy(q2_106264->v)) {
(void)({ const Value t258243 = get(self, NM(1503), SITE(167330)); ({ const Value t258244[] = {g_106263, (q2_106264->v = made(SHAPE(2545), {Value((less(({ const Value t258245 = self; invoke(t258245, NM(1347), SITE(167331), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t258246 = self; invoke(t258246, NM(1347), SITE(167332), nullptr, uint32_t(0)); }))))}))}; invoke(t258243, NM(200), SITE(167333), t258244, uint32_t(2)); }); });
}
Value C8_106265 = Value(function(w18497, "C8", 3, {Value(reinterpret_cast<uint64_t>(q2_106264), 0), self}, 2));
if (((!truthy(get(q2_106264->v, NM(419), SITE(167334))) && less(get(g_106263, NM(188), SITE(167335)), Value(9.0), 0)) && less(get(g_106263, NM(153), SITE(167336)), Value(0.0), 0))) {
{
(void)({ const bool t258247 = true; set(q2_106264->v, NM(419), Value(t258247), SITE(167337)); t258247; });
(void)({ const Value t258248[] = {TX(5018), Value(0.0), Value((-13.0))}; call(C8_106265, undefined, t258248, uint32_t(3)); });
}
}
if (truthy(get(g_106263, NM(2161), SITE(167338)))) {
(void)({ Value t258253 = q2_106264->v; ({ const bool t258252 = ({ Value t258251 = q2_106264->v; ({ const bool t258250 = ({ const bool t258249 = true; set(q2_106264->v, NM(742), Value(t258249), SITE(167339)); t258249; }); set(t258251, NM(388), Value(t258250), SITE(167340)); t258250; }); }); set(t258253, NM(590), Value(t258252), SITE(167341)); t258252; }); });
}
if (((!truthy(get(q2_106264->v, NM(590), SITE(167342))) && less(get(g_106263, NM(153), SITE(167343)), Value(0.6), 1)) && !truthy(get(g_106263, NM(1097), SITE(167344))))) {
{
(void)({ const bool t258254 = true; set(q2_106264->v, NM(590), Value(t258254), SITE(167345)); t258254; });
(void)({ const Value t258255[] = {TX(1484), Value(0.0), Value((-14.0))}; call(C8_106265, undefined, t258255, uint32_t(3)); });
(void)({ const Value t258256[] = {(less(({ const Value t258257 = self; invoke(t258257, NM(1347), SITE(167346), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1423) : TX(1522)), add(Value(1.4), ({ const Value t258258 = self; invoke(t258258, NM(1347), SITE(167347), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C8_106265, undefined, t258256, uint32_t(3)); });
}
}
if (truthy(({ const Value t258262 = ({ const Value t258261 = ({ const Value t258259 = get(q2_106264->v, NM(590), SITE(167348)); !truthy(t258259) ? t258259 : Value(!truthy(get(q2_106264->v, NM(388), SITE(167349)))); }); !truthy(t258261) ? t258261 : Value(({ Value t258260 = get(g_106263, NM(153), SITE(167350)); less(t258260, add(Value(24.0), get(q2_106264->v, NM(248), SITE(167351))), 1); })); }); !truthy(t258262) ? t258262 : Value(!truthy(get(g_106263, NM(1097), SITE(167352)))); }))) {
{
(void)({ const bool t258263 = true; set(q2_106264->v, NM(388), Value(t258263), SITE(167353)); t258263; });
if (less(({ const Value t258264 = self; invoke(t258264, NM(1347), SITE(167354), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t258265 = self; ({ const Value t258266[] = {TX(1493), Value(0.0), Value((-20.0)), made(SHAPE(2493), {Value(0.5), Value(0.3)})}; invoke(t258265, NM(3908), SITE(167355), t258266, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t258267 = !truthy(get(q2_106264->v, NM(742), SITE(167356))); !t258267 ? Value(t258267) : get(g_106263, NM(1097), SITE(167357)); }))) {
{
(void)({ const bool t258268 = true; set(q2_106264->v, NM(742), Value(t258268), SITE(167358)); t258268; });
(void)({ const Value t258269[] = {(less(({ const Value t258270 = self; invoke(t258270, NM(1347), SITE(167359), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1423) : TX(1522)), Value(0.0), Value((-12.0))}; call(C8_106265, undefined, t258269, uint32_t(3)); });
(void)({ const Value t258271[] = {TX(1501), Value(0.9), Value((-14.0))}; call(C8_106265, undefined, t258271, uint32_t(3)); });
(void)({ const Value t258272[] = {TX(4995), Value(2.6), Value((-14.0))}; call(C8_106265, undefined, t258272, uint32_t(3)); });
}
}
}
}
for (Walk t258273(({ const Value t258274 = get(self, NM(1503), SITE(167360)); invoke(t258274, NM(479), SITE(167361), nullptr, uint32_t(0)); })); t258273.next();) { Value g_106269 = t258273.now();
if (!truthy(({ const Value t258275 = list5_106256; ({ const Value t258276[] = {g_106269}; invoke(t258275, NM(306), SITE(167362), t258276, uint32_t(1)); }); }))) {
(void)({ const Value t258277 = get(self, NM(1503), SITE(167363)); ({ const Value t258278[] = {g_106269}; invoke(t258277, NM(537), SITE(167364), t258278, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_106258 = (equal(state4_106257, TX(107)) || equal(state4_106257, TX(1007)));
if ((busy3_106258 && !truthy(get(self, NM(125), SITE(167365))))) {
(void)({ const Value t258281 = made(SHAPE(2546), {({ Value t258280 = add(get(self, NM(153), SITE(167366)), Value(6.0)); add(t258280, Value((6.0 * num(({ const Value t258279 = self; invoke(t258279, NM(1347), SITE(167367), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(125), t258281, SITE(167368)); t258281; });
}
Value o_106259 = get(self, NM(125), SITE(167369));
if ((((!truthy(o_106259) || !busy3_106258) || ({ Value t258282 = get(self, NM(153), SITE(167370)); less(t258282, get(o_106259, NM(535), SITE(167371)), 0); })) || less(get(o_106259, NM(146), SITE(167372)), Value(3.0), 1))) {
return undefined;
}
({ const Value t258283 = o_106259; const Value t258285 = get(t258283, NM(146), SITE(167373)); const double t258286 = (num(t258285) + 1.0); set(t258283, NM(146), Value(t258286), SITE(167374)); t258286; });
(void)({ const Value t258289 = ({ Value t258288 = add(get(self, NM(153), SITE(167375)), Value(16.0)); add(t258288, Value((30.0 * num(({ const Value t258287 = self; invoke(t258287, NM(1347), SITE(167376), nullptr, uint32_t(0)); }))))); }); set(o_106259, NM(535), t258289, SITE(167377)); t258289; });
double side8_106260 = (less(({ const Value t258290 = self; invoke(t258290, NM(1347), SITE(167378), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C7_106261 = Value(function(w18498, "C7", 3, {Value(side8_106260), self}, 2)); double stay_106262 = (18.0 + (40.0 * num(({ const Value t258291 = self; invoke(t258291, NM(1347), SITE(167379), nullptr, uint32_t(0)); }))));
(void)({ const Value t258292[] = {TX(5018), Value(0.0), Value((-13.0))}; call(C7_106261, undefined, t258292, uint32_t(3)); });
(void)({ const Value t258293[] = {TX(1484), Value(6.6), Value((-14.0))}; call(C7_106261, undefined, t258293, uint32_t(3)); });
(void)({ const Value t258294[] = {TX(1423), Value(8.4), Value((-12.0))}; call(C7_106261, undefined, t258294, uint32_t(3)); });
if (less(({ const Value t258295 = self; invoke(t258295, NM(1347), SITE(167380), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t258296 = self; ({ const Value t258297[] = {TX(1493), Value(14.0), Value((-20.0)), made(SHAPE(2547), {Value(0.5), Value(0.3), TX(3600)})}; invoke(t258296, NM(3908), SITE(167381), t258297, uint32_t(4)); }); });
}
(void)({ const Value t258298[] = {TX(1522), Value(stay_106262), Value((-12.0))}; call(C7_106261, undefined, t258298, uint32_t(3)); });
(void)({ const Value t258299[] = {TX(1501), Value((stay_106262 + 0.9)), Value((-14.0))}; call(C7_106261, undefined, t258299, uint32_t(3)); });
(void)({ const Value t258300[] = {TX(4995), Value((stay_106262 + 2.6)), Value((-14.0))}; call(C7_106261, undefined, t258300, uint32_t(3)); });
return undefined;
}
// function 155990
Value w18620(const Call& c) { (void)c;   const Value H6_106732 = c.fn->held_()[0];  Value a2_106742 = c[0]; Value b_106743 = c[1]; 
return Value(({ Value t259851 = element(H6_106732, get(a2_106742, NM(50), SITE(168898))); (num(t259851) - num(element(H6_106732, get(b_106743, NM(50), SITE(168899))))); }));
}
// marta 156595
Value w18731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107070 = c[0]; 
const Value t260831 = get(self, NM(188), SITE(169743)); needObject(t260831); Value k_107071 = get(t260831, NM(164), SITE(169744)); Value X_107072 = get(t260831, NM(114), SITE(169745)); Value g_107073 = get(get(self, NM(188), SITE(169746)), NM(8), SITE(169747)); Value m3_107074 = get(self, NM(1424), SITE(169748)); bool home2_107075 = (!truthy(lengthOf(get(m3_107074, NM(763), SITE(169749)), SITE(169750))) && !truthy(get(m3_107074, NM(111), SITE(169751)))); Value a2_107076 = ({ const Value t260832[] = {get(m3_107074, NM(7), SITE(169752))}; call(X_107072, undefined, t260832, uint32_t(1)); }); double y_107077 = (num(g_107073) - (truthy(get(m3_107074, NM(1915), SITE(169753))) ? 0.0 : (0.03 * num(k_107071)))); bool pad3_107078 = (equal(get(m3_107074, NM(144), SITE(169754)), TX(102)) && home2_107075); bool on13_107079 = less(get(self, NM(3965), SITE(169755)), Value(0.0), 1);
(void)({ double t260833 = (0.3 * num(k_107071)); double t260834 = Jmax(2.0, (0.06 * num(k_107071))); f1914(x_107070, a2_107076, Value(y_107077), Value(t260833), Value(t260834), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t260837 = (num(k_107071) * 0.98); f815(x_107070, a2_107076, Value(y_107077), Value(t260837), ({ Obj* t260835 = object(8); t260835->put(NM(144), (pad3_107078 ? TX(70) : (equal(get(m3_107074, NM(144), SITE(169757)), TX(4180)) ? TX(828) : get(m3_107074, NM(144), SITE(169756))))); t260835->put(NM(145), (truthy(lengthOf(get(m3_107074, NM(763), SITE(169759)), SITE(169760))) ? ({ const Value t260836 = get(m3_107074, NM(145), SITE(169758)); truthy(t260836) ? t260836 : Value((-1.0)); }) : Value((-1.0)))); t260835->put(NM(154), get(self, NM(154), SITE(169761))); t260835->put(NM(153), get(self, NM(154), SITE(169762))); copyInto(t260835, G.MARTA_5140); t260835->put(NM(860), Value((on13_107079 ? 2.0 : 1.0))); copyInto(t260835, (truthy(get(m3_107074, NM(111), SITE(169764))) ? made(SHAPE(2590), {get(m3_107074, NM(441), SITE(169763))}) : Value(0.0))); copyInto(t260835, (truthy(get(m3_107074, NM(58), SITE(169769))) ? made(SHAPE(172), {get(m3_107074, NM(58), SITE(169765)), (equal(get(m3_107074, NM(58), SITE(169766)), TX(4585)) ? TX(780) : TX(727))}) : (pad3_107078 ? made(SHAPE(2591), {TX(4585), TX(780), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_107074, NM(144), SITE(169768)), TX(4180)) ? made(SHAPE(1127), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_107074, NM(144), SITE(169767)), TX(975)) ? made(SHAPE(172), {TX(977), TX(2753)}) : Value(0.0)))))); Value{t260835}; })); });
return undefined;
}
// best 156607
Value w18733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_107083 = ({ const Value t260849 = ({ const Value t260847 = listed({get(self, NM(2046), SITE(169782)), get(self, NM(1250), SITE(169783))}); ({ const Value t260848[] = {Value(function(w18734, "", 1, {}, 2))}; invoke(t260847, NM(16), SITE(169784), t260848, uint32_t(1)); }); }); ({ const Value t260850[] = {Value(function(w18735, "", 1, {}, 2))}; invoke(t260849, NM(381), SITE(169785), t260850, uint32_t(1)); }); });
if ((!truthy(l_107083) || !truthy(get(self, NM(2197), SITE(169786))))) {
return null;
}
Value B13_107084 = ({ const Value t260851 = listed({Value(0.0), Value(1.0)}); ({ const Value t260852[] = {Value(function(w18737, "", 1, {l_107083}, 2))}; invoke(t260851, NM(16), SITE(169787), t260852, uint32_t(1)); }); }); Value own9_107085 = ({ const Value t260853[] = {get(self, NM(2197), SITE(169788))}; call(G.peaks_56, undefined, t260853, uint32_t(1)); });
return (truthy(({ const Value t260854 = B13_107084; ({ const Value t260855[] = {Value(function(w18739, "", 2, {own9_107085}, 2))}; invoke(t260854, NM(331), SITE(169789), t260855, uint32_t(1)); }); })) ? own9_107085 : B13_107084);
}
// ink2 158243
Value f18890(Value q2_108057, Value L5_108040, Value K2_108035) { Globals& G = *now_; 
return ({ const Value t263470[] = {({ const Value t263471[] = {({ const Value t263472 = L5_108040; ({ const Value t263473[] = {q2_108057}; invoke(t263472, NM(297), SITE(171893), t263473, uint32_t(1)); }); }), q2_108057, Value((0.4 * num(get(K2_108035, NM(225), SITE(171894)))))}; call(G.mixc2_2024, undefined, t263471, uint32_t(3)); })}; call(G.css2_2023, undefined, t263470, uint32_t(1)); });
}
Value w18890(const Call& c) { (void)c; const Value L5_108040 = c.fn->held_()[0]; const Value K2_108035 = c.fn->held_()[1]; return Value(f18890(c[0], L5_108040, K2_108035)); }
// function 158522
Value w18930(const Call& c) { (void)c;   const Value k_108223 = c.fn->held_()[0];  Value q2_108224 = c[0]; 
return Value(equal(get(q2_108224, NM(164), SITE(172039)), k_108223));
}
// esc2 158849
Value w18941(const Call& c) { (void)c;     Value s2_108272 = c[0]; 
return ({ const Value t263821 = Value(toStr(s2_108272)); ({ const Value t263822[] = {regex(TX(14175), "g"), Value(function(w18942, "", 1, {}, 2))}; invoke(t263821, NM(1642), SITE(172202), t263822, uint32_t(2)); }); });
}
// pass 159134
Value w18971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t264161 = false; set(self, NM(391), Value(t264161), SITE(172485)); t264161; });
(void)({ const bool t264162 = true; set(self, NM(3086), Value(t264162), SITE(172486)); t264162; });
return undefined;
}
// rest 159535
Value w18998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t264685 = ({ const double t264684 = ({ const double t264683 = 0.0; set(self, NM(141), Value(t264683), SITE(173012)); t264683; }); set(self, NM(266), Value(t264684), SITE(173013)); t264684; }); set(self, NM(127), Value(t264685), SITE(173014)); t264685; });
(void)({ const Value t264686 = ({ 0.0; undefined; }); set(self, NM(1269), t264686, SITE(173015)); t264686; });
return undefined;
}
// leave 159744
Value w19017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_108628 = get(self, NM(571), SITE(173306)); Value C7_108629 = get(self, NM(576), SITE(173307));
if (truthy(C7_108629)) {
{
(void)eraseName(C7_108629, NM(1005));
(void)({ Value t264983; t264983 = ({ const Value t264984 = get(C7_108629, NM(983), SITE(173308)); if (t264984.none()) goto L264982; invoke(t264984, NM(199), SITE(173309), nullptr, uint32_t(0)); }); L264982: t264983; });
}
}
(void)({ const Value t264985 = Value(array()); set(T6_108628, NM(204), t264985, SITE(173310)); t264985; });
(void)({ const Value t264986 = null; set(T6_108628, NM(154), t264986, SITE(173311)); t264986; });
(void)({ const Value t264987 = get(T6_108628, NM(803), SITE(173312)); invoke(t264987, NM(1354), SITE(173313), nullptr, uint32_t(0)); });
return undefined;
}
// function 161574
Value w19184(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_109233 = c.fn->held_()[0]; const Value seen2_109288 = c.fn->held_()[1]; const Value L0_109287 = c.fn->held_()[2]; const Value l_109259 = c.fn->held_()[3]; const double y_109255 = num(c.fn->held_()[4]); const double e_109260 = num(c.fn->held_()[5]); const Value t_109232 = c.fn->held_()[6];   
(void)({ double t268089 = (num((truthy(seen2_109288) ? L0_109287 : l_109259)) - 12.0); f7(x_109233, t268089, (y_109255 - (truthy(get(self, NM(2495), SITE(176915))) ? 46.0 : 18.0)), Value((e_109260 + 12.0)), Value((y_109255 + 26.0)), MISSING); });
if (!truthy(seen2_109288)) {
return ({ double t268092 = Jround(({ double t268091 = std::fabs(num(({ const Value t268090 = get(t_109232, NM(1959), SITE(176916)); truthy(t268090) ? t268090 : Value(0.0); }))); (t268091 * num(get(G.U_21, NM(164), SITE(176917)))); })); f6(x_109233, t_109232, t268092, get(G.U_21, NM(146), SITE(176918)), l_109259, (y_109255 + 16.0), undefined); });
}
Value X_109413 = add(({ const Value t268093 = get(self, NM(1582), SITE(176919)); ({ const Value t268094[] = {l_109259, Value((y_109255 - 50.0)), Value(e_109260), Value((y_109255 - 15.0))}; invoke(t268093, NM(508), SITE(176920), t268094, uint32_t(4)); }); }), Value(8.0)); Value P15_109414 = get(self, NM(211), SITE(176921));
if (truthy(({ const bool t268101 = ((num(add(X_109413, Value(G.BIG_64))) - 4.0) > e_109260); t268101 ? Value(t268101) : ({ const Value t268100 = ({ const Value t268098 = ({ const Value t268096 = P15_109414; !truthy(t268096) ? t268096 : Value(({ Value t268095 = get(P15_109414, NM(7), SITE(176922)); less(t268095, add(X_109413, Value(G.BIG_64)), 0); })); }); !truthy(t268098) ? t268098 : Value(less(({ Value t268097 = get(P15_109414, NM(7), SITE(176923)); add(t268097, get(P15_109414, NM(4), SITE(176924))); }), X_109413, 1)); }); !truthy(t268100) ? t268100 : Value(less(({ Value t268099 = get(P15_109414, NM(8), SITE(176925)); add(t268099, get(P15_109414, NM(203), SITE(176926))); }), Value((y_109255 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t268102 = (num(X_109413) - 10.0); f7(x_109233, t268102, (y_109255 - 52.0), add(add(X_109413, Value(G.BIG_64)), Value(6.0)), Value((y_109255 - 10.0)), MISSING); });
(void)({ double t268105 = Jround(({ double t268104 = std::fabs(num(({ const Value t268103 = get(t_109232, NM(1959), SITE(176927)); truthy(t268103) ? t268103 : Value(0.0); }))); (t268104 * num(get(G.U_21, NM(164), SITE(176928)))); })); f6(x_109233, t_109232, t268105, get(G.U_21, NM(146), SITE(176929)), X_109413, (y_109255 - 20.0), undefined); });
return undefined;
}
// step 163028
Value w19339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110023 = c[0]; Value dt_110024 = c[1]; Value t269570 = c[2]; if (t269570.undef()) t269570 = Value(object()); const Value t269571 = t269570; needObject(t269571); Value t269572 = get(t269571, NM(132), SITE(178197)); if (t269572.undef()) t269572 = Value(true); Value on13_110025 = t269572; Value t269573 = get(t269571, NM(456), SITE(178198)); if (t269573.undef()) t269573 = null; Value road7_110026 = t269573; 
(void)({ const Value t269574 = self; const Value t269576 = get(t269574, NM(571), SITE(178199)); const Value t269577 = add(t269576, dt_110024); set(t269574, NM(571), t269577, SITE(178200)); t269577; });
if ((!truthy(get(get(self, NM(928), SITE(178201)), NM(132), SITE(178202))) || !truthy(get(self, NM(1506), SITE(178203))))) {
{
(void)({ const Value t269578 = null; set(self, NM(38), t269578, SITE(178204)); t269578; });
return ({ const Value t269579 = self; ({ const Value t269580[] = {Value(0.0), Value(0.0)}; invoke(t269579, NM(2494), SITE(178205), t269580, uint32_t(2)); }); });
}
}
Value s2_110027 = Value(0.0); Value w_110028 = Value(0.0);
if (truthy(({ const Value t269581 = on13_110025; !truthy(t269581) ? t269581 : t_110023; }))) {
{
double g_110029 = Jround(num(({ const Value t269582 = get(t_110023, NM(38), SITE(178206)); truthy(t269582) ? t269582 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(178207)), null) && !equal(Value(g_110029), get(self, NM(38), SITE(178208)))) && !(g_110029 == 0.0)) && less(get(t_110023, NM(2498), SITE(178209)), Value(0.0), 1))) {
{
double hard_110032 = ({ Value t269589 = ({ const Value t269583[] = {Value(({ Value t269586 = ({ const Value t269584 = get(t_110023, NM(0), SITE(178210)); truthy(t269584) ? t269584 : Value(0.0); }); (num(t269586) / num(({ const Value t269585 = get(t_110023, NM(1973), SITE(178211)); truthy(t269585) ? t269585 : Value(7000.0); }))); }))}; call(G.clamp35_5310, undefined, t269583, uint32_t(1)); }); (num(t269589) * (0.4 + (0.6 * num(({ const Value t269587[] = {({ const Value t269588 = get(t_110023, NM(760), SITE(178212)); truthy(t269588) ? t269588 : Value(0.0); })}; call(G.clamp35_5310, undefined, t269587, uint32_t(1)); }))))); });
(void)({ const Value t269590 = self; ({ const Value t269591[] = {Value((55.0 + (40.0 * hard_110032))), Value((0.22 + (0.5 * hard_110032))), Value((0.15 + (0.3 * hard_110032)))}; invoke(t269590, NM(1031), SITE(178213), t269591, uint32_t(3)); }); });
}
}
(void)({ const double t269592 = g_110029; set(self, NM(38), Value(t269592), SITE(178214)); t269592; });
bool go4_110030 = (equal(get(t_110023, NM(1865), SITE(178215)), Value(2.0)) && !equal(get(self, NM(1865), SITE(178216)), Value(2.0)));
(void)({ const Value t269593 = get(t_110023, NM(1865), SITE(178217)); set(self, NM(1865), t269593, SITE(178218)); t269593; });
if (go4_110030) {
(void)({ const Value t269594 = self; ({ const Value t269595[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t269594, NM(1031), SITE(178219), t269595, uint32_t(3)); }); });
}
(void)({ const Value t269596 = ({ const Value t269598 = self; ({ const Value t269599[] = {t_110023, dt_110024, road7_110026}; invoke(t269598, NM(4172), SITE(178220), t269599, uint32_t(3)); }); }); const Value t269597 = listOf(t269596); s2_110027 = element(t269597, 0.0); w_110028 = element(t269597, 1.0); t269596; });
(void)({ const Value t269602 = (less(({ Value t269601 = s2_110027; add(t269601, w_110028); }), Value(0.1), 1) ? add(get(self, NM(96), SITE(178221)), dt_110024) : Value(Jmax(0.0, ({ Value t269600 = get(self, NM(96), SITE(178222)); (num(t269600) - (num(dt_110024) * 2.0)); })))); set(self, NM(96), t269602, SITE(178223)); t269602; });
double k_110031 = (1.0 - (0.45 * num(({ const Value t269603[] = {Value(((num(get(self, NM(96), SITE(178224))) - 1.5) / 3.0))}; call(G.clamp35_5310, undefined, t269603, uint32_t(1)); }))));
(void)(s2_110027 = Value((num(s2_110027) * k_110031)));
(void)(w_110028 = Value((num(w_110028) * k_110031)));
}
} else {
(void)({ const Value t269604 = null; set(self, NM(38), t269604, SITE(178225)); t269604; });
}
(void)({ const Value t269607 = ({ const Value t269605 = get(self, NM(1952), SITE(178226)); ({ const Value t269606[] = {Value(function(w19340, "", 1, {self}, 2))}; invoke(t269605, NM(53), SITE(178227), t269606, uint32_t(1)); }); }); set(self, NM(1952), t269607, SITE(178228)); t269607; });
for (Walk t269608(get(self, NM(1952), SITE(178229))); t269608.next();) { Value h4_110034 = t269608.now();
if (({ Value t269609 = get(h4_110034, NM(126), SITE(178230)); less(t269609, get(self, NM(571), SITE(178231)), 2); })) {
{
(void)(s2_110027 = Value(({ Value t269610 = s2_110027; Jmax(num(t269610), num(get(h4_110034, NM(78), SITE(178232)))); })));
(void)(w_110028 = Value(({ Value t269611 = w_110028; Jmax(num(t269611), num(get(h4_110034, NM(4), SITE(178233)))); })));
}
}
}
(void)({ const Value t269612 = self; ({ const Value t269613[] = {({ const Value t269614[] = {Value(({ Value t269615 = s2_110027; (num(t269615) * num(get(self, NM(1506), SITE(178234)))); }))}; call(G.clamp35_5310, undefined, t269614, uint32_t(1)); }), ({ const Value t269616[] = {Value(({ Value t269617 = w_110028; (num(t269617) * num(get(self, NM(1506), SITE(178235)))); }))}; call(G.clamp35_5310, undefined, t269616, uint32_t(1)); })}; invoke(t269612, NM(2494), SITE(178236), t269613, uint32_t(2)); }); });
return undefined;
}
// function 163076
Value w19342(const Call& c) { (void)c;      
return undefined;
}
// useCars 163566
Value w19361(const Call& c) { Globals& G = *now_; (void)c;     Value l_110116 = c[0]; 
(void)(G.CARS5_5347 = l_110116);
(void)({ const Value t269826 = G.KNOWN3_5351; invoke(t269826, NM(199), SITE(178354), nullptr, uint32_t(0)); });
return undefined;
}
// log 165253
Value w19464(const Call& c) { (void)c;     Value x_110635 = c[0]; Value k_110636 = c[1]; 
return (equal(k_110636, TX(1583)) ? TX(15024) : TX(15025));
}
// none 165569
Value w19563(const Call& c) { (void)c;      
return TX(15409);
}
// tease 165844
Value w19637(const Call& c) { (void)c;      
return TX(15686);
}
// ok 167475
Value w19928(const Call& c) { (void)c;     Value s2_111234 = c[0]; 
return ({ const Value t271949 = get(s2_111234, NM(1503), SITE(180638)); ({ const Value t271950[] = {Value(function(w19929, "", 1, {s2_111234}, 2))}; invoke(t271949, NM(56), SITE(180639), t271950, uint32_t(1)); }); });
}
// RANK 169477
Value w20154(const Call& c) { (void)c;     Value q2_111693 = c[0]; 
return (truthy(get(q2_111693, NM(1558), SITE(181837))) ? Value(3.0) : (equal(get(q2_111693, NM(214), SITE(181836)), TX(3516)) ? Value(12.0) : (truthy(get(q2_111693, NM(266), SITE(181835))) ? Value(9.0) : ({ const Value t273479 = ({ Value t273478 = made(SHAPE(2754), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t273478, get(q2_111693, NM(57), SITE(181834))); }); !t273479.none() ? t273479 : Value(0.0); }))));
}
// cond 169543
Value w20166(const Call& c) { (void)c;     Value v_111717 = c[0]; 
return (less(v_111717, Value(0.0), 2) ? TX(5200) : (less(v_111717, Value(15.0), 0) ? TX(16271) : (less(v_111717, Value(38.0), 0) ? TX(16272) : (less(v_111717, Value(60.0), 0) ? TX(15510) : (less(v_111717, Value(82.0), 0) ? TX(3024) : TX(5198))))));
}
// function 169687
Value w20248(const Call& c) { (void)c;     Value x_111893 = c[0]; 
return Value(!truthy(({ const Value t274545 = regex(TX(16570), ""); ({ const Value t274546[] = {get(get(x_111893, NM(763), SITE(182909)), NM(742), SITE(182910))}; invoke(t274545, NM(231), SITE(182911), t274546, uint32_t(1)); }); })));
}
// h2 169823
Value w20336(const Call& c) { (void)c;     Value s2_112038 = c[0]; 
return ({ const Value t274945 = Value(toStr(({ const Value t274944 = s2_112038; !t274944.none() ? t274944 : TX(2); }))); ({ const Value t274946[] = {regex(TX(14175), "g"), Value(function(w20337, "", 1, {}, 2))}; invoke(t274945, NM(1642), SITE(183349), t274946, uint32_t(2)); }); });
}
// function 169835
Value w20341(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t274957 = self; invoke(t274957, NM(1271), SITE(183361), nullptr, uint32_t(0)); });
}
// rival 170140
Value w20385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275422 = get(self, NM(3778), SITE(183974)); needObject(t275422); Value S37_112172 = get(t275422, NM(804), SITE(183975)); Value cars6_112173 = get(t275422, NM(1503), SITE(183976)); Value track3_112174 = get(t275422, NM(1443), SITE(183977)); Value describe2_112175 = get(t275422, NM(3805), SITE(183978)); Value run9_112176 = get(get(S37_112172, NM(440), SITE(183979)), NM(362), SITE(183980)); Value t_112177 = ({ Value t275424; t275424 = ({ const Value t275425 = run9_112176; if (t275425.none()) goto L275423; get(t275425, NM(2155), SITE(183981)); }); L275423: t275424; });
if (!truthy(t_112177)) {
return null;
}
Value c2_112178 = element(cars6_112173, get(t_112177, NM(141), SITE(183982))); Value tr_112179 = ({ const Value t275426[] = {get(t_112177, NM(141), SITE(183983))}; call(track3_112174, undefined, t275426, uint32_t(1)); }); Value car3_112180 = ({ Obj* t275427 = object(1); copyInto(t275427, ({ const Value t275428[] = {get(t_112177, NM(141), SITE(183984)), TX(39)}; call(describe2_112175, undefined, t275428, uint32_t(2)); })); Value{t275427}; }); Value g_112181 = f5252(get(c2_112178, NM(1151), SITE(183985)), MISSING); Value end2_112182 = ({ Value t275429 = get(tr_112179, NM(1808), SITE(183986)); add(t275429, get(tr_112179, NM(1991), SITE(183987))); }); Value go4_112183 = ({ const Value t275430 = g_112181; ({ const Value t275431[] = {Value(function(w20386, "", 1, {}, 2))}; invoke(t275430, NM(480), SITE(183988), t275431, uint32_t(1)); }); }); double t0_112184 = (less(go4_112183, Value(0.0), 1) ? ((num(go4_112183) - ({ double t275433 = (num(element(g_112181, go4_112183)) - 0.305); (t275433 / Jmax(0.000001, ({ Value t275432 = element(g_112181, go4_112183); (num(t275432) - num(element(g_112181, (num(go4_112183) - 1.0)))); }))); })) / 10.0) : 0.0); double base11_112185 = (num(({ const Value t275434[] = {g_112181, get(tr_112179, NM(1808), SITE(183989))}; call(G.crossing_5006, undefined, t275434, uint32_t(2)); })) - t0_112184); Value et_112186 = ({ const Value t275436 = ({ const Value t275435 = get(t_112177, NM(2252), SITE(183990)); !t275435.none() ? t275435 : get(t_112177, NM(2254), SITE(183991)); }); !t275436.none() ? t275436 : Value(base11_112185); }); double k_112187 = (base11_112185 / num(et_112186)); Value pos_112188 = Value(array());
{ double n3_112195 = 0.0;
for (; (n3_112195 < 1800.0); (n3_112195 = (n3_112195 + 1.0))) {
{
Value p_112196 = ({ const Value t275438[] = {g_112181, Value((Jmax(0.0, (t0_112184 + (({ double t275439 = (n3_112195 / 10.0); (t275439 - num(get(t_112177, NM(1578), SITE(183992)))); }) * k_112187))) * 10.0))}; call(G.along2_5004, undefined, t275438, uint32_t(2)); });
(void)({ const Value t275440 = pos_112188; ({ const Value t275441[] = {p_112196}; invoke(t275440, NM(2), SITE(183993), t275441, uint32_t(1)); }); });
if (less(p_112196, (looseEqual(get(t_112177, NM(2252), SITE(183996)), null) ? Value((num(get(tr_112179, NM(1808), SITE(183994))) * 0.4)) : get(tr_112179, NM(1808), SITE(183995))), 3)) {
break;
}
}
} }
Value all6_112189 = (looseEqual(get(t_112177, NM(2252), SITE(183999)), null) ? f5257(pos_112188, Value((num(get(tr_112179, NM(1808), SITE(183997))) * 0.4)), end2_112182) : f5257(pos_112188, get(tr_112179, NM(1808), SITE(183998)), end2_112182)); Value own9_112190 = ({ Obj* t275442 = object(3); copyInto(t275442, car3_112180); t275442->put(NM(1993), get(get(c2_112178, NM(1230), SITE(184000)), NM(1993), SITE(184001))); t275442->put(NM(2042), get(c2_112178, NM(2042), SITE(184002))); Value{t275442}; }); Value v_112191 = ({ Value t275443 = get(own9_112190, NM(2042), SITE(184003)); Value t275444 = get(c2_112178, NM(2518), SITE(184004)); f5259(own9_112190, t275443, t275444, all6_112189, get(tr_112179, NM(1808), SITE(184005))); }); Value d_112192 = ({ const Value t275445 = self; ({ const Value t275446[] = {run9_112176}; invoke(t275445, NM(1030), SITE(184006), t275446, uint32_t(1)); }); }); Value x_112193 = (looseEqual(get(t_112177, NM(2252), SITE(184008)), null) ? null : add(({ const Value t275447[] = {all6_112189, get(tr_112179, NM(1808), SITE(184007))}; call(G.crossing_5006, undefined, t275447, uint32_t(2)); }), d_112192));
return made(SHAPE(2828), {get(t_112177, NM(65), SITE(184009)), all6_112189, get(t_112177, NM(141), SITE(184010)), d_112192, x_112193, (looseEqual(get(t_112177, NM(2252), SITE(184012)), null) ? Value((num(get(tr_112179, NM(1808), SITE(184011))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2829), {get(t_112177, NM(141), SITE(184013)), ({ Value t275450 = get(own9_112190, NM(1992), SITE(184014)); add(t275450, Value(({ Value t275449 = get(c2_112178, NM(2518), SITE(184015)); (num(t275449) * ({ Value t275448 = get(own9_112190, NM(1973), SITE(184016)); (num(t275448) - num(get(own9_112190, NM(1992), SITE(184017)))); })); }))); }), all6_112189, get(v_112191, NM(0), SITE(184018)), get(v_112191, NM(1994), SITE(184019)), d_112192})});
}
// function 171529
Value w20577(const Call& c) { (void)c;     Value p2_112587 = c[0]; 
(void)({ const Value t276383 = p2_112587; ({ const Value t276384[] = {TX(16798), TX(16799)}; invoke(t276383, NM(248), SITE(185006), t276384, uint32_t(2)); }); });
{ double n3_112588 = 0.0;
for (; (n3_112588 < 7.0); (n3_112588 = (n3_112588 + 1.0))) {
(void)({ const Value t276386 = p2_112587; ({ const Value t276387[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_112588 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_112588 * 0.034)))})}), TX(16800), Value(0.008)}; invoke(t276386, NM(204), SITE(185007), t276387, uint32_t(3)); }); });
} }
return undefined;
}
// function 172643
Value w20722(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112994 = c[0]; 
const Value t277494 = c2_112994; needObject(t277494); Value P15_112995 = get(t277494, NM(832), SITE(185767)); Value w_112996 = ({ const Value t277495[] = {TX(3122), get(P15_112995, NM(485), SITE(185768))}; construct(G.Way2_5779, t277495, uint32_t(2)); });
(void)({ const Value t277500 = ({ const Value t277498 = ({ const Value t277496 = w_112996; ({ const Value t277497[] = {TX(70), Value(0.6)}; invoke(t277496, NM(1093), SITE(185769), t277497, uint32_t(2)); }); }); ({ const Value t277499[] = {Value((num(get(get(get(P15_112995, NM(54), SITE(185770)), NM(547), SITE(185771)), NM(7), SITE(185772))) - 0.3)), Value(1.05)}; invoke(t277498, NM(1089), SITE(185773), t277499, uint32_t(2)); }); }); ({ const Value t277501[] = {Value(1.0)}; invoke(t277500, NM(838), SITE(185774), t277501, uint32_t(1)); }); });
Value t0_112997 = get(w_112996, NM(153), SITE(185775));
(void)({ const Value t277510 = ({ const Value t277508 = ({ const Value t277506 = ({ const Value t277504 = ({ const Value t277502 = w_112996; ({ const Value t277503[] = {TX(4356), Value(1.4), made(SHAPE(1009), {made(SHAPE(2853), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t277502, NM(1093), SITE(185776), t277503, uint32_t(3)); }); }); ({ const Value t277505[] = {TX(363), Value(1.2)}; invoke(t277504, NM(1093), SITE(185777), t277505, uint32_t(2)); }); }); ({ const Value t277507[] = {TX(1268), Value(2.4)}; invoke(t277506, NM(1093), SITE(185778), t277507, uint32_t(2)); }); }); ({ const Value t277509[] = {get(P15_112995, NM(485), SITE(185779)), Value(1.05)}; invoke(t277508, NM(1089), SITE(185780), t277509, uint32_t(2)); }); }); invoke(t277510, NM(76), SITE(185781), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_112996, NM(153), SITE(185782)), listed({listed({add(t0_112997, Value(2.2)), TX(3122), TX(16917)})}), listed({listed({add(t0_112997, Value(1.2)), TX(7200), Value(0.0), Value(0.9)})}), Value(function(w20723, "at", 1, {w_112996, t0_112997}, 2))});
}
// rest 172687
Value w20753(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5926;
}
// has9 173246
Value w20823(const Call& c) { Globals& G = *now_; (void)c;     Value H6_113131 = c[0]; Value k_113132 = c[1]; 
return Value(({ Value t277821 = ({ const Value t277818 = ({ Value t277816; t277816 = ({ const Value t277817 = H6_113131; if (t277817.none()) goto L277815; get(t277817, NM(619), SITE(186079)); }); L277815: t277816; }); !t277818.none() ? t277818 : Value(25.0); }); less(t277821, element(({ const Value t277819 = G.OWNED_5901; ({ const Value t277820[] = {Value(function(w20824, "", 1, {k_113132}, 2))}; invoke(t277819, NM(381), SITE(186080), t277820, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 173781
Value w20853(const Call& c) { (void)c;   const Value d_113213 = c.fn->held_()[0];  Value q2_113218 = c[0]; 
return Value(double(i32((num(q2_113218) * (0.2 + (0.8 * num(d_113213))))) | i32(0.0)));
}
// function 173871
Value w20875(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113272 = c.fn->held_()[0];  Value p_113273 = c[0]; 
return ({ const Value t278291[] = {p_113273, get(c2_113272, NM(153), SITE(186352)), made(SHAPE(1133), {get(get(c2_113272, NM(78), SITE(186353)), NM(4269), SITE(186354))})}; call(G.cold2_5905, undefined, t278291, uint32_t(3)); });
}
// function 174148
Value w20931(const Call& c) { (void)c;     Value q2_113410 = c[0]; 
return Value(less(({ Value t278697 = ({ const Value t278691 = ({ Value t278689; t278689 = ({ const Value t278690 = get(q2_113410, NM(485), SITE(186681)); if (t278690.none()) goto L278688; get(t278690, NM(2240), SITE(186682)); }); L278688: t278689; }); truthy(t278691) ? t278691 : Value(0.0); }); add(t278697, ({ const Value t278696 = ({ Value t278693; t278693 = ({ const Value t278695 = ({ const Value t278694 = get(q2_113410, NM(485), SITE(186683)); if (t278694.none()) goto L278692; get(t278694, NM(1473), SITE(186684)); }); if (t278695.none()) goto L278692; lengthOf(t278695, SITE(186685)); }); L278692: t278693; }); truthy(t278696) ? t278696 : Value(0.0); })); }), Value(0.0), 1));
}
// at 174171
Value w20938(const Call& c) { (void)c;   const Value h4_113430 = c.fn->held_()[0]; const Value g_113429 = c.fn->held_()[1];  Value t_113432 = c[0]; 
return made(SHAPE(2858), {({ const Value t278787 = h4_113430; ({ const Value t278788[] = {t_113432}; invoke(t278787, NM(54), SITE(186739), t278788, uint32_t(1)); }); }), listed({({ const Value t278789 = g_113429; ({ const Value t278790[] = {t_113432}; invoke(t278789, NM(54), SITE(186740), t278790, uint32_t(1)); }); })})});
}
// function 174442
Value w20980(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113519 = c[0]; 
(void)({ const Value t279082 = p3_113519; ({ const Value t279083[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t279082, NM(341), SITE(186891), t279083, uint32_t(3)); }); });
{ double n3_113520 = 0.0;
for (; (n3_113520 < 3.0); (n3_113520 = (n3_113520 + 1.0))) {
{
(void)({ const Value t279085 = p3_113519; ({ const Value t279086[] = {Value((-0.3)), Value((n3_113520 * 0.22)), Value(0.6), Value(0.21), TX(1820), G.INK14_5937, Value(0.08)}; invoke(t279085, NM(158), SITE(186892), t279086, uint32_t(7)); }); });
(void)({ const Value t279087 = p3_113519; ({ const Value t279088[] = {Value((-0.3)), Value(((n3_113520 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_113520) & i32(1.0))) ? TX(5752) : TX(4713)), Value(0.0)}; invoke(t279087, NM(158), SITE(186893), t279088, uint32_t(6)); }); });
(void)({ const Value t279089 = p3_113519; ({ const Value t279090[] = {Value((-0.13)), Value(((n3_113520 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_113520) & i32(1.0))) ? TX(4713) : TX(5752)), Value(0.0)}; invoke(t279089, NM(158), SITE(186894), t279090, uint32_t(6)); }); });
}
} }
(void)({ const Value t279091 = p3_113519; ({ const Value t279092[] = {TX(17147), Value(0.0), TX(1820), Value(0.05)}; invoke(t279091, NM(248), SITE(186895), t279092, uint32_t(4)); }); });
return undefined;
}
// play 174746
Value w21042(const Call& c) { (void)c;   const Value d_113714 = c.fn->held_()[0];  Value c2_113715 = c[0]; 
return f6208(c2_113715, d_113714);
}
// function 176274
Value w21134(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113946 = c[0]; 
return ({ const Value t279932[] = {p2_113946, Value(0.14), TX(4351)}; call(G.spanner_1921, undefined, t279932, uint32_t(3)); });
}
// function 176466
Value w21196(const Call& c) { (void)c;   const Value f3_114121 = c.fn->held_()[0];  Value p2_114124 = c[0]; 
return ({ const Value t280363 = p2_114124; ({ const Value t280364[] = {Value(0.0), Value(0.0), Value(function(w21197, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_114121)) * 5.0)))}; invoke(t280363, NM(419), SITE(187777), t280364, uint32_t(4)); }); });
}
// up6 176570
double f21223(Value t_114213, double b_114206, double UP3_114207, Value t3_114210, double DOWN4_114211) { Globals& G = *now_; 
return ({ double t280601 = (0.62 * num(({ const Value t280599[] = {Value(((num(t_114213) - b_114206) / UP3_114207))}; call(G.clamp51_6019, undefined, t280599, uint32_t(1)); }))); (t280601 * (1.0 - num(({ const Value t280600[] = {t_114213, add(t3_114210, Value(0.05)), add(t3_114210, Value(DOWN4_114211))}; call(G.S23_6023, undefined, t280600, uint32_t(3)); })))); });
}
// function 176572
Value w21225(const Call& c) { (void)c;     Value c2_114215 = c[0]; 
return ({ const Value t280604 = get(get(c2_114215, NM(468), SITE(187968)), NM(1099), SITE(187969)); !truthy(t280604) ? t280604 : Value(equal(get(get(c2_114215, NM(468), SITE(187970)), NM(57), SITE(187971)), TX(2649))); });
}
// skip 177438
Value w21340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_114503 = get(self, NM(362), SITE(188893));
if (!truthy(r_114503)) {
return Value(false);
}
(void)({ const Value t281572 = null; set(self, NM(2198), t281572, SITE(188894)); t281572; });
(void)({ Value t281574; t281574 = ({ const Value t281575 = get(self, NM(2378), SITE(188895)); const Value t281576 = get(t281575, NM(2298), SITE(188896)); if (t281576.none()) goto L281573; call(t281576, t281575, nullptr, uint32_t(0)); }); L281573: t281574; });
(void)({ const double t281577 = 1.0; set(r_114503, NM(4293), Value(t281577), SITE(188897)); t281577; });
(void)({ const Value t281578 = self; ({ const Value t281579[] = {Value(true)}; invoke(t281578, NM(542), SITE(188898), t281579, uint32_t(1)); }); });
(void)({ Value t281581; t281581 = ({ const Value t281582 = get(self, NM(2378), SITE(188899)); const Value t281583 = get(t281582, NM(1271), SITE(188900)); if (t281583.none()) goto L281580; ({ const Value t281584[] = {Value(array())}; call(t281583, t281582, t281584, uint32_t(1)); }); }); L281580: t281581; });
return Value(true);
}
// frame 177566
Value w21360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t281820 = listOf(c[0]); Value m3_114546 = element(t281820, 0.0); Value y_114547 = element(t281820, 1.0); Value z_114548 = element(t281820, 2.0); 
Value V5_114549 = get(self, NM(570), SITE(189147)); Value X_114550 = ({ const Value t281821 = V5_114549; ({ const Value t281822[] = {m3_114546}; invoke(t281821, NM(114), SITE(189148), t281822, uint32_t(1)); }); }); double Y_114551 = ({ Value t281823 = get(V5_114549, NM(8), SITE(189149)); (num(t281823) - (num(y_114547) * num(get(V5_114549, NM(164), SITE(189150))))); });
(void)(z_114548 = Value(({ Value t281825 = z_114548; Jmin(num(t281825), (({ Value t281824 = get(V5_114549, NM(4), SITE(189151)); (num(t281824) / num(get(V5_114549, NM(164), SITE(189152)))); }) / 3.4)); })));
return made(SHAPE(2924), {z_114548, ({ const Value t281826[] = {X_114550, Value(({ double t281827 = (num(get(V5_114549, NM(4), SITE(189153))) / 2.0); (t281827 / num(z_114548)); })), Value(({ Value t281829 = get(V5_114549, NM(4), SITE(189154)); (num(t281829) - ({ double t281828 = (num(get(V5_114549, NM(4), SITE(189155))) / 2.0); (t281828 / num(z_114548)); })); }))}; call(G.clamp52_6061, undefined, t281826, uint32_t(3)); }), ({ const Value t281830[] = {Value(Y_114551), Value(({ double t281831 = (num(get(V5_114549, NM(203), SITE(189156))) / 2.0); (t281831 / num(z_114548)); })), Value(({ Value t281833 = get(V5_114549, NM(203), SITE(189157)); (num(t281833) - ({ double t281832 = (num(get(V5_114549, NM(203), SITE(189158))) / 2.0); (t281832 / num(z_114548)); })); }))}; call(G.clamp52_6061, undefined, t281830, uint32_t(3)); })});
}
// function 178243
Value w21489(const Call& c) { (void)c;   const Value p2_114928 = c.fn->held_()[0];  Value s2_114929 = c[0]; Value n3_114930 = c[1]; 
return ({ const Value t283053 = p2_114928; ({ const Value t283054[] = {s2_114929, Value(0.0), Value((0.19 - (num(n3_114930) * 0.11))), Value(0.085), TX(17338), TX(11), Value(600.0)}; invoke(t283053, NM(153), SITE(190370), t283054, uint32_t(7)); }); });
}
// function 178298
Value w21506(const Call& c) { Globals& G = *now_; (void)c;   const Value t_114964 = c.fn->held_()[0]; const Value kick_114965 = c.fn->held_()[1];  Value p2_114968 = c[0]; 
(void)({ const Value t283124 = p2_114968; ({ const Value t283125[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5502), Value(0.0)}; invoke(t283124, NM(158), SITE(190422), t283125, uint32_t(6)); }); });
double j_114969 = (less(t_114964, kick_114965, 1) ? ({ double t283126 = (0.012 * std::sin((num(t_114964) * 40.0))); (t283126 * Jmax(0.0, (1.0 - (num(t_114964) - num(kick_114965))))); }) : 0.0);
Value R5_114970 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17339)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4403)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4402)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(4126)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4413)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17339)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4342)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17350)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1741)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17339)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(4144)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16954)})});
for (Walk t283127(R5_114970); t283127.next();) { const Value t283128 = listOf(t283127.now()); Value a2_114971 = element(t283128, 0.0); Value b_114972 = element(t283128, 1.0); Value w_114973 = element(t283128, 2.0); Value h4_114974 = element(t283128, 3.0); Value f3_114975 = element(t283128, 4.0);
(void)({ const Value t283129 = p2_114968; ({ const Value t283130[] = {add(a2_114971, Value((j_114969 * num(b_114972)))), b_114972, w_114973, h4_114974, f3_114975, G.INK15_6081, Value(0.02)}; invoke(t283129, NM(158), SITE(190423), t283130, uint32_t(7)); }); });
}
(void)({ const Value t283131 = p2_114968; ({ const Value t283132[] = {Value(1.2), Value(1.74), Value(function(w21507, "", 1, {}, 2))}; invoke(t283131, NM(419), SITE(190424), t283132, uint32_t(3)); }); });
(void)({ const Value t283133 = p2_114968; ({ const Value t283134[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4413), G.INK15_6081, Value(0.01)}; invoke(t283133, NM(158), SITE(190425), t283134, uint32_t(7)); }); });
return undefined;
}
// leave 179809
Value w21721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t284941 = null; set(self, NM(1390), t284941, SITE(191613)); t284941; });
(void)({ const Value t284942 = self; invoke(t284942, NM(2298), SITE(191614), nullptr, uint32_t(0)); });
(void)({ Value t284944; t284944 = ({ const Value t284945 = self; const Value t284946 = get(t284945, NM(134), SITE(191615)); if (t284946.none()) goto L284943; call(t284946, t284945, nullptr, uint32_t(0)); }); L284943: t284944; });
(void)({ const Value t284947 = null; set(self, NM(134), t284947, SITE(191616)); t284947; });
(void)({ const Value t284948 = null; set(self, NM(132), t284948, SITE(191617)); t284948; });
(void)({ const Value t284949 = Value(object()); set(self, NM(4320), t284949, SITE(191618)); t284949; });
return undefined;
}
// function 182016
Value w22018(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116934 = c.fn->held_()[0];  Value p2_116943 = c[0]; 
(void)({ const Value t288052 = p2_116943; ({ const Value t288053[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17924), Value(0.0)}; invoke(t288052, NM(158), SITE(193772), t288053, uint32_t(6)); }); });
(void)({ const Value t288054 = p2_116943; ({ const Value t288055[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17925), G.INK21_6263, Value(0.002), Value(0.003)}; invoke(t288054, NM(158), SITE(193773), t288055, uint32_t(8)); }); });
{ double i_116944 = 1.0;
for (; (i_116944 < 6.0); (i_116944 = (i_116944 + 1.0))) {
(void)({ const Value t288057 = p2_116943; ({ const Value t288058[] = {Value(0.0), Value((0.045 * i_116944)), Value(0.36), Value(0.0012), TX(17926), Value(0.0)}; invoke(t288057, NM(158), SITE(193774), t288058, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t288060; t288060 = ({ const Value t288061 = get(q2_116934, NM(1594), SITE(193775)); if (t288061.none()) goto L288059; get(t288061, NM(141), SITE(193776)); }); L288059: t288060; }), null)) {
{
Value L5_116945 = ({ const Value t288062[] = {get(q2_116934, NM(1594), SITE(193777))}; call(G.long3_6275, undefined, t288062, uint32_t(1)); });
(void)({ const Value t288063 = p2_116943; ({ const Value t288064[] = {get(get(q2_116934, NM(1594), SITE(193778)), NM(141), SITE(193779)), Value((0.18 - ((num(({ const Value t288065[] = {get(q2_116934, NM(1594), SITE(193780))}; call(G.mid4_6276, undefined, t288065, uint32_t(1)); })) * 0.27) / num(L5_116945)))), Value(0.1), Value((0.27 / num(L5_116945))), made(SHAPE(3016), {TX(397), TX(4666), Value(1.0), Value(0.0)})}; invoke(t288063, NM(1099), SITE(193781), t288064, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t288066 = p2_116943; ({ const Value t288067[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4666), Value(0.004)}; invoke(t288066, NM(254), SITE(193782), t288067, uint32_t(4)); }); });
(void)({ const Value t288068 = p2_116943; ({ const Value t288069[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4666), Value(0.004)}; invoke(t288068, NM(254), SITE(193783), t288069, uint32_t(4)); }); });
(void)({ const Value t288070 = p2_116943; ({ const Value t288071[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4666), Value(0.004)}; invoke(t288070, NM(204), SITE(193784), t288071, uint32_t(3)); }); });
(void)({ const Value t288072 = p2_116943; ({ const Value t288073[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4666), Value(0.003)}; invoke(t288072, NM(204), SITE(193785), t288073, uint32_t(3)); }); });
}
}
(void)({ const Value t288074 = p2_116943; ({ const Value t288075[] = {({ const Value t288079 = ({ Value t288077; t288077 = ({ const Value t288078 = get(q2_116934, NM(1594), SITE(193786)); if (t288078.none()) goto L288076; get(t288078, NM(1036), SITE(193787)); }); L288076: t288077; }); truthy(t288079) ? t288079 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17405), TX(11), Value(600.0)}; invoke(t288074, NM(153), SITE(193788), t288075, uint32_t(7)); }); });
(void)({ const Value t288080 = p2_116943; ({ const Value t288081[] = {({ const Value t288085 = ({ Value t288083; t288083 = ({ const Value t288084 = get(q2_116934, NM(1594), SITE(193789)); if (t288084.none()) goto L288082; get(t288084, NM(616), SITE(193790)); }); L288082: t288083; }); truthy(t288085) ? t288085 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4666), TX(11), Value(600.0)}; invoke(t288080, NM(153), SITE(193791), t288081, uint32_t(7)); }); });
return undefined;
}
// trees2 183119
Value w22164(const Call& c) { Globals& G = *now_; (void)c;     Value p_117357 = c[0]; Value w_117358 = c[1]; Value y_117359 = c[2]; Value t289198 = c[3]; if (t289198.undef()) t289198 = TX(18098); Value c2_117360 = t289198; Value t289199 = c[4]; if (t289199.undef()) t289199 = Value(16.0); Value n3_117361 = t289199; 
{ double i_117362 = 0.0;
for (; less(Value(i_117362), n3_117361, 0); (i_117362 = (i_117362 + 1.0))) {
{
double r_117363 = (0.22 + (0.2 * num(({ const Value t289201[] = {Value(5.0), Value(i_117362)}; call(G.hash_264, undefined, t289201, uint32_t(2)); }))));
(void)({ const Value t289202 = p_117357; ({ const Value t289203[] = {Value(((({ double t289205 = (i_117362 + 0.5); (t289205 + (0.4 * (num(({ const Value t289204[] = {Value(6.0), Value(i_117362)}; call(G.hash_264, undefined, t289204, uint32_t(2)); })) - 0.5))); }) / num(n3_117361)) * num(w_117358))), add(y_117359, Value((r_117363 * 0.7))), Value(r_117363), c2_117360, Value(0.0)}; invoke(t289202, NM(143), SITE(194310), t289203, uint32_t(5)); }); });
}
} }
(void)({ const Value t289206 = p_117357; ({ const Value t289207[] = {Value((-0.1)), Value((num(y_117359) - 0.2)), add(w_117358, Value(0.2)), Value(0.32), c2_117360, Value(0.0)}; invoke(t289206, NM(158), SITE(194311), t289207, uint32_t(6)); }); });
return undefined;
}
// function 183377
Value w22212(const Call& c) { (void)c;   const Value p_117550 = c.fn->held_()[0]; const Value a2_117556 = c.fn->held_()[1]; const Value y_117557 = c.fn->held_()[2]; const Value q2_117553 = c.fn->held_()[3]; const Value i_117555 = c.fn->held_()[4]; const Value s2_117558 = c.fn->held_()[5];   
return ({ const Value t289640 = p_117550; ({ const Value t289641[] = {a2_117556, y_117557, Value(function(w22213, "", 1, {q2_117553, i_117555}, 2)), Value(0.0), s2_117558}; invoke(t289640, NM(419), SITE(194515), t289641, uint32_t(5)); }); });
}
// function 183601
Value w22252(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117654 = c[0]; 
(void)({ const Value t289962 = p2_117654; ({ const Value t289963[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t289964 = p2_117654; ({ const Value t289965[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(18217)}), listed({Value(0.5), TX(18218)}), listed({Value(1.0), TX(18219)})}; invoke(t289964, NM(266), SITE(194677), t289965, uint32_t(7)); }); }), G.INK22_6318, Value(0.002), Value(0.003)}; invoke(t289962, NM(158), SITE(194678), t289963, uint32_t(8)); }); });
{ double i_117655 = 0.0;
for (; (i_117655 < 210.0); (i_117655 = (i_117655 + 1.0))) {
(void)({ const Value t289967 = p2_117654; ({ const Value t289968[] = {listed({listed({Value((i_117655 * 0.01)), Value(0.05)}), listed({Value((i_117655 * 0.01)), Value((truthy(Jmod(i_117655, 10.0)) ? 0.042 : 0.032))})}), TX(5634), Value(0.001)}; invoke(t289967, NM(204), SITE(194679), t289968, uint32_t(3)); }); });
} }
{ double i_117656 = 0.0;
for (; (i_117656 < 83.0); (i_117656 = (i_117656 + 1.0))) {
(void)({ const Value t289970 = p2_117654; ({ const Value t289971[] = {listed({listed({Value((i_117656 * 0.0254)), Value(0.0)}), listed({Value((i_117656 * 0.0254)), Value((truthy(Jmod(i_117656, 12.0)) ? 0.008 : 0.018))})}), TX(4097), Value(0.001)}; invoke(t289970, NM(204), SITE(194680), t289971, uint32_t(3)); }); });
} }
{ double i_117657 = 0.0;
for (; (i_117657 < 20.0); (i_117657 = (i_117657 + 1.0))) {
(void)({ const Value t289973 = p2_117654; ({ const Value t289974[] = {Value(toStr(Value((60.0 + (i_117657 * 10.0))))), Value(((i_117657 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5634)}; invoke(t289973, NM(153), SITE(194681), t289974, uint32_t(5)); }); });
} }
(void)({ const Value t289975 = p2_117654; ({ const Value t289976[] = {TX(343), Value(0.73), Value(0.026), Value(0.02), TX(5634)}; invoke(t289975, NM(153), SITE(194682), t289976, uint32_t(5)); }); });
(void)({ const Value t289977 = p2_117654; ({ const Value t289978[] = {TX(2957), Value(1.15), Value(0.004), Value(0.016), TX(4097)}; invoke(t289977, NM(153), SITE(194683), t289978, uint32_t(5)); }); });
return undefined;
}
// rail 183769
Value w22282(const Call& c) { (void)c;      
return made(SHAPE(3058), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(18263), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4211), Value((-10.0)), Value(0.6)})}), Value(function(w22283, "back", 3, {}, 2)), Value(function(w22284, "live", 3, {}, 2))});
}
// back 184047
Value w22332(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117829 = c.fn->held_()[0];  Value p_117830 = c[0]; Value w_117831 = c[1]; Value h4_117832 = c[2]; 
(void)({ const Value t290554[] = {p_117830, w_117831, h4_117832, ({ Obj* t290555 = object(3); copyInto(t290555, G.NIGHTFIELD_6360); t290555->put(NM(2478), Value(0.9)); t290555->put(NM(2479), Value(0.26)); Value{t290555}; })}; call(G.strip3_6355, undefined, t290554, uint32_t(4)); });
(void)({ const Value t290556[] = {p_117830, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1163), {Value(!truthy(({ Value t290558; t290558 = ({ const Value t290560 = ({ const Value t290559 = get(q2_117829, NM(329), SITE(194915)); if (t290559.none()) goto L290557; get(t290559, NM(202), SITE(194916)); }); if (t290560.none()) goto L290557; get(t290560, NM(75), SITE(194917)); }); L290557: t290558; })))})}; call(G.rail2_6331, undefined, t290556, uint32_t(5)); });
(void)({ const Value t290561[] = {p_117830, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_6333, undefined, t290561, uint32_t(4)); });
for (Walk t290562(listed({Value(3.0), Value(3.22)})); t290562.next();) { Value a2_117833 = t290562.now();
(void)({ const Value t290563[] = {p_117830, a2_117833, Value(0.0), Value(0.0)}; call(G.hole4_6341, undefined, t290563, uint32_t(4)); });
}
return undefined;
}
// function 184431
Value w22384(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_117980 = c.fn->held_()[0]; const Value r_117982 = c.fn->held_()[1]; const Value b_117981 = c.fn->held_()[2];  Value __117986 = c[0]; Value i_117987 = c[1]; 
return listed({add(a2_117980, Value(({ double t291009 = (0.5 * num(r_117982)); (t291009 * num(({ const Value t291007[] = {Value(({ double t291008 = ((num(i_117987) * num(G.TAU87_6317)) / 6.0); (t291008 + (num(a2_117980) * 9.0)); }))}; call(G.cos10_6322, undefined, t291007, uint32_t(1)); }))); }))), add(b_117981, Value(({ double t291012 = (0.5 * num(r_117982)); (t291012 * num(({ const Value t291010[] = {Value(({ double t291011 = ((num(i_117987) * num(G.TAU87_6317)) / 6.0); (t291011 + (num(a2_117980) * 9.0)); }))}; call(G.sin11_6321, undefined, t291010, uint32_t(1)); }))); })))});
}
// function 184838
Value w22478(const Call& c) { Globals& G = *now_; (void)c;     Value p_118282 = c[0]; Value w_118283 = c[1]; Value h4_118284 = c[2]; 
(void)({ const Value t291703[] = {p_118282, Value((-0.1)), add(w_118283, Value(0.2)), add(h4_118284, Value(0.2)), TX(18175), Value(0.16)}; call(G.planks3_6294, undefined, t291703, uint32_t(6)); });
(void)({ const Value t291704 = p_118282; ({ const Value t291705[] = {Value(1.02), Value((num(h4_118284) * 0.4)), Value(0.9), Value((num(h4_118284) * 0.5)), ({ const Value t291706 = p_118282; ({ const Value t291707[] = {Value(0.0), Value((num(h4_118284) * 0.4)), Value(0.0), Value((num(h4_118284) * 0.9)), listed({Value(0.0), TX(18176)}), listed({Value(1.0), TX(18305)})}; invoke(t291706, NM(266), SITE(195453), t291707, uint32_t(6)); }); }), TX(18127), Value(0.0), Value(0.05)}; invoke(t291704, NM(158), SITE(195454), t291705, uint32_t(8)); }); });
{ double i_118285 = 0.0;
for (; (i_118285 < 6.0); (i_118285 = (i_118285 + 1.0))) {
(void)({ const Value t291709 = p_118282; ({ const Value t291710[] = {Value((1.1 + (i_118285 * 0.13))), Value(({ double t291712 = (num(h4_118284) * 0.56); (t291712 + (0.015 * num(({ const Value t291711[] = {Value(i_118285)}; call(G.sin11_6321, undefined, t291711, uint32_t(1)); })))); })), Value(0.011), TX(4391), Value(0.0)}; invoke(t291709, NM(143), SITE(195455), t291710, uint32_t(5)); }); });
} }
(void)({ const Value t291713 = p_118282; ({ const Value t291714[] = {Value((-0.1)), Value((-0.1)), add(w_118283, Value(0.2)), Value(((num(h4_118284) * 0.22) + 0.1)), ({ const Value t291715 = p_118282; ({ const Value t291716[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_118284) * 0.22)), listed({Value(0.0), TX(17714)}), listed({Value(1.0), TX(18522)})}; invoke(t291715, NM(266), SITE(195456), t291716, uint32_t(6)); }); }), G.INK22_6318, Value(0.0), Value(0.004)}; invoke(t291713, NM(158), SITE(195457), t291714, uint32_t(8)); }); });
return undefined;
}
// function 185033
Value w22517(const Call& c) { Globals& G = *now_; (void)c;     Value p_118409 = c[0]; Value w_118410 = c[1]; Value h4_118411 = c[2]; 
(void)({ const Value t292016[] = {p_118409, w_118410, h4_118411, TX(18168), TX(18562)}; call(G.night10_6282, undefined, t292016, uint32_t(5)); });
(void)({ const Value t292017 = p_118409; ({ const Value t292018[] = {Value(0.13), Value(((num(h4_118411) / 2.0) - 0.15)), Value(function(w22518, "", 1, {}, 2)), Value(0.03)}; invoke(t292017, NM(419), SITE(195601), t292018, uint32_t(4)); }); });
return undefined;
}
// function 185510
Value w22599(const Call& c) { (void)c;     Value q2_118656 = c[0]; 
return ({ const Value t292724 = element(q2_118656, 0.0); !truthy(t292724) ? t292724 : Value(!equal(element(q2_118656, 0.0), TX(342))); });
}
// back 185873
Value w22670(const Call& c) { Globals& G = *now_; (void)c;     Value p_118897 = c[0]; Value w_118898 = c[1]; Value h4_118899 = c[2]; Value o_118900 = c[3]; 
for (Walk t293348(listed({listed({Value((num(w_118898) * 0.2)), Value(2.9), Value(2.2)}), listed({Value((num(w_118898) * 0.55)), Value(3.3), Value(2.5)}), listed({Value((num(w_118898) * 0.88)), Value(2.7), Value(2.1)})})); t293348.next();) { const Value t293349 = listOf(t293348.now()); Value a2_118901 = element(t293349, 0.0); Value t_118902 = element(t293349, 1.0); Value r_118903 = element(t293349, 2.0);
{
(void)({ const Value t293350 = p_118897; ({ const Value t293351[] = {listed({listed({Value((num(a2_118901) - num(r_118903))), Value(0.6)}), listed({Value((num(a2_118901) - (num(r_118903) * 0.42))), Value((num(t_118902) * 0.62))}), listed({Value((num(a2_118901) - (num(r_118903) * 0.2))), Value((num(t_118902) * 0.7))}), listed({a2_118901, t_118902}), listed({add(a2_118901, Value((num(r_118903) * 0.24))), Value((num(t_118902) * 0.66))}), listed({add(a2_118901, Value((num(r_118903) * 0.5))), Value((num(t_118902) * 0.55))}), listed({add(a2_118901, r_118903), Value(0.6)})}), TX(18743), Value(0.0)}; invoke(t293350, NM(254), SITE(196751), t293351, uint32_t(3)); }); });
(void)({ const Value t293352 = p_118897; ({ const Value t293353[] = {listed({listed({a2_118901, t_118902}), listed({add(a2_118901, Value((num(r_118903) * 0.24))), Value((num(t_118902) * 0.66))}), listed({add(a2_118901, Value((num(r_118903) * 0.5))), Value((num(t_118902) * 0.55))}), listed({add(a2_118901, r_118903), Value(0.6)}), listed({add(a2_118901, Value((0.1 * num(r_118903)))), Value(0.6)})}), TX(18744), Value(0.0)}; invoke(t293352, NM(254), SITE(196752), t293353, uint32_t(3)); }); });
(void)({ const Value t293354 = p_118897; ({ const Value t293355[] = {listed({listed({Value((num(a2_118901) - (num(r_118903) * 0.2))), Value((num(t_118902) * 0.7))}), listed({a2_118901, t_118902}), listed({add(a2_118901, Value((num(r_118903) * 0.24))), Value((num(t_118902) * 0.66))}), listed({add(a2_118901, Value((num(r_118903) * 0.1))), Value((num(t_118902) * 0.72))}), listed({add(a2_118901, Value(0.02)), Value((num(t_118902) * 0.66))}), listed({Value((num(a2_118901) - (num(r_118903) * 0.1))), Value((num(t_118902) * 0.76))})}), TX(5974), Value(0.0)}; invoke(t293354, NM(254), SITE(196753), t293355, uint32_t(3)); }); });
}
}
(void)({ const Value t293356[] = {p_118897, w_118898, Value(0.5), Value(0.7), (equal(get(o_118900, NM(1459), SITE(196754)), Value(3.0)) ? TX(18745) : TX(18746)), Value(14.0), Value(9.0)}; call(G.ridge8_6431, undefined, t293356, uint32_t(7)); });
{ double i_118904 = 0.0;
for (; (i_118904 < 9.0); (i_118904 = (i_118904 + 1.0))) {
(void)({ const Value t293358[] = {p_118897, Value(({ double t293359 = (num(w_118898) * 0.46); (t293359 + (i_118904 * 0.52)); })), Value(0.52), Value((0.62 + (0.35 * num(({ const Value t293360[] = {Value(15.0), Value(i_118904)}; call(G.hash_264, undefined, t293360, uint32_t(2)); }))))), TX(18747)}; call(G.spruce_6435, undefined, t293358, uint32_t(5)); });
} }
(void)({ const Value t293361[] = {p_118897, Value(1.5), Value(0.5), Value(1.05), made(SHAPE(3143), {TX(18748)})}; call(G.steeple_6438, undefined, t293361, uint32_t(5)); });
(void)({ const Value t293362 = p_118897; ({ const Value t293363[] = {Value(1.66), Value(0.5), Value(0.9), Value(0.5), TX(16965), TX(18730), Value(0.01)}; invoke(t293362, NM(158), SITE(196755), t293363, uint32_t(7)); }); });
(void)({ const Value t293364 = p_118897; ({ const Value t293365[] = {listed({listed({Value(1.62), Value(1.0)}), listed({Value(2.64), Value(1.0)}), listed({Value(2.5), Value(1.32)}), listed({Value(1.7), Value(1.32)})}), TX(18748), TX(18732), Value(0.01)}; invoke(t293364, NM(254), SITE(196756), t293365, uint32_t(4)); }); });
return undefined;
}
// africa 185991
Value w22684(const Call& c) { Globals& G = *now_; (void)c;     Value p_118961 = c[0]; 
for (Walk t293528(listed({listed({Value((-0.16)), Value(0.0)}), listed({Value(0.1), Value(0.0)}), listed({Value((-0.03)), Value(0.13)})})); t293528.next();) { const Value t293529 = listOf(t293528.now()); Value a2_118962 = element(t293529, 0.0); Value b_118963 = element(t293529, 1.0);
{
(void)({ const Value t293530 = p_118961; ({ const Value t293531[] = {a2_118962, add(b_118963, Value(0.08)), Value(0.15), Value(0.08), TX(18806), G.INK23_6401, Value(0.007)}; invoke(t293530, NM(247), SITE(196820), t293531, uint32_t(7)); }); });
for (Walk t293532(listed({Value((-0.06)), Value(0.0), Value(0.06)})); t293532.next();) { Value q2_118964 = t293532.now();
(void)({ const Value t293533 = p_118961; ({ const Value t293534[] = {listed({listed({Value((num(add(a2_118962, q2_118964)) - 0.02)), add(b_118963, Value(0.11))}), listed({add(add(a2_118962, q2_118964), Value(0.02)), add(b_118963, Value(0.14))})}), TX(18807), Value(0.012)}; invoke(t293533, NM(204), SITE(196821), t293534, uint32_t(3)); }); });
}
}
}
return undefined;
}
// at17 186071
Value w22708(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119041 = c[0]; Value W9_119042 = c[1]; Value o_119043 = c[2]; 
return ({ Obj* t293671 = object(7); t293671->put(NM(4), W9_119042); t293671->put(NM(488), Value(0.5)); t293671->put(NM(1206), element(G.AMB_6429, 5.0)); t293671->put(NM(288), listed({listed({Value(1.6), Value(1.6), Value(2.4), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.35)}), listed({Value((num(W9_119042) * 0.72)), Value(1.4), Value((num(W9_119042) * 0.4)), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)})})); t293671->put(NM(76), Value(7.0)); copyInto(t293671, o_119043); t293671->put(NM(694), Value(function(w22709, "back", 3, {o_119043}, 2))); Value{t293671}; });
}
// function 187308
Value w23015(const Call& c) { (void)c;     const Value t295975 = listOf(c[0]); Value w_119712 = element(t295975, 0.0); 
return w_119712;
}
// can5 188228
Value w23094(const Call& c) { (void)c;   const Value out10_119828 = c.fn->held_()[0];   
return Value(!!truthy(out10_119828));
}
// pro 188395
Value w23112(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_6506, NM(1099), SITE(199744)), NM(719), SITE(199745)))));
}
// function 188793
Value w23184(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6695, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6676, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 188827
Value w23197(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297049[] = {Value(1.0)}; call(G.next2_6672, undefined, t297049, uint32_t(1)); });
}
// function 188848
Value w23204(const Call& c) { Globals& G = *now_; (void)c;   const Value e_119923 = c.fn->held_()[0]; const Value s2_119921 = c.fn->held_()[1];   
return ({ const bool t297091 = equal(get(e_119923, NM(84), SITE(200080)), s2_119921); !t297091 ? Value(t297091) : ({ const Value t297090[] = {e_119923}; call(G.atLine_6679, undefined, t297090, uint32_t(1)); }); });
}
// function 189171
Value w23246(const Call& c) { Globals& G = *now_; (void)c;     Value a2_119979 = c[0]; const Value t297285 = listOf(c[1]); Value t_119980 = element(t297285, 1.0); 
return add(add(a2_119979, ({ const Value t297286[] = {Value(toStr(t_119980))}; call(G.widthOf_4604, undefined, t297286, uint32_t(1)); })), Value(23.0));
}
// sound 189276
Value w23307(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t297629[] = {({ const Value t297630[] = {TX(19446), f23308(listed({listed({TX(5261), TX(19447)}), listed({TX(289), TX(19448)}), listed({TX(14430), TX(19449)}), listed({TX(1096), TX(19450)})})), (truthy(({ const Value t297632 = G.more7_6719; ({ const Value t297633[] = {TX(19465)}; invoke(t297632, NM(58), SITE(200573), t297633, uint32_t(1)); }); })) ? f23308(listed({listed({TX(3208), TX(19432)}), listed({TX(3025), TX(19451)}), listed({TX(3265), TX(19452)}), listed({TX(2757), TX(19453)}), listed({TX(1146), TX(19454)}), listed({TX(3039), TX(19455)}), listed({TX(19456), TX(19457)}), listed({TX(4862), TX(19458)}), listed({TX(211), TX(19459)}), listed({TX(677), TX(19460)}), listed({TX(4056), TX(19461)}), listed({TX(19462), TX(19463)}), listed({TX(1493), TX(19464)})})) : ({ const Value t297631[] = {TX(19465), TX(19466)}; call(G.unfold_6735, undefined, t297631, uint32_t(2)); }))}; call(G.group7_6736, undefined, t297630, uint32_t(3)); }), ({ Value t297637 = ({ const Value t297634[] = {TX(19467), call(G.talks_6745, undefined, nullptr, uint32_t(0))}; call(G.group7_6736, undefined, t297634, uint32_t(2)); }); add(t297637, ({ const Value t297635[] = {TX(16507), ({ const Value t297636[] = {TX(19468), TX(19469), listed({TX(19282), TX(19283)}), get(G.S36_6506, NM(2512), SITE(200574)), TX(19470)}; call(G.ask_6733, undefined, t297636, uint32_t(5)); })}; call(G.group7_6736, undefined, t297635, uint32_t(2)); })); })}; call(G.cols2_6737, undefined, t297629, uint32_t(2)); })});
}
// function 189315
Value w23337(const Call& c) { Globals& G = *now_; (void)c;     const Value t297828 = listOf(c[0]); Value k_120130 = element(t297828, 0.0); Value n3_120131 = element(t297828, 1.0); 
return glue({TX(19670), k_120130, TX(5114), (truthy(({ const Value t297830 = ({ const Value t297829[] = {element(get(G.pad2_6847, NM(16), SITE(200738)), k_120130)}; call(G.codes_5299, undefined, t297829, uint32_t(1)); }); ({ const Value t297831[] = {G.chosen_6751}; invoke(t297830, NM(306), SITE(200739), t297831, uint32_t(1)); }); })) ? TX(2519) : TX(2)), TX(5058), n3_120131, TX(5108)});
}
// away2 189835
Value w23418(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6506, NM(348), SITE(201221)), TX(227)) || equal(get(G.S36_6506, NM(348), SITE(201222)), TX(5061))));
}
// controls 190041
Value w23446(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3204), {get(get(G.S36_6506, NM(2533), SITE(201257)), NM(12), SITE(201258)), get(get(G.S36_6506, NM(2533), SITE(201259)), NM(218), SITE(201260)), ({ const Value t298461 = get(G.S36_6506, NM(2539), SITE(201261)); truthy(t298461) ? t298461 : Value(Jmax(1.0, num(get(get(G.S36_6506, NM(2503), SITE(201262)), NM(113), SITE(201263))))); }), get(G.S36_6506, NM(2539), SITE(201264)), get(get(G.S36_6506, NM(2503), SITE(201265)), NM(49), SITE(201266)), get(get(G.S36_6506, NM(2503), SITE(201267)), NM(1561), SITE(201268)), (truthy(get(G.pad2_6847, NM(132), SITE(201283))) ? made(SHAPE(3205), {({ const Value t298462 = G.pad2_6847; ({ const Value t298463[] = {get(get(G.pad2_6847, NM(16), SITE(201269)), NM(2043), SITE(201270))}; invoke(t298462, NM(65), SITE(201271), t298463, uint32_t(1)); }); }), ({ const Value t298464 = G.pad2_6847; ({ const Value t298465[] = {get(get(G.pad2_6847, NM(16), SITE(201272)), NM(704), SITE(201273))}; invoke(t298464, NM(65), SITE(201274), t298465, uint32_t(1)); }); }), ({ const Value t298466 = G.pad2_6847; ({ const Value t298467[] = {get(get(G.pad2_6847, NM(16), SITE(201275)), NM(1994), SITE(201276))}; invoke(t298466, NM(65), SITE(201277), t298467, uint32_t(1)); }); }), ({ const Value t298468 = G.pad2_6847; ({ const Value t298469[] = {get(get(G.pad2_6847, NM(16), SITE(201278)), NM(614), SITE(201279))}; invoke(t298468, NM(65), SITE(201280), t298469, uint32_t(1)); }); })}) : (truthy(get(({ const Value t298470[] = {TX(19669)}; call(global(NM(4388), SITE(201281)), undefined, t298470, uint32_t(1)); }), NM(2535), SITE(201282))) ? made(SHAPE(3205), {TX(19653), TX(8294), TX(1752), TX(7180)}) : null))});
}
// function 190266
Value w23495(const Call& c) { Globals& G = *now_; (void)c;     Value e_120290 = c[0]; 
Value k_120291 = get(e_120290, NM(1335), SITE(201453));
if ((!truthy(({ const Value t298659 = G.held5_6831; ({ const Value t298660[] = {k_120291}; invoke(t298659, NM(537), SITE(201454), t298660, uint32_t(1)); }); })) || !truthy(get(G.S36_6506, NM(2513), SITE(201455))))) {
return undefined;
}
if (truthy(({ const Value t298661[] = {k_120291}; call(G.wheelKey_6830, undefined, t298661, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_120291, TX(19727)) || equal(k_120291, TX(19725)))) {
(void)({ const Value t298662[] = {Value(0.0)}; call(G.setGas_6568, undefined, t298662, uint32_t(1)); });
}
if ((equal(k_120291, TX(19728)) || equal(k_120291, TX(19726)))) {
(void)({ const Value t298663[] = {Value(0.0)}; call(G.setBrake_6569, undefined, t298663, uint32_t(1)); });
}
if ((equal(k_120291, TX(19729)) || equal(k_120291, TX(14825)))) {
(void)call(G.upUp_6595, undefined, nullptr, uint32_t(0));
}
if ((equal(k_120291, TX(19730)) || equal(k_120291, TX(14827)))) {
(void)call(G.downUp_6666, undefined, nullptr, uint32_t(0));
}
if (equal(k_120291, TX(19743))) {
(void)({ const Value t298664[] = {Value(false)}; call(G.crank7_6653, undefined, t298664, uint32_t(1)); });
}
if (equal(k_120291, TX(19733))) {
(void)call(G.handUp_6615, undefined, nullptr, uint32_t(0));
}
if (equal(k_120291, TX(19734))) {
(void)({ const Value t298665[] = {Value(false)}; call(G.horn2_6626, undefined, t298665, uint32_t(1)); });
}
if (equal(k_120291, TX(19735))) {
(void)f6698();
}
if (equal(k_120291, TX(19736))) {
(void)call(G.lampUp_6633, undefined, nullptr, uint32_t(0));
}
if (equal(k_120291, TX(19653))) {
(void)call(G.aUp_6649, undefined, nullptr, uint32_t(0));
}
if (equal(k_120291, TX(19731))) {
{
(void)(G.byKey2_6592 = 0.0);
(void)call(G.foot7_6593, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// room8 190298
Value w23499(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_6708) ? ({ const Value t298678[] = {TX(5299)}; call(G.__6479, undefined, t298678, uint32_t(1)); }) : (truthy(G.sheet9_6711) ? ({ const Value t298681 = ({ const Value t298679 = G.shEl_6713; ({ const Value t298680[] = {TX(5095)}; invoke(t298679, NM(2542), SITE(201462), t298680, uint32_t(1)); }); }); truthy(t298681) ? t298681 : G.shEl_6713; }) : (!truthy(get(G.S36_6506, NM(2513), SITE(201464))) ? ({ const Value t298682[] = {TX(5301)}; call(G.__6479, undefined, t298682, uint32_t(1)); }) : (truthy(call(G.open9_6832, undefined, nullptr, uint32_t(0))) ? ({ const Value t298683[] = {TX(5030)}; call(G.__6479, undefined, t298683, uint32_t(1)); }) : (truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0))) ? ({ const Value t298684[] = {(equal(get(G.S36_6506, NM(348), SITE(201463)), TX(227)) ? TX(5153) : TX(5154))}; call(G.__6479, undefined, t298684, uint32_t(1)); }) : ({ const Value t298685[] = {TX(5152)}; call(G.__6479, undefined, t298685, uint32_t(1)); }))))));
}
// function 190367
Value w23538(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t298795 = true; set(G.S36_6506, NM(1833), Value(t298795), SITE(201526)); t298795; });
(void)({ const Value t298796 = G.host4_6487; ({ const Value t298797[] = {TX(5159), made(SHAPE(69), {Value(0.0)})}; invoke(t298796, NM(2494), SITE(201527), t298797, uint32_t(2)); }); });
return undefined;
}
// function 190387
Value w23548(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6686, undefined, nullptr, uint32_t(0));
}
// wake6 191427
Value w23612(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_6884) {
{
(void)(G.on12_6884 = true);
(void)({ const Value t299115[] = {G.go3_6890, Value(0.0)}; call(global(NM(588), SITE(201854)), undefined, t299115, uint32_t(2)); });
}
}
return undefined;
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w43, "townfolk.js:46 function"},
{(const void*)f52, "townfolk.js:57 of4"},
{(const void*)f142, "germanykit.js:7 col"}, {(const void*)w142, "germanykit.js:7 col"},
{(const void*)f231, "germanydom.js:13 tower"},
{(const void*)f289, "germanyland.js:81 hut2"}, {(const void*)w289, "germanyland.js:81 hut2"},
{(const void*)w490, "road.js:222 function"},
{(const void*)f510, "loads.js:42 box11"},
{(const void*)f700, "carart.js:1400 shine5"},
{(const void*)w716, "carart.js:1434 function"},
{(const void*)w922, "figure.js:214 spraygun"},
{(const void*)w1139, "roadstop.js:55 function"},
{(const void*)f1158, "restplace.js:26 run9"},
{(const void*)f1199, "restplace.js:83 shade3"},
{(const void*)w1229, "stationlocal.js:61 function"},
{(const void*)w1251, "stationlocal.js:71 function"},
{(const void*)w1275, "stationlocal.js:92 function"},
{(const void*)w1284, "stationlocal.js:95 function"},
{(const void*)w1376, "stationlocal.js:151 function"},
{(const void*)g1409, "stationwild.js:12 function"}, {(const void*)w1409, "stationwild.js:12 function"},
{(const void*)f1553, "stationrest.js:14 back6"}, {(const void*)w1553, "stationrest.js:14 back6"},
{(const void*)g1566, "stationrest.js:49 function"}, {(const void*)w1566, "stationrest.js:49 function"},
{(const void*)w1571, "stationrest.js:51 function"},
{(const void*)g1574, "stationrest.js:52 function"}, {(const void*)w1574, "stationrest.js:52 function"},
{(const void*)w1628, "stationrest.js:74 function"},
{(const void*)f1635, "stationmoonrest.js:12 moonRest"},
{(const void*)w1660, "stationmoonrest.js:35 function"},
{(const void*)w1675, "stationmoonrest.js:41 function"},
{(const void*)f1779, "stationway.js:27 round4"},
{(const void*)w1825, "africabeasts.js:107 function"},
{(const void*)g1847, "cloudpaint.js:58 box11"}, {(const void*)w1847, "cloudpaint.js:58 box11"},
{(const void*)w1895, "weather.js:56 function"},
{(const void*)f1914, "weatherview.js:14 soft3"}, {(const void*)w1914, "weatherview.js:14 soft3"},
{(const void*)f1943, "roadcut.js:11 cutface"},
{(const void*)f1975, "groundwork.js:11 grow3"},
{(const void*)f2214, "gate.js:27 slab3"},
{(const void*)f2216, "gate.js:28 line10"},
{(const void*)f2259, "roadview.js:273 sea"},
{(const void*)f2308, "roadview.js:414 ribs3"},
{(const void*)f2474, "roadview.js:722 laneTxt"}, {(const void*)w2474, "roadview.js:722 laneTxt"},
{(const void*)w2564, "roadview.js:217 function"},
{(const void*)f2743, "nevadaview.js:130 wash2"},
{(const void*)f2805, "nevadaland.js:90 X"},
{(const void*)w2816, "nevadaland.js:126 r"},
{(const void*)w2818, "nevadaland.js:129 function"},
{(const void*)f2909, "rider.js:4 leg3"},
{(const void*)w2912, "africahouses.js:20 function"},
{(const void*)f2926, "africalittles.js:13 file"},
{(const void*)f2941, "africaview.js:86 shop"},
{(const void*)f2967, "africaview.js:126 at18"},
{(const void*)w2981, "stalls.js:27 function"},
{(const void*)f3033, "asiaview.js:122 karst"},
{(const void*)w3056, "asiaview.js:151 function"},
{(const void*)w3188, "africaplaces.js:108 function"},
{(const void*)f3381, "mooncity.js:62 look3"},
{(const void*)f3506, "mooncity.js:199 G21"},
{(const void*)f3536, "mooncity.js:234 streetPieces"},
{(const void*)f3570, "moonsky.js:64 squeeze2"},
{(const void*)f3603, "moonlockview.js:99 slab"},
{(const void*)f3605, "moonlockview.js:105 edgeOf2"},
{(const void*)w3683, "dreamview.js:174 function"},
{(const void*)f3696, "japankit.js:141 hi"},
{(const void*)f3798, "japantokyo.js:164 villa_"}, {(const void*)w3798, "japantokyo.js:164 villa_"},
{(const void*)w3801, "japantokyo.js:164 function"},
{(const void*)w3887, "japansights.js:39 function"},
{(const void*)f3895, "japansights.js:51 pagodas"}, {(const void*)w3895, "japansights.js:51 pagodas"},
{(const void*)w3954, "japancars.js:29 function"},
{(const void*)f4086, "earth.js:41 step5"},
{(const void*)f4148, "earth.js:90 under6"},
{(const void*)w4413, "form3.js:146 function"},
{(const void*)w4494, "form3.js:199 function"},
{(const void*)f4544, "houses.js:46 island"},
{(const void*)f4650, "meet.js:92 lights2"}, {(const void*)w4650, "meet.js:92 lights2"},
{(const void*)w4663, "meet.js:111 function"},
{(const void*)f4670, "meet.js:126 chute"}, {(const void*)w4670, "meet.js:126 chute"},
{(const void*)w4676, "meet.js:129 function"},
{(const void*)w4826, "solid.js:21 at"},
{(const void*)w4836, "solid.js:24 function"},
{(const void*)f4887, "solid.js:70 pipe6"},
{(const void*)w4904, "solid.js:76 plan"},
{(const void*)w4985, "solid.js:145 function"},
{(const void*)f5051, "traffic.js:156 screen3"},
{(const void*)f5066, "traffic.js:382 cabface"},
{(const void*)w5093, "out.js:79 at18"},
{(const void*)f5237, "garage.js:5 wide4"},
{(const void*)f5304, "board.js:66 W9"},
{(const void*)w5403, "builder.js:117 function"},
{(const void*)f5508, "story.js:578 put7"},
{(const void*)f5538, "careerroad.js:21 shareOf"},
{(const void*)w5547, "careerroad.js:30 week"},
{(const void*)w5568, "careerroad.js:66 function"},
{(const void*)w5653, "career.js:423 function"},
{(const void*)w5689, "career.js:692 function"},
{(const void*)f5699, "career.js:710 enter"},
{(const void*)w5836, "shopcal.js:15 function"},
{(const void*)f5909, "shopcar.js:53 lift3"},
{(const void*)w5956, "shopunder.js:39 function"},
{(const void*)w5964, "shopunder.js:49 view"},
{(const void*)w5992, "shopollie.js:69 function"},
{(const void*)f6004, "shopollie.js:88 garden2"},
{(const void*)w6010, "shopollie.js:91 function"},
{(const void*)w6035, "shopollie.js:144 function"},
{(const void*)w6073, "shopdrive.js:42 function"},
{(const void*)w6099, "shophome.js:50 function"},
{(const void*)w6107, "shophome.js:55 function"},
{(const void*)w6121, "shophome.js:63 function"},
{(const void*)w6154, "shophome.js:111 function"},
{(const void*)w6211, "shopshed.js:164 at"},
{(const void*)f6215, "shopshed.js:169 found"},
{(const void*)w6285, "shopshed.js:254 function"},
{(const void*)w6403, "shopacts.js:56 function"},
{(const void*)w6414, "shopacts.js:76 function"},
{(const void*)w6450, "shopacts.js:141 function"},
{(const void*)f6451, "shopacts.js:145 swap2"}, {(const void*)w6451, "shopacts.js:145 swap2"},
{(const void*)w6532, "shopdeal.js:115 function"},
{(const void*)w6571, "shopbig.js:54 function"},
{(const void*)w6689, "main.js:510 function"},
{(const void*)f6720, "main.js:711 ring6"},
{(const void*)w6947, "draw.js:359 Y"},
{(const void*)w7069, "dials2.js:276 function"},
{(const void*)w7138, "dials2.js:432 back"},
{(const void*)w7143, "dials2.js:443 back"},
{(const void*)w7179, "dials.js:73 function"},
{(const void*)w7222, "dials.js:137 ticks"},
{(const void*)w7242, "dials.js:151 fuel"},
{(const void*)w7364, "dials.js:411 function"},
{(const void*)w7399, "dials.js:445 cell"},
{(const void*)w7469, "clocks.js:8 parts"},
{(const void*)w7705, "motion.js:47 step"},
{(const void*)f7724, "motion.js:125 bush3"},
{(const void*)w7802, "sightnames.js:50 BOX"},
{(const void*)w7813, "leafwork.js:10 round"},
{(const void*)w7826, "germanykit.js:41 run"},
{(const void*)w7891, "germanyview.js:5 sun"},
{(const void*)w7915, "germanyview.js:81 run2"},
{(const void*)w7937, "germanyview.js:99 function"},
{(const void*)w8081, "pumproofs.js:63 function"},
{(const void*)f8148, "alpsview.js:33 X"},
{(const void*)w8365, "germanyland.js:26 function"},
{(const void*)w8461, "germanylittles.js:5 function"},
{(const void*)w8485, "germanylittles.js:50 beergarden"},
{(const void*)w8486, "germanylittles.js:52 hopharvest"},
{(const void*)w8564, "road.js:258 boardsOf"},
{(const void*)w8744, "carpipes.js:18 function"},
{(const void*)w8799, "carart.js:1337 vivid"},
{(const void*)w8821, "roadfine.js:39 function"},
{(const void*)w8865, "roadcars.js:68 rvtow"},
{(const void*)w8970, "roadfast.js:82 function"},
{(const void*)w9002, "roadclose.js:80 do"},
{(const void*)w9089, "roadhand.js:49 out"},
{(const void*)w9098, "roadhand.js:72 when"},
{(const void*)w9132, "roadhand.js:196 soonAt"},
{(const void*)w9272, "figure.js:14 pocket"},
{(const void*)w9303, "figure.js:46 sittalk"},
{(const void*)w9659, "roadstop.js:127 function"},
{(const void*)w9682, "roadstop.js:165 function"},
{(const void*)f9686, "roadstop.js:179 on13"},
{(const void*)g9709, "stationlocal.js:8 function"}, {(const void*)w9709, "stationlocal.js:8 function"},
{(const void*)w9721, "stationlocal.js:24 busker"},
{(const void*)g9810, "stationplays.js:101 function"}, {(const void*)w9810, "stationplays.js:101 function"},
{(const void*)w9882, "stationlife.js:45 function"},
{(const void*)w9961, "stationlife.js:149 function"},
{(const void*)w9999, "stationlife.js:190 function"},
{(const void*)w10101, "stationlife.js:267 blink"},
{(const void*)f10140, "africabeasts.js:121 a2"},
{(const void*)w10158, "roadherd.js:47 function"},
{(const void*)w10195, "shopthings.js:1 brick"},
{(const void*)w10225, "shopthings.js:1 pan"},
{(const void*)w10235, "shopthings.js:1 television"},
{(const void*)w10366, "cloudpaint.js:19 wo"},
{(const void*)w10369, "cloudpaint.js:27 join"},
{(const void*)w10394, "cloudpaint.js:158 function"},
{(const void*)w10490, "weather.js:90 function"},
{(const void*)w10558, "wild.js:71 cone"},
{(const void*)w10576, "wild.js:93 function"},
{(const void*)w10648, "weatherview.js:95 puddles"},
{(const void*)f10649, "weatherview.js:101 all6"},
{(const void*)w10691, "shopthings.js:28 function"},
{(const void*)w10717, "shopthings.js:69 engineSize"},
{(const void*)w10810, "shopwrecks.js:78 function"},
{(const void*)w10857, "roaddust.js:30 put7"},
{(const void*)w10911, "light.js:47 function"},
{(const void*)w10947, "sites.js:7 dim"},
{(const void*)w11051, "sites.js:144 bamboo"},
{(const void*)w11381, "alpsregions.js:7 function"},
{(const void*)w11399, "alpslittles.js:4 warm6"},
{(const void*)w11458, "alps.js:15 firs"},
{(const void*)w11506, "nevadaview.js:27 low3"},
{(const void*)f11587, "nevadaview.js:255 X"},
{(const void*)w11600, "nevadaview.js:269 function"},
{(const void*)w11673, "nevadaland.js:26 group6"},
{(const void*)f11713, "nevadaland.js:148 r"}, {(const void*)w11713, "nevadaland.js:148 r"},
{(const void*)w11790, "nevadasights.js:22 fighter"},
{(const void*)w11798, "nevadasights.js:29 speedrun"},
{(const void*)w11884, "nevadasights.js:128 function"},
{(const void*)w11906, "nevadasights.js:153 pivot"},
{(const void*)w12020, "nevadalittles.js:126 bearbin"},
{(const void*)w12114, "nevadacity.js:79 function"},
{(const void*)w12384, "africaview.js:45 function"},
{(const void*)w12526, "africamarket.js:46 function"},
{(const void*)w12705, "asiaview.js:367 basketwomen"},
{(const void*)w12727, "asiaview.js:433 roof"},
{(const void*)w12740, "asiaplaces.js:18 oilpalm"},
{(const void*)w12836, "asiaplaces.js:245 function"},
{(const void*)w12879, "africaplaces.js:132 surfers"},
{(const void*)w12911, "africaplaces.js:164 function"},
{(const void*)w12960, "africaplaces.js:225 griot"},
{(const void*)w13013, "africa.js:97 species"},
{(const void*)w13049, "asiabazaar.js:17 greens"},
{(const void*)w13064, "asiabazaar.js:28 function"},
{(const void*)w13119, "asia.js:13 steep"},
{(const void*)w13152, "asia.js:99 species"},
{(const void*)w13191, "floridaview.js:31 mangrove"},
{(const void*)w13241, "floridaview.js:181 seaplane"},
{(const void*)w13273, "floridaview.js:222 lounger"},
{(const void*)w13316, "floridaview.js:267 whitebirds"},
{(const void*)w13325, "floridaview.js:277 gatorfloat"},
{(const void*)w13336, "floridaview.js:292 fireflies"},
{(const void*)w13430, "floridaplaces.js:188 function"},
{(const void*)w13466, "floridaplaces.js:220 canefire"},
{(const void*)w13551, "floridacity.js:25 small7"},
{(const void*)w13608, "florida.js:71 function"},
{(const void*)f13708, "moonstamp.js:58 r"},
{(const void*)w13727, "moonstamp.js:78 crystal"},
{(const void*)w13729, "moonstamp.js:80 basalt"},
{(const void*)w13768, "moontown.js:56 swing"},
{(const void*)w13780, "moontown.js:67 shed"},
{(const void*)w13781, "moontown.js:67 function"},
{(const void*)w13841, "mooncity.js:15 ground"},
{(const void*)w13906, "moonsky.js:38 round7"},
{(const void*)w13958, "moonlockview.js:125 bystander"},
{(const void*)w14238, "japantokyo.js:154 function"},
{(const void*)w14242, "japantokyo.js:156 function"},
{(const void*)w14248, "japantokyo.js:160 townhouse2"},
{(const void*)w14272, "japansights.js:9 park3"},
{(const void*)w14305, "japanplaces.js:37 factoryhall"},
{(const void*)f14378, "japanlittles.js:18 rgbOf"},
{(const void*)w14408, "japanlittles.js:59 function"},
{(const void*)w14486, "japanlittles.js:134 logs"},
{(const void*)w14490, "japanlittles.js:139 nanohana"},
{(const void*)w14492, "japanlittles.js:140 photographers"},
{(const void*)f14519, "japancars.js:43 mat5"},
{(const void*)w14564, "japan.js:55 species"},
{(const void*)w14606, "track.js:58 room_"},
{(const void*)w14655, "stamps.js:51 grow"},
{(const void*)w14703, "earth.js:32 fanOf"},
{(const void*)w14704, "earth.js:35 far_"},
{(const void*)w14720, "roofs.js:13 beneath"},
{(const void*)w14780, "steam.js:2 FAR7"},
{(const void*)w14974, "moon.js:74 function"},
{(const void*)w14975, "moon.js:74 function"},
{(const void*)f15005, "moon.js:98 grow3"},
{(const void*)f15138, "moon.js:170 P15"},
{(const void*)w15320, "lines.js:18 place5"},
{(const void*)w15324, "tokyo.js:12 function"},
{(const void*)w15358, "scene.js:39 function"},
{(const void*)w15373, "scene.js:53 function"},
{(const void*)w15502, "scene.js:225 function"},
{(const void*)f15561, "scene.js:285 pts3"},
{(const void*)w15695, "scene.js:463 greats"},
{(const void*)w15733, "pen.js:14 function"},
{(const void*)w15757, "pen.js:42 function"},
{(const void*)w15761, "pen.js:48 wheel"},
{(const void*)w15944, "traffic.js:248 lid"},
{(const void*)w16016, "traffic.js:362 first"},
{(const void*)w16033, "traffic.js:405 back"},
{(const void*)w16169, "traffic.js:634 lid"},
{(const void*)f16270, "eight.js:509 q2"},
{(const void*)w16281, "eight.js:630 dash"},
{(const void*)w16316, "young.js:24 rim2"},
{(const void*)w16343, "young.js:215 fit"},
{(const void*)w16494, "icons.js:26 knob"},
{(const void*)w16623, "cars2.js:59 bonnet"},
{(const void*)w16727, "hoods.js:60 draw"},
{(const void*)w16766, "hoods.js:107 draw"},
{(const void*)w16788, "out.js:17 function"},
{(const void*)f16790, "out.js:18 s2"},
{(const void*)w16839, "maker.js:5 constructor"},
{(const void*)w16921, "herd.js:37 function"},
{(const void*)w16943, "moonview.js:47 stamp"},
{(const void*)f16959, "moonview.js:72 quad2"},
{(const void*)w17000, "sunmap.js:9 look"},
{(const void*)w17034, "others.js:41 function"},
{(const void*)w17069, "rear.js:5 hex9"},
{(const void*)w17089, "hall.js:9 function"},
{(const void*)w17228, "room.js:33 round"},
{(const void*)w17326, "cars3.js:26 door"},
{(const void*)w17361, "cab.js:26 worn"},
{(const void*)w17419, "heat.js:3 clamp18"},
{(const void*)w17559, "scene.js:524 behind"},
{(const void*)w17670, "ride.js:27 there"},
{(const void*)w17763, "order.js:15 function"},
{(const void*)w17769, "profile.js:5 keys3"},
{(const void*)w17843, "garage.js:89 saw"},
{(const void*)w17851, "ground.js:37 function"},
{(const void*)w17942, "crowd.js:207 stir"},
{(const void*)w18045, "surroundlife.js:45 function"},
{(const void*)w18175, "surroundlife.js:182 function"},
{(const void*)w18335, "surround.js:139 function"},
{(const void*)w18496, "station.js:104 guests"},
{(const void*)w18620, "announcer.js:48 function"},
{(const void*)w18731, "stage.js:68 marta"},
{(const void*)w18733, "stage.js:75 best"},
{(const void*)f18890, "venue.js:164 ink2"}, {(const void*)w18890, "venue.js:164 ink2"},
{(const void*)w18930, "board.js:43 function"},
{(const void*)w18941, "board.js:115 esc2"},
{(const void*)w18971, "roaddock.js:30 pass"},
{(const void*)w18998, "roadaid.js:57 rest"},
{(const void*)w19017, "cast.js:8 leave"},
{(const void*)w19184, "tour.js:266 function"},
{(const void*)w19339, "rumble.js:28 step"},
{(const void*)w19342, "rumble.js:41 function"},
{(const void*)w19361, "pace.js:9 useCars"},
{(const void*)w19464, "story.js:81 log"},
{(const void*)w19563, "story.js:261 none"},
{(const void*)w19637, "story.js:376 tease"},
{(const void*)w19928, "career.js:490 ok"},
{(const void*)w20154, "career.js:914 RANK"},
{(const void*)w20166, "career.js:954 cond"},
{(const void*)w20248, "career.js:1022 function"},
{(const void*)w20336, "careerrun.js:7 h2"},
{(const void*)w20341, "careerrun.js:18 function"},
{(const void*)w20385, "careerrun.js:102 rival"},
{(const void*)w20577, "shopunder.js:23 function"},
{(const void*)w20722, "shopollie.js:188 function"},
{(const void*)w20753, "shophome.js:1 rest"},
{(const void*)w20823, "shophome.js:12 has9"},
{(const void*)w20853, "shophome.js:77 function"},
{(const void*)w20875, "shophome.js:93 function"},
{(const void*)w20931, "shophome.js:137 function"},
{(const void*)w20938, "shophome.js:140 at"},
{(const void*)w20980, "shopshed.js:52 function"},
{(const void*)w21042, "shopshed.js:113 play"},
{(const void*)w21134, "shoplife.js:21 function"},
{(const void*)w21196, "shoplife.js:38 function"},
{(const void*)f21223, "shoplife.js:48 up6"},
{(const void*)w21225, "shoplife.js:48 function"},
{(const void*)w21340, "shop.js:32 skip"},
{(const void*)w21360, "shop.js:55 frame"},
{(const void*)w21489, "shopdeal.js:38 function"},
{(const void*)w21506, "shopdeal.js:54 function"},
{(const void*)w21721, "firstevening.js:55 leave"},
{(const void*)w22018, "weekcard.js:120 function"},
{(const void*)w22164, "storyart.js:22 trees2"},
{(const void*)w22212, "storyart.js:68 function"},
{(const void*)w22252, "storyart.js:95 function"},
{(const void*)w22282, "storyart.js:111 rail"},
{(const void*)w22332, "storyart.js:133 back"},
{(const void*)w22384, "storyart.js:166 function"},
{(const void*)w22478, "storyart.js:205 function"},
{(const void*)w22517, "storyart.js:217 function"},
{(const void*)w22599, "storyview.js:43 function"},
{(const void*)w22670, "roadcards.js:33 back"},
{(const void*)w22684, "roadcards.js:46 africa"},
{(const void*)w22708, "roadcards.js:61 at17"},
{(const void*)w23015, "storyvoice.js:23 function"},
{(const void*)w23094, "main.js:226 can5"},
{(const void*)w23112, "main.js:253 pro"},
{(const void*)w23184, "main.js:304 function"},
{(const void*)w23197, "main.js:305 function"},
{(const void*)w23204, "main.js:309 function"},
{(const void*)w23246, "main.js:371 function"},
{(const void*)w23307, "main.js:413 sound"},
{(const void*)w23337, "main.js:433 function"},
{(const void*)w23418, "main.js:508 away2"},
{(const void*)w23446, "main.js:536 controls"},
{(const void*)w23495, "main.js:573 function"},
{(const void*)w23499, "main.js:577 room8"},
{(const void*)w23538, "main.js:588 function"},
{(const void*)w23548, "main.js:590 function"},
{(const void*)w23612, "makerwork.js:4 wake6"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
