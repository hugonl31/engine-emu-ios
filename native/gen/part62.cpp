#include "game.hpp"
// half5 7842
Value f69(Value l_6647) { 
Value r_6648 = Value(array());
for (Walk t612(l_6647); t612.next();) { Value q2_6649 = t612.now();
{
while ((less(lengthOf(r_6648, SITE(489)), Value(1.0), 1) && (({ Value t613 = element(r_6648, (num(lengthOf(r_6648, SITE(490))) - 2.0)); f68(t613, element(r_6648, (num(lengthOf(r_6648, SITE(491))) - 1.0)), q2_6649); }) <= 0.0))) {
(void)({ const Value t614 = r_6648; invoke(t614, NM(178), SITE(492), nullptr, uint32_t(0)); });
}
(void)({ const Value t615 = r_6648; ({ const Value t616[] = {q2_6649}; invoke(t615, NM(5), SITE(493), t616, uint32_t(1)); }); });
}
}
(void)({ const Value t617 = r_6648; invoke(t617, NM(178), SITE(494), nullptr, uint32_t(0)); });
return r_6648;
}
// l 8286
Value f109(double u_6990, double v_6991, Value a2_6982, Value w_6984, Value b_6983, double e_6988, Value w1_6987, Value h4_6985) { 
return listed({listed({add(a2_6982, Value((num(w_6984) * u_6990))), b_6983}), listed({({ Value t1047 = add(a2_6982, Value(e_6988)); add(t1047, Value((num(w1_6987) * u_6990))); }), add(b_6983, h4_6985)}), listed({({ Value t1048 = add(a2_6982, Value(e_6988)); add(t1048, Value((num(w1_6987) * v_6991))); }), add(b_6983, h4_6985)}), listed({add(a2_6982, Value((num(w_6984) * v_6991))), b_6983})});
}
// hut2 14462
Value f220(Value K_8040, Value x_8041, Value y_8042, Value m3_8043, Value o_8044) { Globals& G = *now_; 
if (truthy(({ const Value t3264 = ({ const Value t3259 = get(({ Value t3257 = get(K_8040, NM(344), SITE(2115)); element(t3257, get(K_8040, NM(345), SITE(2116))); }), NM(346), SITE(2117)); truthy(t3259) ? t3259 : get(({ Value t3258 = get(K_8040, NM(344), SITE(2118)); element(t3258, get(K_8040, NM(347), SITE(2119))); }), NM(346), SITE(2120)); }); !truthy(t3264) ? t3264 : Value((({ Value t3263 = ({ const Value t3260[] = {get(get(K_8040, NM(90), SITE(2121)), NM(72), SITE(2122)), get(o_8044, NM(76), SITE(2123))}; call(G.pit_445, undefined, t3260, uint32_t(2)); }); (num(t3263) * num(({ const Value t3261 = get(K_8040, NM(90), SITE(2124)); ({ const Value t3262[] = {get(o_8044, NM(76), SITE(2125)), Value(function(w221, "", 1, {}, 2))}; invoke(t3261, NM(266), SITE(2126), t3262, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3265 = K_8040; needObject(t3265); Value c2_8045 = get(t3265, NM(99), SITE(2127)); Value css11_8046 = get(t3265, NM(188), SITE(2128)); Value mixc12_8047 = get(t3265, NM(189), SITE(2129)); Value L2_8048 = get(t3265, NM(190), SITE(2130)); Value sd_8049 = get(get(K_8040, NM(90), SITE(2131)), NM(72), SITE(2132)); Value type_8051 = get(({ const Value t3266 = get(K_8040, NM(90), SITE(2133)); ({ const Value t3267[] = {get(o_8044, NM(76), SITE(2134)), Value(12.0)}; invoke(t3266, NM(6), SITE(2135), t3267, uint32_t(2)); }); }), NM(348), SITE(2136));
if ((equal(type_8051, TX(137)) && (less(({ const Value t3268 = get(K_8040, NM(62), SITE(2137)); ({ const Value t3269[] = {get(o_8044, NM(76), SITE(2138)), get(o_8044, NM(74), SITE(2139))}; invoke(t3268, NM(6), SITE(2140), t3269, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_8044, NM(74), SITE(2141)), Value(150.0), 1) && less(({ const Value t3270 = get(K_8040, NM(62), SITE(2142)); ({ const Value t3271[] = {get(o_8044, NM(76), SITE(2143))}; invoke(t3270, NM(17), SITE(2144), t3271, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_8052 = ({ const Value t3272 = element(G.FARM_462, type_8051); !t3272.none() ? t3272 : Value(0.0); });
if (less(f222(1.0, sd_8049, o_8044), Value(0.14), 0)) {
(void)(k_8052 = ({ Value t3273 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3273, k_8052); }));
}
Value dim6_8053 = Value(function(w223, "dim6", 1, {css11_8046, mixc12_8047, K_8040, o_8044, L2_8048}, 2)); Value X_8055 = Value(function(w225, "X", 1, {x_8041, m3_8043}, 2)); Value Yb_8056 = Value(function(w226, "Yb", 1, {y_8042, m3_8043}, 2)); Value ink_8057 = ({ const Value t3274[] = {({ const Value t3275[] = {get(K_8040, NM(195), SITE(2145)), get(L2_8048, NM(238), SITE(2146)), ({ const Value t3276 = K_8040; ({ const Value t3277[] = {get(o_8044, NM(74), SITE(2147))}; invoke(t3276, NM(256), SITE(2148), t3277, uint32_t(1)); }); })}; call(mixc12_8047, undefined, t3275, uint32_t(3)); }), Value((less(get(o_8044, NM(74), SITE(2149)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_8046, undefined, t3274, uint32_t(2)); });
(void)({ const Value t3278 = ink_8057; set(c2_8045, NM(131), t3278, SITE(2150)); t3278; });
(void)({ const double t3279 = 0.7; set(c2_8045, NM(135), Value(t3279), SITE(2151)); t3279; });
Value walls2_8059 = Value(array()); double w_8062 = (9.0 + (5.0 * num(f222(2.0, sd_8049, o_8044)))); Value TI_8063 = ({ Value t3280 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3280, double(i32((num(f222(3.0, sd_8049, o_8044)) * 3.0)) | i32(0.0))); });
double W6_8064 = w_8062;
if (equal(k_8052, Value(0.0))) {
{
if (less(f222(4.0, sd_8049, o_8044), Value(0.5), 0)) {
(void)({ double t3282 = (W6_8064 = (w_8062 + 4.0)); Value t3283 = ({ Value t3281 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3281, double(i32((num(f222(5.0, sd_8049, o_8044)) * 3.0)) | i32(0.0))); }); f228(0.0, t3282, 5.0, 4.6, t3283, TI_8063, (less(f222(6.0, sd_8049, o_8044), Value(0.5), 0) ? 2.4 : 0.0), walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
} else {
(void)f229(0.0, w_8062, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_8063, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042);
}
if (truthy(get(o_8044, NM(349), SITE(2152)))) {
(void)({ double t3284 = (W6_8064 + 3.0); f228(t3284, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_8063, MISSING, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
}
}
} else {
if (equal(k_8052, Value(1.0))) {
{
(void)f229(0.0, w_8062, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_8063, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042);
if (less(m3_8043, Value(0.9), 1)) {
{
(void)({ const Value t3285 = c2_8045; invoke(t3285, NM(132), SITE(2153), nullptr, uint32_t(0)); });
for (Walk t3286(listed({Value(2.8), Value(5.4)})); t3286.next();) { Value b_8087 = t3286.now();
{
(void)({ const Value t3287 = c2_8045; ({ const Value t3288[] = {f225(Value(0.0), x_8041, m3_8043), Value(f226(b_8087, y_8042, m3_8043))}; invoke(t3287, NM(139), SITE(2154), t3288, uint32_t(2)); }); });
(void)({ const Value t3289 = c2_8045; ({ const Value t3290[] = {f225(Value(w_8062), x_8041, m3_8043), Value(f226(b_8087, y_8042, m3_8043))}; invoke(t3289, NM(138), SITE(2155), t3290, uint32_t(2)); }); });
}
}
{ double e_8088 = 0.0;
for (; (e_8088 <= 4.0); (e_8088 = (e_8088 + 1.0))) {
{
(void)({ const Value t3292 = c2_8045; ({ const Value t3293[] = {f225(Value(((w_8062 * e_8088) / 4.0)), x_8041, m3_8043), Value(f226(Value(2.8), y_8042, m3_8043))}; invoke(t3292, NM(139), SITE(2156), t3293, uint32_t(2)); }); });
(void)({ const Value t3294 = c2_8045; ({ const Value t3295[] = {f225(Value(((w_8062 * e_8088) / 4.0)), x_8041, m3_8043), Value(f226(Value(5.4), y_8042, m3_8043))}; invoke(t3294, NM(138), SITE(2157), t3295, uint32_t(2)); }); });
}
} }
(void)({ const Value t3296 = f223(listed({Value(92.0), Value(62.0), Value(48.0)}), css11_8046, mixc12_8047, K_8040, o_8044, L2_8048); set(c2_8045, NM(131), t3296, SITE(2158)); t3296; });
(void)({ const double t3297 = 0.8; set(c2_8045, NM(135), Value(t3297), SITE(2159)); t3297; });
(void)({ const Value t3298 = c2_8045; invoke(t3298, NM(136), SITE(2160), nullptr, uint32_t(0)); });
(void)({ const Value t3299 = ink_8057; set(c2_8045, NM(131), t3299, SITE(2161)); t3299; });
}
}
if (truthy(get(o_8044, NM(349), SITE(2162)))) {
(void)f228((w_8062 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_8063, 1.0, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042);
}
}
} else {
if (equal(k_8052, Value(2.0))) {
{
(void)({ Value t3300 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W6_8064 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f227(t3300, f223(listed({Value(92.0), Value(68.0), Value(52.0)}), css11_8046, mixc12_8047, K_8040, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
(void)({ Value t3301 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f227(t3301, f223(listed({Value(206.0), Value(200.0), Value(186.0)}), css11_8046, mixc12_8047, K_8040, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
(void)({ Value t3302 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f227(t3302, f224(listed({Value(104.0), Value(86.0), Value(76.0)}), K_8040, dim6_8053, css11_8046, mixc12_8047, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
}
} else {
if (equal(k_8052, Value(3.0))) {
{
(void)({ double t3303 = (W6_8064 = (w_8062 + 7.0)); Value t3304 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t3305 = (less(f222(4.0, sd_8049, o_8044), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_8063); f228(0.0, t3303, 2.9, 6.2, t3304, t3305, (less(f222(5.0, sd_8049, o_8044), Value(0.6), 0) ? 3.0 : 0.0), walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
if (truthy(get(o_8044, NM(349), SITE(2163)))) {
(void)({ double t3306 = (W6_8064 + 4.0); Value t3307 = listed({Value(140.0), Value(80.0), Value(64.0)}); f228(t3306, 17.0, 3.4, 6.6, t3307, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
}
}
} else {
if (equal(k_8052, Value(4.0))) {
{
(void)({ Value t3308 = listed({Value(218.0), Value(210.0), Value(192.0)}); f229(0.0, (w_8062 * 0.9), 6.4, 5.0, t3308, G.SLATE_265, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
if (truthy(get(o_8044, NM(349), SITE(2164)))) {
(void)({ Value t3309 = listed({Value(200.0), Value(188.0), Value(166.0)}); f228(w_8062, 10.0, 5.0, 4.0, t3309, G.SLATE_265, 1.0, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
}
}
} else {
if (equal(k_8052, Value(5.0))) {
{
(void)({ double t3310 = (W6_8064 = (w_8062 + 3.0)); Value t3311 = listed({Value(226.0), Value(220.0), Value(204.0)}); f229(0.0, t3310, 5.8, 3.0, t3311, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
(void)({ Value t3312 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W6_8064 / 2.0)), Value(8.4)}), listed({Value(W6_8064), Value(5.8)}), listed({Value(W6_8064), Value(3.2)})}); f227(t3312, f223(listed({Value(106.0), Value(78.0), Value(56.0)}), css11_8046, mixc12_8047, K_8040, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
if (truthy(get(o_8044, NM(349), SITE(2165)))) {
{
(void)({ double t3313 = W6_8064; Value t3314 = listed({Value(112.0), Value(82.0), Value(60.0)}); f228(t3313, 15.0, 5.0, 3.4, t3314, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
}
}
}
} else {
if (equal(k_8052, Value(6.0))) {
{
double n3_8089 = (truthy(get(o_8044, NM(349), SITE(2166))) ? 4.0 : 2.0);
{ double e_8090 = 0.0;
for (; (e_8090 < n3_8089); (e_8090 = (e_8090 + 1.0))) {
(void)({ double t3318 = (e_8090 * 9.4); f228(t3318, 8.6, 5.4, 3.6, ({ Value t3317 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t3317, Jmod(double(i32(({ double t3316 = (num(f222(4.0, sd_8049, o_8044)) * 3.0); (t3316 + e_8090); })) | i32(0.0)), 3.0)); }), TI_8063, 0.6, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
} }
(void)(W6_8064 = (n3_8089 * 9.4));
}
} else {
if (equal(k_8052, Value(7.0))) {
{
(void)f229(0.0, w_8062, 5.4, 5.4, ({ Value t3319 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t3319, double(i32((num(f222(5.0, sd_8049, o_8044)) * 3.0)) | i32(0.0))); }), TI_8063, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042);
if (truthy(get(o_8044, NM(349), SITE(2167)))) {
(void)f228((w_8062 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_8063, MISSING, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042);
}
}
} else {
if (equal(k_8052, Value(8.0))) {
{
(void)({ double t3320 = (W6_8064 = (w_8062 + 3.0)); Value t3321 = listed({Value(150.0), Value(132.0), Value(112.0)}); f228(0.0, t3320, 5.4, 5.0, t3321, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
(void)({ Value t3322 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W6_8064), Value(2.6)}), listed({Value(W6_8064), Value(0.0)})}); f227(t3322, f223(listed({Value(214.0), Value(206.0), Value(188.0)}), css11_8046, mixc12_8047, K_8040, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
}
} else {
{
(void)({ double t3323 = (W6_8064 = (w_8062 + 3.0)); Value t3324 = listed({Value(228.0), Value(226.0), Value(218.0)}); f228(0.0, t3323, 6.4, 3.6, t3324, (less(f222(4.0, sd_8049, o_8044), Value(0.5), 0) ? TI_8063 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_8059, dim6_8053, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048, c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
(void)({ Value t3325 = listed({listed({Value((W6_8064 * 0.34)), Value(0.0)}), listed({Value((W6_8064 * 0.34)), Value(7.4)}), listed({Value((W6_8064 * 0.5)), Value(9.6)}), listed({Value((W6_8064 * 0.66)), Value(7.4)}), listed({Value((W6_8064 * 0.66)), Value(0.0)})}); f227(t3325, f223(listed({Value(234.0), Value(233.0), Value(228.0)}), css11_8046, mixc12_8047, K_8040, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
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
if (equal(k_8052, Value(2.0))) {
(void)({ const Value t3326 = walls2_8059; ({ const Value t3327[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t3326, NM(5), SITE(2168), t3327, uint32_t(1)); }); });
}
if (less(m3_8043, Value(0.6), 1)) {
(void)({ const Value t3328[] = {c2_8045, walls2_8059, X_8055, Yb_8056, m3_8043, dim6_8053, Value(!equal(k_8052, Value(6.0)))}; call(G.panes_463, undefined, t3328, uint32_t(7)); });
}
if (less(get(o_8044, NM(180), SITE(2169)), Value(0.01), 1)) {
{
Value s2_8091 = ({ const Value t3329[] = {Value((1.5 * num(m3_8043))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t3329, uint32_t(3)); });
(void)({ const Value t3331 = ({ const Value t3330[] = {G.WARM3_262, get(o_8044, NM(180), SITE(2170))}; call(css11_8046, undefined, t3330, uint32_t(2)); }); set(c2_8045, NM(49), t3331, SITE(2171)); t3331; });
(void)({ const Value t3332 = c2_8045; ({ const Value t3333[] = {f225(Value((W6_8064 * 0.2)), x_8041, m3_8043), Value(f226(Value(2.6), y_8042, m3_8043)), s2_8091, Value((num(s2_8091) * 1.1))}; invoke(t3332, NM(235), SITE(2172), t3333, uint32_t(4)); }); });
if (less(f222(8.0, sd_8049, o_8044), Value(0.6), 0)) {
(void)({ const Value t3334 = c2_8045; ({ const Value t3335[] = {f225(Value((W6_8064 * 0.62)), x_8041, m3_8043), Value(f226(Value(2.6), y_8042, m3_8043)), s2_8091, Value((num(s2_8091) * 1.1))}; invoke(t3334, NM(235), SITE(2173), t3335, uint32_t(4)); }); });
}
if (less(f222(9.0, sd_8049, o_8044), Value(0.3), 0)) {
(void)({ const Value t3336 = c2_8045; ({ const Value t3337[] = {f225(Value((W6_8064 * 0.4)), x_8041, m3_8043), Value(f226(Value(5.0), y_8042, m3_8043)), s2_8091, s2_8091}; invoke(t3336, NM(235), SITE(2174), t3337, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w220(const Call& c) { (void)c;  return Value(f220(c[0], c[1], c[2], c[3], c[4])); }
// function 16823
Value w275(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; Box* a2_8508 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8510 = c[0]; 
return Value(std::fabs(num(element(f266(add(a2_8508->v, u_8510), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// function 16614
Value w336(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_8697 = c[0]; 
return f310(c2_8697, TX(162), REG_8253);
}
// box10 18031
Value f435(Value x02_9236, Value x12_9237, double y02_9238, double y12_9239, Value col_9240, double A3_9241, Value al_9225, Value c2_9222, Value T4_9227) { if (missing(A3_9241)) A3_9241 = 1.0; 
(void)({ const double t5584 = (num(al_9225) * A3_9241); set(c2_9222, NM(151), Value(t5584), SITE(3776)); t5584; });
(void)({ const Value t5586 = ({ const Value t5585[] = {col_9240}; call(T4_9227, undefined, t5585, uint32_t(1)); }); set(c2_9222, NM(49), t5586, SITE(3777)); t5586; });
(void)({ const Value t5587 = c2_9222; ({ const Value t5588[] = {x02_9236, Value(y02_9238), Value((num(x12_9237) - num(x02_9236))), Value((y12_9239 - y02_9238))}; invoke(t5587, NM(235), SITE(3778), t5588, uint32_t(4)); }); });
return undefined;
}
// function 21869
Value w466(const Call& c) { (void)c;     Value q2_9640 = c[0]; 
return q2_9640;
}
// book 22408
Value w530(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7115 = (num(x_9750) - 0.02); f494(Value(t7115), Value((num(y_9751) - 0.04)), 0.14, 0.18, it_9752, undefined, area5_9745); });
}
// R3 24070
Value f632(Value u_10276, Value v_10277, Value bx2_10216, Value ct_10225, Value st4_10226, double by2_10223) { 
return listed({Value(({ Value t9378 = add(bx2_10216, Value((num(u_10276) * num(ct_10225)))); (num(t9378) - (num(v_10277) * num(st4_10226))); })), Value(({ double t9379 = (by2_10223 + (num(u_10276) * num(st4_10226))); (t9379 + (num(v_10277) * num(ct_10225))); }))});
}
// function 24759
Value w656(const Call& c) { (void)c;   const Value base9_10404 = c.fn->held_()[0]; Box* c2_10394 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_10428 = c.fn->held_()[2]; const Value fine_10407 = c.fn->held_()[3]; const double walks_10400 = num(c.fn->held_()[4]);   
(void)({ const Value t10016 = base9_10404; set(c2_10394->v, NM(49), t10016, SITE(6423)); t10016; });
(void)({ const Value t10017 = c2_10394->v; ({ const Value t10018[] = {body3_10428}; invoke(t10017, NM(134), SITE(6424), t10018, uint32_t(1)); }); });
if (truthy(fine_10407)) {
{
Value g_10476 = ({ const Value t10019 = c2_10394->v; ({ const Value t10020[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks_10400) ? 0.24 : 0.0))}; invoke(t10019, NM(225), SITE(6425), t10020, uint32_t(4)); }); });
(void)({ const Value t10021 = g_10476; ({ const Value t10022[] = {Value(0.0), TX(565)}; invoke(t10021, NM(226), SITE(6426), t10022, uint32_t(2)); }); });
(void)({ const Value t10023 = g_10476; ({ const Value t10024[] = {Value(0.4), TX(482)}; invoke(t10023, NM(226), SITE(6427), t10024, uint32_t(2)); }); });
(void)({ const Value t10025 = g_10476; ({ const Value t10026[] = {Value(1.0), TX(566)}; invoke(t10025, NM(226), SITE(6428), t10026, uint32_t(2)); }); });
(void)({ const Value t10027 = g_10476; set(c2_10394->v, NM(49), t10027, SITE(6429)); t10027; });
(void)({ const Value t10028 = c2_10394->v; ({ const Value t10029[] = {body3_10428}; invoke(t10028, NM(134), SITE(6430), t10029, uint32_t(1)); }); });
}
}
return undefined;
}
// mirrorAt 25687
Value f679(Value w_10742, Value l_10743, Value X_10744, Value z_10745, Value moon3_10746) { Globals& G = *now_; 
double n3_10747 = 0.0;
while ((({ double t10980 = n3_10747; (t10980 < (num(lengthOf(G.RIGHTS_800, SITE(7051))) - 1.0)); }) && less(({ Value t10981 = G.RIGHTS_800; element(t10981, (n3_10747 + 1.0)); }), z_10745, 2))) {
(n3_10747 = (n3_10747 + 1.0));
}
double a2_10748 = f678(w_10742, l_10743, X_10744, ({ Value t10982 = G.RIGHTS_800; element(t10982, n3_10747); }), moon3_10746);
return ((({ double t10990 = (n3_10747 + 1.0); less(Value(t10990), lengthOf(G.RIGHTS_800, SITE(7052)), 0); }) && less(z_10745, add(({ Value t10991 = G.RIGHTS_800; element(t10991, n3_10747); }), Value(0.01)), 1)) ? ({ const Value t10983[] = {Value(a2_10748), Value(f678(w_10742, l_10743, X_10744, ({ Value t10984 = G.RIGHTS_800; element(t10984, (n3_10747 + 1.0)); }), moon3_10746)), Value(({ double t10989 = (num(z_10745) - num(({ Value t10985 = G.RIGHTS_800; element(t10985, n3_10747); }))); (t10989 / ({ Value t10988 = ({ Value t10986 = G.RIGHTS_800; element(t10986, (n3_10747 + 1.0)); }); (num(t10988) - num(({ Value t10987 = G.RIGHTS_800; element(t10987, n3_10747); }))); })); }))}; call(G.mix_26, undefined, t10983, uint32_t(3)); }) : Value(a2_10748));
}
// gravel 25937
Value f680(Value K_10749, Value i_10750, Value XS_10751) { Globals& G = *now_; 
const Value t10992 = K_10749; needObject(t10992); Value c2_10752 = get(t10992, NM(99), SITE(7053)); Value world_10753 = get(t10992, NM(90), SITE(7054)); Value css11_10754 = get(t10992, NM(188), SITE(7055)); Value mixc12_10755 = get(t10992, NM(189), SITE(7056)); Value L2_10756 = get(t10992, NM(190), SITE(7057)); Value PX_10757 = get(t10992, NM(260), SITE(7058)); Value PY_10758 = get(t10992, NM(261), SITE(7059)); Value g_10759 = ({ const Value t10996 = ({ Value t10994; t10994 = ({ const Value t10995 = get(get(world_10753, NM(62), SITE(7060)), NM(496), SITE(7061)); if (t10995.none()) goto L10993; get(t10995, NM(441), SITE(7062)); }); L10993: t10994; }); truthy(t10996) ? t10996 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_10760 = ({ const Value t10997[] = {({ const Value t10998 = L2_10756; ({ const Value t10999[] = {g_10759}; invoke(t10998, NM(229), SITE(7063), t10999, uint32_t(1)); }); }), get(L2_10756, NM(62), SITE(7064)), Value(0.35)}; call(mixc12_10755, undefined, t10997, uint32_t(3)); });
for (Walk t11000(listed({Value((-1.0)), Value(1.0)})); t11000.next();) { Value side7_10761 = t11000.now();
{
Value l_10762 = ({ const Value t11001 = XS_10751; ({ const Value t11002[] = {Value(function(w681, "", 1, {i_10750, side7_10761}, 2))}; invoke(t11001, NM(4), SITE(7065), t11002, uint32_t(1)); }); });
if (less(lengthOf(l_10762, SITE(7066)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11003 = c2_10752; invoke(t11003, NM(132), SITE(7067), nullptr, uint32_t(0)); });
for (Walk t11004(l_10762); t11004.next();) { Value X_10764 = t11004.now();
(void)({ const Value t11005 = c2_10752; ({ const Value t11006[] = {({ const Value t11007[] = {X_10764, add(({ const Value t11008[] = {Value((num(X_10764) - num(get(i_10750, NM(81), SITE(7068)))))}; call(G.tarmac_823, undefined, t11008, uint32_t(1)); }), Value(0.4))}; call(PX_10757, undefined, t11007, uint32_t(2)); }), ({ const Value t11009[] = {({ const Value t11010 = world_10753; ({ const Value t11011[] = {X_10764}; invoke(t11010, NM(338), SITE(7069), t11011, uint32_t(1)); }); }), add(({ const Value t11012[] = {Value((num(X_10764) - num(get(i_10750, NM(81), SITE(7070)))))}; call(G.tarmac_823, undefined, t11012, uint32_t(1)); }), Value(0.4))}; call(PY_10758, undefined, t11009, uint32_t(2)); })}; invoke(t11005, NM(138), SITE(7071), t11006, uint32_t(2)); }); });
}
for (Walk t11013(({ const Value t11014 = l_10762; invoke(t11014, NM(177), SITE(7072), nullptr, uint32_t(0)); })); t11013.next();) { Value X_10765 = t11013.now();
(void)({ const Value t11015 = c2_10752; ({ const Value t11016[] = {({ const Value t11017[] = {X_10765, ({ const Value t11018[] = {Value((num(X_10765) - num(get(i_10750, NM(81), SITE(7073)))))}; call(G.verge_824, undefined, t11018, uint32_t(1)); })}; call(PX_10757, undefined, t11017, uint32_t(2)); }), ({ const Value t11019[] = {({ const Value t11020 = world_10753; ({ const Value t11021[] = {X_10765}; invoke(t11020, NM(338), SITE(7074), t11021, uint32_t(1)); }); }), ({ const Value t11022[] = {Value((num(X_10765) - num(get(i_10750, NM(81), SITE(7075)))))}; call(G.verge_824, undefined, t11022, uint32_t(1)); })}; call(PY_10758, undefined, t11019, uint32_t(2)); })}; invoke(t11015, NM(138), SITE(7076), t11016, uint32_t(2)); }); });
}
(void)({ const Value t11023 = c2_10752; invoke(t11023, NM(137), SITE(7077), nullptr, uint32_t(0)); });
(void)({ const Value t11028 = ({ const Value t11024[] = {(less(get(K_10749, NM(300), SITE(7080)), Value(0.3), 1) ? ({ const Value t11025[] = {q2_10760, ({ const Value t11026 = L2_10756; ({ const Value t11027[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11026, NM(229), SITE(7078), t11027, uint32_t(1)); }); }), Value((0.8 * num(get(K_10749, NM(300), SITE(7079)))))}; call(mixc12_10755, undefined, t11025, uint32_t(3)); }) : q2_10760)}; call(css11_10754, undefined, t11024, uint32_t(1)); }); set(c2_10752, NM(49), t11028, SITE(7081)); t11028; });
(void)({ const Value t11029[] = {Value(function(w682, "", 0, {c2_10752}, 2))}; call(G.plain_308, undefined, t11029, uint32_t(1)); });
}
}
return undefined;
}
// function 26614
Value w720(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value css11_10878 = c.fn->held_()[2]; const Value I2_10893 = c.fn->held_()[3]; const Value T4_10871 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5];   
Value V3_11016 = ({ const Value t11780[] = {add(get(G.IN_865, NM(330), SITE(7540)), Value(0.3))}; call(box10_10876, undefined, t11780, uint32_t(1)); });
for (Walk t11781(listed({Value((-0.62)), Value(0.62)})); t11781.next();) { Value e_11017 = t11781.now();
{
(void)({ const Value t11782 = V3_11016; ({ const Value t11783[] = {Value((num(add(get(p_10881, NM(798), SITE(7541)), e_11017)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f700(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11782, NM(227), SITE(7542), t11783, uint32_t(5)); }); });
(void)({ const Value t11784 = V3_11016; ({ const Value t11785[] = {Value((num(add(get(p_10881, NM(798), SITE(7543)), e_11017)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f700(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11784, NM(227), SITE(7544), t11785, uint32_t(6)); }); });
}
}
return undefined;
}
// function 27590
Value w798(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0];  Value q2_11400 = c[0]; 
return ({ Value t12516 = get(K_11332, NM(239), SITE(8051)); element(t12516, element(q2_11400, 0.0)); });
}
// function 28115
Value w836(const Call& c) { (void)c;     Value a2_11586 = c[0]; 
return ({ const Value t13277 = a2_11586; ({ const Value t13278[] = {TX(45), Value(4.0)}; invoke(t13277, NM(890), SITE(8432), t13278, uint32_t(2)); }); });
}
// n 28222
Value w855(const Call& c) { (void)c;     Value S37_11629 = c[0]; 
return ({ const Value t13503 = S37_11629; ({ const Value t13504[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t13503, NM(887), SITE(8588), t13504, uint32_t(3)); }); });
}
// function 28586
static Sleeper g920(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11758 = c[0]; 
Value a2_11759 = ({ const Value t14271 = S37_11758; ({ const Value t14272[] = {TX(867), TX(35)}; invoke(t14271, NM(888), SITE(9107), t14272, uint32_t(2)); }); }); Value b_11760 = ({ const Value t14273 = S37_11758; ({ const Value t14274[] = {({ const Value t14275 = S37_11758; ({ const Value t14276[] = {TX(925), TX(702), TX(653)}; invoke(t14275, NM(887), SITE(9108), t14276, uint32_t(3)); }); }), TX(35)}; invoke(t14273, NM(888), SITE(9109), t14274, uint32_t(2)); }); });
(void)({ const Value t14277 = b_11760; const Value t14279 = get(t14277, NM(0), SITE(9110)); const double t14280 = (num(t14279) - 0.8); set(t14277, NM(0), Value(t14280), SITE(9111)); t14280; });
(void)(co_await Each{({ const Value t14281 = S37_11758; ({ const Value t14282[] = {({ const Value t14283 = a2_11759; ({ const Value t14284[] = {Value((num(get(S37_11758, NM(0), SITE(9112))) - 0.4)), get(S37_11758, NM(74), SITE(9113))}; invoke(t14283, NM(886), SITE(9114), t14284, uint32_t(2)); }); }), ({ const Value t14285 = b_11760; ({ const Value t14286[] = {add(get(S37_11758, NM(0), SITE(9115)), Value(0.3)), get(S37_11758, NM(74), SITE(9116))}; invoke(t14285, NM(886), SITE(9117), t14286, uint32_t(2)); }); })}; invoke(t14281, NM(232), SITE(9118), t14282, uint32_t(2)); }); })});
(void)({ const double t14287 = 1.0; set(a2_11759, NM(85), Value(t14287), SITE(9119)); t14287; });
(void)({ const double t14288 = 1.0; set(b_11760, NM(85), Value(t14288), SITE(9120)); t14288; });
(void)(co_await Each{({ const Value t14289 = S37_11758; ({ const Value t14290[] = {({ const Value t14291 = a2_11759; ({ const Value t14292[] = {TX(673), Value(6.0)}; invoke(t14291, NM(890), SITE(9121), t14292, uint32_t(2)); }); }), ({ const Value t14293 = b_11760; ({ const Value t14294[] = {TX(773), Value(6.0)}; invoke(t14293, NM(890), SITE(9122), t14294, uint32_t(2)); }); })}; invoke(t14289, NM(232), SITE(9123), t14290, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14295 = S37_11758; ({ const Value t14296[] = {({ const Value t14297 = b_11760; ({ const Value t14298[] = {TX(997), Value(2.0)}; invoke(t14297, NM(890), SITE(9124), t14298, uint32_t(2)); }); }), ({ const Value t14299 = a2_11759; ({ const Value t14300[] = {TX(712), Value(2.0)}; invoke(t14299, NM(890), SITE(9125), t14300, uint32_t(2)); }); })}; invoke(t14295, NM(232), SITE(9126), t14296, uint32_t(2)); }); })});
(void)({ const Value t14301 = S37_11758; ({ const Value t14302[] = {TX(997), Value((-18.0)), b_11760}; invoke(t14301, NM(870), SITE(9127), t14302, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14303 = S37_11758; ({ const Value t14304[] = {({ const Value t14305 = a2_11759; ({ const Value t14306[] = {Value(1.0)}; invoke(t14305, NM(892), SITE(9128), t14306, uint32_t(1)); }); }), ({ const Value t14307 = b_11760; ({ const Value t14308[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t14307, NM(892), SITE(9129), t14308, uint32_t(2)); }); })}; invoke(t14303, NM(232), SITE(9130), t14304, uint32_t(2)); }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28656
static Sleeper g928(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11775 = c[0]; 
Value l_11776 = ({ const Value t14409[] = {S37_11775, Value(function(w929, "", 1, {}, 2)), ({ const Value t14410 = S37_11775; ({ const Value t14411[] = {Value(2.0), Value(3.0)}; invoke(t14410, NM(887), SITE(9216), t14411, uint32_t(2)); }); }), TX(35), Value(1.0)}; call(G.group_920, undefined, t14409, uint32_t(5)); });
(void)({ const Value t14412 = l_11776; ({ const Value t14413[] = {Value(function(w930, "", 1, {}, 2))}; invoke(t14412, NM(12), SITE(9217), t14413, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14414 = S37_11775; ({ Arr* t14415 = array(1); spread(t14415, ({ const Value t14416 = l_11776; ({ const Value t14417[] = {Value(function(w931, "", 2, {S37_11775}, 2))}; invoke(t14416, NM(41), SITE(9218), t14417, uint32_t(1)); }); })); const Value t14415r = invoke(t14414, NM(232), SITE(9219), t14415->a, uint32_t(t14415->n)); keep(t14415); t14415r; }); })});
Value b_11777 = ({ const Value t14418 = S37_11775; ({ const Value t14419[] = {({ const Value t14420 = S37_11775; ({ const Value t14421[] = {TX(867), TX(652), TX(888)}; invoke(t14420, NM(887), SITE(9220), t14421, uint32_t(3)); }); }), TX(32)}; invoke(t14418, NM(888), SITE(9221), t14419, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14422 = b_11777; ({ const Value t14423[] = {add(get(S37_11775, NM(0), SITE(9222)), Value(1.1)), get(S37_11775, NM(74), SITE(9223))}; invoke(t14422, NM(886), SITE(9224), t14423, uint32_t(2)); }); })});
(void)({ const double t14424 = (-1.0); set(b_11777, NM(85), Value(t14424), SITE(9225)); t14424; });
(void)(co_await Each{({ const Value t14425 = S37_11775; ({ const Value t14426[] = {({ const Value t14427 = b_11777; ({ const Value t14428[] = {TX(1006), Value(2.6)}; invoke(t14427, NM(890), SITE(9226), t14428, uint32_t(2)); }); }), ({ const Value t14429 = element(l_11776, 0.0); ({ const Value t14430[] = {TX(900), Value(2.6), made(SHAPE(171), {Value(1.0)})}; invoke(t14429, NM(890), SITE(9227), t14430, uint32_t(3)); }); })}; invoke(t14425, NM(232), SITE(9228), t14426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14431 = b_11777; ({ const Value t14432[] = {TX(166), Value(2.0), made(SHAPE(92), {TX(308)})}; invoke(t14431, NM(890), SITE(9229), t14432, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14433 = S37_11775; ({ Arr* t14434 = array(2); t14434->push(({ const Value t14435 = b_11777; ({ const Value t14436[] = {TX(1006), Value(3.0)}; invoke(t14435, NM(890), SITE(9230), t14436, uint32_t(2)); }); })); spread(t14434, ({ const Value t14437 = l_11776; ({ const Value t14438[] = {Value(function(w932, "", 1, {}, 2))}; invoke(t14437, NM(41), SITE(9231), t14438, uint32_t(1)); }); })); const Value t14434r = invoke(t14433, NM(232), SITE(9232), t14434->a, uint32_t(t14434->n)); keep(t14434); t14434r; }); })});
(void)({ const Value t14439 = S37_11775; ({ const Value t14440[] = {({ const Value t14441 = b_11777; ({ const Value t14442[] = {Value(1.0)}; invoke(t14441, NM(892), SITE(9233), t14442, uint32_t(1)); }); })}; invoke(t14439, NM(283), SITE(9234), t14440, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14443 = S37_11775; ({ Arr* t14444 = array(1); spread(t14444, ({ const Value t14445 = l_11776; ({ const Value t14446[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14445, NM(41), SITE(9235), t14446, uint32_t(1)); }); })); const Value t14444r = invoke(t14443, NM(232), SITE(9236), t14444->a, uint32_t(t14444->n)); keep(t14444); t14444r; }); })});
co_return undefined;
}
Value w928(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g928(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29627
static Sleeper g1079(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12101 = c[0]; 
Value first3_12102 = ({ const Value t16633 = S37_12101; ({ const Value t16634[] = {Value(0.6)}; invoke(t16633, NM(571), SITE(10699), t16634, uint32_t(1)); }); }); Value D9_12103 = ({ const Value t16635[] = {S37_12101}; call(G.door_922, undefined, t16635, uint32_t(1)); });
Value v_12104 = (truthy(first3_12102) ? (co_await Each{({ const Value t16636[] = {S37_12101, Value((num(D9_12103) - 5.0))}; call(G.police_5331, undefined, t16636, uint32_t(2)); })}) : null); Box* c2_12105 = box(null); Box* busy3_12106 = box(null);
if (truthy(v_12104)) {
{
(void)(c2_12105->v = ({ const Value t16637 = v_12104; ({ const Value t16638[] = {({ const Value t16639 = S37_12101; invoke(t16639, NM(920), SITE(10700), nullptr, uint32_t(0)); })}; invoke(t16637, NM(892), SITE(10701), t16638, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t16640 = c2_12105->v; ({ const Value t16641[] = {TX(711), Value(2.0)}; invoke(t16640, NM(890), SITE(10702), t16641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16642 = c2_12105->v; ({ const Value t16643[] = {TX(689), Value(1.6)}; invoke(t16642, NM(890), SITE(10703), t16643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16644 = c2_12105->v; ({ const Value t16645[] = {D9_12103, get(G.Z_938, NM(310), SITE(10704)), made(SHAPE(179), {Value(true)})}; invoke(t16644, NM(886), SITE(10705), t16645, uint32_t(3)); }); })});
(void)({ const Value t16646 = S37_12101; ({ const Value t16647[] = {TX(1117), Value((-18.0)), c2_12105->v}; invoke(t16646, NM(870), SITE(10706), t16647, uint32_t(3)); }); });
Value R4_12112 = get(get(S37_12101, NM(839), SITE(10707)), NM(392), SITE(10708));
if (truthy(R4_12112)) {
(void)(co_await Each{({ const Value t16648 = c2_12105->v; ({ const Value t16649[] = {get(get(R4_12112, NM(571), SITE(10709)), NM(831), SITE(10710)), Value(27.85), made(SHAPE(227), {Value(true), Value(true)})}; invoke(t16648, NM(886), SITE(10711), t16649, uint32_t(3)); }); })});
}
(void)({ const bool t16650 = true; set(c2_12105->v, NM(919), Value(t16650), SITE(10712)); t16650; });
(void)(co_await Each{({ const Value t16651 = S37_12101; ({ const Value t16652[] = {({ const Value t16653 = S37_12101; ({ const Value t16654[] = {Value(3.0), Value(6.0)}; invoke(t16653, NM(86), SITE(10713), t16654, uint32_t(2)); }); })}; invoke(t16651, NM(822), SITE(10714), t16652, uint32_t(1)); }); })});
}
}
Value n3_12107 = ({ const Value t16655 = S37_12101; ({ const Value t16656[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t16655, NM(887), SITE(10715), t16656, uint32_t(3)); }); }); Value l_12108 = ({ const Value t16657[] = {S37_12101, TX(1118), n3_12107, TX(35), Value(0.8)}; call(G.group2_923, undefined, t16657, uint32_t(5)); });
(void)({ const Value t16658 = l_12108; ({ const Value t16659[] = {Value(function(w1080, "", 1, {}, 2))}; invoke(t16658, NM(12), SITE(10716), t16659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16660 = S37_12101; ({ Arr* t16661 = array(1); spread(t16661, ({ const Value t16662 = l_12108; ({ const Value t16663[] = {Value(function(w1081, "", 2, {D9_12103}, 2))}; invoke(t16662, NM(41), SITE(10717), t16663, uint32_t(1)); }); })); const Value t16661r = invoke(t16660, NM(232), SITE(10718), t16661->a, uint32_t(t16661->n)); keep(t16661); t16661r; }); })});
(void)(co_await Each{({ const Value t16664 = S37_12101; ({ Arr* t16665 = array(1); spread(t16665, ({ const Value t16666 = l_12108; ({ const Value t16667[] = {Value(function(w1082, "", 2, {}, 2))}; invoke(t16666, NM(41), SITE(10719), t16667, uint32_t(1)); }); })); const Value t16665r = invoke(t16664, NM(232), SITE(10720), t16665->a, uint32_t(t16665->n)); keep(t16665); t16665r; }); })});
(void)({ const Value t16668 = l_12108; ({ const Value t16669[] = {Value(function(w1083, "", 1, {}, 2))}; invoke(t16668, NM(12), SITE(10721), t16669, uint32_t(1)); }); });
(void)({ const Value t16670 = TX(1119); set(element(l_12108, 0.0), NM(10), t16670, SITE(10722)); t16670; });
(void)(co_await Each{({ const Value t16671 = S37_12101; ({ Arr* t16672 = array(1); spread(t16672, ({ const Value t16673 = l_12108; ({ const Value t16674[] = {Value(function(w1084, "", 2, {S37_12101, D9_12103}, 2))}; invoke(t16673, NM(41), SITE(10723), t16674, uint32_t(1)); }); })); const Value t16672r = invoke(t16671, NM(232), SITE(10724), t16672->a, uint32_t(t16672->n)); keep(t16672); t16672r; }); })});
Value R3_12109 = get(get(S37_12101, NM(839), SITE(10725)), NM(392), SITE(10726)); Value T4_12110 = ({ const Value t16675 = S37_12101; ({ const Value t16676[] = {Value(6.0), Value(10.0)}; invoke(t16675, NM(86), SITE(10727), t16676, uint32_t(2)); }); });
if (truthy(R3_12109)) {
{
(void)({ const Value t16677 = R3_12109; ({ const Value t16678[] = {add(T4_12110, Value(1.0))}; invoke(t16677, NM(921), SITE(10728), t16678, uint32_t(1)); }); });
(void)({ const Value t16679 = l_12108; ({ const Value t16680[] = {Value(function(w1086, "", 2, {R3_12109}, 2))}; invoke(t16679, NM(12), SITE(10729), t16680, uint32_t(1)); }); });
}
} else {
(void)({ const Value t16681 = l_12108; ({ const Value t16682[] = {Value(function(w1087, "", 1, {}, 2))}; invoke(t16681, NM(12), SITE(10730), t16682, uint32_t(1)); }); });
}
(void)({ const Value t16683 = S37_12101; ({ const Value t16684[] = {TX(1120), Value((-12.0)), made(SHAPE(185), {D9_12103, get(G.Z_938, NM(310), SITE(10731))}), Value(1.4)}; invoke(t16683, NM(870), SITE(10732), t16684, uint32_t(4)); }); });
(void)(busy3_12106->v = ({ const Value t16685 = S37_12101; ({ const Value t16686[] = {({ const Value t16687[] = {S37_12101, ({ const Value t16688 = S37_12101; ({ const Value t16689[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t16688, NM(887), SITE(10733), t16689, uint32_t(3)); }); })}; call(G.panic_5332, undefined, t16687, uint32_t(2)); })}; invoke(t16685, NM(283), SITE(10734), t16686, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t16690 = S37_12101; ({ const Value t16691[] = {T4_12110}; invoke(t16690, NM(822), SITE(10735), t16691, uint32_t(1)); }); })});
if (truthy(R3_12109)) {
{
(void)({ const Value t16692 = l_12108; ({ const Value t16693[] = {Value(function(w1088, "", 1, {n3_12107, l_12108}, 2))}; invoke(t16692, NM(12), SITE(10736), t16693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16694 = S37_12101; ({ Arr* t16695 = array(1); spread(t16695, ({ const Value t16696 = l_12108; ({ const Value t16697[] = {Value(function(w1089, "", 2, {S37_12101, D9_12103}, 2))}; invoke(t16696, NM(41), SITE(10737), t16697, uint32_t(1)); }); })); const Value t16695r = invoke(t16694, NM(232), SITE(10738), t16695->a, uint32_t(t16695->n)); keep(t16695); t16695r; }); })});
}
}
(void)({ const Value t16698 = l_12108; ({ const Value t16699[] = {Value(function(w1091, "", 2, {D9_12103, n3_12107}, 2))}; invoke(t16698, NM(12), SITE(10739), t16699, uint32_t(1)); }); });
if (!truthy(v_12104)) {
{
(void)(co_await Each{({ const Value t16700 = S37_12101; ({ Arr* t16701 = array(1); spread(t16701, ({ const Value t16702 = l_12108; ({ const Value t16703[] = {Value(function(w1092, "", 1, {}, 2))}; invoke(t16702, NM(41), SITE(10740), t16703, uint32_t(1)); }); })); const Value t16701r = invoke(t16700, NM(232), SITE(10741), t16701->a, uint32_t(t16701->n)); keep(t16701); t16701r; }); })});
Value b_12129 = ({ const Value t16704 = S37_12101; ({ const Value t16705[] = {TX(888), TX(668), get(G.Z_938, NM(79), SITE(10742))}; invoke(t16704, NM(888), SITE(10743), t16705, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16706 = b_12129; ({ const Value t16707[] = {TX(907), Value(2.4)}; invoke(t16706, NM(890), SITE(10744), t16707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16708 = b_12129; ({ const Value t16709[] = {TX(716), Value(5.0), made(SHAPE(92), {TX(46)})}; invoke(t16708, NM(890), SITE(10745), t16709, uint32_t(3)); }); })});
(void)(v_12104 = (co_await Each{({ const Value t16710[] = {S37_12101, Value((num(D9_12103) - 5.0)), Value(true)}; call(G.police_5331, undefined, t16710, uint32_t(3)); })}));
if (!truthy(v_12104)) {
{
(void)(co_await Each{({ const Value t16711 = b_12129; invoke(t16711, NM(420), SITE(10746), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_12105->v = ({ const Value t16712 = v_12104; ({ const Value t16713[] = {({ const Value t16714 = S37_12101; invoke(t16714, NM(920), SITE(10747), nullptr, uint32_t(0)); })}; invoke(t16712, NM(892), SITE(10748), t16713, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t16715 = c2_12105->v; ({ const Value t16716[] = {Value((num(D9_12103) - 0.9)), get(G.Z_938, NM(79), SITE(10749)), made(SHAPE(179), {Value(true)})}; invoke(t16715, NM(886), SITE(10750), t16716, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16717 = S37_12101; ({ const Value t16718[] = {({ const Value t16719 = b_12129; ({ const Value t16720[] = {TX(452), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16719, NM(890), SITE(10751), t16720, uint32_t(3)); }); }), ({ const Value t16721 = c2_12105->v; ({ const Value t16722[] = {TX(901), Value(5.0), made(SHAPE(198), {TX(674), Value(1.0)})}; invoke(t16721, NM(890), SITE(10752), t16722, uint32_t(3)); }); })}; invoke(t16717, NM(232), SITE(10753), t16718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16723 = b_12129; ({ const Value t16724[] = {TX(904), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16723, NM(890), SITE(10754), t16724, uint32_t(3)); }); })});
(void)({ const Value t16725 = S37_12101; ({ const Value t16726[] = {({ const Value t16727 = b_12129; invoke(t16727, NM(420), SITE(10755), nullptr, uint32_t(0)); })}; invoke(t16725, NM(283), SITE(10756), t16726, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16728 = v_12104; ({ const Value t16729[] = {c2_12105->v}; invoke(t16728, NM(899), SITE(10757), t16729, uint32_t(1)); }); })});
(void)({ const Value t16730 = v_12104; invoke(t16730, NM(900), SITE(10758), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16731 = S37_12101; ({ const Value t16732[] = {Value(1.0)}; invoke(t16731, NM(822), SITE(10759), t16732, uint32_t(1)); }); })});
(void)({ const Value t16733 = S37_12101; ({ const Value t16734[] = {TX(718), Value((-10.0)), v_12104}; invoke(t16733, NM(870), SITE(10760), t16734, uint32_t(3)); }); });
(void)({ const Value t16735 = v_12104; invoke(t16735, NM(922), SITE(10761), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_12111 = ({ const Value t16736 = S37_12101; ({ const Value t16737[] = {({ const Value t16738 = Value(function(w1093, "", 0, {S37_12101, Value(reinterpret_cast<uint64_t>(c2_12105), 0), D9_12103}, 0)); call(t16738, undefined, nullptr, uint32_t(0)); })}; invoke(t16736, NM(283), SITE(10762), t16737, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16739 = S37_12101; ({ Arr* t16740 = array(1); spread(t16740, ({ const Value t16741 = l_12108; ({ const Value t16742[] = {Value(function(w1094, "", 2, {D9_12103}, 2))}; invoke(t16741, NM(41), SITE(10763), t16742, uint32_t(1)); }); })); const Value t16740r = invoke(t16739, NM(232), SITE(10764), t16740->a, uint32_t(t16740->n)); keep(t16740); t16740r; }); })});
(void)(co_await Each{({ const Value t16743 = S37_12101; ({ const Value t16744[] = {Value(function(w1095, "", 0, {outside5_12111}, 2)), Value(14.0)}; invoke(t16743, NM(903), SITE(10765), t16744, uint32_t(2)); }); })});
(void)({ const Value t16745 = S37_12101; ({ const Value t16746[] = {TX(1034), Value((-8.0)), c2_12105->v}; invoke(t16745, NM(870), SITE(10766), t16746, uint32_t(3)); }); });
(void)({ Value t16749 = c2_12105->v; ({ const Value t16748 = ({ const Value t16747 = TX(1121); set(c2_12105->v, NM(433), t16747, SITE(10767)); t16747; }); set(t16749, NM(84), t16748, SITE(10768)); t16748; }); });
(void)({ const Value t16750 = TX(1119); set(c2_12105->v, NM(10), t16750, SITE(10769)); t16750; });
if (truthy(({ const Value t16751 = S37_12101; ({ const Value t16752[] = {Value(0.62)}; invoke(t16751, NM(571), SITE(10770), t16752, uint32_t(1)); }); }))) {
{
(void)({ const Value t16753 = l_12108; ({ const Value t16754[] = {Value(function(w1096, "", 1, {}, 2))}; invoke(t16753, NM(12), SITE(10771), t16754, uint32_t(1)); }); });
Value b_12133 = ({ const Value t16755 = S37_12101; ({ const Value t16756[] = {TX(308), add(get(element(l_12108, 0.0), NM(0), SITE(10772)), Value(0.5)), get(G.Z_938, NM(79), SITE(10773)), made(SHAPE(177), {TX(1122)})}; invoke(t16755, NM(895), SITE(10774), t16756, uint32_t(4)); }); });
(void)({ const Value t16757 = S37_12101; ({ const Value t16758[] = {TX(965), Value((-18.0)), b_12133}; invoke(t16757, NM(870), SITE(10775), t16758, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16759 = S37_12101; ({ const Value t16760[] = {Value(2.4)}; invoke(t16759, NM(822), SITE(10776), t16760, uint32_t(1)); }); })});
(void)({ const double t16761 = 0.0; set(c2_12105->v, NM(433), Value(t16761), SITE(10777)); t16761; });
(void)({ Value t16763 = c2_12105->v; ({ const Value t16762 = ({ 0.0; undefined; }); set(t16763, NM(10), t16762, SITE(10778)); t16762; }); });
for (Walk t16764(l_12108); t16764.next();) { Value r_12135 = t16764.now();
(void)(co_await Each{({ const Value t16765[] = {S37_12101, c2_12105->v, r_12135}; call(G.cuff_5333, undefined, t16765, uint32_t(3)); })});
}
(void)({ const bool t16766 = true; set(b_12133, NM(896), Value(t16766), SITE(10779)); t16766; });
(void)(co_await Each{({ const Value t16767[] = {S37_12101, c2_12105->v, l_12108, v_12104}; call(G.takeAway_5334, undefined, t16767, uint32_t(4)); })});
if (truthy(({ const Value t16768 = S37_12101; ({ const Value t16769[] = {Value(0.5)}; invoke(t16768, NM(571), SITE(10780), t16769, uint32_t(1)); }); }))) {
{
Value h4_12136 = ({ const Value t16770 = S37_12101; ({ const Value t16771[] = {TX(888), TX(668), get(G.Z_938, NM(79), SITE(10781))}; invoke(t16770, NM(888), SITE(10782), t16771, uint32_t(3)); }); });
(void)({ const Value t16772 = S37_12101; ({ const Value t16773[] = {TX(946), Value((-16.0)), h4_12136}; invoke(t16772, NM(870), SITE(10783), t16773, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16774 = h4_12136; ({ const Value t16775[] = {TX(955), Value(3.0)}; invoke(t16774, NM(890), SITE(10784), t16775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16776 = h4_12136; ({ const Value t16777[] = {TX(663), Value(2.0)}; invoke(t16776, NM(890), SITE(10785), t16777, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16778 = h4_12136; invoke(t16778, NM(420), SITE(10786), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t16779 = S37_12101; ({ const Value t16780[] = {Value(0.6)}; invoke(t16779, NM(822), SITE(10787), t16780, uint32_t(1)); }); })});
(void)({ const double t16781 = 0.0; set(c2_12105->v, NM(433), Value(t16781), SITE(10788)); t16781; });
(void)({ Value t16783 = c2_12105->v; ({ const Value t16782 = ({ 0.0; undefined; }); set(t16783, NM(10), t16782, SITE(10789)); t16782; }); });
(void)({ const Value t16784 = S37_12101; ({ const Value t16785[] = {({ const Value t16786 = S37_12101; ({ Arr* t16787 = array(1); spread(t16787, ({ const Value t16788 = l_12108; ({ const Value t16789[] = {Value(function(w1097, "", 1, {}, 2))}; invoke(t16788, NM(41), SITE(10790), t16789, uint32_t(1)); }); })); const Value t16787r = invoke(t16786, NM(232), SITE(10791), t16787->a, uint32_t(t16787->n)); keep(t16787); t16787r; }); })}; invoke(t16784, NM(283), SITE(10792), t16785, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16790 = c2_12105->v; ({ const Value t16791[] = {Value((num(D9_12103) - 5.0)), get(G.Z_938, NM(79), SITE(10793)), made(SHAPE(179), {Value(true)})}; invoke(t16790, NM(886), SITE(10794), t16791, uint32_t(3)); }); })});
(void)({ const Value t16792 = S37_12101; ({ const Value t16793[] = {TX(948), Value((-14.0)), c2_12105->v}; invoke(t16792, NM(870), SITE(10795), t16793, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16794 = c2_12105->v; ({ const Value t16795[] = {TX(986), Value(2.0)}; invoke(t16794, NM(890), SITE(10796), t16795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16796 = c2_12105->v; ({ const Value t16797[] = {TX(667), Value(3.0)}; invoke(t16796, NM(890), SITE(10797), t16797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16798 = c2_12105->v; ({ const Value t16799[] = {TX(743), Value(2.0)}; invoke(t16798, NM(890), SITE(10798), t16799, uint32_t(2)); }); })});
(void)({ const Value t16800 = S37_12101; ({ const Value t16801[] = {TX(1048), Value((-14.0)), c2_12105->v}; invoke(t16800, NM(870), SITE(10799), t16801, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16802 = c2_12105->v; ({ const Value t16803[] = {TX(716), Value(4.0), made(SHAPE(92), {TX(46)})}; invoke(t16802, NM(890), SITE(10800), t16803, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16804 = v_12104; ({ const Value t16805[] = {c2_12105->v}; invoke(t16804, NM(899), SITE(10801), t16805, uint32_t(1)); }); })});
(void)({ const Value t16806 = v_12104; invoke(t16806, NM(900), SITE(10802), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16807 = S37_12101; ({ const Value t16808[] = {Value(0.8)}; invoke(t16807, NM(822), SITE(10803), t16808, uint32_t(1)); }); })});
(void)({ const Value t16809[] = {S37_12101, TX(1043), v_12104, made(SHAPE(203), {Value(1.5)})}; call(G.ride2_924, undefined, t16809, uint32_t(4)); });
(void)({ const Value t16810 = S37_12101; ({ const Value t16811[] = {TX(718), Value((-10.0)), v_12104}; invoke(t16810, NM(870), SITE(10804), t16811, uint32_t(3)); }); });
(void)({ const Value t16812 = v_12104; invoke(t16812, NM(922), SITE(10805), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t16813 = S37_12101; ({ const Value t16814[] = {Value(function(w1098, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_12106), 0)}, 2)), Value(40.0)}; invoke(t16813, NM(903), SITE(10806), t16814, uint32_t(2)); }); })});
co_return undefined;
}
Value w1079(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1079(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29642
Value w1080(const Call& c) { (void)c;     Value a2_12113 = c[0]; 
return Value(({ const double t16815 = 0.0; set(a2_12113, NM(636), Value(t16815), SITE(10807)); t16815; }));
}
// function 30366
Value w1158(const Call& c) { (void)c;     Value q2_12271 = c[0]; Value i_12272 = c[1]; 
return Value(({ const double t18193 = (truthy(i_12272) ? (-1.0) : 1.0); set(q2_12271, NM(85), Value(t18193), SITE(11803)); t18193; }));
}
// function 30957
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12465 = c[0]; 
Value a2_12466 = ({ const Value t19334 = S37_12465; ({ const Value t19335[] = {({ const Value t19336 = S37_12465; ({ const Value t19337[] = {TX(653), TX(16)}; invoke(t19336, NM(887), SITE(12508), t19337, uint32_t(2)); }); }), TX(35)}; invoke(t19334, NM(888), SITE(12509), t19335, uint32_t(2)); }); }); Value b_12467 = ({ const Value t19338 = S37_12465; ({ const Value t19339[] = {TX(791), get(S37_12465, NM(0), SITE(12510)), get(S37_12465, NM(74), SITE(12511)), made(SHAPE(184), {Value(1.1)})}; invoke(t19338, NM(895), SITE(12512), t19339, uint32_t(4)); }); });
(void)({ const bool t19340 = true; set(b_12467, NM(919), Value(t19340), SITE(12513)); t19340; });
(void)({ const double t19341 = 0.8; set(a2_12466, NM(114), Value(t19341), SITE(12514)); t19341; });
(void)(co_await Each{({ const Value t19342 = a2_12466; ({ const Value t19343[] = {Value((num(get(S37_12465, NM(0), SITE(12515))) - 0.8)), get(S37_12465, NM(74), SITE(12516))}; invoke(t19342, NM(886), SITE(12517), t19343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19344 = a2_12466; ({ const Value t19345[] = {TX(166), Value(2.0)}; invoke(t19344, NM(890), SITE(12518), t19345, uint32_t(2)); }); })});
(void)({ const bool t19346 = false; set(b_12467, NM(919), Value(t19346), SITE(12519)); t19346; });
(void)({ const Value t19347 = S37_12465; ({ const Value t19348[] = {TX(964), Value((-20.0)), b_12467}; invoke(t19347, NM(870), SITE(12520), t19348, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19349 = a2_12466; ({ const Value t19350[] = {TX(328), Value(3.0)}; invoke(t19349, NM(890), SITE(12521), t19350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19351 = a2_12466; ({ const Value t19352[] = {get(S37_12465, NM(0), SITE(12522)), get(S37_12465, NM(74), SITE(12523))}; invoke(t19351, NM(886), SITE(12524), t19352, uint32_t(2)); }); })});
(void)({ const double t19354 = ({ const double t19353 = 1.0; set(a2_12466, NM(113), Value(t19353), SITE(12525)); t19353; }); set(a2_12466, NM(112), Value(t19354), SITE(12526)); t19354; });
(void)(co_await Each{({ const Value t19355 = a2_12466; ({ const Value t19356[] = {TX(1130), ({ const Value t19357 = S37_12465; ({ const Value t19358[] = {Value(16.0), Value(28.0)}; invoke(t19357, NM(86), SITE(12527), t19358, uint32_t(2)); }); }), made(SHAPE(247), {Value(1.0)})}; invoke(t19355, NM(890), SITE(12528), t19356, uint32_t(3)); }); })});
(void)({ const Value t19359 = a2_12466; ({ const Value t19360[] = {TX(1190), Value((-20.0))}; invoke(t19359, NM(935), SITE(12529), t19360, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19361 = a2_12466; ({ const Value t19362[] = {TX(1130), Value(8.0)}; invoke(t19361, NM(890), SITE(12530), t19362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19363 = a2_12466; ({ const Value t19364[] = {TX(689), Value(1.4)}; invoke(t19363, NM(890), SITE(12531), t19364, uint32_t(2)); }); })});
(void)({ const bool t19365 = true; set(b_12467, NM(896), Value(t19365), SITE(12532)); t19365; });
(void)(co_await Each{({ const Value t19366 = a2_12466; ({ const Value t19367[] = {Value((-1.0))}; invoke(t19366, NM(892), SITE(12533), t19367, uint32_t(1)); }); })});
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31414
static Sleeper g1277(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12623 = c[0]; 
Value a2_12624 = ({ const Value t20354 = S37_12623; ({ const Value t20355[] = {({ const Value t20356 = S37_12623; ({ const Value t20357[] = {TX(670), TX(653), TX(867), TX(660)}; invoke(t20356, NM(887), SITE(13155), t20357, uint32_t(4)); }); }), ({ const Value t20358 = S37_12623; ({ const Value t20359[] = {TX(35), TX(32)}; invoke(t20358, NM(887), SITE(13156), t20359, uint32_t(2)); }); })}; invoke(t20354, NM(888), SITE(13157), t20355, uint32_t(2)); }); });
(void)({ const Value t20360 = ({ 0.0; undefined; }); set(a2_12624, NM(10), t20360, SITE(13158)); t20360; });
(void)(co_await Each{({ const Value t20361 = a2_12624; ({ const Value t20362[] = {get(S37_12623, NM(0), SITE(13159)), get(S37_12623, NM(74), SITE(13160)), G.slow_932}; invoke(t20361, NM(886), SITE(13161), t20362, uint32_t(3)); }); })});
for (Walk t20363(listed({TX(711), TX(1021), ({ const Value t20364 = S37_12623; ({ const Value t20365[] = {TX(956), TX(1035)}; invoke(t20364, NM(887), SITE(13162), t20365, uint32_t(2)); }); }), TX(711)})); t20363.next();) { Value p_12625 = t20363.now();
(void)(co_await Each{({ const Value t20366 = a2_12624; ({ const Value t20367[] = {p_12625, ({ const Value t20368 = S37_12623; ({ const Value t20369[] = {Value(3.0), Value(4.5)}; invoke(t20368, NM(86), SITE(13163), t20369, uint32_t(2)); }); })}; invoke(t20366, NM(890), SITE(13164), t20367, uint32_t(2)); }); })});
}
if (truthy(({ const Value t20370 = S37_12623; ({ const Value t20371[] = {Value(0.5)}; invoke(t20370, NM(571), SITE(13165), t20371, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20372[] = {S37_12623, a2_12624, add(get(S37_12623, NM(0), SITE(13166)), Value(1.5)), Value(0.4)}; call(G.leap_5340, undefined, t20372, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t20373[] = {S37_12623, a2_12624, ({ const Value t20374 = S37_12623; ({ const Value t20375[] = {Value(6.0), Value(14.0)}; invoke(t20374, NM(86), SITE(13167), t20375, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t20373, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20376 = a2_12624; ({ const Value t20377[] = {Value(0.0), G.slow_932}; invoke(t20376, NM(892), SITE(13168), t20377, uint32_t(2)); }); })});
co_return undefined;
}
Value w1277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33008
Value w1330(const Call& c) { (void)c;     Value p_12827 = c[0]; Value q2_12828 = c[1]; 
return Value(({ Value t21542 = element(q2_12828, 1.0); (num(t21542) - num(element(p_12827, 1.0))); }));
}
// limb6 36016
Value f1434(Value i_13275, Value l_13276, bool far6_13277, Value q2_13193, Value C3_13196, Value c2_13187, bool big3_13198) { 
Value f3_13278 = (truthy(get(q2_13193, NM(240), SITE(15081))) ? (far6_13277 ? get(C3_13196, NM(976), SITE(15077)) : get(C3_13196, NM(240), SITE(15078))) : (far6_13277 ? get(C3_13196, NM(281), SITE(15079)) : get(C3_13196, NM(154), SITE(15080))));
(void)f1423(l_13276, c2_13187);
(void)({ const Value t23030 = f3_13278; set(c2_13187, NM(49), t23030, SITE(15082)); t23030; });
(void)({ const Value t23031 = c2_13187; invoke(t23031, NM(134), SITE(15083), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23033 = ({ const Value t23032 = get(q2_13193, NM(977), SITE(15084)); truthy(t23032) ? t23032 : get(q2_13193, NM(978), SITE(15085)); }); truthy(t23033) ? t23033 : get(q2_13193, NM(807), SITE(15086)); }))) {
{
(void)({ const Value t23034 = c2_13187; invoke(t23034, NM(54), SITE(15087), nullptr, uint32_t(0)); });
(void)({ const Value t23035 = c2_13187; invoke(t23035, NM(254), SITE(15088), nullptr, uint32_t(0)); });
Value H5_13279 = element(element(get(q2_13193, NM(103), SITE(15089)), i_13275), 1.0);
if (truthy(get(q2_13193, NM(977), SITE(15090)))) {
{
(void)({ const Value t23036 = (far6_13277 ? get(C3_13196, NM(979), SITE(15091)) : element(C3_13196, element(get(q2_13193, NM(977), SITE(15092)), 0.0))); set(c2_13187, NM(49), t23036, SITE(15093)); t23036; });
(void)({ const Value t23037 = c2_13187; ({ const Value t23038[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H5_13279) * num(element(get(q2_13193, NM(977), SITE(15094)), 1.0))) + 0.1))}; invoke(t23037, NM(235), SITE(15095), t23038, uint32_t(4)); }); });
}
}
if (truthy(get(q2_13193, NM(978), SITE(15096)))) {
{
(void)({ const Value t23039 = get(C3_13196, NM(755), SITE(15097)); set(c2_13187, NM(49), t23039, SITE(15098)); t23039; });
(void)({ const Value t23040 = c2_13187; ({ const Value t23041[] = {Value((-3.0)), Value((num(H5_13279) * 0.42)), Value(6.0), Value((num(H5_13279) * 0.16))}; invoke(t23040, NM(235), SITE(15099), t23041, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23042 = get(q2_13193, NM(807), SITE(15100)); !truthy(t23042) ? t23042 : Value(big3_13198); }))) {
{
(void)({ const Value t23043 = get(C3_13196, NM(755), SITE(15101)); set(c2_13187, NM(131), t23043, SITE(15102)); t23043; });
(void)({ const double t23044 = (num(get(q2_13193, NM(807), SITE(15103))) * 0.5); set(c2_13187, NM(135), Value(t23044), SITE(15104)); t23044; });
(void)({ const Value t23045 = c2_13187; invoke(t23045, NM(132), SITE(15105), nullptr, uint32_t(0)); });
{ Value h4_13280 = Value(0.08);
for (; ({ Value t23048 = h4_13280; less(t23048, Value((num(H5_13279) * 0.95)), 0); }); (void)(h4_13280 = ({ Value t23046 = h4_13280; add(t23046, get(q2_13193, NM(807), SITE(15106))); }))) {
{
(void)({ const Value t23049 = c2_13187; ({ const Value t23050[] = {Value((-3.0)), h4_13280}; invoke(t23049, NM(139), SITE(15107), t23050, uint32_t(2)); }); });
(void)({ const Value t23051 = c2_13187; ({ const Value t23052[] = {Value(3.0), h4_13280}; invoke(t23051, NM(138), SITE(15108), t23052, uint32_t(2)); }); });
}
} }
(void)({ const Value t23053 = c2_13187; invoke(t23053, NM(136), SITE(15109), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23054 = c2_13187; invoke(t23054, NM(61), SITE(15110), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 36085
Value w1437(const Call& c) { (void)c;   const Value C3_13196 = c.fn->held_()[0]; const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2];   
(void)({ const Value t23069 = get(C3_13196, NM(154), SITE(15126)); set(c2_13187, NM(49), t23069, SITE(15127)); t23069; });
(void)({ const Value t23070 = c2_13187; ({ const Value t23071[] = {get(q2_13193, NM(169), SITE(15128))}; invoke(t23070, NM(134), SITE(15129), t23071, uint32_t(1)); }); });
return undefined;
}
// pic2 37754
Value f1474(Value q3_13699, double w_13669, double h4_13670) { 
Value c3_13700 = ({ const Value t23912 = global(NM(30), SITE(15670)); ({ const Value t23913[] = {TX(303)}; invoke(t23912, NM(591), SITE(15671), t23913, uint32_t(1)); }); });
(void)({ const double t23914 = w_13669; set(c3_13700, NM(51), Value(t23914), SITE(15672)); t23914; });
(void)({ const double t23915 = h4_13670; set(c3_13700, NM(338), Value(t23915), SITE(15673)); t23915; });
(void)({ const Value t23918 = ({ const Value t23916 = c3_13700; ({ const Value t23917[] = {TX(304)}; invoke(t23916, NM(592), SITE(15674), t23917, uint32_t(1)); }); }); ({ const Value t23919[] = {q3_13699, Value(0.0), Value(0.0)}; invoke(t23918, NM(595), SITE(15675), t23919, uint32_t(3)); }); });
return c3_13700;
}
// function 41207
Value w1554(const Call& c) { (void)c;     Value f3_14242 = c[0]; 
return Value((!equal(get(f3_14242, NM(9), SITE(16389)), TX(1418)) && !equal(get(f3_14242, NM(9), SITE(16390)), TX(1419))));
}
// function 41221
Value w1557(const Call& c) { (void)c;     Value w_14254 = c[0]; 
return f1528(get(w_14254, NM(46), SITE(16393)));
}
// function 42936
Value w1663(const Call& c) { (void)c;   const Value o_14894 = c.fn->held_()[0]; const Value c2_14895 = c.fn->held_()[1];  Value p_15025 = c[0]; Value x_15026 = c[1]; Value y_15027 = c[2]; Value k_15028 = c[3]; 
if ((equal(get(p_15025, NM(107), SITE(17929)), TX(1568)) || equal(get(p_15025, NM(107), SITE(17930)), TX(1570)))) {
(void)f1662(p_15025, x_15026, y_15027, k_15028, false, o_14894, c2_14895);
}
return undefined;
}
// face4 52255
Value f2005(Value q2_18425, Box* f3_17114, Box* dz_17106, Box* X02_17221, Box* X12_17222, Box* along3_17294, Box* smear_17187, Box* L2_17146, Value world_17095, Box* RG_17107, Box* frost_17176, Box* PX_17125, Box* PY_17126, Box* c2_17093, Box* LEAFS2_17171, Box* ground4_17179, Value box10_17094, Value h4_17099, Box* line8_17182, Box* white2_17140, Box* snowy7_17175, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* inTunnel_17203, Box* right_17124, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* pale2_17181, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* dry6_17177, Box* rock2_17180, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
Value z_18426 = add(f2137(Value((num(({ Value t34944 = get(q2_18425, NM(100), SITE(22501)); add(t34944, get(q2_18425, NM(169), SITE(22502))); })) / 2.0)), world_17095), Value(2.3)); double m3_18427 = (num(f3_17114->v) / num(add(z_18426, dz_17106->v))); double a2_18428 = ({ Value t34945 = get(q2_18425, NM(100), SITE(22503)); Jmax(num(t34945), (num(X02_17221->v) - 6.0)); }); double b_18429 = ({ Value t34946 = get(q2_18425, NM(169), SITE(22504)); Jmin(num(t34946), num(add(X12_17222->v, Value(6.0)))); }); Value XS_18430 = f2004(Value(a2_18428), Value(b_18429), Value(1.3)); double nn_18431 = (num(lengthOf(XS_18430, SITE(22505))) - 1.0); double blur3_18432 = (num(smear_17187->v) * m3_18427); double crisp_18433 = (1.0 - num(({ const Value t34947[] = {Value((blur3_18432 / 26.0))}; call(G.clamp_25, undefined, t34947, uint32_t(1)); }))); Value r_18434 = ({ const Value t34948 = L2_17146->v; ({ const Value t34949[] = {({ const Value t34951 = ({ const Value t34950[] = {get(get(world_17095, NM(62), SITE(22506)), NM(1), SITE(22507)), get(q2_18425, NM(9), SITE(22508))}; call(G.soilOf2_1134, undefined, t34950, uint32_t(2)); }); truthy(t34951) ? t34951 : get(element(RG_17107->v, get(q2_18425, NM(9), SITE(22509))), NM(308), SITE(22510)); })}; invoke(t34948, NM(229), SITE(22511), t34949, uint32_t(1)); }); }); Value col_18435 = f2110(r_18434, Value(0.3), snowy7_17175, white2_17140); Value top2_18437 = Value(function(w2007, "top2", 1, {q2_18425, world_17095}, 2)); Value pts3_18438 = Value(array());
for (Walk t34952(XS_18430); t34952.next();) { Value X_18443 = t34952.now();
{
(void)({ const Value t34953 = pts3_18438; ({ const Value t34954[] = {listed({f2094(X_18443, z_18426, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t34955 = world_17095; ({ const Value t34956[] = {X_18443}; invoke(t34955, NM(338), SITE(22512), t34956, uint32_t(1)); }); }), z_18426, yh_17122, H0_17119, f3_17114, dz_17106)), Value((f2007(X_18443, q2_18425, world_17095) * m3_18427)), X_18443})}; invoke(t34953, NM(5), SITE(22513), t34954, uint32_t(1)); }); });
}
}
(void)({ const Value t34957 = c2_17093->v; invoke(t34957, NM(132), SITE(22514), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_17107->v, get(q2_18425, NM(9), SITE(22515))), NM(1380), SITE(22516)))) {
{ double i_18444 = std::floor((a2_18428 / 3.1));
for (; (i_18444 < (b_18429 / 3.1)); (i_18444 = (i_18444 + 1.0))) {
{
Value R3_18445 = ({ const Value t34959[] = {get(world_17095, NM(72), SITE(22517)), Value(999.0), Value(i_18444)}; call(G.hash_29, undefined, t34959, uint32_t(3)); });
if (less(R3_18445, Value(0.5), 1)) {
continue;
}
double X_18446 = (({ double t34960 = i_18444; (t34960 + (2.0 * num(R3_18445))); }) * 3.1); Value x_18447 = f2094(Value(X_18446), z_18426, carX_17120, s2_17116, f3_17114, dz_17106); double y_18448 = ({ double t34965 = ({ double t34963 = f2095(({ const Value t34961 = world_17095; ({ const Value t34962[] = {Value(X_18446)}; invoke(t34961, NM(338), SITE(22518), t34962, uint32_t(1)); }); }), z_18426, yh_17122, H0_17119, f3_17114, dz_17106); (t34963 - (f2007(Value(X_18446), q2_18425, world_17095) * m3_18427)); }); (t34965 + (({ double t34964 = (0.1 + (0.22 * num(R3_18445))); (t34964 * (0.7 + (2.0 * num(R3_18445)))); }) * m3_18427)); });
(void)({ const Value t34966[] = {c2_17093->v, ({ Value t34968 = ({ Value t34967 = G.SHAPES2_1415; element(t34967, (truthy(get(element(RG_17107->v, get(q2_18425, NM(9), SITE(22520))), NM(453), SITE(22521))) ? (truthy(get(G.SHAPES2_1415, NM(1421), SITE(22519))) ? TX(1684) : TX(1665)) : TX(77))); }); element(t34968, double(i32(i_18444) & i32(3.0))); }), x_18447, Value(y_18448), Value(((0.7 + (2.0 * num(R3_18445))) * m3_18427)), Value((1.0 + (blur3_18432 / 40.0)))}; call(G.poly_1424, undefined, t34966, uint32_t(6)); });
}
} }
}
(void)({ Value t34974 = c2_17093->v; ({ const Value t34973 = ({ const Value t34969[] = {f2110(({ const Value t34970 = L2_17146->v; ({ const Value t34971[] = {element(LEAFS2_17171->v, (truthy(({ const Value t34972 = get(element(RG_17107->v, get(q2_18425, NM(9), SITE(22522))), NM(453), SITE(22523)); !truthy(t34972) ? t34972 : get(LEAFS2_17171->v, NM(1421), SITE(22524)); })) ? TX(1684) : TX(77)))}; invoke(t34970, NM(229), SITE(22525), t34971, uint32_t(1)); }); }), Value(0.92), snowy7_17175, white2_17140)}; call(G.css_1312, undefined, t34969, uint32_t(1)); }); set(t34974, NM(49), t34973, SITE(22526)); t34973; }); });
(void)({ const Value t34975 = c2_17093->v; invoke(t34975, NM(134), SITE(22527), nullptr, uint32_t(0)); });
(void)({ const Value t34976 = c2_17093->v; invoke(t34976, NM(132), SITE(22528), nullptr, uint32_t(0)); });
(void)({ const Value t34977 = pts3_18438; ({ const Value t34978[] = {Value(function(w2008, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t34977, NM(12), SITE(22529), t34978, uint32_t(1)); }); });
{ double i_18451 = nn_18431;
for (; (i_18451 >= 0.0); (i_18451 = (i_18451 - 1.0))) {
(void)({ const Value t34980 = c2_17093->v; ({ const Value t34981[] = {element(element(pts3_18438, i_18451), 0.0), add(element(element(pts3_18438, i_18451), 1.0), Value(2.0))}; invoke(t34980, NM(138), SITE(22530), t34981, uint32_t(2)); }); });
} }
(void)({ const Value t34982 = c2_17093->v; invoke(t34982, NM(137), SITE(22531), nullptr, uint32_t(0)); });
(void)({ Value t34985 = c2_17093->v; ({ const Value t34984 = ({ const Value t34983[] = {col_18435}; call(G.css_1312, undefined, t34983, uint32_t(1)); }); set(t34985, NM(49), t34984, SITE(22532)); t34984; }); });
(void)({ const Value t34986[] = {Value(function(w2009, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.row_305, undefined, t34986, uint32_t(1)); });
Value sno_18439 = ({ const Value t34987[] = {get(L2_17146->v, NM(62), SITE(22533)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t34988 = (0.2 + (0.16 * num(get(L2_17146->v, NM(291), SITE(22534))))); (t34988 + (0.64 * num(get(L2_17146->v, NM(223), SITE(22535))))); }))}; call(G.mixc_1313, undefined, t34987, uint32_t(3)); });
(void)({ const Value t34989 = c2_17093->v; invoke(t34989, NM(54), SITE(22536), nullptr, uint32_t(0)); });
(void)({ const Value t34990 = c2_17093->v; invoke(t34990, NM(254), SITE(22537), nullptr, uint32_t(0)); });
(void)({ Value t34991 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f1619(t34991, q2_18425, made(SHAPE(385), {pts3_18438, z_18426, Value(m3_18427), Value(a2_18428), Value(b_18429), top2_18437, col_18435, ground4_17179->v, sno_18439, Value(crisp_18433), Value(blur3_18432)})); });
if (truthy(({ const Value t34992 = get(q2_18425, NM(1422), SITE(22538)); !truthy(t34992) ? t34992 : Value((crisp_18433 > 0.15)); }))) {
{
Value na_18452 = ({ const Value t34993[] = {get(q2_18425, NM(100), SITE(22539)), get(q2_18425, NM(169), SITE(22540)), Value(0.28)}; call(G.mix_26, undefined, t34993, uint32_t(3)); }); Value nb_18453 = ({ const Value t34994[] = {get(q2_18425, NM(100), SITE(22541)), get(q2_18425, NM(169), SITE(22542)), Value((0.28 + (0.3 * num(({ const Value t34995[] = {get(q2_18425, NM(78), SITE(22543)), Value(5.0)}; call(G.hash_29, undefined, t34995, uint32_t(2)); })))))}; call(G.mix_26, undefined, t34994, uint32_t(3)); });
(void)({ const Value t34996 = c2_17093->v; invoke(t34996, NM(132), SITE(22544), nullptr, uint32_t(0)); });
(void)({ const Value t34997 = c2_17093->v; ({ const Value t34998[] = {f2094(na_18452, z_18426, carX_17120, s2_17116, f3_17114, dz_17106), Value(0.0)}; invoke(t34997, NM(139), SITE(22545), t34998, uint32_t(2)); }); });
{ double X_18456 = Jmax(num(na_18452), a2_18428);
for (; (X_18456 < Jmin(num(nb_18453), b_18429)); (void)(X_18456 = (X_18456 + 0.8))) {
for (Walk t35000(listed({Value((-1.0)), Value(1.0)})); t35000.next();) { Value d_18457 = t35000.now();
{
double y02_18458 = f2095(({ const Value t35001 = world_17095; ({ const Value t35002[] = {Value(X_18456)}; invoke(t35001, NM(338), SITE(22546), t35002, uint32_t(1)); }); }), z_18426, yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ const Value t35003 = c2_17093->v; ({ const Value t35004[] = {f2094(Value(X_18456), z_18426, carX_17120, s2_17116, f3_17114, dz_17106), Value(y02_18458)}; invoke(t35003, NM(139), SITE(22547), t35004, uint32_t(2)); }); });
(void)({ const Value t35005 = c2_17093->v; ({ const Value t35006[] = {f2094(Value(({ double t35007 = X_18456; (t35007 + (num(d_18457) * 6.0)); })), z_18426, carX_17120, s2_17116, f3_17114, dz_17106), Value((y02_18458 - (9.0 * m3_18427)))}; invoke(t35005, NM(138), SITE(22548), t35006, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t35008 = c2_17093->v; invoke(t35008, NM(54), SITE(22549), nullptr, uint32_t(0)); });
Value xa_18454 = f2094(na_18452, z_18426, carX_17120, s2_17116, f3_17114, dz_17106); Value xb_18455 = f2094(nb_18453, z_18426, carX_17120, s2_17116, f3_17114, dz_17106);
(void)({ const Value t35009 = c2_17093->v; invoke(t35009, NM(132), SITE(22550), nullptr, uint32_t(0)); });
(void)({ const Value t35010 = c2_17093->v; ({ const Value t35011[] = {xa_18454, get(box10_17094, NM(33), SITE(22551)), Value((num(xb_18455) - num(xa_18454))), h4_17099}; invoke(t35010, NM(227), SITE(22552), t35011, uint32_t(4)); }); });
(void)({ const Value t35012 = c2_17093->v; invoke(t35012, NM(254), SITE(22553), nullptr, uint32_t(0)); });
(void)({ const Value t35013 = c2_17093->v; invoke(t35013, NM(132), SITE(22554), nullptr, uint32_t(0)); });
{ double X_18459 = std::floor((Jmax(num(na_18452), a2_18428) - 7.0));
for (; (X_18459 < (Jmin(num(nb_18453), b_18429) + 7.0)); (void)(X_18459 = (X_18459 + 0.9))) {
for (Walk t35015(listed({Value((-1.0)), Value(1.0)})); t35015.next();) { Value d_18460 = t35015.now();
{
double y02_18461 = (f2095(({ const Value t35016 = world_17095; ({ const Value t35017[] = {Value(X_18459)}; invoke(t35016, NM(338), SITE(22555), t35017, uint32_t(1)); }); }), z_18426, yh_17122, H0_17119, f3_17114, dz_17106) - (0.3 * m3_18427));
(void)({ const Value t35018 = c2_17093->v; ({ const Value t35019[] = {f2094(Value(X_18459), z_18426, carX_17120, s2_17116, f3_17114, dz_17106), Value(y02_18461)}; invoke(t35018, NM(139), SITE(22556), t35019, uint32_t(2)); }); });
(void)({ const Value t35020 = c2_17093->v; ({ const Value t35021[] = {f2094(Value(({ double t35022 = X_18459; (t35022 + (num(d_18460) * 7.0)); })), z_18426, carX_17120, s2_17116, f3_17114, dz_17106), Value((y02_18461 - (11.0 * m3_18427)))}; invoke(t35020, NM(138), SITE(22557), t35021, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35026 = c2_17093->v; ({ const Value t35025 = ({ const Value t35023[] = {({ const Value t35024[] = {line8_17182->v, G.WHITE8_1386, Value(0.3)}; call(G.mixc_1313, undefined, t35024, uint32_t(3)); }), Value((0.26 * crisp_18433))}; call(G.css_1312, undefined, t35023, uint32_t(2)); }); set(t35026, NM(131), t35025, SITE(22558)); t35025; }); });
(void)({ const double t35027 = 0.7; set(c2_17093->v, NM(135), Value(t35027), SITE(22559)); t35027; });
(void)({ const Value t35028 = c2_17093->v; invoke(t35028, NM(136), SITE(22560), nullptr, uint32_t(0)); });
(void)({ const Value t35029 = c2_17093->v; invoke(t35029, NM(61), SITE(22561), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35030 = c2_17093->v; invoke(t35030, NM(61), SITE(22562), nullptr, uint32_t(0)); });
if (less(white2_17140->v, Value(0.4), 1)) {
{
(void)({ const Value t35031 = c2_17093->v; invoke(t35031, NM(132), SITE(22563), nullptr, uint32_t(0)); });
(void)({ const Value t35032 = pts3_18438; ({ const Value t35033[] = {Value(function(w2010, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t35032, NM(12), SITE(22564), t35033, uint32_t(1)); }); });
(void)({ const Value t35034 = TX(70); set(c2_17093->v, NM(129), t35034, SITE(22565)); t35034; });
(void)({ Value t35039 = c2_17093->v; ({ const Value t35038 = ({ const Value t35035[] = {({ const Value t35036[] = {get(L2_17146->v, NM(62), SITE(22566)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35037 = (0.2 + (0.16 * num(get(L2_17146->v, NM(291), SITE(22567))))); (t35037 + (0.64 * num(get(L2_17146->v, NM(223), SITE(22568))))); }))}; call(G.mixc_1313, undefined, t35036, uint32_t(3)); })}; call(G.css_1312, undefined, t35035, uint32_t(1)); }); set(t35039, NM(131), t35038, SITE(22569)); t35038; }); });
(void)({ Value t35041 = c2_17093->v; ({ const double t35040 = ((0.95 * m3_18427) * num(white2_17140->v)); set(t35041, NM(135), Value(t35040), SITE(22570)); t35040; }); });
(void)({ const Value t35042 = c2_17093->v; invoke(t35042, NM(136), SITE(22571), nullptr, uint32_t(0)); });
(void)({ const Value t35043 = TX(1326); set(c2_17093->v, NM(129), t35043, SITE(22572)); t35043; });
}
}
if ((crisp_18433 > 0.02)) {
{
Value dry7_18464 = ({ const Value t35044 = get(element(RG_17107->v, get(q2_18425, NM(9), SITE(22573))), NM(453), SITE(22574)); truthy(t35044) ? t35044 : get(element(RG_17107->v, get(q2_18425, NM(9), SITE(22575))), NM(1380), SITE(22576)); });
for (Walk t35045(listed({listed({Value(0.0), ({ const Value t35047[] = {ground4_17179->v, G.BLACK6_1389, Value(0.16)}; call(G.mixc_1313, undefined, t35047, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t35048[] = {ground4_17179->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L2_17146->v, NM(223), SITE(22577)))))}; call(G.mixc_1313, undefined, t35048, uint32_t(3)); }), Value(1.0)})})); t35045.next();) { const Value t35046 = listOf(t35045.now()); Value k2_18465 = element(t35046, 0.0); Value tint4_18466 = element(t35046, 1.0); Value al_18467 = element(t35046, 2.0);
{
(void)({ const Value t35049 = c2_17093->v; invoke(t35049, NM(132), SITE(22578), nullptr, uint32_t(0)); });
{ double i_18468 = std::floor((a2_18428 / 0.7));
for (; (i_18468 < (b_18429 / 0.7)); (i_18468 = (i_18468 + 1.0))) {
{
Value R3_18469 = ({ const Value t35051[] = {get(world_17095, NM(72), SITE(22579)), Value(1003.0), Value(i_18468)}; call(G.hash_29, undefined, t35051, uint32_t(3)); });
if ((less(R3_18469, Value((truthy(dry7_18464) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_18468) & i32(1.0))), k2_18465))) {
continue;
}
double X_18470 = (num(({ double t35053 = i_18468; add(Value(t35053), ({ const Value t35052[] = {get(world_17095, NM(72), SITE(22580)), Value(1004.0), Value(i_18468)}; call(G.hash_29, undefined, t35052, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_18470), add(get(q2_18425, NM(100), SITE(22581)), Value(1.0)), 0) || (X_18470 > (num(get(q2_18425, NM(169), SITE(22582))) - 1.0)))) {
continue;
}
Value x_18471 = f2094(Value(X_18470), z_18426, carX_17120, s2_17116, f3_17114, dz_17106); double y_18472 = (({ double t35056 = f2095(({ const Value t35054 = world_17095; ({ const Value t35055[] = {Value(X_18470)}; invoke(t35054, NM(338), SITE(22583), t35055, uint32_t(1)); }); }), z_18426, yh_17122, H0_17119, f3_17114, dz_17106); (t35056 - (f2007(Value(X_18470), q2_18425, world_17095) * m3_18427)); }) + 1.6); double H_2_18473 = ((0.16 + ({ double t35057 = (0.5 * num(R3_18469)); (t35057 * (truthy(dry7_18464) ? 0.8 : 1.0)); })) * m3_18427); double W6_18474 = (((0.16 + (0.3 * num(({ const Value t35058[] = {get(world_17095, NM(72), SITE(22584)), Value(1005.0), Value(i_18468)}; call(G.hash_29, undefined, t35058, uint32_t(3)); })))) * m3_18427) + (blur3_18432 * 0.3));
(void)({ const Value t35059 = c2_17093->v; ({ const Value t35060[] = {Value((num(x_18471) - W6_18474)), Value(y_18472)}; invoke(t35059, NM(139), SITE(22585), t35060, uint32_t(2)); }); });
(void)({ const Value t35061 = c2_17093->v; ({ const Value t35062[] = {Value((num(x_18471) - (W6_18474 * 0.55))), Value((y_18472 - (H_2_18473 * 0.55)))}; invoke(t35061, NM(138), SITE(22586), t35062, uint32_t(2)); }); });
(void)({ const Value t35063 = c2_17093->v; ({ const Value t35064[] = {Value((num(x_18471) - (W6_18474 * 0.3))), Value((y_18472 - (H_2_18473 * 0.3)))}; invoke(t35063, NM(138), SITE(22587), t35064, uint32_t(2)); }); });
(void)({ const Value t35065 = c2_17093->v; ({ const Value t35066[] = {add(x_18471, Value((W6_18474 * 0.08))), Value((y_18472 - H_2_18473))}; invoke(t35065, NM(138), SITE(22588), t35066, uint32_t(2)); }); });
(void)({ const Value t35067 = c2_17093->v; ({ const Value t35068[] = {add(x_18471, Value((W6_18474 * 0.3))), Value((y_18472 - (H_2_18473 * 0.42)))}; invoke(t35067, NM(138), SITE(22589), t35068, uint32_t(2)); }); });
(void)({ const Value t35069 = c2_17093->v; ({ const Value t35070[] = {add(x_18471, Value((W6_18474 * 0.7))), Value((y_18472 - (H_2_18473 * 0.62)))}; invoke(t35069, NM(138), SITE(22590), t35070, uint32_t(2)); }); });
(void)({ const Value t35071 = c2_17093->v; ({ const Value t35072[] = {add(x_18471, Value(W6_18474)), Value(y_18472)}; invoke(t35071, NM(138), SITE(22591), t35072, uint32_t(2)); }); });
}
} }
(void)({ Value t35075 = c2_17093->v; ({ const Value t35074 = ({ const Value t35073[] = {tint4_18466, al_18467}; call(G.css_1312, undefined, t35073, uint32_t(2)); }); set(t35075, NM(49), t35074, SITE(22592)); t35074; }); });
(void)({ const Value t35076 = c2_17093->v; invoke(t35076, NM(134), SITE(22593), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t35077 = c2_17093->v; invoke(t35077, NM(132), SITE(22594), nullptr, uint32_t(0)); });
{ double i_18475 = std::floor((a2_18428 / 1.7));
for (; (i_18475 < (b_18429 / 1.7)); (i_18475 = (i_18475 + 1.0))) {
{
Value R3_18476 = ({ const Value t35079[] = {get(world_17095, NM(72), SITE(22595)), Value(1001.0), Value(i_18475)}; call(G.hash_29, undefined, t35079, uint32_t(3)); });
if (less(R3_18476, Value(0.4), 1)) {
continue;
}
double X_18477 = (({ double t35080 = i_18475; (t35080 + (num(R3_18476) / 0.4)); }) * 1.7); Value x_18478 = f2094(Value(X_18477), Value((num(z_18426) - 0.8)), carX_17120, s2_17116, f3_17114, dz_17106); double y_18479 = ({ Value t35083 = ({ const Value t35081 = world_17095; ({ const Value t35082[] = {Value(X_18477)}; invoke(t35081, NM(338), SITE(22596), t35082, uint32_t(1)); }); }); f2095(t35083, Value((num(z_18426) - 0.8)), yh_17122, H0_17119, f3_17114, dz_17106); }); double u_18480 = ((0.2 + (0.9 * num(R3_18476))) * m3_18427);
(void)({ const Value t35084 = c2_17093->v; ({ const Value t35085[] = {Value((num(x_18478) - u_18480)), Value(y_18479)}; invoke(t35084, NM(139), SITE(22597), t35085, uint32_t(2)); }); });
(void)({ const Value t35086 = c2_17093->v; ({ const Value t35087[] = {Value((num(x_18478) - (u_18480 * 0.6))), Value((y_18479 - (u_18480 * 0.8)))}; invoke(t35086, NM(138), SITE(22598), t35087, uint32_t(2)); }); });
(void)({ const Value t35088 = c2_17093->v; ({ const Value t35089[] = {add(x_18478, Value((u_18480 * 0.4))), Value((y_18479 - (u_18480 * 0.9)))}; invoke(t35088, NM(138), SITE(22599), t35089, uint32_t(2)); }); });
(void)({ const Value t35090 = c2_17093->v; ({ const Value t35091[] = {add(add(x_18478, Value(u_18480)), Value((blur3_18432 * 0.2))), Value(y_18479)}; invoke(t35090, NM(138), SITE(22600), t35091, uint32_t(2)); }); });
}
} }
(void)({ Value t35095 = c2_17093->v; ({ const Value t35094 = ({ const Value t35092[] = {({ const Value t35093[] = {col_18435, G.BLACK6_1389, Value(0.24)}; call(G.mixc_1313, undefined, t35093, uint32_t(3)); })}; call(G.css_1312, undefined, t35092, uint32_t(1)); }); set(t35095, NM(49), t35094, SITE(22601)); t35094; }); });
(void)({ const Value t35096 = c2_17093->v; invoke(t35096, NM(134), SITE(22602), nullptr, uint32_t(0)); });
(void)({ const Value t35097 = c2_17093->v; invoke(t35097, NM(54), SITE(22603), nullptr, uint32_t(0)); });
(void)({ const Value t35098 = c2_17093->v; ({ const Value t35099[] = {Value(((-0.05) * m3_18427)), Value(((-0.07) * m3_18427))}; invoke(t35098, NM(153), SITE(22604), t35099, uint32_t(2)); }); });
(void)({ const Value t35100 = c2_17093->v; invoke(t35100, NM(254), SITE(22605), nullptr, uint32_t(0)); });
(void)({ Value t35104 = c2_17093->v; ({ const Value t35103 = ({ const Value t35101[] = {({ const Value t35102[] = {col_18435, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L2_17146->v, NM(223), SITE(22606)))))}; call(G.mixc_1313, undefined, t35102, uint32_t(3)); })}; call(G.css_1312, undefined, t35101, uint32_t(1)); }); set(t35104, NM(49), t35103, SITE(22607)); t35103; }); });
(void)({ const Value t35105 = c2_17093->v; invoke(t35105, NM(134), SITE(22608), nullptr, uint32_t(0)); });
(void)({ const Value t35106 = c2_17093->v; invoke(t35106, NM(61), SITE(22609), nullptr, uint32_t(0)); });
return undefined;
}
// function 53182
Value w2079(const Call& c) { (void)c;   Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_18869 = c[0]; 
return Value(f2095(h5_18869, z_18832, yh_17122, H0_17119, f3_17114, dz_17106));
}
// function 53257
Value w2085(const Call& c) { (void)c;   const Value st4_17096 = c.fn->held_()[0]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_17337 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_17336 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_17325 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_17338 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t36334 = st4_17096; ({ const Value t36335[] = {c2_17093->v, myX_17337->v, carY_17336->v, me_17325->v, pitch_17338->v}; invoke(t36334, NM(898), SITE(23330), t36335, uint32_t(5)); }); });
}
// kit5 49898
Value f2116(Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* c2_17093, Value box10_17094, Box* right_17124, Value world_17095, Box* land_17111, Value st4_17096, Box* s2_17116, Box* v_17103, Box* vel_17102, Box* f3_17114, Box* k_17113, Box* dz_17106, Box* PX_17125, Box* PY_17126, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* L2_17146, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
return ({ Value t36721 = kit__17193->v; if (!truthy(t36721)) { t36721 = made(SHAPE(390), {keep4_17197->v, big3_17190->v, turn4_17110->v, sunX_17131->v, view10_17127->v, along3_17294->v, inTunnel_17203->v, Value(G.STEP7_1381), c2_17093->v, box10_17094, right_17124->v, world_17095, land_17111->v, st4_17096, s2_17116->v, v_17103->v, vel_17102->v, f3_17114->v, k_17113->v, dz_17106->v, PX_17125->v, PY_17126->v, H0_17119->v, yh_17122->v, bot_17123->v, X02_17221->v, X12_17222->v, L2_17146->v, line8_17182->v, pale2_17181->v, white2_17140->v, here3_17117->v, time_17108->v, sky2_17128->v, lamps3_17159->v, lampK_17156->v, Value(true), glare_17161->v, thick_17163->v, win3_17166->v, hour_17162->v, dew_17189->v, doy_17135->v, sunEl_17129->v, bare6_17137->v, autumn2_17136->v, snow2_17138->v, ra_17141->v, rb_17142->v, rt_17143->v, RG_17107->v, now3_17168->v, own8_17101->v, len_17112->v, water5_17202->v, seaNow_17211->v, FARS2_17216->v, motor_17217->v, G.css_1312, G.mixc_1313, G.hex2_1311, G.F_114, tone3_17186->v, across2_17255->v, airy2_17184->v, frost_17176->v, dry6_17177->v, ground4_17179->v, rock2_17180->v, smear_17187->v, ({ const Value t36722[] = {line8_17182->v, Value(0.7)}; call(G.css_1312, undefined, t36722, uint32_t(2)); }), ride4_17329->v, veh_17331->v, folk3_17287->v, lives_17283->v, herd_17291->v, animal_17289->v, stroll2_17288->v, looks_17286->v, dust2_17292->v, blinkOn_17293->v, headlamp_17333->v, near11_17229->v, clearOf_17236->v, world_17095, G.hash_29, G.noise_30, G.clamp_25, G.mix_26, G.ease_28, G.SHAPES2_1415, G.poly_1424, G.bird_5302, G.beast_5300, G.person_5301, G.sketch_5281, G.WARM7_1385, G.WHITE8_1386, G.LAMP_1388, G.RED4_1387, G.BLACK6_1389}); kit__17193->v = t36721; } t36721; });
}
// open10 50504
Value f2163(Value k2_19301, Box* land_17111, Box* n3_19274, Box* f3_17114, double i0_19277, Value R3_19280, Value lv_19298) { 
Value q2_19302 = ({ const Value t36990 = land_17111->v; ({ const Value t36991[] = {n3_19274->v, f3_17114->v, add(Value(i0_19277), k2_19301)}; invoke(t36990, NM(1345), SITE(23711), t36991, uint32_t(3)); }); });
return ({ const Value t36993 = element(get(R3_19280, NM(434), SITE(23712)), q2_19302); !truthy(t36993) ? t36993 : Value(({ Value t36992 = element(get(R3_19280, NM(155), SITE(23713)), q2_19302); less(t36992, add(lv_19298, Value(0.1)), 0); })); });
}
Value w2163(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_19277 = num(c.fn->held_()[3]); const Value R3_19280 = c.fn->held_()[4]; const Value lv_19298 = c.fn->held_()[5]; return Value(f2163(c[0], land_17111, n3_19274, f3_17114, i0_19277, R3_19280, lv_19298)); }
// tone 53649
Value w2202(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tones_17343 = c.fn->held_()[2]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19540 = c[0]; 
return ({ const Value t37205 = tones_17343; const Value t37206 = q2_19540; Value t37204 = element(t37205, t37206); if (!truthy(t37204)) { t37204 = ({ const Value t37207[] = {({ const Value t37208[] = {({ const Value t37209[] = {f2114(Value(0.0), ({ const Value t37210 = L2_17146->v; ({ const Value t37211[] = {({ const Value t37212[] = {q2_19540}; call(G.hex2_1311, undefined, t37212, uint32_t(1)); })}; invoke(t37210, NM(229), SITE(23875), t37211, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), G.BLACK6_1389, Value(0.06)}; call(G.mixc_1313, undefined, t37209, uint32_t(3)); }), ({ const Value t37213[] = {q2_19540}; call(G.hex2_1311, undefined, t37213, uint32_t(1)); }), Value((0.34 * num(get(L2_17146->v, NM(179), SITE(23876)))))}; call(G.mixc_1313, undefined, t37208, uint32_t(3)); })}; call(G.hexOf2_1374, undefined, t37207, uint32_t(1)); }); put(t37205, t37206, t37204); } t37204; });
}
// function 58144
Value w2299(const Call& c) { Globals& G = *now_; (void)c;   const double X_20153 = num(c.fn->held_()[0]);  Value q3_20160 = c[0]; 
return Value((((equal(get(q3_20160, NM(9), SITE(24785)), TX(159)) && less(get(q3_20160, NM(74), SITE(24786)), Value(90.0), 0)) && ((X_20153 + 14.0) > ({ Value t38528 = get(q3_20160, NM(81), SITE(24787)); (num(t38528) - num(element(({ const Value t38527 = ({ Value t38526 = G.WIDE3_1614; element(t38526, get(q3_20160, NM(140), SITE(24788))); }); truthy(t38527) ? t38527 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_20153), ({ Value t38531 = get(q3_20160, NM(81), SITE(24789)); add(t38531, element(({ const Value t38530 = ({ Value t38529 = G.WIDE3_1614; element(t38529, get(q3_20160, NM(140), SITE(24790))); }); truthy(t38530) ? t38530 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 65291
Value w2472(const Call& c) { (void)c;   const Value T4_21353 = c.fn->held_()[0];  Value o_21360 = c[0]; 
return ({ const Value t41156 = T4_21353; ({ const Value t41157[] = {o_21360}; invoke(t41156, NM(134), SITE(26349), t41157, uint32_t(1)); }); });
}
// crop 67344
Value f2549(Value d_21920, Value high4_21921) { if (missing(high4_21921)) high4_21921 = Value(0.0); 
(void)(d_21920 = Value(Jmod((Jmod(num(d_21920), 365.0) + 365.0), 365.0)));
Value l_21922 = (truthy(high4_21921) ? listed({listed({Value(142.0), Value(172.0), TX(44)}), listed({Value(172.0), Value(192.0), TX(13)}), listed({Value(192.0), Value(248.0), TX(20)}), listed({Value(248.0), Value(282.0), TX(1840)})}) : listed({listed({Value(12.0), Value(28.0), TX(44)}), listed({Value(28.0), Value(48.0), TX(13)}), listed({Value(48.0), Value(108.0), TX(20)}), listed({Value(108.0), Value(138.0), TX(1840)}), listed({Value(152.0), Value(166.0), TX(44)}), listed({Value(166.0), Value(186.0), TX(13)}), listed({Value(186.0), Value(246.0), TX(20)}), listed({Value(246.0), Value(278.0), TX(1840)}), listed({Value(318.0), Value(365.0), TX(44)})}));
for (Walk t42285(l_21922); t42285.next();) { const Value t42286 = listOf(t42285.now()); Value a2_21923 = element(t42286, 0.0); Value b_21924 = element(t42286, 1.0); Value k_21925 = element(t42286, 2.0);
if ((less(d_21920, a2_21923, 3) && less(d_21920, b_21924, 0))) {
return listed({k_21925, Value(({ double t42287 = (num(d_21920) - num(a2_21923)); (t42287 / (num(b_21924) - num(a2_21923))); }))});
}
}
return listed({TX(1841), Value(0.5)});
}
// wave 68010
double f2600(Value p_22338, Value K_22301, Value sd_22318) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t43126 = ({ double t43124 = (num(get(K_22301, NM(94), SITE(27611))) * 0.7); (t43124 + (num(element(p_22338, 2.0)) * 0.06)); }); (t43126 + (2.0 * num(({ const Value t43125[] = {sd_22318, Value(1970.0), Value((num(element(p_22338, 2.0)) / 40.0))}; call(G.noise_30, undefined, t43125, uint32_t(3)); })))); })))));
}
// medinahouse 71894
Value f2708(Value K_23333, Value P14_23334, Value r_23335, Value mat5_23336, Value i_23337, Value W6_23338, Value X_23339) { Globals& G = *now_; 
const Value t45229 = K_23333; needObject(t45229); Value L2_23340 = get(t45229, NM(190), SITE(28791)); Value w_23341 = add(W6_23338, Value(0.03)); double fl_23342 = (less(({ const Value t45231[] = {Value(1.0)}; call(r_23335, undefined, t45231, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t45230[] = {Value(1.0)}; call(r_23335, undefined, t45230, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_23343 = ((3.4 * fl_23342) + 0.4); Value wall4_23344 = ({ const Value t45232[] = {({ Value t45234 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t45234, double(i32((num(({ const Value t45233[] = {Value(2.0)}; call(r_23335, undefined, t45233, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23336, undefined, t45232, uint32_t(1)); }); Value wood4_23345 = ({ const Value t45235[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_23336, undefined, t45235, uint32_t(1)); }); Value pale2_23346 = ({ const Value t45236[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_23336, undefined, t45236, uint32_t(1)); }); bool big3_23347 = less(get(P14_23334, NM(191), SITE(28792)), Value(4.0), 1); Value q2_23348 = ({ Value t45238 = G.STRONG_1827; element(t45238, double(i32((num(({ const Value t45237[] = {Value(3.0)}; call(r_23335, undefined, t45237, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open10_23349 = (less(get(get(K_23333, NM(92), SITE(28793)), NM(93), SITE(28794)), Value(8.0), 1) && less(get(get(K_23333, NM(92), SITE(28795)), NM(93), SITE(28796)), Value(22.0), 0));
(void)({ const Value t45239 = P14_23334; ({ const Value t45240[] = {Value(0.0), Value(0.0), w_23341, Value(h4_23343), wall4_23344}; invoke(t45239, NM(204), SITE(28797), t45240, uint32_t(5)); }); });
{ double e_23351 = 0.0;
for (; ({ double t45242 = e_23351; (t45242 < ((num(w_23341) / 1.2) - 0.5)); }); (e_23351 = (e_23351 + 1.0))) {
(void)({ const Value t45243 = P14_23334; ({ const Value t45244[] = {listed({listed({Value(((e_23351 * 1.2) + 0.15)), Value(h4_23343)}), listed({Value(((e_23351 * 1.2) + 0.15)), Value((h4_23343 + 0.5))}), listed({Value(((e_23351 * 1.2) + 0.45)), Value((h4_23343 + 0.8))}), listed({Value(((e_23351 * 1.2) + 0.75)), Value((h4_23343 + 0.5))}), listed({Value(((e_23351 * 1.2) + 0.75)), Value(h4_23343)})}), wall4_23344}; invoke(t45243, NM(203), SITE(28798), t45244, uint32_t(2)); }); });
} }
double x_23350 = (num(w_23341) * (0.24 + (0.1 * num(({ const Value t45245[] = {Value(4.0)}; call(r_23335, undefined, t45245, uint32_t(1)); })))));
(void)({ const Value t45246 = P14_23334; ({ const Value t45247[] = {Value((x_23350 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_23346}; invoke(t45246, NM(204), SITE(28799), t45247, uint32_t(5)); }); });
(void)({ const Value t45248 = P14_23334; ({ const Value t45249[] = {listed({listed({Value((x_23350 - 0.7)), Value(0.0)}), listed({Value((x_23350 - 0.7)), Value(1.5)}), listed({Value((x_23350 - 1.0)), Value(2.5), Value(x_23350), Value(2.8)}), listed({Value((x_23350 + 1.0)), Value(2.5), Value((x_23350 + 0.7)), Value(1.5)}), listed({Value((x_23350 + 0.7)), Value(0.0)})}), ({ const Value t45250[] = {({ Value t45252 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t45252, double(i32((num(({ const Value t45251[] = {Value(5.0)}; call(r_23335, undefined, t45251, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23336, undefined, t45250, uint32_t(1)); })}; invoke(t45248, NM(456), SITE(28800), t45249, uint32_t(2)); }); });
if (less(({ const Value t45253[] = {Value(6.0)}; call(r_23335, undefined, t45253, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_23352 = (num(w_23341) * 0.5); double b_23353 = (num(w_23341) * 0.42);
(void)({ const Value t45254 = P14_23334; ({ const Value t45255[] = {Value(a2_23352), Value(0.0), Value(b_23353), Value(2.4), ({ const Value t45256 = K_23333; ({ const Value t45257[] = {({ const Value t45258 = K_23333; ({ const Value t45259[] = {({ const Value t45260 = L2_23340; ({ const Value t45261[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t45260, NM(229), SITE(28801), t45261, uint32_t(1)); }); }), G.OIL_2023, Value(((0.8 * num(get(L2_23340, NM(179), SITE(28802)))) * (open10_23349 ? 1.0 : 0.1)))}; invoke(t45258, NM(189), SITE(28803), t45259, uint32_t(3)); }); })}; invoke(t45256, NM(188), SITE(28804), t45257, uint32_t(1)); }); })}; invoke(t45254, NM(204), SITE(28805), t45255, uint32_t(5)); }); });
(void)({ const Value t45262 = P14_23334; ({ const Value t45263[] = {listed({listed({Value((a2_23352 - 0.2)), Value(2.9)}), listed({Value(a2_23352), Value(3.1)}), listed({Value((a2_23352 + b_23353)), Value(3.1)}), listed({Value(((a2_23352 + b_23353) + 0.3)), Value(2.3)}), listed({Value((a2_23352 - 0.4)), Value(2.3)})}), ({ const Value t45264[] = {q2_23348}; call(mat5_23336, undefined, t45264, uint32_t(1)); })}; invoke(t45262, NM(203), SITE(28806), t45263, uint32_t(2)); }); });
if (open10_23349) {
{
double kind3_23354 = double(i32((num(({ const Value t45265[] = {Value(7.0)}; call(r_23335, undefined, t45265, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_23355 = 0.0;
for (; (e_23355 < 5.0); (e_23355 = (e_23355 + 1.0))) {
{
double g_23356 = ((a2_23352 + 0.3) + ((e_23355 * b_23353) / 5.4));
if ((kind3_23354 == 0.0)) {
{
(void)({ const Value t45267 = P14_23334; ({ const Value t45268[] = {Value(g_23356), Value(0.3), Value((b_23353 / 6.6)), Value(1.7), ({ const Value t45269[] = {({ Value t45270 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t45270, Jmod(double(i32(num(add(Value(e_23355), i_23337))) & i32(255.0)), 5.0)); })}; call(mat5_23336, undefined, t45269, uint32_t(1)); })}; invoke(t45267, NM(204), SITE(28807), t45268, uint32_t(5)); }); });
if (big3_23347) {
(void)({ const Value t45271 = P14_23334; ({ const Value t45272[] = {listed({listed({listed({Value((g_23356 + 0.1)), Value(1.6)}), listed({Value((g_23356 + (b_23353 / 7.6))), Value(1.6)})}), listed({listed({Value((g_23356 + 0.1)), Value(0.8)}), listed({Value((g_23356 + (b_23353 / 7.6))), Value(0.8)})})}), pale2_23346, Value(0.8)}; invoke(t45271, NM(205), SITE(28808), t45272, uint32_t(3)); }); });
}
}
} else {
if ((kind3_23354 == 1.0)) {
{
(void)({ const Value t45273 = P14_23334; ({ const Value t45274[] = {Value((g_23356 + 0.24)), Value(0.34), Value(0.32), ({ const Value t45275[] = {({ Value t45276 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(132.0), Value(72.0)})}); element(t45276, e_23355); })}; call(mat5_23336, undefined, t45275, uint32_t(1)); })}; invoke(t45273, NM(207), SITE(28809), t45274, uint32_t(4)); }); });
(void)({ const Value t45277 = P14_23334; ({ const Value t45278[] = {listed({listed({Value(g_23356), Value(0.5)}), listed({Value((g_23356 + 0.24)), Value(1.05)}), listed({Value((g_23356 + 0.5)), Value(0.5)})}), ({ const Value t45279[] = {({ Value t45280 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(142.0), Value(78.0)})}); element(t45280, e_23355); })}; call(mat5_23336, undefined, t45279, uint32_t(1)); }), Value(false)}; invoke(t45277, NM(203), SITE(28810), t45278, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t45281 = P14_23334; ({ const Value t45282[] = {Value((g_23356 + 0.25)), Value((1.9 - (0.5 * double(i32(e_23355) & i32(1.0))))), Value(0.24), ({ const Value t45283[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_23336, undefined, t45283, uint32_t(1)); })}; invoke(t45281, NM(207), SITE(28811), t45282, uint32_t(4)); }); });
(void)({ const Value t45284 = P14_23334; ({ const Value t45285[] = {Value((g_23356 + 0.25)), Value(0.3), Value(0.28), ({ const Value t45286[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_23336, undefined, t45286, uint32_t(1)); })}; invoke(t45284, NM(207), SITE(28812), t45285, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t45287[] = {Value(8.0)}; call(r_23335, undefined, t45287, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t45288 = K_23333; ({ const Value t45289[] = {add(add(X_23339, Value(a2_23352)), Value((b_23353 * 0.4))), Value(60.0), ({ Obj* t45290 = object(4); copyInto(t45290, ({ const Value t45291 = K_23333; ({ const Value t45292[] = {i_23337}; invoke(t45291, NM(323), SITE(28813), t45292, uint32_t(1)); }); })); t45290->put(NM(84), (less(({ const Value t45293[] = {Value(9.0)}; call(r_23335, undefined, t45293, uint32_t(1)); }), Value(0.5), 0) ? TX(847) : TX(48))); t45290->put(NM(512), TX(909)); t45290->put(NM(85), Value((less(({ const Value t45294[] = {Value(10.0)}; call(r_23335, undefined, t45294, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45290}; })}; invoke(t45288, NM(96), SITE(28814), t45289, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_23357 = 1.0;
for (; (f3_23357 < fl_23342); (f3_23357 = (f3_23357 + 1.0))) {
(void)({ const Value t45296[] = {K_23333, P14_23334, Value(0.5), Value((num(w_23341) - 1.0)), Value(((3.4 * f3_23357) + 0.7)), Value(2.0), Value(1.3), r_23335, Value((20.0 + (f3_23357 * 3.0))), ({ const Value t45297[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_23336, undefined, t45297, uint32_t(1)); }), Value((f3_23357 == 1.0))}; call(G.wins_2043, undefined, t45296, uint32_t(11)); });
} }
if (less(get(L2_23340, NM(179), SITE(28815)), Value(0.01), 1)) {
(void)({ const Value t45298[] = {K_23333, P14_23334, listed({listed({Value(x_23350), Value(3.2)})}), G.OIL_2023, Value(1.0), Value(2.2)}; call(G.lampRow_1966, undefined, t45298, uint32_t(6)); });
}
return undefined;
}
Value w2708(const Call& c) { (void)c;  return Value(f2708(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// out7 76030
bool f2747(double X_23695, Value gone2_23690, double G14_23684) { 
return (std::fabs((X_23695 - num(gone2_23690))) < (G14_23684 * 1.2));
}
// tree3 77097
Value f2761(Value K_23900, Value P14_23901, Value a2_23902, Value h4_23903, Value s2_23904, Value col_23905, Value kind3_23906) { Globals& G = *now_; if (missing(kind3_23906)) kind3_23906 = TX(1905); 
Value g_23907 = element(({ const Value t46406 = G.TREES_2188; const Value t46407 = kind3_23906; Value t46405 = element(t46406, t46407); if (!truthy(t46405)) { t46405 = ({ const Value t46408 = G.shapes6_2172; const Value t46409 = element(t46408, kind3_23906); call(t46409, t46408, nullptr, uint32_t(0)); }); put(t46406, t46407, t46405); } t46405; }), Jmod(std::fabs(num(s2_23904)), 4.0)); Value l_23908 = ({ const Value t46411 = ({ const bool t46410 = ((num(get(P14_23901, NM(191), SITE(29465))) * num(h4_23903)) < 62.0); !t46410 ? Value(t46410) : get(g_23907, NM(523), SITE(29466)); }); truthy(t46411) ? t46411 : g_23907; }); const Value t46412 = K_23900; needObject(t46412); Value c2_23909 = get(t46412, NM(99), SITE(29467));
(void)({ const Value t46413 = c2_23909; invoke(t46413, NM(132), SITE(29468), nullptr, uint32_t(0)); });
for (Walk t46414(get(l_23908, NM(184), SITE(29469))); t46414.next();) { Value q2_23910 = t46414.now();
(void)({ const Value t46415 = q2_23910; ({ const Value t46416[] = {Value(function(w2762, "", 2, {c2_23909, P14_23901, a2_23902, h4_23903}, 2))}; invoke(t46415, NM(12), SITE(29470), t46416, uint32_t(1)); }); });
}
(void)({ const Value t46417 = col_23905; set(c2_23909, NM(49), t46417, SITE(29471)); t46417; });
(void)({ const Value t46418 = c2_23909; invoke(t46418, NM(134), SITE(29472), nullptr, uint32_t(0)); });
if (truthy(get(g_23907, NM(185), SITE(29473)))) {
{
(void)({ const Value t46419 = c2_23909; invoke(t46419, NM(132), SITE(29474), nullptr, uint32_t(0)); });
(void)({ const Value t46420 = get(g_23907, NM(185), SITE(29475)); ({ const Value t46421[] = {Value(function(w2763, "", 2, {c2_23909, P14_23901, a2_23902, h4_23903}, 2))}; invoke(t46420, NM(12), SITE(29476), t46421, uint32_t(1)); }); });
(void)({ const Value t46428 = ({ const Value t46422 = K_23900; ({ const Value t46423[] = {({ const Value t46424 = K_23900; ({ const Value t46425[] = {({ const Value t46426 = get(K_23900, NM(190), SITE(29477)); ({ const Value t46427[] = {(equal(kind3_23906, TX(1906)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t46426, NM(229), SITE(29478), t46427, uint32_t(1)); }); }), get(get(K_23900, NM(190), SITE(29479)), NM(62), SITE(29480)), Value(0.14)}; invoke(t46424, NM(189), SITE(29481), t46425, uint32_t(3)); }); })}; invoke(t46422, NM(188), SITE(29482), t46423, uint32_t(1)); }); }); set(c2_23909, NM(49), t46428, SITE(29483)); t46428; });
(void)({ const Value t46429 = c2_23909; invoke(t46429, NM(134), SITE(29484), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_23901, NM(191), SITE(29485))) * num(h4_23903)) > 40.0) && !equal(kind3_23906, TX(1907)))) {
{
(void)({ const Value t46430 = c2_23909; invoke(t46430, NM(132), SITE(29486), nullptr, uint32_t(0)); });
for (Walk t46431(get(l_23908, NM(184), SITE(29487))); t46431.next();) { Value q2_23917 = t46431.now();
(void)({ const Value t46432 = q2_23917; ({ const Value t46433[] = {Value(function(w2764, "", 2, {c2_23909, P14_23901, a2_23902, h4_23903}, 2))}; invoke(t46432, NM(12), SITE(29488), t46433, uint32_t(1)); }); });
}
(void)({ const Value t46436 = ({ const Value t46434 = K_23900; ({ const Value t46435[] = {get(K_23900, NM(195), SITE(29489)), Value(0.28)}; invoke(t46434, NM(188), SITE(29490), t46435, uint32_t(2)); }); }); set(c2_23909, NM(131), t46436, SITE(29491)); t46436; });
(void)({ const double t46437 = 0.8; set(c2_23909, NM(135), Value(t46437), SITE(29492)); t46437; });
(void)({ const Value t46438 = c2_23909; invoke(t46438, NM(136), SITE(29493), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fronts11 77801
Value f2773(Value K_23959) { Globals& G = *now_; 
const Value t46557 = K_23959; needObject(t46557); Value world_23960 = get(t46557, NM(90), SITE(29563)); Value right_23961 = get(t46557, NM(264), SITE(29564)); Value box10_23962 = get(t46557, NM(204), SITE(29565)); Value PX_23963 = get(t46557, NM(260), SITE(29566)); Value PY_23964 = get(t46557, NM(261), SITE(29567)); Value f3_23965 = get(t46557, NM(154), SITE(29568)); Value dz_23966 = get(t46557, NM(249), SITE(29569)); Value s2_23967 = get(t46557, NM(81), SITE(29570)); Value around_23968 = get(t46557, NM(173), SITE(29571)); Value clearOf_23969 = get(t46557, NM(269), SITE(29572)); Value c2_23970 = get(t46557, NM(99), SITE(29573)); double z_23971 = 60.0; double m3_23972 = (num(f3_23965) / num(add(Value(z_23971), dz_23966))); Value mat5_23973 = ({ const Value t46558[] = {K_23959}; call(G.near6_1913, undefined, t46558, uint32_t(1)); }); Value ink_23974 = ({ const Value t46559 = K_23959; ({ const Value t46560[] = {get(K_23959, NM(195), SITE(29574)), Value(0.7)}; invoke(t46559, NM(188), SITE(29575), t46560, uint32_t(2)); }); }); Value wide3_23976 = made(SHAPE(432), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t46561[] = {K_23959, TX(97)}; call(G.either_2177, undefined, t46561, uint32_t(2)); }))) {
{
if ((({ Value t46563 = ({ Value t46562 = get(K_23959, NM(344), SITE(29576)); element(t46562, get(K_23959, NM(345), SITE(29577))); }); equal(t46563, get(get(get(world_23960, NM(62), SITE(29578)), NM(365), SITE(29579)), NM(1544), SITE(29580))); }) || ({ Value t46565 = ({ Value t46564 = get(K_23959, NM(344), SITE(29581)); element(t46564, get(K_23959, NM(347), SITE(29582))); }); equal(t46565, get(get(get(world_23960, NM(62), SITE(29583)), NM(365), SITE(29584)), NM(1544), SITE(29585))); }))) {
(void)f2775(18.0, true, G.hotel2_5595, s2_23967, PX_23963, z_23971, box10_23962, m3_23972, right_23961, world_23960, around_23968, c2_23970, ink_23974, clearOf_23969, wide3_23976, K_23959, PY_23964, mat5_23973);
}
if ((({ Value t46567 = ({ Value t46566 = get(K_23959, NM(344), SITE(29586)); element(t46566, get(K_23959, NM(345), SITE(29587))); }); equal(t46567, get(get(get(world_23960, NM(62), SITE(29588)), NM(365), SITE(29589)), NM(66), SITE(29590))); }) || ({ Value t46569 = ({ Value t46568 = get(K_23959, NM(344), SITE(29591)); element(t46568, get(K_23959, NM(347), SITE(29592))); }); equal(t46569, get(get(get(world_23960, NM(62), SITE(29593)), NM(365), SITE(29594)), NM(66), SITE(29595))); }))) {
(void)f2775(12.5, false, G.conch_5596, s2_23967, PX_23963, z_23971, box10_23962, m3_23972, right_23961, world_23960, around_23968, c2_23970, ink_23974, clearOf_23969, wide3_23976, K_23959, PY_23964, mat5_23973);
}
}
}
return undefined;
}
Value w2773(const Call& c) { (void)c;  return Value(f2773(c[0])); }
// hotel2 77831
Value f2784(Value K_24015, Value P14_24016, Value r_24017, Value mat5_24018, Value i_24019, Value G14_24020, Value X_24021) { Globals& G = *now_; 
const Value t46615 = K_24015; needObject(t46615); Value L2_24022 = get(t46615, NM(190), SITE(29633)); double fl_24023 = (2.0 + double(i32((num(({ const Value t46616[] = {Value(1.0)}; call(r_24017, undefined, t46616, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_24024 = 3.1; double y02_24025 = 4.0; double top2_24026 = (y02_24025 + (fl_24023 * h4_24024)); double a2_24027 = 0.7; double w_24028 = ({ double t46618 = (num(G14_24020) - 1.6); (t46618 - (2.4 * num(({ const Value t46617[] = {Value(2.0)}; call(r_24017, undefined, t46617, uint32_t(1)); })))); }); double mid__24029 = (a2_24027 + (w_24028 / 2.0)); double kind3_24030 = double(i32((num(({ const Value t46619[] = {Value(3.0)}; call(r_24017, undefined, t46619, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_24031 = ({ const Value t46620[] = {({ Value t46622 = G.PASTEL_2146; element(t46622, double(i32((num(({ const Value t46621[] = {Value(4.0)}; call(r_24017, undefined, t46621, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24018, undefined, t46620, uint32_t(1)); }); Value trim_24032 = ({ const Value t46623[] = {({ Value t46625 = G.TRIM_2147; element(t46625, double(i32((num(({ const Value t46624[] = {Value(5.0)}; call(r_24017, undefined, t46624, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24018, undefined, t46623, uint32_t(1)); }); Value pale2_24033 = ({ const Value t46626[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24018, undefined, t46626, uint32_t(1)); }); Value col_24034 = ({ Value t46629 = G.NEON3_1911; element(t46629, ({ Value t46628 = G.TUBES_2148; element(t46628, double(i32((num(({ const Value t46627[] = {Value(6.0)}; call(r_24017, undefined, t46627, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two6_24035 = ({ Value t46632 = G.NEON3_1911; element(t46632, ({ Value t46631 = G.TUBES_2148; element(t46631, double(i32((num(({ const Value t46630[] = {Value(7.0)}; call(r_24017, undefined, t46630, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_24036 = ({ Value t46634 = G.HOTELS_2202; element(t46634, Jmod((Jmod(({ double t46633 = (num(i_24019) * 5.0); (t46633 + double(i32(num(get(get(K_24015, NM(90), SITE(29634)), NM(72), SITE(29635)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_24037 = less(get(P14_24016, NM(191), SITE(29636)), Value(4.0), 1); bool vert_24038 = ((kind3_24030 == 2.0) || ((!(kind3_24030 == 1.0) && less(lengthOf(name_24036, SITE(29637)), Value(8.0), 0)) && less(({ const Value t46635[] = {Value(15.0)}; call(r_24017, undefined, t46635, uint32_t(1)); }), Value(0.6), 0))); Value sign4_24039 = ({ const Value t46636 = K_24015; ({ const Value t46637[] = {({ const Value t46638 = col_24034; ({ const Value t46639[] = {Value(function(w2785, "", 1, {}, 2))}; invoke(t46638, NM(41), SITE(29638), t46639, uint32_t(1)); }); }), col_24034, ({ const Value t46640[] = {get(L2_24022, NM(179), SITE(29639)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t46640, uint32_t(3)); })}; invoke(t46636, NM(189), SITE(29640), t46637, uint32_t(3)); }); }); double W6_24040 = ((kind3_24030 == 2.0) ? (w_24028 * 0.3) : (w_24028 * 0.26)); bool night10_24041 = less(get(L2_24022, NM(179), SITE(29641)), Value(0.01), 1);
if ((kind3_24030 == 1.0)) {
(void)({ const Value t46641 = P14_24016; ({ const Value t46642[] = {listed({listed({Value(a2_24027), Value(0.0)}), listed({Value(a2_24027), Value(top2_24026)}), listed({Value(((a2_24027 + w_24028) - 2.4)), Value(top2_24026)}), listed({Value((a2_24027 + w_24028)), Value(top2_24026), Value((a2_24027 + w_24028)), Value((top2_24026 - 2.4))}), listed({Value((a2_24027 + w_24028)), Value(0.0)})}), wall4_24031}; invoke(t46641, NM(456), SITE(29642), t46642, uint32_t(2)); }); });
} else {
(void)({ const Value t46643 = P14_24016; ({ const Value t46644[] = {Value(a2_24027), Value(0.0), Value(w_24028), Value(top2_24026), wall4_24031}; invoke(t46643, NM(204), SITE(29643), t46644, uint32_t(5)); }); });
}
double cx_24042 = ((kind3_24030 == 2.0) ? ((a2_24027 + (W6_24040 / 2.0)) + 0.6) : mid__24029); double H5_24043 = ((kind3_24030 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t46645[] = {Value(9.0)}; call(r_24017, undefined, t46645, uint32_t(1)); })))));
(void)({ const Value t46646 = P14_24016; ({ const Value t46647[] = {Value((a2_24027 - 0.1)), Value((top2_24026 - 0.15)), Value((w_24028 + ((kind3_24030 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_24032}; invoke(t46646, NM(204), SITE(29644), t46647, uint32_t(5)); }); });
if (!(kind3_24030 == 1.0)) {
{
(void)({ const Value t46648 = P14_24016; ({ const Value t46649[] = {listed({listed({Value((cx_24042 - W6_24040)), Value(top2_24026)}), listed({Value((cx_24042 - W6_24040)), Value((top2_24026 + (H5_24043 * 0.4)))}), listed({Value((cx_24042 - (W6_24040 * 0.62))), Value((top2_24026 + (H5_24043 * 0.4)))}), listed({Value((cx_24042 - (W6_24040 * 0.62))), Value((top2_24026 + (H5_24043 * 0.75)))}), listed({Value((cx_24042 - (W6_24040 * 0.3))), Value((top2_24026 + (H5_24043 * 0.75)))}), listed({Value((cx_24042 - (W6_24040 * 0.3))), Value((top2_24026 + H5_24043))}), listed({Value((cx_24042 + (W6_24040 * 0.3))), Value((top2_24026 + H5_24043))}), listed({Value((cx_24042 + (W6_24040 * 0.3))), Value((top2_24026 + (H5_24043 * 0.75)))}), listed({Value((cx_24042 + (W6_24040 * 0.62))), Value((top2_24026 + (H5_24043 * 0.75)))}), listed({Value((cx_24042 + (W6_24040 * 0.62))), Value((top2_24026 + (H5_24043 * 0.4)))}), listed({Value((cx_24042 + W6_24040)), Value((top2_24026 + (H5_24043 * 0.4)))}), listed({Value((cx_24042 + W6_24040)), Value(top2_24026)})}), wall4_24031}; invoke(t46648, NM(203), SITE(29645), t46649, uint32_t(2)); }); });
(void)({ const Value t46650 = P14_24016; ({ const Value t46651[] = {Value((cx_24042 - (W6_24040 * 0.62))), Value((y02_24025 - 0.4)), Value((W6_24040 * 1.24)), Value(((top2_24026 - y02_24025) + (H5_24043 * 0.75))), wall4_24031, Value(true)}; invoke(t46650, NM(204), SITE(29646), t46651, uint32_t(6)); }); });
}
}
{ double e_24049 = 0.0;
for (; (e_24049 < fl_24023); (e_24049 = (e_24049 + 1.0))) {
{
double y_24050 = ((y02_24025 + (e_24049 * h4_24024)) + 0.75);
if ((kind3_24030 == 1.0)) {
{
{ double q2_24051 = 0.0;
for (; (q2_24051 < 6.0); (q2_24051 = (q2_24051 + 1.0))) {
(void)({ const Value t46654 = P14_24016; ({ const Value t46655[] = {Value(((a2_24027 + 0.8) + ((q2_24051 * (w_24028 - 1.6)) / 6.0))), Value(y_24050), Value((((w_24028 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t46656[] = {K_24015, ({ const Value t46657[] = {i_24019, Value(e_24049), Value(q2_24051)}; call(G.hash_29, undefined, t46657, uint32_t(3)); })}; call(G.pane3_1915, undefined, t46656, uint32_t(2)); }), Value(big3_24037)}; invoke(t46654, NM(204), SITE(29647), t46655, uint32_t(6)); }); });
} }
(void)({ const Value t46658 = P14_24016; ({ const Value t46659[] = {Value((a2_24027 - 0.1)), Value((y_24050 + 1.62)), Value((w_24028 + 0.3)), Value(0.22), trim_24032}; invoke(t46658, NM(204), SITE(29648), t46659, uint32_t(5)); }); });
(void)({ const Value t46660 = P14_24016; ({ const Value t46661[] = {Value((a2_24027 - 0.1)), Value((y_24050 - 0.3)), Value((w_24028 + 0.3)), Value(0.16), pale2_24033, Value(false)}; invoke(t46660, NM(204), SITE(29649), t46661, uint32_t(6)); }); });
}
} else {
{
Value l_24052 = listed({listed({Value((a2_24027 + 0.8)), Value(((cx_24042 - (W6_24040 * 0.62)) - 0.4))}), listed({Value(((cx_24042 + (W6_24040 * 0.62)) + 0.4)), Value(((a2_24027 + w_24028) - 0.8))})});
for (Walk t46662(l_24052); t46662.next();) { const Value t46663 = listOf(t46662.now()); Value p_24053 = element(t46663, 0.0); Value q2_24054 = element(t46663, 1.0);
{
double n3_24055 = Jmax(0.0, std::floor(((num(q2_24054) - num(p_24053)) / 2.3)));
{ double v_24056 = 0.0;
for (; (v_24056 < n3_24055); (v_24056 = (v_24056 + 1.0))) {
{
double x_24057 = (num(add(p_24053, Value((({ double t46665 = (v_24056 + 0.5); (t46665 * (num(q2_24054) - num(p_24053))); }) / n3_24055)))) - 0.85);
(void)({ const Value t46666 = P14_24016; ({ const Value t46667[] = {Value(x_24057), Value(y_24050), Value(1.7), Value(1.5), ({ const Value t46668[] = {K_24015, ({ const Value t46669[] = {i_24019, Value(e_24049), Value(double(i32(num(add(Value(v_24056), p_24053))) | i32(0.0)))}; call(G.hash_29, undefined, t46669, uint32_t(3)); })}; call(G.pane3_1915, undefined, t46668, uint32_t(2)); }), Value(big3_24037)}; invoke(t46666, NM(204), SITE(29650), t46667, uint32_t(6)); }); });
if (big3_24037) {
(void)({ const Value t46670 = P14_24016; ({ const Value t46671[] = {listed({listed({listed({Value((x_24057 + 0.85)), Value(y_24050)}), listed({Value((x_24057 + 0.85)), Value((y_24050 + 1.5))})})}), ({ const Value t46672 = K_24015; ({ const Value t46673[] = {G.BLACK13_2144, Value(0.3)}; invoke(t46672, NM(188), SITE(29651), t46673, uint32_t(2)); }); }), Value(0.7)}; invoke(t46670, NM(205), SITE(29652), t46671, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_24055)) {
(void)({ const Value t46674 = P14_24016; ({ const Value t46675[] = {Value((num(p_24053) - 0.2)), Value((y_24050 + 1.62)), Value(((num(q2_24054) - num(p_24053)) + 0.4)), Value(0.24), pale2_24033}; invoke(t46674, NM(204), SITE(29653), t46675, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t46676[] = {Value(10.0)}; call(r_24017, undefined, t46676, uint32_t(1)); }), Value(0.5), 0) && !(kind3_24030 == 2.0)) && !(less(lengthOf(name_24036, SITE(29654)), Value(8.0), 0) && less(({ const Value t46677[] = {Value(15.0)}; call(r_24017, undefined, t46677, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t46678 = P14_24016; ({ const Value t46679[] = {Value((cx_24042 - 0.9)), Value(y_24050), Value(1.8), Value(1.5), ({ const Value t46680[] = {K_24015, ({ const Value t46681[] = {i_24019, Value(e_24049), Value(77.0)}; call(G.hash_29, undefined, t46681, uint32_t(3)); })}; call(G.pane3_1915, undefined, t46680, uint32_t(2)); }), Value(big3_24037)}; invoke(t46678, NM(204), SITE(29655), t46679, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_24030 == 1.0)) {
{
Value fins_24058 = (less(({ const Value t46682[] = {Value(10.0)}; call(r_24017, undefined, t46682, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W6_24040) * 0.5)), Value((W6_24040 * 0.5))}) : (vert_24038 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t46683 = P14_24016; ({ const Value t46684[] = {({ const Value t46685 = fins_24058; ({ const Value t46686[] = {Value(function(w2786, "", 1, {Value(cx_24042), Value(y02_24025), Value(top2_24026), Value(H5_24043)}, 2))}; invoke(t46685, NM(41), SITE(29656), t46686, uint32_t(1)); }); }), trim_24032, Value(Jmax(1.4, (0.26 * num(get(P14_24016, NM(191), SITE(29657))))))}; invoke(t46683, NM(205), SITE(29658), t46684, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t46687 = P14_24016; ({ const Value t46688[] = {({ Arr* t46689 = array(3); t46689->push(listed({listed({Value((a2_24027 + 1.0)), Value((top2_24026 + 1.1))}), listed({Value(((a2_24027 + w_24028) - 3.0)), Value((top2_24026 + 1.1))})})); t46689->push(listed({listed({Value((a2_24027 + 1.0)), Value((top2_24026 + 0.6))}), listed({Value(((a2_24027 + w_24028) - 3.0)), Value((top2_24026 + 0.6))})})); spread(t46689, ({ const Value t46690 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t46691[] = {Value(function(w2787, "", 1, {Value(a2_24027), Value(w_24028), Value(top2_24026)}, 2))}; invoke(t46690, NM(41), SITE(29659), t46691, uint32_t(1)); }); })); Value{t46689}; }), pale2_24033, Value(1.1)}; invoke(t46687, NM(205), SITE(29660), t46688, uint32_t(3)); }); });
(void)({ const Value t46692 = P14_24016; ({ const Value t46693[] = {listed({listed({listed({Value((a2_24027 + 3.0)), Value((top2_24026 + 0.4))}), listed({Value((a2_24027 + 3.0)), Value((top2_24026 + 6.0))})})}), trim_24032, Value(1.5)}; invoke(t46692, NM(205), SITE(29661), t46693, uint32_t(3)); }); });
for (Walk t46694(listed({Value(1.4), Value(2.8)})); t46694.next();) { Value x_24061 = t46694.now();
(void)({ const Value t46695 = P14_24016; ({ const Value t46696[] = {Value(((a2_24027 + w_24028) - num(x_24061))), Value(2.2), Value(0.45), ({ const Value t46697[] = {K_24015, ({ const Value t46698[] = {Value(11.0)}; call(r_24017, undefined, t46698, uint32_t(1)); })}; call(G.pane3_1915, undefined, t46697, uint32_t(2)); })}; invoke(t46695, NM(207), SITE(29662), t46696, uint32_t(4)); }); });
}
}
}
(void)({ const Value t46699 = P14_24016; ({ const Value t46700[] = {Value((a2_24027 + 0.5)), Value(0.5), Value((w_24028 - 1.0)), Value(2.6), ({ const Value t46701 = K_24015; ({ const Value t46702[] = {({ const Value t46703 = K_24015; ({ const Value t46704[] = {({ const Value t46705 = L2_24022; ({ const Value t46706[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t46705, NM(229), SITE(29663), t46706, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L2_24022, NM(179), SITE(29664)))))}; invoke(t46703, NM(189), SITE(29665), t46704, uint32_t(3)); }); })}; invoke(t46701, NM(188), SITE(29666), t46702, uint32_t(1)); }); })}; invoke(t46699, NM(204), SITE(29667), t46700, uint32_t(5)); }); });
{ double e_24062 = 0.0;
for (; (e_24062 < 4.0); (e_24062 = (e_24062 + 1.0))) {
(void)({ const Value t46708 = P14_24016; ({ const Value t46709[] = {Value(((a2_24027 + 1.2) + ((e_24062 * (w_24028 - 2.6)) / 4.0))), Value(0.7), Value((((w_24028 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t46710 = K_24015; ({ const Value t46711[] = {({ const Value t46712 = K_24015; ({ const Value t46713[] = {({ const Value t46714 = L2_24022; ({ const Value t46715[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t46714, NM(229), SITE(29668), t46715, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L2_24022, NM(179), SITE(29669)))))}; invoke(t46712, NM(189), SITE(29670), t46713, uint32_t(3)); }); })}; invoke(t46710, NM(188), SITE(29671), t46711, uint32_t(1)); }); }), Value(false)}; invoke(t46708, NM(204), SITE(29672), t46709, uint32_t(6)); }); });
} }
(void)({ const Value t46716 = P14_24016; ({ const Value t46717[] = {Value((a2_24027 - 0.5)), Value(3.1), Value((w_24028 + 1.0)), Value(0.5), pale2_24033}; invoke(t46716, NM(204), SITE(29673), t46717, uint32_t(5)); }); });
(void)({ const Value t46718 = P14_24016; ({ const Value t46719[] = {Value((a2_24027 - 0.5)), Value(3.1), Value((w_24028 + 1.0)), Value(0.16), trim_24032, Value(false)}; invoke(t46718, NM(204), SITE(29674), t46719, uint32_t(6)); }); });
(void)({ const Value t46720 = P14_24016; ({ const Value t46721[] = {({ const Value t46722 = global(NM(126), SITE(29675)); ({ const Value t46723[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2788, "", 2, {Value(a2_24027), Value(w_24028)}, 2))}; invoke(t46722, NM(127), SITE(29676), t46723, uint32_t(2)); }); }), pale2_24033, Value(Jmax(1.3, (0.2 * num(get(P14_24016, NM(191), SITE(29677))))))}; invoke(t46720, NM(205), SITE(29678), t46721, uint32_t(3)); }); });
(void)({ const Value t46724 = P14_24016; ({ const Value t46725[] = {Value((a2_24027 - 0.3)), Value(0.0), Value((w_24028 + 0.6)), Value(0.75), ({ const Value t46726[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_24018, undefined, t46726, uint32_t(1)); })}; invoke(t46724, NM(204), SITE(29679), t46725, uint32_t(5)); }); });
if (less(({ const Value t46727[] = {Value(12.0)}; call(r_24017, undefined, t46727, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_24065 = ({ const Value t46728[] = {({ Value t46730 = G.SHADE_2149; element(t46730, double(i32((num(({ const Value t46729[] = {Value(13.0)}; call(r_24017, undefined, t46729, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24018, undefined, t46728, uint32_t(1)); });
{ double e_24066 = 0.0;
for (; (e_24066 < 3.0); (e_24066 = (e_24066 + 1.0))) {
(void)({ const Value t46732[] = {K_24015, P14_24016, Value(((a2_24027 + 2.0) + ((e_24066 * (w_24028 - 4.0)) / 2.0))), Value(2.9), q2_24065, Value(0.0)}; call(G.parasol2_2190, undefined, t46732, uint32_t(6)); });
} }
}
}
if (less(get(L2_24022, NM(179), SITE(29680)), Value(0.97), 0)) {
{
{ double e_24067 = 0.0;
for (; (e_24067 < 3.0); (e_24067 = (e_24067 + 1.0))) {
if (less(({ const Value t46734[] = {Value((20.0 + e_24067))}; call(r_24017, undefined, t46734, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t46735 = K_24015; ({ const Value t46736[] = {({ Value t46737 = add(add(X_24021, Value(a2_24027)), Value(2.6)); add(t46737, Value(((e_24067 * w_24028) * 0.3))); }), Value(58.6), ({ Obj* t46738 = object(3); copyInto(t46738, ({ const Value t46739 = K_24015; ({ const Value t46740[] = {Value(({ double t46741 = (num(i_24019) * 3.0); (t46741 + e_24067); }))}; invoke(t46739, NM(323), SITE(29681), t46740, uint32_t(1)); }); })); t46738->put(NM(84), (truthy(double(i32(e_24067) & i32(1.0))) ? TX(847) : TX(48))); t46738->put(NM(85), Value((less(({ const Value t46742[] = {Value((24.0 + e_24067))}; call(r_24017, undefined, t46742, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46738}; })}; invoke(t46735, NM(96), SITE(29682), t46736, uint32_t(3)); }); });
}
} }
}
}
double t_24044 = Jmod((Jmod(num(get(get(K_24015, NM(92), SITE(29683)), NM(93), SITE(29684))), 24.0) + 24.0), 24.0); double on13_24045 = ({ Value t46747 = ({ const Value t46743[] = {Value(t_24044), Value(16.5), Value(17.5)}; call(G.ease_28, undefined, t46743, uint32_t(3)); }); Jmax(num(t46747), (1.0 - num(({ const Value t46744[] = {Value(t_24044), Value((3.0 + (2.0 * num(({ const Value t46745[] = {Value(14.0)}; call(r_24017, undefined, t46745, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t46746[] = {Value(14.0)}; call(r_24017, undefined, t46746, uint32_t(1)); })))))}; call(G.ease_28, undefined, t46744, uint32_t(3)); })))); }); double wink_24046 = ((less(({ const Value t46748[] = {i_24019, Value(5.0)}; call(G.hash_29, undefined, t46748, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t46749[] = {i_24019, Value(std::floor((num(get(K_24015, NM(94), SITE(29685))) * 7.0)))}; call(G.hash_29, undefined, t46749, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_24047 = (on13_24045 * wink_24046);
if ((kind3_24030 == 1.0)) {
(void)({ const Value t46750[] = {K_24015, P14_24016, name_24036, Value((mid__24029 - 0.6)), Value((top2_24026 + 1.5)), Value(1.35), sign4_24039, Value(lit6_24047)}; call(G.neonText2_1919, undefined, t46750, uint32_t(8)); });
} else {
if (vert_24038) {
{
Value n3_24068 = lengthOf(name_24036, SITE(29686)); double sh2_24069 = Jmin(1.1, ((((top2_24026 + (H5_24043 * 0.6)) - y02_24025) - 0.4) / num(n3_24068)));
{ double q2_24070 = 0.0;
for (; less(Value(q2_24070), n3_24068, 0); (q2_24070 = (q2_24070 + 1.0))) {
(void)({ const Value t46752[] = {K_24015, P14_24016, element(name_24036, q2_24070), Value(cx_24042), Value(((top2_24026 + (H5_24043 * 0.62)) - ((q2_24070 + 1.0) * sh2_24069))), Value((sh2_24069 * 0.92)), sign4_24039, Value(lit6_24047)}; call(G.neonText2_1919, undefined, t46752, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t46753[] = {K_24015, P14_24016, name_24036, Value(cx_24042), Value(3.75), Value(1.15), sign4_24039, Value(lit6_24047)}; call(G.neonText2_1919, undefined, t46753, uint32_t(8)); });
}
}
if ((night10_24041 || (kind3_24030 == 1.0))) {
{ double e_24071 = 0.0;
for (; (e_24071 < fl_24023); (e_24071 = (e_24071 + 1.0))) {
{
double y_24072 = ((y02_24025 + (e_24071 * h4_24024)) + 2.4);
(void)({ const Value t46755[] = {K_24015, P14_24016, ((kind3_24030 == 1.0) ? listed({listed({listed({Value(a2_24027), Value((y_24072 + 0.3))}), listed({Value((a2_24027 + w_24028)), Value((y_24072 + 0.3))})})}) : listed({listed({listed({Value((a2_24027 + 0.6)), Value((y_24072 + 0.24))}), listed({Value(((cx_24042 - (W6_24040 * 0.62)) - 0.2)), Value((y_24072 + 0.24))})}), listed({listed({Value(((cx_24042 + (W6_24040 * 0.62)) + 0.2)), Value((y_24072 + 0.24))}), listed({Value(((a2_24027 + w_24028) - 0.6)), Value((y_24072 + 0.24))})})})), (truthy(double(i32(e_24071) & i32(1.0))) ? two6_24035 : col_24034), Value(1.2), Value(lit6_24047)}; call(G.tube4_1918, undefined, t46755, uint32_t(6)); });
}
} }
}
if (night10_24041) {
{
(void)({ const Value t46756[] = {K_24015, P14_24016, listed({listed({listed({Value((a2_24027 - 0.5)), Value(3.06)}), listed({Value(((a2_24027 + w_24028) + 0.5)), Value(3.06)})})}), two6_24035, Value(1.3), Value(lit6_24047)}; call(G.tube4_1918, undefined, t46756, uint32_t(6)); });
if (!(kind3_24030 == 1.0)) {
(void)({ const Value t46757[] = {K_24015, P14_24016, listed({listed({listed({Value((cx_24042 - W6_24040)), Value((top2_24026 + 0.1))}), listed({Value((cx_24042 - W6_24040)), Value((top2_24026 + (H5_24043 * 0.4)))}), listed({Value((cx_24042 - (W6_24040 * 0.62))), Value((top2_24026 + (H5_24043 * 0.4)))}), listed({Value((cx_24042 - (W6_24040 * 0.62))), Value((top2_24026 + (H5_24043 * 0.75)))}), listed({Value((cx_24042 - (W6_24040 * 0.3))), Value((top2_24026 + (H5_24043 * 0.75)))}), listed({Value((cx_24042 - (W6_24040 * 0.3))), Value((top2_24026 + H5_24043))}), listed({Value((cx_24042 + (W6_24040 * 0.3))), Value((top2_24026 + H5_24043))}), listed({Value((cx_24042 + (W6_24040 * 0.3))), Value((top2_24026 + (H5_24043 * 0.75)))}), listed({Value((cx_24042 + (W6_24040 * 0.62))), Value((top2_24026 + (H5_24043 * 0.75)))}), listed({Value((cx_24042 + (W6_24040 * 0.62))), Value((top2_24026 + (H5_24043 * 0.4)))}), listed({Value((cx_24042 + W6_24040)), Value((top2_24026 + (H5_24043 * 0.4)))}), listed({Value((cx_24042 + W6_24040)), Value((top2_24026 + 0.1))})})}), col_24034, Value(1.3), Value(lit6_24047)}; call(G.tube4_1918, undefined, t46757, uint32_t(6)); });
}
(void)({ const Value t46758[] = {K_24015, ({ const Value t46759 = P14_24016; ({ const Value t46760[] = {Value(cx_24042)}; invoke(t46759, NM(76), SITE(29687), t46760, uint32_t(1)); }); }), ({ const Value t46761 = P14_24016; ({ const Value t46762[] = {Value((top2_24026 - 2.0))}; invoke(t46761, NM(198), SITE(29688), t46762, uint32_t(1)); }); }), Value((9.0 * num(get(P14_24016, NM(191), SITE(29689))))), col_24034, Value(((0.24 * num(get(L2_24022, NM(179), SITE(29690)))) * lit6_24047))}; call(G.glow2_1917, undefined, t46758, uint32_t(6)); });
}
}
(void)({ double t46766 = (9.0 + (4.0 * num(({ const Value t46763[] = {Value(16.0)}; call(r_24017, undefined, t46763, uint32_t(1)); })))); double t46767 = ((num(i_24019) * 7.0) + 1.0); Value t46768 = ({ const Value t46764[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_24018, undefined, t46764, uint32_t(1)); }); f2761(K_24015, P14_24016, Value((-0.4)), Value(t46766), Value(t46767), t46768, (less(({ const Value t46765[] = {Value(17.0)}; call(r_24017, undefined, t46765, uint32_t(1)); }), Value(0.6), 0) ? TX(1905) : TX(1906))); });
return undefined;
}
Value w2784(const Call& c) { (void)c;  return Value(f2784(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// p 78664
Value f2830(double x_24483, double y_24484, Value a2_24477, double k_24480) { 
return listed({add(a2_24477, Value((x_24483 * k_24480))), Value((y_24484 * k_24480))});
}
// function 81717
Value w2866(const Call& c) { (void)c;   const Value eager_24696 = c.fn->held_()[0]; Box* S37_24693 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_24777 = c[0]; Value k_24778 = c[1]; 
return ({ const Value t48631 = ({ const Value t48630 = m3_24777; !truthy(t48630) ? t48630 : Value(f2862(k_24778, S37_24693)); }); !truthy(t48631) ? t48631 : Value(less(element(eager_24696, k_24778), Value(5.0), 0)); });
}
// welders 84024
Value f2988(Value K_25485, Value Q_25486, Value U2_25487, Value X_25488, Value i_25489) { Globals& G = *now_; 
if (truthy(get(K_25485, NM(1557), SITE(31676)))) {
return ({ const Value t50129[] = {K_25485, Q_25486, TX(1996), G.welders_5653, X_25488, Value(55.0), i_25489, Value(18.0), Value(6.0)}; call(G.still4_2447, undefined, t50129, uint32_t(9)); });
}
const Value t50130 = K_25485; needObject(t50130); Value time_25490 = get(t50130, NM(94), SITE(31677)); double m3_25491 = ({ Value t50131 = get(K_25485, NM(154), SITE(31678)); (num(t50131) / num(add(Value(55.0), get(K_25485, NM(249), SITE(31679))))); }); Value P14_25492 = ({ const Value t50132[] = {K_25485, ({ const Value t50133 = K_25485; ({ const Value t50134[] = {X_25488, Value(55.0)}; invoke(t50133, NM(260), SITE(31680), t50134, uint32_t(2)); }); }), ({ const Value t50135 = K_25485; ({ const Value t50136[] = {add(({ const Value t50137 = Q_25486; ({ const Value t50138[] = {X_25488}; invoke(t50137, NM(336), SITE(31681), t50138, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t50135, NM(261), SITE(31682), t50136, uint32_t(2)); }); }), Value(m3_25491), ({ const Value t50139 = K_25485; ({ const Value t50140[] = {get(K_25485, NM(195), SITE(31683)), Value(0.7)}; invoke(t50139, NM(188), SITE(31684), t50140, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t50132, uint32_t(5)); });
for (Walk t50141(listed({Value((-1.0)), Value(1.0)})); t50141.next();) { Value s2_25495 = t50141.now();
{
double a2_25496 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_25490) * 0.8)), i_25489), s2_25495))))); double b_25497 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t50142 = (num(time_25490) * 1.3); (t50142 + (num(i_25489) * 2.0)); })), s2_25495))))); Value p_25498 = listed({Value(({ double t50143 = (num(s2_25495) * 4.0); (t50143 - ((num(s2_25495) * std::cos(a2_25496)) * 2.2)); })), Value((1.4 + (std::sin(a2_25496) * 2.2)))}); Value q2_25499 = listed({Value(({ Value t50144 = element(p_25498, 0.0); (num(t50144) - ((num(s2_25495) * std::cos(b_25497)) * 1.9)); })), Value((num(add(element(p_25498, 1.0), Value((std::sin(b_25497) * 1.9)))) - 0.8))});
(void)({ const Value t50145 = P14_25492; ({ const Value t50146[] = {Value(((num(s2_25495) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f2989(listed({Value(92.0), Value(98.0), Value(104.0)}), K_25485, U2_25487)}; invoke(t50145, NM(204), SITE(31685), t50146, uint32_t(5)); }); });
(void)({ const Value t50147 = P14_25492; ({ const Value t50148[] = {listed({listed({listed({Value((num(s2_25495) * 4.0)), Value(1.3)}), p_25498, q2_25499})}), f2989(listed({Value(226.0), Value(150.0), Value(60.0)}), K_25485, U2_25487), Value(Jmax(2.0, (0.42 * m3_25491)))}; invoke(t50147, NM(205), SITE(31686), t50148, uint32_t(3)); }); });
(void)({ const Value t50149 = P14_25492; ({ const Value t50150[] = {element(p_25498, 0.0), element(p_25498, 1.0), Value(0.32), f2989(listed({Value(70.0), Value(74.0), Value(80.0)}), K_25485, U2_25487), Value(true)}; invoke(t50149, NM(207), SITE(31687), t50150, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t50151 = (num(time_25490) * 2.1); (t50151 + (num(i_25489) * 3.0)); })), s2_25495))) > 0.5)) {
{
(void)({ const Value t50152[] = {K_25485, ({ const Value t50153 = P14_25492; ({ const Value t50154[] = {element(q2_25499, 0.0)}; invoke(t50153, NM(76), SITE(31688), t50154, uint32_t(1)); }); }), ({ const Value t50155 = P14_25492; ({ const Value t50156[] = {element(q2_25499, 1.0)}; invoke(t50155, NM(198), SITE(31689), t50156, uint32_t(1)); }); }), Value((2.6 * m3_25491)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t50157[] = {Value(std::floor((num(time_25490) * 24.0))), i_25489}; call(G.hash_29, undefined, t50157, uint32_t(2)); })))))}; call(G.glow2_1917, undefined, t50152, uint32_t(6)); });
(void)({ const Value t50158 = TX(1341); set(get(K_25485, NM(99), SITE(31690)), NM(49), t50158, SITE(31691)); t50158; });
(void)({ const Value t50159 = get(K_25485, NM(99), SITE(31692)); ({ const Value t50160[] = {Value((num(({ const Value t50161 = P14_25492; ({ const Value t50162[] = {element(q2_25499, 0.0)}; invoke(t50161, NM(76), SITE(31693), t50162, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t50163 = P14_25492; ({ const Value t50164[] = {element(q2_25499, 1.0)}; invoke(t50163, NM(198), SITE(31694), t50164, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t50159, NM(235), SITE(31695), t50160, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t50165 = P14_25492; ({ const Value t50166[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f2989(listed({Value(128.0), Value(132.0), Value(136.0)}), K_25485, U2_25487)}; invoke(t50165, NM(204), SITE(31696), t50166, uint32_t(5)); }); });
(void)({ const Value t50167 = P14_25492; ({ const Value t50168[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f2989(listed({Value(176.0), Value(184.0), Value(190.0)}), K_25485, U2_25487)}; invoke(t50167, NM(203), SITE(31697), t50168, uint32_t(2)); }); });
return undefined;
}
Value w2988(const Call& c) { (void)c;  return Value(f2988(c[0], c[1], c[2], c[3], c[4])); }
// sparks 84041
Value f2990(Value K_25500, Value P14_25501, double x_25502, double y_25503, Value m3_25504, Value k_25505, double n3_25506) { if (missing(n3_25506)) n3_25506 = 16.0; 
const Value t50173 = K_25500; needObject(t50173); Value c2_25507 = get(t50173, NM(99), SITE(31700)); Value time_25508 = get(t50173, NM(94), SITE(31701));
(void)({ const double t50174 = Jmax(1.0, (0.05 * num(m3_25504))); set(c2_25507, NM(135), Value(t50174), SITE(31702)); t50174; });
{ double i_25509 = 0.0;
for (; (i_25509 < n3_25506); (i_25509 = (i_25509 + 1.0))) {
{
const Value t50176 = listOf(f46(time_25508, Value(0.55), Value(i_25509), k_25505)); Value u_25510 = element(t50176, 0.0); Value r_25511 = element(t50176, 1.0); double T4_25512 = (num(u_25510) * 2.2); double v_25513 = (1.4 + (2.6 * num(({ const Value t50177[] = {Value(1.0)}; call(r_25511, undefined, t50177, uint32_t(1)); })))); double a2_25514 = (0.3 + (1.5 * num(({ const Value t50178[] = {Value(2.0)}; call(r_25511, undefined, t50178, uint32_t(1)); })))); double X_25515 = (x_25502 - ((std::cos(a2_25514) * v_25513) * T4_25512)); double Y_25516 = ((y_25503 + ((std::sin(a2_25514) * v_25513) * T4_25512)) - ((0.81 * T4_25512) * T4_25512));
if ((Y_25516 < 0.05)) {
continue;
}
(void)({ const Value t50183 = ({ const Value t50179 = K_25500; ({ const Value t50180[] = {({ const Value t50181 = K_25500; ({ const Value t50182[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_25510}; invoke(t50181, NM(189), SITE(31703), t50182, uint32_t(3)); }); }), Value((1.0 - (num(u_25510) * 0.8)))}; invoke(t50179, NM(188), SITE(31704), t50180, uint32_t(2)); }); }); set(c2_25507, NM(49), t50183, SITE(31705)); t50183; });
(void)({ const Value t50184 = c2_25507; ({ const Value t50185[] = {({ const Value t50186 = P14_25501; ({ const Value t50187[] = {Value(X_25515)}; invoke(t50186, NM(76), SITE(31706), t50187, uint32_t(1)); }); }), ({ const Value t50188 = P14_25501; ({ const Value t50189[] = {Value(Y_25516)}; invoke(t50188, NM(198), SITE(31707), t50189, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_25504)))), Value(Jmax(1.3, (0.07 * num(m3_25504))))}; invoke(t50184, NM(235), SITE(31708), t50185, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 84371
Value f3015(double n3_25728, Value Q_25712, Value z_25713, Box* i_25719) { Globals& G = *now_; 
return ({ const Value t50777[] = {get(Q_25712, NM(72), SITE(32012)), Value((7620.0 + n3_25728)), Value(double(i32(num(z_25713)) | i32(0.0))), i_25719->v}; call(G.hash_29, undefined, t50777, uint32_t(4)); });
}
// bridge 84399
Value f3018(Value K_25741, Value Q_25742, double z_25743) { Globals& G = *now_; 
if (truthy(get(K_25741, NM(1557), SITE(32021)))) {
{
(void)({ const Value t50788 = K_25741; ({ const Value t50789[] = {TX(41), made(SHAPE(455), {Value(z_25743)})}; invoke(t50788, NM(1557), SITE(32022), t50789, uint32_t(2)); }); });
return undefined;
}
}
const Value t50790 = K_25741; needObject(t50790); Value c2_25744 = get(t50790, NM(99), SITE(32023)); Value f3_25745 = get(t50790, NM(154), SITE(32024)); Value dz_25746 = get(t50790, NM(249), SITE(32025)); Value time_25747 = get(t50790, NM(94), SITE(32026)); double m3_25748 = (num(f3_25745) / num(add(Value(z_25743), dz_25746))); const Value t50792 = listOf(({ const Value t50791[] = {K_25741, Value(z_25743), Value(90.0)}; call(G.span3_2414, undefined, t50791, uint32_t(3)); })); Value x02_25749 = element(t50792, 0.0); Value x12_25750 = element(t50792, 1.0); double a2_25751 = Jmax(num(x02_25749), num(({ const Value t50793 = Q_25742; ({ const Value t50794[] = {Value(z_25743)}; invoke(t50793, NM(100), SITE(32027), t50794, uint32_t(1)); }); }))); double b_25752 = Jmin(num(x12_25750), num(({ const Value t50795 = Q_25742; ({ const Value t50796[] = {Value(z_25743)}; invoke(t50795, NM(169), SITE(32028), t50796, uint32_t(1)); }); })));
if ((b_25752 <= a2_25751)) {
return undefined;
}
double S37_25753 = 150.0; double H5_25754 = 13.0; Value st4_25756 = ({ const Value t50797 = K_25741; ({ const Value t50798[] = {({ const Value t50799 = K_25741; ({ const Value t50800[] = {({ const Value t50801 = get(K_25741, NM(190), SITE(32029)); ({ const Value t50802[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t50801, NM(229), SITE(32030), t50802, uint32_t(1)); }); }), get(get(K_25741, NM(190), SITE(32031)), NM(62), SITE(32032)), Value(0.12)}; invoke(t50799, NM(189), SITE(32033), t50800, uint32_t(3)); }); })}; invoke(t50797, NM(188), SITE(32034), t50798, uint32_t(1)); }); }); Value ln_25757 = ({ const Value t50803 = K_25741; ({ const Value t50804[] = {get(K_25741, NM(195), SITE(32035)), Value(0.6)}; invoke(t50803, NM(188), SITE(32036), t50804, uint32_t(2)); }); });
(void)({ const Value t50805 = c2_25744; invoke(t50805, NM(132), SITE(32037), nullptr, uint32_t(0)); });
{ double i_25760 = std::floor((a2_25751 / S37_25753));
for (; (i_25760 <= std::ceil((b_25752 / S37_25753))); (i_25760 = (i_25760 + 1.0))) {
{
double X_25761 = (i_25760 * S37_25753);
if ((less(Value(X_25761), ({ const Value t50807 = Q_25742; ({ const Value t50808[] = {Value(z_25743)}; invoke(t50807, NM(100), SITE(32038), t50808, uint32_t(1)); }); }), 0) || less(Value(X_25761), ({ const Value t50809 = Q_25742; ({ const Value t50810[] = {Value(z_25743)}; invoke(t50809, NM(169), SITE(32039), t50810, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t50811 = c2_25744; ({ const Value t50812[] = {Value((num(({ const Value t50813 = K_25741; ({ const Value t50814[] = {Value(X_25761), Value(z_25743)}; invoke(t50813, NM(260), SITE(32040), t50814, uint32_t(2)); }); })) - (2.0 * m3_25748))), f3019(Value(X_25761), (-G.DEEP_2450), K_25741, Q_25742, z_25743)}; invoke(t50811, NM(139), SITE(32041), t50812, uint32_t(2)); }); });
(void)({ const Value t50815 = c2_25744; ({ const Value t50816[] = {Value((num(({ const Value t50817 = K_25741; ({ const Value t50818[] = {Value(X_25761), Value(z_25743)}; invoke(t50817, NM(260), SITE(32042), t50818, uint32_t(2)); }); })) - (0.8 * m3_25748))), f3019(Value(X_25761), 46.0, K_25741, Q_25742, z_25743)}; invoke(t50815, NM(138), SITE(32043), t50816, uint32_t(2)); }); });
(void)({ const Value t50819 = c2_25744; ({ const Value t50820[] = {add(({ const Value t50821 = K_25741; ({ const Value t50822[] = {Value(X_25761), Value(z_25743)}; invoke(t50821, NM(260), SITE(32044), t50822, uint32_t(2)); }); }), Value((0.8 * m3_25748))), f3019(Value(X_25761), 46.0, K_25741, Q_25742, z_25743)}; invoke(t50819, NM(138), SITE(32045), t50820, uint32_t(2)); }); });
(void)({ const Value t50823 = c2_25744; ({ const Value t50824[] = {add(({ const Value t50825 = K_25741; ({ const Value t50826[] = {Value(X_25761), Value(z_25743)}; invoke(t50825, NM(260), SITE(32046), t50826, uint32_t(2)); }); }), Value((2.0 * m3_25748))), f3019(Value(X_25761), (-G.DEEP_2450), K_25741, Q_25742, z_25743)}; invoke(t50823, NM(138), SITE(32047), t50824, uint32_t(2)); }); });
}
} }
(void)({ const Value t50827 = st4_25756; set(c2_25744, NM(49), t50827, SITE(32048)); t50827; });
(void)({ const Value t50828 = c2_25744; invoke(t50828, NM(134), SITE(32049), nullptr, uint32_t(0)); });
(void)({ const Value t50829 = ln_25757; set(c2_25744, NM(131), t50829, SITE(32050)); t50829; });
(void)({ const double t50830 = 0.8; set(c2_25744, NM(135), Value(t50830), SITE(32051)); t50830; });
(void)({ const Value t50831 = c2_25744; invoke(t50831, NM(136), SITE(32052), nullptr, uint32_t(0)); });
(void)({ const Value t50832 = c2_25744; invoke(t50832, NM(132), SITE(32053), nullptr, uint32_t(0)); });
{ double i_25762 = std::floor((a2_25751 / S37_25753));
for (; (i_25762 <= std::ceil((b_25752 / S37_25753))); (i_25762 = (i_25762 + 1.0))) {
{
double X_25763 = (i_25762 * S37_25753);
if ((less(Value(X_25763), ({ const Value t50834 = Q_25742; ({ const Value t50835[] = {Value(z_25743)}; invoke(t50834, NM(100), SITE(32054), t50835, uint32_t(1)); }); }), 0) || less(Value(X_25763), ({ const Value t50836 = Q_25742; ({ const Value t50837[] = {Value(z_25743)}; invoke(t50836, NM(169), SITE(32055), t50837, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_25764 = 1.0;
for (; (e_25764 < 8.0); (e_25764 = (e_25764 + 1.0))) {
for (Walk t50839(listed({Value((-1.0)), Value(1.0)})); t50839.next();) { Value s2_25765 = t50839.now();
{
Value p_25766 = ({ const Value t50840[] = {Value((X_25763 + (((num(s2_25765) * e_25764) * S37_25753) * 0.062))), ({ const Value t50841 = Q_25742; ({ const Value t50842[] = {Value(z_25743)}; invoke(t50841, NM(100), SITE(32056), t50842, uint32_t(1)); }); }), ({ const Value t50843 = Q_25742; ({ const Value t50844[] = {Value(z_25743)}; invoke(t50843, NM(169), SITE(32057), t50844, uint32_t(1)); }); })}; call(G.clamp_25, undefined, t50840, uint32_t(3)); });
(void)({ const Value t50845 = c2_25744; ({ const Value t50846[] = {({ const Value t50847 = K_25741; ({ const Value t50848[] = {Value(X_25763), Value(z_25743)}; invoke(t50847, NM(260), SITE(32058), t50848, uint32_t(2)); }); }), f3019(Value(X_25763), (45.0 - (e_25764 * 3.0)), K_25741, Q_25742, z_25743)}; invoke(t50845, NM(139), SITE(32059), t50846, uint32_t(2)); }); });
(void)({ const Value t50849 = c2_25744; ({ const Value t50850[] = {({ const Value t50851 = K_25741; ({ const Value t50852[] = {p_25766, Value(z_25743)}; invoke(t50851, NM(260), SITE(32060), t50852, uint32_t(2)); }); }), f3019(p_25766, H5_25754, K_25741, Q_25742, z_25743)}; invoke(t50849, NM(138), SITE(32061), t50850, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t50855 = ({ const Value t50853 = K_25741; ({ const Value t50854[] = {get(K_25741, NM(195), SITE(32062)), Value(0.45)}; invoke(t50853, NM(188), SITE(32063), t50854, uint32_t(2)); }); }); set(c2_25744, NM(131), t50855, SITE(32064)); t50855; });
(void)({ const Value t50856 = c2_25744; invoke(t50856, NM(136), SITE(32065), nullptr, uint32_t(0)); });
(void)({ const Value t50857 = c2_25744; invoke(t50857, NM(132), SITE(32066), nullptr, uint32_t(0)); });
(void)({ const Value t50858 = c2_25744; ({ const Value t50859[] = {({ const Value t50860 = K_25741; ({ const Value t50861[] = {Value(a2_25751), Value(z_25743)}; invoke(t50860, NM(260), SITE(32067), t50861, uint32_t(2)); }); }), f3019(Value(a2_25751), H5_25754, K_25741, Q_25742, z_25743)}; invoke(t50858, NM(139), SITE(32068), t50859, uint32_t(2)); }); });
(void)({ const Value t50862 = c2_25744; ({ const Value t50863[] = {({ const Value t50864 = K_25741; ({ const Value t50865[] = {Value(b_25752), Value(z_25743)}; invoke(t50864, NM(260), SITE(32069), t50865, uint32_t(2)); }); }), f3019(Value(b_25752), H5_25754, K_25741, Q_25742, z_25743)}; invoke(t50862, NM(138), SITE(32070), t50863, uint32_t(2)); }); });
(void)({ const Value t50866 = c2_25744; ({ const Value t50867[] = {({ const Value t50868 = K_25741; ({ const Value t50869[] = {Value(b_25752), Value(z_25743)}; invoke(t50868, NM(260), SITE(32071), t50869, uint32_t(2)); }); }), f3019(Value(b_25752), (H5_25754 - 2.0), K_25741, Q_25742, z_25743)}; invoke(t50866, NM(138), SITE(32072), t50867, uint32_t(2)); }); });
(void)({ const Value t50870 = c2_25744; ({ const Value t50871[] = {({ const Value t50872 = K_25741; ({ const Value t50873[] = {Value(a2_25751), Value(z_25743)}; invoke(t50872, NM(260), SITE(32073), t50873, uint32_t(2)); }); }), f3019(Value(a2_25751), (H5_25754 - 2.0), K_25741, Q_25742, z_25743)}; invoke(t50870, NM(138), SITE(32074), t50871, uint32_t(2)); }); });
(void)({ const Value t50874 = st4_25756; set(c2_25744, NM(49), t50874, SITE(32075)); t50874; });
(void)({ const Value t50875 = c2_25744; invoke(t50875, NM(134), SITE(32076), nullptr, uint32_t(0)); });
(void)({ const Value t50876 = ln_25757; set(c2_25744, NM(131), t50876, SITE(32077)); t50876; });
(void)({ const Value t50877 = c2_25744; invoke(t50877, NM(136), SITE(32078), nullptr, uint32_t(0)); });
(void)({ const Value t50880 = ({ const Value t50878 = K_25741; ({ const Value t50879[] = {G.WARM17_2357, Value(0.95)}; invoke(t50878, NM(188), SITE(32079), t50879, uint32_t(2)); }); }); set(c2_25744, NM(49), t50880, SITE(32080)); t50880; });
{ double X_25767 = (std::ceil((a2_25751 / 18.0)) * 18.0);
for (; (X_25767 < b_25752); (void)(X_25767 = (X_25767 + 18.0))) {
(void)({ const Value t50882 = c2_25744; ({ const Value t50883[] = {Value((num(({ const Value t50884 = K_25741; ({ const Value t50885[] = {Value(X_25767), Value(z_25743)}; invoke(t50884, NM(260), SITE(32081), t50885, uint32_t(2)); }); })) - 0.8)), f3019(Value(X_25767), (H5_25754 + 3.0), K_25741, Q_25742, z_25743), Value(1.6), Value(1.6)}; invoke(t50882, NM(235), SITE(32082), t50883, uint32_t(4)); }); });
} }
for (Walk t50886(listed({Value(1.0), Value((-1.0))})); t50886.next();) { Value d_25768 = t50886.now();
{
(void)({ const Value t50889 = ({ const Value t50887 = K_25741; ({ const Value t50888[] = {(less(d_25768, Value(0.0), 1) ? G.WHITE18_2411 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t50887, NM(188), SITE(32083), t50888, uint32_t(2)); }); }); set(c2_25744, NM(49), t50889, SITE(32084)); t50889; });
double off3_25769 = ((num(d_25768) * 13.0) * num(time_25747));
{ double i_25770 = std::floor(((a2_25751 - off3_25769) / 37.0));
for (; (i_25770 <= std::ceil(((b_25752 - off3_25769) / 37.0))); (i_25770 = (i_25770 + 1.0))) {
if (less(({ const Value t50891[] = {get(Q_25742, NM(72), SITE(32085)), add(Value(7640.0), d_25768), Value(i_25770)}; call(G.hash_29, undefined, t50891, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t50892 = c2_25744; ({ const Value t50893[] = {({ const Value t50894 = K_25741; ({ const Value t50895[] = {Value(((i_25770 * 37.0) + off3_25769)), Value(z_25743)}; invoke(t50894, NM(260), SITE(32086), t50895, uint32_t(2)); }); }), f3019(get(K_25741, NM(81), SITE(32087)), (H5_25754 + 0.6), K_25741, Q_25742, z_25743), Value(2.2), Value(1.4)}; invoke(t50892, NM(235), SITE(32088), t50893, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// tone 86014
Value w3145(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26704 = c.fn->held_()[0];  Value v_26708 = c[0]; 
return ({ const Value t52947[] = {K_26704, ({ const Value t52948[] = {v_26708}; call(G.hexa_2505, undefined, t52948, uint32_t(1)); }), Value(0.82)}; call(G.lit3_2490, undefined, t52947, uint32_t(3)); });
}
// function 86089
Value w3153(const Call& c) { (void)c;     Value v_26768 = c[0]; 
return Value((num(v_26768) * 0.72));
}
// function 87222
Value w3188(const Call& c) { (void)c;     Value R4_27043 = c[0]; 
return Value((!truthy(get(R4_27043, NM(66), SITE(33861))) ? 1.0 : 0.0));
}
// function 89703
Value w3310(const Call& c) { (void)c;   const Value a2_27983 = c.fn->held_()[0]; const Value w_27984 = c.fn->held_()[1]; const double n3_27996 = num(c.fn->held_()[2]); const double g_27993 = num(c.fn->held_()[3]); const double top2_27994 = num(c.fn->held_()[4]);  Value __28005 = c[0]; Value k_28006 = c[1]; 
return listed({listed({({ Value t55795 = add(a2_27983, Value(0.1)); add(t55795, Value(((num(k_28006) * (num(w_27984) - 0.2)) / n3_27996))); }), Value(g_27993)}), listed({({ Value t55796 = add(a2_27983, Value(0.1)); add(t55796, Value(((num(k_28006) * (num(w_27984) - 0.2)) / n3_27996))); }), Value(top2_27994)})});
}
// r 89734
Value f3321(double n3_28048, Value s2_28039) { Globals& G = *now_; 
return ({ const Value t55895[] = {s2_28039, Value(n3_28048), Value(37.0)}; call(G.hash_29, undefined, t55895, uint32_t(3)); });
}
// bathhouse 90656
Value f3408(Value K_28640, Value P14_28641, double x_28642, double w_28643, Value s2_28644) { Globals& G = *now_; 
Value f3_28645 = ({ const Value t57438[] = {K_28640}; call(G.near6_1913, undefined, t57438, uint32_t(1)); }); Value wood4_28646 = ({ const Value t57439[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28645, undefined, t57439, uint32_t(1)); }); Value tile_28647 = ({ const Value t57440[] = {({ Value t57442 = G.TILE5_2731; element(t57442, ({ const Value t57441[] = {s2_28644, Value(3.0)}; call(G.mod2_2693, undefined, t57441, uint32_t(2)); })); })}; call(f3_28645, undefined, t57440, uint32_t(1)); });
(void)({ const Value t57443 = P14_28641; ({ const Value t57444[] = {listed({listed({listed({Value((x_28642 + (w_28643 * 0.4))), Value(4.0)}), listed({Value((x_28642 + (w_28643 * 0.4))), Value(19.0)})})}), ({ const Value t57445[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_28645, undefined, t57445, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_28641, NM(191), SITE(35854))))))}; invoke(t57443, NM(205), SITE(35855), t57444, uint32_t(3)); }); });
(void)({ const Value t57446 = P14_28641; ({ const Value t57447[] = {TX(2141), Value((x_28642 + (w_28643 * 0.4))), Value(15.0), Value(0.01), TX(26)}; invoke(t57446, NM(60), SITE(35856), t57447, uint32_t(5)); }); });
(void)({ const Value t57448 = P14_28641; ({ const Value t57449[] = {Value((x_28642 - (w_28643 / 2.0))), Value(0.0), Value(w_28643), Value(3.6), ({ const Value t57450[] = {G.PLASTER3_2733}; call(f3_28645, undefined, t57450, uint32_t(1)); })}; invoke(t57448, NM(204), SITE(35857), t57449, uint32_t(5)); }); });
(void)({ const Value t57451[] = {K_28640, P14_28641, Value((x_28642 - (w_28643 * 0.44))), Value(0.8), Value((w_28643 * 0.22)), Value(1.8), Value(3.0), s2_28644, wood4_28646}; call(G.shoji_2735, undefined, t57451, uint32_t(9)); });
(void)({ const Value t57452[] = {K_28640, P14_28641, Value((x_28642 + (w_28643 * 0.22))), Value(0.8), Value((w_28643 * 0.22)), Value(1.8), Value(3.0), add(s2_28644, Value(1.0)), wood4_28646}; call(G.shoji_2735, undefined, t57452, uint32_t(9)); });
(void)({ const Value t57453[] = {K_28640, P14_28641, Value(x_28642), Value(w_28643), Value(3.5), Value(2.8), tile_28647, made(SHAPE(519), {Value(1.0)})}; call(G.roof2_2648, undefined, t57453, uint32_t(8)); });
double y_28648 = 3.2;
(void)({ const Value t57454 = P14_28641; ({ const Value t57455[] = {Value((x_28642 - (w_28643 * 0.2))), Value(0.0), Value((w_28643 * 0.4)), Value(2.7), ({ const Value t57456 = K_28640; ({ const Value t57457[] = {({ const Value t57458 = K_28640; ({ const Value t57459[] = {({ const Value t57460 = get(K_28640, NM(190), SITE(35858)); ({ const Value t57461[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t57460, NM(229), SITE(35859), t57461, uint32_t(1)); }); }), G.WARM21_2620, Value((0.85 * num(({ const Value t57462[] = {K_28640}; call(G.eve3_2639, undefined, t57462, uint32_t(1)); }))))}; invoke(t57458, NM(189), SITE(35860), t57459, uint32_t(3)); }); })}; invoke(t57456, NM(188), SITE(35861), t57457, uint32_t(1)); }); })}; invoke(t57454, NM(204), SITE(35862), t57455, uint32_t(5)); }); });
(void)({ const Value t57463 = P14_28641; ({ const Value t57464[] = {listed({listed({Value((x_28642 - (w_28643 * 0.3))), Value(y_28648)}), listed({Value((x_28642 - (w_28643 * 0.2))), Value(y_28648), Value((x_28642 - (w_28643 * 0.1))), Value((y_28648 + 1.0))}), listed({Value(x_28642), Value((y_28648 + 2.0)), Value((x_28642 + (w_28643 * 0.1))), Value((y_28648 + 1.0))}), listed({Value((x_28642 + (w_28643 * 0.2))), Value(y_28648), Value((x_28642 + (w_28643 * 0.3))), Value(y_28648)}), listed({Value((x_28642 + (w_28643 * 0.2))), Value((y_28648 - 0.6)), Value((x_28642 + (w_28643 * 0.1))), Value((y_28648 + 0.4))}), listed({Value(x_28642), Value((y_28648 + 1.0)), Value((x_28642 - (w_28643 * 0.1))), Value((y_28648 + 0.4))}), listed({Value((x_28642 - (w_28643 * 0.2))), Value((y_28648 - 0.6)), Value((x_28642 - (w_28643 * 0.3))), Value(y_28648)})}), tile_28647}; invoke(t57463, NM(456), SITE(35863), t57464, uint32_t(2)); }); });
(void)({ const Value t57465[] = {K_28640, P14_28641, Value((x_28642 - (w_28643 * 0.19))), Value(2.8), Value((w_28643 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2151)}; call(G.noren_2653, undefined, t57465, uint32_t(8)); });
(void)({ const Value t57466[] = {K_28640, P14_28641, Value((x_28642 + (w_28643 * 0.01))), Value(2.8), Value((w_28643 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2152)}; call(G.noren_2653, undefined, t57466, uint32_t(8)); });
(void)({ const Value t57467[] = {K_28640, P14_28641, Value((x_28642 + (w_28643 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_28644}; call(G.steam_2688, undefined, t57467, uint32_t(8)); });
return undefined;
}
// trails 92426
Value f3471(Value K_29196) { Globals& G = *now_; 
const Value t59207 = K_29196; needObject(t59207); Value c2_29197 = get(t59207, NM(99), SITE(36691)); Value L2_29198 = get(t59207, NM(190), SITE(36692)); Value css11_29199 = get(t59207, NM(188), SITE(36693)); Value PX_29200 = get(t59207, NM(260), SITE(36694)); Value PY_29201 = get(t59207, NM(261), SITE(36695)); Value world_29202 = get(t59207, NM(90), SITE(36696)); Value f3_29203 = get(t59207, NM(154), SITE(36697)); Value dz_29204 = get(t59207, NM(249), SITE(36698)); double n3_29205 = ({ Value t59210 = ({ const Value t59208[] = {K_29196}; call(G.eve3_2639, undefined, t59208, uint32_t(1)); }); (num(t59210) * num(({ const Value t59209[] = {get(K_29196, NM(343), SITE(36699)), Value(0.55), Value(1.7)}; call(G.ease_28, undefined, t59209, uint32_t(3)); }))); });
if (truthy(({ const bool t59211 = (n3_29205 < 0.02); t59211 ? Value(t59211) : get(get(K_29196, NM(91), SITE(36700)), NM(427), SITE(36701)); }))) {
return undefined;
}
Value t_29206 = ({ const Value t59212 = world_29202; ({ const Value t59213[] = {get(K_29196, NM(81), SITE(36702)), Value(function(w3472, "", 1, {}, 2))}; invoke(t59212, NM(266), SITE(36703), t59213, uint32_t(2)); }); });
if (less(t_29206, Value(0.1), 0)) {
return undefined;
}
double len_29208 = (5.0 + (16.0 * num(({ const Value t59214[] = {Value((num(get(K_29196, NM(343), SITE(36704))) / 2.0))}; call(G.clamp_25, undefined, t59214, uint32_t(1)); }))));
(void)({ const Value t59215 = c2_29197; invoke(t59215, NM(54), SITE(36705), nullptr, uint32_t(0)); });
(void)({ const Value t59216 = TX(283); set(c2_29197, NM(273), t59216, SITE(36706)); t59216; });
(void)({ const Value t59220 = ({ const Value t59218 = ({ const Value t59217 = get(K_29196, NM(1608), SITE(36707)); truthy(t59217) ? t59217 : Value(array()); }); ({ const Value t59219[] = {Value(0.0), Value(24.0)}; invoke(t59218, NM(187), SITE(36708), t59219, uint32_t(2)); }); }); ({ const Value t59221[] = {Value(function(w3475, "", 2, {Value(n3_29205), t_29206, PX_29200, Value(len_29208), K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202}, 2))}; invoke(t59220, NM(12), SITE(36709), t59221, uint32_t(1)); }); });
{ double i_29227 = std::floor(((num(get(K_29196, NM(88), SITE(36710))) - 40.0) / 27.0));
for (; ({ double t59223 = i_29227; (t59223 <= (num(add(get(K_29196, NM(89), SITE(36711)), Value(40.0))) / 27.0)); }); (i_29227 = (i_29227 + 1.0))) {
{
Value u_29228 = ({ const Value t59224[] = {get(world_29202, NM(72), SITE(36712)), Value(4821.0), Value(i_29227)}; call(G.hash_29, undefined, t59224, uint32_t(3)); });
if (less(u_29228, Value(0.62), 1)) {
continue;
}
double X_29229 = (num(({ double t59226 = i_29227; add(Value(t59226), ({ const Value t59225[] = {get(world_29202, NM(72), SITE(36713)), Value(4822.0), Value(i_29227)}; call(G.hash_29, undefined, t59225, uint32_t(3)); })); })) * 27.0);
(void)({ Value t59227 = (less(u_29228, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3474(Value(X_29229), 34.4, 0.68, 0.1, t59227, ((0.5 * n3_29205) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202); });
if (less(u_29228, Value(0.3), 0)) {
(void)({ Value t59228 = G.RED12_2623; f3474(Value((X_29229 + 9.0)), 33.9, 0.8, 0.09, t59228, ((0.5 * n3_29205) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202); });
}
}
} }
(void)({ const Value t59229 = c2_29197; invoke(t59229, NM(61), SITE(36714), nullptr, uint32_t(0)); });
return undefined;
}
// function 95949
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const double S03_29609 = num(c.fn->held_()[0]); const Value S110_29610 = c.fn->held_()[1]; const Value P14_29607 = c.fn->held_()[2]; const double step3_29613 = num(c.fn->held_()[3]); const Value at11_29608 = c.fn->held_()[4];  Value q2_29681 = c[0]; 
return ((less(element(q2_29681, 0.0), Value((S03_29609 - 0.000001)), 3) && ({ Value t60021 = element(q2_29681, 0.0); less(t60021, add(S110_29610, Value(0.000001)), 2); })) ? ({ Value t60020 = ({ const Value t60018[] = {Value(S03_29609), ({ const Value t60019[] = {S110_29610, element(q2_29681, 0.0)}; call(G.min10_2909, undefined, t60019, uint32_t(2)); })}; call(G.max10_2910, undefined, t60018, uint32_t(2)); }); f3532(t60020, element(q2_29681, 1.0), P14_29607, S03_29609, step3_29613, at11_29608); }) : null);
}
// h4 96210
double f3557(double o_29894, double top2_29816, double o0_29813) { 
return (top2_29816 + ((o_29894 - o0_29813) * 0.055));
}
// topAt2 97764
Value f3568(double x_29956, Value l_29930) { Globals& G = *now_; 
Value y_29957 = Value(0.0); Value s2_29958 = null;
for (Walk t60697(l_29930); t60697.next();) { Value q2_29959 = t60697.now();
{
if (((x_29956 < (num(get(q2_29959, NM(297), SITE(37612))) - 0.05)) || less(Value(x_29956), add(get(q2_29959, NM(597), SITE(37613)), Value(0.05)), 1))) {
continue;
}
Value a2_29960 = ({ const Value t60698[] = {get(q2_29959, NM(571), SITE(37614)), Value(0.0)}; call(G.span5_2980, undefined, t60698, uint32_t(2)); }); Value t_29961 = (truthy(({ const Value t60700 = ({ const Value t60699 = get(q2_29959, NM(209), SITE(37618)); !truthy(t60699) ? t60699 : Value(less(Value(x_29956), get(get(q2_29959, NM(209), SITE(37619)), NM(297), SITE(37620)), 1)); }); !truthy(t60700) ? t60700 : Value(less(Value(x_29956), get(get(q2_29959, NM(209), SITE(37621)), NM(597), SITE(37622)), 0)); })) ? get(get(q2_29959, NM(209), SITE(37615)), NM(599), SITE(37616)) : get(q2_29959, NM(599), SITE(37617)));
(void)({ a2_29960; undefined; });
if (less(t_29961, y_29957, 1)) {
{
(void)(y_29957 = t_29961);
(void)(s2_29958 = q2_29959);
}
}
}
}
return listed({y_29957, s2_29958});
}
// function 98335
Value w3643(const Call& c) { (void)c;     Value q2_30340 = c[0]; 
return Value((Jround((num(get(q2_30340, NM(598), SITE(38330))) * 2.0)) / 2.0));
}
// rise 98774
Value f3717(Value x_30757, Value lots_30741, Value drawn_30733, Value ground4_30732, Value off3_30731, Value sg_30735, Value M6_30736, Value cols_30737, Value sc_30727, Value out7_30729) { 
(void)(x_30757 = Value((Jround((num(x_30757) * 2.0)) / 2.0)));
Value v_30758 = ({ const Value t61985 = lots_30741; ({ const Value t61986[] = {x_30757}; invoke(t61985, NM(147), SITE(38807), t61986, uint32_t(1)); }); });
if (({ Value t61987 = v_30758; equal(t61987, ({ 0.0; undefined; })); })) {
{
Value a2_30759 = f3716(x_30757, 0.0, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729);
(void)({ const Value t61988 = lots_30741; ({ const Value t61989[] = {x_30757, (v_30758 = listed({Value((num(a2_30759) - num(({ const Value t61990[] = {x_30757}; call(drawn_30733, undefined, t61990, uint32_t(1)); })))), Value(std::fabs(({ Value t61991 = f3716(add(x_30757, Value(5.0)), 0.0, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729); (num(t61991) - num(f3716(Value((num(x_30757) - 5.0)), 0.0, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729))); })))}))}; invoke(t61988, NM(150), SITE(38808), t61989, uint32_t(2)); }); });
}
}
return v_30758;
}
// meet 99600
Value f3763(Value w_31065, Value m3_31066) { 
Value o_31067 = ({ const Value t62482 = global(NM(2), SITE(39123)); ({ const Value t62483[] = {w_31065}; invoke(t62482, NM(1454), SITE(39124), t62483, uint32_t(1)); }); }); Value H0_31068 = ({ const Value t62484 = w_31065; ({ const Value t62485[] = {get(m3_31066, NM(81), SITE(39125))}; invoke(t62484, NM(338), SITE(39126), t62485, uint32_t(1)); }); }); Value a0_31069 = ({ const Value t62486 = w_31065; ({ const Value t62487[] = {get(m3_31066, NM(81), SITE(39127))}; invoke(t62486, NM(384), SITE(39128), t62487, uint32_t(1)); }); }); Value height_31071 = Value(function(w3765, "height", 1, {H0_31068, w_31065, m3_31066}, 2));
return ({ const Value t62488 = global(NM(2), SITE(39129)); ({ const Value t62489[] = {o_31067, made(SHAPE(567), {m3_31066, a0_31069, height_31071, Value(function(w3766, "heading", 0, {a0_31069}, 2)), Value(function(w3767, "across", 0, {}, 2)), Value(function(w3768, "z", 2, {}, 2)), Value(function(w3769, "lanes", 0, {}, 2)), Value(function(w3770, "lanesEach", 0, {}, 2)), Value(function(w3771, "blind", 0, {}, 2)), Value(function(w3772, "made", 0, {}, 2)), Value(function(w3773, "wires", 0, {}, 2)), Value(function(w3774, "list", 3, {w_31065}, 2)), null, null, Value(function(w3775, "at", 2, {w_31065, height_31071, a0_31069, H0_31068, m3_31066}, 0))})}; invoke(t62488, NM(400), SITE(39130), t62489, uint32_t(2)); }); });
}
Value w3763(const Call& c) { (void)c;  return Value(f3763(c[0], c[1])); }
// full 101787
Value f3831(Value p_31473) { 
double q2_31474 = (({ double t63286 = ({ double t63284 = ({ Value t63282 = element(p_31473, 0.0); (num(t63282) * num(element(p_31473, 0.0))); }); (t63284 + ({ Value t63283 = element(p_31473, 1.0); (num(t63283) * num(element(p_31473, 1.0))); })); }); (t63286 + ({ Value t63285 = element(p_31473, 2.0); (num(t63285) * num(element(p_31473, 2.0))); })); }) + 1.0);
return ({ Arr* t63287 = array(3); spread(t63287, p_31473); t63287->push(Value(q2_31474)); t63287->push(Value(std::sqrt(q2_31474))); Value{t63287}; });
}
// fine 102040
Value w3878(const Call& c) { Globals& G = *now_; (void)c;   const double k_31697 = num(c.fn->held_()[0]); const double W6_31698 = num(c.fn->held_()[1]); const double H5_31699 = num(c.fn->held_()[2]); const Value top2_31702 = c.fn->held_()[3]; const Value d_31700 = c.fn->held_()[4];  Value x_31723 = c[0]; 
Value v_31724 = ({ const Value t63452[] = {Value(((num(x_31723) * k_31697) + 4.0)), Value(4.0), Value((W6_31698 - 6.0))}; call(G.clamp_25, undefined, t63452, uint32_t(3)); }); double i_31725 = std::floor(num(v_31724));
return ({ const Value t63453[] = {f3879(i_31725, H5_31699, top2_31702, k_31697, d_31700, W6_31698), f3879((i_31725 + 1.0), H5_31699, top2_31702, k_31697, d_31700, W6_31698), Value((num(v_31724) - i_31725))}; call(G.mix_26, undefined, t63453, uint32_t(3)); });
}
// strip4 125861
Value f4135(Value r_33084, Value w_33085, double a0_33086, double a1_33087, Value fill_33088, double side7_33089, double inner2_33090, Value x_33054, Value P14_33062, Value B8_33057) { if (missing(side7_33089)) side7_33089 = 1.0; if (missing(inner2_33090)) inner2_33090 = 0.0; 
(void)({ const Value t66222 = x_33054; invoke(t66222, NM(132), SITE(41048), nullptr, uint32_t(0)); });
{ double a2_33091 = a0_33086;
for (; (a2_33091 <= (a1_33087 + 0.1)); (void)(a2_33091 = (a2_33091 + 4.0))) {
{
const Value t66224 = listOf(f4134(r_33084, a2_33091, B8_33057)); Value h4_33092 = element(t66224, 0.0); Value z_33093 = element(t66224, 1.0);
(void)({ const Value t66225 = x_33054; ({ Arr* t66226 = array(1); spread(t66226, ({ const Value t66227[] = {Value((side7_33089 * num(w_33085))), h4_33092, z_33093}; call(P14_33062, undefined, t66227, uint32_t(3)); })); const Value t66226r = invoke(t66225, NM(138), SITE(41049), t66226->a, uint32_t(t66226->n)); keep(t66226); t66226r; }); });
}
} }
{ double a2_33094 = a1_33087;
for (; (a2_33094 >= (a0_33086 - 0.1)); (void)(a2_33094 = (a2_33094 - 4.0))) {
{
const Value t66229 = listOf(f4134(r_33084, a2_33094, B8_33057)); Value h4_33095 = element(t66229, 0.0); Value z_33096 = element(t66229, 1.0);
(void)({ const Value t66230 = x_33054; ({ Arr* t66231 = array(1); spread(t66231, ({ const Value t66232[] = {Value(((side7_33089 * inner2_33090) - num((truthy(inner2_33090) ? Value(0.0) : w_33085)))), h4_33095, z_33096}; call(P14_33062, undefined, t66232, uint32_t(3)); })); const Value t66231r = invoke(t66230, NM(138), SITE(41050), t66231->a, uint32_t(t66231->n)); keep(t66231); t66231r; }); });
}
} }
(void)({ const Value t66233 = x_33054; invoke(t66233, NM(137), SITE(41051), nullptr, uint32_t(0)); });
(void)({ const Value t66234 = fill_33088; set(x_33054, NM(49), t66234, SITE(41052)); t66234; });
(void)({ const Value t66235 = x_33054; invoke(t66235, NM(134), SITE(41053), nullptr, uint32_t(0)); });
return undefined;
}
// limb5 128064
Value f4163(Value c2_33321, double w_33322, Value x02_33323, Value y02_33324, Value x12_33325, Value y12_33326, Value x2_33327, Value y2_33328, Value tint4_33329, Value fill_33330) { Globals& G = *now_; 
bool thin2_33331 = less(G.Fk_3858, Value(14.0), 0);
(void)({ const Value t66729 = c2_33321; invoke(t66729, NM(132), SITE(41250), nullptr, uint32_t(0)); });
(void)({ const Value t66730 = c2_33321; ({ const Value t66731[] = {x02_33323, y02_33324}; invoke(t66730, NM(139), SITE(41251), t66731, uint32_t(2)); }); });
(void)({ const Value t66732 = c2_33321; ({ const Value t66733[] = {x12_33325, y12_33326}; invoke(t66732, NM(138), SITE(41252), t66733, uint32_t(2)); }); });
(void)({ const Value t66734 = c2_33321; ({ const Value t66735[] = {x2_33327, y2_33328}; invoke(t66734, NM(138), SITE(41253), t66735, uint32_t(2)); }); });
(void)({ const double t66736 = (less(G.Fk_3858, Value(11.0), 0) ? Jmax(1.1, ((w_33322 * num(G.Fk_3858)) + 0.5)) : Jmax((thin2_33331 ? 2.2 : 3.0), ((w_33322 * num(G.Fk_3858)) + 1.7))); set(c2_33321, NM(135), Value(t66736), SITE(41254)); t66736; });
(void)({ const Value t66737 = (less(G.Fk_3858, Value(11.0), 0) ? fill_33330 : tint4_33329); set(c2_33321, NM(131), t66737, SITE(41255)); t66737; });
(void)({ const Value t66738 = c2_33321; invoke(t66738, NM(136), SITE(41256), nullptr, uint32_t(0)); });
if (less(G.Fk_3858, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t66739 = Jmax((thin2_33331 ? 0.7 : 1.0), (w_33322 * num(G.Fk_3858))); set(c2_33321, NM(135), Value(t66739), SITE(41257)); t66739; });
(void)({ const Value t66740 = fill_33330; set(c2_33321, NM(131), t66740, SITE(41258)); t66740; });
(void)({ const Value t66741 = c2_33321; invoke(t66741, NM(136), SITE(41259), nullptr, uint32_t(0)); });
return undefined;
}
// function 135480
Value w4225(const Call& c) { (void)c;   const Value n3_33733 = c.fn->held_()[0]; const Value left_33731 = c.fn->held_()[1];  Value q3_33739 = c[0]; 
return Value(({ double t67623 = (num(element(n3_33733, get(q3_33739, NM(46), SITE(41792)))) * 2.0); less(Value(t67623), lengthOf(left_33731, SITE(41793)), 1); }));
}
// ok 139360
Value w4350(const Call& c) { (void)c;      
return Value(true);
}
// phorn 140086
Value w4419(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34393 = c.fn->held_()[0];   
return (truthy(get(({ const Value t69275[] = {get(car3_34393, NM(753), SITE(43376))}; call(G.hornAt_4238, undefined, t69275, uint32_t(1)); }), NM(1935), SITE(43377))) ? glue({TX(2860)}) : glue({TX(2861)}));
}
// function 140254
Value w4435(const Call& c) { (void)c;   Box* i_34484 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_34486 = c[0]; 
return Value(({ Value t69611 = get(get(l_34486, NM(898), SITE(43672)), NM(78), SITE(43673)); equal(t69611, i_34484->v); }));
}
// recordRun 141850
Value f4519(Value s2_34804, Value e_34805, Value car3_34806, Value me_34807, Value dead2_34808) { Globals& G = *now_; 
({ const Value t70801 = e_34805; const Value t70803 = get(t70801, NM(1423), SITE(44916)); const double t70804 = (num(t70803) - 1.0); set(t70801, NM(1423), Value(t70804), SITE(44917)); t70804; });
if (truthy(dead2_34808)) {
{
(void)({ const Value t70805 = get(e_34805, NM(1904), SITE(44918)); ({ const Value t70806[] = {dead2_34808}; invoke(t70805, NM(5), SITE(44919), t70806, uint32_t(1)); }); });
(void)({ const bool t70807 = true; set(e_34805, NM(1820), Value(t70807), SITE(44920)); t70807; });
}
}
bool good_34809 = (!looseEqual(get(me_34807, NM(1919), SITE(44921)), null) && less(get(me_34807, NM(1438), SITE(44922)), Value(0.0), 3));
if (!truthy(get(e_34805, NM(431), SITE(44923)))) {
{
if ((good_34809 && ({ Value t70808 = get(me_34807, NM(1919), SITE(44924)); less(t70808, get(e_34805, NM(723), SITE(44925)), 0); }))) {
{
(void)({ const Value t70809 = get(me_34807, NM(1919), SITE(44926)); set(e_34805, NM(431), t70809, SITE(44927)); t70809; });
(void)({ const Value t70813 = glue({({ const Value t70810[] = {get(me_34807, NM(1919), SITE(44928)), Value(3.0)}; call(G.sec4_4134, undefined, t70810, uint32_t(2)); }), TX(3156), ({ const Value t70811[] = {get(e_34805, NM(723), SITE(44929)), Value(3.0)}; call(G.sec4_4134, undefined, t70811, uint32_t(2)); }), TX(3157), ({ const Value t70812[] = {Value((num(get(me_34807, NM(1919), SITE(44930))) * 1.01)), Value(3.0)}; call(G.sec4_4134, undefined, t70812, uint32_t(2)); }), TX(3158)}); set(e_34805, NM(1994), t70813, SITE(44931)); t70813; });
}
} else {
(void)({ const Value t70816 = (looseEqual(get(me_34807, NM(1919), SITE(44934)), null) ? TX(3082) : glue({({ const Value t70814[] = {get(me_34807, NM(1919), SITE(44932)), Value(3.0)}; call(G.sec4_4134, undefined, t70814, uint32_t(2)); }), TX(3156), ({ const Value t70815[] = {get(e_34805, NM(723), SITE(44933)), Value(3.0)}; call(G.sec4_4134, undefined, t70815, uint32_t(2)); }), TX(2621)})); set(e_34805, NM(1994), t70816, SITE(44935)); t70816; });
}
(void)({ const Value t70817 = ((less(get(e_34805, NM(1423), SITE(44936)), Value(0.0), 1) && !truthy(dead2_34808)) ? TX(3061) : TX(3085)); set(e_34805, NM(1681), t70817, SITE(44937)); t70817; });
if (truthy(({ const Value t70819 = get(e_34805, NM(431), SITE(44938)); !truthy(t70819) ? t70819 : ({ const bool t70818 = less(get(e_34805, NM(1423), SITE(44939)), Value(0.0), 2); t70818 ? Value(t70818) : dead2_34808; }); }))) {
{
(void)({ const Value t70820 = get(e_34805, NM(1904), SITE(44940)); ({ const Value t70821[] = {TX(3159)}; invoke(t70820, NM(5), SITE(44941), t70821, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_34809 && ({ Value t70822 = get(me_34807, NM(1919), SITE(44942)); less(t70822, Value((num(get(e_34805, NM(431), SITE(44943))) * 1.01)), 2); }))) {
{
double et_34810 = ({ Value t70823 = get(e_34805, NM(431), SITE(44944)); Jmin(num(t70823), num(get(me_34807, NM(1919), SITE(44945)))); });
(void)({ Value t70826 = get(s2_34804, NM(980), SITE(44947)); Value t70827 = glue({get(car3_34806, NM(78), SITE(44948)), TX(2621), get(e_34805, NM(1300), SITE(44949))}); ({ const Value t70825 = made(SHAPE(725), {({ const Value t70824[] = {Value(et_34810)}; call(G.r3_4130, undefined, t70824, uint32_t(1)); }), get(s2_34804, NM(368), SITE(44946))}); put(t70826, t70827, t70825); t70825; }); });
(void)({ const bool t70828 = true; set(e_34805, NM(1989), Value(t70828), SITE(44950)); t70828; });
(void)({ const Value t70829 = TX(3086); set(e_34805, NM(1681), t70829, SITE(44951)); t70829; });
(void)({ const Value t70832 = glue({({ const Value t70830[] = {get(me_34807, NM(1919), SITE(44952)), Value(3.0)}; call(G.sec4_4134, undefined, t70830, uint32_t(2)); }), TX(3160), ({ const Value t70831[] = {Value(et_34810), Value(3.0)}; call(G.sec4_4134, undefined, t70831, uint32_t(2)); }), TX(2621)}); set(e_34805, NM(1994), t70832, SITE(44953)); t70832; });
}
} else {
{
(void)({ const Value t70833 = TX(3085); set(e_34805, NM(1681), t70833, SITE(44954)); t70833; });
(void)({ const Value t70835 = (looseEqual(get(me_34807, NM(1919), SITE(44956)), null) ? TX(3161) : glue({({ const Value t70834[] = {get(me_34807, NM(1919), SITE(44955)), Value(3.0)}; call(G.sec4_4134, undefined, t70834, uint32_t(2)); }), TX(3162)})); set(e_34805, NM(1994), t70835, SITE(44957)); t70835; });
}
}
return undefined;
}
// under9 142847
Value f4601(Value p2_35014, double x02_35008, double W6_35006, double g_35017, Value A3_35004, double S37_35005) { 
return ({ const Value t71836 = p2_35014; ({ const Value t71837[] = {Value((x02_35008 + (W6_35006 / 2.0))), Value(g_35017), Value(((num(lengthOf(A3_35004, SITE(45875))) * S37_35005) * 0.52)), Value(0.008), TX(3476), Value(0.0)}; invoke(t71836, NM(586), SITE(45876), t71837, uint32_t(6)); }); });
}
// function 143216
Value w4635(const Call& c) { (void)c;     Value p2_35213 = c[0]; 
(void)({ const Value t72150 = p2_35213; ({ const Value t72151[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3544)}; invoke(t72150, NM(97), SITE(46058), t72151, uint32_t(5)); }); });
for (Walk t72152(listed({Value(0.12), Value(1.1)})); t72152.next();) { Value a2_35214 = t72152.now();
(void)({ const Value t72153 = p2_35213; ({ const Value t72154[] = {listed({listed({a2_35214, Value(0.0)}), listed({a2_35214, Value((-0.16))}), listed({add(a2_35214, Value(0.001)), Value(0.0)})}), TX(2404), Value(0.02)}; invoke(t72153, NM(156), SITE(46059), t72154, uint32_t(3)); }); });
}
return undefined;
}
// function 146825
Value w4931(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_36175 = c.fn->held_()[0];  Value p2_36178 = c[0]; 
if (equal(n3_36175, Value(0.0))) {
{
(void)({ const Value t74760 = p2_36178; ({ const Value t74761[] = {({ const Value t74762 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74763[] = {Value(function(w4932, "", 1, {}, 2))}; invoke(t74762, NM(41), SITE(47505), t74763, uint32_t(1)); }); }), TX(2428), G.INK14_4563, Value(0.003)}; invoke(t74760, NM(571), SITE(47506), t74761, uint32_t(4)); }); });
}
}
if (equal(n3_36175, Value(1.0))) {
{
(void)({ const Value t74764 = p2_36178; ({ const Value t74765[] = {Value(0.0), Value(0.0), Value(0.015), TX(2403), G.INK14_4563, Value(0.003)}; invoke(t74764, NM(80), SITE(47507), t74765, uint32_t(6)); }); });
(void)({ const Value t74766 = p2_36178; ({ const Value t74767[] = {({ const Value t74768 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74769[] = {Value(function(w4933, "", 1, {}, 2))}; invoke(t74768, NM(41), SITE(47508), t74769, uint32_t(1)); }); }), TX(4060), Value(0.0)}; invoke(t74766, NM(571), SITE(47509), t74767, uint32_t(3)); }); });
}
}
if (equal(n3_36175, Value(2.0))) {
{
(void)({ const Value t74770 = p2_36178; ({ const Value t74771[] = {Value(0.0), Value(0.0), Value(0.015), TX(2427), G.INK14_4563, Value(0.003)}; invoke(t74770, NM(80), SITE(47510), t74771, uint32_t(6)); }); });
(void)({ const Value t74772 = p2_36178; ({ const Value t74773[] = {Value(0.0), Value(0.0), Value(function(w4934, "", 1, {}, 2)), Value(0.5)}; invoke(t74772, NM(404), SITE(47511), t74773, uint32_t(4)); }); });
}
}
if (equal(n3_36175, Value(3.0))) {
{
(void)({ const Value t74774 = p2_36178; ({ const Value t74775[] = {Value(0.0), Value(0.0), Value(0.009), TX(4061), G.INK14_4563, Value(0.003)}; invoke(t74774, NM(80), SITE(47512), t74775, uint32_t(6)); }); });
for (Walk t74776(listed({Value((-1.0)), Value(1.0)})); t74776.next();) { Value d_36182 = t74776.now();
(void)({ const Value t74777 = p2_36178; ({ const Value t74778[] = {Value((num(d_36182) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4062), G.INK14_4563, Value(0.003)}; invoke(t74777, NM(586), SITE(47513), t74778, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 147356
Value w4947(const Call& c) { (void)c;   const Value t_36231 = c.fn->held_()[0]; const Value X_36226 = c.fn->held_()[1]; const Value u_36232 = c.fn->held_()[2];  Value p_36236 = c[0]; 
if (less(t_36231, Value(12.9), 1)) {
(void)({ const Value t74923 = p_36236; ({ const Value t74924[] = {add(X_36226, Value(1.35)), Value(0.0), Value(function(w4948, "", 1, {}, 2))}; invoke(t74923, NM(404), SITE(47574), t74924, uint32_t(3)); }); });
} else {
(void)({ const Value t74925 = p_36236; ({ const Value t74926[] = {X_36226, Value(0.122), Value(function(w4949, "", 1, {u_36232, t_36231}, 2))}; invoke(t74925, NM(404), SITE(47575), t74926, uint32_t(3)); }); });
}
return undefined;
}
// function 147395
Value w4962(const Call& c) { (void)c;     Value p2_36263 = c[0]; 
return f4141(p2_36263, undefined);
}
// function 147817
Value w5087(const Call& c) { (void)c;   const bool second2_36625 = truthy(c.fn->held_()[0]); const Value lx2_36629 = c.fn->held_()[1]; const Value t_36624 = c.fn->held_()[2]; const Value up6_36630 = c.fn->held_()[3]; const double s2_36626 = num(c.fn->held_()[4]); const Value P14_36614 = c.fn->held_()[5]; const Value wheels2_36628 = c.fn->held_()[6];  Value p_36640 = c[0]; 
if (second2_36625) {
(void)({ const Value t75671 = p_36640; ({ const Value t75672[] = {lx2_36629, Value(0.0), Value(function(w5088, "", 1, {t_36624, up6_36630, Value(s2_36626)}, 2))}; invoke(t75671, NM(404), SITE(48084), t75672, uint32_t(3)); }); });
}
(void)({ const Value t75673 = p_36640; ({ const Value t75674[] = {Value((num(get(P14_36614, NM(99), SITE(48085))) - 2.0)), Value(0.1), Value(function(w5089, "", 1, {}, 2))}; invoke(t75673, NM(404), SITE(48086), t75674, uint32_t(3)); }); });
for (Walk t75675(wheels2_36628); t75675.next();) { const Value t75676 = listOf(t75675.now()); Value x_36643 = element(t75676, 0.0); Value n3_36644 = element(t75676, 1.0);
(void)({ const Value t75677 = p_36640; ({ const Value t75678[] = {x_36643, Value(0.28), Value(function(w5090, "", 1, {}, 2)), Value(((-num(x_36643)) / 0.28))}; invoke(t75677, NM(404), SITE(48087), t75678, uint32_t(4)); }); });
}
{ Value a2_36646 = get(P14_36614, NM(37), SITE(48088));
for (; ({ Value t75680 = a2_36646; less(t75680, get(P14_36614, NM(264), SITE(48089)), 0); }); (void)(a2_36646 = add(a2_36646, Value(0.11)))) {
(void)({ const Value t75681 = p_36640; ({ const Value t75682[] = {listed({listed({a2_36646, Value((-0.06))}), listed({({ Value t75683 = a2_36646; add(t75683, Value((0.03 * std::sin((num(a2_36646) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_36646) * 17.0))))))})}), TX(4150), Value(0.014)}; invoke(t75681, NM(156), SITE(48090), t75682, uint32_t(3)); }); });
} }
return undefined;
}
// drop 148287
Value f5179(Value c2_37017, Value what_37018) { Globals& G = *now_; 
const Value t76402 = c2_37017; needObject(t76402); Value G14_37019 = get(t76402, NM(398), SITE(48524)); bool lift6_37020 = equal(get(c2_37017, NM(877), SITE(48525)), TX(2707)); double up6_37021 = (lift6_37020 ? 1.62 : 0.0); double F6_37022 = (lift6_37020 ? 0.0 : (-G.DEEP4_4370)); bool engine3_37023 = equal(what_37018, TX(1091)); Value X_37024 = (engine3_37023 ? get(G14_37019, NM(1805), SITE(48526)) : ({ const Value t76403[] = {get(G14_37019, NM(204), SITE(48527)), Value((num(get(G14_37019, NM(99), SITE(48528))) - 1.3)), add(get(G14_37019, NM(99), SITE(48529)), Value(1.3))}; call(G.clamp39_4619, undefined, t76403, uint32_t(3)); })); double y02_37025 = (up6_37021 + (engine3_37023 ? 0.22 : (num(get(G14_37019, NM(503), SITE(48530))) - 0.03))); double y12_37026 = (F6_37022 + (engine3_37023 ? 0.98 : 1.0)); Value mx_37027 = add(X_37024, Value((({ Value t76404 = (engine3_37023 ? X_37024 : get(G14_37019, NM(204), SITE(48531))); less(t76404, get(G14_37019, NM(99), SITE(48532)), 1); }) ? (-0.62) : 0.62))); double dir_37028 = Jsign((num(X_37024) - num(mx_37027))); double k_37029 = (engine3_37023 ? 0.5 : 1.0);
return made(SHAPE(758), {what_37018, listed({X_37024, Value((lift6_37020 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_37018, TX(2548)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_37017, NM(877), SITE(48533)), (equal(what_37018, TX(2548)) ? TX(2548) : (equal(what_37018, TX(1091)) ? (equal(get(c2_37017, NM(877), SITE(48534)), TX(2705)) ? TX(4224) : TX(1091)) : TX(2547)))})}), ({ Arr* t76405 = array(3); t76405->push(listed({Value(0.02), TX(3642)})); t76405->push(listed({Value(0.86), TX(3643), Value(0.0), Value(0.5), Value(1.85)})); spread(t76405, (engine3_37023 ? Value(array()) : listed({listed({Value(3.36), TX(190)}), listed({Value(3.8), TX(190)}), listed({Value(4.22), TX(3642)})}))); Value{t76405}; }), Value(function(w5180, "at", 1, {Value(engine3_37023), Value(y02_37025), Value(y12_37026), what_37018, c2_37017, mx_37027, Value(dir_37028), Value(F6_37022), X_37024, Value(up6_37021), Value(lift6_37020), G14_37019}, 0))});
}
// fx 148430
Value w5214(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_37134 = c.fn->held_()[0]; const Value wux_37136 = c.fn->held_()[1]; const Value wy_37131 = c.fn->held_()[2]; const Value t_37133 = c.fn->held_()[3]; const Value gr_37138 = c.fn->held_()[4]; const Value gx_37139 = c.fn->held_()[5];  Value x_37142 = c[0]; Value V3_37143 = c[1]; Value X_37144 = c[2]; 
if (truthy(arc2_37134)) {
(void)({ const Value t76605[] = {x_37142, ({ const Value t76606[] = {wux_37136}; call(X_37144, undefined, t76606, uint32_t(1)); }), Value(({ Value t76607 = get(V3_37143, NM(33), SITE(48632)); (num(t76607) - (num(wy_37131) * num(get(V3_37143, NM(107), SITE(48633))))); })), get(V3_37143, NM(107), SITE(48634)), t_37133, Value(22.0), Value(0.7)}; call(G.sparks2_4384, undefined, t76605, uint32_t(7)); });
}
if (truthy(gr_37138)) {
(void)({ const Value t76608[] = {x_37142, ({ const Value t76609[] = {gx_37139}; call(X_37144, undefined, t76609, uint32_t(1)); }), Value(({ Value t76611 = get(V3_37143, NM(33), SITE(48635)); (num(t76611) - ({ Value t76610 = add(wy_37131, Value(0.045)); (num(t76610) * num(get(V3_37143, NM(107), SITE(48636)))); })); })), get(V3_37143, NM(107), SITE(48637)), t_37133, wy_37131}; call(G.stream4_4634, undefined, t76608, uint32_t(6)); });
}
return undefined;
}
// function 148496
Value w5231(const Call& c) { (void)c;   const Value id_37209 = c.fn->held_()[0]; const Value q2_37213 = c.fn->held_()[1];  Value l_37215 = c[0]; 
return (equal(element(l_37215, 2.0), id_37209) ? listed({element(l_37215, 0.0), element(l_37215, 1.0), q2_37213}) : l_37215);
}
// actFor 148511
Value f5236(Value a2_37224) { 
const Value t76750 = listOf(a2_37224); Value n3_37225 = element(t76750, 0.0); Value x_37226 = element(t76750, 2.0);
if (equal(n3_37225, TX(608))) {
return ({ const Value t76751 = element(made(SHAPE(903), {TX(3640), TX(1091), TX(1091), TX(2547), TX(2548), TX(2546), TX(440), TX(3640), TX(3640), TX(1091), TX(1091), TX(1091), TX(1091), TX(2547), TX(2547), TX(2548), TX(2546), TX(3640), TX(440)}), x_37226); truthy(t76751) ? t76751 : TX(3640); });
}
if (equal(n3_37225, TX(747))) {
return TX(3894);
}
if ((equal(n3_37225, TX(2863)) || equal(n3_37225, TX(2562)))) {
return TX(2863);
}
if (equal(n3_37225, TX(2520))) {
return (truthy(({ const Value t76752 = listed({TX(2805), TX(2804), TX(2802)}); ({ const Value t76753[] = {element(a2_37224, 1.0)}; invoke(t76752, NM(241), SITE(48725), t76753, uint32_t(1)); }); })) ? TX(4232) : TX(4227));
}
if (equal(n3_37225, TX(2290))) {
return (equal(x_37226, TX(4245)) ? TX(2863) : TX(4227));
}
if (equal(n3_37225, TX(4246))) {
return TX(2547);
}
if (equal(n3_37225, TX(4247))) {
return TX(2232);
}
if (equal(n3_37225, TX(2249))) {
return TX(2249);
}
if (equal(n3_37225, TX(4248))) {
return TX(2562);
}
return null;
}
// function 149263
Value w5248(const Call& c) { (void)c;   const Value R3_37274 = c.fn->held_()[0];  Value v_37299 = c[0]; Value i_37300 = c[1]; 
return Value((num(v_37299) - num(element(get(R3_37274, NM(764), SITE(48791)), i_37300))));
}
// function 151003
Value w5282(const Call& c) { (void)c;   const Value G14_37460 = c.fn->held_()[0]; const Value d_37458 = c.fn->held_()[1]; const Value t_37473 = c.fn->held_()[2];  Value p2_37482 = c[0]; 
return f5258(p2_37482, G14_37460, get(d_37458, NM(191), SITE(49077)), t_37473);
}
// function 151031
Value w5285(const Call& c) { (void)c;   const Value P14_37485 = c.fn->held_()[0];  Value p_37509 = c[0]; 
return ({ const Value t77265 = p_37509; ({ const Value t77266[] = {Value((num(get(P14_37485, NM(264), SITE(49125))) - 0.4)), Value(0.02), Value(function(w5286, "", 1, {}, 2))}; invoke(t77265, NM(404), SITE(49126), t77266, uint32_t(3)); }); });
}
// function 156580
Value w5390(const Call& c) { (void)c;     const Value t78145 = listOf(c[0]); Value q2_37881 = element(t78145, 0.0); Value n3_37882 = element(t78145, 1.0); Value k_37883 = c[1]; 
return glue({TX(4408), q2_37881, TX(4409), add(k_37883, Value(1.0)), TX(2650), add(k_37883, Value(2.0)), TX(2677), element(listed({TX(4410), TX(4411), TX(2606), TX(4412)}), q2_37881), TX(183), Value(double(i32(num(n3_37882)) | i32(0.0))), TX(4413)});
}
// sitIn 157744
Value f5419() { Globals& G = *now_; 
if (!G.shut2_4976) {
return undefined;
}
(void)({ const Value t78528 = G.tour_5129; invoke(t78528, NM(1657), SITE(50378), nullptr, uint32_t(0)); });
(void)(G.shut2_4976 = false);
(void)({ const Value t78529 = get(G.body2_4940, NM(43), SITE(50379)); ({ const Value t78530[] = {TX(49)}; invoke(t78529, NM(2240), SITE(50380), t78530, uint32_t(1)); }); });
return undefined;
}
// label 1531
Value w5607(const Call& c) { Globals& G = *now_; (void)c;     Value x_38743 = c[0]; Value t_38744 = c[1]; Value px3_38745 = c[2]; Value py2_38746 = c[3]; Value t81062 = c[4]; if (t81062.undef()) t81062 = Value(11.0); Value size2_38747 = t81062; Value t81063 = c[5]; if (t81063.undef()) t81063 = get(G.C_113, NM(210), SITE(52873)); Value color_38748 = t81063; Value t81064 = c[6]; if (t81064.undef()) t81064 = TX(35); Value align_38749 = t81064; Value t81065 = c[7]; if (t81065.undef()) t81065 = Value(500.0); Value w_38750 = t81065; 
(void)({ const Value t81067 = ({ const Value t81066[] = {size2_38747, w_38750}; call(G.F_114, undefined, t81066, uint32_t(2)); }); set(x_38743, NM(48), t81067, SITE(52874)); t81067; });
(void)({ const Value t81068 = color_38748; set(x_38743, NM(49), t81068, SITE(52875)); t81068; });
(void)({ const Value t81069 = align_38749; set(x_38743, NM(52), t81069, SITE(52876)); t81069; });
(void)({ const Value t81070 = x_38743; ({ const Value t81071[] = {t_38744, px3_38745, py2_38746}; invoke(t81070, NM(53), SITE(52877), t81071, uint32_t(3)); }); });
(void)({ const Value t81072 = TX(35); set(x_38743, NM(52), t81072, SITE(52878)); t81072; });
return undefined;
}
// flanks 1675
Value w5630(const Call& c) { Globals& G = *now_; (void)c;     Value w_38836 = c[0]; 
return (truthy(get(G.HUD_142, NM(1545), SITE(53018))) ? listed({Value(0.0), Value(0.0)}) : (truthy(({ const Value t81231 = ({ const Value t81230 = get(G.low_139, NM(2223), SITE(53016)); !truthy(t81230) ? t81230 : call(G.held_140, undefined, nullptr, uint32_t(0)); }); !truthy(t81231) ? t81231 : get(G.EYE_145, NM(2158), SITE(53017)); })) ? listed({Value(((num(({ const Value t81226[] = {w_38836}; call(G.flank_143, undefined, t81226, uint32_t(1)); })) * 2.0) + 14.0)), Value(0.0)}) : listed({({ const Value t81227[] = {w_38836}; call(G.flank_143, undefined, t81227, uint32_t(1)); }), (truthy(({ const Value t81229 = get(G.low_139, NM(2223), SITE(53015)); !truthy(t81229) ? t81229 : Value(!truthy(call(G.held_140, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t81228[] = {w_38836}; call(G.flank_143, undefined, t81228, uint32_t(1)); }))})));
}
// live 2768
Value w5750(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39505 = c[0]; Value S37_39506 = c[1]; Value D9_39507 = c[2]; Value v_39508 = c[3]; 
Value t_39509 = get(v_39508, NM(93), SITE(54107)); Value N8_39510 = TX(5059); Value hub2_39511 = TX(5060);
(void)({ const Value t82846 = listed({({ const Value t82843[] = {t_39509, D9_39507}; call(fuel2_39116, undefined, t82843, uint32_t(2)); }), ({ const Value t82844[] = {t_39509}; call(water5_39115, undefined, t82844, uint32_t(1)); }), ({ const Value t82845[] = {t_39509}; call(oilP2_39113, undefined, t82845, uint32_t(1)); })}); ({ const Value t82847[] = {Value(function(w5751, "", 2, {p_39505, clk2_39110, clamp50_39112, N8_39510, hub2_39511, self}, 2))}; invoke(t82846, NM(12), SITE(54108), t82847, uint32_t(1)); }); });
(void)f5693(p_39505, get(v_39508, NM(867), SITE(54109)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ Value t82850 = get(v_39508, NM(57), SITE(54110)); f5693(p_39505, t82850, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t82848 = v_39508; ({ const Value t82849[] = {TX(4776), TX(4796)}; invoke(t82848, NM(196), SITE(54111), t82849, uint32_t(2)); }); }), undefined, SOFT7_39127); });
for (Walk t82851(listed({listed({Value((-96.0)), ({ const Value t82853[] = {Value(((-132.0) + (264.0 * num(f5698(v_39508, f5694(D9_39507), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82853, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t82854 = p_39505; ({ const Value t82855[] = {S37_39506, get(v_39508, NM(28), SITE(54112))}; invoke(t82854, NM(1353), SITE(54113), t82855, uint32_t(2)); }); })})})); t82851.next();) { const Value t82852 = listOf(t82851.now()); Value X_39516 = element(t82852, 0.0); Value w_39517 = element(t82852, 1.0);
{
(void)({ const Value t82856 = p_39505; ({ const Value t82857[] = {X_39516, Value((-6.0)), w_39517, TX(4797), Value(52.0), Value(3.8), N8_39510, Value(8.0)}; invoke(t82856, NM(522), SITE(54114), t82857, uint32_t(8)); }); });
(void)({ const Value t82858 = p_39505; ({ const Value t82859[] = {X_39516, Value((-6.0)), Value(7.4), hub2_39511}; invoke(t82858, NM(207), SITE(54115), t82859, uint32_t(4)); }); });
(void)({ const Value t82860 = p_39505; ({ const Value t82861[] = {X_39516, Value((-6.0)), Value(7.4), Value(1.0), TX(5061)}; invoke(t82860, NM(306), SITE(54116), t82861, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3785
Value w5839(const Call& c) { (void)c;   const Value p_40145 = c.fn->held_()[0];  const Value t84424 = listOf(c[0]); Value c2_40157 = element(t84424, 0.0); Value on13_40158 = element(t84424, 1.0); Value i_40159 = c[1]; 
return ({ const Value t84425 = p_40145; ({ const Value t84426[] = {Value(((-22.0) + (num(i_40159) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_40158) ? c2_40157 : TX(5060))}; invoke(t84425, NM(204), SITE(55013), t84426, uint32_t(6)); }); });
}
// constructor 4674
Value w5881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_40400 = c[0]; Value k_40401 = c[1]; 
(void)({ const Value t84949 = x_40400; set(self, NM(0), t84949, SITE(55320)); t84949; });
(void)({ const Value t84950 = k_40401; set(self, NM(107), t84950, SITE(55321)); t84950; });
return self;
}
// z 4798
Value f5891(Value k_40522, double ax2_40523, double ay2_40524, double bx2_40525, double by2_40526, Value lit6_40509, Value x_40502, Value ch2_40512) { 
if (equal(Value(f5890(k_40522, ch2_40512)), lit6_40509)) {
{
(void)({ const Value t85129 = x_40502; ({ const Value t85130[] = {Value(ax2_40523), Value(ay2_40524)}; invoke(t85129, NM(139), SITE(55441), t85130, uint32_t(2)); }); });
(void)({ const Value t85131 = x_40502; ({ const Value t85132[] = {Value(bx2_40525), Value(by2_40526)}; invoke(t85131, NM(138), SITE(55442), t85132, uint32_t(2)); }); });
}
}
return undefined;
}
// function 5198
Value w5937(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40795 = c.fn->held_()[0];  Value f3_40800 = c[0]; Value i_40801 = c[1]; 
double x_40802 = (82.0 + (double(i32(num(i_40801)) & i32(1.0)) * 40.0)); double y_40803 = ((-31.0) + (double(i32(num(i_40801)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t85649 = p_40795; ({ const Value t85650[] = {Value(x_40802), Value(y_40803), ({ const Value t85651[] = {Value(((-58.0) + (116.0 * num(({ const Value t85652[] = {f3_40800}; call(G.clamp3_167, undefined, t85652, uint32_t(1)); })))))}; call(G.clk_168, undefined, t85651, uint32_t(1)); }), TX(4826), Value(16.0), Value(2.6), TX(5418), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t85649, NM(522), SITE(55797), t85650, uint32_t(9)); }); });
(void)({ const Value t85653 = p_40795; ({ const Value t85654[] = {Value(x_40802), Value(y_40803), Value(3.4), TX(5423)}; invoke(t85653, NM(207), SITE(55798), t85654, uint32_t(4)); }); });
return undefined;
}
// function 6316
Value w6017(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41244 = c.fn->held_()[0]; const Value S37_41245 = c.fn->held_()[1];  Value i_41248 = c[0]; Value f3_41249 = c[1]; 
return ({ const Value t87323 = self; ({ const Value t87324[] = {p_41244, f3_41249, (({ double t87325 = (num(f3_41249) * num(get(S37_41245, NM(252), SITE(56829)))); less(Value(t87325), get(S37_41245, NM(1067), SITE(56830)), 3); }) ? TX(5764) : TX(5765))}; invoke(t87323, NM(1564), SITE(56831), t87324, uint32_t(3)); }); });
}
// function 6317
Value w6018(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41244 = c.fn->held_()[0];  Value i_41250 = c[0]; Value f3_41251 = c[1]; 
return ({ const Value t87326 = self; ({ const Value t87327[] = {p_41244, f3_41251, TX(5766)}; invoke(t87326, NM(423), SITE(56832), t87327, uint32_t(3)); }); });
}
// function 6592
Value w6054(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_41387 = c.fn->held_()[0]; const Value p_41382 = c.fn->held_()[1];  Value i_41395 = c[0]; Value f3_41396 = c[1]; 
if (less(f3_41396, b_41387, 2)) {
(void)({ const Value t87728 = self; ({ const Value t87729[] = {p_41382, Value(1.0), f3_41396, TX(5827), Value(14.0)}; invoke(t87728, NM(1564), SITE(57098), t87729, uint32_t(5)); }); });
}
return undefined;
}
// function 7313
Value w6123(const Call& c) { (void)c;     Value i_41744 = c[0]; 
return Value(equal(get(i_41744, NM(9), SITE(57894)), TX(97)));
}
// function 9039
Value w6207(const Call& c) { (void)c;     Value p_42046 = c[0]; Value q2_42047 = c[1]; 
return Value(({ Value t89156 = get(p_42046, NM(78), SITE(58227)); (num(t89156) - num(get(q2_42047, NM(78), SITE(58228)))); }));
}
// bank 10273
Value w6309(const Call& c) { Globals& G = *now_; (void)c;     Value sd_42654 = c[0]; Value X_42655 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t90679[] = {sd_42654, Value(1428.0), Value((num(X_42655) / 1900.0))}; call(G.noise_30, undefined, t90679, uint32_t(3)); })))));
}
// chairlift 11460
Value w6400(const Call& c) { (void)c;     Value K_43223 = c[0]; Value i_43224 = c[1]; Value T4_43225 = c[2]; 
(void)f205(K_43223, i_43224, T4_43225, 1.0);
return undefined;
}
// function 11540
Value w6416(const Call& c) { (void)c;   const Value foot7_43284 = c.fn->held_()[0]; const double h4_43280 = num(c.fn->held_()[1]); const Value i_43271 = c.fn->held_()[2]; const Value K_43270 = c.fn->held_()[3]; const double w_43281 = num(c.fn->held_()[4]);  Value a2_43304 = c[0]; 
return Value(({ double t92387 = f6410(a2_43304, h4_43280, i_43271); Jmax(t92387, f6412(a2_43304, i_43271, K_43270, w_43281)); }));
}
// function 12791
Value w6476(const Call& c) { (void)c;   const Value a2_43782 = c.fn->held_()[0]; const double d_43793 = num(c.fn->held_()[1]); const Value w_43783 = c.fn->held_()[2];  const Value t94029 = listOf(c[0]); Value b_43794 = element(t94029, 0.0); Value q2_43795 = element(t94029, 1.0); 
return listed({add(a2_43782, Value(((d_43793 * num(q2_43795)) * num(w_43783)))), b_43794});
}
// bigbridge 13115
Value w6497(const Call& c) { Globals& G = *now_; (void)c;     Value K_43996 = c[0]; Value i_43997 = c[1]; Value T4_43998 = c[2]; 
Value P14_43999 = f89(K_43996, T4_43998, made(SHAPE(171), {Value((less(({ const Value t94573 = T4_43998; ({ const Value t94574[] = {Value(1.0)}; invoke(t94573, NM(97), SITE(61957), t94574, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_44000 = 54.0; Value col_44001 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t94575 = P14_43999; ({ const Value t94576[] = {listed({listed({Value((-520.0)), Value((D9_44000 - 12.0))}), listed({Value((-162.0)), Value(D9_44000)}), listed({Value(162.0), Value(D9_44000)}), listed({Value(520.0), Value((D9_44000 - 14.0))}), listed({Value(520.0), Value((D9_44000 - 17.0))}), listed({Value(162.0), Value((D9_44000 - 4.0))}), listed({Value((-162.0)), Value((D9_44000 - 4.0))}), listed({Value((-520.0)), Value((D9_44000 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t94575, NM(203), SITE(61958), t94576, uint32_t(2)); }); });
{ double e_44002 = 0.0;
for (; (e_44002 < 9.0); (e_44002 = (e_44002 + 1.0))) {
for (Walk t94578(listed({Value((-1.0)), Value(1.0)})); t94578.next();) { Value d_44003 = t94578.now();
if ((e_44002 > 1.0)) {
(void)({ const Value t94579 = P14_43999; ({ const Value t94580[] = {Value(((num(d_44003) * (170.0 + (e_44002 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_44000 - 5.0) - (e_44002 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t94579, NM(204), SITE(61959), t94580, uint32_t(6)); }); });
}
}
} }
for (Walk t94581(listed({Value((-162.0)), Value(162.0)})); t94581.next();) { Value a2_44004 = t94581.now();
{
(void)({ const Value t94582 = P14_43999; ({ const Value t94583[] = {listed({listed({Value((num(a2_44004) - 9.0)), Value((-8.0))}), listed({Value((num(a2_44004) - 7.0)), Value(D9_44000)}), listed({Value((num(a2_44004) - 2.0)), Value(100.0)}), listed({Value((num(a2_44004) - 1.6)), Value(135.0)}), listed({add(a2_44004, Value(1.6)), Value(135.0)}), listed({add(a2_44004, Value(2.0)), Value(100.0)}), listed({add(a2_44004, Value(7.0)), Value(D9_44000)}), listed({add(a2_44004, Value(9.0)), Value((-8.0))}), listed({add(a2_44004, Value(5.0)), Value((-8.0))}), listed({add(a2_44004, Value(3.6)), Value(D9_44000)}), listed({a2_44004, Value(96.0)}), listed({Value((num(a2_44004) - 3.6)), Value(D9_44000)}), listed({Value((num(a2_44004) - 5.0)), Value((-8.0))})}), col_44001}; invoke(t94582, NM(203), SITE(61960), t94583, uint32_t(2)); }); });
Value l_44005 = Value(array());
{ double e_44006 = 1.0;
for (; (e_44006 < 9.0); (e_44006 = (e_44006 + 1.0))) {
for (Walk t94585(listed({Value((-1.0)), Value(1.0)})); t94585.next();) { Value d_44007 = t94585.now();
(void)({ const Value t94586 = l_44005; ({ const Value t94587[] = {listed({listed({a2_44004, Value((132.0 - (e_44006 * 3.0)))}), listed({add(a2_44004, Value(((num(d_44007) * e_44006) * 18.0))), Value(D9_44000)})})}; invoke(t94586, NM(5), SITE(61961), t94587, uint32_t(1)); }); });
}
} }
(void)({ const Value t94588 = P14_43999; ({ const Value t94589[] = {l_44005, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t94588, NM(205), SITE(61962), t94589, uint32_t(3)); }); });
(void)({ const Value t94590 = P14_43999; ({ const Value t94591[] = {a2_44004, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94590, NM(217), SITE(61963), t94591, uint32_t(4)); }); });
for (Walk t94592(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t94592.next();) { Value u_44008 = t94592.now();
(void)({ const Value t94593 = P14_43999; ({ const Value t94594[] = {a2_44004, u_44008, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t94593, NM(217), SITE(61964), t94594, uint32_t(5)); }); });
}
}
}
{ double e_44009 = (-8.0);
for (; (e_44009 < 9.0); (e_44009 = (e_44009 + 1.0))) {
{
Value x_44010 = ({ const Value t94596[] = {K_43996, Value(1040.0), Value((17.0 + Jmod(e_44009, 3.0))), ({ const Value t94597[] = {get(i_43997, NM(72), SITE(61965)), Value((e_44009 + 20.0))}; call(G.hash_29, undefined, t94597, uint32_t(2)); }), Value((truthy(double(i32(e_44009) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t94596, uint32_t(5)); });
(void)({ const Value t94598 = P14_43999; ({ const Value t94599[] = {x_44010, Value((D9_44000 - (Jmax(0.0, (std::fabs(num(x_44010)) - 162.0)) * 0.036))), Value((less(({ const Value t94600[] = {get(i_43997, NM(72), SITE(61966)), Value((e_44009 + 40.0))}; call(G.hash_29, undefined, t94600, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t94601[] = {get(i_43997, NM(72), SITE(61967)), Value((e_44009 + 40.0))}; call(G.hash_29, undefined, t94601, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t94602 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t94602, Jmod((e_44009 + 9.0), 3.0)); }), Value(false)}; invoke(t94598, NM(204), SITE(61968), t94599, uint32_t(6)); }); });
(void)({ const Value t94603 = P14_43999; ({ const Value t94604[] = {x_44010, Value(((D9_44000 + 2.0) - (Jmax(0.0, (std::fabs(num(x_44010)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_261, Value(0.8), Value(0.6)}; invoke(t94603, NM(217), SITE(61969), t94604, uint32_t(6)); }); });
}
} }
return undefined;
}
// tr 14254
Value f6580(double b0_44706, double b1_44707, double w_44696, Value c2_44687, Value p_44693, Value m3_44691) { 

(void)({ const Value t96695 = c2_44687; invoke(t96695, NM(132), SITE(63221), nullptr, uint32_t(0)); });
(void)({ const Value t96696 = c2_44687; ({ const Value t96697[] = {Value(({ Value t96698 = get(p_44693, NM(0), SITE(63222)); (num(t96698) - f6581(b0_44706, w_44696)); })), Value(({ Value t96699 = get(p_44693, NM(33), SITE(63223)); (num(t96699) - (b0_44706 * num(m3_44691))); }))}; invoke(t96696, NM(139), SITE(63224), t96697, uint32_t(2)); }); });
(void)({ const Value t96700 = c2_44687; ({ const Value t96701[] = {Value(({ Value t96702 = get(p_44693, NM(0), SITE(63225)); (num(t96702) - f6581(b1_44707, w_44696)); })), Value(({ Value t96703 = get(p_44693, NM(33), SITE(63226)); (num(t96703) - (b1_44707 * num(m3_44691))); }))}; invoke(t96700, NM(138), SITE(63227), t96701, uint32_t(2)); }); });
(void)({ const Value t96704 = c2_44687; ({ const Value t96705[] = {({ Value t96706 = get(p_44693, NM(0), SITE(63228)); add(t96706, Value(f6581(b1_44707, w_44696))); }), Value(({ Value t96707 = get(p_44693, NM(33), SITE(63229)); (num(t96707) - (b1_44707 * num(m3_44691))); }))}; invoke(t96704, NM(138), SITE(63230), t96705, uint32_t(2)); }); });
(void)({ const Value t96708 = c2_44687; ({ const Value t96709[] = {({ Value t96710 = get(p_44693, NM(0), SITE(63231)); add(t96710, Value(f6581(b0_44706, w_44696))); }), Value(({ Value t96711 = get(p_44693, NM(33), SITE(63232)); (num(t96711) - (b0_44706 * num(m3_44691))); }))}; invoke(t96708, NM(138), SITE(63233), t96709, uint32_t(2)); }); });
(void)({ const Value t96712 = c2_44687; invoke(t96712, NM(137), SITE(63234), nullptr, uint32_t(0)); });
(void)({ const Value t96713 = c2_44687; invoke(t96713, NM(134), SITE(63235), nullptr, uint32_t(0)); });
return undefined;
}
// species 15248
Value w6659(const Call& c) { (void)c;     Value r_44998 = c[0]; 
return (less(r_44998, Value(0.55), 0) ? listed({TX(92), Value(8.0), Value(16.0)}) : (less(r_44998, Value(0.85), 0) ? listed({TX(6070), Value(7.0), Value(13.0)}) : listed({TX(77), Value(0.8), Value(2.4)})));
}
// limb 17533
Value w6774(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45586 = c[0]; Value b_45587 = c[1]; Value p_45588 = c[2]; Value q2_45589 = c[3]; Value s2_45590 = c[4]; 
double dx_45591 = ({ Value t98704 = element(b_45587, 0.0); (num(t98704) - num(element(a2_45586, 0.0))); }); double dy_45592 = ({ Value t98705 = element(b_45587, 1.0); (num(t98705) - num(element(a2_45586, 1.0))); }); Value d_45593 = ({ const Value t98706[] = {({ const Value t98708 = ({ const Value t98707[] = {Value(dx_45591), Value(dy_45592)}; call(G.hypot_537, undefined, t98707, uint32_t(2)); }); truthy(t98708) ? t98708 : Value(0.000001); }), Value((num(add(p_45588, q2_45589)) * 0.999))}; call(G.min_535, undefined, t98706, uint32_t(2)); }); Value D9_45594 = ({ const Value t98710 = ({ const Value t98709[] = {Value(dx_45591), Value(dy_45592)}; call(G.hypot_537, undefined, t98709, uint32_t(2)); }); truthy(t98710) ? t98710 : Value(0.000001); }); double u_45595 = ({ double t98713 = ({ double t98712 = ({ double t98711 = (num(p_45588) * num(p_45588)); (t98711 - (num(q2_45589) * num(q2_45589))); }); (t98712 + (num(d_45593) * num(d_45593))); }); (t98713 / (2.0 * num(d_45593))); }); Value v_45596 = ({ const Value t98714[] = {({ const Value t98715[] = {Value(0.0), Value(((num(p_45588) * num(p_45588)) - (u_45595 * u_45595)))}; call(G.max_536, undefined, t98715, uint32_t(2)); })}; call(G.sqrt_538, undefined, t98714, uint32_t(1)); });
return listed({a2_45586, listed({Value(({ Value t98717 = ({ Value t98716 = element(a2_45586, 0.0); add(t98716, Value(((dx_45591 / num(D9_45594)) * u_45595))); }); (num(t98717) - (((dy_45592 / num(D9_45594)) * num(v_45596)) * num(s2_45590))); })), ({ Value t98719 = ({ Value t98718 = element(a2_45586, 1.0); add(t98718, Value(((dy_45592 / num(D9_45594)) * u_45595))); }); add(t98719, Value((((dx_45591 / num(D9_45594)) * num(v_45596)) * num(s2_45590)))); })}), listed({({ Value t98720 = element(a2_45586, 0.0); add(t98720, Value(((dx_45591 / num(D9_45594)) * num(d_45593)))); }), ({ Value t98721 = element(a2_45586, 1.0); add(t98721, Value(((dy_45592 / num(D9_45594)) * num(d_45593)))); })})});
}
// function 19018
Value w6867(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45930 = c[0]; 
return Value((less(get(o_45930, NM(81), SITE(65407)), s2_45912, 0) && ({ Value t99684 = get(o_45930, NM(81), SITE(65408)); less(t99684, Value((num(s2_45912) - 130.0)), 1); })));
}
// strip 19997
Value w6972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_46450 = c[0]; Value t1_46451 = c[1]; Value o_46452 = c[2]; 
Value a2_46453 = get(self, NM(1405), SITE(66678)); Value i_46454 = ({ const Value t100919[] = {Value(Jround((num(t0_46450) / G.STEP2_639))), Value(0.0), Value(G.SEE_640)}; call(G.clamp_25, undefined, t100919, uint32_t(3)); }); Value j_46455 = ({ const Value t100920[] = {Value(std::ceil((num(t1_46451) / G.STEP2_639))), i_46454, Value(G.SEE_640)}; call(G.clamp_25, undefined, t100920, uint32_t(3)); });
double lo_46456 = 99.0; double hi_46457 = (-99.0);
{ Value k_46462 = i_46454;
for (; less(k_46462, j_46455, 2); (k_46462 = Value((num(k_46462) + 1.0)))) {
{
(void)(lo_46456 = ({ double t100922 = lo_46456; Jmin(t100922, num(element(a2_46453, k_46462))); }));
(void)(hi_46457 = ({ double t100923 = hi_46457; Jmax(t100923, num(element(a2_46453, k_46462))); }));
}
} }
if (truthy(({ const Value t100925 = ({ const Value t100924 = o_46452; !truthy(t100924) ? t100924 : Value(less(get(o_46452, NM(85), SITE(66679)), Value(0.0), 1)); }); !truthy(t100925) ? t100925 : Value(less(t0_46450, Value(1.2), 0)); }))) {
{
Value g_46463 = ({ const Value t100926 = self; ({ const Value t100927[] = {get(self, NM(493), SITE(66680))}; invoke(t100926, NM(33), SITE(66681), t100927, uint32_t(1)); }); });
(void)(lo_46456 = ({ double t100928 = lo_46456; Jmin(Jmin(t100928, num(g_46463)), Jmax(num(element(a2_46453, 0.0)), num(g_46463))); }));
(void)(hi_46457 = ({ double t100929 = hi_46457; Jmax(Jmax(t100929, num(g_46463)), Jmin(num(element(a2_46453, 0.0)), num(g_46463))); }));
}
}
Value h4_46458 = ({ const Value t100930[] = {get(self, NM(798), SITE(66682))}; call(G.halfOf_635, undefined, t100930, uint32_t(1)); }); Value q2_46459 = get(get(self, NM(798), SITE(66683)), NM(442), SITE(66684)); Value z_46460 = ({ const Value t100931 = get(get(self, NM(798), SITE(66685)), NM(32), SITE(66686)); ({ const Value t100932[] = {(truthy(o_46452) ? get(o_46452, NM(81), SITE(66687)) : get(get(self, NM(798), SITE(66688)), NM(81), SITE(66689)))}; invoke(t100931, NM(87), SITE(66690), t100932, uint32_t(1)); }); }); double e_46461 = (truthy(({ const Value t100939 = ({ const Value t100937 = o_46452; !truthy(t100937) ? t100937 : Value(!equal(get(self, NM(107), SITE(66695)), null)); }); !truthy(t100939) ? t100939 : Value(({ double t100938 = lo_46456; (t100938 > (num(get(q2_46459, NM(86), SITE(66696))) - 0.5)); })); })) ? ({ Value t100936 = ({ double t100935 = ({ double t100934 = G.LANE_32; (t100934 * ({ Value t100933 = get(z_46460, NM(86), SITE(66691)); (num(t100933) - num(get(q2_46459, NM(86), SITE(66692)))); })); }); add(Value(t100935), get(z_46460, NM(1128), SITE(66693))); }); (num(t100936) - num(get(q2_46459, NM(1128), SITE(66694)))); }) : 0.0);
return made(SHAPE(1216), {Value(((({ double t100941 = G.OURS_33; (t100941 + ({ double t100940 = G.LANE_32; (t100940 * lo_46456); })); }) - num(h4_46458)) + e_46461)), add(add(Value(({ double t100943 = G.OURS_33; (t100943 + ({ double t100942 = G.LANE_32; (t100942 * hi_46457); })); })), h4_46458), Value(e_46461)), t1_46451});
}
// function 20495
Value w7009(const Call& c) { (void)c;     Value e_46689 = c[0]; 
return element(e_46689, 4.0);
}
// sing 21746
Value w7101(const Call& c) { Globals& G = *now_; (void)c;     Value t_47138 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t103076[] = {Value((num(t_47138) * 1.5))}; call(G.sin2_668, undefined, t103076, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t103077[] = {Value(((num(t_47138) * 1.5) + 0.9))}; call(G.sin2_668, undefined, t103077, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t103078[] = {Value((num(t_47138) * 2.0))}; call(G.sin2_668, undefined, t103078, uint32_t(1)); })))))});
}
// bend 22786
Value w7184(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_47273 = c[0]; Value ay2_47274 = c[1]; Value bx2_47275 = c[2]; Value by2_47276 = c[3]; Value la_47277 = c[4]; Value lb_47278 = c[5]; Value sg_47279 = c[6]; 
double dx_47280 = (num(bx2_47275) - num(ax2_47273)); double dy_47281 = (num(by2_47276) - num(ay2_47274)); Value d_47282 = ({ const Value t103314 = ({ const Value t103313[] = {Value(dx_47280), Value(dy_47281)}; call(G.hypot3_695, undefined, t103313, uint32_t(2)); }); truthy(t103314) ? t103314 : Value(0.000001); });
double m3_47283 = (num(add(la_47277, lb_47278)) * 0.9995);
if (less(d_47282, Value(m3_47283), 1)) {
(void)(d_47282 = Value(m3_47283));
}
Value a2_47284 = ({ const Value t103315[] = {Value(({ double t103319 = ({ double t103318 = ({ double t103316 = (num(la_47277) * num(la_47277)); (t103316 - (num(lb_47278) * num(lb_47278))); }); (t103318 + ({ Value t103317 = d_47282; (num(t103317) * num(d_47282)); })); }); (t103319 / (2.0 * num(d_47282))); })), Value((-num(la_47277))), la_47277}; call(G.clamp_25, undefined, t103315, uint32_t(3)); }); Value h4_47285 = ({ const Value t103320[] = {({ const Value t103321[] = {Value(0.0), Value(({ double t103322 = (num(la_47277) * num(la_47277)); (t103322 - (num(a2_47284) * num(a2_47284))); }))}; call(G.max3_691, undefined, t103321, uint32_t(2)); })}; call(G.sqrt3_693, undefined, t103320, uint32_t(1)); }); Value l_47286 = ({ const Value t103324 = ({ const Value t103323[] = {Value(dx_47280), Value(dy_47281)}; call(G.hypot3_695, undefined, t103323, uint32_t(2)); }); truthy(t103324) ? t103324 : Value(0.000001); });
(void)(dx_47280 = (dx_47280 / num(l_47286)));
(void)(dy_47281 = (dy_47281 / num(l_47286)));
return listed({Value(({ Value t103325 = add(ax2_47273, Value((dx_47280 * num(a2_47284)))); (num(t103325) - ((dy_47281 * num(h4_47285)) * num(sg_47279))); })), ({ Value t103326 = add(ay2_47274, Value((dy_47281 * num(a2_47284)))); add(t103326, Value(((dx_47280 * num(h4_47285)) * num(sg_47279)))); })});
}
// curveTo 24066
Value w7198(const Call& c) { (void)c;     Value c2_47356 = c[0]; Value a2_47357 = c[1]; Value b_47358 = c[2]; Value d_47359 = c[3]; 
return ({ const Value t103422 = c2_47356; ({ Arr* t103423 = array(3); t103423->push(a2_47357); t103423->push(b_47358); spread(t103423, d_47359); const Value t103423r = invoke(t103422, NM(322), SITE(69203), t103423->a, uint32_t(t103423->n)); keep(t103423); t103423r; }); });
}
// P6 25321
Value w7220(const Call& c) { Globals& G = *now_; (void)c;     Value t_47445 = c[0]; 
return (truthy(({ const Value t103564 = t_47445; !truthy(t103564) ? t103564 : Value(G.DOM5_770); })) ? ({ const Value t103563[] = {t_47445}; construct(global(NM(342), SITE(69263)), t103563, uint32_t(1)); }) : t_47445);
}
// keep 25698
Value w7236(const Call& c) { Globals& G = *now_; (void)c;     Value m3_47502 = c[0]; Value k_47503 = c[1]; Value f3_47504 = c[2]; 
Value v_47505 = ({ const Value t103672 = m3_47502; ({ const Value t103673[] = {k_47503}; invoke(t103672, NM(147), SITE(69341), t103673, uint32_t(1)); }); });
if (({ Value t103674 = v_47505; equal(t103674, ({ 0.0; undefined; })); })) {
{
if (({ Value t103675 = get(m3_47502, NM(148), SITE(69342)); less(t103675, Value(G.KEEP2_794), 1); })) {
(void)({ const Value t103676 = m3_47502; invoke(t103676, NM(149), SITE(69343), nullptr, uint32_t(0)); });
}
(void)({ const Value t103677 = m3_47502; ({ const Value t103678[] = {k_47503, (v_47505 = call(f3_47504, undefined, nullptr, uint32_t(0)))}; invoke(t103677, NM(150), SITE(69344), t103678, uint32_t(2)); }); });
}
}
return v_47505;
}
// function 26222
Value w7320(const Call& c) { (void)c;     Value a2_47810 = c[0]; 
return (truthy(({ const Value t104312 = ({ const Value t104311 = a2_47810; !truthy(t104311) ? t104311 : Value(!truthy(get(a2_47810, NM(896), SITE(69839)))); }); !truthy(t104312) ? t104312 : lengthOf(get(get(a2_47810, NM(616), SITE(69840)), NM(1358), SITE(69841)), SITE(69842)); })) ? a2_47810 : null);
}
// function 33577
Value w7582(const Call& c) { (void)c;   const Value s2_48659 = c.fn->held_()[0];  Value i_48660 = c[0]; 
return ({ const Value t108579[] = {({ const Value t108580 = s2_48659; ({ const Value t108581[] = {i_48660, add(i_48660, Value(2.0))}; invoke(t108580, NM(187), SITE(73181), t108581, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(73180)), undefined, t108579, uint32_t(2)); });
}
// end 34287
Value w7665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48937 = c[0]; 
if (equal(S37_48937, get(self, NM(1661), SITE(74078)))) {
(void)({ const Value t109573 = null; set(self, NM(1661), t109573, SITE(74079)); t109573; });
}
for (Walk t109574(({ const Value t109575 = get(self, NM(1508), SITE(74080)); truthy(t109575) ? t109575 : Value(array()); })); t109574.next();) { Value t_48939 = t109574.now();
if (equal(get(t_48939, NM(1752), SITE(74081)), S37_48937)) {
(void)({ const Value t109576 = null; set(t_48939, NM(1752), t109576, SITE(74082)); t109576; });
}
}
Value i_48938 = ({ const Value t109577 = get(self, NM(2645), SITE(74083)); ({ const Value t109578[] = {S37_48937}; invoke(t109577, NM(328), SITE(74084), t109578, uint32_t(1)); }); });
if (less(i_48938, Value(0.0), 3)) {
(void)({ const Value t109579 = get(self, NM(2645), SITE(74085)); ({ const Value t109580[] = {i_48938, Value(1.0)}; invoke(t109579, NM(284), SITE(74086), t109580, uint32_t(2)); }); });
}
for (Walk t109581(get(S37_48937, NM(1363), SITE(74087))); t109581.next();) { Value g_48940 = t109581.now();
if (truthy(get(g_48940, NM(474), SITE(74088)))) {
{
(void)({ const bool t109582 = false; set(g_48940, NM(474), Value(t109582), SITE(74089)); t109582; });
(void)({ const Value t109585 = ({ const Value t109583[] = {({ const Value t109584 = get(g_48940, NM(82), SITE(74090)); !t109584.none() ? t109584 : Value(0.0); }), get(g_48940, NM(93), SITE(74091))}; call(G.min8_973, undefined, t109583, uint32_t(2)); }); set(g_48940, NM(82), t109585, SITE(74092)); t109585; });
}
}
}
for (Walk t109586(({ Arr* t109587 = array(1); spread(t109587, get(self, NM(2643), SITE(74093))); Value{t109587}; })); t109586.next();) { Value q2_48941 = t109586.now();
if (equal(get(q2_48941, NM(2108), SITE(74094)), S37_48937)) {
(void)({ const Value t109588 = get(self, NM(2643), SITE(74095)); ({ const Value t109589[] = {q2_48941}; invoke(t109588, NM(471), SITE(74096), t109589, uint32_t(1)); }); });
}
}
(void)({ Value t109591; t109591 = ({ const Value t109592 = self; const Value t109593 = get(t109592, NM(1802), SITE(74097)); if (t109593.none()) goto L109590; ({ const Value t109594[] = {made(SHAPE(1331), {get(self, NM(93), SITE(74098)), get(get(S37_48937, NM(857), SITE(74099)), NM(1), SITE(74100)), get(S37_48937, NM(93), SITE(74101))})}; call(t109593, t109592, t109594, uint32_t(1)); }); }); L109590: t109591; });
return undefined;
}
// stories 34310
Value w7669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t109607 = lengthOf(({ const Value t109603 = get(self, NM(2645), SITE(74116)); ({ const Value t109604[] = {Value(function(w7670, "", 1, {}, 2))}; invoke(t109603, NM(4), SITE(74117), t109604, uint32_t(1)); }); }), SITE(74118)); add(t109607, lengthOf(({ const Value t109605 = get(get(self, NM(1370), SITE(74119)), NM(156), SITE(74120)); ({ const Value t109606[] = {Value(function(w7671, "", 1, {}, 2))}; invoke(t109605, NM(4), SITE(74121), t109606, uint32_t(1)); }); }), SITE(74122))); });
}
// clear 34316
Value w7673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t109612(({ Arr* t109613 = array(1); spread(t109613, get(self, NM(2645), SITE(74130))); Value{t109613}; })); t109612.next();) { Value S37_48947 = t109612.now();
(void)({ const Value t109614 = self; ({ const Value t109615[] = {S37_48947}; invoke(t109614, NM(82), SITE(74131), t109615, uint32_t(1)); }); });
}
(void)({ const Value t109617 = ({ const Value t109616 = null; set(self, NM(392), t109616, SITE(74132)); t109616; }); set(self, NM(2648), t109617, SITE(74133)); t109617; });
(void)({ const Value t109618 = Value(array()); set(self, NM(37), t109618, SITE(74134)); t109618; });
(void)({ const Value t109619 = get(self, NM(2643), SITE(74135)); invoke(t109619, NM(149), SITE(74136), nullptr, uint32_t(0)); });
(void)({ const double t109620 = 0.0; set(get(self, NM(892), SITE(74137)), NM(7), Value(t109620), SITE(74138)); t109620; });
return undefined;
}
// box 34657
Value w7747(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value line8_49189 = c.fn->held_()[4]; const Value x_49186 = c.fn->held_()[5]; const Value d_49191 = c.fn->held_()[6]; const Value y_49187 = c.fn->held_()[7];  Value u_49196 = c[0]; Value v_49197 = c[1]; Value w_49198 = c[2]; Value h4_49199 = c[3]; Value col_49200 = c[4]; Value t110200 = c[5]; if (t110200.undef()) t110200 = Value(true); Value ink_49201 = t110200; 
(void)({ const Value t110201 = c2_49190; invoke(t110201, NM(132), SITE(74657), nullptr, uint32_t(0)); });
(void)({ const Value t110202 = c2_49190; ({ const Value t110203[] = {({ const Value t110204[] = {f7745(u_49196, x_49186, m3_49188, d_49191), f7745(add(u_49196, w_49198), x_49186, m3_49188, d_49191)}; call(G.min8_973, undefined, t110204, uint32_t(2)); }), Value(f7746(add(v_49197, h4_49199), y_49187, m3_49188)), Value((num(({ const Value t110205[] = {w_49198}; call(G.abs7_975, undefined, t110205, uint32_t(1)); })) * num(m3_49188))), Value((num(h4_49199) * num(m3_49188)))}; invoke(t110202, NM(227), SITE(74658), t110203, uint32_t(4)); }); });
(void)({ const Value t110206 = col_49200; set(c2_49190, NM(49), t110206, SITE(74659)); t110206; });
(void)({ const Value t110207 = c2_49190; invoke(t110207, NM(134), SITE(74660), nullptr, uint32_t(0)); });
if (truthy(ink_49201)) {
{
(void)({ const Value t110208 = line8_49189; set(c2_49190, NM(131), t110208, SITE(74661)); t110208; });
(void)({ const double t110209 = 0.8; set(c2_49190, NM(135), Value(t110209), SITE(74662)); t110209; });
(void)({ const Value t110210 = c2_49190; invoke(t110210, NM(136), SITE(74663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 37977
Value w7913(const Call& c) { (void)c;     Value x_50238 = c[0]; Value w_50239 = c[1]; Value h4_50240 = c[2]; 
Value g_50241 = ({ const Value t112252 = x_50238; ({ const Value t112253[] = {Value(0.0), Value(0.0), Value(0.0), h4_50240}; invoke(t112252, NM(225), SITE(76049), t112253, uint32_t(4)); }); });
(void)({ const Value t112254 = g_50241; ({ const Value t112255[] = {Value(0.0), TX(6394)}; invoke(t112254, NM(226), SITE(76050), t112255, uint32_t(2)); }); });
(void)({ const Value t112256 = g_50241; ({ const Value t112257[] = {Value(1.0), TX(6395)}; invoke(t112256, NM(226), SITE(76051), t112257, uint32_t(2)); }); });
(void)({ const Value t112258 = g_50241; set(x_50238, NM(49), t112258, SITE(76052)); t112258; });
(void)({ const Value t112259 = x_50238; ({ const Value t112260[] = {Value(0.0), Value(0.0), w_50239, h4_50240}; invoke(t112259, NM(235), SITE(76053), t112260, uint32_t(4)); }); });
(void)({ const double t112261 = 1.6; set(x_50238, NM(135), Value(t112261), SITE(76054)); t112261; });
(void)({ const Value t112262 = TX(6396); set(x_50238, NM(131), t112262, SITE(76055)); t112262; });
(void)({ const Value t112263 = x_50238; invoke(t112263, NM(132), SITE(76056), nullptr, uint32_t(0)); });
{ double i_50242 = (-14.0);
for (; (i_50242 <= 28.0); (i_50242 = (i_50242 + 1.0))) {
{
(void)({ const Value t112265 = x_50238; ({ const Value t112266[] = {Value(({ double t112267 = (num(w_50239) * 0.5); (t112267 + (((i_50242 - 7.0) * num(w_50239)) * 0.03)); })), Value((num(h4_50240) * 0.5))}; invoke(t112265, NM(139), SITE(76057), t112266, uint32_t(2)); }); });
(void)({ const Value t112268 = x_50238; ({ const Value t112269[] = {Value(({ double t112270 = (num(w_50239) * 0.5); (t112270 + (((i_50242 - 7.0) * num(w_50239)) * 0.13)); })), h4_50240}; invoke(t112268, NM(138), SITE(76058), t112269, uint32_t(2)); }); });
}
} }
{ double i_50243 = 0.0;
for (; (i_50243 < 9.0); (i_50243 = (i_50243 + 1.0))) {
{
double y_50244 = (num(h4_50240) * (0.5 + (0.5 * Jpow((i_50243 / 8.0), 1.8))));
(void)({ const Value t112272 = x_50238; ({ const Value t112273[] = {Value(0.0), Value(y_50244)}; invoke(t112272, NM(139), SITE(76059), t112273, uint32_t(2)); }); });
(void)({ const Value t112274 = x_50238; ({ const Value t112275[] = {w_50239, Value(y_50244)}; invoke(t112274, NM(138), SITE(76060), t112275, uint32_t(2)); }); });
}
} }
(void)({ const Value t112276 = x_50238; invoke(t112276, NM(136), SITE(76061), nullptr, uint32_t(0)); });
(void)({ const Value t112277 = TX(6397); set(x_50238, NM(131), t112277, SITE(76062)); t112277; });
(void)({ const double t112278 = 2.4; set(x_50238, NM(135), Value(t112278), SITE(76063)); t112278; });
(void)({ const Value t112279 = x_50238; invoke(t112279, NM(132), SITE(76064), nullptr, uint32_t(0)); });
(void)({ const Value t112280 = x_50238; ({ const Value t112281[] = {Value(0.0), Value((num(h4_50240) * 0.5))}; invoke(t112280, NM(139), SITE(76065), t112281, uint32_t(2)); }); });
(void)({ const Value t112282 = x_50238; ({ const Value t112283[] = {w_50239, Value((num(h4_50240) * 0.5))}; invoke(t112282, NM(138), SITE(76066), t112283, uint32_t(2)); }); });
(void)({ const Value t112284 = x_50238; invoke(t112284, NM(136), SITE(76067), nullptr, uint32_t(0)); });
return undefined;
}
// function 41254
Value w7966(const Call& c) { (void)c;     Value a2_50429 = c[0]; 
return element(a2_50429, 1.0);
}
// function 43219
Value w8022(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_50637 = c.fn->held_()[0]; const Value side7_50636 = c.fn->held_()[1];   
double x_50639 = ({ double t113101 = (num(n3_50637) * G.STEP5_1146); (t113101 + (G.STEP5_1146 / 2.0)); }); Value w_50640 = get(self, NM(32), SITE(76619)); double q2_50641 = (less(side7_50636, Value(0.0), 0) ? 370.0 : 0.0); Value i_50642 = ({ const Value t113102 = self; ({ const Value t113103[] = {Value((x_50639 + q2_50641))}; invoke(t113102, NM(2357), SITE(76620), t113103, uint32_t(1)); }); }); Value h4_50643 = Value(function(w8023, "h4", 1, {side7_50636, i_50642, self}, 2)); Value N8_50644 = ({ const Value t113104 = self; ({ const Value t113105[] = {Value(x_50639)}; invoke(t113104, NM(1326), SITE(76621), t113105, uint32_t(1)); }); }); Value over18_50645 = ({ const Value t113106 = get(N8_50644, NM(2655), SITE(76622)); ({ const Value t113107[] = {Value(function(w8024, "", 1, {Value(x_50639)}, 2))}; invoke(t113106, NM(326), SITE(76623), t113107, uint32_t(1)); }); }); Value bri_50646 = ({ const bool t113110 = !truthy(over18_50645); !t113110 ? Value(t113110) : ({ const Value t113108 = get(N8_50644, NM(2656), SITE(76624)); ({ const Value t113109[] = {Value(function(w8025, "", 1, {Value(x_50639)}, 2))}; invoke(t113108, NM(326), SITE(76625), t113109, uint32_t(1)); }); }); }); Value t0_50647 = ({ const Value t113111 = w_50640; ({ const Value t113112[] = {Value(x_50639)}; invoke(t113111, NM(20), SITE(76626), t113112, uint32_t(1)); }); }); Value made4_50648 = (truthy(over18_50645) ? TX(6) : t0_50647);
Value kind3_50649 = undefined;
Value key7_50650 = ({ Value t113117 = add(add((truthy(over18_50645) ? add(TX(6417), ({ const Value t113113[] = {get(over18_50645, NM(81), SITE(76627))}; call(G.round5_1150, undefined, t113113, uint32_t(1)); })) : (truthy(bri_50646) ? add(TX(555), ({ const Value t113114[] = {get(bri_50646, NM(81), SITE(76628))}; call(G.round5_1150, undefined, t113114, uint32_t(1)); })) : i_50642)), made4_50648), side7_50636); add(t113117, ((equal(made4_50648, TX(5)) || equal(made4_50648, TX(180))) ? get(({ const Value t113115 = w_50640; ({ const Value t113116[] = {Value(x_50639)}; invoke(t113115, NM(379), SITE(76629), t113116, uint32_t(1)); }); }), NM(18), SITE(76630)) : TX(26))); }); Value was_50651 = get(self, NM(1276), SITE(76631));
if (equal(({ Value t113119; t113119 = ({ const Value t113120 = was_50651; if (t113120.none()) goto L113118; get(t113120, NM(167), SITE(76632)); }); L113118: t113119; }), key7_50650)) {
return was_50651;
}
if (truthy(over18_50645)) {
(void)(kind3_50649 = TX(1971));
} else {
if ((equal(made4_50648, TX(5)) || equal(made4_50648, TX(180)))) {
(void)(kind3_50649 = made4_50648);
} else {
if (truthy(bri_50646)) {
(void)(kind3_50649 = TX(1596));
} else {
if (equal(made4_50648, TX(9))) {
(void)(kind3_50649 = TX(9));
} else {
if (equal(made4_50648, TX(7))) {
(void)(kind3_50649 = TX(1578));
} else {
{
Value u_50659 = ({ const Value t113121[] = {Value(2.0)}; call(h4_50643, undefined, t113121, uint32_t(1)); });
(void)(kind3_50649 = TX(1405));
for (Walk t113122(({ const Value t113124 = global(NM(2), SITE(76633)); ({ const Value t113125[] = {({ const Value t113126 = element(G.LEAN_1159, made4_50648); truthy(t113126) ? t113126 : get(get(self, NM(956), SITE(76634)), NM(557), SITE(76635)); })}; invoke(t113124, NM(3), SITE(76636), t113125, uint32_t(1)); }); })); t113122.next();) { const Value t113123 = listOf(t113122.now()); Value a2_50660 = element(t113123, 0.0); Value p_50661 = element(t113123, 1.0);
if (less((u_50659 = Value((num(u_50659) - num(p_50661)))), Value(0.0), 0)) {
{
(void)(kind3_50649 = a2_50660);
break;
}
}
}
}
}
}
}
}
}
Value H5_50652 = ({ Value t113127 = G.HOW4_1158; element(t113127, kind3_50649); }); Value C3_50653 = ({ const Value t113129 = ({ Value t113128 = G.CONC_1156; element(t113128, get(self, NM(1), SITE(76637))); }); truthy(t113129) ? t113129 : get(G.CONC_1156, NM(511), SITE(76638)); }); Value tone3_50654 = ((equal(kind3_50649, TX(5)) || equal(kind3_50649, TX(180))) ? ({ const Value t113130[] = {({ const Value t113131[] = {get(w_50640, NM(62), SITE(76639)), ({ const Value t113132 = w_50640; ({ const Value t113133[] = {Value(x_50639)}; invoke(t113132, NM(379), SITE(76640), t113133, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t113131, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t113134[] = {Value(3.0)}; call(h4_50643, undefined, t113134, uint32_t(1)); })))))}; call(G.times_1161, undefined, t113130, uint32_t(2)); }) : ((equal(kind3_50649, TX(9)) || equal(kind3_50649, TX(1578))) ? ({ const Value t113135[] = {C3_50653, ({ const Value t113136[] = {Value(3.0)}; call(h4_50643, undefined, t113136, uint32_t(1)); })}; call(G.pick3_1160, undefined, t113135, uint32_t(2)); }) : ({ const Value t113137[] = {({ const Value t113142 = ({ Value t113141 = get(self, NM(798), SITE(76641)); element(t113141, ({ const Value t113140 = ({ Value t113139 = made(SHAPE(1371), {TX(6418), TX(6418), TX(1405), (less(({ const Value t113138[] = {Value(9.0)}; call(h4_50643, undefined, t113138, uint32_t(1)); }), Value(0.4), 0) ? TX(4525) : TX(1405))}); element(t113139, kind3_50649); }); truthy(t113140) ? t113140 : kind3_50649; })); }); truthy(t113142) ? t113142 : get(get(self, NM(798), SITE(76642)), NM(439), SITE(76643)); }), ({ const Value t113143[] = {Value(3.0)}; call(h4_50643, undefined, t113143, uint32_t(1)); })}; call(G.pick3_1160, undefined, t113137, uint32_t(2)); }))); double k0_50655 = (equal(kind3_50649, TX(1971)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t113144[] = {Value(4.0)}; call(h4_50643, undefined, t113144, uint32_t(1)); })))));
return ({ const Value t113152 = made(SHAPE(1372), {key7_50650, i_50642, made4_50648, kind3_50649, ({ const Value t113145[] = {tone3_50654, Value(k0_50655)}; call(G.times_1161, undefined, t113145, uint32_t(2)); }), ({ const Value t113146[] = {({ Value t113148 = get(H5_50652, NM(229), SITE(76644)); add(t113148, Value(((num(({ const Value t113147[] = {Value(5.0)}; call(h4_50643, undefined, t113147, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t113146, uint32_t(3)); }), Value(({ Value t113150 = get(H5_50652, NM(513), SITE(76645)); (num(t113150) * (0.8 + (0.4 * num(({ const Value t113149[] = {Value(6.0)}; call(h4_50643, undefined, t113149, uint32_t(1)); }))))); })), get(H5_50652, NM(1552), SITE(76646)), Value((truthy(get(get(self, NM(956), SITE(76647)), NM(163), SITE(76648))) ? (0.5 + (0.5 * num(({ const Value t113151[] = {Value(7.0)}; call(h4_50643, undefined, t113151, uint32_t(1)); })))) : 0.0))}); set(self, NM(1276), t113152, SITE(76649)); t113152; });
}
// bumps 43574
Value w8093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51029 = c[0]; Value b_51030 = c[1]; 
Value out7_51031 = Value(array());
{ Box* j_51032 = box(({ const Value t113856[] = {Value((num(a2_51029) / G.CELL7_1145))}; call(G.floor4_1149, undefined, t113856, uint32_t(1)); }));
for (bool t113855 = false;; t113855 = true) { if (t113855) { j_51032 = box(j_51032->v); (j_51032->v = Value((num(j_51032->v) + 1.0)));
 } if (!less(Value(({ Value t113857 = j_51032->v; (num(t113857) * G.CELL7_1145); })), b_51030, 0)) break;
for (Walk t113858(({ const Value t113859 = self; ({ const Value t113860[] = {get(self, NM(766), SITE(76902)), j_51032->v, Value(function(w8094, "", 0, {Value(reinterpret_cast<uint64_t>(j_51032), 0), self}, 2)), Value(200.0)}; invoke(t113859, NM(606), SITE(76903), t113860, uint32_t(4)); }); })); t113858.next();) { Value s2_51040 = t113858.now();
if (((less(s2_51040, a2_51029, 3) && less(s2_51040, b_51030, 0)) && (!truthy(lengthOf(out7_51031, SITE(76904))) || ((num(s2_51040) - num(({ const Value t113861 = out7_51031; ({ const Value t113862[] = {Value((-1.0))}; invoke(t113861, NM(6), SITE(76905), t113862, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t113863 = out7_51031; ({ const Value t113864[] = {s2_51040}; invoke(t113863, NM(5), SITE(76906), t113864, uint32_t(1)); }); });
}
}
} }
return out7_51031;
}
// g 43609
Value f8102(Value z_51073, Value X_51074) { 
return (equal(Value(kindOf(z_51073)), TX(1581)) ? z_51073 : ({ const Value t113920[] = {X_51074}; call(z_51073, undefined, t113920, uint32_t(1)); }));
}
// dice4 44241
Value w8119(const Call& c) { (void)c;     Value seed2_51165 = c[0]; Value k_51166 = c[1]; 
Box* n3_51167 = box(Value(0.0));
return Value(function(w8120, "", 0, {seed2_51165, k_51166, Value(reinterpret_cast<uint64_t>(n3_51167), 0)}, 2));
}
// calm 44488
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51282 = c[0]; Value y_51283 = c[1]; 
return ({ const Value t114190[] = {y_51283, Value(0.52), Value(0.74)}; call(G.ease_28, undefined, t114190, uint32_t(3)); });
}
// function 46083
Value w8217(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value T4_51918 = c.fn->held_()[0]; const Value arid_51919 = c.fn->held_()[1];  const Value t115335 = listOf(c[0]); Value k_51922 = element(t115335, 0.0); Value w_51923 = element(t115335, 1.0); 
return listed({k_51922, Value((equal(k_51922, get(self, NM(907), SITE(77673))) ? 0.0 : (num(w_51923) * (((equal(k_51922, TX(6428)) || equal(k_51922, TX(6429))) || equal(k_51922, TX(6430))) ? (less(T4_51918, Value(5.0), 0) ? 1.8 : (less(T4_51918, Value(12.0), 0) ? 0.5 : 0.06)) : (equal(k_51922, TX(4685)) ? (less(T4_51918, Value(17.0), 1) ? 2.0 : 0.1) : (equal(k_51922, TX(6427)) ? (less(T4_51918, Value(16.0), 1) ? 1.0 : 0.2) : (equal(k_51922, TX(6426)) ? (0.5 + (4.0 * num(arid_51919))) : 1.0)))))))});
}
// function 47019
Value w8287(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_52264 = c.fn->held_()[0]; const Value h4_52263 = c.fn->held_()[1]; const Value X_52294 = c.fn->held_()[2]; const Value c2_52256 = c.fn->held_()[3]; const double side7_52274 = num(c.fn->held_()[4]); const Value P14_52261 = c.fn->held_()[5];   
Value f3_52295 = ({ const Value t116757[] = {st4_52264, Value((0.24 + (0.08 * num(({ const Value t116758[] = {add(Value(30.0), X_52294)}; call(h4_52263, undefined, t116758, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t116759[] = {add(Value(30.0), X_52294)}; call(h4_52263, undefined, t116759, uint32_t(1)); })))))}; call(G.ease_28, undefined, t116757, uint32_t(3)); });
(void)({ const Value t116760 = c2_52256; ({ const Value t116761[] = {Value(((side7_52274 * num(f3_52295)) * 1.5))}; invoke(t116760, NM(526), SITE(78869), t116761, uint32_t(1)); }); });
(void)({ const Value t116762 = c2_52256; ({ const Value t116763[] = {Value(0.0), Value((num(f3_52295) * 0.2))}; invoke(t116762, NM(153), SITE(78870), t116763, uint32_t(2)); }); });
(void)({ const Value t116764 = c2_52256; ({ const Value t116765[] = {Value((less(X_52294, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t116764, NM(128), SITE(78871), t116765, uint32_t(2)); }); });
(void)({ const Value t116766 = self; ({ const Value t116767[] = {c2_52256, ({ const Value t116768[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_52261, undefined, t116768, uint32_t(1)); }), Value(0.0)}; invoke(t116766, NM(512), SITE(78872), t116767, uint32_t(3)); }); });
return undefined;
}
// under2 48992
Value w8432(const Call& c) { (void)c;     Value K_53531 = c[0]; Value P14_53532 = c[1]; Value f3_53533 = c[2]; 
if (truthy(get(K_53531, NM(474), SITE(80819)))) {
(void)({ const Value t119255 = get(get(K_53531, NM(474), SITE(80820)), NM(1108), SITE(80821)); ({ const Value t119256[] = {f3_53533}; invoke(t119255, NM(5), SITE(80822), t119256, uint32_t(1)); }); });
} else {
(void)({ const Value t119257[] = {K_53531, P14_53532}; call(f3_53533, undefined, t119257, uint32_t(2)); });
}
return undefined;
}
// poly 49799
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53913 = c[0]; Value l_53914 = c[1]; Value X_53915 = c[2]; Value Y_53916 = c[3]; Value m3_53917 = c[4]; Value t120035 = c[5]; if (t120035.undef()) t120035 = Value(1.0); Value wide3_53918 = t120035; 
if (truthy(({ const bool t120038 = (equal(get(c2_53913, NM(278), SITE(81364)), Value(true)) && less(m3_53917, Value(2.0), 1)); !t120038 ? Value(t120038) : ({ const Value t120037 = ({ const Value t120036 = G.BEND_1423; truthy(t120036) ? t120036 : Value(!truthy(get(l_53914, NM(59), SITE(81365)))); }); truthy(t120037) ? t120037 : Value(less(m3_53917, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_53914, NM(184), SITE(81366)))) {
for (Walk t120039(get(l_53914, NM(184), SITE(81367))); t120039.next();) { Value q2_53919 = t120039.now();
(void)({ const Value t120040 = c2_53913; ({ const Value t120041[] = {q2_53919, X_53915, Y_53916, m3_53917, wide3_53918, G.BEND_1423}; invoke(t120040, NM(1311), SITE(81368), t120041, uint32_t(6)); }); });
}
} else {
(void)({ const Value t120042 = c2_53913; ({ const Value t120043[] = {l_53914, X_53915, Y_53916, m3_53917, wide3_53918, G.BEND_1423}; invoke(t120042, NM(1311), SITE(81369), t120043, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1423)) {
{
Value l1_53920 = ({ const Value t120044 = get(l_53914, NM(184), SITE(81370)); truthy(t120044) ? t120044 : listed({l_53914}); });
for (Walk t120045(l1_53920); t120045.next();) { Value l2_53921 = t120045.now();
{
(void)({ const Value t120046 = c2_53913; ({ const Value t120047[] = {add(X_53915, Value((({ double t120050 = (num(element(element(l2_53921, 0.0), 0.0)) * num(wide3_53918)); (t120050 + ({ double t120049 = ({ Value t120048 = G.BEND_1423; (num(t120048) * num(element(element(l2_53921, 0.0), 1.0))); }); (t120049 * num(element(element(l2_53921, 0.0), 1.0))); })); }) * num(m3_53917)))), Value((num(Y_53916) - (num(element(element(l2_53921, 0.0), 1.0)) * num(m3_53917))))}; invoke(t120046, NM(139), SITE(81371), t120047, uint32_t(2)); }); });
{ double i_53922 = 1.0;
for (; ({ double t120052 = i_53922; less(Value(t120052), lengthOf(l2_53921, SITE(81372)), 0); }); (i_53922 = (i_53922 + 1.0))) {
{
Value y_53923 = element(element(l2_53921, i_53922), 1.0);
(void)({ const Value t120053 = c2_53913; ({ const Value t120054[] = {add(X_53915, Value((({ double t120055 = (num(element(element(l2_53921, i_53922), 0.0)) * num(wide3_53918)); (t120055 + ((num(G.BEND_1423) * num(y_53923)) * num(y_53923))); }) * num(m3_53917)))), Value((num(Y_53916) - (num(y_53923) * num(m3_53917))))}; invoke(t120053, NM(138), SITE(81373), t120054, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_53914, NM(184), SITE(81374)))) {
{
for (Walk t120056(get(l_53914, NM(184), SITE(81375))); t120056.next();) { Value q2_53924 = t120056.now();
(void)({ const Value t120057[] = {c2_53913, q2_53924, X_53915, Y_53916, m3_53917, wide3_53918}; call(G.poly_1424, undefined, t120057, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t120058 = get(l_53914, NM(59), SITE(81376)); !truthy(t120058) ? t120058 : Value(less(m3_53917, Value(26.0), 1)); }))) {
{
(void)({ const Value t120059 = c2_53913; ({ const Value t120060[] = {add(X_53915, Value(((num(element(element(l_53914, 0.0), 0.0)) * num(m3_53917)) * num(wide3_53918)))), Value((num(Y_53916) - (num(element(element(l_53914, 0.0), 1.0)) * num(m3_53917))))}; invoke(t120059, NM(139), SITE(81377), t120060, uint32_t(2)); }); });
{ double i_53925 = 1.0;
for (; ({ double t120062 = i_53925; (t120062 < (num(lengthOf(l_53914, SITE(81378))) - 1.0)); }); (i_53925 = (i_53925 + 1.0))) {
{
Value a2_53926 = element(l_53914, i_53925); Value b_53927 = element(l_53914, (i_53925 + 1.0));
(void)({ const Value t120063 = c2_53913; ({ const Value t120064[] = {add(X_53915, Value(((num(element(a2_53926, 0.0)) * num(m3_53917)) * num(wide3_53918)))), Value((num(Y_53916) - (num(element(a2_53926, 1.0)) * num(m3_53917)))), add(X_53915, Value((((num(({ Value t120065 = element(a2_53926, 0.0); add(t120065, element(b_53927, 0.0)); })) / 2.0) * num(m3_53917)) * num(wide3_53918)))), Value((num(Y_53916) - ((num(({ Value t120066 = element(a2_53926, 1.0); add(t120066, element(b_53927, 1.0)); })) / 2.0) * num(m3_53917))))}; invoke(t120063, NM(322), SITE(81379), t120064, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t120067 = c2_53913; ({ const Value t120068[] = {add(X_53915, Value(((num(element(element(l_53914, 0.0), 0.0)) * num(m3_53917)) * num(wide3_53918)))), Value((num(Y_53916) - (num(element(element(l_53914, 0.0), 1.0)) * num(m3_53917))))}; invoke(t120067, NM(139), SITE(81380), t120068, uint32_t(2)); }); });
{ double i_53928 = 1.0;
for (; ({ double t120070 = i_53928; less(Value(t120070), lengthOf(l_53914, SITE(81381)), 0); }); (i_53928 = (i_53928 + 1.0))) {
(void)({ const Value t120071 = c2_53913; ({ const Value t120072[] = {add(X_53915, Value(((num(element(element(l_53914, i_53928), 0.0)) * num(m3_53917)) * num(wide3_53918)))), Value((num(Y_53916) - (num(element(element(l_53914, i_53928), 1.0)) * num(m3_53917))))}; invoke(t120071, NM(138), SITE(81382), t120072, uint32_t(2)); }); });
} }
return undefined;
}
// function 55050
Value w8632(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_54754 = c.fn->held_()[0]; const Value soft9_54757 = c.fn->held_()[1]; const Value low9_54755 = c.fn->held_()[2]; const Value more7_54756 = c.fn->held_()[3];  Value X_54758 = c[0]; Value z_54759 = c[1]; Value base9_54760 = c[2]; Value k_54761 = c[3]; Value sd_54762 = c[4]; Value w_54763 = c[5]; 
Value B8_54764 = ({ const Value t122325[] = {w_54763, X_54758}; call(G.far2_345, undefined, t122325, uint32_t(2)); }); double R3_54765 = (0.5 + (0.5 * num(({ const Value t122326[] = {sd_54762, add(Value(1430.0), k_54761), Value((num(X_54758) / ((num(z_54759) * 0.9) + 400.0)))}; call(G.noise_30, undefined, t122326, uint32_t(3)); })))); Value q2_54766 = ({ const Value t122327[] = {sd_54762, add(Value(1440.0), k_54761), Value((num(X_54758) / ((num(z_54759) * 0.16) + 80.0)))}; call(G.noise_30, undefined, t122327, uint32_t(3)); });
if (less(z_54759, Value(62.0), 0)) {
return Value(({ Value t122329 = add(V3_54754, Value(1.6)); Jmax(num(t122329), ({ double t122328 = (num(base9_54760) - 1.4); (t122328 + (0.3 * num(q2_54766))); })); }));
}
if (less(z_54759, Value(78.0), 0)) {
return Value((less(B8_54764, Value(90.0), 0) ? ({ Value t122330 = add(V3_54754, Value(1.4)); Jmax(num(t122330), (num(base9_54760) - 2.0)); }) : ({ Value t122331 = add(V3_54754, Value(0.9)); Jmax(num(t122331), (num(base9_54760) - 3.4)); })));
}
double d_54767 = Jmax(0.0, ((num(z_54759) - Jmax(70.0, num(B8_54764))) - 20.0)); Value up6_54768 = ({ Value t122336 = ({ Value t122335 = ({ const Value t122332[] = {Value((num(base9_54760) - 1.5)), add(V3_54754, Value(3.0)), ({ const Value t122333[] = {B8_54764, Value(80.0), Value(200.0)}; call(G.ease_28, undefined, t122333, uint32_t(3)); })}; call(G.mix_26, undefined, t122332, uint32_t(3)); }); add(t122335, Value(({ double t122334 = (1.0 - std::exp(((-d_54767) / num(soft9_54757)))); (t122334 * num(add(low9_54755, Value((num(more7_54756) * R3_54765))))); }))); }); add(t122336, Value(((2.0 + (num(z_54759) * 0.003)) * num(q2_54766)))); });
return ({ const Value t122337[] = {Value((num(V3_54754) - 3.0)), up6_54768, ({ const Value t122338[] = {Value((num(z_54759) - num(B8_54764))), Value(((-12.0) - (num(z_54759) * 0.05))), Value((8.0 + (num(z_54759) * 0.05)))}; call(G.ease_28, undefined, t122338, uint32_t(3)); })}; call(G.mix_26, undefined, t122337, uint32_t(3)); });
}
// species 55599
Value w8689(const Call& c) { (void)c;     Value r_54991 = c[0]; 
return (less(r_54991, Value(0.8), 0) ? listed({TX(1629), Value(10.0), Value(21.0)}) : (less(r_54991, Value(0.88), 0) ? listed({TX(90), Value(8.0), Value(16.0)}) : (less(r_54991, Value(0.94), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.4)}))));
}
// function 55600
Value w8690(const Call& c) { (void)c;     Value e_54992 = c[0]; 
return Value((less(get(e_54992, NM(301), SITE(83023)), Value(250.0), 1) && less(get(e_54992, NM(301), SITE(83024)), Value(300.0), 0)));
}
// function 55759
Value w8715(const Call& c) { (void)c;     Value __55083 = c[0]; Value e_55084 = c[1]; 
return listed({add(Value((-4.0)), e_55084), Value((2.1 - (0.3 * std::sin(((num(e_55084) / 8.0) * M_PI)))))});
}
// eisstock 56071
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value K_55262 = c[0]; Value q2_55263 = c[1]; Value T4_55264 = c[2]; 
if ((!truthy(({ const Value t123281[] = {K_55262}; call(G.snowy3_1535, undefined, t123281, uint32_t(1)); })) || !truthy(({ const Value t123282[] = {K_55262}; call(G.out3_1533, undefined, t123282, uint32_t(1)); })))) {
return undefined;
}
Value P14_55265 = f89(K_55262, T4_55264, undefined); double u_55266 = Jmod(num(get(K_55262, NM(94), SITE(83366))), 8.0);
(void)({ const Value t123283 = P14_55265; ({ const Value t123284[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t123285 = K_55262; ({ const Value t123286[] = {({ const Value t123287 = K_55262; ({ const Value t123288[] = {get(get(K_55262, NM(190), SITE(83367)), NM(238), SITE(83368)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_55262, NM(190), SITE(83369)), NM(223), SITE(83370))))))}; invoke(t123287, NM(189), SITE(83371), t123288, uint32_t(3)); }); })}; invoke(t123285, NM(188), SITE(83372), t123286, uint32_t(1)); }); })}; invoke(t123283, NM(204), SITE(83373), t123284, uint32_t(5)); }); });

(void)f8747(6.0, P14_55265);
(void)f8747(7.1, P14_55265);
(void)f8747(((-7.0) + (11.6 * num(({ const Value t123289[] = {Value(u_55266), Value(0.8), Value(4.0)}; call(G.ease_28, undefined, t123289, uint32_t(3)); })))), P14_55265);
{ double e_55269 = 0.0;
for (; (e_55269 < 2.0); (e_55269 = (e_55269 + 1.0))) {
(void)({ const Value t123291[] = {K_55262, q2_55263, Value(((-8.0) + (e_55269 * (-1.2)))), made(SHAPE(1452), {Value(1.0), (truthy(({ const double t123292 = e_55269; truthy(t123292) ? Value(t123292) : Value((u_55266 > 1.4)); })) ? TX(48) : TX(608)), Value(3.0), TX(6609)}), Value(e_55269)}; call(G.one3_1536, undefined, t123291, uint32_t(5)); });
} }
{ double e_55270 = 0.0;
for (; (e_55270 < 3.0); (e_55270 = (e_55270 + 1.0))) {
(void)({ const Value t123294[] = {K_55262, q2_55263, Value((8.4 + e_55270)), made(SHAPE(1447), {Value((-1.0)), Value(3.0), TX(6610), ((e_55270 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_55270 + 3.0))}; call(G.one3_1536, undefined, t123294, uint32_t(5)); });
} }
return undefined;
}
// flick 56652
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_55466 = c[0]; Value id_55467 = c[1]; 
if (less(({ const Value t123751[] = {id_55467, Value(3.0)}; call(G.hash_29, undefined, t123751, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_55468 = ({ double t123752 = (num(get(K_55466, NM(94), SITE(83655))) * 1.1); (t123752 + (num(id_55467) * 7.0)); }); double n3_55469 = std::floor((t_55468 * 9.0));
return Value(((less(({ const Value t123753[] = {id_55467, Value(5.0), Value((t_55468 * 0.4))}; call(G.noise_30, undefined, t123753, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t123754[] = {id_55467, Value(6.0), Value(n3_55469)}; call(G.hash_29, undefined, t123754, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// shown 57175
Value w8836(const Call& c) { (void)c;     Value K_55606 = c[0]; Value a2_55607 = c[1]; Value draw4_55608 = c[2]; 
if (less(a2_55607, Value(0.015), 0)) {
return undefined;
}
Value was_55609 = get(get(K_55606, NM(99), SITE(83704)), NM(151), SITE(83705));
(void)({ Value t123915 = get(K_55606, NM(99), SITE(83706)); ({ const double t123914 = (num(was_55609) * num(a2_55607)); set(t123915, NM(151), Value(t123914), SITE(83707)); t123914; }); });
(void)call(draw4_55608, undefined, nullptr, uint32_t(0));
(void)({ const Value t123916 = was_55609; set(get(K_55606, NM(99), SITE(83708)), NM(151), t123916, SITE(83709)); t123916; });
return undefined;
}
// function 57254
Value w8843(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55634 = c.fn->held_()[0]; const Value i_55635 = c.fn->held_()[1];   
return ({ const Value t124088[] = {K_55634, i_55635, Value(3.4), Value((num(get(i_55635, NM(74), SITE(83813))) - 4.5)), Value(Jmod(num(get(i_55635, NM(72), SITE(83814))), 89.0)), made(SHAPE(1469), {TX(48), TX(606)})}; call(G.people2_1602, undefined, t124088, uint32_t(6)); });
}
// d 57778
Value f8884(Value q2_55980, Value K_55967, Value L2_55973) { 
return ({ const Value t125346 = K_55967; ({ const Value t125347[] = {({ const Value t125348 = K_55967; ({ const Value t125349[] = {({ const Value t125350 = L2_55973; ({ const Value t125351[] = {({ const Value t125352 = K_55967; ({ const Value t125353[] = {q2_55980}; invoke(t125352, NM(1440), SITE(84621), t125353, uint32_t(1)); }); })}; invoke(t125350, NM(229), SITE(84622), t125351, uint32_t(1)); }); }), get(L2_55973, NM(62), SITE(84623)), Value((0.2 * num(get(L2_55973, NM(179), SITE(84624)))))}; invoke(t125348, NM(189), SITE(84625), t125349, uint32_t(3)); }); })}; invoke(t125346, NM(188), SITE(84626), t125347, uint32_t(1)); }); });
}
// atSign 59009
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value K_56577 = c[0]; Value X_56578 = c[1]; 
double i_56579 = Jround(((num(X_56578) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_56578) - (i_56579 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t126598[] = {K_56577, Value(i_56579)}; call(G.kindOf2_1670, undefined, t126598, uint32_t(2)); }), Value(0.3))));
}
// people3 60166
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value K_56724 = c[0]; Value i_56725 = c[1]; Value z_56726 = c[2]; Value l_56727 = c[3]; 
if (!truthy(({ const Value t126771[] = {K_56724}; call(G.day6_1718, undefined, t126771, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t126772 = l_56727; ({ const Value t126773[] = {Value(function(w9076, "", 2, {K_56724, i_56725, z_56726}, 2))}; invoke(t126772, NM(12), SITE(85507), t126773, uint32_t(1)); }); });
return undefined;
}
// radarhill 61228
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value K_57399 = c[0]; Value i_57400 = c[1]; Value T4_57401 = c[2]; 
Value P14_57402 = ({ const Value t128669[] = {K_57399, T4_57401, made(SHAPE(1148), {({ const Value t128670 = K_57399; ({ const Value t128671[] = {Value(0.7), get(T4_57401, NM(191), SITE(86656))}; invoke(t128670, NM(349), SITE(86657), t128671, uint32_t(2)); }); }), Value((less(({ const Value t128672 = T4_57401; ({ const Value t128673[] = {Value(1.0)}; invoke(t128672, NM(97), SITE(86658), t128673, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128669, uint32_t(3)); });
(void)({ const Value t128674 = P14_57402; ({ const Value t128675[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t128676 = K_57399; ({ const Value t128677[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t128676, NM(245), SITE(86659), t128677, uint32_t(2)); }); })}; invoke(t128674, NM(203), SITE(86660), t128675, uint32_t(2)); }); });
(void)({ const Value t128678 = P14_57402; ({ const Value t128679[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t128678, NM(210), SITE(86661), t128679, uint32_t(2)); }); });
for (Walk t128680(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t128680.next();) { const Value t128681 = listOf(t128680.now()); Value a2_57404 = element(t128681, 0.0); Value b_57405 = element(t128681, 1.0); Value r_57406 = element(t128681, 2.0);
{
(void)({ const Value t128682 = P14_57402; ({ const Value t128683[] = {Value((num(a2_57404) - (num(r_57406) * 0.7))), Value((num(b_57405) - 3.0)), Value((num(r_57406) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t128682, NM(204), SITE(86662), t128683, uint32_t(5)); }); });
(void)({ const Value t128684 = P14_57402; ({ const Value t128685[] = {a2_57404, add(add(b_57405, Value((num(r_57406) * 0.7))), Value(2.0)), r_57406, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t128684, NM(207), SITE(86663), t128685, uint32_t(4)); }); });
Value l_57407 = Value(array());
{ double e_57408 = 1.0;
for (; (e_57408 < 4.0); (e_57408 = (e_57408 + 1.0))) {
(void)({ const Value t128687 = l_57407; ({ const Value t128688[] = {listed({listed({Value((num(a2_57404) - (num(r_57406) * std::sin((e_57408 * 0.785))))), ({ Value t128689 = add(add(b_57405, Value((num(r_57406) * 0.7))), Value(2.0)); add(t128689, Value((num(r_57406) * std::cos((e_57408 * 0.785))))); })}), listed({add(a2_57404, Value((num(r_57406) * std::sin((e_57408 * 0.785))))), ({ Value t128690 = add(add(b_57405, Value((num(r_57406) * 0.7))), Value(2.0)); add(t128690, Value((num(r_57406) * std::cos((e_57408 * 0.785))))); })})})}; invoke(t128687, NM(5), SITE(86664), t128688, uint32_t(1)); }); });
} }
(void)({ const Value t128691 = P14_57402; ({ const Value t128692[] = {l_57407, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t128691, NM(205), SITE(86665), t128692, uint32_t(3)); }); });
(void)({ const Value t128693 = P14_57402; ({ const Value t128694[] = {a2_57404, add(add(b_57405, Value((num(r_57406) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128693, NM(217), SITE(86666), t128694, uint32_t(4)); }); });
}
}
double w_57403 = std::cos((num(get(K_57399, NM(94), SITE(86667))) * 0.5));
(void)({ const Value t128695 = P14_57402; ({ const Value t128696[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_57402, NM(196), SITE(86668)), Value(1.2)}; invoke(t128695, NM(205), SITE(86669), t128696, uint32_t(3)); }); });
(void)({ const Value t128697 = P14_57402; ({ const Value t128698[] = {listed({listed({Value((46.0 - (6.0 * w_57403))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_57403))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_57403))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_57403))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128697, NM(203), SITE(86670), t128698, uint32_t(2)); }); });
return undefined;
}
// doer 61671
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value K_57684 = c[0]; Value q2_57685 = c[1]; Value d_57686 = c[2]; Value o_57687 = c[3]; Value t129482 = c[4]; if (t129482.undef()) t129482 = Value(0.0); Value i_57688 = t129482; 
if ((less(get(get(K_57684, NM(190), SITE(87145)), NM(321), SITE(87146)), Value((-14.0)), 0) && !truthy(get(o_57687, NM(292), SITE(87147))))) {
return undefined;
}
Value z_57689 = get(q2_57685, NM(74), SITE(87148)); Value X_57690 = add(get(q2_57685, NM(81), SITE(87149)), d_57686); Value x_57691 = ({ const Value t129483 = K_57684; ({ const Value t129484[] = {X_57690, z_57689}; invoke(t129483, NM(260), SITE(87150), t129484, uint32_t(2)); }); }); Value y_57692 = (less(z_57689, Value(52.0), 0) ? ({ const Value t129485 = K_57684; ({ const Value t129486[] = {({ const Value t129487 = get(K_57684, NM(90), SITE(87151)); ({ const Value t129488[] = {X_57690}; invoke(t129487, NM(338), SITE(87152), t129488, uint32_t(1)); }); }), z_57689}; invoke(t129485, NM(261), SITE(87153), t129486, uint32_t(2)); }); }) : add(({ const Value t129489 = K_57684; ({ const Value t129490[] = {({ const Value t129491 = get(K_57684, NM(62), SITE(87154)); ({ const Value t129492[] = {X_57690, z_57689}; invoke(t129491, NM(6), SITE(87155), t129492, uint32_t(2)); }); }), z_57689}; invoke(t129489, NM(261), SITE(87156), t129490, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t129493[] = {K_57684, z_57689, x_57691, y_57692, add(Value((num(get(q2_57685, NM(78), SITE(87157))) * 3.0)), i_57688), o_57687}; call(G.manAt_1744, undefined, t129493, uint32_t(6)); });
return undefined;
}
// goldcar 62140
Value w9282(const Call& c) { Globals& G = *now_; (void)c;     Value K_58003 = c[0]; Value q2_58004 = c[1]; Value T4_58005 = c[2]; 
Value P14_58006 = f89(K_58003, T4_58005, made(SHAPE(171), {Value((less(({ const Value t130170 = T4_58005; ({ const Value t130171[] = {Value(1.0)}; invoke(t130170, NM(97), SITE(87611), t130171, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130172 = T4_58005; ({ const Value t130173[] = {get(T4_58005, NM(0), SITE(87612)), get(T4_58005, NM(33), SITE(87613)), Value(2.4)}; invoke(t130172, NM(281), SITE(87614), t130173, uint32_t(3)); }); });
(void)({ const Value t130174 = P14_58006; ({ const Value t130175[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t130174, NM(203), SITE(87615), t130175, uint32_t(2)); }); });
(void)({ const Value t130176 = P14_58006; ({ const Value t130177[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t130176, NM(203), SITE(87616), t130177, uint32_t(2)); }); });
for (Walk t130178(listed({Value((-1.4)), Value(1.4)})); t130178.next();) { Value a2_58007 = t130178.now();
(void)({ const Value t130179 = P14_58006; ({ const Value t130180[] = {a2_58007, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t130179, NM(207), SITE(87617), t130180, uint32_t(4)); }); });
}
{ double e_58008 = 0.0;
for (; (e_58008 < 5.0); (e_58008 = (e_58008 + 1.0))) {
(void)({ const Value t130182[] = {K_58003, q2_58004, Value(((e_58008 < 3.0) ? ((-4.4) + (e_58008 * 0.8)) : (1.2 + (e_58008 * 0.8)))), made(SHAPE(1526), {Value(((e_58008 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_58008) & i32(1.0))) ? TX(607) : ({ 0.0; undefined; })), ((e_58008 == 2.0) ? TX(46) : ({ 0.0; undefined; }))}), Value(e_58008)}; call(G.one4_1743, undefined, t130182, uint32_t(5)); });
} }
return undefined;
}
// atRoad 62888
Value w9370(const Call& c) { (void)c;     Value K_58471 = c[0]; Value i_58472 = c[1]; Value T4_58473 = c[2]; 
return ({ Obj* t131375 = object(2); copyInto(t131375, T4_58473); t131375->put(NM(33), ({ const Value t131376 = K_58471; ({ const Value t131377[] = {({ const Value t131378 = get(K_58471, NM(90), SITE(88346)); ({ const Value t131379[] = {get(i_58472, NM(81), SITE(88347))}; invoke(t131378, NM(338), SITE(88348), t131379, uint32_t(1)); }); }), get(i_58472, NM(74), SITE(88349))}; invoke(t131376, NM(261), SITE(88350), t131377, uint32_t(2)); }); })); Value{t131375}; });
}
// function 62918
Value w9377(const Call& c) { (void)c;   const Value n3_58508 = c.fn->held_()[0]; const Value a2_58504 = c.fn->held_()[1]; const Value d_58506 = c.fn->held_()[2]; const Value b_58505 = c.fn->held_()[3]; const Value e_58507 = c.fn->held_()[4]; const Value v_58511 = c.fn->held_()[5]; const Value r_58510 = c.fn->held_()[6]; const Value q2_58509 = c.fn->held_()[7];  Value K2_58512 = c[0]; Value P15_58513 = c[1]; 
return ({ const Value t131432 = P15_58513; ({ const Value t131433[] = {n3_58508, Value(function(w9378, "", 1, {n3_58508, a2_58504, d_58506, b_58505, e_58507, K2_58512, v_58511}, 2)), Value(Jmax(1.0, num(r_58510))), q2_58509}; invoke(t131432, NM(218), SITE(88393), t131433, uint32_t(4)); }); });
}
// irontower 63127
Value w9388(const Call& c) { Globals& G = *now_; (void)c;     Value K_58633 = c[0]; Value i_58634 = c[1]; Value T4_58635 = c[2]; 
Value P14_58636 = ({ const Value t131766[] = {K_58633, T4_58635}; call(G.kit4_1759, undefined, t131766, uint32_t(2)); }); Value d_58637 = get(get(K_58633, NM(190), SITE(88587)), NM(179), SITE(88588)); Value q2_58638 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_58639 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t131767 = P14_58636; ({ const Value t131768[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_58639}; invoke(t131767, NM(204), SITE(88589), t131768, uint32_t(5)); }); });
(void)({ const Value t131769 = P14_58636; ({ const Value t131770[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_58639}; invoke(t131769, NM(204), SITE(88590), t131770, uint32_t(5)); }); });
(void)({ const Value t131771 = P14_58636; ({ const Value t131772[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_58634, NM(72), SITE(88591))}; invoke(t131771, NM(214), SITE(88592), t131772, uint32_t(9)); }); });
(void)({ const Value t131773 = P14_58636; ({ const Value t131774[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t131775 = P14_58636; ({ const Value t131776[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t131775, NM(209), SITE(88593), t131776, uint32_t(1)); }); })}; invoke(t131773, NM(203), SITE(88594), t131774, uint32_t(2)); }); });
(void)({ const Value t131777 = P14_58636; ({ const Value t131778[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_58634, NM(72), SITE(88595)), Value(3.0))}; invoke(t131777, NM(214), SITE(88596), t131778, uint32_t(9)); }); });
(void)({ const Value t131779[] = {K_58633, P14_58636, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_1764, undefined, t131779, uint32_t(5)); });
(void)({ const Value t131780 = P14_58636; ({ const Value t131781[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_58639}; invoke(t131780, NM(204), SITE(88597), t131781, uint32_t(5)); }); });
(void)({ const Value t131782 = P14_58636; ({ const Value t131783[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_58634, NM(72), SITE(88598)), Value(5.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t131782, NM(214), SITE(88599), t131783, uint32_t(10)); }); });

(void)f9392((-1.0), P14_58636, K_58633, i_58634, q2_58638);
(void)f9392(1.0, P14_58636, K_58633, i_58634, q2_58638);
(void)({ const Value t131784 = P14_58636; ({ const Value t131785[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_58638}; invoke(t131784, NM(204), SITE(88600), t131785, uint32_t(5)); }); });
(void)({ const Value t131786 = P14_58636; ({ const Value t131787[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_58638}; invoke(t131786, NM(204), SITE(88601), t131787, uint32_t(5)); }); });
{
Value o_58651 = ({ const Value t131788[] = {Value(14.0), Value(function(w9395, "", 1, {}, 2))}; call(G.ring_1768, undefined, t131788, uint32_t(2)); }); Value n3_58652 = ({ const Value t131789 = o_58651; ({ const Value t131790[] = {Value(function(w9396, "", 1, {}, 2))}; invoke(t131789, NM(41), SITE(88602), t131790, uint32_t(1)); }); });
(void)({ const Value t131791 = P14_58636; ({ const Value t131792[] = {({ Arr* t131793 = array(2); spread(t131793, o_58651); spread(t131793, ({ const Value t131795 = ({ const Value t131794 = n3_58652; invoke(t131794, NM(187), SITE(88603), nullptr, uint32_t(0)); }); invoke(t131795, NM(177), SITE(88604), nullptr, uint32_t(0)); })); Value{t131793}; }), ({ const Value t131796 = K_58633; ({ const Value t131797[] = {({ const Value t131798 = K_58633; ({ const Value t131799[] = {({ const Value t131800 = K_58633; ({ const Value t131801[] = {get(i_58634, NM(74), SITE(88605)), ({ const Value t131802 = get(K_58633, NM(190), SITE(88606)); ({ const Value t131803[] = {q2_58638}; invoke(t131802, NM(229), SITE(88607), t131803, uint32_t(1)); }); })}; invoke(t131800, NM(248), SITE(88608), t131801, uint32_t(2)); }); }), get(get(K_58633, NM(190), SITE(88609)), NM(62), SITE(88610)), Value(0.3)}; invoke(t131798, NM(189), SITE(88611), t131799, uint32_t(3)); }); }), Value(0.4)}; invoke(t131796, NM(188), SITE(88612), t131797, uint32_t(2)); }); }), Value(false)}; invoke(t131791, NM(203), SITE(88613), t131792, uint32_t(3)); }); });
(void)({ const Value t131804 = P14_58636; ({ const Value t131805[] = {o_58651, n3_58652, Value(18.0), q2_58638, Value(1.0)}; invoke(t131804, NM(216), SITE(88614), t131805, uint32_t(5)); }); });
}
(void)({ const Value t131806 = P14_58636; ({ const Value t131807[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_58638}; invoke(t131806, NM(204), SITE(88615), t131807, uint32_t(5)); }); });
(void)({ const Value t131808 = P14_58636; ({ const Value t131809[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_58638, Value(1.6)}; invoke(t131808, NM(205), SITE(88616), t131809, uint32_t(3)); }); });
(void)f9389(P14_58636, q2_58638);
if (less(d_58637, Value(0.02), 1)) {
{
(void)({ const Value t131810[] = {K_58633, P14_58636, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_1764, undefined, t131810, uint32_t(5)); });
double u_58656 = (Jmod(num(get(K_58633, NM(94), SITE(88617))), 60.0) / 60.0);
{ double e_58657 = 0.0;
for (; (e_58657 < 34.0); (e_58657 = (e_58657 + 1.0))) {
{
double y_58658 = (160.0 * num(({ const Value t131812[] = {Value(e_58657), Value(3.0)}; call(G.hash_29, undefined, t131812, uint32_t(2)); }))); double v_58659 = std::sin(({ double t131815 = ({ Value t131814 = get(K_58633, NM(94), SITE(88618)); (num(t131814) * (2.0 + (2.0 * num(({ const Value t131813[] = {Value(e_58657), Value(5.0)}; call(G.hash_29, undefined, t131813, uint32_t(2)); }))))); }); (t131815 + (e_58657 * 2.1)); }));
if (((u_58656 < 0.5) && (v_58659 > 0.2))) {
(void)({ const Value t131816 = P14_58636; ({ const Value t131817[] = {Value(({ double t131819 = ((num(({ const Value t131818[] = {Value(e_58657), Value(4.0)}; call(G.hash_29, undefined, t131818, uint32_t(2)); })) - 0.5) * 2.0); (t131819 * num(f9391(y_58658))); })), Value(y_58658), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t131822 = ((v_58659 - 0.2) * num(({ const Value t131820[] = {Value(u_58656), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t131820, uint32_t(3)); }))); (t131822 * (1.0 - num(({ const Value t131821[] = {Value(u_58656), Value(0.42), Value(0.5)}; call(G.ease_28, undefined, t131821, uint32_t(3)); })))); }))}; invoke(t131816, NM(217), SITE(88619), t131817, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t131823 = P14_58636; ({ const Value t131824[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t131823, NM(217), SITE(88620), t131824, uint32_t(5)); }); });
(void)({ const Value t131825 = P14_58636; ({ const Value t131826[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t131825, NM(219), SITE(88621), t131826, uint32_t(5)); }); });
}
}
(void)({ const Value t131827 = P14_58636; ({ const Value t131828[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_58639}; invoke(t131827, NM(204), SITE(88622), t131828, uint32_t(5)); }); });
(void)({ const Value t131829 = P14_58636; ({ const Value t131830[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_58639}; invoke(t131829, NM(204), SITE(88623), t131830, uint32_t(5)); }); });
(void)({ const Value t131831 = P14_58636; ({ const Value t131832[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_58639}; invoke(t131831, NM(204), SITE(88624), t131832, uint32_t(5)); }); });
(void)({ const Value t131833 = P14_58636; ({ const Value t131834[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_58639, Value(false)}; invoke(t131833, NM(203), SITE(88625), t131834, uint32_t(3)); }); });
(void)({ const Value t131835 = P14_58636; ({ const Value t131836[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t131835, NM(204), SITE(88626), t131836, uint32_t(5)); }); });
(void)({ const Value t131837[] = {K_58633, P14_58636, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_1764, undefined, t131837, uint32_t(5)); });
for (Walk t131838(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t131838.next();) { Value a2_58660 = t131838.now();
(void)({ const Value t131839[] = {P14_58636, a2_58660, Value(0.0), Value(10.0), Value(double(i32(num(a2_58660)) & i32(15.0)))}; call(G.palm_1452, undefined, t131839, uint32_t(5)); });
}
return undefined;
}
// function 63287
Value w9404(const Call& c) { (void)c;   const Value K_58679 = c.fn->held_()[0]; const Value i_58680 = c.fn->held_()[1];  const Value t132121 = listOf(c[0]); Value a2_58739 = element(t132121, 0.0); Value o_58740 = element(t132121, 1.0); Value e_58741 = c[1]; 
return ({ const Value t132122 = K_58679; ({ const Value t132123[] = {add(get(i_58680, NM(81), SITE(88782)), a2_58739), Value(({ double t132124 = (num(get(i_58680, NM(74), SITE(88783))) - 1.5); (t132124 + (Jmod(num(e_58741), 3.0) * 0.7)); })), ({ Obj* t132125 = object(2); copyInto(t132125, ({ const Value t132126 = K_58679; ({ const Value t132127[] = {({ Value t132128 = get(i_58680, NM(72), SITE(88784)); add(t132128, Value((num(e_58741) * 5.0))); })}; invoke(t132126, NM(323), SITE(88785), t132127, uint32_t(1)); }); })); copyInto(t132125, o_58740); Value{t132125}; })}; invoke(t132122, NM(96), SITE(88786), t132123, uint32_t(3)); }); });
}
// function 66571
Value w9741(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value c2_60386 = c.fn->held_()[1]; const Value i_60381 = c.fn->held_()[2];  Value X_60399 = c[0]; Value z_60400 = c[1]; Value o_60401 = c[2]; 
return f9740(X_60399, z_60400, Value(function(w9742, "", 0, {K_60380, X_60399, z_60400, o_60401}, 2)), c2_60386, K_60380, i_60381);
}
// function 67041
Value w9812(const Call& c) { (void)c;   const Value P14_60604 = c.fn->held_()[0]; const Value mat5_60605 = c.fn->held_()[1]; const Value S37_60603 = c.fn->held_()[2];   
{ double e_60611 = 0.0;
for (; (e_60611 < 8.0); (e_60611 = (e_60611 + 1.0))) {
(void)({ const Value t136883 = P14_60604; ({ const Value t136884[] = {listed({listed({Value(((-1.7) + (e_60611 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_60611 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_60611 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_60611 * 0.45))), Value(0.5)})}), ({ const Value t136885[] = {({ Value t136887 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t136887, Jmod(num(({ double t136886 = e_60611; add(Value(t136886), get(S37_60603, NM(78), SITE(91717))); })), 4.0)); })}; call(mat5_60605, undefined, t136885, uint32_t(1)); })}; invoke(t136883, NM(203), SITE(91718), t136884, uint32_t(2)); }); });
} }
return undefined;
}
// scoot 68949
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K_61502 = c[0]; Value X_61503 = c[1]; Value z_61504 = c[2]; Value k_61505 = c[3]; Value t139311 = c[4]; if (t139311.undef()) t139311 = Value(1.0); Value dir_61506 = t139311; 
return ({ const Value t139312 = K_61502; ({ const Value t139313[] = {made(SHAPE(415), {TX(1143), X_61503, dir_61506, Value(0.0), Value(1.84), ({ Value t139314 = G.BIKES_1969; element(t139314, Jmod(num(k_61505), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_61504, (less(z_61504, Value(52.0), 0) ? get(get(K_61502, NM(90), SITE(93196)), NM(338), SITE(93197)) : Value(function(w9945, "", 1, {K_61502, z_61504}, 2)))}; invoke(t139312, NM(1442), SITE(93198), t139313, uint32_t(3)); }); });
}
// stall 68952
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value K_61508 = c[0]; Value q2_61509 = c[1]; Value T4_61510 = c[2]; 
const Value t139317 = T4_61510; needObject(t139317); Value r_61511 = get(t139317, NM(97), SITE(93201)); Value m3_61512 = get(t139317, NM(191), SITE(93202)); Value P14_61513 = ({ const Value t139318[] = {K_61508, get(T4_61510, NM(0), SITE(93203)), get(T4_61510, NM(33), SITE(93204)), m3_61512, get(T4_61510, NM(196), SITE(93205))}; call(G.pen4_1916, undefined, t139318, uint32_t(5)); }); Value f3_61514 = get(T4_61510, NM(134), SITE(93206)); const Value t139319 = K_61508; needObject(t139319); Value L2_61515 = get(t139319, NM(190), SITE(93207)); Value blue2_61516 = (less(({ const Value t139320[] = {Value(1.0)}; call(r_61511, undefined, t139320, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t139321 = T4_61510; ({ const Value t139322[] = {get(T4_61510, NM(0), SITE(93208)), get(T4_61510, NM(33), SITE(93209)), Value(2.0)}; invoke(t139321, NM(281), SITE(93210), t139322, uint32_t(3)); }); });
(void)({ const double t139323 = 0.9; set(get(K_61508, NM(99), SITE(93211)), NM(135), Value(t139323), SITE(93212)); t139323; });
(void)({ const Value t139324 = P14_61513; ({ const Value t139325[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t139326[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_61514, undefined, t139326, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_61512))))}; invoke(t139324, NM(205), SITE(93213), t139325, uint32_t(3)); }); });
(void)({ const Value t139327[] = {K_61508, P14_61513, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t139328[] = {blue2_61516}; call(f3_61514, undefined, t139328, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t139327, uint32_t(6)); });
(void)({ const Value t139329 = K_61508; ({ const Value t139330[] = {add(get(q2_61509, NM(81), SITE(93214)), Value(0.4)), add(get(q2_61509, NM(74), SITE(93215)), Value(0.4)), ({ Obj* t139331 = object(3); copyInto(t139331, ({ const Value t139332 = K_61508; ({ const Value t139333[] = {get(q2_61509, NM(78), SITE(93216))}; invoke(t139332, NM(323), SITE(93217), t139333, uint32_t(1)); }); })); t139331->put(NM(84), TX(48)); t139331->put(NM(85), Value((-1.0))); Value{t139331}; })}; invoke(t139329, NM(96), SITE(93218), t139330, uint32_t(3)); }); });
(void)({ const Value t139334[] = {K_61508, ({ const Value t139335 = K_61508; ({ const Value t139336[] = {add(get(q2_61509, NM(81), SITE(93219)), Value(0.4)), add(get(q2_61509, NM(74), SITE(93220)), Value(0.4))}; invoke(t139335, NM(260), SITE(93221), t139336, uint32_t(2)); }); }), get(T4_61510, NM(33), SITE(93222)), m3_61512, Value(1.74), Value(0.27)}; call(G.cone4_1957, undefined, t139334, uint32_t(6)); });
(void)({ const Value t139337 = P14_61513; ({ const Value t139338[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t139339[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_61514, undefined, t139339, uint32_t(1)); })}; invoke(t139337, NM(204), SITE(93223), t139338, uint32_t(5)); }); });
{ double j_61517 = 0.0;
for (; (j_61517 < 4.0); (j_61517 = (j_61517 + 1.0))) {
for (Walk t139341(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t139341.next();) { const Value t139342 = listOf(t139341.now()); Value a2_61518 = element(t139342, 0.0); Value b_61519 = element(t139342, 1.0);
(void)({ const Value t139343 = P14_61513; ({ const Value t139344[] = {add(Value(((-1.55) + (j_61517 * 0.8))), a2_61518), add(Value(0.84), b_61519), Value(0.1), ({ const Value t139345[] = {({ Value t139347 = G.FRUIT3_1968; element(t139347, Jmod(num(({ double t139346 = j_61517; add(Value(t139346), get(q2_61509, NM(78), SITE(93224))); })), 5.0)); })}; call(f3_61514, undefined, t139345, uint32_t(1)); }), Value(less(m3_61512, Value(14.0), 1))}; invoke(t139343, NM(207), SITE(93225), t139344, uint32_t(5)); }); });
}
} }
if (less(({ const Value t139348[] = {Value(2.0)}; call(r_61511, undefined, t139348, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_61520 = 0.0;
for (; (e_61520 < 5.0); (e_61520 = (e_61520 + 1.0))) {
(void)({ const Value t139350 = P14_61513; ({ const Value t139351[] = {Value(((-2.7) + (e_61520 * 0.2))), Value((0.16 + (double(i32(e_61520) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t139352[] = {listed({Value(116.0), Value(152.0), Value(84.0)})}; call(f3_61514, undefined, t139352, uint32_t(1)); }), Value(less(m3_61512, Value(14.0), 1))}; invoke(t139350, NM(207), SITE(93226), t139351, uint32_t(5)); }); });
} }
}
if (less(get(L2_61515, NM(179), SITE(93227)), Value(0.01), 1)) {
(void)({ const Value t139353[] = {K_61508, P14_61513, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM11_1907, Value(1.0), Value(1.8)}; call(G.lampRow_1966, undefined, t139353, uint32_t(6)); });
}
if (less(({ const Value t139354[] = {Value(3.0)}; call(r_61511, undefined, t139354, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139355[] = {K_61508, add(get(q2_61509, NM(81), SITE(93228)), Value(3.6)), get(q2_61509, NM(74), SITE(93229)), get(q2_61509, NM(78), SITE(93230))}; call(G.scoot_1973, undefined, t139355, uint32_t(4)); });
}
return undefined;
}
// basketwomen 69342
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value K_61806 = c[0]; Value q2_61807 = c[1]; Value T4_61808 = c[2]; 
double n3_61809 = (2.0 + double(i32((num(({ const Value t140159 = T4_61808; ({ const Value t140160[] = {Value(1.0)}; invoke(t140159, NM(97), SITE(93830), t140160, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_61810 = (less(({ const Value t140161 = T4_61808; ({ const Value t140162[] = {Value(2.0)}; invoke(t140161, NM(97), SITE(93831), t140162, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61811 = (Jmod(num(({ Value t140165 = get(K_61806, NM(94), SITE(93832)); add(t140165, Value((num(({ const Value t140163 = T4_61808; ({ const Value t140164[] = {Value(3.0)}; invoke(t140163, NM(97), SITE(93833), t140164, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_61812 = 0.0;
for (; (j_61812 < n3_61809); (j_61812 = (j_61812 + 1.0))) {
{
Value X_61813 = ({ Value t140167 = get(q2_61807, NM(81), SITE(93834)); add(t140167, Value((dir_61810 * (u_61811 - (j_61812 * 1.7))))); }); double k_61814 = ((j_61812 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t140168 = K_61806; ({ const Value t140169[] = {X_61813, get(q2_61807, NM(74), SITE(93835)), ({ Obj* t140170 = object(6); copyInto(t140170, ({ const Value t140171 = K_61806; ({ const Value t140172[] = {({ Value t140173 = get(q2_61807, NM(78), SITE(93836)); add(t140173, Value(j_61812)); })}; invoke(t140171, NM(323), SITE(93837), t140172, uint32_t(1)); }); })); t140170->put(NM(102), ({ Value t140174 = listed({TX(7302), TX(7303), TX(7304)}); element(t140174, Jmod(j_61812, 3.0)); })); t140170->put(NM(103), TX(7305)); t140170->put(NM(79), Value(((u_61811 * 4.0) + j_61812))); t140170->put(NM(85), Value(dir_61810)); t140170->put(NM(107), Value(k_61814)); Value{t140170}; })}; invoke(t140168, NM(96), SITE(93838), t140169, uint32_t(3)); }); });
const Value t140176 = listOf(({ const Value t140175[] = {K_61806, X_61813, get(q2_61807, NM(74), SITE(93839))}; call(G.foot4_1958, undefined, t140175, uint32_t(3)); })); Value x_61815 = element(t140176, 0.0); Value y_61816 = element(t140176, 1.0); Value m3_61817 = element(t140176, 2.0); Value P14_61818 = ({ const Value t140177[] = {K_61806, x_61815, y_61816, Value((num(m3_61817) * k_61814)), get(T4_61808, NM(196), SITE(93840)), Value(dir_61810)}; call(G.pen4_1916, undefined, t140177, uint32_t(6)); }); Value f3_61819 = get(T4_61808, NM(134), SITE(93841));
if (less(m3_61817, Value(3.0), 0)) {
continue;
}
(void)({ const Value t140178 = P14_61818; ({ const Value t140179[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t140180[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_61819, undefined, t140180, uint32_t(1)); })}; invoke(t140178, NM(203), SITE(93842), t140179, uint32_t(2)); }); });
(void)({ const Value t140181 = P14_61818; ({ const Value t140182[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t140183[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_61819, undefined, t140183, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_61817))))}; invoke(t140181, NM(205), SITE(93843), t140182, uint32_t(3)); }); });
(void)({ const Value t140184 = P14_61818; ({ const Value t140185[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t140186[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_61819, undefined, t140186, uint32_t(1)); })}; invoke(t140184, NM(203), SITE(93844), t140185, uint32_t(2)); }); });
(void)({ const Value t140187 = P14_61818; ({ const Value t140188[] = {({ const Value t140189[] = {({ Value t140190 = get(q2_61807, NM(78), SITE(93845)); add(t140190, Value(j_61812)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t140189, uint32_t(7)); }), ({ const Value t140191[] = {(truthy(double(i32(j_61812) & i32(1.0))) ? listed({Value(112.0), Value(150.0), Value(70.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_61819, undefined, t140191, uint32_t(1)); })}; invoke(t140187, NM(203), SITE(93846), t140188, uint32_t(2)); }); });
(void)({ const Value t140192 = P14_61818; ({ const Value t140193[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t140194[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_61819, undefined, t140194, uint32_t(1)); })}; invoke(t140192, NM(203), SITE(93847), t140193, uint32_t(2)); }); });
}
} }
return undefined;
}
// q2 70823
Value f10050(double e_62315, Value i_62300, Box* y_62308, Box* a2_62310) { Globals& G = *now_; 
return ({ const Value t141637[] = {get(i_62300, NM(72), SITE(94723)), Value(((num(y_62308->v) * 40.0) + e_62315)), Value(Jround((num(a2_62310->v) * 3.0)))}; call(G.hash_29, undefined, t141637, uint32_t(3)); });
}
// tasting 72093
Value w10142(const Call& c) { Globals& G = *now_; (void)c;     Value K_63007 = c[0]; Value i_63008 = c[1]; Value T4_63009 = c[2]; 
const Value t143447 = T4_63009; needObject(t143447); Value r_63010 = get(t143447, NM(97), SITE(95813)); Value P14_63011 = ({ const Value t143448[] = {K_63007, T4_63009, ({ const Value t143449[] = {T4_63009}; call(G.flip_2027, undefined, t143449, uint32_t(1)); })}; call(G.P02_2024, undefined, t143448, uint32_t(3)); }); Value st4_63012 = ({ const Value t143450 = T4_63009; ({ const Value t143451[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t143450, NM(197), SITE(95814), t143451, uint32_t(1)); }); });
(void)({ const Value t143452 = P14_63011; ({ const Value t143453[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_63012}; invoke(t143452, NM(204), SITE(95815), t143453, uint32_t(5)); }); });
(void)({ const Value t143454 = P14_63011; ({ const Value t143455[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t143456 = T4_63009; ({ const Value t143457[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t143456, NM(197), SITE(95816), t143457, uint32_t(1)); }); })}; invoke(t143454, NM(204), SITE(95817), t143455, uint32_t(5)); }); });
{ double e_63013 = 0.0;
for (; (e_63013 < 7.0); (e_63013 = (e_63013 + 1.0))) {
(void)({ const Value t143459 = P14_63011; ({ const Value t143460[] = {Value(((-2.4) + (e_63013 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t143461[] = {K_63007, Value((0.2 + (0.1 * e_63013)))}; call(G.pane3_1915, undefined, t143461, uint32_t(2)); })}; invoke(t143459, NM(204), SITE(95818), t143460, uint32_t(5)); }); });
} }
(void)({ const Value t143462 = P14_63011; ({ const Value t143463[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t143464 = T4_63009; ({ const Value t143465[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t143464, NM(197), SITE(95819), t143465, uint32_t(1)); }); })}; invoke(t143462, NM(204), SITE(95820), t143463, uint32_t(5)); }); });
{ double e_63014 = 0.0;
for (; (e_63014 < 6.0); (e_63014 = (e_63014 + 1.0))) {
{
(void)({ const Value t143467 = P14_63011; ({ const Value t143468[] = {Value(((-15.6) + (e_63014 * 1.3))), Value(0.6), Value(0.6), ({ const Value t143469 = T4_63009; ({ const Value t143470[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t143469, NM(197), SITE(95821), t143470, uint32_t(1)); }); })}; invoke(t143467, NM(207), SITE(95822), t143468, uint32_t(4)); }); });
if ((e_63014 < 5.0)) {
(void)({ const Value t143471 = P14_63011; ({ const Value t143472[] = {Value(((-14.95) + (e_63014 * 1.3))), Value(1.66), Value(0.6), ({ const Value t143473 = T4_63009; ({ const Value t143474[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t143473, NM(197), SITE(95823), t143474, uint32_t(1)); }); })}; invoke(t143471, NM(207), SITE(95824), t143472, uint32_t(4)); }); });
}
}
} }
{ double e_63015 = 0.0;
for (; (e_63015 < 3.0); (e_63015 = (e_63015 + 1.0))) {
{
double a2_63016 = (20.0 + (e_63015 * 4.0));
(void)({ const Value t143476 = P14_63011; ({ const Value t143477[] = {listed({listed({listed({Value(a2_63016), Value(0.0)}), listed({Value(a2_63016), Value(2.4)})})}), ({ const Value t143478 = T4_63009; ({ const Value t143479[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t143478, NM(197), SITE(95825), t143479, uint32_t(1)); }); }), Value(1.1)}; invoke(t143476, NM(205), SITE(95826), t143477, uint32_t(3)); }); });
(void)({ const Value t143480 = P14_63011; ({ const Value t143481[] = {listed({listed({Value((a2_63016 - 1.5)), Value(2.1)}), listed({Value(a2_63016), Value(2.8)}), listed({Value((a2_63016 + 1.5)), Value(2.1)})}), ({ const Value t143482 = T4_63009; ({ const Value t143483[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t143482, NM(197), SITE(95827), t143483, uint32_t(1)); }); })}; invoke(t143480, NM(203), SITE(95828), t143481, uint32_t(2)); }); });
if (less(({ const Value t143484[] = {K_63007, ({ Value t143485 = get(i_63008, NM(72), SITE(95829)); add(t143485, Value(e_63015)); })}; call(G.day10_1819, undefined, t143484, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t143486 = K_63007; ({ const Value t143487[] = {({ Value t143488 = get(i_63008, NM(81), SITE(95830)); add(t143488, Value((num(get(P14_63011, NM(85), SITE(95831))) * (a2_63016 - 0.8)))); }), Value((num(get(i_63008, NM(74), SITE(95832))) - 0.5)), ({ Obj* t143489 = object(5); copyInto(t143489, ({ const Value t143490 = K_63007; ({ const Value t143491[] = {({ Value t143492 = get(i_63008, NM(72), SITE(95833)); add(t143492, Value(e_63015)); })}; invoke(t143490, NM(323), SITE(95834), t143491, uint32_t(1)); }); })); t143489->put(NM(84), TX(847)); t143489->put(NM(512), TX(1025)); t143489->put(NM(85), get(P14_63011, NM(85), SITE(95835))); t143489->put(NM(10), TX(606)); Value{t143489}; })}; invoke(t143486, NM(96), SITE(95836), t143487, uint32_t(3)); }); });
if (less(({ const Value t143493[] = {Value((e_63015 + 5.0))}; call(r_63010, undefined, t143493, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t143494 = K_63007; ({ const Value t143495[] = {({ Value t143496 = get(i_63008, NM(81), SITE(95837)); add(t143496, Value((num(get(P14_63011, NM(85), SITE(95838))) * (a2_63016 + 0.9)))); }), Value((num(get(i_63008, NM(74), SITE(95839))) - 0.5)), ({ Obj* t143497 = object(4); copyInto(t143497, ({ const Value t143498 = K_63007; ({ const Value t143499[] = {add(({ Value t143500 = get(i_63008, NM(72), SITE(95840)); add(t143500, Value(e_63015)); }), Value(4.0))}; invoke(t143498, NM(323), SITE(95841), t143499, uint32_t(1)); }); })); t143497->put(NM(84), TX(847)); t143497->put(NM(512), TX(1025)); t143497->put(NM(85), Value((-num(get(P14_63011, NM(85), SITE(95842)))))); Value{t143497}; })}; invoke(t143494, NM(96), SITE(95843), t143495, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// w 72215
double f10150(double y_63093) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_63093 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t143765[] = {Value(y_63093), Value(74.0), Value(100.0)}; call(G.ease_28, undefined, t143765, uint32_t(3)); }))));
}
// honeystand 72832
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value K_63547 = c[0]; Value q2_63548 = c[1]; Value T4_63549 = c[2]; 
Value P14_63550 = ({ const Value t145192[] = {K_63547, get(T4_63549, NM(0), SITE(96837)), get(T4_63549, NM(33), SITE(96838)), get(T4_63549, NM(191), SITE(96839)), get(T4_63549, NM(196), SITE(96840))}; call(G.pen4_1916, undefined, t145192, uint32_t(5)); }); Value f3_63551 = get(T4_63549, NM(134), SITE(96841));
(void)({ const Value t145193 = T4_63549; ({ const Value t145194[] = {get(T4_63549, NM(0), SITE(96842)), get(T4_63549, NM(33), SITE(96843)), Value(1.6)}; invoke(t145193, NM(281), SITE(96844), t145194, uint32_t(3)); }); });
(void)({ const Value t145195 = P14_63550; ({ const Value t145196[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t145197[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_63551, undefined, t145197, uint32_t(1)); })}; invoke(t145195, NM(204), SITE(96845), t145196, uint32_t(5)); }); });
(void)({ const Value t145198 = P14_63550; ({ const Value t145199[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t145200[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_63551, undefined, t145200, uint32_t(1)); }), Value(1.3)}; invoke(t145198, NM(205), SITE(96846), t145199, uint32_t(3)); }); });
{ double e_63552 = 0.0;
for (; (e_63552 < 9.0); (e_63552 = (e_63552 + 1.0))) {
{
(void)({ const Value t145202 = P14_63550; ({ const Value t145203[] = {Value(((-1.45) + (e_63552 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t145204[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_63551, undefined, t145204, uint32_t(1)); })}; invoke(t145202, NM(204), SITE(96847), t145203, uint32_t(5)); }); });
(void)({ const Value t145205 = P14_63550; ({ const Value t145206[] = {Value(((-1.45) + (e_63552 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t145207[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_63551, undefined, t145207, uint32_t(1)); }), Value(false)}; invoke(t145205, NM(204), SITE(96848), t145206, uint32_t(6)); }); });
}
} }
{ double e_63553 = 0.0;
for (; (e_63553 < 3.0); (e_63553 = (e_63553 + 1.0))) {
{
(void)({ const Value t145209 = P14_63550; ({ const Value t145210[] = {listed({listed({Value((2.0 + (e_63553 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_63553 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_63553 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_63553 * 0.7))), Value(0.0)})}), ({ const Value t145211[] = {({ Value t145213 = G.STRONG_1827; element(t145213, Jmod(double(i32(num(({ double t145212 = e_63553; add(Value(t145212), get(q2_63548, NM(78), SITE(96849))); }))) & i32(255.0)), 9.0)); })}; call(f3_63551, undefined, t145211, uint32_t(1)); })}; invoke(t145209, NM(203), SITE(96850), t145210, uint32_t(2)); }); });
(void)({ const Value t145214 = P14_63550; ({ const Value t145215[] = {({ const Value t145216[] = {Value(e_63553), Value((2.2 + (e_63553 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t145216, uint32_t(7)); }), ({ const Value t145217[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_63551, undefined, t145217, uint32_t(1)); }), Value(false)}; invoke(t145214, NM(203), SITE(96851), t145215, uint32_t(3)); }); });
}
} }
(void)({ const Value t145218 = K_63547; ({ const Value t145219[] = {Value((num(get(q2_63548, NM(81), SITE(96852))) - 2.2)), get(q2_63548, NM(74), SITE(96853)), ({ Obj* t145220 = object(3); copyInto(t145220, ({ const Value t145221 = K_63547; ({ const Value t145222[] = {get(q2_63548, NM(78), SITE(96854))}; invoke(t145221, NM(323), SITE(96855), t145222, uint32_t(1)); }); })); t145220->put(NM(84), TX(940)); t145220->put(NM(85), Value(1.0)); Value{t145220}; })}; invoke(t145218, NM(96), SITE(96856), t145219, uint32_t(3)); }); });
(void)({ const Value t145223 = K_63547; ({ const Value t145224[] = {add(get(q2_63548, NM(81), SITE(96857)), Value(0.2)), add(get(q2_63548, NM(74), SITE(96858)), Value(0.4)), ({ Obj* t145225 = object(3); copyInto(t145225, ({ const Value t145226 = K_63547; ({ const Value t145227[] = {add(get(q2_63548, NM(78), SITE(96859)), Value(1.0))}; invoke(t145226, NM(323), SITE(96860), t145227, uint32_t(1)); }); })); t145225->put(NM(84), TX(847)); t145225->put(NM(512), TX(909)); Value{t145225}; })}; invoke(t145223, NM(96), SITE(96861), t145224, uint32_t(3)); }); });
return undefined;
}
// cococlimb 72959
Value w10230(const Call& c) { Globals& G = *now_; (void)c;     Value K_63636 = c[0]; Value q2_63637 = c[1]; Value T4_63638 = c[2]; 
Value f3_63639 = get(T4_63638, NM(134), SITE(97033)); double H5_63640 = 11.0; Value P14_63641 = ({ const Value t145450[] = {K_63636, get(T4_63638, NM(0), SITE(97034)), get(T4_63638, NM(33), SITE(97035)), get(T4_63638, NM(191), SITE(97036)), get(T4_63638, NM(196), SITE(97037))}; call(G.pen4_1916, undefined, t145450, uint32_t(5)); }); const Value t145451 = K_63636; needObject(t145451); Value c2_63642 = get(t145451, NM(99), SITE(97038)); Value g_63643 = element(get(get(K_63636, NM(239), SITE(97039)), NM(2814), SITE(97040)), 2.0); double u_63644 = (0.46 + (0.38 * std::sin(({ double t145454 = (num(get(K_63636, NM(94), SITE(97041))) * 0.08); (t145454 + (6.0 * num(({ const Value t145452 = T4_63638; ({ const Value t145453[] = {Value(1.0)}; invoke(t145452, NM(97), SITE(97042), t145453, uint32_t(1)); }); })))); })))); double y_63645 = ((H5_63640 * 0.8) * u_63644); double s2_63646 = (0.1 * std::sin((num(get(K_63636, NM(94), SITE(97043))) * 1.5))); Value tr_63647 = ({ const Value t145455 = get(g_63643, NM(185), SITE(97044)); truthy(t145455) ? t145455 : null; }); double X_63648 = (truthy(tr_63647) ? (num(({ const Value t145456[] = {Value((num(({ Value t145459 = element(element(tr_63647, 0.0), 0.0); add(t145459, element(({ const Value t145457 = tr_63647; ({ const Value t145458[] = {Value((-1.0))}; invoke(t145457, NM(6), SITE(97045), t145458, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t145460 = element(element(tr_63647, double(i32((num(lengthOf(tr_63647, SITE(97046))) / 2.0)) | i32(0.0))), 0.0); add(t145460, element(element(tr_63647, (double(i32((num(lengthOf(tr_63647, SITE(97047))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_63644)}; call(G.mix_26, undefined, t145456, uint32_t(3)); })) * H5_63640) : 0.0);
(void)({ const Value t145461 = c2_63642; invoke(t145461, NM(132), SITE(97048), nullptr, uint32_t(0)); });
(void)({ const Value t145462 = K_63636; ({ const Value t145463[] = {c2_63642, g_63643, get(T4_63638, NM(0), SITE(97049)), get(T4_63638, NM(33), SITE(97050)), Value((H5_63640 * num(get(T4_63638, NM(191), SITE(97051)))))}; invoke(t145462, NM(242), SITE(97052), t145463, uint32_t(5)); }); });
(void)({ const Value t145465 = ({ const Value t145464[] = {listed({Value(104.0), Value(138.0), Value(70.0)})}; call(f3_63639, undefined, t145464, uint32_t(1)); }); set(c2_63642, NM(49), t145465, SITE(97053)); t145465; });
(void)({ const Value t145466 = c2_63642; invoke(t145466, NM(134), SITE(97054), nullptr, uint32_t(0)); });
(void)({ const Value t145469 = ({ const Value t145467 = K_63636; ({ const Value t145468[] = {get(K_63636, NM(195), SITE(97055)), Value(0.5)}; invoke(t145467, NM(188), SITE(97056), t145468, uint32_t(2)); }); }); set(c2_63642, NM(131), t145469, SITE(97057)); t145469; });
(void)({ const Value t145470 = c2_63642; invoke(t145470, NM(136), SITE(97058), nullptr, uint32_t(0)); });
if (truthy(tr_63647)) {
{
(void)({ const Value t145471 = c2_63642; invoke(t145471, NM(132), SITE(97059), nullptr, uint32_t(0)); });
(void)({ const Value t145472 = K_63636; ({ const Value t145473[] = {c2_63642, tr_63647, get(T4_63638, NM(0), SITE(97060)), get(T4_63638, NM(33), SITE(97061)), Value((H5_63640 * num(get(T4_63638, NM(191), SITE(97062)))))}; invoke(t145472, NM(242), SITE(97063), t145473, uint32_t(5)); }); });
(void)({ const Value t145475 = ({ const Value t145474[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_63639, undefined, t145474, uint32_t(1)); }); set(c2_63642, NM(49), t145475, SITE(97064)); t145475; });
(void)({ const Value t145476 = c2_63642; invoke(t145476, NM(134), SITE(97065), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145477 = P14_63641; ({ const Value t145478[] = {listed({listed({listed({Value((X_63648 + 0.2)), Value((y_63645 + 0.8))}), listed({Value((X_63648 + 0.44)), Value(((y_63645 + 0.4) + s2_63646))}), listed({Value((X_63648 + 0.16)), Value((y_63645 + s2_63646))})}), listed({listed({Value((X_63648 + 0.3)), Value((y_63645 + 1.3))}), listed({Value((X_63648 + 0.1)), Value(((y_63645 + 1.6) + s2_63646))})})}), ({ const Value t145479[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_63639, undefined, t145479, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_63638, NM(191), SITE(97066))))))}; invoke(t145477, NM(205), SITE(97067), t145478, uint32_t(3)); }); });
(void)({ const Value t145480 = P14_63641; ({ const Value t145481[] = {listed({listed({Value((X_63648 + 0.16)), Value((y_63645 + 0.8))}), listed({Value((X_63648 + 0.2)), Value((y_63645 + 1.4))}), listed({Value((X_63648 + 0.46)), Value((y_63645 + 1.4))}), listed({Value((X_63648 + 0.42)), Value((y_63645 + 0.8))})}), ({ const Value t145482[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_63639, undefined, t145482, uint32_t(1)); })}; invoke(t145480, NM(203), SITE(97068), t145481, uint32_t(2)); }); });
(void)({ const Value t145483 = P14_63641; ({ const Value t145484[] = {Value((X_63648 + 0.3)), Value((y_63645 + 1.56)), Value(0.12), ({ const Value t145485[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_63639, undefined, t145485, uint32_t(1)); })}; invoke(t145483, NM(207), SITE(97069), t145484, uint32_t(4)); }); });
{ double e_63649 = 0.0;
for (; (e_63649 < 4.0); (e_63649 = (e_63649 + 1.0))) {
(void)({ const Value t145487 = P14_63641; ({ const Value t145488[] = {Value((1.6 + (e_63649 * 0.36))), Value(0.17), Value(0.17), ({ const Value t145489[] = {listed({Value(124.0), Value(132.0), Value(74.0)})}; call(f3_63639, undefined, t145489, uint32_t(1)); })}; invoke(t145487, NM(207), SITE(97070), t145488, uint32_t(4)); }); });
} }
(void)({ const Value t145490 = K_63636; ({ const Value t145491[] = {add(get(q2_63637, NM(81), SITE(97071)), Value(3.6)), get(q2_63637, NM(74), SITE(97072)), ({ Obj* t145492 = object(2); copyInto(t145492, ({ const Value t145493 = K_63636; ({ const Value t145494[] = {get(q2_63637, NM(78), SITE(97073))}; invoke(t145493, NM(323), SITE(97074), t145494, uint32_t(1)); }); })); t145492->put(NM(85), Value((-1.0))); Value{t145492}; })}; invoke(t145490, NM(96), SITE(97075), t145491, uint32_t(3)); }); });
return undefined;
}
// buyers2 74359
Value w10309(const Call& c) { (void)c;     Value S37_63877 = c[0]; Value l_63878 = c[1]; 
return ({ const Value t145785 = S37_63877; ({ const Value t145786[] = {Value(function(w10310, "", 0, {l_63878, S37_63877}, 2))}; invoke(t145785, NM(1003), SITE(97188), t145786, uint32_t(1)); }); });
}
// bread 74485
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63932 = c[0]; 
const Value t145995 = S37_63932; needObject(t145995); Value P14_63933 = get(t145995, NM(601), SITE(97305)); Value mat5_63934 = get(t145995, NM(197), SITE(97306)); Value K_63935 = get(t145995, NM(956), SITE(97307)); Value q2_63936 = ({ Value t145996 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t145996, Jmod(num(get(S37_63932, NM(78), SITE(97308))), 3.0)); });
(void)({ const Value t145997[] = {S37_63932, Value(0.0), Value(1.7), q2_63936}; call(G.cart_2095, undefined, t145997, uint32_t(4)); });
(void)({ const Value t145998 = P14_63933; ({ const Value t145999[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t146000 = K_63935; ({ const Value t146001[] = {({ const Value t146002 = K_63935; ({ const Value t146003[] = {({ const Value t146004 = get(K_63935, NM(190), SITE(97309)); ({ const Value t146005[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t146004, NM(229), SITE(97310), t146005, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t146006 = (0.75 * num(get(S37_63932, NM(180), SITE(97311)))); (t146006 * num(get(S37_63932, NM(892), SITE(97312)))); }))}; invoke(t146002, NM(189), SITE(97313), t146003, uint32_t(3)); }); }), Value(0.75)}; invoke(t146000, NM(188), SITE(97314), t146001, uint32_t(2)); }); })}; invoke(t145998, NM(204), SITE(97315), t145999, uint32_t(5)); }); });
(void)({ const Value t146007 = P14_63933; ({ const Value t146008[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t146009[] = {q2_63936}; call(mat5_63934, undefined, t146009, uint32_t(1)); })}; invoke(t146007, NM(204), SITE(97316), t146008, uint32_t(5)); }); });
(void)({ const Value t146010 = P14_63933; ({ const Value t146011[] = {(truthy(get(S37_63932, NM(2818), SITE(97317))) ? TX(7356) : TX(7357)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t146012 = K_63935; ({ const Value t146013[] = {G.WHITE11_1876, Value(0.95)}; invoke(t146012, NM(188), SITE(97318), t146013, uint32_t(2)); }); })}; invoke(t146010, NM(60), SITE(97319), t146011, uint32_t(5)); }); });
(void)({ const Value t146014 = S37_63932; ({ const Value t146015[] = {Value(function(w10329, "", 0, {P14_63933, mat5_63934, S37_63932}, 2))}; invoke(t146014, NM(1003), SITE(97320), t146015, uint32_t(1)); }); });
(void)({ const Value t146016[] = {S37_63932, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2093, undefined, t146016, uint32_t(2)); });
(void)({ const Value t146017 = S37_63932; ({ const Value t146018[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t146017, NM(1509), SITE(97321), t146018, uint32_t(3)); }); });
return undefined;
}
// r 74647
Value f10351(double n3_64007, Value K_63995, Value i_63997) { Globals& G = *now_; 
return ({ const Value t146224[] = {get(get(K_63995, NM(90), SITE(97455)), NM(72), SITE(97456)), Value((3400.0 + n3_64007)), i_63997}; call(G.hash_29, undefined, t146224, uint32_t(3)); });
}
// function 74826
Value w10377(const Call& c) { (void)c;     Value e_64127 = c[0]; 
return Value(less(get(e_64127, NM(179), SITE(97618)), Value(0.4), 0));
}
// function 75665
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value K_64230 = c[0]; Value n3_64231 = c[1]; Value z_64232 = c[2]; Value l_64233 = restArgs(c, 3); 
(void)({ const Value t146632 = G.more4_2014; ({ Arr* t146633 = array(4); t146633->push(K_64230); t146633->push(n3_64231); t146633->push(z_64232); spread(t146633, l_64233); const Value t146633r = invoke(t146632, NM(454), SITE(97631), t146633->a, uint32_t(t146633->n)); keep(t146633); t146633r; }); });
if ((equal(get(({ Value t146634 = get(K_64230, NM(344), SITE(97632)); element(t146634, get(K_64230, NM(345), SITE(97633))); }), NM(351), SITE(97634)), TX(1838)) || equal(get(({ Value t146635 = get(K_64230, NM(344), SITE(97635)); element(t146635, get(K_64230, NM(347), SITE(97636))); }), NM(351), SITE(97637)), TX(1838)))) {
(void)({ const Value t146636[] = {K_64230, z_64232}; call(G.back_2104, undefined, t146636, uint32_t(2)); });
}
return undefined;
}
// P26 75704
Value w10427(const Call& c) { (void)c;     Value t_64256 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_64256 : ({ const Value t146693[] = {t_64256}; construct(global(NM(342), SITE(97700)), t146693, uint32_t(1)); }));
}
// rocketpark 77026
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value K_64971 = c[0]; Value i_64972 = c[1]; Value T4_64973 = c[2]; 
Value P14_64974 = ({ const Value t148856[] = {K_64971, i_64972, T4_64973}; call(G.begin_2153, undefined, t148856, uint32_t(3)); }); Value w_64975 = ({ const Value t148857 = T4_64973; ({ const Value t148858[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t148857, NM(197), SITE(98944), t148858, uint32_t(1)); }); }); Value b_64976 = ({ const Value t148859 = T4_64973; ({ const Value t148860[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t148859, NM(197), SITE(98945), t148860, uint32_t(1)); }); }); Value o_64977 = ({ const Value t148861 = T4_64973; ({ const Value t148862[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t148861, NM(197), SITE(98946), t148862, uint32_t(1)); }); });

(void)f10529((-26.0), 1.7, 34.0, w_64975, P14_64974, b_64976);
(void)f10529((-13.0), 1.5, 28.0, w_64975, P14_64974, b_64976);
(void)f10529((-2.0), 1.2, 22.0, o_64977, P14_64974, b_64976);
(void)f10529(8.0, 2.0, 40.0, w_64975, P14_64974, b_64976);
(void)f10529(19.0, 1.1, 18.0, w_64975, P14_64974, b_64976);
(void)({ const Value t148863 = P14_64974; ({ const Value t148864[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t148865 = T4_64973; ({ const Value t148866[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t148865, NM(197), SITE(98947), t148866, uint32_t(1)); }); })}; invoke(t148863, NM(204), SITE(98948), t148864, uint32_t(5)); }); });
(void)({ const Value t148867 = P14_64974; ({ const Value t148868[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t148869 = T4_64973; ({ const Value t148870[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t148869, NM(197), SITE(98949), t148870, uint32_t(1)); }); })}; invoke(t148867, NM(203), SITE(98950), t148868, uint32_t(2)); }); });
(void)({ const Value t148871 = P14_64974; ({ const Value t148872[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t148873 = T4_64973; ({ const Value t148874[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t148873, NM(197), SITE(98951), t148874, uint32_t(1)); }); })}; invoke(t148871, NM(204), SITE(98952), t148872, uint32_t(5)); }); });
(void)({ const Value t148875 = P14_64974; ({ const Value t148876[] = {TX(7500), Value(50.0), Value(5.0), Value(3.0), ({ const Value t148877 = K_64971; ({ const Value t148878[] = {({ const Value t148879 = K_64971; ({ const Value t148880[] = {({ const Value t148881 = get(K_64971, NM(190), SITE(98953)); ({ const Value t148882[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t148881, NM(229), SITE(98954), t148882, uint32_t(1)); }); }), get(get(K_64971, NM(190), SITE(98955)), NM(62), SITE(98956)), Value(0.1)}; invoke(t148879, NM(189), SITE(98957), t148880, uint32_t(3)); }); })}; invoke(t148877, NM(188), SITE(98958), t148878, uint32_t(1)); }); })}; invoke(t148875, NM(60), SITE(98959), t148876, uint32_t(5)); }); });
(void)({ const Value t148883[] = {K_64971, P14_64974, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2142, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t148883, uint32_t(6)); });
return undefined;
}
// volley 77205
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value K_65068 = c[0]; Value q2_65069 = c[1]; Value T4_65070 = c[2]; 
Value P14_65071 = ({ const Value t149173[] = {K_65068, T4_65070}; call(G.small5_2154, undefined, t149173, uint32_t(2)); }); Value t_65072 = get(K_65068, NM(94), SITE(99121)); double u_65073 = Jmod((num(t_65072) * 0.55), 1.0); double side7_65074 = double(i32(std::floor((num(t_65072) * 0.55))) & i32(1.0)); Value x_65075 = ({ const Value t149174[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_65074) ? (1.0 - u_65073) : u_65073))}; call(G.mix_26, undefined, t149174, uint32_t(3)); }); double y_65076 = (2.0 + (((5.4 * u_65073) * (1.0 - u_65073)) * 1.6));
(void)({ const Value t149175 = P14_65071; ({ const Value t149176[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t149177 = T4_65070; ({ const Value t149178[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t149177, NM(134), SITE(99122), t149178, uint32_t(1)); }); }), Value(1.4)}; invoke(t149175, NM(205), SITE(99123), t149176, uint32_t(3)); }); });
(void)({ const Value t149179 = P14_65071; ({ const Value t149180[] = {({ Arr* t149181 = array(2); spread(t149181, ({ const Value t149182 = global(NM(126), SITE(99124)); ({ const Value t149183[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10543, "", 2, {}, 2))}; invoke(t149182, NM(127), SITE(99125), t149183, uint32_t(2)); }); })); spread(t149181, ({ const Value t149184 = global(NM(126), SITE(99126)); ({ const Value t149185[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10544, "", 2, {}, 2))}; invoke(t149184, NM(127), SITE(99127), t149185, uint32_t(2)); }); })); Value{t149181}; }), ({ const Value t149186 = T4_65070; ({ const Value t149187[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t149186, NM(134), SITE(99128), t149187, uint32_t(1)); }); }), Value(0.7)}; invoke(t149179, NM(205), SITE(99129), t149180, uint32_t(3)); }); });
(void)({ const Value t149188 = P14_65071; ({ const Value t149189[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t149190 = T4_65070; ({ const Value t149191[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t149190, NM(134), SITE(99130), t149191, uint32_t(1)); }); }), Value(1.6)}; invoke(t149188, NM(205), SITE(99131), t149189, uint32_t(3)); }); });
for (Walk t149192(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t149192.next();) { const Value t149193 = listOf(t149192.now()); Value a2_65081 = element(t149193, 0.0); Value d_65082 = element(t149193, 1.0);
{
bool hot3_65083 = (std::fabs((num(a2_65081) - num(x_65075))) < 1.6);
(void)({ const Value t149194[] = {K_65068, ({ Value t149195 = add(get(q2_65069, NM(81), SITE(99132)), a2_65081); add(t149195, Value((0.3 * std::sin(num(add(Value((num(t_65072) * 1.3)), a2_65081)))))); }), get(q2_65069, NM(74), SITE(99133)), Value(({ double t149196 = (double(i32((num(a2_65081) * 10.0)) | i32(0.0)) + 80.0); (t149196 + double(i32(num(get(q2_65069, NM(78), SITE(99134)))) & i32(7.0))); })), made(SHAPE(1661), {d_65082, TX(48), (hot3_65083 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_65073)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2160, undefined, t149194, uint32_t(5)); });
}
}
(void)({ const Value t149197 = P14_65071; ({ const Value t149198[] = {x_65075, Value(y_65076), Value(0.15), ({ const Value t149199 = T4_65070; ({ const Value t149200[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t149199, NM(134), SITE(99135), t149200, uint32_t(1)); }); })}; invoke(t149197, NM(207), SITE(99136), t149198, uint32_t(4)); }); });
return undefined;
}
// function 77697
Value w10603(const Call& c) { (void)c;   const double k_65495 = num(c.fn->held_()[0]);  Value p_65499 = c[0]; 
return ({ const Value t150360 = p_65499; ({ const Value t150361[] = {Value(function(w10604, "", 1, {Value(k_65495)}, 2))}; invoke(t150360, NM(41), SITE(99950), t150361, uint32_t(1)); }); });
}
// quay2 78122
Value w10627(const Call& c) { (void)c;     Value K_65581 = c[0]; Value P14_65582 = c[1]; Value i_65583 = c[2]; Value a2_65584 = c[3]; Value b_65585 = c[4]; Value mat5_65586 = c[5]; 
double d_65587 = ({ Value t150634 = ({ const Value t150628 = get(K_65581, NM(90), SITE(100151)); ({ const Value t150629[] = {get(i_65583, NM(81), SITE(100152))}; invoke(t150628, NM(338), SITE(100153), t150629, uint32_t(1)); }); }); (num(t150634) - num(({ const Value t150630 = global(NM(39), SITE(100154)); ({ Arr* t150631 = array(1); spread(t150631, ({ const Value t150632 = listed({a2_65584, Value(0.0), b_65585}); ({ const Value t150633[] = {Value(function(w10628, "", 1, {K_65581, i_65583}, 2))}; invoke(t150632, NM(41), SITE(100155), t150633, uint32_t(1)); }); })); const Value t150631r = invoke(t150630, NM(251), SITE(100156), t150631->a, uint32_t(t150631->n)); keep(t150631); t150631r; }); }))); });
if ((d_65587 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t150635 = P14_65582; ({ const Value t150636[] = {a2_65584, Value(((-d_65587) - 1.4)), Value((num(b_65585) - num(a2_65584))), Value((d_65587 + 1.4)), ({ const Value t150637[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_65586, undefined, t150637, uint32_t(1)); })}; invoke(t150635, NM(204), SITE(100157), t150636, uint32_t(5)); }); });
(void)({ const Value t150638 = P14_65582; ({ const Value t150639[] = {a2_65584, Value((-0.5)), Value((num(b_65585) - num(a2_65584))), Value(0.5), ({ const Value t150640[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_65586, undefined, t150640, uint32_t(1)); })}; invoke(t150638, NM(204), SITE(100158), t150639, uint32_t(5)); }); });
return Value(d_65587);
}
// stadiumbowl 78885
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_65819 = c[0]; Value i_65820 = c[1]; Value T4_65821 = c[2]; 
Value P14_65822 = ({ const Value t151137[] = {K_65819, i_65820, T4_65821}; call(G.PT3_2218, undefined, t151137, uint32_t(3)); }); const Value t151138 = T4_65821; needObject(t151138); Value r_65823 = get(t151138, NM(97), SITE(100391)); Value mat5_65824 = get(T4_65821, NM(197), SITE(100392)); double W6_65825 = 64.0; Value w_65826 = ({ const Value t151139[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_65824, undefined, t151139, uint32_t(1)); }); Value gl_65827 = ({ const Value t151140 = K_65819; ({ const Value t151141[] = {({ const Value t151142 = K_65819; ({ const Value t151143[] = {({ const Value t151144 = get(K_65819, NM(190), SITE(100393)); ({ const Value t151145[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t151144, NM(229), SITE(100394), t151145, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_65819, NM(190), SITE(100395)), NM(179), SITE(100396)))))}; invoke(t151142, NM(189), SITE(100397), t151143, uint32_t(3)); }); })}; invoke(t151140, NM(188), SITE(100398), t151141, uint32_t(1)); }); });
(void)({ const Value t151146 = P14_65822; ({ const Value t151147[] = {listed({listed({Value((-W6_65825)), Value(0.0)}), listed({Value(((-W6_65825) - 3.0)), Value(14.0)}), listed({Value(((-W6_65825) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W6_65825 - 4.0)), Value(24.0), Value((W6_65825 + 3.0)), Value(14.0)}), listed({Value(W6_65825), Value(0.0)})}), w_65826}; invoke(t151146, NM(456), SITE(100399), t151147, uint32_t(2)); }); });
(void)({ const Value t151148 = P14_65822; ({ const Value t151149[] = {listed({listed({Value(((-W6_65825) + 5.0)), Value(3.0)}), listed({Value(((-W6_65825) + 3.0)), Value(14.0)}), listed({Value(((-W6_65825) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W6_65825 - 8.0)), Value(20.0), Value((W6_65825 - 3.0)), Value(14.0)}), listed({Value((W6_65825 - 5.0)), Value(3.0)})}), gl_65827}; invoke(t151148, NM(456), SITE(100400), t151149, uint32_t(2)); }); });
(void)({ const Value t151150 = P14_65822; ({ const Value t151151[] = {({ const Value t151152 = global(NM(126), SITE(100401)); ({ const Value t151153[] = {made(SHAPE(9), {Value(23.0)}), Value(function(w10663, "", 2, {Value(W6_65825)}, 2))}; invoke(t151152, NM(127), SITE(100402), t151153, uint32_t(2)); }); }), w_65826, Value(Jmax(1.4, (1.0 * num(get(P14_65822, NM(191), SITE(100403))))))}; invoke(t151150, NM(205), SITE(100404), t151151, uint32_t(3)); }); });
(void)({ const Value t151154 = P14_65822; ({ const Value t151155[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t151156[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_65824, undefined, t151156, uint32_t(1)); })}; invoke(t151154, NM(204), SITE(100405), t151155, uint32_t(5)); }); });
Value on13_65828 = ({ Value t151158 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t151158, Jmod(std::floor(num(({ double t151157 = (num(get(K_65819, NM(94), SITE(100406))) / 6.0); add(Value(t151157), get(i_65820, NM(72), SITE(100407))); }))), 3.0)); });
(void)({ const Value t151159 = P14_65822; ({ const Value t151160[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t151161 = K_65819; ({ const Value t151162[] = {({ const Value t151163 = K_65819; ({ const Value t151164[] = {({ const Value t151165 = get(K_65819, NM(190), SITE(100408)); ({ const Value t151166[] = {on13_65828}; invoke(t151165, NM(229), SITE(100409), t151166, uint32_t(1)); }); }), on13_65828, get(get(K_65819, NM(190), SITE(100410)), NM(179), SITE(100411))}; invoke(t151163, NM(189), SITE(100412), t151164, uint32_t(3)); }); })}; invoke(t151161, NM(188), SITE(100413), t151162, uint32_t(1)); }); }), Value(false)}; invoke(t151159, NM(204), SITE(100414), t151160, uint32_t(6)); }); });
(void)({ const Value t151167 = P14_65822; ({ const Value t151168[] = {({ Value t151170 = listed({TX(7565), TX(7566), TX(7567)}); element(t151170, Jmod(std::floor(num(({ double t151169 = (num(get(K_65819, NM(94), SITE(100415))) / 6.0); add(Value(t151169), get(i_65820, NM(72), SITE(100416))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t151171 = K_65819; ({ const Value t151172[] = {G.WHITE16_2209, Value(0.95)}; invoke(t151171, NM(188), SITE(100417), t151172, uint32_t(2)); }); })}; invoke(t151167, NM(60), SITE(100418), t151168, uint32_t(5)); }); });
(void)({ const Value t151173[] = {K_65819, P14_65822, i_65820, Value(((-W6_65825) - 8.0)), Value((W6_65825 + 8.0)), mat5_65824}; call(G.quay2_2223, undefined, t151173, uint32_t(6)); });
(void)({ const Value t151174 = P14_65822; ({ const Value t151175[] = {Value(((-W6_65825) - 8.0)), Value(0.0), Value(((W6_65825 * 2.0) + 16.0)), Value(1.0), ({ const Value t151176[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_65824, undefined, t151176, uint32_t(1)); })}; invoke(t151174, NM(204), SITE(100419), t151175, uint32_t(5)); }); });
for (Walk t151177(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t151177.next();) { Value x_65833 = t151177.now();
(void)({ double t151180 = (9.0 + (3.0 * num(({ const Value t151178[] = {add(x_65833, Value(90.0))}; call(r_65823, undefined, t151178, uint32_t(1)); })))); double t151181 = double(i32(num(add(get(i_65820, NM(72), SITE(100420)), x_65833))) & i32(1023.0)); f2761(K_65819, P14_65822, x_65833, Value(t151180), Value(t151181), ({ const Value t151179[] = {G.LEAF2_2213}; call(mat5_65824, undefined, t151179, uint32_t(1)); }), TX(1906)); });
}
double n3_65829 = ((less(get(get(K_65819, NM(92), SITE(100421)), NM(93), SITE(100422)), Value(16.0), 1) && less(get(get(K_65819, NM(92), SITE(100423)), NM(93), SITE(100424)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_65834 = 0.0;
for (; (e_65834 < n3_65829); (e_65834 = (e_65834 + 1.0))) {
{
Value X_65835 = ({ Value t151184 = get(i_65820, NM(81), SITE(100425)); add(t151184, Value(((num(({ const Value t151183[] = {Value((20.0 + e_65834))}; call(r_65823, undefined, t151183, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_65836 = (num(get(i_65820, NM(74), SITE(100426))) - 1.0);
(void)({ const Value t151185 = get(K_65819, NM(99), SITE(100427)); invoke(t151185, NM(54), SITE(100428), nullptr, uint32_t(0)); });
(void)({ const Value t151186 = get(K_65819, NM(99), SITE(100429)); ({ const Value t151187[] = {Value(0.0), Value(({ double t151195 = ({ Value t151194 = ({ const Value t151188 = P14_65822; ({ const Value t151189[] = {Value(0.0)}; invoke(t151188, NM(198), SITE(100430), t151189, uint32_t(1)); }); }); (num(t151194) - num(({ const Value t151190 = K_65819; ({ const Value t151191[] = {({ const Value t151192 = get(K_65819, NM(62), SITE(100431)); ({ const Value t151193[] = {X_65835, Value(z_65836)}; invoke(t151192, NM(6), SITE(100432), t151193, uint32_t(2)); }); }), Value(z_65836)}; invoke(t151190, NM(261), SITE(100433), t151191, uint32_t(2)); }); }))); }); (t151195 + Jmod(e_65834, 3.0)); }))}; invoke(t151186, NM(153), SITE(100434), t151187, uint32_t(2)); }); });
(void)({ const Value t151196[] = {K_65819, X_65835, Value(z_65836), ({ Value t151197 = get(i_65820, NM(72), SITE(100435)); add(t151197, Value(e_65834)); }), Value((less(({ const Value t151198[] = {Value((40.0 + e_65834))}; call(r_65823, undefined, t151198, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t151199[] = {({ Value t151201 = get(K_65819, NM(94), SITE(100436)); add(t151201, Value((30.0 * num(({ const Value t151200[] = {Value((60.0 + e_65834))}; call(r_65823, undefined, t151200, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2186, undefined, t151199, uint32_t(3)); }), 0.0)}; call(G.walk_2159, undefined, t151196, uint32_t(6)); });
(void)({ const Value t151202 = get(K_65819, NM(99), SITE(100437)); invoke(t151202, NM(61), SITE(100438), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_65819, NM(190), SITE(100439)), NM(179), SITE(100440)), Value(0.01), 1)) {
(void)({ const Value t151203[] = {K_65819, ({ const Value t151204 = P14_65822; ({ const Value t151205[] = {Value((-11.0))}; invoke(t151204, NM(76), SITE(100441), t151205, uint32_t(1)); }); }), ({ const Value t151206 = P14_65822; ({ const Value t151207[] = {Value(14.0)}; invoke(t151206, NM(198), SITE(100442), t151207, uint32_t(1)); }); }), Value((26.0 * num(get(P14_65822, NM(191), SITE(100443))))), on13_65828, Value((0.35 * num(get(get(K_65819, NM(190), SITE(100444)), NM(179), SITE(100445)))))}; call(G.glow2_1917, undefined, t151203, uint32_t(6)); });
}
return undefined;
}
// posthouses 79140
Value w10685(const Call& c) { Globals& G = *now_; (void)c;     Value K_65981 = c[0]; Value i_65982 = c[1]; Value T4_65983 = c[2]; 
Value P14_65984 = ({ const Value t151722[] = {K_65981, T4_65983}; call(G.P04_2217, undefined, t151722, uint32_t(2)); }); Value mat5_65985 = get(T4_65983, NM(197), SITE(100708)); Value pale2_65986 = ({ const Value t151723[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_65985, undefined, t151723, uint32_t(1)); });
{ Box* e_65987 = box(Value(0.0));
for (bool t151724 = false;; t151724 = true) { if (t151724) { e_65987 = box(e_65987->v); (e_65987->v = Value((num(e_65987->v) + 1.0)));
 } if (!less(e_65987->v, Value(5.0), 0)) break;
{
double a2_65989 = ((-46.0) + (num(e_65987->v) * 19.0)); double w_65990 = (11.0 + (3.0 * num(f10686(1.0, T4_65983, e_65987)))); Value wall4_65991 = ({ const Value t151725[] = {({ Value t151727 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t151727, Jmod(num(({ Value t151726 = get(i_65982, NM(72), SITE(100709)); add(t151726, Value((num(e_65987->v) * 5.0))); })), 6.0)); })}; call(mat5_65985, undefined, t151725, uint32_t(1)); }); Value roof4_65992 = ({ const Value t151728[] = {({ Value t151729 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t151729, double(i32((num(f10686(2.0, T4_65983, e_65987)) * 2.6)) | i32(0.0))); })}; call(mat5_65985, undefined, t151728, uint32_t(1)); }); bool three_65993 = less(f10686(3.0, T4_65983, e_65987), Value(0.4), 0); double y02_65994 = 3.0;
(void)({ const Value t151730 = P14_65984; ({ const Value t151731[] = {({ const Value t151732[] = {P14_65984, Value((a2_65989 + 0.3)), Value(((a2_65989 + w_65990) - 0.3)), Value(4.0), Value(0.0), Value(y02_65994)}; call(G.rows__2257, undefined, t151732, uint32_t(6)); }), ({ const Value t151733[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_65985, undefined, t151733, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_65984, NM(191), SITE(100710))))))}; invoke(t151730, NM(205), SITE(100711), t151731, uint32_t(3)); }); });
if (less(f10686(4.0, T4_65983, e_65987), Value(0.7), 0)) {
(void)({ const Value t151734[] = {K_65981, made(SHAPE(415), {({ Value t151735 = listed({TX(1913), TX(191), TX(1267)}); element(t151735, double(i32((num(f10686(5.0, T4_65983, e_65987)) * 3.0)) | i32(0.0))); }), add(add(get(i_65982, NM(81), SITE(100712)), Value(a2_65989)), Value((w_65990 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t151736 = G.COATS4_2158; element(t151736, double(i32((num(f10686(6.0, T4_65983, e_65987)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_65982, NM(74), SITE(100713)), Value(function(w10687, "", 1, {K_65981, i_65982}, 2))}; call(G.park_2157, undefined, t151734, uint32_t(4)); });
}
double h4_65995 = (three_65993 ? 9.0 : 6.0);
(void)({ const Value t151737 = P14_65984; ({ const Value t151738[] = {Value(a2_65989), Value(y02_65994), Value(w_65990), Value(h4_65995), wall4_65991}; invoke(t151737, NM(204), SITE(100714), t151738, uint32_t(5)); }); });
(void)({ const Value t151739 = P14_65984; ({ const Value t151740[] = {listed({listed({Value((a2_65989 - 0.8)), Value(((y02_65994 + h4_65995) - 0.1))}), listed({Value((a2_65989 + (w_65990 * 0.28))), Value(((y02_65994 + h4_65995) + 2.6))}), listed({Value((a2_65989 + (w_65990 * 0.72))), Value(((y02_65994 + h4_65995) + 2.6))}), listed({Value(((a2_65989 + w_65990) + 0.8)), Value(((y02_65994 + h4_65995) - 0.1))})}), roof4_65992}; invoke(t151739, NM(203), SITE(100715), t151740, uint32_t(2)); }); });
if (less(f10686(7.0, T4_65983, e_65987), Value(0.6), 0)) {
{
(void)({ const Value t151741 = P14_65984; ({ const Value t151742[] = {Value((a2_65989 + (w_65990 * 0.34))), Value(((y02_65994 + h4_65995) + 1.8)), Value((w_65990 * 0.32)), Value(2.8), wall4_65991}; invoke(t151741, NM(204), SITE(100716), t151742, uint32_t(5)); }); });
(void)({ const Value t151743 = P14_65984; ({ const Value t151744[] = {Value((a2_65989 + (w_65990 * 0.37))), Value(((y02_65994 + h4_65995) + 2.4)), Value((w_65990 * 0.26)), Value(1.3), ({ const Value t151745[] = {K_65981, f10686(8.0, T4_65983, e_65987)}; call(G.pane3_1915, undefined, t151745, uint32_t(2)); })}; invoke(t151743, NM(204), SITE(100717), t151744, uint32_t(5)); }); });
(void)({ const Value t151746 = P14_65984; ({ const Value t151747[] = {listed({listed({Value((a2_65989 + (w_65990 * 0.28))), Value(((y02_65994 + h4_65995) + 4.5))}), listed({Value((a2_65989 + (w_65990 * 0.5))), Value(((y02_65994 + h4_65995) + 6.2))}), listed({Value((a2_65989 + (w_65990 * 0.72))), Value(((y02_65994 + h4_65995) + 4.5))})}), roof4_65992}; invoke(t151746, NM(203), SITE(100718), t151747, uint32_t(2)); }); });
}
}
{ double f3_65998 = 0.0;
for (; (f3_65998 < (h4_65995 / 3.0)); (f3_65998 = (f3_65998 + 1.0))) {
{
double y_65999 = (y02_65994 + (f3_65998 * 3.0));
for (Walk t151749(listed({Value(0.1), Value(0.4), Value(0.7)})); t151749.next();) { Value u_66000 = t151749.now();
(void)({ const Value t151750 = P14_65984; ({ const Value t151751[] = {Value((a2_65989 + (w_65990 * num(u_66000)))), Value((y_65999 + 0.4)), Value((w_65990 * 0.18)), Value(1.9), ({ const Value t151752[] = {K_65981, ({ const Value t151753[] = {get(i_65982, NM(72), SITE(100719)), Value(({ double t151754 = (num(e_65987->v) * 9.0); (t151754 + f3_65998); })), Value(double(i32((num(u_66000) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t151753, uint32_t(3)); })}; call(G.pane3_1915, undefined, t151752, uint32_t(2)); })}; invoke(t151750, NM(204), SITE(100720), t151751, uint32_t(5)); }); });
}
(void)({ const Value t151755 = P14_65984; ({ const Value t151756[] = {Value((a2_65989 - 0.9)), Value((y_65999 - 0.1)), Value((w_65990 + 1.8)), Value(0.24), pale2_65986}; invoke(t151755, NM(204), SITE(100721), t151756, uint32_t(5)); }); });
(void)({ const Value t151757 = P14_65984; ({ const Value t151758[] = {({ Arr* t151759 = array(3); t151759->push(listed({listed({Value((a2_65989 - 0.8)), Value((y_65999 + 1.0))}), listed({Value(((a2_65989 + w_65990) + 0.8)), Value((y_65999 + 1.0))})})); spread(t151759, ({ const Value t151760[] = {P14_65984, Value((a2_65989 - 0.8)), Value(((a2_65989 + w_65990) + 0.8)), Value(4.0), Value(y_65999), Value((y_65999 + 2.7))}; call(G.rows__2257, undefined, t151760, uint32_t(6)); })); spread(t151759, (less(get(P14_65984, NM(191), SITE(100722)), Value(2.4), 1) ? ({ const Value t151761[] = {P14_65984, Value((a2_65989 - 0.8)), Value(((a2_65989 + w_65990) + 0.8)), Value(20.0), Value(y_65999), Value((y_65999 + 1.0))}; call(G.rows__2257, undefined, t151761, uint32_t(6)); }) : Value(array()))); Value{t151759}; }), pale2_65986, Value(1.0)}; invoke(t151757, NM(205), SITE(100723), t151758, uint32_t(3)); }); });
}
} }
(void)({ const Value t151762 = P14_65984; ({ const Value t151763[] = {listed({listed({listed({Value(((a2_65989 + w_65990) + 0.8)), Value(y02_65994)}), listed({Value(((a2_65989 + w_65990) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_65989 + w_65990) + 0.8)), Value((y02_65994 + 1.0))}), listed({Value(((a2_65989 + w_65990) + 4.0)), Value(1.0)})})}), pale2_65986, Value(1.3)}; invoke(t151762, NM(205), SITE(100724), t151763, uint32_t(3)); }); });
if (less(f10686(9.0, T4_65983, e_65987), Value(0.7), 0)) {
(void)({ double t151766 = (6.0 + (3.0 * num(f10686(10.0, T4_65983, e_65987)))); Value t151767 = ({ Value t151764 = get(i_65982, NM(72), SITE(100725)); add(t151764, e_65987->v); }); f2761(K_65981, P14_65984, Value(((a2_65989 + w_65990) + 4.6)), Value(t151766), t151767, ({ const Value t151765[] = {G.LEAF2_2213}; call(mat5_65985, undefined, t151765, uint32_t(1)); }), TX(1916)); });
}
}
} }
return undefined;
}
// boardwalk 79884
Value w10761(const Call& c) { Globals& G = *now_; (void)c;     Value K_66517 = c[0]; Value i_66518 = c[1]; Value T4_66519 = c[2]; 
Value P14_66520 = ({ const Value t153536[] = {K_66517, T4_66519}; call(G.P04_2217, undefined, t153536, uint32_t(2)); }); const Value t153537 = T4_66519; needObject(t153537); Value mat5_66521 = get(t153537, NM(197), SITE(101669)); Value r_66522 = get(t153537, NM(97), SITE(101670)); Value w_66523 = ({ const Value t153538[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_66521, undefined, t153538, uint32_t(1)); });
(void)({ const double t153539 = 0.9; set(get(K_66517, NM(99), SITE(101671)), NM(135), Value(t153539), SITE(101672)); t153539; });
for (Walk t153540(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t153540.next();) { const Value t153541 = listOf(t153540.now()); Value x_66524 = element(t153541, 0.0); Value h4_66525 = element(t153541, 1.0); Value d_66526 = element(t153541, 2.0);
(void)({ Value t153543 = add(get(i_66518, NM(72), SITE(101673)), d_66526); f2761(K_66517, P14_66520, x_66524, h4_66525, t153543, ({ const Value t153542[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_66521, undefined, t153542, uint32_t(1)); }), TX(7593)); });
}
(void)({ const Value t153544 = P14_66520; ({ const Value t153545[] = {({ const Value t153546[] = {P14_66520, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2257, undefined, t153546, uint32_t(6)); }), w_66523, Value(Jmax(1.3, (0.2 * num(get(P14_66520, NM(191), SITE(101674))))))}; invoke(t153544, NM(205), SITE(101675), t153545, uint32_t(3)); }); });
(void)({ const Value t153547 = P14_66520; ({ const Value t153548[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_66523}; invoke(t153547, NM(204), SITE(101676), t153548, uint32_t(5)); }); });
if (truthy(({ const Value t153549[] = {K_66517}; call(G.day13_2222, undefined, t153549, uint32_t(1)); }))) {
{
double n3_66527 = 4.0;
{ double e_66528 = 0.0;
for (; (e_66528 < n3_66527); (e_66528 = (e_66528 + 1.0))) {
{
const Value t153554 = listOf(((e_66528 < 2.0) ? listed({Value(e_66528)}) : ({ const Value t153551[] = {({ Value t153553 = get(K_66517, NM(94), SITE(101677)); add(t153553, Value((num(({ const Value t153552[] = {Value(e_66528)}; call(r_66522, undefined, t153552, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2186, undefined, t153551, uint32_t(3)); }))); Value u_66529 = element(t153554, 0.0); Value a2_66530 = ({ Value t153555 = add(Value((-10.0)), u_66529); add(t153555, Value(((e_66528 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t153556 = P14_66520; ({ const Value t153557[] = {listed({listed({listed({Value((num(a2_66530) - 0.1)), Value(1.05)}), listed({a2_66530, Value(1.8)})}), listed({listed({add(a2_66530, Value(0.12)), Value(1.05)}), listed({a2_66530, Value(1.8)})})}), ({ const Value t153558[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_66521, undefined, t153558, uint32_t(1)); }), Value(1.7)}; invoke(t153556, NM(205), SITE(101678), t153557, uint32_t(3)); }); });
(void)({ const Value t153559 = P14_66520; ({ const Value t153560[] = {Value((num(a2_66530) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t153561[] = {({ Value t153563 = G.SHADE_2149; element(t153563, Jmod(num(({ double t153562 = e_66528; add(Value(t153562), get(i_66518, NM(72), SITE(101679))); })), 6.0)); })}; call(mat5_66521, undefined, t153561, uint32_t(1)); }), Value(false)}; invoke(t153559, NM(204), SITE(101680), t153560, uint32_t(6)); }); });
(void)({ const Value t153564 = P14_66520; ({ const Value t153565[] = {a2_66530, Value(2.72), Value(0.15), ({ const Value t153566[] = {({ Value t153567 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t153567, double(i32(e_66528) & i32(1.0))); })}; call(mat5_66521, undefined, t153566, uint32_t(1)); }), Value(false)}; invoke(t153564, NM(207), SITE(101681), t153565, uint32_t(5)); }); });
(void)({ const Value t153568 = P14_66520; ({ const Value t153569[] = {listed({listed({Value((num(a2_66530) - 0.28)), Value(2.8)}), listed({Value((num(a2_66530) - 0.1)), Value(2.98)}), listed({add(a2_66530, Value(0.12)), Value(2.98)}), listed({add(a2_66530, Value(0.3)), Value(2.8)})}), ({ const Value t153570[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_66521, undefined, t153570, uint32_t(1)); }), Value(false)}; invoke(t153568, NM(203), SITE(101682), t153569, uint32_t(3)); }); });
if ((e_66528 < 2.0)) {
(void)({ const Value t153571 = P14_66520; ({ const Value t153572[] = {listed({listed({listed({add(a2_66530, Value(0.1)), Value(2.4)}), listed({add(a2_66530, Value(0.6)), Value((2.7 + (0.4 * e_66528)))})})}), ({ const Value t153573[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_66521, undefined, t153573, uint32_t(1)); }), Value(1.6)}; invoke(t153571, NM(205), SITE(101683), t153572, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t153574 = P14_66520; ({ const Value t153575[] = {({ Arr* t153576 = array(3); t153576->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t153576->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t153576, ({ const Value t153577[] = {P14_66520, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2257, undefined, t153577, uint32_t(6)); })); Value{t153576}; }), w_66523, Value(1.2)}; invoke(t153574, NM(205), SITE(101684), t153575, uint32_t(3)); }); });
(void)({ const Value t153578 = P14_66520; ({ const Value t153579[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t153580[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_66521, undefined, t153580, uint32_t(1)); })}; invoke(t153578, NM(204), SITE(101685), t153579, uint32_t(5)); }); });
(void)({ const Value t153581 = P14_66520; ({ const Value t153582[] = {TX(7594), Value(23.2), Value(1.9), Value(0.34), ({ const Value t153583 = K_66517; ({ const Value t153584[] = {G.WHITE16_2209, Value(0.9)}; invoke(t153583, NM(188), SITE(101686), t153584, uint32_t(2)); }); })}; invoke(t153581, NM(60), SITE(101687), t153582, uint32_t(5)); }); });
return undefined;
}
// paddleboards 80014
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value K_66623 = c[0]; Value q2_66624 = c[1]; Value T4_66625 = c[2]; 
Value f3_66626 = get(T4_66625, NM(134), SITE(101792));
{ double e_66627 = 0.0;
for (; (e_66627 < 3.0); (e_66627 = (e_66627 + 1.0))) {
{
Value z_66628 = ({ Value t153778 = get(q2_66624, NM(74), SITE(101793)); add(t153778, Value((e_66627 * 9.0))); }); Value X_66629 = ({ Value t153784 = ({ Value t153783 = get(q2_66624, NM(81), SITE(101794)); add(t153783, element(({ const Value t153779[] = {({ Value t153782 = get(K_66623, NM(94), SITE(101795)); add(t153782, Value((num(({ const Value t153780 = T4_66625; ({ const Value t153781[] = {Value(e_66627)}; invoke(t153780, NM(97), SITE(101796), t153781, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2186, undefined, t153779, uint32_t(3)); }), 0.0)); }); add(t153784, Value((e_66627 * 5.0))); }); Value dir_66630 = element(({ const Value t153785[] = {({ Value t153788 = get(K_66623, NM(94), SITE(101797)); add(t153788, Value((num(({ const Value t153786 = T4_66625; ({ const Value t153787[] = {Value(e_66627)}; invoke(t153786, NM(97), SITE(101798), t153787, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2186, undefined, t153785, uint32_t(3)); }), 1.0);
if (less(({ const Value t153789 = get(K_66623, NM(62), SITE(101799)); ({ const Value t153790[] = {X_66629, z_66628}; invoke(t153789, NM(6), SITE(101800), t153790, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_66631 = ({ const Value t153791[] = {K_66623, ({ const Value t153792 = K_66623; ({ const Value t153793[] = {X_66629, z_66628}; invoke(t153792, NM(260), SITE(101801), t153793, uint32_t(2)); }); }), ({ const Value t153794 = K_66623; ({ const Value t153795[] = {Value(0.0), z_66628}; invoke(t153794, NM(261), SITE(101802), t153795, uint32_t(2)); }); }), Value(({ Value t153796 = get(K_66623, NM(154), SITE(101803)); (num(t153796) / num(add(z_66628, get(K_66623, NM(249), SITE(101804))))); })), get(T4_66625, NM(196), SITE(101805)), dir_66630}; call(G.pen4_1916, undefined, t153791, uint32_t(6)); }); double s2_66632 = std::sin(({ double t153797 = (num(get(K_66623, NM(94), SITE(101806))) * 1.6); (t153797 + e_66627); })); Value sk_66633 = ({ const Value t153798[] = {({ Value t153799 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t153799, e_66627); })}; call(f3_66626, undefined, t153798, uint32_t(1)); });
(void)({ const Value t153800 = P14_66631; ({ const Value t153801[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t153802[] = {({ Value t153803 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t153803, e_66627); })}; call(f3_66626, undefined, t153802, uint32_t(1)); })}; invoke(t153800, NM(456), SITE(101807), t153801, uint32_t(2)); }); });
(void)({ const Value t153804 = P14_66631; ({ const Value t153805[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_66633, Value(Jmax(1.3, (0.14 * num(get(P14_66631, NM(191), SITE(101808))))))}; invoke(t153804, NM(205), SITE(101809), t153805, uint32_t(3)); }); });
(void)({ const Value t153806 = P14_66631; ({ const Value t153807[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t153808[] = {({ Value t153810 = G.SHADE_2149; element(t153810, Jmod(double(i32(num(({ Value t153809 = get(q2_66624, NM(78), SITE(101810)); add(t153809, Value(e_66627)); }))) & i32(1023.0)), 6.0)); })}; call(f3_66626, undefined, t153808, uint32_t(1)); }), Value(false)}; invoke(t153806, NM(204), SITE(101811), t153807, uint32_t(6)); }); });
(void)({ const Value t153811 = P14_66631; ({ const Value t153812[] = {Value(0.02), Value(1.72), Value(0.14), sk_66633, Value(false)}; invoke(t153811, NM(207), SITE(101812), t153812, uint32_t(5)); }); });
(void)({ const Value t153813 = P14_66631; ({ const Value t153814[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_66632))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_66632))), Value((-0.1))})})}), ({ const Value t153815[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_66626, undefined, t153815, uint32_t(1)); }), Value(1.1)}; invoke(t153813, NM(205), SITE(101813), t153814, uint32_t(3)); }); });
(void)({ const Value t153816 = P14_66631; ({ const Value t153817[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_66633, Value(1.3)}; invoke(t153816, NM(205), SITE(101814), t153817, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 80855
Value w10859(const Call& c) { (void)c;     Value r_66976 = c[0]; 
return (less(r_66976, Value(0.4), 0) ? listed({TX(1907), Value(9.0), Value(15.0)}) : (less(r_66976, Value(0.62), 0) ? listed({TX(7629), Value(13.0), Value(22.0)}) : (less(r_66976, Value(0.9), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : listed({TX(7625), Value(1.0), Value(2.0)}))));
}
// function 81218
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value e_67000 = c[0]; 
return ({ const Value t154673 = ({ const Value t154672 = ({ const Value t154671[] = {e_67000}; call(G.night6_2293, undefined, t154671, uint32_t(1)); }); !truthy(t154672) ? t154672 : Value(less(get(e_67000, NM(301), SITE(102328)), Value(80.0), 1)); }); !truthy(t154673) ? t154673 : Value(less(get(e_67000, NM(301), SITE(102329)), Value(170.0), 0)); });
}
// function 81827
Value w10922(const Call& c) { Globals& G = *now_; (void)c;   const double free4_67092 = num(c.fn->held_()[0]); const Value sum5_67093 = c.fn->held_()[1]; const Value halls_67094 = c.fn->held_()[2]; const Value c2_67081 = c.fn->held_()[3]; Box* x_67095 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_67084 = c.fn->held_()[5];  Value kind3_67103 = c[0]; Value i_67104 = c[1]; 
double len_67105 = ((free4_67092 * num(get(element(G.HALL_2334, kind3_67103), NM(14), SITE(102456)))) / num(sum5_67093)); Value H5_67106 = element(G.HALL_2334, kind3_67103);
(void)({ const Value t154808 = halls_67094; ({ const Value t154809[] = {made(SHAPE(1684), {({ Value t154810 = get(c2_67081, NM(324), SITE(102457)); add(t154810, x_67095->v); }), add(({ Value t154811 = get(c2_67081, NM(324), SITE(102458)); add(t154811, x_67095->v); }), Value(len_67105)), kind3_67103, Value(({ Value t154814 = get(H5_67106, NM(401), SITE(102459)); (num(t154814) * num(({ const Value t154812[] = {Value(0.88), Value(1.14), ({ const Value t154813[] = {seed2_67084, Value(7001.0), get(c2_67081, NM(1), SITE(102460)), i_67104}; call(G.hash_29, undefined, t154813, uint32_t(4)); })}; call(G.mix_26, undefined, t154812, uint32_t(3)); }))); })), get(H5_67106, NM(98), SITE(102461)), Value(std::floor((1000000.0 * num(({ const Value t154815[] = {seed2_67084, Value(7002.0), get(c2_67081, NM(1), SITE(102462)), i_67104}; call(G.hash_29, undefined, t154815, uint32_t(4)); })))))})}; invoke(t154808, NM(5), SITE(102463), t154809, uint32_t(1)); }); });
(void)(x_67095->v = ({ Value t154816 = x_67095->v; add(t154816, Value((len_67105 + G.WALL3_2333))); }));
return undefined;
}
// function 81835
Value w10923(const Call& c) { (void)c;     Value q2_67107 = c[0]; 
return Value(equal(get(q2_67107, NM(9), SITE(102464)), TX(138)));
}
// terrace 82176
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67312 = c[0]; Value w_67313 = c[1]; Value h4_67314 = c[2]; Value sd_67315 = c[3]; 
Value st4_67317 = ({ Value t155176 = G.STONE3_2364; element(t155176, Jmod(num(add(sd_67315, Value(2.0))), 5.0)); }); double n3_67318 = Jmax(3.0, Jround((num(h4_67314) / 9.0))); double side7_67319 = (less(f10969(1.0, sd_67315), Value(0.33), 0) ? 0.0 : (less(f10969(1.0, sd_67315), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_67321 = 0.0;
for (; (i_67321 < n3_67318); (i_67321 = (i_67321 + 1.0))) {
{
double u_67322 = (i_67321 / n3_67318); double W6_67323 = (num(w_67313) * (1.0 - (0.74 * Jpow(u_67322, 1.1)))); double x_67324 = ((side7_67319 * (num(w_67313) - W6_67323)) * 0.42); double y_67325 = (num(h4_67314) * u_67322); double hh_67326 = (num(h4_67314) / n3_67318);
(void)({ const Value t155178 = B8_67312; ({ const Value t155179[] = {Value((x_67324 - (W6_67323 / 2.0))), Value(y_67325), Value(W6_67323), Value(hh_67326), (truthy(double(i32(i_67321) & i32(1.0))) ? ({ const Value t155180[] = {st4_67317, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc2_2356, undefined, t155180, uint32_t(3)); }) : st4_67317), Value(0.26)}; invoke(t155178, NM(204), SITE(102697), t155179, uint32_t(6)); }); });
(void)({ const Value t155181 = B8_67312; ({ const Value t155182[] = {Value(((x_67324 - (W6_67323 / 2.0)) + 1.0)), Value(((x_67324 + (W6_67323 / 2.0)) - 1.0)), Value((y_67325 + 0.6)), Value(((y_67325 + hh_67326) - 0.4)), Value(3.0), Value((hh_67326 / Jmax(1.0, Jround((hh_67326 / 3.6))))), Value(0.74), Value(0.56), add(sd_67315, Value((i_67321 * 7.0))), Value(0.6)}; invoke(t155181, NM(1568), SITE(102698), t155182, uint32_t(10)); }); });
(void)({ const Value t155183 = B8_67312; ({ const Value t155184[] = {Value((x_67324 - (W6_67323 / 2.0))), Value(((y_67325 + hh_67326) - 0.2)), Value(W6_67323), Value(1.5), add(sd_67315, Value(i_67321)), Value(0.8)}; invoke(t155183, NM(25), SITE(102699), t155184, uint32_t(6)); }); });
}
} }
return undefined;
}
// sport 82658
Value w11024(const Call& c) { (void)c;     Value r_67675 = c[0]; 
return Value((8.0 + (2.4 * num(r_67675))));
}
// painter 82939
Value w11064(const Call& c) { (void)c;     Value E2_67828 = c[0]; 
if ((less(get(E2_67828, NM(891), SITE(103211)), Value(0.35), 0) || !truthy(get(E2_67828, NM(223), SITE(103212))))) {
return undefined;
}
(void)({ const Value t156315 = E2_67828; ({ const Value t156316[] = {TX(7717), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t156315, NM(421), SITE(103213), t156316, uint32_t(5)); }); });
(void)({ const Value t156317 = E2_67828; ({ const Value t156318[] = {Value(1.0), Value((-0.95)), made(SHAPE(1699), {TX(901), Value(1.0), Value(2.0), TX(7718), Value(0.0)})}; invoke(t156317, NM(877), SITE(103214), t156318, uint32_t(3)); }); });
if (less(({ const Value t156319 = E2_67828; ({ const Value t156320[] = {Value(4.0)}; invoke(t156319, NM(97), SITE(103215), t156320, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156321 = E2_67828; ({ const Value t156322[] = {Value(2.0), Value((-2.0)), made(SHAPE(2), {TX(743), Value(1.0)})}; invoke(t156321, NM(877), SITE(103216), t156322, uint32_t(3)); }); });
}
return undefined;
}
// landmark 83144
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value sq_67914 = c[0]; Value seed2_67915 = c[1]; Value i_67916 = c[2]; 
double b_67917 = std::floor((num(i_67916) / 40.0)); double k_67918 = (num(i_67916) - (b_67917 * 40.0));
return ({ const Value t156563 = G.ONCE_2406; ({ const Value t156564[] = {Value(function(w11086, "", 2, {sq_67914, Value(k_67918), seed2_67915, Value(b_67917)}, 2))}; invoke(t156563, NM(326), SITE(103399), t156564, uint32_t(1)); }); });
}
// up2 83316
Value w11117(const Call& c) { (void)c;     Value K_67998 = c[0]; Value z_67999 = c[1]; 
return Value((std::ceil(((({ double t156656 = ({ double t156655 = ({ Value t156654 = get(K_67998, NM(574), SITE(103467)); (num(t156654) - num(get(get(K_67998, NM(204), SITE(103468)), NM(33), SITE(103469)))); }); (t156655 * num(add(z_67999, get(K_67998, NM(249), SITE(103470))))); }); (t156656 / num(get(K_67998, NM(154), SITE(103471)))); }) + 12.0) / 24.0)) * 24.0));
}
// function 87696
Value w11334(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_69055 = c.fn->held_()[0]; const Value sd_69054 = c.fn->held_()[1]; const Value k_69056 = c.fn->held_()[2];  Value __69057 = c[0]; Value e_69058 = c[1]; 
double a2_69059 = ({ double t159439 = (num(e_69058) / num(n3_69055)); (t159439 * G.TAU49_2562); }); double r_69060 = (0.78 + (0.34 * num(({ const Value t159440[] = {sd_69054, e_69058, k_69056}; call(G.hash_29, undefined, t159440, uint32_t(3)); }))));
return listed({Value((std::cos(a2_69059) * r_69060)), Value(((std::sin(a2_69059) * r_69060) * 0.86))});
}
// luggage 87868
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_69170 = c[0]; Value q2_69171 = c[1]; Value T4_69172 = c[2]; 
const Value t159746 = listOf(({ const Value t159742[] = {({ Value t159745 = get(K_69170, NM(94), SITE(105314)); add(t159745, Value((90.0 * num(({ const Value t159743 = q2_69171; ({ const Value t159744[] = {Value(1.0)}; invoke(t159743, NM(97), SITE(105315), t159744, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2577, undefined, t159742, uint32_t(3)); })); Value u_69173 = element(t159746, 0.0); Value dir_69174 = element(t159746, 1.0); Value X_69175 = add(get(q2_69171, NM(81), SITE(105316)), u_69173); Value x_69176 = ({ const Value t159747 = K_69170; ({ const Value t159748[] = {X_69175, get(q2_69171, NM(74), SITE(105317))}; invoke(t159747, NM(260), SITE(105318), t159748, uint32_t(2)); }); }); Value y_69177 = add(({ const Value t159749 = K_69170; ({ const Value t159750[] = {({ const Value t159751 = get(K_69170, NM(90), SITE(105319)); ({ const Value t159752[] = {X_69175}; invoke(t159751, NM(338), SITE(105320), t159752, uint32_t(1)); }); }), get(q2_69171, NM(74), SITE(105321))}; invoke(t159749, NM(261), SITE(105322), t159750, uint32_t(2)); }); }), Value(1.0)); Value P14_69178 = ({ const Value t159753[] = {K_69170, x_69176, y_69177, get(T4_69172, NM(191), SITE(105323)), get(T4_69172, NM(196), SITE(105324)), dir_69174}; call(G.pen4_1916, undefined, t159753, uint32_t(6)); }); Value f3_69179 = get(T4_69172, NM(134), SITE(105325));
(void)({ const double t159754 = 0.9; set(get(K_69170, NM(99), SITE(105326)), NM(135), Value(t159754), SITE(105327)); t159754; });
(void)({ const Value t159755 = T4_69172; ({ const Value t159756[] = {x_69176, y_69177, Value(1.6)}; invoke(t159755, NM(281), SITE(105328), t159756, uint32_t(3)); }); });
{ double e_69180 = 0.0;
for (; (e_69180 < 3.0); (e_69180 = (e_69180 + 1.0))) {
{
double a2_69181 = ((-e_69180) * 1.7);
(void)({ const Value t159758 = P14_69178; ({ const Value t159759[] = {Value((a2_69181 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t159760[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_69179, undefined, t159760, uint32_t(1)); })}; invoke(t159758, NM(204), SITE(105329), t159759, uint32_t(5)); }); });
(void)({ const Value t159761 = P14_69178; ({ const Value t159762[] = {Value((a2_69181 - 0.4)), Value(0.18), Value(0.16), ({ const Value t159763[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_69179, undefined, t159763, uint32_t(1)); }), Value(true)}; invoke(t159761, NM(207), SITE(105330), t159762, uint32_t(5)); }); });
(void)({ const Value t159764 = P14_69178; ({ const Value t159765[] = {Value((a2_69181 + 0.4)), Value(0.18), Value(0.16), ({ const Value t159766[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_69179, undefined, t159766, uint32_t(1)); }), Value(true)}; invoke(t159764, NM(207), SITE(105331), t159765, uint32_t(5)); }); });
(void)({ const Value t159767 = P14_69178; ({ const Value t159768[] = {Value((a2_69181 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t159769[] = {({ Value t159771 = G.HUE_2583; element(t159771, double(i32(num(({ Value t159770 = get(q2_69171, NM(78), SITE(105332)); add(t159770, Value(e_69180)); }))) & i32(3.0))); })}; call(f3_69179, undefined, t159769, uint32_t(1)); })}; invoke(t159767, NM(204), SITE(105333), t159768, uint32_t(5)); }); });
(void)({ const Value t159772 = P14_69178; ({ const Value t159773[] = {Value((a2_69181 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t159774[] = {({ Value t159776 = G.HUE_2583; element(t159776, double(i32(num(add(({ Value t159775 = get(q2_69171, NM(78), SITE(105334)); add(t159775, Value(e_69180)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_69179, undefined, t159774, uint32_t(1)); })}; invoke(t159772, NM(204), SITE(105335), t159773, uint32_t(5)); }); });
}
} }
(void)({ const Value t159777[] = {K_69170, add(X_69175, Value((num(dir_69174) * 1.7))), get(q2_69171, NM(74), SITE(105336)), made(SHAPE(1747), {dir_69174, Value((num(u_69173) * 4.6)), Value(((num(get(q2_69171, NM(78), SITE(105337))) * 7.0) + 3.0))})}; call(G.who_2584, undefined, t159777, uint32_t(4)); });
return undefined;
}
// yukata 88323
Value w11393(const Call& c) { (void)c;     Value d_69305 = c[0]; 
return Value((less(d_69305, Value(182.0), 1) && less(d_69305, Value(246.0), 0)));
}
// function 88663
Value w11447(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_69632 = c.fn->held_()[0]; const Value b_69633 = c.fn->held_()[1]; const Value k_69631 = c.fn->held_()[2];  Value set__69634 = c[0]; Value h4_69635 = c[1]; Value all6_69636 = c[2]; 
(void)(G.POOL3_2673 = all6_69636);
(void)({ Value t160522 = G.HELD_2672; ({ const Value t160521 = listed({({ const Value t160518[] = {Value(6.0), ({ const Value t160519[] = {a2_69632}; call(G.mid3_1941, undefined, t160519, uint32_t(1)); })}; call(set__69634, undefined, t160518, uint32_t(2)); }), ({ const Value t160520[] = {Value(6.0), b_69633}; call(set__69634, undefined, t160520, uint32_t(2)); })}); put(t160522, k_69631, t160521); t160521; }); });
return element(element(G.HELD_2672, k_69631), 0.0);
}
// W6 89275
Value f11484(double a2_69872, double b_69873, Value K_69850) { Globals& G = *now_; 
return ({ const Value t160939[] = {K_69850, Value(a2_69872), Value(b_69873)}; call(G.windows2_2640, undefined, t160939, uint32_t(3)); });
}
// oldshop 89732
Value w11490(const Call& c) { Globals& G = *now_; (void)c;     Value l_69887 = restArgs(c, 0); 
return ({ Arr* t160958 = array(3); t160958->push(TX(7793)); t160958->push(G.oldshop__5754); spread(t160958, l_69887); const Value t160958r = call(G.whole_2697, undefined, t160958->a, uint32_t(t160958->n)); keep(t160958); t160958r; });
}
// onsenhotel 91847
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value K_70499 = c[0]; Value i_70500 = c[1]; Value T4_70501 = c[2]; 
Value P14_70502 = ({ const Value t162410[] = {K_70499, T4_70501}; call(G.at6_2743, undefined, t162410, uint32_t(2)); }); Value f3_70503 = ({ const Value t162411[] = {K_70499}; call(G.near6_1913, undefined, t162411, uint32_t(1)); }); Value s2_70504 = get(i_70500, NM(72), SITE(106613)); const Value t162412 = K_70499; needObject(t162412); Value L2_70505 = get(t162412, NM(190), SITE(106614)); double fl_70506 = (7.0 + double(i32((num(({ const Value t162413 = T4_70501; ({ const Value t162414[] = {Value(1.0)}; invoke(t162413, NM(97), SITE(106615), t162414, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_70507 = (fl_70506 * 3.2);
(void)({ const Value t162415 = P14_70502; ({ const Value t162416[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_70507), ({ const Value t162417[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_70503, undefined, t162417, uint32_t(1)); })}; invoke(t162415, NM(204), SITE(106616), t162416, uint32_t(5)); }); });
{ double e_70508 = 1.0;
for (; (e_70508 < fl_70506); (e_70508 = (e_70508 + 1.0))) {
{
(void)({ const Value t162419 = P14_70502; ({ const Value t162420[] = {Value((-17.3)), Value(((e_70508 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t162421[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_70503, undefined, t162421, uint32_t(1)); }), Value(false)}; invoke(t162419, NM(204), SITE(106617), t162420, uint32_t(6)); }); });
}
} }
(void)({ const Value t162422[] = {K_70499, P14_70502, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_70507 - 4.4)), Value(11.0), Value((fl_70506 - 1.0)), s2_70504, made(SHAPE(512), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2646, undefined, t162422, uint32_t(10)); });
(void)({ const Value t162423[] = {K_70499, P14_70502, Value(0.0), Value(34.0), Value(h4_70507), Value(2.6), ({ const Value t162424[] = {({ Value t162426 = G.TILE5_2731; element(t162426, ({ const Value t162425[] = {s2_70504, Value(3.0)}; call(G.mod2_2693, undefined, t162425, uint32_t(2)); })); })}; call(f3_70503, undefined, t162424, uint32_t(1)); }), made(SHAPE(1763), {Value(1.2), TX(145)})}; call(G.roof2_2648, undefined, t162423, uint32_t(8)); });
(void)({ const Value t162427[] = {K_70499, P14_70502, Value((-8.0)), Value((h4_70507 - 2.9)), Value(16.0), Value(2.6), ({ Value t162429 = listed({TX(7822), TX(7823), TX(7824), TX(7825)}); element(t162429, ({ const Value t162428[] = {s2_70504, Value(4.0)}; call(G.mod2_2693, undefined, t162428, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(511), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate2_2645, undefined, t162427, uint32_t(9)); });
(void)({ const Value t162430 = P14_70502; ({ const Value t162431[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t162432 = K_70499; ({ const Value t162433[] = {({ const Value t162434 = K_70499; ({ const Value t162435[] = {({ const Value t162436 = L2_70505; ({ const Value t162437[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t162436, NM(229), SITE(106618), t162437, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t162438[] = {K_70499}; call(G.eve3_2639, undefined, t162438, uint32_t(1)); })))))}; invoke(t162434, NM(189), SITE(106619), t162435, uint32_t(3)); }); })}; invoke(t162432, NM(188), SITE(106620), t162433, uint32_t(1)); }); })}; invoke(t162430, NM(204), SITE(106621), t162431, uint32_t(5)); }); });
(void)({ const Value t162439 = P14_70502; ({ const Value t162440[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t162441[] = {element(G.TILE5_2731, 0.0)}; call(f3_70503, undefined, t162441, uint32_t(1)); })}; invoke(t162439, NM(203), SITE(106622), t162440, uint32_t(2)); }); });
(void)({ const Value t162442 = P14_70502; ({ const Value t162443[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t162444[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70503, undefined, t162444, uint32_t(1)); }), Value(2.0)}; invoke(t162442, NM(205), SITE(106623), t162443, uint32_t(3)); }); });
(void)({ const Value t162445[] = {K_70499, P14_70502, Value(13.0), Value((h4_70507 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_70504}; call(G.steam_2688, undefined, t162445, uint32_t(8)); });
(void)({ const Value t162446[] = {K_70499, P14_70502, listed({listed({Value((-20.0)), Value(8.0), TX(2111)}), listed({Value(20.0), Value(7.0), TX(2150)}), listed({Value((-23.0)), Value(6.0), TX(2111)})}), s2_70504}; call(G.trees_2748, undefined, t162446, uint32_t(4)); });
(void)({ const Value t162447[] = {K_70499, Value((num(get(i_70500, NM(81), SITE(106624))) - 11.0)), Value((num(get(i_70500, NM(74), SITE(106625))) - 3.4)), TX(1707), Value(1.0), s2_70504}; call(G.park3_2746, undefined, t162447, uint32_t(6)); });
(void)({ const Value t162448 = K_70499; ({ const Value t162449[] = {add(get(i_70500, NM(81), SITE(106626)), Value(3.0)), Value((num(get(i_70500, NM(74), SITE(106627))) - 0.6)), ({ Obj* t162450 = object(3); copyInto(t162450, ({ const Value t162451 = K_70499; ({ const Value t162452[] = {s2_70504}; invoke(t162451, NM(323), SITE(106628), t162452, uint32_t(1)); }); })); t162450->put(NM(102), TX(7826)); t162450->put(NM(103), TX(7826)); Value{t162450}; })}; invoke(t162448, NM(96), SITE(106629), t162449, uint32_t(3)); }); });
return undefined;
}
// dogwalk 92702
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K_71030 = c[0]; Value q2_71031 = c[1]; Value T4_71032 = c[2]; 
(void)({ const Value t163923[] = {K_71030, get(q2_71031, NM(81), SITE(107404)), get(q2_71031, NM(74), SITE(107405)), get(q2_71031, NM(78), SITE(107406)), Value(46.0), Value(1.1), Value(object()), Value(function(w11666, "", 3, {K_71030, q2_71031, T4_71032}, 2))}; call(G.goes_2747, undefined, t163923, uint32_t(8)); });
return undefined;
}
// function 93026
Value w11701(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71287 = c.fn->held_()[0]; const Value q2_71288 = c.fn->held_()[1]; const Value T4_71289 = c.fn->held_()[2];  Value X_71290 = c[0]; Value d_71291 = c[1]; Value u_71292 = c[2]; 
(void)({ const Value t164670 = K_71287; ({ const Value t164671[] = {X_71290, get(q2_71288, NM(74), SITE(107858)), ({ Obj* t164672 = object(8); copyInto(t164672, ({ const Value t164673 = K_71287; ({ const Value t164674[] = {get(q2_71288, NM(78), SITE(107859))}; invoke(t164673, NM(323), SITE(107860), t164674, uint32_t(1)); }); })); t164672->put(NM(102), ({ Value t164675 = listed({TX(7885), TX(7886), TX(7887)}); element(t164675, double(i32(Jmod(num(get(q2_71288, NM(78), SITE(107861))), 3.0)) | i32(0.0))); })); t164672->put(NM(103), TX(1828)); t164672->put(NM(115), Value(1.0)); t164672->put(NM(116), ({ Value t164676 = listed({TX(7885), TX(7886), TX(7887)}); element(t164676, double(i32(Jmod(num(get(q2_71288, NM(78), SITE(107862))), 3.0)) | i32(0.0))); })); t164672->put(NM(84), TX(49)); t164672->put(NM(79), ({ const Value t164677[] = {u_71292}; call(G.step2_2787, undefined, t164677, uint32_t(1)); })); t164672->put(NM(85), d_71291); Value{t164672}; })}; invoke(t164670, NM(96), SITE(107863), t164671, uint32_t(3)); }); });
Value P14_71293 = ({ const Value t164678[] = {K_71287, ({ const Value t164679 = K_71287; ({ const Value t164680[] = {X_71290, get(q2_71288, NM(74), SITE(107864))}; invoke(t164679, NM(260), SITE(107865), t164680, uint32_t(2)); }); }), ({ const Value t164681 = K_71287; ({ const Value t164682[] = {({ const Value t164683 = get(K_71287, NM(90), SITE(107866)); ({ const Value t164684[] = {X_71290}; invoke(t164683, NM(338), SITE(107867), t164684, uint32_t(1)); }); }), get(q2_71288, NM(74), SITE(107868))}; invoke(t164681, NM(261), SITE(107869), t164682, uint32_t(2)); }); }), get(T4_71289, NM(191), SITE(107870)), get(T4_71289, NM(196), SITE(107871)), d_71291}; call(G.pen5_2630, undefined, t164678, uint32_t(6)); }); Value f3_71294 = ({ const Value t164685[] = {K_71287}; call(G.near6_1913, undefined, t164685, uint32_t(1)); });
(void)({ const Value t164686 = P14_71293; ({ const Value t164687[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t164688[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_71294, undefined, t164688, uint32_t(1)); }), Value(1.4)}; invoke(t164686, NM(205), SITE(107872), t164687, uint32_t(3)); }); });
{ double e_71295 = 0.0;
for (; (e_71295 < 3.0); (e_71295 = (e_71295 + 1.0))) {
(void)({ const Value t164690 = P14_71293; ({ const Value t164691[] = {Value(0.56), Value((0.2 + (e_71295 * 0.36))), Value((0.66 - (0.1 * double(i32(e_71295) & i32(1.0))))), Value(0.34), ({ const Value t164692[] = {({ const Value t164693[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t164694[] = {get(q2_71288, NM(78), SITE(107873)), Value(e_71295)}; call(G.hash_29, undefined, t164694, uint32_t(2)); })}; call(G.rgb4_2634, undefined, t164693, uint32_t(3)); })}; call(f3_71294, undefined, t164692, uint32_t(1)); })}; invoke(t164690, NM(204), SITE(107874), t164691, uint32_t(5)); }); });
} }
(void)({ const Value t164695 = P14_71293; ({ const Value t164696[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t164697[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71294, undefined, t164697, uint32_t(1)); }), Value(false)}; invoke(t164695, NM(207), SITE(107875), t164696, uint32_t(5)); }); });
(void)({ const Value t164698 = P14_71293; ({ const Value t164699[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t164700[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71294, undefined, t164700, uint32_t(1)); }), Value(false)}; invoke(t164698, NM(207), SITE(107876), t164699, uint32_t(5)); }); });
return undefined;
}
// shovellers 93508
Value w11756(const Call& c) { Globals& G = *now_; (void)c;     Value K_71644 = c[0]; Value q2_71645 = c[1]; Value T4_71646 = c[2]; 
Value P14_71647 = ({ const Value t165754[] = {K_71644, T4_71646}; call(G.at7_2782, undefined, t165754, uint32_t(2)); }); Value w_71648 = ({ const Value t165755 = K_71644; ({ const Value t165756[] = {({ const Value t165757 = K_71644; ({ const Value t165758[] = {({ const Value t165759 = get(K_71644, NM(190), SITE(108468)); ({ const Value t165760[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165759, NM(229), SITE(108469), t165760, uint32_t(1)); }); }), get(get(K_71644, NM(190), SITE(108470)), NM(62), SITE(108471)), Value(0.1)}; invoke(t165757, NM(189), SITE(108472), t165758, uint32_t(3)); }); })}; invoke(t165755, NM(188), SITE(108473), t165756, uint32_t(1)); }); }); Value f3_71649 = ({ const Value t165761[] = {K_71644}; call(G.near6_1913, undefined, t165761, uint32_t(1)); });
(void)({ const Value t165762 = P14_71647; ({ const Value t165763[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_71648}; invoke(t165762, NM(456), SITE(108474), t165763, uint32_t(2)); }); });
{ double j_71650 = 0.0;
for (; (j_71650 < 2.0); (j_71650 = (j_71650 + 1.0))) {
{
(void)({ const Value t165765 = K_71644; ({ const Value t165766[] = {({ Value t165767 = get(q2_71645, NM(81), SITE(108475)); add(t165767, Value((j_71650 * (-1.8)))); }), get(q2_71645, NM(74), SITE(108476)), ({ Obj* t165768 = object(6); copyInto(t165768, ({ const Value t165769 = K_71644; ({ const Value t165770[] = {({ Value t165771 = get(q2_71645, NM(78), SITE(108477)); add(t165771, Value(j_71650)); })}; invoke(t165769, NM(323), SITE(108478), t165770, uint32_t(1)); }); })); t165768->put(NM(84), TX(608)); t165768->put(NM(94), Value(({ double t165772 = (num(get(K_71644, NM(94), SITE(108479))) * 0.5); (t165772 + (j_71650 * 1.6)); }))); t165768->put(NM(85), Value(1.0)); t165768->put(NM(115), Value(3.0)); t165768->put(NM(116), ({ Value t165773 = listed({TX(7868), TX(7930)}); element(t165773, j_71650); })); Value{t165768}; })}; invoke(t165765, NM(96), SITE(108480), t165766, uint32_t(3)); }); });
(void)({ const Value t165774 = P14_71647; ({ const Value t165775[] = {listed({listed({listed({Value(((j_71650 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_71650 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t165776[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_71649, undefined, t165776, uint32_t(1)); }), Value(1.3)}; invoke(t165774, NM(205), SITE(108481), t165775, uint32_t(3)); }); });
(void)({ const Value t165777 = P14_71647; ({ const Value t165778[] = {Value(((j_71650 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t165779[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_71649, undefined, t165779, uint32_t(1)); })}; invoke(t165777, NM(204), SITE(108482), t165778, uint32_t(5)); }); });
}
} }
return undefined;
}
// mat5 93694
Value f11770(Value q2_71725, Value K_71714, Value T4_71717) { 
return ({ const Value t165982 = K_71714; ({ const Value t165983[] = {({ const Value t165984 = T4_71717; ({ const Value t165985[] = {q2_71725}; invoke(t165984, NM(601), SITE(108591), t165985, uint32_t(1)); }); })}; invoke(t165982, NM(188), SITE(108592), t165983, uint32_t(1)); }); });
}
// bare 95695
Value w11919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines2_72325 = c[0]; Value X_72326 = c[1]; Value z_72327 = c[2]; 
for (Walk t166990(lines2_72325); t166990.next();) { Value l_72328 = t166990.now();
if ((({ double t166991 = std::fabs((num(X_72326) - num(get(l_72328, NM(81), SITE(109295))))); (t166991 < (num(get(l_72328, NM(314), SITE(109296))) - 60.0)); }) && less(z_72327, Value(((num(get(l_72328, NM(74), SITE(109297))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// function 95887
Value w11943(const Call& c) { (void)c;     Value q2_72492 = c[0]; 
return get(q2_72492, NM(459), SITE(109396));
}
// function 96589
Value w12008(const Call& c) { (void)c;     Value q2_72800 = c[0]; 
return made(SHAPE(433), {get(q2_72800, NM(100), SITE(109814)), get(q2_72800, NM(169), SITE(109815))});
}
// function 96743
Value w12049(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72981 = c[0]; 
return f12042(f3_72981, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_72964);
}
// Q 96954
Value f12106(Value A3_73278, Value B8_73279, Value col_73280, Value L2_73178, Value pt_73180, double h1_73271) { 
return ({ const Value t168453 = L2_73178; ({ const Value t168454[] = {({ const Value t168455[] = {element(A3_73278, 0.0), element(A3_73278, 1.0), element(A3_73278, 2.0)}; call(pt_73180, undefined, t168455, uint32_t(3)); }), ({ const Value t168456[] = {element(B8_73279, 0.0), element(B8_73279, 1.0), element(A3_73278, 2.0)}; call(pt_73180, undefined, t168456, uint32_t(3)); }), ({ const Value t168457[] = {element(B8_73279, 0.0), element(B8_73279, 1.0), Value(h1_73271)}; call(pt_73180, undefined, t168457, uint32_t(3)); }), ({ const Value t168458[] = {element(A3_73278, 0.0), element(A3_73278, 1.0), Value(h1_73271)}; call(pt_73180, undefined, t168458, uint32_t(3)); }), col_73280, Value(3.0)}; invoke(t168453, NM(1588), SITE(110209), t168454, uint32_t(6)); }); });
}
// at11 97244
Value f12207(Value p_73764, Value o2_73765, Value y_73766, Value pt_73753) { 
return ({ const Value t169021[] = {p_73764, o2_73765, Value((num(y_73766) - num(get(p_73764, NM(176), SITE(110596)))))}; call(pt_73753, undefined, t169021, uint32_t(3)); });
}
Value w12207(const Call& c) { (void)c; const Value pt_73753 = c.fn->held_()[0]; return Value(f12207(c[0], c[1], c[2], pt_73753)); }
// function 97244
Value w12208(const Call& c) { (void)c;   const Value h4_73745 = c.fn->held_()[0];  Value s2_73767 = c[0]; 
return Value((less(s2_73767, add(get(h4_73745, NM(100), SITE(110597)), Value(18.0)), 1) && less(s2_73767, Value((num(get(h4_73745, NM(169), SITE(110598))) - 18.0)), 0)));
}
// function 97247
Value w12211(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0];  Value f3_73771 = c[0]; 
return Value((num(({ const Value t169024[] = {f3_73771}; call(o_73759, undefined, t169024, uint32_t(1)); })) - 3.4));
}
// measure 97447
Value w12236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73880 = c[0]; 
Value W6_73881 = get(d_73880, NM(32), SITE(110870)); double H5_73882 = ({ Value t169243 = get(d_73880, NM(587), SITE(110871)); (num(t169243) - num(get(d_73880, NM(1023), SITE(110872)))); }); double q2_73883 = Jmin(4.0, (110.0 / Jmax(num(W6_73881), H5_73882))); Value c2_73884 = get(get(self, NM(1122), SITE(110873)), NM(99), SITE(110874)); double w_73885 = Jmax(2.0, std::ceil((num(W6_73881) * q2_73883))); double h4_73886 = Jmax(2.0, std::ceil((H5_73882 * q2_73883)));
(void)({ const double t169244 = w_73885; set(get(c2_73884, NM(1461), SITE(110875)), NM(51), Value(t169244), SITE(110876)); t169244; });
(void)({ const double t169245 = h4_73886; set(get(c2_73884, NM(1461), SITE(110877)), NM(338), Value(t169245), SITE(110878)); t169245; });
(void)({ const Value t169246 = c2_73884; ({ const Value t169247[] = {Value(q2_73883), Value(0.0), Value(0.0), Value((-q2_73883)), Value((w_73885 / 2.0)), Value((h4_73886 + (num(get(d_73880, NM(1023), SITE(110879))) * q2_73883)))}; invoke(t169246, NM(1008), SITE(110880), t169247, uint32_t(6)); }); });
{ try {
(void)({ const Value t169249 = d_73880; ({ const Value t169250[] = {({ const Value t169251[] = {c2_73884, Value(0.0), Value((1.0 / q2_73883))}; construct(G.Brush_2367, t169251, uint32_t(3)); })}; invoke(t169249, NM(229), SITE(110881), t169250, uint32_t(1)); }); });
}
 catch (Thrown& t169248) { (void)t169248; Value e_73897 = t169248.v;
(void)({ const Value t169252 = global(NM(2151), SITE(110882)); ({ const Value t169253[] = {TX(7968), get(d_73880, NM(167), SITE(110883)), get(e_73897, NM(2312), SITE(110884))}; invoke(t169252, NM(58), SITE(110885), t169253, uint32_t(3)); }); });
return undefined;
} }
Value p_73887 = ({ const Value t169254[] = {get(get(({ const Value t169255 = c2_73884; ({ const Value t169256[] = {Value(0.0), Value(0.0), Value(w_73885), Value(h4_73886)}; invoke(t169255, NM(1009), SITE(110886), t169256, uint32_t(4)); }); }), NM(594), SITE(110887)), NM(1626), SITE(110888))}; construct(global(NM(1627), SITE(110889)), t169254, uint32_t(1)); });
double x02_73888 = w_73885; double x12_73889 = (-1.0); double y02_73890 = h4_73886; double y12_73891 = (-1.0);
Value rows2_73892 = Value(array());
{ double y_73898 = 0.0;
for (; (y_73898 < h4_73886); (y_73898 = (y_73898 + 1.0))) {
{
double a2_73899 = w_73885; double b_73900 = (-1.0); double n3_73901 = 0.0;
{ double x_73902 = 0.0; double i_73903 = (y_73898 * w_73885);
for (; (x_73902 < w_73885); (x_73902 = (x_73902 + 1.0)), (i_73903 = (i_73903 + 1.0))) {
{
double v_73904 = double(u32(num(element(p_73887, i_73903))) >> (u32(24.0) & 31));
if ((v_73904 > 20.0)) {
{
if (({ double t169259 = x_73902; (t169259 < x02_73888); })) {
(void)(x02_73888 = x_73902);
}
if (({ double t169260 = x_73902; (t169260 > x12_73889); })) {
(void)(x12_73889 = x_73902);
}
if (({ double t169261 = y_73898; (t169261 < y02_73890); })) {
(void)(y02_73890 = y_73898);
}
if (({ double t169262 = y_73898; (t169262 > y12_73891); })) {
(void)(y12_73891 = y_73898);
}
}
}
if ((v_73904 > 150.0)) {
{
if (({ double t169263 = x_73902; (t169263 < a2_73899); })) {
(void)(a2_73899 = x_73902);
}
if (({ double t169264 = x_73902; (t169264 > b_73900); })) {
(void)(b_73900 = x_73902);
}
(n3_73901 = (n3_73901 + 1.0));
}
}
}
} }
(void)({ const Value t169265 = rows2_73892; ({ const Value t169266[] = {listed({Value(a2_73899), Value(b_73900), Value(n3_73901)})}; invoke(t169265, NM(5), SITE(110890), t169266, uint32_t(1)); }); });
}
} }
if ((x12_73889 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t169267 = G.GLOWS_2970; ({ const Value t169268[] = {get(d_73880, NM(167), SITE(110891))}; invoke(t169267, NM(186), SITE(110892), t169268, uint32_t(1)); }); }))) {
{
double m3_73907 = (5.0 * q2_73883);
(void)(x02_73888 = Jmax(1.0, (x02_73888 - m3_73907)));
(void)(x12_73889 = Jmin((w_73885 - 2.0), (x12_73889 + m3_73907)));
(void)(y02_73890 = Jmax(1.0, (y02_73890 - m3_73907)));
}
}
(void)({ const Value t169273 = listed({Value(({ double t169269 = ((-num(W6_73881)) / 2.0); Jmax(t169269, f12237(Value((x02_73888 - 1.0)), w_73885, q2_73883)); })), Value(({ Value t169270 = get(d_73880, NM(1023), SITE(110893)); Jmax(num(t169270), num(f12238((y12_73891 + 2.0), h4_73886, q2_73883, d_73880))); })), Value(({ double t169271 = (num(W6_73881) / 2.0); Jmin(t169271, f12237(Value((x12_73889 + 2.0)), w_73885, q2_73883)); })), Value(({ Value t169272 = get(d_73880, NM(587), SITE(110894)); Jmin(num(t169272), num(f12238((y02_73890 - 1.0), h4_73886, q2_73883, d_73880))); }))}); set(d_73880, NM(204), t169273, SITE(110895)); t169273; });
if (!truthy(({ const Value t169274 = G.BOX4_2969; ({ const Value t169275[] = {get(d_73880, NM(9), SITE(110896))}; invoke(t169274, NM(10), SITE(110897), t169275, uint32_t(1)); }); }))) {
return undefined;
}
Value l_73895 = Value(array());
Value cur_73896 = null;
{ double y_73908 = (h4_73886 - 1.0);
for (; (y_73908 >= 0.0); (y_73908 = (y_73908 - 1.0))) {
{
const Value t169277 = listOf(element(rows2_73892, y_73908)); Value a2_73909 = element(t169277, 0.0); Value b_73910 = element(t169277, 1.0); Value n3_73911 = element(t169277, 2.0);
if ((((((num(b_73910) - num(a2_73909)) < ((2.0 / q2_73883) * q2_73883)) && less(b_73910, a2_73909, 0)) || ((((num(b_73910) - num(a2_73909)) + 1.0) / q2_73883) < 3.0)) || less(n3_73911, Value(((num(b_73910) - num(a2_73909)) * 0.55)), 0))) {
{
(void)(cur_73896 = null);
continue;
}
}
double L2_73912 = f12237(a2_73909, w_73885, q2_73883); double R3_73913 = f12237(add(b_73910, Value(1.0)), w_73885, q2_73883);
if (truthy(({ const Value t169279 = ({ const Value t169278 = cur_73896; !truthy(t169278) ? t169278 : Value((std::fabs((L2_73912 - num(element(cur_73896, 2.0)))) < (1.1 + (1.0 / q2_73883)))); }); !truthy(t169279) ? t169279 : Value((std::fabs((R3_73913 - num(element(cur_73896, 3.0)))) < (1.1 + (1.0 / q2_73883)))); }))) {
(void)({ Value t169281 = cur_73896; ({ const Value t169280 = f12238(y_73908, h4_73886, q2_73883, d_73880); put(t169281, Value(1.0), t169280); t169280; }); });
} else {
(void)({ const Value t169282 = l_73895; ({ const Value t169283[] = {(cur_73896 = listed({f12238((y_73908 + 1.0), h4_73886, q2_73883, d_73880), f12238(y_73908, h4_73886, q2_73883, d_73880), Value(L2_73912), Value(R3_73913)}))}; invoke(t169282, NM(5), SITE(110898), t169283, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t169288 = ({ const Value t169286 = ({ const Value t169284 = l_73895; ({ const Value t169285[] = {Value(function(w12239, "", 1, {}, 2))}; invoke(t169284, NM(4), SITE(110899), t169285, uint32_t(1)); }); }); ({ const Value t169287[] = {Value(0.0), Value(14.0)}; invoke(t169286, NM(187), SITE(110900), t169287, uint32_t(2)); }); }); set(d_73880, NM(2920), t169288, SITE(110901)); t169288; });
return undefined;
}
// mesh 97626
Value w12260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_74023 = c[0]; Value out7_74024 = c[1]; Value i_74025 = c[2]; 
Value V3_74026 = Value(array()); Value q2_74027 = get(self, NM(524), SITE(111071)); double a2_74028 = ({ Value t169457 = get(i_74025, NM(107), SITE(111072)); (num(t169457) * G.CHUNK_2955); }); double b_74029 = (a2_74028 + G.CHUNK_2955); Value D9_74030 = get(self, NM(827), SITE(111073)); Value put5_74033 = Value(function(w12263, "put5", 5, {D9_74030, V3_74026, self}, 2)); double H5_74034 = 6.2;
for (Walk t169458(({ const Value t169460 = ({ Arr* t169459 = array(1); spread(t169459, get(self, NM(2921), SITE(111074))); Value{t169459}; }); invoke(t169460, NM(177), SITE(111075), nullptr, uint32_t(0)); })); t169458.next();) { Value e_74059 = t169458.now();
if (f12265(get(e_74059, NM(76), SITE(111076)), a2_74028, b_74029)) {
{
Value f3_74060 = f12261(Value(({ Value t169461 = get(e_74059, NM(76), SITE(111077)); (num(t169461) - (num(get(e_74059, NM(736), SITE(111078))) / 2.0)); })), sc_74023, out7_74024); Value g_74061 = f12261(({ Value t169462 = get(e_74059, NM(76), SITE(111079)); add(t169462, Value((num(get(e_74059, NM(736), SITE(111080))) / 2.0))); }), sc_74023, out7_74024);
for (Walk t169463(listed({listed({Value(function(w12266, "", 0, {}, 2)), f3_74060, g_74061, Value((-1.0)), Value(1.0)}), listed({Value(function(w12267, "", 1, {}, 2)), g_74061, f3_74060, Value((-1.0)), Value(1.0)})})); t169463.next();) { const Value t169464 = listOf(t169463.now()); Value o_74063 = element(t169464, 0.0); Value x_74064 = element(t169464, 1.0); Value y_74065 = element(t169464, 2.0); Value m0_74066 = element(t169464, 3.0); Value m1_74067 = element(t169464, 4.0);
(void)({ const Value t169465[] = {get(e_74059, NM(167), SITE(111081)), f12262(x_74064, ({ const Value t169466[] = {x_74064}; call(o_74063, undefined, t169466, uint32_t(1)); }), Value(0.0), out7_74024), f12262(y_74065, ({ const Value t169467[] = {y_74065}; call(o_74063, undefined, t169467, uint32_t(1)); }), Value(0.0), out7_74024), f12262(y_74065, ({ const Value t169468[] = {y_74065}; call(o_74063, undefined, t169468, uint32_t(1)); }), Value(H5_74034), out7_74024), f12262(x_74064, ({ const Value t169469[] = {x_74064}; call(o_74063, undefined, t169469, uint32_t(1)); }), Value(H5_74034), out7_74024), Value(0.92), m0_74066, m1_74067}; call(put5_74033, undefined, t169465, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_74027, NM(9), SITE(111082)), TX(1394))) {
{ double x_74068 = (std::floor((num(get(q2_74027, NM(169), SITE(111083))) / 12.0)) - 1.0);
for (; ({ double t169471 = (x_74068 * 12.0); less(Value(t169471), get(q2_74027, NM(100), SITE(111084)), 3); }); (x_74068 = (x_74068 - 1.0))) {
{
double s2_74069 = (x_74068 * 12.0);
if (!f12265(Value(s2_74069), a2_74028, b_74029)) {
continue;
}
Value f3_74070 = f12261(Value(s2_74069), sc_74023, out7_74024); Value g_74071 = f12261(Value((s2_74069 + 12.0)), sc_74023, out7_74024); Value key7_74072 = add(TX(7969), Value(Jmod((Jmod(x_74068, 6.0) + 6.0), 6.0))); Value d_74073 = ({ const Value t169472 = D9_74030; ({ const Value t169473[] = {key7_74072}; invoke(t169472, NM(147), SITE(111085), t169473, uint32_t(1)); }); });
if (({ Value t169477 = ({ Value t169475; t169475 = ({ const Value t169476 = d_74073; if (t169476.none()) goto L169474; get(t169476, NM(0), SITE(111086)); }); L169474: t169475; }); equal(t169477, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t169478(listed({Value((-8.62)), add(get(f3_74070, NM(1630), SITE(111087)), Value(1.62))})); t169478.next();) { Value o_74074 = t169478.now();
(void)({ const Value t169479[] = {key7_74072, f12262(f3_74070, o_74074, add(Value(H5_74034), element(get(d_74073, NM(204), SITE(111088)), 1.0)), out7_74024), f12262(g_74071, o_74074, add(Value(H5_74034), element(get(d_74073, NM(204), SITE(111089)), 1.0)), out7_74024), f12262(g_74071, o_74074, add(Value(H5_74034), element(get(d_74073, NM(204), SITE(111090)), 3.0)), out7_74024), f12262(f3_74070, o_74074, add(Value(H5_74034), element(get(d_74073, NM(204), SITE(111091)), 3.0)), out7_74024)}; call(put5_74033, undefined, t169479, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t169480 = get(q2_74027, NM(1547), SITE(111092)); ({ const Value t169481[] = {Value(function(w12268, "", 2, {put5_74033, q2_74027, sc_74023, out7_74024, Value(a2_74028), Value(b_74029)}, 2))}; invoke(t169480, NM(12), SITE(111093), t169481, uint32_t(1)); }); });
if (equal(get(q2_74027, NM(9), SITE(111094)), TX(1617))) {
{
Value s2_74085 = (less(get(q2_74027, NM(77), SITE(111097)), Value(0.0), 1) ? Value((num(get(q2_74027, NM(100), SITE(111095))) - 9.3)) : add(get(q2_74027, NM(169), SITE(111096)), Value(9.3)));
if ((f12265(s2_74085, a2_74028, b_74029) && less(get(q2_74027, NM(77), SITE(111098)), Value(0.0), 1))) {
{
Value f3_74086 = f12261(s2_74085, sc_74023, out7_74024); double y_74087 = 7.35;
(void)({ const Value t169482[] = {TX(7970), f12262(f3_74086, Value((-6.5)), Value(y_74087), out7_74024), f12262(f3_74086, Value(1.6), Value(y_74087), out7_74024), f12262(f3_74086, Value(1.6), Value((y_74087 + 1.33)), out7_74024), f12262(f3_74086, Value((-6.5)), Value((y_74087 + 1.33)), out7_74024)}; call(put5_74033, undefined, t169482, uint32_t(5)); });
}
}
}
}
for (Walk t169483(get(self, NM(2050), SITE(111099))); t169483.next();) { Value w_74088 = t169483.now();
if (f12265(get(w_74088, NM(76), SITE(111100)), a2_74028, b_74029)) {
{
Value f3_74089 = f12261(get(w_74088, NM(76), SITE(111101)), sc_74023, out7_74024); Value d_74090 = ({ const Value t169484 = D9_74030; ({ const Value t169485[] = {get(w_74088, NM(167), SITE(111102))}; invoke(t169484, NM(147), SITE(111103), t169485, uint32_t(1)); }); });
if (({ Value t169489 = ({ Value t169487; t169487 = ({ const Value t169488 = d_74090; if (t169488.none()) goto L169486; get(t169488, NM(0), SITE(111104)); }); L169486: t169487; }); equal(t169489, ({ 0.0; undefined; })); })) {
continue;
}
const Value t169490 = listOf(f12262(f3_74089, Value((30.0 - num(get(w_74088, NM(74), SITE(111105))))), Value(0.0), out7_74024)); Value x_74091 = element(t169490, 0.0); Value z_74092 = element(t169490, 2.0); double y_74093 = ({ Value t169491 = get(f3_74089, NM(176), SITE(111106)); (num(t169491) - num(get(out7_74024, NM(33), SITE(111107)))); }); Value u_74094 = Value(function(w12270, "u", 1, {d_74090, self}, 2)); Value v_74095 = Value(function(w12271, "v", 1, {d_74090, self}, 2)); const Value t169492 = listOf(get(d_74090, NM(204), SITE(111108))); Value m0_74096 = element(t169492, 0.0); Value h0_74097 = element(t169492, 1.0); Value m1_74098 = element(t169492, 2.0); Value h1_74099 = element(t169492, 3.0);
for (Walk t169493(listed({listed({m0_74096, h0_74097}), listed({m1_74098, h0_74097}), listed({m1_74098, h1_74099}), listed({m0_74096, h0_74097}), listed({m1_74098, h1_74099}), listed({m0_74096, h1_74099})})); t169493.next();) { const Value t169494 = listOf(t169493.now()); Value m3_74102 = element(t169494, 0.0); Value h4_74103 = element(t169494, 1.0);
(void)({ const Value t169495 = V3_74026; ({ const Value t169496[] = {x_74091, add(Value(y_74093), h4_74103), z_74092, ({ const Value t169497[] = {m3_74102}; call(u_74094, undefined, t169497, uint32_t(1)); }), ({ const Value t169498[] = {h4_74103}; call(v_74095, undefined, t169498, uint32_t(1)); }), ({ const Value t169499 = m3_74102; truthy(t169499) ? t169499 : Value(0.001); }), Value(1.0)}; invoke(t169495, NM(5), SITE(111109), t169496, uint32_t(7)); }); });
}
}
}
}
return V3_74026;
}
// move 99475
Value w12360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74367 = c[0]; 
Value S37_74368 = get(self, NM(616), SITE(111451)); Value K_74369 = get(self, NM(956), SITE(111452)); Value B8_74370 = get(self, NM(766), SITE(111453)); Value Z5_74371 = get(self, NM(585), SITE(111454)); Value wind_74372 = get(self, NM(237), SITE(111455));
{ double i_74373 = 0.0;
for (; ({ double t169994 = i_74373; less(Value(t169994), lengthOf(S37_74368, SITE(111456)), 0); }); (void)(i_74373 = (i_74373 + 9.0))) {
if (less(element(S37_74368, (i_74373 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t169999 = ({ const Value t169995 = S37_74368; const Value t169996 = Value((i_74373 + 5.0)); const Value t169997 = element(t169995, t169996); const Value t169998 = add(t169997, dt_74367); put(t169995, t169996, t169998); t169998; }); less(t169999, element(S37_74368, (i_74373 + 4.0)), 3); })) {
{
(void)({ const double t170000 = 0.0; put(S37_74368, Value((i_74373 + 4.0)), Value(t170000)); t170000; });
continue;
}
}
Value m3_74374 = ({ Value t170001 = G.SM_3054; element(t170001, element(S37_74368, (i_74373 + 6.0))); }); double d_74375 = std::exp(((-num(element(m3_74374, 5.0))) * num(dt_74367)));
(void)({ double t170003 = (i_74373 + 2.0); ({ const Value t170002 = add(wind_74372, Value(((num(element(S37_74368, (i_74373 + 2.0))) - num(wind_74372)) * d_74375))); put(S37_74368, Value(t170003), t170002); t170002; }); });
(void)({ double t170006 = (i_74373 + 3.0); ({ const double t170005 = ({ double t170004 = (num(element(S37_74368, (i_74373 + 3.0))) * d_74375); (t170004 + (num(element(m3_74374, 4.0)) * num(dt_74367))); }); put(S37_74368, Value(t170006), Value(t170005)); t170005; }); });
(void)({ const Value t170007 = S37_74368; const Value t170008 = Value(i_74373); const Value t170009 = element(t170007, t170008); const Value t170010 = add(t170009, Value((num(element(S37_74368, (i_74373 + 2.0))) * num(dt_74367)))); put(t170007, t170008, t170010); t170010; });
(void)({ double t170013 = (i_74373 + 1.0); ({ const double t170012 = Jmax(0.03, num(({ Value t170011 = element(S37_74368, (i_74373 + 1.0)); add(t170011, Value((num(element(S37_74368, (i_74373 + 3.0))) * num(dt_74367)))); }))); put(S37_74368, Value(t170013), Value(t170012)); t170012; }); });
}
}
} }
{ double i_74376 = 0.0;
for (; ({ double t170015 = i_74376; less(Value(t170015), lengthOf(K_74369, SITE(111457)), 0); }); (void)(i_74376 = (i_74376 + 6.0))) {
if (less(element(K_74369, (i_74376 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t170016 = K_74369; const Value t170017 = Value((i_74376 + 4.0)); const Value t170018 = element(t170016, t170017); const double t170019 = (num(t170018) - num(dt_74367)); put(t170016, t170017, Value(t170019)); t170019; });
{
double q2_74377 = std::exp(((-1.6) * num(dt_74367)));
(void)({ const Value t170020 = K_74369; const Value t170021 = Value((i_74376 + 2.0)); const Value t170022 = element(t170020, t170021); const double t170023 = (num(t170022) * q2_74377); put(t170020, t170021, Value(t170023)); t170023; });
(void)({ double t170026 = (i_74376 + 3.0); ({ const double t170025 = ({ double t170024 = (num(element(K_74369, (i_74376 + 3.0))) * q2_74377); (t170024 - (G.G9_3047 * num(dt_74367))); }); put(K_74369, Value(t170026), Value(t170025)); t170025; }); });
}
(void)({ const Value t170027 = K_74369; const Value t170028 = Value(i_74376); const Value t170029 = element(t170027, t170028); const Value t170030 = add(t170029, Value((num(element(K_74369, (i_74376 + 2.0))) * num(dt_74367)))); put(t170027, t170028, t170030); t170030; });
(void)({ const Value t170031 = K_74369; const Value t170032 = Value((i_74376 + 1.0)); const Value t170033 = element(t170031, t170032); const Value t170034 = add(t170033, Value((num(element(K_74369, (i_74376 + 3.0))) * num(dt_74367)))); put(t170031, t170032, t170034); t170034; });
if (less(element(K_74369, (i_74376 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t170035 = 0.0; put(K_74369, Value((i_74376 + 1.0)), Value(t170035)); t170035; });
(void)({ const Value t170036 = K_74369; const Value t170037 = Value((i_74376 + 3.0)); const Value t170038 = element(t170036, t170037); const double t170039 = (num(t170038) * (-0.35)); put(t170036, t170037, Value(t170039)); t170039; });
(void)({ const Value t170040 = K_74369; const Value t170041 = Value((i_74376 + 2.0)); const Value t170042 = element(t170040, t170041); const double t170043 = (num(t170042) * 0.7); put(t170040, t170041, Value(t170043)); t170043; });
}
}
}
}
} }
{ double i_74378 = 0.0;
for (; ({ double t170045 = i_74378; less(Value(t170045), lengthOf(B8_74370, SITE(111458)), 0); }); (void)(i_74378 = (i_74378 + 11.0))) {
if ((less(element(B8_74370, (i_74378 + 9.0)), Value(0.0), 1) && less(element(B8_74370, (i_74378 + 9.0)), Value(3.0), 0))) {
{
{
double j_74388 = ((i_74378 / 11.0) * 3.0);
(void)({ const Value t170046 = Z5_74371; const Value t170047 = Value(j_74388); const Value t170048 = element(t170046, t170047); const Value t170049 = add(t170048, Value((num(element(Z5_74371, (j_74388 + 1.0))) * num(dt_74367)))); put(t170046, t170047, t170049); t170049; });
if (equal(element(B8_74370, (i_74378 + 3.0)), Value(0.0))) {
(void)({ const Value t170050 = Z5_74371; const Value t170051 = Value((j_74388 + 1.0)); const Value t170052 = element(t170050, t170051); const double t170053 = (num(t170052) * std::exp(((-num(dt_74367)) * 4.0))); put(t170050, t170051, Value(t170053)); t170053; });
}
}
Value ty_74379 = element(B8_74370, (i_74378 + 8.0)); bool cap3_74380 = ((equal(ty_74379, get(G.BIT_3059, NM(565), SITE(111459))) || equal(ty_74379, get(G.BIT_3059, NM(57), SITE(111460)))) || equal(ty_74379, get(G.BIT_3059, NM(513), SITE(111461)))); bool round13_74381 = (cap3_74380 || equal(ty_74379, get(G.BIT_3059, NM(716), SITE(111462))));
if (equal(element(B8_74370, (i_74378 + 9.0)), Value(2.0))) {
{
(void)({ const Value t170054 = B8_74370; const Value t170055 = Value((i_74378 + 10.0)); const Value t170056 = element(t170054, t170055); const Value t170057 = add(t170056, dt_74367); put(t170054, t170055, t170057); t170057; });
double left_74389 = (2.3 - num(element(B8_74370, (i_74378 + 10.0))));
(void)({ const Value t170058 = B8_74370; const Value t170059 = Value(i_74378); const Value t170060 = element(t170058, t170059); const Value t170061 = add(t170060, Value((num(element(B8_74370, (i_74378 + 2.0))) * num(dt_74367)))); put(t170058, t170059, t170061); t170061; });
(void)({ const Value t170062 = B8_74370; const Value t170063 = Value((i_74378 + 2.0)); const Value t170064 = element(t170062, t170063); const double t170065 = (num(t170064) * std::exp(((-num(dt_74367)) * 2.2))); put(t170062, t170063, Value(t170065)); t170065; });
if ((left_74389 < 0.02)) {
{
(void)({ const double t170066 = 3.0; put(B8_74370, Value((i_74378 + 9.0)), Value(t170066)); t170066; });
(void)({ const double t170067 = 0.03; put(B8_74370, Value((i_74378 + 1.0)), Value(t170067)); t170067; });
}
} else {
(void)({ const Value t170068 = B8_74370; const Value t170069 = Value((i_74378 + 4.0)); const Value t170070 = element(t170068, t170069); const Value t170071 = add(t170070, Value((((5.2 * Jpow((left_74389 / 2.3), (-0.42))) * G.TAU53_3046) * num(dt_74367)))); put(t170068, t170069, t170071); t170071; });
}
continue;
}
}
double air_74382 = (((equal(ty_74379, get(G.BIT_3059, NM(1175), SITE(111463))) || equal(ty_74379, get(G.BIT_3059, NM(2925), SITE(111464)))) || equal(ty_74379, get(G.BIT_3059, NM(550), SITE(111465)))) ? 0.5 : 0.08); double V3_74383 = ({ Value t170072 = element(B8_74370, (i_74378 + 2.0)); Jhypot(num(t170072), num(element(B8_74370, (i_74378 + 3.0)))); }); double dr_74384 = std::exp(((((-air_74382) * V3_74383) * num(dt_74367)) * 0.12));
(void)({ const Value t170073 = B8_74370; const Value t170074 = Value((i_74378 + 2.0)); const Value t170075 = element(t170073, t170074); const double t170076 = (num(t170075) * dr_74384); put(t170073, t170074, Value(t170076)); t170076; });
(void)({ double t170079 = (i_74378 + 3.0); ({ const double t170078 = ({ double t170077 = (num(element(B8_74370, (i_74378 + 3.0))) * dr_74384); (t170077 - (G.G9_3047 * num(dt_74367))); }); put(B8_74370, Value(t170079), Value(t170078)); t170078; }); });
(void)({ const Value t170080 = B8_74370; const Value t170081 = Value(i_74378); const Value t170082 = element(t170080, t170081); const Value t170083 = add(t170082, Value((num(element(B8_74370, (i_74378 + 2.0))) * num(dt_74367)))); put(t170080, t170081, t170083); t170083; });
if (truthy(({ const Value t170087 = ({ const Value t170086 = get(self, NM(838), SITE(111466)); !truthy(t170086) ? t170086 : Value(({ Value t170085 = element(B8_74370, i_74378); less(t170085, Value((num(({ const Value t170084 = get(self, NM(2926), SITE(111467)); !t170084.none() ? t170084 : Value((num(get(get(self, NM(2927), SITE(111468)), NM(509), SITE(111469))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t170087) ? t170087 : Value(less(element(B8_74370, (i_74378 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t170088 = B8_74370; const Value t170089 = Value((i_74378 + 2.0)); const Value t170090 = element(t170088, t170089); const double t170091 = (num(t170090) * (-0.25)); put(t170088, t170089, Value(t170091)); t170091; });
}
(void)({ const Value t170092 = B8_74370; const Value t170093 = Value((i_74378 + 1.0)); const Value t170094 = element(t170092, t170093); const Value t170095 = add(t170094, Value((num(element(B8_74370, (i_74378 + 3.0))) * num(dt_74367)))); put(t170092, t170093, t170095); t170095; });
(void)({ const Value t170096 = B8_74370; const Value t170097 = Value((i_74378 + 4.0)); const Value t170098 = element(t170096, t170097); const Value t170099 = add(t170098, Value((num(element(B8_74370, (i_74378 + 5.0))) * num(dt_74367)))); put(t170096, t170097, t170099); t170099; });
Value low9_74385 = (round13_74381 ? element(B8_74370, (i_74378 + 6.0)) : Value(Jmax(0.015, ({ double t170101 = (({ double t170100 = std::fabs(std::sin(num(element(B8_74370, (i_74378 + 4.0))))); (t170100 * num(element(B8_74370, (i_74378 + 6.0)))); }) * 0.5); (t170101 + (num(element(B8_74370, (i_74378 + 7.0))) * 0.5)); }))));
if (less(element(B8_74370, (i_74378 + 1.0)), low9_74385, 3)) {
continue;
}
(void)({ const Value t170102 = low9_74385; put(B8_74370, Value((i_74378 + 1.0)), t170102); t170102; });
Value vy_74386 = element(B8_74370, (i_74378 + 3.0));
if (less(vy_74386, Value((-0.35)), 0)) {
{
(void)({ double t170105 = (i_74378 + 3.0); ({ const double t170104 = ({ double t170103 = (-num(vy_74386)); (t170103 * num(element(G.BOUNCE_3060, ty_74379))); }); put(B8_74370, Value(t170105), Value(t170104)); t170104; }); });
(void)({ const Value t170106 = B8_74370; const Value t170107 = Value((i_74378 + 2.0)); const Value t170108 = element(t170106, t170107); const double t170109 = (num(t170108) * (1.0 - (num(element(G.GRIP_3061, ty_74379)) * 0.4))); put(t170106, t170107, Value(t170109)); t170109; });
(void)({ double t170113 = (i_74378 + 5.0); ({ const double t170112 = (round13_74381 ? ({ double t170110 = (-num(element(B8_74370, (i_74378 + 2.0)))); (t170110 / num(element(B8_74370, (i_74378 + 6.0)))); }) : ({ double t170111 = (num(element(B8_74370, (i_74378 + 5.0))) * 0.6); (t170111 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B8_74370, Value(t170113), Value(t170112)); t170112; }); });
continue;
}
}
(void)({ const double t170114 = 0.0; put(B8_74370, Value((i_74378 + 3.0)), Value(t170114)); t170114; });
double f3_74387 = (({ double t170116 = ({ Value t170115 = element(G.GRIP_3061, ty_74379); (num(t170115) * G.G9_3047); }); (t170116 * (cap3_74380 ? 0.35 : (equal(ty_74379, get(G.BIT_3059, NM(716), SITE(111470))) ? 0.4 : 1.0))); }) * num(dt_74367));
(void)({ double t170119 = (i_74378 + 2.0); ({ const double t170118 = ((std::fabs(num(element(B8_74370, (i_74378 + 2.0)))) <= f3_74387) ? 0.0 : ({ Value t170117 = element(B8_74370, (i_74378 + 2.0)); (num(t170117) - (Jsign(num(element(B8_74370, (i_74378 + 2.0)))) * f3_74387)); })); put(B8_74370, Value(t170119), Value(t170118)); t170118; }); });
if (round13_74381) {
(void)({ double t170122 = (i_74378 + 5.0); ({ const double t170121 = ({ double t170120 = (-num(element(B8_74370, (i_74378 + 2.0)))); (t170120 / num(element(B8_74370, (i_74378 + 6.0)))); }); put(B8_74370, Value(t170122), Value(t170121)); t170121; }); });
} else {
{
double flat9_74390 = (Jround((num(element(B8_74370, (i_74378 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t170123 = B8_74370; const Value t170124 = Value((i_74378 + 4.0)); const Value t170125 = element(t170123, t170124); const Value t170126 = add(t170125, Value(({ double t170127 = (flat9_74390 - num(element(B8_74370, (i_74378 + 4.0)))); (t170127 * Jmin(1.0, (num(dt_74367) * 14.0))); }))); put(t170123, t170124, t170126); t170126; });
(void)({ const Value t170128 = B8_74370; const Value t170129 = Value((i_74378 + 5.0)); const Value t170130 = element(t170128, t170129); const double t170131 = (num(t170130) * std::exp(((-num(dt_74367)) * 12.0))); put(t170128, t170129, Value(t170131)); t170131; });
}
}
if (cap3_74380) {
{
if (((!truthy(get(self, NM(2003), SITE(111471))) || less(get(get(self, NM(2003), SITE(111472)), NM(93), SITE(111473)), Value(0.9), 1)) && (std::fabs(num(element(B8_74370, (i_74378 + 2.0)))) < 0.45))) {
{
(void)({ const double t170132 = 2.0; put(B8_74370, Value((i_74378 + 9.0)), Value(t170132)); t170132; });
(void)({ const double t170133 = 0.0; put(B8_74370, Value((i_74378 + 10.0)), Value(t170133)); t170133; });
(void)({ const double t170134 = 0.0; put(B8_74370, Value((i_74378 + 4.0)), Value(t170134)); t170134; });
}
}
}
} else {
if ((equal(element(B8_74370, (i_74378 + 2.0)), Value(0.0)) && (std::fabs(num(element(B8_74370, (i_74378 + 5.0)))) < 0.2))) {
{
(void)({ const double t170135 = 3.0; put(B8_74370, Value((i_74378 + 9.0)), Value(t170135)); t170135; });
if (!round13_74381) {
{
(void)({ double t170137 = (i_74378 + 4.0); ({ const double t170136 = (Jround((num(element(B8_74370, (i_74378 + 4.0))) / M_PI)) * M_PI); put(B8_74370, Value(t170137), Value(t170136)); t170136; }); });
(void)({ double t170139 = (i_74378 + 1.0); ({ const double t170138 = (num(element(B8_74370, (i_74378 + 7.0))) * 0.5); put(B8_74370, Value(t170139), Value(t170138)); t170138; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// stopAt 100236
Value f12413(double s2_74641, Value stops2_74619) { 
return ({ const Value t170843 = stops2_74619; ({ const Value t170844[] = {Value(function(w12414, "", 1, {Value(s2_74641)}, 2))}; invoke(t170843, NM(326), SITE(112089), t170844, uint32_t(1)); }); });
}
// function 100373
Value w12437(const Call& c) { (void)c;     Value i_74746 = c[0]; 
return Value(equal(get(i_74746, NM(9), SITE(112197)), TX(182)));
}
// function 100384
Value w12441(const Call& c) { (void)c;   const Value p_74758 = c.fn->held_()[0];  Value q2_74764 = c[0]; 
return Value((({ Value t170957 = get(p_74758, NM(81), SITE(112241)); less(t170957, Value((num(get(q2_74764, NM(100), SITE(112242))) - 0.1)), 1); }) && ({ Value t170958 = get(p_74758, NM(81), SITE(112243)); less(t170958, add(get(q2_74764, NM(169), SITE(112244)), Value(0.1)), 0); })));
}
// signal 100555
Value w12471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74910 = c[0]; Value i_74911 = c[1]; Value at11_74912 = c[2]; Value out7_74913 = c[3]; 
Value p_74914 = ({ const Value t171301 = self; ({ const Value t171302[] = {Value((num(get(i_74911, NM(81), SITE(112485))) - 1.0)), out7_74913}; invoke(t171301, NM(199), SITE(112486), t171302, uint32_t(2)); }); });
for (Walk t171303(listed({listed({add(({ Value t171305 = get(p_74914, NM(1655), SITE(112487)); add(t171305, Value(G.KERB_795)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t171306 = (-num(get(p_74914, NM(1628), SITE(112488)))); (t171306 - G.KERB_795); }) - 0.07)), Value((-1.0))})})); t171303.next();) { const Value t171304 = listOf(t171303.now()); Value o_74915 = element(t171304, 0.0); Value dir_74916 = element(t171304, 1.0);
{
(void)({ const Value t171307 = self; ({ const Value t171308[] = {L2_74910, p_74914, at11_74912, o_74915, Value(0.14), Value(5.4), Value(0.14), G.DARK7_3117}; invoke(t171307, NM(849), SITE(112489), t171308, uint32_t(8)); }); });
(void)({ const Value t171309 = self; ({ const Value t171310[] = {L2_74910, p_74914, at11_74912, Value((num(o_74915) - (Jsign(num(o_74915)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK7_3117, Value(5.3)}; invoke(t171309, NM(849), SITE(112490), t171310, uint32_t(9)); }); });
(void)({ const Value t171311 = self; ({ const Value t171312[] = {L2_74910, p_74914, at11_74912, Value((num(o_74915) - (Jsign(num(o_74915)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t171311, NM(849), SITE(112491), t171312, uint32_t(9)); }); });
if (less(dir_74916, Value(0.0), 1)) {
(void)({ const Value t171315 = ({ const Value t171314 = out7_74913; Value t171313 = get(t171314, NM(2945), SITE(112492)); if (!truthy(t171313)) { t171313 = Value(array()); set(t171314, NM(2945), t171313, SITE(112493)); } t171313; }); ({ const Value t171316[] = {made(SHAPE(1829), {i_74911, listed({({ const Value t171317[] = {p_74914, Value((num(o_74915) - 2.9)), add(get(p_74914, NM(176), SITE(112494)), Value(5.6))}; call(at11_74912, undefined, t171317, uint32_t(3)); }), ({ const Value t171318[] = {p_74914, Value((num(o_74915) - 2.9)), add(get(p_74914, NM(176), SITE(112495)), Value(5.27))}; call(at11_74912, undefined, t171318, uint32_t(3)); }), ({ const Value t171319[] = {p_74914, Value((num(o_74915) - 2.9)), add(get(p_74914, NM(176), SITE(112496)), Value(4.94))}; call(at11_74912, undefined, t171319, uint32_t(3)); })})})}; invoke(t171315, NM(5), SITE(112497), t171316, uint32_t(1)); }); });
}
}
}
return undefined;
}
// making 101258
static Sleeper g12584(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_75637 = c[0]; 
Box* kind3_75648 = box();
Value c2_75638 = get(self, NM(99), SITE(113974)); const Value t172693 = q2_75637; needObject(t172693); Value a2_75639 = get(t172693, NM(100), SITE(113975)); Value W6_75640 = get(t172693, NM(736), SITE(113976)); Value H5_75641 = get(t172693, NM(176), SITE(113977)); Value F6_75642 = get(t172693, NM(247), SITE(113978)); Value B8_75643 = (truthy(({ const Value t172696 = get(self, NM(799), SITE(113984)); !truthy(t172696) ? t172696 : Value((std::fabs(({ Value t172695 = get(get(q2_75637, NM(92), SITE(113985)), NM(81), SITE(113986)); (num(t172695) - num(get(get(self, NM(799), SITE(113987)), NM(6), SITE(113988)))); })) < 6000.0)); })) ? get(self, NM(799), SITE(113979)) : ({ const Value t172694 = made(SHAPE(1850), {a2_75639, Value(0.0), get(get(q2_75637, NM(92), SITE(113980)), NM(81), SITE(113981)), construct(global(NM(369), SITE(113982)), nullptr, uint32_t(0))}); set(self, NM(799), t172694, SITE(113983)); t172694; }));
(void)({ const Value t172697 = B8_75643; const Value t172699 = get(t172697, NM(1195), SITE(113989)); const Value t172700 = add(t172699, ({ const Value t172701[] = {Value((num(a2_75639) - num(get(B8_75643, NM(100), SITE(113990)))))}; call(G.wrap_3129, undefined, t172701, uint32_t(1)); })); set(t172697, NM(1195), t172700, SITE(113991)); t172700; });
(void)({ const Value t172702 = a2_75639; set(B8_75643, NM(100), t172702, SITE(113992)); t172702; });
(void)({ const Value t172703 = get(get(q2_75637, NM(92), SITE(113993)), NM(81), SITE(113994)); set(B8_75643, NM(6), t172703, SITE(113995)); t172703; });
Value stay_75644 = made(SHAPE(1851), {get(B8_75643, NM(81), SITE(113996)), get(B8_75643, NM(1195), SITE(113997)), get(get(q2_75637, NM(92), SITE(113998)), NM(81), SITE(113999)), get(B8_75643, NM(573), SITE(114000)), ({ const Value t172704 = get(get(q2_75637, NM(92), SITE(114001)), NM(94), SITE(114002)); truthy(t172704) ? t172704 : Value(0.0); }), Value(array())}); double low9_75645 = (({ double t172705 = (num(H5_75641) - (G.DOWN_3127 * num(F6_75642))); (t172705 + ((num(F6_75642) / 30.0) * 4.6)); }) / num(H5_75641));
if ((!equal(get(self, NM(736), SITE(114003)), W6_75640) || !equal(get(self, NM(176), SITE(114004)), H5_75641))) {
{
(void)({ const Value t172706 = W6_75640; set(self, NM(736), t172706, SITE(114005)); t172706; });
(void)({ const Value t172707 = H5_75641; set(self, NM(176), t172707, SITE(114006)); t172707; });
(void)({ const Value t172708 = W6_75640; set(get(c2_75638, NM(1461), SITE(114007)), NM(51), t172708, SITE(114008)); t172708; });
(void)({ const Value t172709 = H5_75641; set(get(c2_75638, NM(1461), SITE(114009)), NM(338), t172709, SITE(114010)); t172709; });
}
}
Box* r_75646 = box(undefined);
Value one7_75647 = Value(function(w12585, "one7", 1, {Value(reinterpret_cast<uint64_t>(kind3_75648), 0), stay_75644, c2_75638, W6_75640, H5_75641, q2_75637, F6_75642, a2_75639, Value(low9_75645), Value(reinterpret_cast<uint64_t>(r_75646), 0), self}, 2)); kind3_75648->v = get(({ const Value t172710[] = {get(self, NM(32), SITE(114011))}; call(G.heavenOf_1258, undefined, t172710, uint32_t(1)); }), NM(1159), SITE(114012));
Value d0_75649 = Value(0.0);
{ double i_75659 = 0.0;
for (; (i_75659 < 40.0); (i_75659 = (i_75659 + 1.0))) {
{
(void)({ const Value t172712[] = {Value(true)}; call(one7_75647, undefined, t172712, uint32_t(1)); });
if (((i_75659 > 1.0) && !truthy(get(({ const Value t172713[] = {get(self, NM(32), SITE(114013))}; call(G.heavenOf_1258, undefined, t172713, uint32_t(1)); }), NM(891), SITE(114014))))) {
break;
}
(void)({ Value t172714 = d0_75649; if (!truthy(t172714)) { t172714 = ({ const Value t172716 = get(({ const Value t172715[] = {get(self, NM(32), SITE(114015))}; call(G.heavenOf_1258, undefined, t172715, uint32_t(1)); }), NM(2671), SITE(114016)); truthy(t172716) ? t172716 : Value(1.0); }); d0_75649 = t172714; } t172714; });
(void)(co_await Rest{Value(({ double t172720 = (0.05 + (0.15 * (1.0 - ({ Value t172718 = get(({ const Value t172717[] = {get(self, NM(32), SITE(114017))}; call(G.heavenOf_1258, undefined, t172717, uint32_t(1)); }), NM(2671), SITE(114018)); (num(t172718) / num(d0_75649)); })))); (t172720 + ({ double t172719 = (0.3 * i_75659); (t172719 / (i_75659 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(32), SITE(114019)), NM(62), SITE(114020)), NM(1308), SITE(114021)))) {
{
(void)(co_await Each{({ const Value t172722 = ({ const Value t172721[] = {get(self, NM(32), SITE(114022))}; call(G.heavenOf_1258, undefined, t172721, uint32_t(1)); }); invoke(t172722, NM(2964), SITE(114023), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one7_75647, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t172725 = ({ const bool t172723 = !truthy(get(self, NM(1310), SITE(114024))); t172723 ? Value(t172723) : get(q2_75637, NM(1313), SITE(114025)); }); truthy(t172725) ? t172725 : Value((std::fabs(({ Value t172724 = get(get(q2_75637, NM(92), SITE(114026)), NM(81), SITE(114027)); (num(t172724) - num(get(get(self, NM(1310), SITE(114028)), NM(81), SITE(114029)))); })) > 5200.0)); }))) {
(void)({ const Value t172726 = made(SHAPE(1852), {get(get(q2_75637, NM(92), SITE(114030)), NM(81), SITE(114031)), a2_75639}); set(self, NM(1310), t172726, SITE(114032)); t172726; });
}
double off3_75650 = ((-num(({ const Value t172727[] = {Value((num(a2_75639) - num(get(get(self, NM(1310), SITE(114033)), NM(100), SITE(114034)))))}; call(G.wrap_3129, undefined, t172727, uint32_t(1)); }))) * num(F6_75642));
double top2_75651 = Jmax(0.0, std::floor(({ Value t172728 = get(r_75646->v, NM(574), SITE(114035)); (num(t172728) - (0.62 * num(F6_75642))); }))); double HH2_75652 = (num(H5_75641) - top2_75651); Value far6_75653 = ({ const Value t172730 = self; Value t172729 = get(t172730, NM(305), SITE(114036)); if (!truthy(t172729)) { t172729 = ({ const Value t172733 = ({ const Value t172731 = global(NM(30), SITE(114038)); ({ const Value t172732[] = {TX(303)}; invoke(t172731, NM(591), SITE(114039), t172732, uint32_t(1)); }); }); ({ const Value t172734[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t172733, NM(592), SITE(114040), t172734, uint32_t(2)); }); }); set(t172730, NM(305), t172729, SITE(114037)); } t172729; });
if ((!equal(get(get(far6_75653, NM(1461), SITE(114041)), NM(51), SITE(114042)), W6_75640) || !equal(get(get(far6_75653, NM(1461), SITE(114043)), NM(338), SITE(114044)), Value(HH2_75652)))) {
{
(void)({ const Value t172735 = W6_75640; set(get(far6_75653, NM(1461), SITE(114045)), NM(51), t172735, SITE(114046)); t172735; });
(void)({ const double t172736 = HH2_75652; set(get(far6_75653, NM(1461), SITE(114047)), NM(338), Value(t172736), SITE(114048)); t172736; });
}
} else {
{
(void)({ const Value t172737 = far6_75653; ({ const Value t172738[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t172737, NM(1008), SITE(114049), t172738, uint32_t(6)); }); });
(void)({ const Value t172739 = far6_75653; ({ const Value t172740[] = {Value(0.0), Value(0.0), W6_75640, Value(HH2_75652)}; invoke(t172739, NM(1687), SITE(114050), t172740, uint32_t(4)); }); });
}
}
(void)({ Value t172742 = made(SHAPE(1779), {Value(0.0), Value((-top2_75651)), W6_75640, H5_75641}); Value t172743 = get(self, NM(32), SITE(114051)); f1872(far6_75653, t172742, t172743, ({ Obj* t172741 = object(15); copyInto(t172741, get(q2_75637, NM(92), SITE(114052))); t172741->put(NM(94), get(self, NM(2457), SITE(114053))); t172741->put(NM(81), get(get(self, NM(1310), SITE(114054)), NM(81), SITE(114055))); t172741->put(NM(1302), null); t172741->put(NM(6), Value(0.5)); t172741->put(NM(128), Value((num(F6_75642) / 30.0))); t172741->put(NM(1303), Value(1.0)); t172741->put(NM(173), Value(0.0)); t172741->put(NM(351), Value(0.0)); t172741->put(NM(820), Value(0.0)); t172741->put(NM(288), a2_75639); t172741->put(NM(259), TX(1619)); t172741->put(NM(40), Value(true)); t172741->put(NM(707), Value(off3_75650)); t172741->put(NM(423), Value(low9_75645)); Value{t172741}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet9_75654 = Value(function(w12586, "sheet9", 2, {self}, 2));
Value all6_75655 = ({ const Value t172745 = self; Value t172744 = get(t172745, NM(2965), SITE(114056)); if (!truthy(t172744)) { t172744 = construct(global(NM(428), SITE(114058)), nullptr, uint32_t(0)); set(t172745, NM(2965), t172744, SITE(114057)); } t172744; }); Value clouds2_75656 = Value(array());
for (Walk t172746(get(stay_75644, NM(83), SITE(114059))); t172746.next();) { Value e_75665 = t172746.now();
{
Value p_75666 = get(e_75665, NM(524), SITE(114060));
if (!truthy(get(p_75666, NM(642), SITE(114061)))) {
continue;
}
if ((({ Value t172747 = get(p_75666, NM(2288), SITE(114062)); !equal(t172747, get(p_75666, NM(6), SITE(114063))); }) || !truthy(get(p_75666, NM(1283), SITE(114064))))) {
{
Value t_75667 = ({ const Value t172748 = get(self, NM(278), SITE(114065)); ({ const Value t172749[] = {get(p_75666, NM(581), SITE(114066)), get(p_75666, NM(1160), SITE(114067)), Value(false)}; invoke(t172748, NM(1283), SITE(114068), t172749, uint32_t(3)); }); });
(void)({ const Value t172750 = get(self, NM(278), SITE(114069)); ({ const Value t172751[] = {t_75667, get(p_75666, NM(642), SITE(114070)), Value(0.0), Value(0.0), Value(false)}; invoke(t172750, NM(134), SITE(114071), t172751, uint32_t(5)); }); });
if (truthy(get(p_75666, NM(1283), SITE(114072)))) {
(void)({ const Value t172752 = get(self, NM(278), SITE(114073)); ({ const Value t172753[] = {get(p_75666, NM(1283), SITE(114074))}; invoke(t172752, NM(896), SITE(114075), t172753, uint32_t(1)); }); });
}
(void)({ const Value t172754 = t_75667; set(p_75666, NM(1283), t172754, SITE(114076)); t172754; });
(void)({ const Value t172755 = get(p_75666, NM(6), SITE(114077)); set(p_75666, NM(2288), t172755, SITE(114078)); t172755; });
(void)({ const Value t172756 = all6_75655; ({ const Value t172757[] = {p_75666}; invoke(t172756, NM(432), SITE(114079), t172757, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_75656, SITE(114080))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t172758 = clouds2_75656; ({ const Value t172759[] = {made(SHAPE(1853), {get(e_75665, NM(1), SITE(114081)), get(get(p_75666, NM(1283), SITE(114082)), NM(1), SITE(114083)), get(e_75665, NM(1208), SITE(114084)), get(e_75665, NM(74), SITE(114085)), get(e_75665, NM(1202), SITE(114086)), get(e_75665, NM(32), SITE(114087)), get(e_75665, NM(155), SITE(114088)), get(e_75665, NM(234), SITE(114089)), get(e_75665, NM(571), SITE(114090)), get(e_75665, NM(142), SITE(114091)), get(e_75665, NM(1181), SITE(114092))})}; invoke(t172758, NM(5), SITE(114093), t172759, uint32_t(1)); }); });
}
}
for (Walk t172760(all6_75655); t172760.next();) { Value p_75668 = t172760.now();
if (!truthy(get(p_75668, NM(642), SITE(114094)))) {
{
(void)({ const Value t172761 = get(self, NM(278), SITE(114095)); ({ const Value t172762[] = {get(p_75668, NM(1283), SITE(114096))}; invoke(t172761, NM(896), SITE(114097), t172762, uint32_t(1)); }); });
(void)({ const Value t172763 = null; set(p_75668, NM(1283), t172763, SITE(114098)); t172763; });
(void)({ const Value t172764 = all6_75655; ({ const Value t172765[] = {p_75668}; invoke(t172764, NM(471), SITE(114099), t172765, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(1854), {({ const Value t172766[] = {get(self, NM(107), SITE(114100)), get(c2_75638, NM(1461), SITE(114101))}; call(sheet9_75654, undefined, t172766, uint32_t(2)); }), a2_75639, get(r_75646->v, NM(574), SITE(114102)), W6_75640, H5_75641, F6_75642, ({ const Value t172767[] = {({ const Value t172769 = self; Value t172768 = get(t172769, NM(2968), SITE(114103)); if (!truthy(t172768)) { t172768 = Value(array()); set(t172769, NM(2968), t172768, SITE(114104)); } t172768; }), get(far6_75653, NM(1461), SITE(114105))}; call(sheet9_75654, undefined, t172767, uint32_t(2)); }), Value(top2_75651), Value(HH2_75652), clouds2_75656, get(get(q2_75637, NM(92), SITE(114106)), NM(81), SITE(114107)), ({ const Value t172771 = get(({ const Value t172770[] = {get(self, NM(32), SITE(114108))}; call(G.heavenOf_1258, undefined, t172770, uint32_t(1)); }), NM(1261), SITE(114109)); truthy(t172771) ? t172771 : listed({Value(0.0), Value(0.0)}); })});
}
Value w12584(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g12584(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 103791
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76204 = c[0]; 
for (Walk t174412(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t174412.next();) { const Value t174413 = listOf(t174412.now()); Value y_76205 = element(t174413, 0.0); Value x_76206 = element(t174413, 1.0);
(void)({ const Value t174414 = P14_76204; ({ const Value t174415[] = {({ const Value t174416[] = {Value((num(x_76206) - 4.0)), y_76205, add(x_76206, Value(3.0)), add(y_76205, Value(6.0)), Value(1.4)}; call(G.bx_3162, undefined, t174416, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174414, NM(169), SITE(114943), t174415, uint32_t(3)); }); });
}
(void)({ const Value t174417 = P14_76204; ({ const Value t174418[] = {TX(8084), Value(0.9), TX(2299), Value(0.9)}; invoke(t174417, NM(156), SITE(114944), t174418, uint32_t(4)); }); });
(void)({ const Value t174419 = P14_76204; ({ const Value t174420[] = {TX(8085), Value(0.6), TX(2299), Value(0.7)}; invoke(t174419, NM(1709), SITE(114945), t174420, uint32_t(4)); }); });
(void)({ const Value t174421[] = {P14_76204, ({ const Value t174422[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3161, undefined, t174422, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3204, undefined, t174421, uint32_t(5)); });
(void)({ const Value t174423 = P14_76204; ({ const Value t174424[] = {({ const Value t174425[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3161, undefined, t174425, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t174423, NM(1710), SITE(114946), t174424, uint32_t(4)); }); });
(void)({ const Value t174426[] = {P14_76204, Value(36.0), Value(57.0), TX(2304), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_5881, undefined, t174426, uint32_t(7)); });
(void)({ const Value t174427[] = {P14_76204, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8072), Value(true), Value(1.6)}; call(G.lam_5878, undefined, t174427, uint32_t(5)); });
(void)({ const Value t174428 = P14_76204; ({ const Value t174429[] = {({ const Value t174430[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3162, undefined, t174430, uint32_t(5)); }), TX(2304)}; invoke(t174428, NM(154), SITE(114947), t174429, uint32_t(2)); }); });
(void)({ const Value t174431 = P14_76204; ({ const Value t174432[] = {({ const Value t174433[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3162, undefined, t174433, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t174431, NM(154), SITE(114948), t174432, uint32_t(3)); }); });
(void)({ const Value t174434[] = {P14_76204, Value(96.0), TX(1685), Value((-31.0))}; call(G.plate3_5882, undefined, t174434, uint32_t(4)); });
(void)({ const Value t174435[] = {P14_76204, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3206, undefined, t174435, uint32_t(6)); });
(void)({ const Value t174436 = P14_76204; ({ const Value t174437[] = {TX(1405), ({ const Value t174438[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3162, undefined, t174438, uint32_t(5)); })}; invoke(t174436, NM(217), SITE(114949), t174437, uint32_t(2)); }); });
(void)({ const Value t174439[] = {P14_76204, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174439, uint32_t(4)); });
return undefined;
}
// first 105639
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76512 = c[0]; Value back4_76513 = c[1]; 
if (!truthy(back4_76513)) {
{
Value v_76514 = ({ const Value t176359[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3161, undefined, t176359, uint32_t(6)); });
(void)({ const Value t176360 = P14_76512; ({ const Value t176361[] = {v_76514, TX(1407)}; invoke(t176360, NM(154), SITE(115497), t176361, uint32_t(2)); }); });
(void)({ const Value t176362 = P14_76512; ({ const Value t176363[] = {v_76514, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.3), TX(1551), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.25)}), listed({Value(0.75), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t176362, NM(192), SITE(115498), t176363, uint32_t(4)); }); });
(void)({ const Value t176364 = P14_76512; ({ const Value t176365[] = {v_76514, Value(0.8), TX(1408), Value(0.6)}; invoke(t176364, NM(156), SITE(115499), t176365, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 105937
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76583 = c[0]; 
(void)({ const Value t176654 = P14_76583; ({ const Value t176655[] = {({ const Value t176656[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3162, undefined, t176656, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176654, NM(154), SITE(115588), t176655, uint32_t(3)); }); });
(void)f4072(P14_76583, made(SHAPE(1882), {Value(124.0), Value(42.0), Value(386.0), TX(32), TX(2349), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2318), listed({Value(42.0), Value(106.0), TX(2318)}), ({ const Value t176657[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3247, undefined, t176657, uint32_t(5)); }), Value(1.0)}));
for (Walk t176658(listed({Value(30.0), Value(60.0), Value(90.0)})); t176658.next();) { Value x_76584 = t176658.now();
(void)({ const Value t176659 = P14_76583; ({ const Value t176660[] = {({ const Value t176661[] = {Value((num(x_76584) - 5.0)), Value(374.0), add(x_76584, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3162, undefined, t176661, uint32_t(5)); }), TX(1410)}; invoke(t176659, NM(169), SITE(115589), t176660, uint32_t(2)); }); });
}
return undefined;
}
// round10 107748
Value w13054(const Call& c) { (void)c;     Value P14_76951 = c[0]; Value d_76952 = c[1]; Value w_76953 = c[2]; Value top2_76954 = c[3]; Value t178832 = c[4]; if (t178832.undef()) t178832 = Value(14.0); Value low9_76955 = t178832; Value t178833 = c[5]; if (t178833.undef()) t178833 = Value(62.0); Value belt2_76956 = t178833; 
(void)({ const Value t178834 = P14_76951; ({ const Value t178835[] = {d_76952, low9_76955, belt2_76956, listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t178834, NM(192), SITE(116292), t178835, uint32_t(4)); }); });
(void)({ const Value t178836 = P14_76951; ({ const Value t178837[] = {d_76952, Value(((-num(w_76953)) / 2.0)), Value((num(w_76953) / 2.0)), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.05), TX(1621), Value(0.42)}), listed({Value(0.16), TX(1621), Value(0.0)}), listed({Value(0.84), TX(1621), Value(0.0)}), listed({Value(0.95), TX(1621), Value(0.42)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t178836, NM(1708), SITE(116293), t178837, uint32_t(4)); }); });
(void)({ const Value t178838 = P14_76951; ({ const Value t178839[] = {d_76952, belt2_76956, top2_76954, listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t178838, NM(192), SITE(116294), t178839, uint32_t(4)); }); });
return undefined;
}
// bonnet 108223
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77044 = c[0]; 
Value d_77045 = ({ const Value t179834[] = {TX(8586)}; call(G.s_3291, undefined, t179834, uint32_t(1)); });
(void)({ const Value t179835 = P14_77044; ({ const Value t179836[] = {d_77045}; invoke(t179835, NM(154), SITE(116635), t179836, uint32_t(1)); }); });
(void)({ const Value t179837 = P14_77044; ({ const Value t179838[] = {d_77045, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t179837, NM(192), SITE(116636), t179838, uint32_t(4)); }); });
(void)({ const Value t179839 = P14_77044; ({ const Value t179840[] = {({ const Value t179841[] = {TX(8587)}; call(G.s_3291, undefined, t179841, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t179839, NM(156), SITE(116637), t179840, uint32_t(4)); }); });
(void)({ const Value t179842 = P14_77044; ({ const Value t179843[] = {({ const Value t179844[] = {TX(8588)}; call(G.s_3291, undefined, t179844, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t179842, NM(156), SITE(116638), t179843, uint32_t(4)); }); });
return undefined;
}
// bonnet 109083
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77257 = c[0]; 
(void)({ const Value t181653 = P14_77257; ({ const Value t181654[] = {({ const Value t181655[] = {TX(8962)}; call(G.s_3291, undefined, t181655, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t181653, NM(154), SITE(117263), t181654, uint32_t(2)); }); });
(void)({ const Value t181656 = P14_77257; ({ const Value t181657[] = {({ const Value t181658[] = {TX(8962)}; call(G.s_3291, undefined, t181658, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t181656, NM(192), SITE(117264), t181657, uint32_t(4)); }); });
{ double x_77260 = 6.0;
for (; (x_77260 < 31.0); (void)(x_77260 = (x_77260 + 3.2))) {
(void)({ const Value t181660 = P14_77257; ({ const Value t181661[] = {glue({TX(2295), Value(x_77260), TX(8963)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t181660, NM(156), SITE(117265), t181661, uint32_t(4)); }); });
} }
Value Z5_77258 = ({ const Value t181662[] = {TX(8964)}; call(G.s_3291, undefined, t181662, uint32_t(1)); });
(void)({ const Value t181663 = P14_77257; ({ const Value t181664[] = {Z5_77258}; invoke(t181663, NM(154), SITE(117266), t181664, uint32_t(1)); }); });
(void)({ const Value t181665 = P14_77257; ({ const Value t181666[] = {Z5_77258, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.5), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181665, NM(192), SITE(117267), t181666, uint32_t(4)); }); });
(void)({ const Value t181667 = P14_77257; ({ const Value t181668[] = {Z5_77258, Value(0.35), TX(2299), Value(0.7)}; invoke(t181667, NM(156), SITE(117268), t181668, uint32_t(4)); }); });
(void)({ const Value t181669 = P14_77257; ({ const Value t181670[] = {TX(8965), Value(0.8), TX(2336), Value(0.9)}; invoke(t181669, NM(156), SITE(117269), t181670, uint32_t(4)); }); });
Value d_77259 = ({ const Value t181671[] = {TX(8966)}; call(G.s_3291, undefined, t181671, uint32_t(1)); });
(void)({ const Value t181672 = P14_77257; ({ const Value t181673[] = {d_77259}; invoke(t181672, NM(154), SITE(117270), t181673, uint32_t(1)); }); });
(void)({ const Value t181674 = P14_77257; ({ const Value t181675[] = {d_77259, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181674, NM(192), SITE(117271), t181675, uint32_t(4)); }); });
(void)({ const Value t181676 = P14_77257; ({ const Value t181677[] = {({ const Value t181678[] = {TX(8967)}; call(G.s_3291, undefined, t181678, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t181676, NM(156), SITE(117272), t181677, uint32_t(4)); }); });
return undefined;
}
// draw 110578
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77776 = c[0]; 
Value c2_77777 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t184659[] = {P14_77776, Value(6.0), Value(23.0)}; call(G.stalks_3330, undefined, t184659, uint32_t(3)); });
for (Walk t184660(listed({Value((-1.0)), Value(1.0)})); t184660.next();) { Value k_77778 = t184660.now();
(void)({ const Value t184661[] = {P14_77776, listed({listed({Value((num(k_77778) * 5.0)), Value(0.6)}), listed({Value((num(k_77778) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_77777}; call(G.spoke2_3328, undefined, t184661, uint32_t(5)); });
}
(void)({ const Value t184662[] = {P14_77776, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_77777}; call(G.spoke2_3328, undefined, t184662, uint32_t(5)); });
(void)({ const Value t184663[] = {P14_77776, Value(18.2), Value(3.5), c2_77777}; call(G.rim2_3327, undefined, t184663, uint32_t(4)); });
(void)({ const Value t184664 = P14_77776; ({ const Value t184665[] = {({ const Value t184666[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3320, undefined, t184666, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t184664, NM(156), SITE(118292), t184665, uint32_t(4)); }); });
(void)({ const Value t184667 = P14_77776; ({ const Value t184668[] = {({ const Value t184669[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3320, undefined, t184669, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t184667, NM(154), SITE(118293), t184668, uint32_t(2)); }); });
(void)({ const Value t184670 = P14_77776; ({ const Value t184671[] = {({ const Value t184672[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3320, undefined, t184672, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t184670, NM(156), SITE(118294), t184671, uint32_t(4)); }); });
(void)({ const Value t184673 = P14_77776; ({ const Value t184674[] = {({ const Value t184675[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3320, undefined, t184675, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184673, NM(192), SITE(118295), t184674, uint32_t(4)); }); });
(void)({ const Value t184676 = P14_77776; ({ const Value t184677[] = {({ const Value t184678[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t184678, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t184676, NM(154), SITE(118296), t184677, uint32_t(2)); }); });
(void)({ const Value t184679 = P14_77776; ({ const Value t184680[] = {({ const Value t184681[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t184681, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t184679, NM(156), SITE(118297), t184680, uint32_t(4)); }); });
{ double i_77779 = 0.0;
for (; (i_77779 < 6.0); (i_77779 = (i_77779 + 1.0))) {
{
double a2_77780 = (((i_77779 * M_PI) / 3.0) + 0.5);
(void)({ const Value t184683 = P14_77776; ({ const Value t184684[] = {({ const Value t184685[] = {({ const Value t184686[] = {Value((std::cos(a2_77780) * 7.3))}; call(G.R_3312, undefined, t184686, uint32_t(1)); }), ({ const Value t184687[] = {Value((0.4 + (std::sin(a2_77780) * 5.4)))}; call(G.R_3312, undefined, t184687, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3320, undefined, t184685, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184683, NM(154), SITE(118298), t184684, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 113937
Value w13316(const Call& c) { (void)c;     Value __78511 = c[0]; Value x_78512 = c[1]; Value y_78513 = c[2]; 
return glue({Value((-num(x_78512))), TX(25), y_78513});
}
// dash 117009
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79308 = c[0]; 
Value T4_79309 = TX(11785);
(void)({ const Value t196237 = P14_79308; ({ const Value t196238[] = {T4_79309, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t196237, NM(154), SITE(122617), t196238, uint32_t(2)); }); });
(void)({ const Value t196239 = P14_79308; ({ const Value t196240[] = {TX(11786), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t196239, NM(192), SITE(122618), t196240, uint32_t(4)); }); });
for (Walk t196241(listed({Value((-1.0)), Value(1.0)})); t196241.next();) { Value s2_79311 = t196241.now();
{
Value A3_79313 = f13430(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_79311);
(void)({ const Value t196242 = P14_79308; ({ const Value t196243[] = {glue({TX(2295), ({ const Value t196244 = A3_79313; ({ const Value t196245[] = {TX(2296)}; invoke(t196244, NM(42), SITE(122619), t196245, uint32_t(1)); }); }), TX(2297)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t196242, NM(154), SITE(122620), t196243, uint32_t(2)); }); });
(void)({ const Value t196246 = P14_79308; ({ const Value t196247[] = {glue({TX(2295), element(A3_79313, 0.0), TX(2296), element(A3_79313, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t196246, NM(156), SITE(122621), t196247, uint32_t(4)); }); });
}
}
for (Walk t196248(listed({Value((-1.0)), Value(1.0)})); t196248.next();) { Value s2_79317 = t196248.now();
{
Value d_79318 = glue({TX(2295), Value((num(s2_79317) * 29.0)), TX(11787), Value((num(s2_79317) * 41.0)), TX(11556), Value((num(s2_79317) * 53.0)), TX(11788), Value((num(s2_79317) * 33.0)), TX(11789)});
(void)({ const Value t196249 = P14_79308; ({ const Value t196250[] = {d_79318, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t196249, NM(154), SITE(122622), t196250, uint32_t(2)); }); });
{
Value c2_79319 = get(P14_79308, NM(99), SITE(122623));
(void)({ const Value t196251 = c2_79319; invoke(t196251, NM(54), SITE(122624), nullptr, uint32_t(0)); });
(void)({ const Value t196252 = c2_79319; ({ const Value t196253[] = {({ const Value t196254[] = {d_79318}; construct(global(NM(342), SITE(122625)), t196254, uint32_t(1)); })}; invoke(t196252, NM(254), SITE(122626), t196253, uint32_t(1)); }); });
{ double y_79320 = (-62.0); double i_79321 = 0.0;
for (; (y_79320 < (-30.0)); (void)(y_79320 = (y_79320 + 1.1)), (i_79321 = (i_79321 + 1.0))) {
{ double x_79322 = (26.0 + (Jmod(i_79321, 2.0) * 0.8));
for (; (x_79322 < 55.0); (void)(x_79322 = (x_79322 + 1.6))) {
(void)({ const Value t196257 = P14_79308; ({ const Value t196258[] = {glue({TX(2295), Value((num(s2_79317) * x_79322)), TX(25), Value(y_79320), TX(2296), Value((num(s2_79317) * (x_79322 + 0.8))), TX(25), Value((y_79320 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t196257, NM(156), SITE(122627), t196258, uint32_t(4)); }); });
} }
} }
(void)({ const Value t196259 = c2_79319; invoke(t196259, NM(61), SITE(122628), nullptr, uint32_t(0)); });
}
(void)({ const Value t196260 = P14_79308; ({ const Value t196261[] = {d_79318, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t196260, NM(156), SITE(122629), t196261, uint32_t(4)); }); });
{ double r_79323 = 0.0;
for (; (r_79323 < 4.0); (r_79323 = (r_79323 + 1.0))) {
{ double k_79324 = 0.0;
for (; (k_79324 < 2.0); (k_79324 = (k_79324 + 1.0))) {
{
double x_79325 = (num(s2_79317) * ({ double t196264 = (33.4 + (r_79323 * 1.5)); (t196264 + (k_79324 * 5.4)); })); double y_79326 = ((-35.4) - (r_79323 * 4.2));
(void)({ const Value t196265 = P14_79308; ({ const Value t196266[] = {({ const Value t196267[] = {Value(x_79325), Value(y_79326), Value(4.4), Value(3.2), Value(0.5)}; call(G.box6_3371, undefined, t196267, uint32_t(5)); }), TX(1408)}; invoke(t196265, NM(154), SITE(122630), t196266, uint32_t(2)); }); });
(void)({ const Value t196268 = P14_79308; ({ const Value t196269[] = {({ const Value t196270[] = {Value(x_79325), Value(y_79326), Value(4.4), Value(3.2), Value(0.5)}; call(G.box6_3371, undefined, t196270, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t196268, NM(156), SITE(122631), t196269, uint32_t(4)); }); });
(void)({ const Value t196271 = P14_79308; ({ const Value t196272[] = {({ const Value t196273[] = {Value(x_79325), Value((y_79326 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box6_3371, undefined, t196273, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t196271, NM(154), SITE(122632), t196272, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t196274 = P14_79308; ({ const Value t196275[] = {({ const Value t196276[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box6_3371, undefined, t196276, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t196274, NM(154), SITE(122633), t196275, uint32_t(2)); }); });
(void)({ const Value t196277 = P14_79308; ({ const Value t196278[] = {({ const Value t196279[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box6_3371, undefined, t196279, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.9)}; invoke(t196277, NM(156), SITE(122634), t196278, uint32_t(4)); }); });
(void)({ const Value t196280 = P14_79308; ({ const Value t196281[] = {({ const Value t196282[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box6_3371, undefined, t196282, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t196280, NM(192), SITE(122635), t196281, uint32_t(4)); }); });
for (Walk t196283(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t196283.next();) { const Value t196284 = listOf(t196283.now()); Value x_79327 = element(t196284, 0.0); Value y_79328 = element(t196284, 1.0);
{
(void)({ const Value t196285 = P14_79308; ({ const Value t196286[] = {({ const Value t196287[] = {x_79327, y_79328, Value(2.3)}; call(G.ell_3370, undefined, t196287, uint32_t(3)); }), TX(1408)}; invoke(t196285, NM(154), SITE(122636), t196286, uint32_t(2)); }); });
(void)({ const Value t196288 = P14_79308; ({ const Value t196289[] = {({ const Value t196290[] = {x_79327, y_79328, Value(2.2)}; call(G.ell_3370, undefined, t196290, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.9)}; invoke(t196288, NM(156), SITE(122637), t196289, uint32_t(4)); }); });
(void)({ const Value t196291 = P14_79308; ({ const Value t196292[] = {glue({TX(2295), x_79327, TX(25), add(y_79328, Value(0.4)), TX(2296), add(x_79327, Value(0.8)), TX(25), add(y_79328, Value(2.0))}), Value(0.4), TX(1551), Value(0.9)}; invoke(t196291, NM(156), SITE(122638), t196292, uint32_t(4)); }); });
}
}
(void)({ const Value t196293 = P14_79308; ({ const Value t196294[] = {TX(11790), TX(2336)}; invoke(t196293, NM(154), SITE(122639), t196294, uint32_t(2)); }); });
(void)({ const Value t196295 = P14_79308; ({ const Value t196296[] = {({ const Value t196297[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3370, undefined, t196297, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t196295, NM(154), SITE(122640), t196296, uint32_t(2)); }); });
(void)({ const Value t196298 = P14_79308; ({ const Value t196299[] = {({ const Value t196300[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3370, undefined, t196300, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t196298, NM(192), SITE(122641), t196299, uint32_t(4)); }); });
Value H5_79310 = TX(11791);
(void)({ const Value t196301 = P14_79308; ({ const Value t196302[] = {H5_79310, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t196301, NM(154), SITE(122642), t196302, uint32_t(2)); }); });
(void)({ const Value t196303 = P14_79308; ({ const Value t196304[] = {H5_79310, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t196303, NM(192), SITE(122643), t196304, uint32_t(4)); }); });
(void)({ const Value t196305 = P14_79308; ({ const Value t196306[] = {TX(11792), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t196305, NM(154), SITE(122644), t196306, uint32_t(2)); }); });
for (Walk t196307(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t196307.next();) { const Value t196308 = listOf(t196307.now()); Value x_79329 = element(t196308, 0.0); Value y_79330 = element(t196308, 1.0); Value r_79331 = element(t196308, 2.0);
{
(void)({ const Value t196309 = P14_79308; ({ const Value t196310[] = {({ const Value t196311[] = {x_79329, y_79330, add(r_79331, Value(0.7))}; call(G.ell_3370, undefined, t196311, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t196309, NM(154), SITE(122645), t196310, uint32_t(2)); }); });
(void)({ const Value t196312 = P14_79308; ({ const Value t196313[] = {({ const Value t196314[] = {x_79329, y_79330, add(r_79331, Value(0.2))}; call(G.ell_3370, undefined, t196314, uint32_t(3)); }), TX(1408)}; invoke(t196312, NM(154), SITE(122646), t196313, uint32_t(2)); }); });
}
}
for (Walk t196315(listed({Value((-1.0)), Value(1.0)})); t196315.next();) { Value s2_79332 = t196315.now();
{ double i_79333 = 0.0;
for (; (i_79333 < 3.0); (i_79333 = (i_79333 + 1.0))) {
{
double x_79334 = (num(s2_79332) * 31.8); double y_79335 = ((-23.8) - (i_79333 * 2.9));
(void)({ const Value t196317 = P14_79308; ({ const Value t196318[] = {({ const Value t196319[] = {Value(x_79334), Value(y_79335), Value(1.1)}; call(G.ell_3370, undefined, t196319, uint32_t(3)); }), TX(2336)}; invoke(t196317, NM(154), SITE(122647), t196318, uint32_t(2)); }); });
(void)({ const Value t196320 = P14_79308; ({ const Value t196321[] = {({ const Value t196322[] = {Value(x_79334), Value(y_79335), Value(1.1)}; call(G.ell_3370, undefined, t196322, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.8)}; invoke(t196320, NM(156), SITE(122648), t196321, uint32_t(4)); }); });
(void)({ const Value t196323 = P14_79308; ({ const Value t196324[] = {glue({TX(2295), Value(x_79334), TX(25), Value(y_79335), TX(2296), Value((x_79334 + (num(s2_79332) * 0.5))), TX(25), Value((y_79335 + 1.7))}), Value(0.7), TX(1407), Value(1.0)}; invoke(t196323, NM(156), SITE(122649), t196324, uint32_t(4)); }); });
}
} }
}
for (Walk t196325(listed({Value((-1.0)), Value(1.0)})); t196325.next();) { Value s2_79336 = t196325.now();
{
(void)({ const Value t196326 = P14_79308; ({ const Value t196327[] = {({ const Value t196328[] = {Value((num(s2_79336) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3370, undefined, t196328, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t196326, NM(154), SITE(122650), t196327, uint32_t(2)); }); });
(void)({ const Value t196329 = P14_79308; ({ const Value t196330[] = {({ const Value t196331[] = {Value((num(s2_79336) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3370, undefined, t196331, uint32_t(4)); }), TX(1408)}; invoke(t196329, NM(154), SITE(122651), t196330, uint32_t(2)); }); });
{ double k_79337 = (-1.0);
for (; (k_79337 < 2.0); (k_79337 = (k_79337 + 1.0))) {
(void)({ const Value t196333 = P14_79308; ({ const Value t196334[] = {glue({TX(2295), Value(((num(s2_79336) * 62.0) - 3.0)), TX(25), Value(((-27.4) + (k_79337 * 1.1))), TX(2296), Value(((num(s2_79336) * 62.0) + 3.0)), TX(25), Value(((-27.4) + (k_79337 * 1.1)))}), Value(0.35), TX(2318), Value(0.7)}; invoke(t196333, NM(156), SITE(122652), t196334, uint32_t(4)); }); });
} }
}
}
for (Walk t196335(listed({Value((-1.0)), Value(1.0)})); t196335.next();) { Value s2_79338 = t196335.now();
{
Value d_79339 = glue({TX(2295), Value((num(s2_79338) * 50.6)), TX(11793), Value((num(s2_79338) * 66.0)), TX(11794), Value((num(s2_79338) * 88.0)), TX(11795), Value((num(s2_79338) * 102.0)), TX(11796), Value((num(s2_79338) * 76.0)), TX(11794), Value((num(s2_79338) * 58.0)), TX(11797)});
(void)({ const Value t196336 = P14_79308; ({ const Value t196337[] = {d_79339, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t196336, NM(154), SITE(122653), t196337, uint32_t(2)); }); });
(void)({ const Value t196338 = P14_79308; ({ const Value t196339[] = {glue({TX(2295), Value((num(s2_79338) * 50.6)), TX(11793), Value((num(s2_79338) * 66.0)), TX(11794), Value((num(s2_79338) * 88.0)), TX(8297)}), Value(0.6), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.7)}; invoke(t196338, NM(156), SITE(122654), t196339, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 119609
Value w13557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80121 = c[0]; Value L2_80122 = c[1]; Value X_80123 = c[2]; 

(void)({ const Value t201160[] = {P14_80121, glue({TX(2295), ({ const Value t201161[] = {Value((num(({ const Value t201162[] = {Value(2.0)}; call(X_80123, undefined, t201162, uint32_t(1)); })) * 0.78))}; call(G.N5_3479, undefined, t201161, uint32_t(1)); }), TX(12581), ({ const Value t201163[] = {Value((num(({ const Value t201164[] = {Value(9.0)}; call(X_80123, undefined, t201164, uint32_t(1)); })) * 0.66))}; call(G.N5_3479, undefined, t201163, uint32_t(1)); }), TX(25), ({ const Value t201165[] = {Value((num(L2_80122) * 0.3))}; call(G.N5_3479, undefined, t201165, uint32_t(1)); }), TX(183), ({ const Value t201166[] = {Value((num(({ const Value t201167[] = {Value((num(L2_80122) * 0.6))}; call(X_80123, undefined, t201167, uint32_t(1)); })) * 0.56))}; call(G.N5_3479, undefined, t201166, uint32_t(1)); }), TX(25), ({ const Value t201168[] = {Value((num(L2_80122) * 0.5))}; call(G.N5_3479, undefined, t201168, uint32_t(1)); }), TX(11333), ({ const Value t201169[] = {Value((num(L2_80122) - 26.0))}; call(G.N5_3479, undefined, t201169, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3485, undefined, t201160, uint32_t(4)); });
(void)({ const Value t201170[] = {P14_80121, Value((num(({ const Value t201171[] = {Value(8.0)}; call(X_80123, undefined, t201171, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L2_80122, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1892), {Value(4.0)})}; call(G.wing_3481, undefined, t201170, uint32_t(8)); });
(void)({ const Value t201172[] = {P14_80121, Value((num(({ const Value t201173[] = {Value(2.0)}; call(X_80123, undefined, t201173, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L2_80122) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1892), {Value((-6.0))})}; call(G.swell_3480, undefined, t201172, uint32_t(8)); });
(void)({ const Value t201174 = P14_80121; ({ const Value t201175[] = {glue({TX(2295), ({ const Value t201176[] = {Value((num(({ const Value t201177[] = {Value(2.0)}; call(X_80123, undefined, t201177, uint32_t(1)); })) * 0.62))}; call(G.N5_3479, undefined, t201176, uint32_t(1)); }), TX(12581), ({ const Value t201178[] = {Value((num(({ const Value t201179[] = {Value(9.0)}; call(X_80123, undefined, t201179, uint32_t(1)); })) * 0.6))}; call(G.N5_3479, undefined, t201178, uint32_t(1)); }), TX(25), ({ const Value t201180[] = {Value((num(L2_80122) * 0.3))}; call(G.N5_3479, undefined, t201180, uint32_t(1)); }), TX(11966), ({ const Value t201181[] = {Value((num(L2_80122) * 0.5))}; call(G.N5_3479, undefined, t201181, uint32_t(1)); }), TX(12582), ({ const Value t201182[] = {Value((num(L2_80122) - 24.0))}; call(G.N5_3479, undefined, t201182, uint32_t(1)); }), TX(12583), ({ const Value t201183[] = {Value((num(L2_80122) - 14.0))}; call(G.N5_3479, undefined, t201183, uint32_t(1)); }), TX(2344), ({ const Value t201184[] = {Value((num(L2_80122) - 12.0))}; call(G.N5_3479, undefined, t201184, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.7)}; invoke(t201174, NM(1709), SITE(124223), t201175, uint32_t(4)); }); });
Value O2_80126 = f13558(listed({listed({Value(4.6), Value(43.0)}), listed({Value(15.0), Value(45.0)}), listed({Value(26.0), Value(52.0)}), listed({Value(38.0), Value(66.0)}), listed({Value(51.0), Value(80.0)}), listed({Value(44.0), Value(81.0)}), listed({Value(32.0), Value(76.0)}), listed({Value(20.0), Value(69.0)}), listed({Value(4.6), Value(64.0)})}), X_80123, L2_80122);
(void)f13560(O2_80126, TX(1408), Value(0.94), P14_80121);
{ double k_80133 = 1.0;
for (; (k_80133 < 5.0); (k_80133 = (k_80133 + 1.0))) {
(void)({ const Value t201186 = P14_80121; ({ const Value t201187[] = {glue({TX(12584), ({ const Value t201188[] = {Value(({ double t201189 = (num(L2_80122) - 43.0); (t201189 - (k_80133 * 4.4)); }))}; call(G.N5_3479, undefined, t201188, uint32_t(1)); }), TX(12585), ({ const Value t201190[] = {Value(({ double t201191 = (num(L2_80122) - 48.0); (t201191 - (k_80133 * 4.8)); }))}; call(G.N5_3479, undefined, t201190, uint32_t(1)); }), TX(183), ({ const Value t201192[] = {Value((26.0 + (k_80133 * 5.0)))}; call(G.N5_3479, undefined, t201192, uint32_t(1)); }), TX(25), ({ const Value t201193[] = {Value(({ double t201194 = (num(L2_80122) - 56.0); (t201194 - (k_80133 * 4.8)); }))}; call(G.N5_3479, undefined, t201193, uint32_t(1)); })}), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t201186, NM(1709), SITE(124224), t201187, uint32_t(4)); }); });
} }
(void)({ Value t201195 = f13558(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_80123, L2_80122); f13560(t201195, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_80121); });
(void)({ Value t201196 = f13558(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_80123, L2_80122); f13560(t201196, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_80121); });
(void)({ Value t201199 = glue({TX(2295), ({ const Value t201197[] = {Value((58.0 + 4.0))}; call(G.N5_3479, undefined, t201197, uint32_t(1)); }), TX(25), ({ const Value t201198[] = {Value((num(L2_80122) - 33.0))}; call(G.N5_3479, undefined, t201198, uint32_t(1)); }), TX(12586)}); f13560(t201199, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_80121); });
(void)({ Value t201200 = f13558(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_80123, L2_80122); f13560(t201200, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_80121); });
(void)({ Value t201201 = f13558(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_80123, L2_80122); f13560(t201201, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_80121); });
(void)({ Value t201202 = f13558(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_80123, L2_80122); f13560(t201202, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_80121); });
(void)({ Value t201203 = f13558(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_80123, L2_80122); f13560(t201203, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_80121); });
return undefined;
}
// function 121862
Value w13774(const Call& c) { (void)c;   const double day17_81315 = num(c.fn->held_()[0]);  Value v_81328 = c[0]; 
return Value((num(v_81328) * day17_81315));
}
// function 121992
Value w13787(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_81404 = c[0]; 
return ({ const Value t204486 = get(self, NM(1698), SITE(127011)); ({ const Value t204487[] = {({ Obj* t204488 = object(2); copyInto(t204488, q2_81404); t204488->put(NM(92), ({ const Value t204489 = self; ({ const Value t204490[] = {get(q2_81404, NM(92), SITE(127012))}; invoke(t204489, NM(1040), SITE(127013), t204490, uint32_t(1)); }); })); Value{t204488}; })}; invoke(t204486, NM(3016), SITE(127014), t204487, uint32_t(1)); }); });
}
// snowy 122023
Value w13790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81408 = c[0]; Value L2_81409 = c[1]; Value here3_81410 = c[2]; 
Value W6_81411 = (equal(get(get(get(self, NM(32), SITE(127022)), NM(62), SITE(127023)), NM(1), SITE(127024)), TX(40)) ? Value(0.0) : ({ const Value t204499 = get(K_81408, NM(300), SITE(127021)); truthy(t204499) ? t204499 : Value(0.0); }));
if (less(W6_81411, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_81412 = ({ const Value t204500 = listed({Value(204.0), Value(214.0), Value(223.0)}); ({ const Value t204501[] = {Value(function(w13791, "", 2, {here3_81410}, 2))}; invoke(t204500, NM(41), SITE(127025), t204501, uint32_t(1)); }); }); Value a2_81413 = ({ const Value t204502 = K_81408; ({ const Value t204503[] = {get(L2_81409, NM(62), SITE(127026)), S37_81412, Value(({ double t204505 = (0.22 + (0.16 * num(({ const Value t204504 = get(L2_81409, NM(291), SITE(127027)); truthy(t204504) ? t204504 : Value(0.0); })))); (t204505 + (0.62 * num(get(L2_81409, NM(223), SITE(127028))))); }))}; invoke(t204502, NM(189), SITE(127029), t204503, uint32_t(3)); }); }); Value b_81414 = ({ const Value t204506 = K_81408; ({ const Value t204507[] = {get(L2_81409, NM(38), SITE(127030)), get(L2_81409, NM(238), SITE(127031)), Value(0.6)}; invoke(t204506, NM(189), SITE(127032), t204507, uint32_t(3)); }); });
return ({ Arr* t204508 = array(2); spread(t204508, ({ const Value t204511 = ({ const Value t204509 = K_81408; ({ const Value t204510[] = {a2_81413, b_81414, Value((0.34 * (1.0 - num(get(L2_81409, NM(223), SITE(127033))))))}; invoke(t204509, NM(189), SITE(127034), t204510, uint32_t(3)); }); }); ({ const Value t204512[] = {Value(function(w13792, "", 1, {}, 2))}; invoke(t204511, NM(41), SITE(127035), t204512, uint32_t(1)); }); })); t204508->push(Value(Jmin(1.0, num(W6_81411)))); Value{t204508}; });
}
// function 123306
Value w13929(const Call& c) { (void)c;   const Value n3_82126 = c.fn->held_()[0]; const Value D9_82125 = c.fn->held_()[1];  Value c2_82134 = c[0]; Value j_82135 = c[1]; 
return ({ const bool t206373 = !equal(j_82135, n3_82126); !t206373 ? Value(t206373) : ({ const Value t206372 = ({ const Value t206367 = ({ const Value t206366 = get(c2_82134, NM(1852), SITE(128705)); truthy(t206366) ? t206366 : Value(equal(get(c2_82134, NM(107), SITE(128706)), TX(12706))); }); truthy(t206367) ? t206367 : get(c2_82134, NM(513), SITE(128707)); }); truthy(t206372) ? t206372 : Value(({ double t206371 = ({ double t206370 = ({ Value t206368 = get(c2_82134, NM(0), SITE(128708)); (num(t206368) - num(get(D9_82125, NM(0), SITE(128709)))); }); Jhypot(t206370, ({ Value t206369 = get(c2_82134, NM(33), SITE(128710)); (num(t206369) - num(get(D9_82125, NM(33), SITE(128711)))); })); }); (t206371 > (num(get(D9_82125, NM(97), SITE(128712))) * 0.95)); })); }); });
}
// c2 124249
Value f14037(double r_82723, Value D9_82719) { 
return ({ const Value t207841 = D9_82719; ({ const Value t207842[] = {({ const Value t207845 = ({ const Value t207843 = D9_82719; ({ const Value t207844[] = {Value(0.0), Value(0.0), Value(r_82723)}; invoke(t207843, NM(40), SITE(129793), t207844, uint32_t(3)); }); }); ({ const Value t207846[] = {Value(function(w14038, "", 1, {}, 2))}; invoke(t207845, NM(41), SITE(129794), t207846, uint32_t(1)); }); })}; invoke(t207841, NM(571), SITE(129795), t207842, uint32_t(1)); }); });
}
// door 124595
Value w14057(const Call& c) { (void)c;     Value D9_82777 = c[0]; 
(void)({ const Value t208229 = D9_82777; ({ const Value t208230[] = {TX(12859), Value(0.5), TX(1408), Value(0.75)}; invoke(t208229, NM(156), SITE(129973), t208230, uint32_t(4)); }); });
(void)({ const Value t208231 = D9_82777; ({ const Value t208232[] = {({ const Value t208233 = D9_82777; ({ const Value t208234[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t208233, NM(204), SITE(129974), t208234, uint32_t(5)); }); }), TX(1408)}; invoke(t208231, NM(154), SITE(129975), t208232, uint32_t(2)); }); });
(void)({ const Value t208235 = D9_82777; ({ const Value t208236[] = {TX(12860), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t208235, NM(192), SITE(129976), t208236, uint32_t(3)); }); });
(void)({ const Value t208237 = D9_82777; ({ const Value t208238[] = {({ const Value t208239 = D9_82777; ({ const Value t208240[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t208239, NM(40), SITE(129977), t208240, uint32_t(3)); }); }), TX(1408)}; invoke(t208237, NM(154), SITE(129978), t208238, uint32_t(2)); }); });
(void)({ const Value t208241 = D9_82777; ({ const Value t208242[] = {({ const Value t208243 = D9_82777; ({ const Value t208244[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t208243, NM(40), SITE(129979), t208244, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t208241, NM(306), SITE(129980), t208242, uint32_t(4)); }); });
(void)({ const Value t208245 = D9_82777; ({ const Value t208246[] = {TX(12861), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t208245, NM(154), SITE(129981), t208246, uint32_t(4)); }); });
(void)({ const Value t208247 = D9_82777; ({ const Value t208248[] = {TX(12861), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.7), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.1)})}), Value(5.0)}; invoke(t208247, NM(192), SITE(129982), t208248, uint32_t(3)); }); });
(void)({ const Value t208249 = D9_82777; ({ const Value t208250[] = {TX(12862), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t208249, NM(154), SITE(129983), t208250, uint32_t(4)); }); });
(void)({ const Value t208251 = D9_82777; ({ const Value t208252[] = {TX(12863), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t208251, NM(156), SITE(129984), t208252, uint32_t(5)); }); });
(void)({ const Value t208253 = D9_82777; ({ const Value t208254[] = {({ const Value t208255 = D9_82777; ({ const Value t208256[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t208255, NM(40), SITE(129985), t208256, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t208253, NM(154), SITE(129986), t208254, uint32_t(2)); }); });
return undefined;
}
// all6 125788
Value f14153(Value f3_83146, Value x_83131, Value D9_83134, Value cx_83136, Value k_83135, Value cy_83137) { Globals& G = *now_; 
(void)({ const Value t209806 = x_83131; invoke(t209806, NM(132), SITE(130971), nullptr, uint32_t(0)); });
{ double i_83147 = 0.0;
for (; ({ double t209808 = i_83147; (t209808 < (G.N6_3683 * 6.0)); }); (void)(i_83147 = (i_83147 + 6.0))) {
{
Value r_83148 = element(D9_83134, (i_83147 + 2.0));
if (less(r_83148, Value(0.0), 1)) {
(void)({ const Value t209809[] = {add(cx_83136, Value((num(element(D9_83134, i_83147)) * num(k_83135)))), Value((num(cy_83137) - (num(element(D9_83134, (i_83147 + 1.0))) * num(k_83135)))), Value((num(r_83148) * num(k_83135))), Value(({ double t209810 = (num(r_83148) * num(k_83135)); (t209810 * (1.05 + std::fabs(num(element(D9_83134, (i_83147 + 5.0)))))); })), element(D9_83134, (i_83147 + 5.0))}; call(f3_83146, undefined, t209809, uint32_t(5)); });
}
}
} }
return undefined;
}
// field 126002
Value w14167(const Call& c) { Globals& G = *now_; (void)c;      
return G.field3_3787;
}
// boxstand 126325
Value w14271(const Call& c) { (void)c;     Value p_83325 = c[0]; Value h4_83326 = c[1]; 
(void)({ const Value t210035 = p_83325; ({ const Value t210036[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_83326}), listed({Value((-0.17)), h4_83326})}), TX(13004)}; invoke(t210035, NM(571), SITE(131124), t210036, uint32_t(2)); }); });
(void)({ const Value t210037 = p_83325; ({ const Value t210038[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_83326) - 0.07))}), listed({Value((-0.1)), Value((num(h4_83326) - 0.07))})}), TX(13005), Value(0.0)}; invoke(t210037, NM(571), SITE(131125), t210038, uint32_t(3)); }); });
(void)({ const Value t210039 = p_83325; ({ const Value t210040[] = {Value((-0.19)), Value((num(h4_83326) - 0.025)), Value(0.38), Value(0.025), TX(197), Value(1.0), Value(0.008)}; invoke(t210039, NM(97), SITE(131126), t210040, uint32_t(7)); }); });
return undefined;
}
// function 126350
Value w14273(const Call& c) { (void)c;   const Value s2_83328 = c.fn->held_()[0]; const Value R3_83329 = c.fn->held_()[1];  Value p2_83331 = c[0]; 
return ({ const Value t210084 = p2_83331; ({ const Value t210085[] = {({ const Value t210086 = get(s2_83328, NM(207), SITE(131160)); !t210086.none() ? t210086 : Value(1.0); }), Value(function(w14274, "", 0, {p2_83331, R3_83329, s2_83328}, 2))}; invoke(t210084, NM(952), SITE(131161), t210085, uint32_t(2)); }); });
}
// clamp18 127505
Value w14404(const Call& c) { (void)c;     Value x_83803 = c[0]; Value t211339 = c[1]; if (t211339.undef()) t211339 = Value(0.0); Value a2_83804 = t211339; Value t211340 = c[2]; if (t211340.undef()) t211340 = Value(1.0); Value b_83805 = t211340; 
return (less(x_83803, a2_83804, 0) ? a2_83804 : (less(x_83803, b_83805, 1) ? b_83805 : x_83803));
}
// scratch 127680
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value o_83857 = c[0]; Value u_83858 = c[1]; 
(void)({ const Value t211397[] = {o_83857, Value(G.STAND2_3829), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t211398[] = {u_83858}; call(G.ease9_3812, undefined, t211398, uint32_t(1)); }))))), TX(743), TX(761)}; call(G.pose2_3845, undefined, t211397, uint32_t(6)); });
(void)({ const Value t211399 = o_83857; const Value t211400 = Value(11.0); const Value t211401 = element(t211399, t211400); const Value t211402 = add(t211401, Value(({ double t211404 = (0.025 * std::sin((num(u_83858) * 19.0))); (t211404 * num(({ const Value t211403[] = {Value(((num(u_83858) * 3.0) - 0.8))}; call(G.ease9_3812, undefined, t211403, uint32_t(1)); }))); }))); put(t211399, t211400, t211402); t211402; });
(void)({ const Value t211405 = o_83857; const Value t211406 = Value(12.0); const Value t211407 = element(t211405, t211406); const Value t211408 = add(t211407, Value((0.02 * std::cos((num(u_83858) * 19.0))))); put(t211405, t211406, t211408); t211408; });
return undefined;
}
// plan 127895
Value w14454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83945 = c[0]; 
double d_83946 = ({ Value t211674 = ({ const Value t211673 = get(p_83945, NM(0), SITE(131970)); !t211673.none() ? t211673 : ({ Value t211672 = get(self, NM(0), SITE(131971)); add(t211672, get(p_83945, NM(1752), SITE(131972))); }); }); (num(t211674) - num(get(self, NM(0), SITE(131973)))); }); double f3_83947 = std::fabs(d_83946);
(void)({ const double t211675 = ((d_83946 < 0.0) ? (-1.0) : 1.0); set(p_83945, NM(85), Value(t211675), SITE(131974)); t211675; });
(void)({ const double t211676 = 0.26; set(p_83945, NM(571), Value(t211676), SITE(131975)); t211676; });
(void)({ const double t211677 = 0.0; set(p_83945, NM(896), Value(t211677), SITE(131976)); t211677; });
(void)({ const double t211678 = f3_83947; set(p_83945, NM(11), Value(t211678), SITE(131977)); t211678; });
if (truthy(get(p_83945, NM(304), SITE(131978)))) {
{
(void)({ const double t211679 = 1.0; set(p_83945, NM(449), Value(t211679), SITE(131979)); t211679; });
return undefined;
}
}
double n3_83948 = Jmax(1.0, std::ceil(((f3_83947 / (G.LONG5_3832 / 2.0)) - 0.12)));
(void)({ const double t211680 = Jmax(0.02, ((f3_83947 / n3_83948) * 2.0)); set(p_83945, NM(190), Value(t211680), SITE(131980)); t211680; });
(void)({ const double t211682 = ({ Value t211681 = get(p_83945, NM(190), SITE(131981)); (num(t211681) / G.LONG5_3832); }); set(p_83945, NM(449), Value(t211682), SITE(131982)); t211682; });
(void)({ const double t211686 = ({ double t211685 = (1.3 * std::sqrt(num(({ const Value t211683[] = {get(p_83945, NM(449), SITE(131983)), Value(0.3), Value(1.05)}; call(G.clamp18_3810, undefined, t211683, uint32_t(3)); })))); (t211685 * num(({ const Value t211684 = get(p_83945, NM(991), SITE(131984)); truthy(t211684) ? t211684 : Value(1.0); }))); }); set(p_83945, NM(141), Value(t211686), SITE(131985)); t211686; });
(void)({ const double t211687 = n3_83948; set(p_83945, NM(589), Value(t211687), SITE(131986)); t211687; });
return undefined;
}
// x0 128468
Value w14482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t212011 = ({ Value t212009 = ({ Value t212008 = get(self, NM(507), SITE(132308)); add(t212008, get(self, NM(193), SITE(132309))); }); add(t212009, (truthy(get(self, NM(1961), SITE(132312))) ? get(get(self, NM(1961), SITE(132310)), NM(1420), SITE(132311)) : Value(0.0))); }); (num(t212011) - num((truthy(get(get(self, NM(2927), SITE(132320)), NM(735), SITE(132321))) ? ({ const Value t212010[] = {get(get(self, NM(2927), SITE(132313)), NM(433), SITE(132314)), get(get(self, NM(2927), SITE(132315)), NM(507), SITE(132316)), get(self, NM(971), SITE(132317))}; call(G.mix13_3811, undefined, t212010, uint32_t(3)); }) : get(get(self, NM(2927), SITE(132318)), NM(507), SITE(132319))))); }));
}
// getUp 128655
Value w14495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84147 = c[0]; 
return listed({({ const Value t212330[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3825), Value(34.0)}), listed({Value(0.44), Value(G.AN_3825), Value(6.0)}), TX(13229), TX(13229), Value(180.0)}; call(G.key3_3854, undefined, t212330, uint32_t(10)); }), ({ const Value t212331[] = {Value((0.45 / num(w_84147))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_3825), Value(0.0)}), listed({Value(0.3), Value(G.AN_3825), Value(0.0)}), TX(13225), TX(13229), Value(180.0)}; call(G.key3_3854, undefined, t212331, uint32_t(10)); }), ({ const Value t212332[] = {Value((1.0 / num(w_84147))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13225), TX(13225), Value(180.0)}; call(G.key3_3854, undefined, t212332, uint32_t(10)); }), ({ const Value t212333[] = {Value((1.6 / num(w_84147))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13225), TX(13226), Value(180.0)}; call(G.key3_3854, undefined, t212333, uint32_t(10)); }), ({ const Value t212334[] = {Value((2.1 / num(w_84147))), Value((-0.4)), Value(G.STAND2_3829), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_3825), Value(0.0)}), listed({Value(0.0), Value(G.AN_3825), Value(0.0)}), TX(1968), TX(1968), Value(180.0)}; call(G.key3_3854, undefined, t212334, uint32_t(10)); })});
}
// function 130556
Value w14616(const Call& c) { (void)c;   const Value k_85188 = c.fn->held_()[0];  Value n3_85189 = c[0]; 
return Value((num(n3_85189) * num(k_85188)));
}
// ease25 132794
Value f14833(Value v_85983, double to_85984, double s2_85985, Value dt_85980) { 
return add(v_85983, Value(({ double t218279 = (to_85984 - num(v_85983)); (t218279 * Jmin(1.0, (num(dt_85980) / s2_85985))); })));
}
// function 133256
Value w14915(const Call& c) { (void)c;     Value e_86222 = c[0]; 
return Value(({ double t219160 = (({ Value t219159 = ({ Value t219156 = ({ const Value t219152 = e_86222; ({ const Value t219153[] = {TX(97)}; invoke(t219152, NM(6), SITE(138955), t219153, uint32_t(1)); }); }); add(t219156, ({ const Value t219154 = e_86222; ({ const Value t219155[] = {Value(350.0)}; invoke(t219154, NM(173), SITE(138956), t219155, uint32_t(1)); }); })); }); (num(t219159) * num(({ const Value t219157 = e_86222; ({ const Value t219158[] = {Value(0.0), Value(5.0)}; invoke(t219157, NM(350), SITE(138957), t219158, uint32_t(2)); }); }))); }) * 0.7); (t219160 * double(less(get(e_86222, NM(155), SITE(138958)), Value(1700.0), 0))); }));
}
// function 133304
Value w14960(const Call& c) { Globals& G = *now_; (void)c;     Value e_86267 = c[0]; 
return Value((({ double t219523 = ({ double t219520 = ({ Value t219517 = ({ const Value t219514 = e_86267; ({ const Value t219515[] = {TX(1904), TX(97), TX(13503)}; invoke(t219514, NM(6), SITE(139141), t219515, uint32_t(3)); }); }); (num(t219517) * (truthy(({ const Value t219516[] = {e_86267, TX(1912), TX(13505), TX(7605)}; call(G.at9_3975, undefined, t219516, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t219520 * num(({ const Value t219518 = e_86267; ({ const Value t219519[] = {Value((-3.0)), Value(2.0)}; invoke(t219518, NM(350), SITE(139142), t219519, uint32_t(2)); }); }))); }); (t219523 * (0.5 + (0.5 * num(({ const Value t219521 = e_86267; ({ const Value t219522[] = {Value(40.0), Value(230.0)}; invoke(t219521, NM(368), SITE(139143), t219522, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 133317
Value w14972(const Call& c) { (void)c;     Value e_86279 = c[0]; 
return Value((({ double t219601 = ({ double t219598 = ({ Value t219595 = ({ const Value t219591 = e_86279; ({ const Value t219592[] = {TX(77), TX(7219), TX(1654), TX(168), TX(1760)}; invoke(t219591, NM(6), SITE(139174), t219592, uint32_t(5)); }); }); (num(t219595) * (truthy(({ const Value t219593 = e_86279; ({ const Value t219594[] = {TX(185)}; invoke(t219593, NM(6), SITE(139175), t219594, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219598 * num(({ const Value t219596 = e_86279; ({ const Value t219597[] = {Value((-1.0)), Value(4.0)}; invoke(t219596, NM(350), SITE(139176), t219597, uint32_t(2)); }); }))); }); (t219601 * num(add(Value(0.35), ({ const Value t219599 = e_86279; ({ const Value t219600[] = {Value(205.0), Value(335.0)}; invoke(t219599, NM(368), SITE(139177), t219600, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133330
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value e_86292 = c[0]; 
return Value((({ Value t219675 = ({ Value t219672 = ({ const Value t219670[] = {e_86292, TX(1760)}; call(G.at9_3975, undefined, t219670, uint32_t(2)); }); add(t219672, Value((0.6 * num(({ const Value t219671[] = {e_86292, TX(7219), TX(13511), TX(13508), TX(7215)}; call(G.at9_3975, undefined, t219671, uint32_t(5)); }))))); }); (num(t219675) * num(({ Value t219674 = ({ Value t219673 = get(e_86292, NM(223), SITE(139207)); add(t219673, get(e_86292, NM(3415), SITE(139208))); }); add(t219674, Value((0.35 * num(get(e_86292, NM(292), SITE(139209)))))); }))); }) * 0.7));
}
// function 133461
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value e_86414 = c[0]; 
return Value(({ Value t220477 = ({ const Value t220475[] = {e_86414}; call(G.eve5_3991, undefined, t220475, uint32_t(1)); }); (num(t220477) * num(({ const Value t220476[] = {e_86414}; call(G.dry5_3989, undefined, t220476, uint32_t(1)); }))); }));
}
// function 133620
Value w15205(const Call& c) { (void)c;     Value e_86520 = c[0]; 
return Value(({ Value t221074 = ({ const Value t221070 = e_86520; ({ const Value t221071[] = {TX(168), TX(97), TX(7380), TX(13171)}; invoke(t221070, NM(6), SITE(139897), t221071, uint32_t(4)); }); }); (num(t221074) * num(({ Value t221073 = ({ double t221072 = (num(get(e_86520, NM(3414), SITE(139898))) * 2.0); add(Value(t221072), get(e_86520, NM(3415), SITE(139899))); }); add(t221073, Value((0.3 * num(get(e_86520, NM(223), SITE(139900)))))); }))); }));
}
// function 133651
Value w15233(const Call& c) { (void)c;     Value e_86548 = c[0]; 
return Value((({ Value t221263 = ({ const Value t221259 = e_86548; ({ const Value t221260[] = {TX(13503), TX(97), TX(185)}; invoke(t221259, NM(6), SITE(140006), t221260, uint32_t(3)); }); }); (num(t221263) * num(({ const Value t221261 = e_86548; ({ const Value t221262[] = {Value((-1.0)), Value(3.0)}; invoke(t221261, NM(350), SITE(140007), t221262, uint32_t(2)); }); }))); }) * 1.1));
}
// function 134126
Value w15332(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_86822 = c[0]; 
return Value((equal(get(i_86822, NM(140), SITE(140969)), TX(6814)) && (({ double t222412 = ({ Value t222411 = get(i_86822, NM(81), SITE(140970)); (num(t222411) - num(get(self, NM(1680), SITE(140971)))); }); Jhypot(t222412, num(get(i_86822, NM(74), SITE(140972)))); }) < 1500.0)));
}
// guests 134678
Value w15388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list4_87045 = c[0]; Value state4_87046 = c[1]; 
if (truthy(({ const Value t223292 = get(self, NM(885), SITE(141798)); truthy(t223292) ? t223292 : Value(less(get(self, NM(173), SITE(141799)), Value(0.1), 0)); }))) {
{
(void)({ const Value t223293 = get(self, NM(1363), SITE(141800)); invoke(t223293, NM(149), SITE(141801), nullptr, uint32_t(0)); });
(void)({ const Value t223294 = null; set(self, NM(1115), t223294, SITE(141802)); t223294; });
return undefined;
}
}
if (truthy(list4_87045)) {
{
for (Walk t223295(list4_87045); t223295.next();) { Value g_87052 = t223295.now();
{
Box* q2_87053 = box(({ const Value t223296 = get(self, NM(1363), SITE(141803)); ({ const Value t223297[] = {g_87052}; invoke(t223296, NM(147), SITE(141804), t223297, uint32_t(1)); }); }));
if (!truthy(q2_87053->v)) {
(void)({ const Value t223298 = get(self, NM(1363), SITE(141805)); ({ const Value t223299[] = {g_87052, (q2_87053->v = made(SHAPE(2128), {Value((less(({ const Value t223300 = self; invoke(t223300, NM(1274), SITE(141806), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t223301 = self; invoke(t223301, NM(1274), SITE(141807), nullptr, uint32_t(0)); }))))}))}; invoke(t223298, NM(150), SITE(141808), t223299, uint32_t(2)); }); });
}
Value C4_87054 = Value(function(w15389, "C4", 3, {Value(reinterpret_cast<uint64_t>(q2_87053), 0), self}, 2));
if (((!truthy(get(q2_87053->v, NM(404), SITE(141809))) && less(get(g_87052, NM(141), SITE(141810)), Value(9.0), 0)) && less(get(g_87052, NM(93), SITE(141811)), Value(0.0), 0))) {
{
(void)({ const bool t223302 = true; set(q2_87053->v, NM(404), Value(t223302), SITE(141812)); t223302; });
(void)({ const Value t223303[] = {TX(4355), Value(0.0), Value((-13.0))}; call(C4_87054, undefined, t223303, uint32_t(3)); });
}
}
if (truthy(get(g_87052, NM(2108), SITE(141813)))) {
(void)({ Value t223308 = q2_87053->v; ({ const bool t223307 = ({ Value t223306 = q2_87053->v; ({ const bool t223305 = ({ const bool t223304 = true; set(q2_87053->v, NM(820), Value(t223304), SITE(141814)); t223304; }); set(t223306, NM(331), Value(t223305), SITE(141815)); t223305; }); }); set(t223308, NM(892), Value(t223307), SITE(141816)); t223307; }); });
}
if (((!truthy(get(q2_87053->v, NM(892), SITE(141817))) && less(get(g_87052, NM(93), SITE(141818)), Value(0.6), 1)) && !truthy(get(g_87052, NM(896), SITE(141819))))) {
{
(void)({ const bool t223309 = true; set(q2_87053->v, NM(892), Value(t223309), SITE(141820)); t223309; });
(void)({ const Value t223310[] = {TX(1108), Value(0.0), Value((-14.0))}; call(C4_87054, undefined, t223310, uint32_t(3)); });
(void)({ const Value t223311[] = {(less(({ const Value t223312 = self; invoke(t223312, NM(1274), SITE(141821), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1047) : TX(1148)), add(Value(1.4), ({ const Value t223313 = self; invoke(t223313, NM(1274), SITE(141822), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C4_87054, undefined, t223311, uint32_t(3)); });
}
}
if (truthy(({ const Value t223317 = ({ const Value t223316 = ({ const Value t223314 = get(q2_87053->v, NM(892), SITE(141823)); !truthy(t223314) ? t223314 : Value(!truthy(get(q2_87053->v, NM(331), SITE(141824)))); }); !truthy(t223316) ? t223316 : Value(({ Value t223315 = get(g_87052, NM(93), SITE(141825)); less(t223315, add(Value(24.0), get(q2_87053->v, NM(755), SITE(141826))), 1); })); }); !truthy(t223317) ? t223317 : Value(!truthy(get(g_87052, NM(896), SITE(141827)))); }))) {
{
(void)({ const bool t223318 = true; set(q2_87053->v, NM(331), Value(t223318), SITE(141828)); t223318; });
if (less(({ const Value t223319 = self; invoke(t223319, NM(1274), SITE(141829), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t223320 = self; ({ const Value t223321[] = {TX(1117), Value(0.0), Value((-20.0)), made(SHAPE(2075), {Value(0.5), Value(0.3)})}; invoke(t223320, NM(3372), SITE(141830), t223321, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t223322 = !truthy(get(q2_87053->v, NM(820), SITE(141831))); !t223322 ? Value(t223322) : get(g_87052, NM(896), SITE(141832)); }))) {
{
(void)({ const bool t223323 = true; set(q2_87053->v, NM(820), Value(t223323), SITE(141833)); t223323; });
(void)({ const Value t223324[] = {(less(({ const Value t223325 = self; invoke(t223325, NM(1274), SITE(141834), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1047) : TX(1148)), Value(0.0), Value((-12.0))}; call(C4_87054, undefined, t223324, uint32_t(3)); });
(void)({ const Value t223326[] = {TX(1125), Value(0.9), Value((-14.0))}; call(C4_87054, undefined, t223326, uint32_t(3)); });
(void)({ const Value t223327[] = {TX(6266), Value(2.6), Value((-14.0))}; call(C4_87054, undefined, t223327, uint32_t(3)); });
}
}
}
}
for (Walk t223328(({ const Value t223329 = get(self, NM(1363), SITE(141835)); invoke(t223329, NM(415), SITE(141836), nullptr, uint32_t(0)); })); t223328.next();) { Value g_87058 = t223328.now();
if (!truthy(({ const Value t223330 = list4_87045; ({ const Value t223331[] = {g_87058}; invoke(t223330, NM(241), SITE(141837), t223331, uint32_t(1)); }); }))) {
(void)({ const Value t223332 = get(self, NM(1363), SITE(141838)); ({ const Value t223333[] = {g_87058}; invoke(t223332, NM(471), SITE(141839), t223333, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_87047 = (equal(state4_87046, TX(638)) || equal(state4_87046, TX(639)));
if ((busy3_87047 && !truthy(get(self, NM(1115), SITE(141840))))) {
(void)({ const Value t223336 = made(SHAPE(2129), {({ Value t223335 = add(get(self, NM(93), SITE(141841)), Value(6.0)); add(t223335, Value((6.0 * num(({ const Value t223334 = self; invoke(t223334, NM(1274), SITE(141842), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(1115), t223336, SITE(141843)); t223336; });
}
Value o_87048 = get(self, NM(1115), SITE(141844));
if ((((!truthy(o_87048) || !busy3_87047) || ({ Value t223337 = get(self, NM(93), SITE(141845)); less(t223337, get(o_87048, NM(469), SITE(141846)), 0); })) || less(get(o_87048, NM(86), SITE(141847)), Value(3.0), 1))) {
return undefined;
}
({ const Value t223338 = o_87048; const Value t223340 = get(t223338, NM(86), SITE(141848)); const double t223341 = (num(t223340) + 1.0); set(t223338, NM(86), Value(t223341), SITE(141849)); t223341; });
(void)({ const Value t223344 = ({ Value t223343 = add(get(self, NM(93), SITE(141850)), Value(16.0)); add(t223343, Value((30.0 * num(({ const Value t223342 = self; invoke(t223342, NM(1274), SITE(141851), nullptr, uint32_t(0)); }))))); }); set(o_87048, NM(469), t223344, SITE(141852)); t223344; });
double side7_87049 = (less(({ const Value t223345 = self; invoke(t223345, NM(1274), SITE(141853), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C3_87050 = Value(function(w15390, "C3", 3, {Value(side7_87049), self}, 2)); double stay_87051 = (18.0 + (40.0 * num(({ const Value t223346 = self; invoke(t223346, NM(1274), SITE(141854), nullptr, uint32_t(0)); }))));
(void)({ const Value t223347[] = {TX(4355), Value(0.0), Value((-13.0))}; call(C3_87050, undefined, t223347, uint32_t(3)); });
(void)({ const Value t223348[] = {TX(1108), Value(6.6), Value((-14.0))}; call(C3_87050, undefined, t223348, uint32_t(3)); });
(void)({ const Value t223349[] = {TX(1047), Value(8.4), Value((-12.0))}; call(C3_87050, undefined, t223349, uint32_t(3)); });
if (less(({ const Value t223350 = self; invoke(t223350, NM(1274), SITE(141855), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t223351 = self; ({ const Value t223352[] = {TX(1117), Value(14.0), Value((-20.0)), made(SHAPE(2130), {Value(0.5), Value(0.3), TX(3060)})}; invoke(t223351, NM(3372), SITE(141856), t223352, uint32_t(4)); }); });
}
(void)({ const Value t223353[] = {TX(1148), Value(stay_87051), Value((-12.0))}; call(C3_87050, undefined, t223353, uint32_t(3)); });
(void)({ const Value t223354[] = {TX(1125), Value((stay_87051 + 0.9)), Value((-14.0))}; call(C3_87050, undefined, t223354, uint32_t(3)); });
(void)({ const Value t223355[] = {TX(6266), Value((stay_87051 + 2.6)), Value((-14.0))}; call(C3_87050, undefined, t223355, uint32_t(3)); });
return undefined;
}
// function 134770
Value w15399(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0]; const double few_87072 = num(c.fn->held_()[1]);  Value k2_87087 = c[0]; 
return Value(equal(element(element(H5_87068, k2_87087), 0.0), Value(few_87072)));
}
// sing 134789
static Sleeper g15403(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_87093 = c[0]; 
if (!truthy(({ const Value t223467 = self; invoke(t223467, NM(757), SITE(141955), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t223468 = self; invoke(t223468, NM(3208), SITE(141956), nullptr, uint32_t(0)); });
Value c2_87094 = get(self, NM(3375), SITE(141957)); Value t0_87095 = get(self, NM(93), SITE(141958)); Value buf2_87096 = (co_await Wait{({ const Value t223469 = self; ({ const Value t223470[] = {add(TX(13603), get(m3_87093, NM(107), SITE(141959)))}; invoke(t223469, NM(3398), SITE(141960), t223470, uint32_t(1)); }); })});
if (truthy(({ const Value t223471 = get(m3_87093, NM(1993), SITE(141961)); truthy(t223471) ? t223471 : Value(!equal(get(self, NM(907), SITE(141962)), m3_87093)); }))) {
co_return undefined;
}
if ((!truthy(buf2_87096) || !equal(c2_87094, get(self, NM(3375), SITE(141963))))) {
{
(void)({ const Value t223472 = null; set(self, NM(907), t223472, SITE(141964)); t223472; });
(void)({ const Value t223473 = add(get(self, NM(93), SITE(141965)), Value(15.0)); set(self, NM(3474), t223473, SITE(141966)); t223473; });
co_return undefined;
}
}
Value s2_87097 = ({ const Value t223474 = c2_87094; invoke(t223474, NM(3399), SITE(141967), nullptr, uint32_t(0)); }); Value g_87098 = ({ const Value t223475 = c2_87094; invoke(t223475, NM(3394), SITE(141968), nullptr, uint32_t(0)); }); Value a2_87099 = add(get(c2_87094, NM(3376), SITE(141969)), Value(0.02));
(void)({ const double t223478 = ({ double t223477 = (num(({ Value t223476 = get(m3_87093, NM(6), SITE(141970)); add(t223476, get(self, NM(93), SITE(141971))); })) - num(t0_87095)); Jmin(t223477, (num(get(buf2_87096, NM(3403), SITE(141972))) - 5.0)); }); set(m3_87093, NM(6), Value(t223478), SITE(141973)); t223478; });
(void)({ const double t223481 = ({ Value t223480 = ({ Value t223479 = get(self, NM(93), SITE(141974)); add(t223479, get(buf2_87096, NM(3403), SITE(141975))); }); (num(t223480) - num(get(m3_87093, NM(6), SITE(141976)))); }); set(m3_87093, NM(479), Value(t223481), SITE(141977)); t223481; });
(void)({ const Value t223482 = buf2_87096; set(s2_87097, NM(1626), t223482, SITE(141978)); t223482; });
(void)({ const Value t223483 = get(g_87098, NM(590), SITE(141979)); ({ const Value t223484[] = {Value(0.0), a2_87099}; invoke(t223483, NM(3401), SITE(141980), t223484, uint32_t(2)); }); });
(void)({ const Value t223485 = get(g_87098, NM(590), SITE(141981)); ({ const Value t223486[] = {Value(1.0), add(a2_87099, Value(0.25))}; invoke(t223485, NM(3402), SITE(141982), t223486, uint32_t(2)); }); });
(void)({ const Value t223487 = get(get(self, NM(1025), SITE(141983)), NM(590), SITE(141984)); ({ const Value t223488[] = {({ const Value t223489[] = {({ const Value t223491 = get(({ Value t223490 = get(self, NM(3459), SITE(141985)); element(t223490, get(m3_87093, NM(107), SITE(141986))); }), NM(871), SITE(141987)); truthy(t223491) ? t223491 : Value(0.0); })}; call(G.db2_4008, undefined, t223489, uint32_t(1)); }), a2_87099}; invoke(t223487, NM(3401), SITE(141988), t223488, uint32_t(2)); }); });
(void)({ const Value t223492 = s2_87097; ({ const Value t223493[] = {g_87098}; invoke(t223492, NM(3386), SITE(141989), t223493, uint32_t(1)); }); });
(void)({ const Value t223494 = g_87098; ({ const Value t223495[] = {get(self, NM(753), SITE(141990))}; invoke(t223494, NM(3386), SITE(141991), t223495, uint32_t(1)); }); });
(void)({ const Value t223496 = Value(function(w15404, "", 0, {g_87098, s2_87097}, 2)); set(s2_87097, NM(3406), t223496, SITE(141992)); t223496; });
(void)({ const Value t223497 = s2_87097; ({ const Value t223498[] = {a2_87099, get(m3_87093, NM(6), SITE(141993))}; invoke(t223497, NM(900), SITE(141994), t223498, uint32_t(2)); }); });
(void)({ const Value t223499 = get(self, NM(93), SITE(141995)); set(m3_87093, NM(3476), t223499, SITE(141996)); t223499; });
(void)({ const Value t223500 = s2_87097; set(m3_87093, NM(814), t223500, SITE(141997)); t223500; });
(void)({ const Value t223501 = g_87098; set(m3_87093, NM(590), t223501, SITE(141998)); t223501; });
co_return undefined;
}
Value w15403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// set 135516
Value w15470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t224519 = c[0]; if (t224519.undef()) t224519 = Value(object()); const Value t224520 = t224519; needObject(t224520); Value level2_87409 = get(t224520, NM(395), SITE(142998)); Value volume_87410 = get(t224520, NM(2188), SITE(142999)); Value mic_87411 = get(t224520, NM(692), SITE(143000)); 
if (!looseEqual(level2_87409, null)) {
(void)({ const Value t224522 = ({ const Value t224521[] = {Value(num(level2_87409)), Value(0.0), Value(1.6)}; call(G.lim6_4029, undefined, t224521, uint32_t(3)); }); set(self, NM(395), t224522, SITE(143001)); t224522; });
}
if (!looseEqual(volume_87410, null)) {
(void)({ const Value t224524 = ({ const Value t224523[] = {Value(num(volume_87410)), Value(0.0), Value(1.6)}; call(G.lim6_4029, undefined, t224523, uint32_t(3)); }); set(self, NM(2188), t224524, SITE(143002)); t224524; });
}
if (!looseEqual(mic_87411, null)) {
(void)({ const Value t224526 = ({ const Value t224525[] = {Value(double(i32(num(mic_87411)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4029, undefined, t224525, uint32_t(3)); }); set(self, NM(692), t224526, SITE(143003)); t224526; });
}
(void)({ const Value t224527 = self; invoke(t224527, NM(335), SITE(143004), nullptr, uint32_t(0)); });
return undefined;
}
// function 135890
Value w15549(const Call& c) { (void)c;     Value x_87640 = c[0]; 
return Value(!equal(x_87640, ({ 0.0; undefined; })));
}
// function 135890
Value w15550(const Call& c) { (void)c;     Value x_87641 = c[0]; 
return (equal(Value(kindOf(x_87641)), TX(1581)) ? x_87641 : ({ Obj* t225122 = object(2); copyInto(t225122, x_87641); t225122->put(NM(2189), Value(0.63)); Value{t225122}; }));
}
// hand5 136955
Value f15615(double u_88071, double l_88072, double w_88073, Value c2_88074, Value x_88063, Value a2_88064, Value b_88065, Value r_88066) { Globals& G = *now_; if (missing(c2_88074)) c2_88074 = G.INK8_4047; 
(void)({ const Value t226445 = c2_88074; set(x_88063, NM(131), t226445, SITE(144632)); t226445; });
(void)({ const double t226446 = w_88073; set(x_88063, NM(135), Value(t226446), SITE(144633)); t226446; });
(void)({ const Value t226447 = x_88063; invoke(t226447, NM(132), SITE(144634), nullptr, uint32_t(0)); });
(void)({ const Value t226448 = x_88063; ({ const Value t226449[] = {a2_88064, b_88065}; invoke(t226448, NM(139), SITE(144635), t226449, uint32_t(2)); }); });
(void)({ const Value t226450 = x_88063; ({ const Value t226451[] = {add(a2_88064, Value(((std::sin((u_88071 * G.TAU63_4045)) * l_88072) * num(r_88066)))), Value((num(b_88065) - ((std::cos((u_88071 * G.TAU63_4045)) * l_88072) * num(r_88066))))}; invoke(t226450, NM(138), SITE(144636), t226451, uint32_t(2)); }); });
(void)({ const Value t226452 = x_88063; invoke(t226452, NM(136), SITE(144637), nullptr, uint32_t(0)); });
return undefined;
}
// function 137409
Value w15657(const Call& c) { (void)c;     Value q2_88380 = c[0]; 
return Value((equal(get(q2_88380, NM(9), SITE(145438)), TX(17)) || equal(get(q2_88380, NM(9), SITE(145439)), TX(18))));
}
// news 137934
Value w15693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t227764 = ({ Value t227763 = get(get(self, NM(150), SITE(145956)), NM(383), SITE(145957)); equal(t227763, Value(G.LIVE2_1261)); }); !t227764 ? Value(t227764) : get(self, NM(2107), SITE(145958)); }))) {
{
Value w_88522 = get(self, NM(2107), SITE(145959));
(void)({ Value t227765 = get(w_88522, NM(897), SITE(145960)); f1813(t227765, Value(function(w15694, "", 1, {w_88522}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 138720
Value w15795(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_88849 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_88851 = c[0]; Value i_88852 = c[1]; 
if (truthy(({ const Value t228932 = get(b_88851, NM(3546), SITE(147395)); truthy(t228932) ? t228932 : Value(({ Value t228931 = get(b_88851, NM(470), SITE(147396)); less(t228931, Value(G.ON_4112), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(799), SITE(147397)), NM(169), SITE(147398)), i_88852))) {
(void)({ Value t228933 = hit2_88849->v; if (!truthy(t228933)) { t228933 = add(TX(555), i_88852); hit2_88849->v = t228933; } t228933; });
}
}
} else {
(void)({ const bool t228934 = false; put(get(get(self, NM(799), SITE(147399)), NM(169), SITE(147400)), i_88852, Value(t228934)); t228934; });
}
return undefined;
}
// function 139667
Value w15853(const Call& c) { Globals& G = *now_; (void)c;   const Value i_88992 = c.fn->held_()[0];  Value f3_88993 = c[0]; 
return Value((((!equal(f3_88993, TX(2978)) && !truthy(({ const Value t229228 = ({ const Value t229227 = get(element(G.FAULTS_4159, f3_88993), NM(917), SITE(147617)); truthy(t229227) ? t229227 : Value(array()); }); ({ const Value t229229[] = {({ const Value t229230[] = {i_88992, f3_88993}; call(G.whose_4160, undefined, t229230, uint32_t(2)); })}; invoke(t229228, NM(241), SITE(147618), t229229, uint32_t(1)); }); }))) && !truthy(({ const Value t229234 = get(element(G.FAULTS_4159, f3_88993), NM(259), SITE(147619)); !truthy(t229234) ? t229234 : Value(!truthy(({ const Value t229231 = get(element(G.FAULTS_4159, f3_88993), NM(259), SITE(147620)); ({ const Value t229232[] = {({ const Value t229233[] = {i_88992, f3_88993}; call(G.whose_4160, undefined, t229233, uint32_t(2)); })}; invoke(t229231, NM(241), SITE(147621), t229232, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4159, f3_88993), NM(1693), SITE(147622)), TX(2572)) && !truthy(get(element(G.CARS3_4143, i_88992), NM(1807), SITE(147623))))));
}
// SATURDAY 139697
Value w15855(const Call& c) { (void)c;     Value w_88996 = c[0]; 
return ((Jmod(num(w_88996), 2.0) == 0.0) ? ((equal(w_88996, Value(8.0)) || equal(w_88996, Value(16.0))) ? listed({TX(511), TX(3002)}) : listed({TX(511)})) : ({ const Value t229235 = element(made(SHAPE(2222), {listed({TX(2925)}), listed({TX(2796)}), listed({TX(2925), TX(2278)}), listed({TX(2925), TX(2796)}), listed({TX(2925)}), listed({TX(2934), TX(2796)}), listed({TX(2925)}), listed({TX(2925), TX(2796), TX(2278)}), listed({TX(2925), TX(3027)}), listed({TX(3009), TX(2934)})}), w_88996); truthy(t229235) ? t229235 : listed({TX(2925)}); }));
}
// has6 139803
Value w15870(const Call& c) { (void)c;     Value car3_89019 = c[0]; Value f3_89020 = c[1]; 
return ({ const Value t229274 = get(car3_89019, NM(1801), SITE(147651)); ({ const Value t229275[] = {Value(function(w15871, "", 1, {f3_89020}, 2))}; invoke(t229274, NM(8), SITE(147652), t229275, uint32_t(1)); }); });
}
// person5 139921
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89086 = c[0]; Value id_89087 = c[1]; 
return ({ const Value t229386 = ({ const Value t229380 = element(G.RIVALS_4186, id_89087); truthy(t229380) ? t229380 : ({ Value t229377; t229377 = ({ const Value t229379 = ({ const Value t229378 = get(s2_89086, NM(1899), SITE(147750)); if (t229378.none()) goto L229376; get(t229378, NM(1370), SITE(147751)); }); if (t229379.none()) goto L229376; element(t229379, id_89087); }); L229376: t229377; }); }); truthy(t229386) ? t229386 : ({ const Value t229384 = ({ const Value t229383 = ({ const Value t229381 = global(NM(2), SITE(147752)); ({ const Value t229382[] = {get(s2_89086, NM(1835), SITE(147753))}; invoke(t229381, NM(1114), SITE(147754), t229382, uint32_t(1)); }); }); invoke(t229383, NM(605), SITE(147755), nullptr, uint32_t(0)); }); ({ const Value t229385[] = {Value(function(w15903, "", 1, {id_89087}, 2))}; invoke(t229384, NM(326), SITE(147756), t229385, uint32_t(1)); }); }); });
}
// tyres 140772
Value w16081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89359 = c[0]; Value id_89360 = c[1]; Value kind3_89361 = c[2]; 
(void)({ const Value t230125[] = {s2_89359}; call(G.free2_4290, undefined, t230125, uint32_t(1)); });
Value c2_89362 = ({ const Value t230126[] = {s2_89359, id_89360}; call(G.own7_4226, undefined, t230126, uint32_t(2)); }); Value t_89363 = element(G.TYRES2_4157, kind3_89361); Value p_89364 = ({ const Value t230127[] = {get(c2_89362, NM(78), SITE(148305)), kind3_89361, get(get(c2_89362, NM(506), SITE(148306)), NM(263), SITE(148307))}; call(G.tyrePrice_4295, undefined, t230127, uint32_t(3)); });
(void)({ const Value t230128[] = {({ const Value t230132 = c2_89362; !truthy(t230132) ? t230132 : ({ const Value t230130 = ({ const Value t230129[] = {get(c2_89362, NM(78), SITE(148308))}; call(G.kindsFor_4158, undefined, t230129, uint32_t(1)); }); ({ const Value t230131[] = {kind3_89361}; invoke(t230130, NM(241), SITE(148309), t230131, uint32_t(1)); }); }); }), TX(13935)}; call(G.need2_4289, undefined, t230128, uint32_t(2)); });
(void)({ const Value t230133[] = {s2_89359, p_89364}; call(G.cash_4292, undefined, t230133, uint32_t(2)); });
(void)f4379(s2_89359, Value((-num(p_89364))), TX(2863));
if (less(get(get(c2_89362, NM(1824), SITE(148310)), NM(37), SITE(148311)), Value(12.0), 1)) {
(void)({ const Value t230137 = ({ const Value t230135 = ({ Arr* t230134 = array(2); spread(t230134, get(c2_89362, NM(836), SITE(148312))); t230134->push(get(c2_89362, NM(1824), SITE(148313))); Value{t230134}; }); ({ const Value t230136[] = {Value((-2.0))}; invoke(t230135, NM(187), SITE(148314), t230136, uint32_t(1)); }); }); set(c2_89362, NM(836), t230137, SITE(148315)); t230137; });
}
(void)({ const Value t230138 = made(SHAPE(669), {kind3_89361, Value(100.0)}); set(c2_89362, NM(1824), t230138, SITE(148316)); t230138; });
return undefined;
}
// partsText 141405
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value l_89551 = c[0]; 
return (less(lengthOf(l_89551, SITE(148898)), Value(1.0), 1) ? ({ const Value t230879[] = {({ const Value t230882 = ({ const Value t230880 = l_89551; ({ const Value t230881[] = {Value(function(w16155, "", 1, {}, 2))}; invoke(t230880, NM(41), SITE(148896), t230881, uint32_t(1)); }); }); ({ const Value t230883[] = {TX(2677)}; invoke(t230882, NM(42), SITE(148897), t230883, uint32_t(1)); }); })}; call(G.cap2_4196, undefined, t230879, uint32_t(1)); }) : TX(26));
}
// function 142643
Value w16351(const Call& c) { (void)c;   const Value k_89954 = c.fn->held_()[0];  Value x2_89956 = c[0]; 
return ({ const bool t232444 = !truthy(get(x2_89956, NM(2201), SITE(150621))); !t232444 ? Value(t232444) : ({ const Value t232442 = get(x2_89956, NM(32), SITE(150622)); ({ const Value t232443[] = {k_89954}; invoke(t232442, NM(241), SITE(150623), t232443, uint32_t(1)); }); }); });
}
// function 143081
Value w16393(const Call& c) { (void)c;   Box* s2_90049 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90049->v = Value(Jmod((num(s2_90049->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 143353
Value w16402(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90060 = c[0]; 
Value on13_90061 = ({ const Value t232701[] = {get(c2_90060, NM(93), SITE(150984)), get(c2_90060, NM(81), SITE(150985))}; call(G.lampOf2_4375, undefined, t232701, uint32_t(2)); }); Value B8_90062 = get(get(c2_90060, NM(2067), SITE(150986)), NM(799), SITE(150987));
(void)({ const Value t232702 = get(get(c2_90060, NM(601), SITE(150988)), NM(218), SITE(150989)); ({ const Value t232703[] = {Value(function(w16403, "", 2, {c2_90060, B8_90062, on13_90061}, 2))}; invoke(t232702, NM(12), SITE(150990), t232703, uint32_t(1)); }); });
return undefined;
}
// function 143429
Value w16426(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90111 = c[0]; 
double a2_90112 = ({ double t232820 = (std::sin((num(get(c2_90111, NM(93), SITE(151121))) * 1.1)) * 0.05); (t232820 + (({ Value t232819 = ({ const Value t232818 = get(get(c2_90111, NM(81), SITE(151122)), NM(2121), SITE(151123)); truthy(t232818) ? t232818 : Value(0.0); }); (num(t232819) * std::sin((num(get(c2_90111, NM(93), SITE(151124))) * 5.0))); }) * 0.4)); }); double L2_90113 = 1.05; double top2_90114 = Jmax(0.0, ({ Value t232822 = get(get(c2_90111, NM(2067), SITE(151125)), NM(799), SITE(151126)); (num(t232822) - ({ double t232821 = G.HIGH4_4371; (t232821 * num(get(get(c2_90111, NM(2067), SITE(151127)), NM(107), SITE(151128)))); })); })); Value X02_90115 = ({ const Value t232823 = c2_90111; ({ const Value t232824[] = {get(get(c2_90111, NM(601), SITE(151129)), NM(1509), SITE(151130))}; invoke(t232823, NM(76), SITE(151131), t232824, uint32_t(1)); }); });
(void)({ const Value t232825 = get(c2_90111, NM(571), SITE(151132)); ({ const Value t232826[] = {X02_90115, Value(top2_90114), Value(function(w16427, "", 1, {Value(L2_90113), c2_90111, Value(a2_90112)}, 2))}; invoke(t232825, NM(6), SITE(151133), t232826, uint32_t(3)); }); });
(void)({ Value t232829 = get(c2_90111, NM(81), SITE(151140)); ({ const Value t232828 = listed({add(get(get(c2_90111, NM(601), SITE(151134)), NM(1509), SITE(151135)), Value((std::sin(a2_90112) * 1.2))), Value(((({ double t232827 = (num(get(get(c2_90111, NM(2067), SITE(151136)), NM(799), SITE(151137))) - top2_90114); (t232827 / num(get(get(c2_90111, NM(2067), SITE(151138)), NM(107), SITE(151139)))); }) - L2_90113) - 0.2))}); set(t232829, NM(3653), t232828, SITE(151141)); t232828; }); });
return undefined;
}
// LIVE 143464
Value w16435(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4391;
}
// function 143852
Value w16468(const Call& c) { (void)c;     Value c2_90273 = c[0]; 
return ({ const Value t233257 = get(c2_90273, NM(1459), SITE(151529)); ({ const Value t233258[] = {get(c2_90273, NM(0), SITE(151530))}; invoke(t233257, NM(2457), SITE(151531), t233258, uint32_t(1)); }); });
}
// stands 144062
Value w16536(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4464;
}
// function 146424
Value w16840(const Call& c) { (void)c;     Value c2_91049 = c[0]; 
return ({ const Value t235310 = c2_91049; ({ const Value t235311[] = {TX(3495), Value(function(w16841, "", 1, {c2_91049}, 2))}; invoke(t235310, NM(2073), SITE(153033), t235311, uint32_t(2)); }); });
}
// things 146800
Value w16939(const Call& c) { (void)c;      
return Value(array());
}
// fumes2 147622
Value w17053(const Call& c) { (void)c;     Value x_91591 = c[0]; Value V3_91592 = c[1]; Value G14_91593 = c[2]; Value t_91594 = c[3]; Value a2_91595 = c[4]; Value t236781 = c[5]; if (t236781.undef()) t236781 = Value(0.0); Value dx_91596 = t236781; 
{ double q2_91597 = 0.0;
for (; (q2_91597 < 9.0); (q2_91597 = (q2_91597 + 1.0))) {
{
Value f3_91598 = f45(t_91594, 0.42, q2_91597, Value(9.0), undefined);
(void)({ Value t236791 = ({ const Value t236783 = V3_91592; ({ const Value t236784[] = {Value(({ Value t236786 = ({ Value t236785 = add(Value((num(get(G14_91593, NM(507), SITE(153998))) - 0.1)), dx_91596); add(t236785, Value((0.14 * std::sin((q2_91597 * 5.0))))); }); (num(t236786) - (num(f3_91598) * 0.3)); }))}; invoke(t236783, NM(76), SITE(153999), t236784, uint32_t(1)); }); }); double t236792 = ({ Value t236789 = get(V3_91592, NM(33), SITE(154000)); (num(t236789) - ({ double t236788 = ({ double t236787 = (0.5 + (Jmod(q2_91597, 4.0) * 0.24)); (t236787 + (num(f3_91598) * 0.9)); }); (t236788 * num(get(V3_91592, NM(107), SITE(154001)))); })); }); double t236793 = ({ double t236790 = (0.07 + (num(f3_91598) * 0.3)); (t236790 * num(get(V3_91592, NM(107), SITE(154002)))); }); Value t236794 = (truthy(double(i32(q2_91597) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t236795 = (num(a2_91595) * (1.0 - num(f3_91598))); f52(x_91591, t236791, Value(t236792), t236793, t236794, Value(t236795), Value(q2_91597)); });
}
} }
return undefined;
}
// function 148790
Value w17096(const Call& c) { (void)c;   const Value who4_91716 = c.fn->held_()[0]; const Value when_91717 = c.fn->held_()[1];  Value l_91718 = c[0]; 
return Value((equal(element(l_91718, 1.0), who4_91716) && equal(element(l_91718, 2.0), when_91717)));
}
// S23 148803
Value w17098(const Call& c) { Globals& G = *now_; (void)c;     Value t_91720 = c[0]; Value a2_91721 = c[1]; Value b_91722 = c[2]; 
return ({ const Value t236944[] = {Value(({ double t236945 = (num(t_91720) - num(a2_91721)); (t236945 / (num(b_91722) - num(a2_91721))); }))}; call(G.ease18_4647, undefined, t236944, uint32_t(1)); });
}
// function 148832
Value w17102(const Call& c) { (void)c;     Value c2_91728 = c[0]; 
const Value t236950 = c2_91728; needObject(t236950); Value P14_91729 = get(t236950, NM(601), SITE(154115)); Value a2_91730 = add(get(P14_91729, NM(97), SITE(154116)), Value(1.34)); double hole3_91731 = (num(get(P14_91729, NM(156), SITE(154117))) - 1.72); double z_91732 = 5.5;

return made(SHAPE(2380), {Value(13.0), Value(array()), Value(array()), Value(function(w17104, "view", 1, {P14_91729, Value(hole3_91731), a2_91730}, 2)), Value(function(w17105, "at", 1, {Value(hole3_91731), a2_91730}, 0))});
}
// at 149088
Value w17183(const Call& c) { (void)c;   const Value h4_91954 = c.fn->held_()[0]; const Value g_91953 = c.fn->held_()[1];  Value t_91957 = c[0]; 
return made(SHAPE(2351), {({ const Value t237552 = h4_91954; ({ const Value t237553[] = {t_91957}; invoke(t237552, NM(6), SITE(154593), t237553, uint32_t(1)); }); }), listed({({ const Value t237554 = g_91953; ({ const Value t237555[] = {t_91957}; invoke(t237554, NM(6), SITE(154594), t237555, uint32_t(1)); }); })})});
}
// readable 149926
Value w17306(const Call& c) { (void)c;     Value x_92275 = c[0]; 
Value f3_92276 = get(x_92275, NM(53), SITE(155445));
(void)({ const Value t238491 = Value(function(w17307, "", 4, {x_92275, f3_92276}, 2)); set(x_92275, NM(53), t238491, SITE(155446)); t238491; });
return Value(function(w17308, "", 0, {x_92275}, 2));
}
// act 150001
Value w17314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92296 = c[0]; Value t238602 = c[1]; if (t238602.undef()) t238602 = Value(object()); Value o_92297 = t238602; 
if (((equal(id_92296, TX(3894)) && equal(get(self, NM(392), SITE(155556)), TX(2705))) && !truthy(({ const Value t238603 = Value(toStr(get(get(self, NM(524), SITE(155557)), NM(990), SITE(155558)))); ({ const Value t238604[] = {TX(4174)}; invoke(t238603, NM(325), SITE(155559), t238604, uint32_t(1)); }); })))) {
(void)({ Value t238608 = get(self, NM(2341), SITE(155566)); ({ const Value t238607 = made(SHAPE(2420), {get(get(self, NM(524), SITE(155560)), NM(78), SITE(155561)), ({ const Value t238605 = get(get(self, NM(524), SITE(155562)), NM(990), SITE(155563)); truthy(t238605) ? t238605 : Value(0.0); }), ({ const Value t238606 = get(get(self, NM(524), SITE(155564)), NM(1311), SITE(155565)); truthy(t238606) ? t238606 : Value(0.0); })}); set(t238608, NM(454), t238607, SITE(155567)); t238607; }); });
}
Value go4_92298 = Value(function(w17315, "go4", 0, {o_92297, self}, 2));
if ((!truthy(get(self, NM(2230), SITE(155568))) || !truthy(get(self, NM(392), SITE(155569))))) {
{
(void)call(go4_92298, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_92299 = f5229(id_92296, ({ Obj* t238609 = object(7); t238609->put(NM(398), get(self, NM(398), SITE(155570))); t238609->put(NM(877), ({ const Value t238610[] = {get(self, NM(392), SITE(155571))}; call(G.HOST_4695, undefined, t238610, uint32_t(1)); })); t238609->put(NM(392), get(self, NM(392), SITE(155572))); t238609->put(NM(1322), ({ const Value t238611[] = {get(self, NM(392), SITE(155573))}; call(G.VOICE3_4696, undefined, t238611, uint32_t(1)); })); t238609->put(NM(524), get(self, NM(524), SITE(155574))); t238609->put(NM(990), ({ const Value t238612 = get(get(self, NM(524), SITE(155575)), NM(990), SITE(155576)); truthy(t238612) ? t238612 : Value(0.0); })); copyInto(t238609, o_92297); Value{t238609}; })); Value week2_92300 = ({ const Value t238613 = get(get(self, NM(524), SITE(155577)), NM(1311), SITE(155578)); truthy(t238613) ? t238613 : Value(0.0); }); bool again3_92301 = equal(({ Value t238616 = ({ const Value t238615 = get(self, NM(2341), SITE(155581)); Value t238614 = get(t238615, NM(3712), SITE(155579)); if (!truthy(t238614)) { t238614 = Value(object()); set(t238615, NM(3712), t238614, SITE(155580)); } t238614; }); element(t238616, add(get(self, NM(392), SITE(155582)), id_92296)); }), week2_92300); bool short_92302 = (!truthy(get(a2_92299, NM(349), SITE(155583))) && (again3_92301 || equal(get(self, NM(2230), SITE(155584)), Value(1.0))));
(void)({ Value t238618 = get(get(self, NM(2341), SITE(155585)), NM(3712), SITE(155586)); ({ const Value t238617 = week2_92300; put(t238618, add(get(self, NM(392), SITE(155587)), id_92296), t238617); t238617; }); });
(void)({ const Value t238619 = self; invoke(t238619, NM(54), SITE(155588), nullptr, uint32_t(0)); });
(void)({ const Value t238620 = null; set(self, NM(1980), t238620, SITE(155589)); t238620; });
(void)({ const Value t238621 = null; set(self, NM(1904), t238621, SITE(155590)); t238621; });
(void)({ const Value t238622 = self; invoke(t238622, NM(508), SITE(155591), nullptr, uint32_t(0)); });
Value lines2_92303 = ({ const Value t238625 = ({ const Value t238623 = get(a2_92299, NM(205), SITE(155592)); ({ const Value t238624[] = {Value(function(w17316, "", 1, {self}, 2))}; invoke(t238623, NM(41), SITE(155593), t238624, uint32_t(1)); }); }); ({ const Value t238626[] = {Value(function(w17317, "", 1, {}, 2))}; invoke(t238625, NM(4), SITE(155594), t238626, uint32_t(1)); }); });
if ((equal(id_92296, TX(2562)) && equal(get(self, NM(392), SITE(155595)), TX(2707)))) {
(void)({ const Value t238627 = lines2_92303; ({ const Value t238628[] = {listed({Value(12.0), TX(925), TX(15075)})}; invoke(t238627, NM(5), SITE(155596), t238628, uint32_t(1)); }); });
}
if (truthy(get(o_92297, NM(522), SITE(155597)))) {
{
Value own8_92308 = ({ const Value t238629 = lines2_92303; ({ const Value t238630[] = {Value(function(w17318, "", 1, {self}, 2))}; invoke(t238629, NM(4), SITE(155598), t238630, uint32_t(1)); }); });
(void)({ const double t238631 = 0.0; set(lines2_92303, NM(7), Value(t238631), SITE(155599)); t238631; });
(void)({ const Value t238632 = lines2_92303; ({ Arr* t238633 = array(1); spread(t238633, own8_92308); const Value t238633r = invoke(t238632, NM(5), SITE(155600), t238633->a, uint32_t(t238633->n)); keep(t238633); t238633r; }); });
}
}
(void)({ const Value t238636 = ({ Obj* t238634 = object(9); copyInto(t238634, a2_92299); t238634->put(NM(522), get(o_92297, NM(522), SITE(155601))); t238634->put(NM(127), (short_92302 ? element(get(a2_92299, NM(1657), SITE(155602)), 0.0) : Value(0.0))); t238634->put(NM(479), (short_92302 ? element(get(a2_92299, NM(1657), SITE(155603)), 1.0) : get(a2_92299, NM(11), SITE(155604)))); t238634->put(NM(205), lines2_92303); t238634->put(NM(818), Value(0.0)); t238634->put(NM(886), go4_92298); t238634->put(NM(37), ({ const bool t238635 = equal(get(self, NM(392), SITE(155605)), TX(2705)); !t238635 ? Value(t238635) : get(o_92297, NM(37), SITE(155606)); })); t238634->put(NM(80), o_92297); Value{t238634}; }); set(self, NM(304), t238636, SITE(155607)); t238636; });
(void)({ Value t238638 = get(self, NM(304), SITE(155610)); ({ const Value t238637 = get(get(self, NM(304), SITE(155608)), NM(127), SITE(155609)); set(t238638, NM(818), t238637, SITE(155611)); t238637; }); });
if (truthy(({ const Value t238639 = get(a2_92299, NM(288), SITE(155612)); !truthy(t238639) ? t238639 : get(self, NM(418), SITE(155613)); }))) {
(void)({ const Value t238640 = global(NM(2), SITE(155614)); ({ const Value t238641[] = {get(self, NM(1305), SITE(155615)), ({ const Value t238642 = self; ({ const Value t238643[] = {get(self, NM(288), SITE(155616))}; invoke(t238642, NM(230), SITE(155617), t238643, uint32_t(1)); }); }), made(SHAPE(266), {Value(true)})}; invoke(t238640, NM(400), SITE(155618), t238641, uint32_t(3)); }); });
}
return get(self, NM(304), SITE(155619));
}
// function 150967
Value w17502(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92819 = c[0]; 
(void)({ const Value t240259 = p2_92819; ({ const Value t240260[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(2399), Value(0.012)}; invoke(t240259, NM(80), SITE(157195), t240260, uint32_t(6)); }); });
(void)({ const Value t240261 = p2_92819; ({ const Value t240262[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3561), Value(0.02)}; invoke(t240261, NM(156), SITE(157196), t240262, uint32_t(3)); }); });
(void)({ const Value t240263 = p2_92819; ({ const Value t240264[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(2399), Value(0.016)}; invoke(t240263, NM(156), SITE(157197), t240264, uint32_t(3)); }); });
(void)({ const Value t240265 = p2_92819; ({ const Value t240266[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(3851), G.INK15_4707, Value(0.01)}; invoke(t240265, NM(97), SITE(157198), t240266, uint32_t(7)); }); });
return undefined;
}
// spot5 151085
Value w17518(const Call& c) { (void)c;     Value P14_92852 = c[0]; Value m3_92853 = c[1]; 
return Value(({ Value t240311 = add(get(P14_92852, NM(97), SITE(157232)), Value(0.3)); Jmin(num(t240311), (num(get(P14_92852, NM(264), SITE(157233))) - num(m3_92853))); }));
}
// play 151247
Value w17539(const Call& c) { (void)c;   const Value d_92900 = c.fn->held_()[0];  Value c2_92901 = c[0]; 
return f5330(c2_92901, d_92900);
}
// tick 151361
Value w17553(const Call& c) { (void)c;   const Value snd_92931 = c.fn->held_()[0];  Value l_92935 = c[0]; 
return ({ Value t240528; t240528 = ({ const Value t240529 = snd_92931; if (t240529.none()) goto L240527; ({ const Value t240530[] = {l_92935}; invoke(t240529, NM(2270), SITE(157398), t240530, uint32_t(1)); }); }); L240527: t240528; });
}
// function 151918
Value w17631(const Call& c) { (void)c;   const Value p_93265 = c.fn->held_()[0];  Value q2_93283 = c[0]; Value n3_93284 = c[1]; 
(void)({ const Value t241354 = p_93265; ({ const Value t241355[] = {get(q2_93283, NM(191), SITE(157847)), Value((num(lengthOf(get(q2_93283, NM(1353), SITE(157848)), SITE(157849))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t241354, NM(281), SITE(157850), t241355, uint32_t(4)); }); });
(void)({ const Value t241356 = p_93265; ({ const Value t241357[] = {get(q2_93283, NM(78), SITE(157851)), get(q2_93283, NM(0), SITE(157852)), Value(0.0), Value(1.0), made(SHAPE(739), {get(q2_93283, NM(990), SITE(157853)), Value(2.0)})}; invoke(t241356, NM(898), SITE(157854), t241357, uint32_t(5)); }); });
return undefined;
}
// truck2 152005
Value w17650(const Call& c) { Globals& G = *now_; (void)c;     Value p_93338 = c[0]; Value o_93339 = c[1]; 
const Value t241486 = o_93339; needObject(t241486); Value lift6_93340 = get(t241486, NM(614), SITE(157934)); Value roll4_93341 = get(t241486, NM(516), SITE(157935)); Value Y_93342 = TX(15322);
(void)({ const Value t241487 = p_93338; ({ const Value t241488[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t241487, NM(281), SITE(157936), t241488, uint32_t(4)); }); });
(void)({ const Value t241489 = p_93338; ({ const Value t241490[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(15323)}; invoke(t241489, NM(97), SITE(157937), t241490, uint32_t(5)); }); });
(void)({ const Value t241491 = p_93338; ({ const Value t241492[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_93340, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157938)))) + 0.32)), Value((num(lift6_93340) - 0.02))})}), TX(2404), Value(0.1)}; invoke(t241491, NM(215), SITE(157939), t241492, uint32_t(3)); }); });
(void)({ const Value t241493 = p_93338; ({ const Value t241494[] = {Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157940)))) - 0.36)), Value((num(lift6_93340) - 0.07)), Value(0.7), Value(0.07), TX(15324)}; invoke(t241493, NM(97), SITE(157941), t241494, uint32_t(5)); }); });
(void)({ const Value t241495 = p_93338; ({ const Value t241496[] = {listed({listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157942)))) + 0.28)), lift6_93340}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157943)))) + 0.36)), add(lift6_93340, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157944)))) + 0.42)), add(lift6_93340, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157945)))) + 0.36)), Value((num(lift6_93340) - 0.05))})}), TX(15324)}; invoke(t241495, NM(571), SITE(157946), t241496, uint32_t(2)); }); });
(void)({ const Value t241497 = p_93338; ({ const Value t241498[] = {listed({listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157947)))) - 0.28)), lift6_93340}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157948)))) - 0.37)), add(lift6_93340, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157949)))) - 0.42)), add(lift6_93340, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_4806, NM(967), SITE(157950)))) - 0.36)), Value((num(lift6_93340) - 0.05))})}), TX(15324)}; invoke(t241497, NM(571), SITE(157951), t241498, uint32_t(2)); }); });
(void)({ const Value t241499 = p_93338; ({ const Value t241500[] = {TX(15325), Y_93342}; invoke(t241499, NM(755), SITE(157952), t241500, uint32_t(2)); }); });
(void)({ const Value t241501 = p_93338; ({ const Value t241502[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(15326), Value(0.02)}; invoke(t241501, NM(156), SITE(157953), t241502, uint32_t(3)); }); });
for (Walk t241503(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t241503.next();) { const Value t241504 = listOf(t241503.now()); Value a2_93348 = element(t241504, 0.0); Value w_93349 = element(t241504, 1.0);
{
(void)({ const Value t241505 = p_93338; ({ const Value t241506[] = {a2_93348, Value(0.92), w_93349, Value(0.38), TX(15327), TX(15328), Value(0.02), Value(0.012)}; invoke(t241505, NM(97), SITE(157954), t241506, uint32_t(8)); }); });
(void)({ const Value t241507 = p_93338; ({ const Value t241508[] = {Value((num(add(a2_93348, Value((num(w_93349) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(15329), Value(0.0)}; invoke(t241507, NM(97), SITE(157955), t241508, uint32_t(6)); }); });
}
}
(void)({ const Value t241509 = p_93338; ({ const Value t241510[] = {TX(15330), TX(15331), Value(0.0)}; invoke(t241509, NM(755), SITE(157956), t241510, uint32_t(3)); }); });
(void)({ const Value t241511 = p_93338; ({ const Value t241512[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(2404), Value(0.14)}; invoke(t241511, NM(215), SITE(157957), t241512, uint32_t(3)); }); });
(void)({ const Value t241513 = p_93338; ({ const Value t241514[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5614), Value(0.17)}; invoke(t241513, NM(215), SITE(157958), t241514, uint32_t(3)); }); });
(void)({ const Value t241515 = p_93338; ({ const Value t241516[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5142), Value(0.09)}; invoke(t241515, NM(215), SITE(157959), t241516, uint32_t(3)); }); });
(void)({ const Value t241517 = p_93338; ({ const Value t241518[] = {Value(0.15), Value(2.42), Value(0.1), TX(2404)}; invoke(t241517, NM(80), SITE(157960), t241518, uint32_t(4)); }); });
(void)({ const Value t241519 = p_93338; ({ const Value t241520[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4051), Value(0.022)}; invoke(t241519, NM(156), SITE(157961), t241520, uint32_t(3)); }); });
(void)({ const Value t241521 = p_93338; ({ const Value t241522[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5614), Value(0.035)}; invoke(t241521, NM(146), SITE(157962), t241522, uint32_t(7)); }); });
(void)({ const Value t241523 = p_93338; ({ const Value t241524[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5142), Value(1.0), Value(0.04)}; invoke(t241523, NM(97), SITE(157963), t241524, uint32_t(7)); }); });
(void)({ const Value t241525 = p_93338; ({ const Value t241526[] = {TX(15332), Y_93342}; invoke(t241525, NM(755), SITE(157964), t241526, uint32_t(2)); }); });
(void)({ const Value t241527 = p_93338; ({ const Value t241528[] = {TX(15333), TX(15334)}; invoke(t241527, NM(755), SITE(157965), t241528, uint32_t(2)); }); });
if (truthy(get(o_93339, NM(1072), SITE(157966)))) {
{
(void)({ const Value t241529 = p_93338; ({ const Value t241530[] = {TX(15335), TX(15306), Value(0.0)}; invoke(t241529, NM(755), SITE(157967), t241530, uint32_t(3)); }); });
(void)({ const Value t241531 = p_93338; ({ const Value t241532[] = {Value(4.24), Value(1.93), Value(0.115), TX(3543), Value(0.0)}; invoke(t241531, NM(80), SITE(157968), t241532, uint32_t(5)); }); });
(void)({ const Value t241533 = p_93338; ({ const Value t241534[] = {TX(15336), TX(15181), Value(0.0)}; invoke(t241533, NM(755), SITE(157969), t241534, uint32_t(3)); }); });
}
}
(void)({ const Value t241535 = p_93338; ({ const Value t241536[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(15337), Value(0.018)}; invoke(t241535, NM(156), SITE(157970), t241536, uint32_t(3)); }); });
(void)({ const Value t241537 = p_93338; ({ const Value t241538[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4022), Value(0.0)}; invoke(t241537, NM(97), SITE(157971), t241538, uint32_t(6)); }); });
(void)({ const Value t241539 = p_93338; ({ const Value t241540[] = {TX(15338), Value(4.4), Value(1.2), Value(0.19), TX(15339)}; invoke(t241539, NM(93), SITE(157972), t241540, uint32_t(5)); }); });
(void)({ const Value t241541 = p_93338; ({ const Value t241542[] = {TX(15340), Value(4.4), Value(1.03), Value(0.11), TX(15339), TX(34), Value(600.0)}; invoke(t241541, NM(93), SITE(157973), t241542, uint32_t(7)); }); });
(void)({ const Value t241543 = p_93338; ({ const Value t241544[] = {TX(15341), TX(15331), Value(0.0)}; invoke(t241543, NM(755), SITE(157974), t241544, uint32_t(3)); }); });
(void)({ const Value t241545 = p_93338; ({ const Value t241546[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5614), Value(1.0), Value(0.03)}; invoke(t241545, NM(97), SITE(157975), t241546, uint32_t(7)); }); });
(void)({ const Value t241547 = p_93338; ({ const Value t241548[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_93339, NM(26), SITE(157976))) ? TX(15342) : TX(4190)), Value(1.0), Value(0.03)}; invoke(t241547, NM(97), SITE(157977), t241548, uint32_t(7)); }); });
(void)({ const Value t241549 = p_93338; ({ const Value t241550[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(15343), Value(0.0)}; invoke(t241549, NM(97), SITE(157978), t241550, uint32_t(6)); }); });
(void)({ const Value t241551 = p_93338; ({ const Value t241552[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5142)}; invoke(t241551, NM(97), SITE(157979), t241552, uint32_t(5)); }); });
(void)({ const Value t241553 = p_93338; ({ const Value t241554[] = {TX(15344), TX(15345)}; invoke(t241553, NM(755), SITE(157980), t241554, uint32_t(2)); }); });
(void)({ const Value t241555 = p_93338; ({ const Value t241556[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_93339, NM(26), SITE(157981))) ? TX(5345) : TX(3532)), Value(0.0)}; invoke(t241555, NM(97), SITE(157982), t241556, uint32_t(6)); }); });
(void)f17651(get(G.TRUCK2_4806, NM(525), SITE(157983)), Value(1.0), p_93338, roll4_93341);
(void)f17651(get(G.TRUCK2_4806, NM(330), SITE(157984)), undefined, p_93338, roll4_93341);
return undefined;
}
// way 152131
Value w17656(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93376 = c[0]; 
Value t_93377 = get(c2_93376, NM(93), SITE(158044)); Value A3_93378 = ({ Value t241683 = G.ART_1119; element(t241683, get(get(get(c2_93376, NM(755), SITE(158045)), NM(1851), SITE(158046)), NM(78), SITE(158047))); }); double wb_93379 = ({ Value t241684 = get(element(get(A3_93378, NM(552), SITE(158048)), 1.0), NM(0), SITE(158049)); (num(t241684) - num(get(element(get(A3_93378, NM(552), SITE(158050)), 0.0), NM(0), SITE(158051)))); }); double X12_93380 = ({ Value t241687 = ({ Value t241685 = add(get(G.TRUCK2_4806, NM(967), SITE(158052)), Value(wb_93379)); add(t241685, get(element(get(A3_93378, NM(552), SITE(158053)), 0.0), NM(0), SITE(158054))); }); (num(t241687) - (num(({ Value t241686 = get(A3_93378, NM(509), SITE(158055)); add(t241686, get(A3_93378, NM(507), SITE(158056))); })) / 2.0)); }); double X02_93381 = ((X12_93380 - (num(get(c2_93376, NM(141), SITE(158057))) / 2.0)) - 9.0); Value u_93382 = ({ const Value t241688[] = {Value(({ double t241690 = (num(t_93377) - G.COME_4801); (t241690 / ({ double t241689 = G.STOP2_4802; (t241689 - G.COME_4801); })); }))}; call(G.clamp45_4759, undefined, t241688, uint32_t(1)); }); Value v_93383 = ({ const Value t241691[] = {Value(({ double t241693 = (num(t_93377) - G.GO4_4804); (t241693 / ({ double t241692 = G.OFF2_4805; (t241692 - G.GO4_4804); })); }))}; call(G.clamp45_4759, undefined, t241691, uint32_t(1)); }); Value X_93384 = (less(t_93377, Value(G.GO4_4804), 0) ? ({ const Value t241694[] = {Value(X02_93381), Value(X12_93380), Value((1.0 - Jpow((1.0 - num(u_93382)), 2.3)))}; call(G.mix31_4760, undefined, t241694, uint32_t(3)); }) : Value((X12_93380 + ({ double t241695 = ((num(get(c2_93376, NM(141), SITE(158058))) / 2.0) + 6.0); (t241695 * Jpow(num(v_93383), 2.1)); })))); double lift6_93385 = ((0.34 * (1.0 - num(({ const Value t241696[] = {t_93377, Value((G.STOP2_4802 + 0.35)), Value(G.DOWN2_4803)}; call(G.st_4762, undefined, t241696, uint32_t(3)); })))) + 0.09); double arm3_93386 = ({ double t241698 = (lift6_93385 * (less(t_93377, Value(G.DOWN2_4803), 0) ? 1.0 : 1.0)); (t241698 + (0.12 * num(({ const Value t241697[] = {t_93377, Value((G.GO4_4804 - 0.5)), Value((G.GO4_4804 + 0.3))}; call(G.st_4762, undefined, t241697, uint32_t(3)); })))); });
return made(SHAPE(2466), {A3_93378, Value(wb_93379), X_93384, Value(X12_93380), Value(X02_93381), Value(arm3_93386), Value(Jmax(0.0, (lift6_93385 - 0.09))), Value(less(t_93377, Value(G.DOWN2_4803), 1)), Value((less(t_93377, Value(G.COME_4801), 1) && less(t_93377, Value((G.OFF2_4805 + 0.2)), 0)))});
}
// live 152137
Value w17659(const Call& c) { Globals& G = *now_; (void)c;     Value p_93390 = c[0]; Value c2_93391 = c[1]; 
if (({ Value t241707 = get(c2_93391, NM(93), SITE(158062)); less(t241707, Value(G.COME_4801), 2); })) {
return undefined;
}
Value w_93392 = ({ const Value t241708 = G.bank5_4808; ({ const Value t241709[] = {c2_93391}; invoke(t241708, NM(1204), SITE(158063), t241709, uint32_t(1)); }); }); double at11_93393 = ({ Value t241710 = get(w_93392, NM(76), SITE(158064)); (num(t241710) - num(get(G.TRUCK2_4806, NM(967), SITE(158065)))); }); double a2_93394 = std::asin(num(({ const Value t241711[] = {Value(({ Value t241712 = get(w_93392, NM(603), SITE(158066)); (num(t241712) / num(get(w_93392, NM(1087), SITE(158067)))); }))}; call(G.clamp45_4759, undefined, t241711, uint32_t(1)); }))); double rear2_93395 = ({ double t241714 = ({ Value t241713 = (truthy(get(w_93392, NM(445), SITE(158070))) ? get(w_93392, NM(89), SITE(158068)) : get(w_93392, NM(76), SITE(158069))); (num(t241713) - num(get(G.TRUCK2_4806, NM(967), SITE(158071)))); }); (t241714 - (num(get(w_93392, NM(1087), SITE(158072))) * std::cos(a2_93394))); }); Value r_93396 = get(element(get(get(w_93392, NM(1353), SITE(158073)), NM(552), SITE(158074)), 0.0), NM(97), SITE(158075)); double y_93397 = (-0.42);
(void)({ const Value t241715 = p_93390; ({ const Value t241716[] = {Value(0.0), Value(y_93397), Value(function(w17660, "", 1, {w_93392, Value(rear2_93395), r_93396, Value(a2_93394), c2_93391}, 2))}; invoke(t241715, NM(404), SITE(158076), t241716, uint32_t(3)); }); });
return undefined;
}
// inked 152210
Value w17674(const Call& c) { (void)c;     Value p_93427 = c[0]; Value L2_93428 = c[1]; Value u_93429 = c[2]; Value col_93430 = c[3]; Value w_93431 = c[4]; 
double all6_93432 = 0.0; Box* was_93433 = box(null);
Value len_93434 = Value(array());
for (Walk t241786(L2_93428); t241786.next();) { Value q2_93437 = t241786.now();
{
double d_93438 = (truthy(({ const Value t241790 = q2_93437; !truthy(t241790) ? t241790 : was_93433->v; })) ? ({ double t241789 = ({ Value t241787 = element(q2_93437, 0.0); (num(t241787) - num(element(was_93433->v, 0.0))); }); Jhypot(t241789, ({ Value t241788 = element(q2_93437, 1.0); (num(t241788) - num(element(was_93433->v, 1.0))); })); }) : 0.0);
(void)({ const Value t241791 = len_93434; ({ const Value t241792[] = {Value(d_93438)}; invoke(t241791, NM(5), SITE(158126), t241792, uint32_t(1)); }); });
(void)(all6_93432 = (all6_93432 + d_93438));
(void)(was_93433->v = ({ const Value t241793 = q2_93437; truthy(t241793) ? t241793 : null; }));
}
}
Box* left_93435 = box(Value((all6_93432 * num(u_93429)))); Box* tip2_93436 = box(element(L2_93428, 0.0));
(void)(was_93433->v = null);
(void)({ const Value t241794 = get(p_93427, NM(0), SITE(158127)); invoke(t241794, NM(132), SITE(158128), nullptr, uint32_t(0)); });
(void)({ const Value t241795 = L2_93428; ({ const Value t241796[] = {Value(function(w17675, "", 2, {Value(reinterpret_cast<uint64_t>(was_93433), 0), Value(reinterpret_cast<uint64_t>(left_93435), 0), p_93427, len_93434, Value(reinterpret_cast<uint64_t>(tip2_93436), 0)}, 2))}; invoke(t241795, NM(12), SITE(158129), t241796, uint32_t(1)); }); });
(void)({ const Value t241797 = col_93430; set(get(p_93427, NM(0), SITE(158130)), NM(131), t241797, SITE(158131)); t241797; });
(void)({ Value t241799 = get(p_93427, NM(0), SITE(158133)); ({ const double t241798 = Jmax(num(w_93431), (0.8 / num(get(p_93427, NM(107), SITE(158132))))); set(t241799, NM(135), Value(t241798), SITE(158134)); t241798; }); });
(void)({ Value t241802 = get(p_93427, NM(0), SITE(158137)); ({ const Value t241801 = ({ const Value t241800 = TX(70); set(get(p_93427, NM(0), SITE(158135)), NM(130), t241800, SITE(158136)); t241800; }); set(t241802, NM(129), t241801, SITE(158138)); t241801; }); });
if (less(u_93429, Value(0.0), 1)) {
(void)({ const Value t241803 = get(p_93427, NM(0), SITE(158139)); invoke(t241803, NM(136), SITE(158140), nullptr, uint32_t(0)); });
}
return tip2_93436->v;
}
// still 153232
Value w17800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(({ const Value t243252 = ({ Value t243249; t243249 = ({ const Value t243250 = get(self, NM(3283), SITE(159373)); const Value t243251 = get(t243250, NM(2230), SITE(159374)); if (t243251.none()) goto L243248; call(t243251, t243250, nullptr, uint32_t(0)); }); L243248: t243249; }); !t243252.none() ? t243252 : Value(2.0); })) || !!truthy(({ Value t243254; t243254 = get(({ const Value t243255 = global(NM(1080), SITE(159375)); const Value t243256 = get(t243255, NM(3741), SITE(159376)); if (t243256.none()) goto L243253; ({ const Value t243257[] = {TX(15391)}; call(t243256, t243255, t243257, uint32_t(1)); }); }), NM(2223), SITE(159377)); L243253: t243254; }))));
}
// cup 153938
Value w17893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94373 = c[0]; Value a2_94374 = c[1]; Value b_94375 = c[2]; Value lit6_94376 = c[3]; 
(void)({ const Value t244296 = p_94373; ({ const Value t244297[] = {a2_94374, b_94375, Value(function(w17894, "", 1, {b_94375, lit6_94376, self}, 2))}; invoke(t244296, NM(404), SITE(160134), t244297, uint32_t(3)); }); });
return undefined;
}
// ptip 154501
Value w17981(const Call& c) { (void)c;     Value q2_94694 = c[0]; 
return made(SHAPE(2500), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4219), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4115), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4115), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(932), Value((-12.0)), Value(0.4)})}), Value(function(w17982, "back", 3, {}, 2)), Value(function(w17983, "live", 2, {}, 2))});
}
// back 155065
Value w18074(const Call& c) { Globals& G = *now_; (void)c;     Value p_94933 = c[0]; Value w_94934 = c[1]; Value h4_94935 = c[2]; 
(void)({ const Value t245750[] = {p_94933, Value((-0.1)), add(w_94934, Value(0.2)), h4_94935, TX(15829)}; call(G.block5_4908, undefined, t245750, uint32_t(5)); });
(void)({ const Value t245751 = p_94933; ({ const Value t245752[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t245753 = p_94933; ({ const Value t245754[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(15830)}), listed({Value(0.45), TX(15831)}), listed({Value(1.0), TX(2497)})}; invoke(t245753, NM(192), SITE(160691), t245754, uint32_t(7)); }); }), G.INK21_4886}; invoke(t245751, NM(97), SITE(160692), t245752, uint32_t(6)); }); });
(void)({ const Value t245755 = p_94933; ({ const Value t245756[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(15832), Value(0.0)}; invoke(t245755, NM(571), SITE(160693), t245756, uint32_t(3)); }); });
(void)({ const Value t245757 = p_94933; ({ const Value t245758[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(15833), Value(0.0)}; invoke(t245757, NM(97), SITE(160694), t245758, uint32_t(6)); }); });
(void)({ const Value t245759 = p_94933; ({ const Value t245760[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(3840)}; invoke(t245759, NM(97), SITE(160695), t245760, uint32_t(5)); }); });
(void)({ const Value t245761 = p_94933; ({ const Value t245762[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(3840)}; invoke(t245761, NM(97), SITE(160696), t245762, uint32_t(5)); }); });
(void)({ const Value t245763[] = {p_94933, Value(0.2), Value(1.16), Value(2.05), TX(4331), Value(0.23), Value(0.02)}; call(G.planks3_4915, undefined, t245763, uint32_t(7)); });
(void)({ const Value t245764 = p_94933; ({ const Value t245765[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(15834), Value(0.1)}; invoke(t245764, NM(156), SITE(160697), t245765, uint32_t(3)); }); });
(void)({ const Value t245766[] = {p_94933, w_94934, TX(15769), Value(0.08)}; call(G.tarmac2_4907, undefined, t245766, uint32_t(4)); });
(void)({ const Value t245767 = p_94933; ({ const Value t245768[] = {Value(4.0), Value(1.08), Value(function(w18075, "", 1, {}, 2))}; invoke(t245767, NM(404), SITE(160698), t245768, uint32_t(3)); }); });
return undefined;
}
// function 155899
Value w18260(const Call& c) { (void)c;      
return TX(26);
}
// function 156205
Value w18325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247585 = G.fresh3_4980; invoke(t247585, NM(492), SITE(162496), nullptr, uint32_t(0)); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f69, "shadows.js:40 half5"},
{(const void*)f109, "germanykit.js:26 l"},
{(const void*)f220, "germanyland.js:77 hut2"}, {(const void*)w220, "germanyland.js:77 hut2"},
{(const void*)w275, "road.js:125 function"},
{(const void*)w336, "road.js:43 function"},
{(const void*)f435, "roadcars.js:119 box10"},
{(const void*)w466, "figure.js:142 function"},
{(const void*)w530, "figure.js:196 book"},
{(const void*)f632, "fauna.js:276 R3"},
{(const void*)w656, "wildkin.js:56 function"},
{(const void*)f679, "roadside.js:19 mirrorAt"},
{(const void*)f680, "roadyard.js:17 gravel"},
{(const void*)w720, "stationroom.js:99 function"},
{(const void*)w798, "restplace.js:49 function"},
{(const void*)w836, "stationlocal.js:57 function"},
{(const void*)w855, "stationlocal.js:68 n"},
{(const void*)g920, "stationlocal.js:111 function"}, {(const void*)w920, "stationlocal.js:111 function"},
{(const void*)g928, "stationlocal.js:120 function"}, {(const void*)w928, "stationlocal.js:120 function"},
{(const void*)g1079, "stationwild.js:36 function"}, {(const void*)w1079, "stationwild.js:36 function"},
{(const void*)w1080, "stationwild.js:39 function"},
{(const void*)w1158, "stationwild.js:64 function"},
{(const void*)g1229, "stationrest.js:68 function"}, {(const void*)w1229, "stationrest.js:68 function"},
{(const void*)g1277, "stationmoonrest.js:36 function"}, {(const void*)w1277, "stationmoonrest.js:36 function"},
{(const void*)w1330, "stationmoon.js:17 function"},
{(const void*)f1434, "africabeasts.js:103 limb6"},
{(const void*)w1437, "africabeasts.js:107 function"},
{(const void*)f1474, "bodylight.js:68 pic2"},
{(const void*)w1554, "carart.js:1300 function"},
{(const void*)w1557, "carart.js:1304 function"},
{(const void*)w1663, "groundwork.js:25 function"},
{(const void*)f2005, "roadview.js:502 face4"},
{(const void*)w2079, "roadview.js:644 function"},
{(const void*)w2085, "roadview.js:665 function"},
{(const void*)f2116, "roadview.js:168 kit5"},
{(const void*)f2163, "roadview.js:277 open10"}, {(const void*)w2163, "roadview.js:277 open10"},
{(const void*)w2202, "roadview.js:720 tone"},
{(const void*)w2299, "nevadaview.js:312 function"},
{(const void*)w2472, "africalittles.js:106 function"},
{(const void*)f2549, "asiaview.js:28 crop"},
{(const void*)f2600, "asiaview.js:155 wave"},
{(const void*)f2708, "africaplaces.js:80 medinahouse"}, {(const void*)w2708, "africaplaces.js:80 medinahouse"},
{(const void*)f2747, "floridaview.js:86 out7"},
{(const void*)f2761, "floridaview.js:214 tree3"},
{(const void*)f2773, "floridaview.js:312 fronts11"}, {(const void*)w2773, "floridaview.js:312 fronts11"},
{(const void*)f2784, "floridaview.js:322 hotel2"}, {(const void*)w2784, "floridaview.js:322 hotel2"},
{(const void*)f2830, "floridaplaces.js:122 p"},
{(const void*)w2866, "moonlock.js:59 function"},
{(const void*)f2988, "mooncity.js:131 welders"}, {(const void*)w2988, "mooncity.js:131 welders"},
{(const void*)f2990, "mooncity.js:133 sparks"},
{(const void*)f3015, "mooncity.js:177 r"},
{(const void*)f3018, "mooncity.js:179 bridge"},
{(const void*)w3145, "moonlockview.js:108 tone"},
{(const void*)w3153, "moonlockview.js:127 function"},
{(const void*)w3188, "dreamview.js:49 function"},
{(const void*)w3310, "japantokyo.js:134 function"},
{(const void*)f3321, "japantokyo.js:141 r"},
{(const void*)f3408, "japantowns.js:45 bathhouse"},
{(const void*)f3471, "japanroad.js:23 trails"},
{(const void*)w3540, "mend.js:19 function"},
{(const void*)f3557, "stop.js:46 h4"},
{(const void*)f3568, "form3.js:20 topAt2"},
{(const void*)w3643, "form3.js:114 function"},
{(const void*)f3717, "houses.js:32 rise"},
{(const void*)f3763, "meet.js:7 meet"}, {(const void*)w3763, "meet.js:7 meet"},
{(const void*)f3831, "skin.js:18 full"},
{(const void*)w3878, "solid.js:19 fine"},
{(const void*)f4135, "fork.js:15 strip4"},
{(const void*)f4163, "scene.js:200 limb5"},
{(const void*)w4225, "radio.js:22 function"},
{(const void*)w4350, "builder.js:69 ok"},
{(const void*)w4419, "career.js:339 phorn"},
{(const void*)w4435, "career.js:384 function"},
{(const void*)f4519, "career.js:741 recordRun"},
{(const void*)f4601, "shopcal.js:10 under9"},
{(const void*)w4635, "shoprudy.js:34 function"},
{(const void*)w4931, "shopshed.js:17 function"},
{(const void*)w4947, "shopshed.js:123 function"},
{(const void*)w4962, "shopshed.js:138 function"},
{(const void*)w5087, "shopshed.js:280 function"},
{(const void*)f5179, "shopacts.js:71 drop"},
{(const void*)w5214, "shopacts.js:133 fx"},
{(const void*)w5231, "shopacts.js:174 function"},
{(const void*)f5236, "shopacts.js:180 actFor"},
{(const void*)w5248, "shopvoice.js:22 function"},
{(const void*)w5282, "shopdeal.js:91 function"},
{(const void*)w5285, "shopdeal.js:100 function"},
{(const void*)w5390, "main.js:172 function"},
{(const void*)f5419, "main.js:398 sitIn"},
{(const void*)w5607, "draw.js:91 label"},
{(const void*)w5630, "draw.js:150 flanks"},
{(const void*)w5750, "dials2.js:152 live"},
{(const void*)w5839, "dials2.js:368 function"},
{(const void*)w5881, "dials.js:23 constructor"},
{(const void*)f5891, "dials.js:52 z"},
{(const void*)w5937, "dials.js:132 function"},
{(const void*)w6017, "dials.js:332 function"},
{(const void*)w6018, "dials.js:332 function"},
{(const void*)w6054, "dials.js:369 function"},
{(const void*)w6123, "townfolk.js:27 function"},
{(const void*)w6207, "water.js:64 function"},
{(const void*)w6309, "germanydom.js:7 bank"},
{(const void*)w6400, "alpsview.js:70 chairlift"},
{(const void*)w6416, "alpsview.js:79 function"},
{(const void*)w6476, "germanysights.js:6 function"},
{(const void*)w6497, "germanysights.js:64 bigbridge"},
{(const void*)f6580, "germanyland.js:32 tr"},
{(const void*)w6659, "germanyregions.js:53 species"},
{(const void*)w6774, "roadfine.js:56 limb"},
{(const void*)w6867, "roadfast.js:60 function"},
{(const void*)w6972, "roadhand.js:39 strip"},
{(const void*)w7009, "traffic.js:24 function"},
{(const void*)w7101, "figure.js:65 sing"},
{(const void*)w7184, "fauna.js:99 bend"},
{(const void*)w7198, "fauna.js:272 curveTo"},
{(const void*)w7220, "roadbeasts.js:5 P6"},
{(const void*)w7236, "roadside.js:26 keep"},
{(const void*)w7320, "stationroom.js:24 function"},
{(const void*)w7582, "stationlife.js:17 function"},
{(const void*)w7665, "stationlife.js:143 end"},
{(const void*)w7669, "stationlife.js:148 stories"},
{(const void*)w7673, "stationlife.js:150 clear"},
{(const void*)w7747, "stationlife.js:240 box"},
{(const void*)w7913, "paint.js:84 draw"},
{(const void*)w7966, "carart.js:1319 function"},
{(const void*)w8022, "roadage.js:58 function"},
{(const void*)w8093, "roadage.js:156 bumps"},
{(const void*)f8102, "roadpaint.js:9 g"},
{(const void*)w8119, "cloudpaint.js:24 dice4"},
{(const void*)w8131, "cloudpaint.js:94 calm"},
{(const void*)w8217, "weather.js:57 function"},
{(const void*)w8287, "wild.js:90 function"},
{(const void*)w8432, "stills.js:10 under2"},
{(const void*)w8499, "roadview.js:135 poly"},
{(const void*)w8632, "alpsland.js:10 function"},
{(const void*)w8689, "alpsregions.js:36 species"},
{(const void*)w8690, "alpsregions.js:37 function"},
{(const void*)w8715, "alpslittles.js:25 function"},
{(const void*)w8746, "alpslittles.js:77 eisstock"},
{(const void*)w8801, "nevadaview.js:21 flick"},
{(const void*)w8836, "nevadaview.js:148 shown"},
{(const void*)w8843, "nevadaview.js:164 function"},
{(const void*)f8884, "nevadaview.js:252 d"},
{(const void*)w9016, "nevadaland.js:151 atSign"},
{(const void*)w9075, "nevadasights.js:7 people3"},
{(const void*)w9175, "nevadasights.js:127 radarhill"},
{(const void*)w9227, "nevadalittles.js:16 doer"},
{(const void*)w9282, "nevadalittles.js:90 goldcar"},
{(const void*)w9370, "nevadacity.js:6 atRoad"},
{(const void*)w9377, "nevadacity.js:11 function"},
{(const void*)w9388, "nevadacity.js:47 irontower"},
{(const void*)w9404, "nevadacity.js:72 function"},
{(const void*)w9741, "stalls.js:18 function"},
{(const void*)w9812, "africamarket.js:43 function"},
{(const void*)w9944, "asiaview.js:301 scoot"},
{(const void*)w9946, "asiaview.js:304 stall"},
{(const void*)w9976, "asiaview.js:354 basketwomen"},
{(const void*)f10050, "asiaplaces.js:181 q2"},
{(const void*)w10142, "africaplaces.js:118 tasting"},
{(const void*)f10150, "africaplaces.js:130 w"},
{(const void*)w10217, "africaplaces.js:207 honeystand"},
{(const void*)w10230, "africaplaces.js:225 cococlimb"},
{(const void*)w10309, "asiabazaar.js:9 buyers2"},
{(const void*)w10328, "asiabazaar.js:25 bread"},
{(const void*)f10351, "asiabazaar.js:52 r"},
{(const void*)w10377, "asiabazaar.js:81 function"},
{(const void*)w10419, "asia.js:142 function"},
{(const void*)w10427, "floridaview.js:9 P26"},
{(const void*)w10528, "floridaview.js:208 rocketpark"},
{(const void*)w10542, "floridaview.js:226 volley"},
{(const void*)w10603, "floridaview.js:290 function"},
{(const void*)w10627, "floridaplaces.js:11 quay2"},
{(const void*)w10662, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w10685, "floridaplaces.js:179 posthouses"},
{(const void*)w10761, "floridaplaces.js:247 boardwalk"},
{(const void*)w10776, "floridaplaces.js:268 paddleboards"},
{(const void*)w10859, "florida.js:50 species"},
{(const void*)w10883, "florida.js:89 function"},
{(const void*)w10922, "moonplace.js:12 function"},
{(const void*)w10923, "moonplace.js:14 function"},
{(const void*)w10968, "moonstamp.js:56 terrace"},
{(const void*)w11024, "moontown.js:45 sport"},
{(const void*)w11064, "moontown.js:92 painter"},
{(const void*)w11085, "moontown.js:133 landmark"},
{(const void*)w11117, "mooncity.js:27 up2"},
{(const void*)w11334, "dreamview.js:128 function"},
{(const void*)w11349, "dreamview.js:158 luggage"},
{(const void*)w11393, "japankit.js:16 yukata"},
{(const void*)w11447, "japankit.js:105 function"},
{(const void*)f11484, "japantokyo.js:35 W6"},
{(const void*)w11490, "japantokyo.js:140 oldshop"},
{(const void*)w11582, "japanplaces.js:55 onsenhotel"},
{(const void*)w11665, "japanlittles.js:60 dogwalk"},
{(const void*)w11701, "japanlittles.js:91 function"},
{(const void*)w11756, "japanlittles.js:148 shovellers"},
{(const void*)f11770, "japancars.js:35 mat5"},
{(const void*)w11919, "rails.js:49 bare"},
{(const void*)w11943, "mend.js:8 function"},
{(const void*)w12008, "moon.js:25 function"},
{(const void*)w12049, "moon.js:67 function"},
{(const void*)f12106, "moon.js:108 Q"},
{(const void*)f12207, "moon.js:155 at11"}, {(const void*)w12207, "moon.js:155 at11"},
{(const void*)w12208, "moon.js:155 function"},
{(const void*)w12211, "moon.js:155 function"},
{(const void*)w12236, "moon.js:193 measure"},
{(const void*)w12260, "moon.js:225 mesh"},
{(const void*)w12360, "loose.js:50 move"},
{(const void*)f12413, "scene.js:71 stopAt"},
{(const void*)w12437, "scene.js:91 function"},
{(const void*)w12441, "scene.js:91 function"},
{(const void*)w12471, "scene.js:120 signal"},
{(const void*)g12584, "sky.js:13 making"}, {(const void*)w12584, "sky.js:13 making"},
{(const void*)w12740, "traffic.js:196 back"},
{(const void*)w12878, "traffic.js:434 first"},
{(const void*)w12906, "traffic.js:476 nose"},
{(const void*)w13054, "eight.js:19 round10"},
{(const void*)w13068, "eight.js:201 bonnet"},
{(const void*)w13094, "eight.js:489 bonnet"},
{(const void*)w13172, "young.js:208 draw"},
{(const void*)w13316, "icons.js:15 function"},
{(const void*)w13429, "cars3.js:378 dash"},
{(const void*)w13557, "hoods.js:80 draw"},
{(const void*)w13774, "fall.js:15 function"},
{(const void*)w13787, "view.js:6 function"},
{(const void*)w13790, "view.js:10 snowy"},
{(const void*)w13929, "clocks.js:221 function"},
{(const void*)f14037, "street.js:12 c2"},
{(const void*)w14057, "eight.js:57 door"},
{(const void*)f14153, "glass.js:19 all6"},
{(const void*)w14167, "shopwrecks.js:1 field"},
{(const void*)w14271, "shopthings.js:49 boxstand"},
{(const void*)w14273, "shopthings.js:54 function"},
{(const void*)w14404, "scene.js:15 clamp18"},
{(const void*)w14421, "scene.js:127 scratch"},
{(const void*)w14454, "scene.js:161 plan"},
{(const void*)w14482, "scene.js:286 x0"},
{(const void*)w14495, "scene.js:350 getUp"},
{(const void*)w14616, "crash.js:95 function"},
{(const void*)f14833, "crowd.js:203 ease25"},
{(const void*)w14915, "surroundlife.js:22 function"},
{(const void*)w14960, "surroundlife.js:69 function"},
{(const void*)w14972, "surroundlife.js:82 function"},
{(const void*)w14985, "surroundlife.js:95 function"},
{(const void*)w15104, "surroundlife.js:209 function"},
{(const void*)w15205, "surround.js:116 function"},
{(const void*)w15233, "surround.js:146 function"},
{(const void*)w15332, "surround.js:262 function"},
{(const void*)w15388, "station.js:104 guests"},
{(const void*)w15399, "station.js:127 function"},
{(const void*)g15403, "station.js:131 sing"}, {(const void*)w15403, "station.js:131 sing"},
{(const void*)w15470, "radio.js:29 set"},
{(const void*)w15549, "announcer.js:87 function"},
{(const void*)w15550, "announcer.js:87 function"},
{(const void*)f15615, "stage.js:160 hand5"},
{(const void*)w15657, "roaddock.js:20 function"},
{(const void*)w15693, "tour.js:37 news"},
{(const void*)w15795, "pad.js:37 function"},
{(const void*)w15853, "career.js:107 function"},
{(const void*)w15855, "career.js:136 SATURDAY"},
{(const void*)w15870, "career.js:192 has6"},
{(const void*)w15902, "career.js:254 person5"},
{(const void*)w16081, "career.js:533 tyres"},
{(const void*)w16154, "career.js:641 partsText"},
{(const void*)w16351, "careerrun.js:52 function"},
{(const void*)w16393, "shoprudy.js:6 function"},
{(const void*)w16402, "shoprudy.js:63 function"},
{(const void*)w16426, "shoprudy.js:72 function"},
{(const void*)w16435, "shopmarta.js:1 LIVE"},
{(const void*)w16468, "shopmarta.js:34 function"},
{(const void*)w16536, "shopollie.js:1 stands"},
{(const void*)w16840, "shophome.js:88 function"},
{(const void*)w16939, "shopshed.js:5 things"},
{(const void*)w17053, "shopshed.js:211 fumes2"},
{(const void*)w17096, "shoplines.js:37 function"},
{(const void*)w17098, "shoplife.js:4 S23"},
{(const void*)w17102, "shoplife.js:20 function"},
{(const void*)w17183, "shoplife.js:42 at"},
{(const void*)w17306, "shop.js:14 readable"},
{(const void*)w17314, "shop.js:27 act"},
{(const void*)w17502, "shopdeal.js:83 function"},
{(const void*)w17518, "shopbig.js:9 spot5"},
{(const void*)w17539, "shopbig.js:63 play"},
{(const void*)w17553, "shopfilm.js:37 tick"},
{(const void*)w17631, "firstplaces.js:113 function"},
{(const void*)w17650, "firstplaces.js:134 truck2"},
{(const void*)w17656, "firstplaces.js:154 way"},
{(const void*)w17659, "firstplaces.js:156 live"},
{(const void*)w17674, "firstevening.js:28 inked"},
{(const void*)w17800, "tin.js:41 still"},
{(const void*)w17893, "lastweek.js:92 cup"},
{(const void*)w17981, "weekcard.js:108 ptip"},
{(const void*)w18074, "weekcard.js:171 back"},
{(const void*)w18260, "careerview.js:207 function"},
{(const void*)w18325, "main.js:79 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
