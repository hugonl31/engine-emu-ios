#include "game.hpp"
// of2 7378
Value f36(Value l_6423, double e_6424, Value n3_6411, Value land_6410) { 
return element(l_6423, double(i32(({ Value t340 = f35(e_6424, n3_6411, land_6410); (num(t340) * num(lengthOf(l_6423, SITE(266)))); })) | i32(0.0)));
}
// u 7750
double f56(Value x_6560, double a3_6561, double b_6562) { 
double t_6563 = Jmax(0.0, Jmin(1.0, ((num(x_6560) - a3_6561) / (b_6562 - a3_6561))));
return ((t_6563 * t_6563) * (3.0 - (2.0 * t_6563)));
}
// out7 7802
double f62(double u_6612, double foot7_6601, double soft9_6600, double ray_6606) { 
return (foot7_6601 + ((soft9_6600 * ray_6606) * u_6612));
}
// turn4 7842
double f68(Value o_6644, Value a2_6645, Value b_6646) { 
return ({ double t611 = ({ double t607 = ({ Value t605 = element(a2_6645, 0.0); (num(t605) - num(element(o_6644, 0.0))); }); (t607 * ({ Value t606 = element(b_6646, 1.0); (num(t606) - num(element(o_6644, 1.0))); })); }); (t611 - ({ double t610 = ({ Value t608 = element(a2_6645, 1.0); (num(t608) - num(element(o_6644, 1.0))); }); (t610 * ({ Value t609 = element(b_6646, 0.0); (num(t609) - num(element(o_6644, 0.0))); })); })); });
}
// P14 8024
Value f82(double a2_6763, double b_6764, Value x_6751, double ax2_6756, double w_6755, Box* nx_6758, double z_6754, Value y_6752, double ay2_6757, Box* ny_6759) { 
return listed({({ Value t807 = add(x_6751, Value(((ax2_6756 * a2_6763) * w_6755))); add(t807, Value(((num(nx_6758->v) * b_6764) * z_6754))); }), ({ Value t808 = add(y_6752, Value(((ay2_6757 * a2_6763) * w_6755))); add(t808, Value(((num(ny_6759->v) * b_6764) * z_6754))); })});
}
// function 8836
Value w131(const Call& c) { (void)c;     Value v_7207 = c[0]; 
return Value(double(i32(num(v_7207)) | i32(0.0)));
}
// function 9240
Value w147(const Call& c) { (void)c;   const Value c2_7350 = c.fn->held_()[0];  Value p_7409 = c[0]; Value i_7410 = c[1]; 
return ({ const Value t1935 = c2_7350; const Value t1936 = element(t1935, (truthy(i_7410) ? TX(87) : TX(88))); ({ const Value t1937[] = {element(p_7409, 2.0), element(p_7409, 3.0)}; call(t1936, t1935, t1937, uint32_t(2)); }); });
}
// P14 11734
Value f206(double t_7903, Value X_7886, double d_7889, double W6_7891, Value m3_7885, Value y_7887, double H5_7892) { 
return listed({add(X_7886, Value((((d_7889 * W6_7891) * t_7903) * num(m3_7885)))), Value((num(y_7887) - ((9.0 + (H5_7892 * Jpow(t_7903, 1.15))) * num(m3_7885))))});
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
// near11 16594
Value f322(Value id_8663, Box* N8_8268, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
double j_8664 = std::floor((num(id_8663) / num(N8_8268->v))); double i_8665 = (num(id_8663) - (j_8664 * num(N8_8268->v))); Value l_8666 = f316(Value(j_8664), journeys9_8260, JOURNEYS_8254, seed2_8250);
return (((i_8665 < 0.0) || less(Value(i_8665), lengthOf(l_8666, SITE(2908)), 3)) ? null : element(l_8666, i_8665));
}
// all6 21363
Value f457(Value c2_9400, Value Y_9398, double N8_9395, Value bot_9399, Value x02_9396, double SP_9397) { 
(void)({ const Value t6250 = c2_9400; invoke(t6250, NM(132), SITE(4323), nullptr, uint32_t(0)); });
(void)({ const Value t6251 = c2_9400; ({ const Value t6252[] = {f455(0.0, x02_9396, SP_9397), element(Y_9398, 0.0)}; invoke(t6251, NM(139), SITE(4324), t6252, uint32_t(2)); }); });
{ double i_9438 = 1.0;
for (; (i_9438 < N8_9395); (i_9438 = (i_9438 + 1.0))) {
(void)({ const Value t6254 = c2_9400; ({ const Value t6255[] = {f455(i_9438, x02_9396, SP_9397), element(Y_9398, i_9438)}; invoke(t6254, NM(138), SITE(4325), t6255, uint32_t(2)); }); });
} }
(void)({ const Value t6256 = c2_9400; ({ const Value t6257[] = {f455(N8_9395, x02_9396, SP_9397), bot_9399}; invoke(t6256, NM(138), SITE(4326), t6257, uint32_t(2)); }); });
(void)({ const Value t6258 = c2_9400; ({ const Value t6259[] = {f455(0.0, x02_9396, SP_9397), bot_9399}; invoke(t6258, NM(138), SITE(4327), t6259, uint32_t(2)); }); });
(void)({ const Value t6260 = c2_9400; invoke(t6260, NM(137), SITE(4328), nullptr, uint32_t(0)); });
return undefined;
}
// torch 22483
Value w550(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7192 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.13)), add(y_9751, Value(0.01))})}); f495(t7192, 0.045, ({ const Value t7191[] = {TX(382)}; call(tint4_9742, undefined, t7191, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7193 = c2_9739; invoke(t7193, NM(54), SITE(4836), nullptr, uint32_t(0)); });
(void)({ const double t7194 = 0.13; set(c2_9739, NM(151), Value(t7194), SITE(4837)); t7194; });
(void)({ const Value t7195[] = {listed({listed({add(x_9750, Value(0.14)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(1.6)), add(y_9751, Value(0.3))}), listed({add(x_9750, Value(1.6)), Value((num(y_9751) - 0.5))}), listed({add(x_9750, Value(0.14)), Value((num(y_9751) - 0.02))})}), ({ const Value t7196[] = {TX(383)}; call(tint4_9742, undefined, t7196, uint32_t(1)); }), Value(false)}; call(area5_9745, undefined, t7195, uint32_t(3)); });
(void)({ const Value t7197 = c2_9739; invoke(t7197, NM(61), SITE(4838), nullptr, uint32_t(0)); });
return undefined;
}
// on 24568
Value w643(const Call& c) { (void)c;   Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_10381 = c[0]; 
(void)(c2_10363->v = x2_10381);
return undefined;
}
// eye 24618
Value w648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_10368 = num(c.fn->held_()[0]); Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_10378 = truthy(c.fn->held_()[2]);  Value X_10389 = c[0]; Value Y_10390 = c[1]; Value r_10391 = c[2]; Value iris_10392 = c[3]; 
if (((num(r_10391) * m3_10368) < 0.2)) {
return undefined;
}
Value R3_10393 = ({ const Value t9757[] = {Value((num(r_10391) * 1.5)), ({ const Value t9758[] = {r_10391, Value((0.5 / m3_10368))}; call(G.max4_742, undefined, t9758, uint32_t(2)); })}; call(G.min4_743, undefined, t9757, uint32_t(2)); });
(void)({ const Value t9759 = c2_10363->v; invoke(t9759, NM(132), SITE(6300), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(804), SITE(6301)))) {
{
(void)({ const Value t9760 = c2_10363->v; ({ const Value t9761[] = {Value((num(X_10389) - num(R3_10393))), Y_10390}; invoke(t9760, NM(139), SITE(6302), t9761, uint32_t(2)); }); });
(void)({ const Value t9762 = c2_10363->v; ({ const Value t9763[] = {X_10389, Value((num(Y_10390) - (num(R3_10393) * 0.7))), add(X_10389, R3_10393), Y_10390}; invoke(t9762, NM(322), SITE(6303), t9763, uint32_t(4)); }); });
(void)({ const Value t9764 = self; ({ const Value t9765[] = {TX(551), Value((num(R3_10393) * 0.5))}; invoke(t9764, NM(271), SITE(6304), t9765, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t9766 = c2_10363->v; ({ const Value t9767[] = {X_10389, Y_10390, R3_10393, Value(0.0), Value(G.TAU16_739)}; invoke(t9766, NM(146), SITE(6305), t9767, uint32_t(5)); }); });
if (truthy(({ const Value t9768 = iris_10392; !truthy(t9768) ? t9768 : Value(close3_10378); }))) {
{
(void)({ const Value t9769 = self; ({ const Value t9770[] = {iris_10392}; invoke(t9769, NM(134), SITE(6306), t9770, uint32_t(1)); }); });
(void)({ const Value t9771 = c2_10363->v; invoke(t9771, NM(132), SITE(6307), nullptr, uint32_t(0)); });
(void)({ const Value t9772 = c2_10363->v; ({ const Value t9773[] = {add(X_10389, Value((num(r_10391) * 0.12))), Y_10390, Value((num(r_10391) * 0.62)), Value(0.0), Value(G.TAU16_739)}; invoke(t9772, NM(146), SITE(6308), t9773, uint32_t(5)); }); });
}
}
(void)({ const Value t9774 = self; ({ const Value t9775[] = {TX(551)}; invoke(t9774, NM(134), SITE(6309), t9775, uint32_t(1)); }); });
if (((num(r_10391) * m3_10368) > 1.1)) {
{
(void)({ const Value t9776 = c2_10363->v; invoke(t9776, NM(132), SITE(6310), nullptr, uint32_t(0)); });
(void)({ const Value t9777 = c2_10363->v; ({ const Value t9778[] = {add(X_10389, Value((num(r_10391) * 0.3))), add(Y_10390, Value((num(r_10391) * 0.36))), Value((num(r_10391) * 0.28)), Value(0.0), Value(G.TAU16_739)}; invoke(t9777, NM(146), SITE(6311), t9778, uint32_t(5)); }); });
(void)({ const Value t9779 = self; ({ const Value t9780[] = {TX(552)}; invoke(t9779, NM(134), SITE(6312), t9780, uint32_t(1)); }); });
}
}
return undefined;
}
// function 25025
Value w663(const Call& c) { (void)c;   Box* c2_10497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10509 = c.fn->held_()[1]; Box* A3_10521 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10502 = c.fn->held_()[3]; const Value f3_10546 = c.fn->held_()[4];  Value g_10547 = c[0]; 
Value k_10548 = c2_10497->v;
(void)(A3_10521->v = (equal(g_10547, c2_10497->v) ? al_10509 : Value(1.0)));
(void)(c2_10497->v = g_10547);
(void)({ const Value t10353 = K_10502; ({ const Value t10354[] = {g_10547}; invoke(t10353, NM(171), SITE(6612), t10354, uint32_t(1)); }); });
(void)call(f3_10546, undefined, nullptr, uint32_t(0));
(void)(c2_10497->v = k_10548);
(void)({ const Value t10355 = K_10502; ({ const Value t10356[] = {k_10548}; invoke(t10355, NM(171), SITE(6613), t10356, uint32_t(1)); }); });
return undefined;
}
// side7 26167
Value f690(double s3_10851, Value R3_10831, Value D9_10835) { Globals& G = *now_; 
Value e_10852 = Value(0.0);
for (Walk t11237(get(R3_10831, NM(231), SITE(7232))); t11237.next();) { const Value t11238 = listOf(t11237.now()); Value x2_10853 = element(t11238, 0.0); Value w_10854 = element(t11238, 2.0);
if (((s3_10851 < 0.0) ? less(x2_10853, D9_10835, 0) : less(add(x2_10853, w_10854), D9_10835, 1))) {
(void)(e_10852 = ({ const Value t11239[] = {e_10852, Value(((s3_10851 < 0.0) ? (num(D9_10835) - num(x2_10853)) : (num(add(x2_10853, w_10854)) - num(D9_10835))))}; call(G.max6_857, undefined, t11239, uint32_t(2)); }));
}
}
return e_10852;
}
// function 26556
Value w715(const Call& c) { (void)c;   const Value x_10979 = c.fn->held_()[0]; const double y02_10988 = num(c.fn->held_()[1]); const double h4_10989 = num(c.fn->held_()[2]); const bool till2_10987 = truthy(c.fn->held_()[3]); const Value w_10980 = c.fn->held_()[4];  Value e_10991 = c[0]; 
return listed({listed({x_10979, Value((y02_10988 + ((num(e_10991) * h4_10989) / (till2_10987 ? 4.0 : 5.0))))}), listed({add(x_10979, w_10980), Value((y02_10988 + ((num(e_10991) * h4_10989) / (till2_10987 ? 4.0 : 5.0))))})});
}
// function 26881
Value w757(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11209 = c.fn->held_()[0]; const Value K_11194 = c.fn->held_()[1]; const Value i_11195 = c.fn->held_()[2]; const Value B8_11222 = c.fn->held_()[3]; const Value T4_11212 = c.fn->held_()[4]; const double x_11223 = num(c.fn->held_()[5]);   
return ({ const Value t12084 = ({ const Value t12083 = get(look7_11209, NM(452), SITE(7758)); truthy(t12083) ? t12083 : G.price_5319; }); ({ const Value t12085[] = {K_11194, i_11195, B8_11222, T4_11212, Value(x_11223)}; call(t12084, undefined, t12085, uint32_t(5)); }); });
}
// function 27579
Value w794(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11345 = c.fn->held_()[0];  Value B8_11395 = c[0]; 
(void)({ const Value t12498 = B8_11395; ({ const Value t12499[] = {Value((G.SCOPE_902 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t12500[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_11345, undefined, t12500, uint32_t(1)); })}; invoke(t12498, NM(227), SITE(8045), t12499, uint32_t(5)); }); });
(void)({ const Value t12501 = B8_11395; ({ const Value t12502[] = {listed({listed({Value((G.SCOPE_902 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_902 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_902 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_902 + 0.3)), Value(1.12)})}), ({ const Value t12503[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_11345, undefined, t12503, uint32_t(1)); })}; invoke(t12501, NM(242), SITE(8046), t12502, uint32_t(2)); }); });
return undefined;
}
// function 28698
static Sleeper g939(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11795 = c[0]; 
Value l_11796 = ({ const Value t14523[] = {S37_11795, listed({TX(699), TX(867), TX(653)}), Value(3.0)}; call(G.group_920, undefined, t14523, uint32_t(3)); });
(void)(co_await Each{({ const Value t14524 = S37_11795; ({ Arr* t14525 = array(1); spread(t14525, ({ const Value t14526 = l_11796; ({ const Value t14527[] = {Value(function(w940, "", 2, {S37_11795}, 2))}; invoke(t14526, NM(41), SITE(9294), t14527, uint32_t(1)); }); })); const Value t14525r = invoke(t14524, NM(232), SITE(9295), t14525->a, uint32_t(t14525->n)); keep(t14525); t14525r; }); })});
(void)({ const double t14528 = (-1.0); set(element(l_11796, 0.0), NM(85), Value(t14528), SITE(9296)); t14528; });
(void)({ const double t14529 = 1.0; set(element(l_11796, 1.0), NM(85), Value(t14529), SITE(9297)); t14529; });
{ double r_11799 = 0.0;
for (; (r_11799 < 4.0); (r_11799 = (r_11799 + 1.0))) {
{
Value s2_11800 = element(l_11796, Jmod(r_11799, 3.0));
(void)(co_await Each{({ const Value t14531 = S37_11795; ({ Arr* t14532 = array(1); spread(t14532, ({ const Value t14533 = l_11796; ({ const Value t14534[] = {Value(function(w941, "", 1, {s2_11800, S37_11795}, 2))}; invoke(t14533, NM(41), SITE(9298), t14534, uint32_t(1)); }); })); const Value t14532r = invoke(t14531, NM(232), SITE(9299), t14532->a, uint32_t(t14532->n)); keep(t14532); t14532r; }); })});
if (truthy(({ const Value t14535 = S37_11795; ({ const Value t14536[] = {Value(0.6)}; invoke(t14535, NM(571), SITE(9300), t14536, uint32_t(1)); }); }))) {
(void)({ const Value t14537 = S37_11795; ({ const Value t14538[] = {({ const Value t14539 = S37_11795; ({ const Value t14540[] = {TX(914), TX(1015)}; invoke(t14539, NM(887), SITE(9301), t14540, uint32_t(2)); }); }), Value((-18.0)), element(l_11796, Jmod((r_11799 + 1.0), 3.0))}; invoke(t14537, NM(870), SITE(9302), t14538, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14541 = S37_11795; ({ const Value t14542[] = {TX(946), Value((-16.0)), element(l_11796, 1.0)}; invoke(t14541, NM(870), SITE(9303), t14542, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14543 = S37_11795; ({ Arr* t14544 = array(1); spread(t14544, ({ const Value t14545 = l_11796; ({ const Value t14546[] = {Value(function(w942, "", 1, {}, 2))}; invoke(t14545, NM(41), SITE(9304), t14546, uint32_t(1)); }); })); const Value t14544r = invoke(t14543, NM(232), SITE(9305), t14544->a, uint32_t(t14544->n)); keep(t14544); t14544r; }); })});
(void)(co_await Each{({ const Value t14547 = S37_11795; ({ Arr* t14548 = array(1); spread(t14548, ({ const Value t14549 = l_11796; ({ const Value t14550[] = {Value(function(w943, "", 1, {}, 2))}; invoke(t14549, NM(41), SITE(9306), t14550, uint32_t(1)); }); })); const Value t14548r = invoke(t14547, NM(232), SITE(9307), t14548->a, uint32_t(t14548->n)); keep(t14548); t14548r; }); })});
co_return undefined;
}
Value w939(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g939(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28842
static Sleeper g967(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_11849 = c.fn->held_()[0]; const Value S37_11847 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14852 = e_11849; ({ const Value t14853[] = {add(element(get(S37_11847, NM(288), SITE(9521)), 1.0), Value(5.0)), get(e_11849, NM(74), SITE(9522)), made(SHAPE(169), {Value(0.9)})}; invoke(t14852, NM(886), SITE(9523), t14853, uint32_t(3)); }); })});
(void)({ const bool t14854 = true; set(e_11849, NM(896), Value(t14854), SITE(9524)); t14854; });
co_return undefined;
}
Value w967(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g967(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29246
Value w1030(const Call& c) { (void)c;   const Value S37_11983 = c.fn->held_()[0];  Value a2_11988 = c[0]; Value i_11989 = c[1]; 
return ({ const Value t15799 = a2_11988; ({ const Value t15800[] = {Value(({ double t15801 = (num(get(S37_11983, NM(0), SITE(10115))) - 1.5); (t15801 - (num(i_11989) * 0.75)); })), get(S37_11983, NM(74), SITE(10116))}; invoke(t15799, NM(886), SITE(10117), t15800, uint32_t(2)); }); });
}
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
// function 29647
Value w1084(const Call& c) { (void)c;   const Value S37_12101 = c.fn->held_()[0]; const Value D9_12103 = c.fn->held_()[1];  Value a2_12119 = c[0]; Value i_12120 = c[1]; 
return ({ const Value t16822 = Value(function(w1085, "", 0, {S37_12101, i_12120, a2_12119, D9_12103}, 0)); call(t16822, undefined, nullptr, uint32_t(0)); });
}
// function 29710
Value w1094(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12103 = c.fn->held_()[0];  Value a2_12131 = c[0]; Value i_12132 = c[1]; 
return ({ const Value t16858 = a2_12131; ({ const Value t16859[] = {Value(({ double t16860 = (num(D9_12103) - 3.0); (t16860 - (num(i_12132) * 0.8)); })), get(G.Z_938, NM(79), SITE(10855)), made(SHAPE(179), {Value(true)})}; invoke(t16858, NM(886), SITE(10856), t16859, uint32_t(3)); }); });
}
// function 30571
static Sleeper g1178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12326 = c[0]; 
Value g_12327 = ({ const Value t18464[] = {S37_12326}; call(G.truck_930, undefined, t18464, uint32_t(1)); }); Value a2_12328 = ({ const Value t18465 = S37_12326; ({ const Value t18466[] = {TX(670), (truthy(g_12327) ? TX(32) : ({ const Value t18467 = S37_12326; ({ const Value t18468[] = {TX(35), TX(32)}; invoke(t18467, NM(887), SITE(11950), t18468, uint32_t(2)); }); }))}; invoke(t18465, NM(888), SITE(11951), t18466, uint32_t(2)); }); }); const Value t18470 = listOf((truthy(g_12327) ? ({ const Value t18469[] = {S37_12326, g_12327}; call(G.ends_931, undefined, t18469, uint32_t(2)); }) : listed({add(get(S37_12326, NM(0), SITE(11952)), Value(6.0))}))); Value b_12329 = element(t18470, 0.0);
(void)(co_await Each{({ const Value t18471 = a2_12328; ({ const Value t18472[] = {Value((num(b_12329) - 0.7)), (truthy(g_12327) ? Value(23.9) : get(G.Z_938, NM(508), SITE(11953))), made(SHAPE(169), {Value(1.1)})}; invoke(t18471, NM(886), SITE(11954), t18472, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18473 = a2_12328; ({ const Value t18474[] = {TX(663), Value(1.2), made(SHAPE(171), {Value((-1.0))})}; invoke(t18473, NM(890), SITE(11955), t18474, uint32_t(3)); }); })});
(void)({ const double t18475 = 1.0; set(a2_12328, NM(85), Value(t18475), SITE(11956)); t18475; });
(void)({ const Value t18476 = S37_12326; ({ const Value t18477[] = {TX(1187), Value((-27.0)), a2_12328, Value(0.6)}; invoke(t18476, NM(870), SITE(11957), t18477, uint32_t(4)); }); });
Value p_12330 = ({ const Value t18478 = S37_12326; ({ const Value t18479[] = {TX(1188), add(get(a2_12328, NM(0), SITE(11958)), Value(0.16)), Value((num(get(a2_12328, NM(74), SITE(11959))) - 0.02)), made(SHAPE(203), {Value(0.8)})}; invoke(t18478, NM(895), SITE(11960), t18479, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18480 = a2_12328; ({ const Value t18481[] = {TX(1189), ({ const Value t18482 = S37_12326; ({ const Value t18483[] = {Value(7.0), Value(14.0)}; invoke(t18482, NM(86), SITE(11961), t18483, uint32_t(2)); }); })}; invoke(t18480, NM(890), SITE(11962), t18481, uint32_t(2)); }); })});
(void)({ const bool t18484 = true; set(p_12330, NM(896), Value(t18484), SITE(11963)); t18484; });
(void)({ const Value t18485 = S37_12326; ({ const Value t18486[] = {TX(976), add(get(a2_12328, NM(0), SITE(11964)), Value(0.4)), get(a2_12328, NM(74), SITE(11965)), Value(90.0), made(SHAPE(184), {Value(0.3)})}; invoke(t18485, NM(901), SITE(11966), t18486, uint32_t(5)); }); });
if (truthy(({ const Value t18487 = S37_12326; ({ const Value t18488[] = {Value(0.4)}; invoke(t18487, NM(571), SITE(11967), t18488, uint32_t(1)); }); }))) {
(void)({ const Value t18489 = a2_12328; ({ const Value t18490[] = {TX(1190), Value((-22.0))}; invoke(t18489, NM(935), SITE(11968), t18490, uint32_t(2)); }); });
}
if (truthy(({ const Value t18491 = S37_12326; ({ const Value t18492[] = {Value(0.3)}; invoke(t18491, NM(571), SITE(11969), t18492, uint32_t(1)); }); }))) {
(void)({ const Value t18493 = S37_12326; ({ const Value t18494[] = {TX(1191), Value((-20.0)), a2_12328}; invoke(t18493, NM(870), SITE(11970), t18494, uint32_t(3)); }); });
}
(void)({ const Value t18495 = S37_12326; ({ const Value t18496[] = {TX(1192), Value((-28.0)), a2_12328, Value(0.5)}; invoke(t18495, NM(870), SITE(11971), t18496, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18497 = a2_12328; ({ const Value t18498[] = {TX(689), Value(0.8)}; invoke(t18497, NM(890), SITE(11972), t18498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18499 = a2_12328; ({ const Value t18500[] = {TX(743), Value(1.5)}; invoke(t18499, NM(890), SITE(11973), t18500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18501 = a2_12328; ({ const Value t18502[] = {Value((truthy(g_12327) ? 1.0 : 0.0))}; invoke(t18501, NM(892), SITE(11974), t18502, uint32_t(1)); }); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30588
static Sleeper g1180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12333 = c[0]; 
Value g_12334 = ({ const Value t18503[] = {S37_12333}; call(G.truck_930, undefined, t18503, uint32_t(1)); }); Value a2_12335 = ({ const Value t18504 = S37_12333; ({ const Value t18505[] = {TX(670), TX(32)}; invoke(t18504, NM(888), SITE(11975), t18505, uint32_t(2)); }); });
if (!truthy(g_12334)) {
{
(void)(co_await Each{({ const Value t18506 = a2_12335; ({ const Value t18507[] = {get(S37_12333, NM(0), SITE(11976)), get(G.Z_938, NM(79), SITE(11977))}; invoke(t18506, NM(886), SITE(11978), t18507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18508[] = {S37_12333, a2_12335, Value(14.0)}; call(G.idle_5347, undefined, t18508, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18509 = a2_12335; ({ const Value t18510[] = {Value(1.0)}; invoke(t18509, NM(892), SITE(11979), t18510, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t18512 = listOf(({ const Value t18511[] = {S37_12333, g_12334}; call(G.ends_931, undefined, t18511, uint32_t(2)); })); Value b_12336 = element(t18512, 0.0); Value f3_12337 = element(t18512, 1.0);
for (Walk t18513(listed({Value(0.82), Value(0.4), Value(0.18)})); t18513.next();) { Value u_12338 = t18513.now();
{
(void)(co_await Each{({ const Value t18514 = a2_12335; ({ const Value t18515[] = {add(b_12336, Value(((num(f3_12337) - num(b_12336)) * num(u_12338)))), Value(21.0)}; invoke(t18514, NM(886), SITE(11980), t18515, uint32_t(2)); }); })});
(void)({ const double t18518 = (truthy(({ const Value t18516 = S37_12333; ({ const Value t18517[] = {Value(0.5)}; invoke(t18516, NM(571), SITE(11981), t18517, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12335, NM(85), Value(t18518), SITE(11982)); t18518; });
(void)(co_await Each{({ const Value t18519 = a2_12335; ({ const Value t18520[] = {TX(746), Value(1.6)}; invoke(t18519, NM(890), SITE(11983), t18520, uint32_t(2)); }); })});
(void)({ const Value t18521 = S37_12333; ({ const Value t18522[] = {TX(965), Value((-24.0)), a2_12335, Value(0.1)}; invoke(t18521, NM(870), SITE(11984), t18522, uint32_t(4)); }); });
if (truthy(({ const Value t18523 = S37_12333; ({ const Value t18524[] = {Value(0.5)}; invoke(t18523, NM(571), SITE(11985), t18524, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18525 = a2_12335; ({ const Value t18526[] = {TX(770), Value(2.4)}; invoke(t18525, NM(890), SITE(11986), t18526, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t18527 = a2_12335; ({ const Value t18528[] = {TX(743), Value(2.0)}; invoke(t18527, NM(890), SITE(11987), t18528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18529 = a2_12335; ({ const Value t18530[] = {Value(1.0)}; invoke(t18529, NM(892), SITE(11988), t18530, uint32_t(1)); }); })});
co_return undefined;
}
Value w1180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30747
Value w1205(const Call& c) { (void)c;     Value a2_12396 = c[0]; 
return ({ const Value t18882 = a2_12396; ({ const Value t18883[] = {TX(712), Value(2.0)}; invoke(t18882, NM(890), SITE(12207), t18883, uint32_t(2)); }); });
}
// function 31474
static Sleeper g1288(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12650 = c[0]; 
Value l_12651 = ({ const Value t20508[] = {S37_12650, listed({TX(16), TX(652), TX(867), TX(653)}), Value(3.0)}; call(G.group3_934, undefined, t20508, uint32_t(3)); });
(void)(co_await Each{({ const Value t20509 = S37_12650; ({ Arr* t20510 = array(1); spread(t20510, ({ const Value t20511 = l_12651; ({ const Value t20512[] = {Value(function(w1289, "", 2, {S37_12650}, 2))}; invoke(t20511, NM(41), SITE(13254), t20512, uint32_t(1)); }); })); const Value t20510r = invoke(t20509, NM(232), SITE(13255), t20510->a, uint32_t(t20510->n)); keep(t20510); t20510r; }); })});
for (Walk t20513(listed({TX(711), TX(1021), TX(243), TX(1016)})); t20513.next();) { Value p_12654 = t20513.now();
(void)(co_await Each{({ const Value t20514 = S37_12650; ({ Arr* t20515 = array(1); spread(t20515, ({ const Value t20516 = l_12651; ({ const Value t20517[] = {Value(function(w1290, "", 2, {p_12654}, 2))}; invoke(t20516, NM(41), SITE(13256), t20517, uint32_t(1)); }); })); const Value t20515r = invoke(t20514, NM(232), SITE(13257), t20515->a, uint32_t(t20515->n)); keep(t20515); t20515r; }); })});
}
(void)(co_await Each{({ const Value t20518 = S37_12650; ({ Arr* t20519 = array(1); spread(t20519, ({ const Value t20520 = l_12651; ({ const Value t20521[] = {Value(function(w1291, "", 1, {S37_12650}, 2))}; invoke(t20520, NM(41), SITE(13258), t20521, uint32_t(1)); }); })); const Value t20519r = invoke(t20518, NM(232), SITE(13259), t20519->a, uint32_t(t20519->n)); keep(t20519); t20519r; }); })});
(void)({ const Value t20522 = S37_12650; ({ const Value t20523[] = {TX(1015), Value((-23.0)), element(l_12651, 1.0)}; invoke(t20522, NM(870), SITE(13260), t20523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20524 = S37_12650; ({ Arr* t20525 = array(1); spread(t20525, ({ const Value t20526 = l_12651; ({ const Value t20527[] = {Value(function(w1292, "", 1, {}, 2))}; invoke(t20526, NM(41), SITE(13261), t20527, uint32_t(1)); }); })); const Value t20525r = invoke(t20524, NM(232), SITE(13262), t20525->a, uint32_t(t20525->n)); keep(t20525); t20525r; }); })});
(void)(co_await Each{({ const Value t20528 = S37_12650; ({ Arr* t20529 = array(1); spread(t20529, ({ const Value t20530 = l_12651; ({ const Value t20531[] = {Value(function(w1293, "", 1, {}, 2))}; invoke(t20530, NM(41), SITE(13263), t20531, uint32_t(1)); }); })); const Value t20529r = invoke(t20528, NM(232), SITE(13264), t20529->a, uint32_t(t20529->n)); keep(t20529); t20529r; }); })});
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33084
static Sleeper g1343(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12845 = c.fn->held_()[0]; const Value c2_12848 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21728 = S37_12845; ({ const Value t21729[] = {Value(3.0)}; invoke(t21728, NM(822), SITE(14046), t21729, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21730 = c2_12848; ({ const Value t21731[] = {TX(922), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t21730, NM(890), SITE(14047), t21731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21732 = c2_12848; ({ const Value t21733[] = {TX(941), Value(4.0)}; invoke(t21732, NM(890), SITE(14048), t21733, uint32_t(2)); }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// picture 38051
Value f1475(Value p_13701, double w_13702, Value h4_13703) { Globals& G = *now_; 
Value key7_13704 = glue({get(p_13701, NM(1010), SITE(15676)), TX(183), Value(double(i32(w_13702) | i32(0.0))), TX(183), Value(double(i32(num(h4_13703)) | i32(0.0)))});
Value c2_13705 = ({ const Value t23920 = G.pics_1081; ({ const Value t23921[] = {key7_13704}; invoke(t23920, NM(147), SITE(15677), t23921, uint32_t(1)); }); });
if (!truthy(c2_13705)) {
{
(void)(c2_13705 = ({ const Value t23922 = global(NM(30), SITE(15678)); ({ const Value t23923[] = {TX(303)}; invoke(t23922, NM(591), SITE(15679), t23923, uint32_t(1)); }); }));
double k_13706 = 2.0;
(void)({ const double t23924 = (w_13702 * k_13706); set(c2_13705, NM(51), Value(t23924), SITE(15680)); t23924; });
(void)({ Value t23926 = c2_13705; ({ const double t23925 = (num(h4_13703) * k_13706); set(t23926, NM(338), Value(t23925), SITE(15681)); t23925; }); });
Box* s2_13707 = box(Value(7.0));
Value r_13708 = Value(function(w1476, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_13707), 0)}, 2));
(void)({ const Value t23927 = p_13701; ({ const Value t23928[] = {({ const Value t23929 = c2_13705; ({ const Value t23930[] = {TX(304)}; invoke(t23929, NM(592), SITE(15682), t23930, uint32_t(1)); }); }), get(c2_13705, NM(51), SITE(15683)), get(c2_13705, NM(338), SITE(15684)), r_13708}; invoke(t23927, NM(271), SITE(15685), t23928, uint32_t(4)); }); });
if (less(get(G.pics_1081, NM(148), SITE(15686)), Value(6.0), 1)) {
(void)({ const Value t23931 = G.pics_1081; ({ const Value t23932[] = {get(({ const Value t23934 = ({ const Value t23933 = G.pics_1081; invoke(t23933, NM(415), SITE(15687), nullptr, uint32_t(0)); }); invoke(t23934, NM(469), SITE(15688), nullptr, uint32_t(0)); }), NM(470), SITE(15689))}; invoke(t23931, NM(471), SITE(15690), t23932, uint32_t(1)); }); });
}
(void)({ const Value t23935 = G.pics_1081; ({ const Value t23936[] = {key7_13704, c2_13705}; invoke(t23935, NM(150), SITE(15691), t23936, uint32_t(2)); }); });
}
}
return c2_13705;
}
// function 40793
Value w1504(const Call& c) { (void)c;     Value t_13944 = c[0]; 
return get(t_13944, NM(994), SITE(16087));
}
// function 42599
Value w1631(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0];  Value p_14723 = c[0]; Value i_14724 = c[1]; 
return ({ const Value t26867 = c2_14664; const Value t26868 = element(t26867, (truthy(i_14724) ? TX(87) : TX(88))); ({ const Value t26869[] = {element(p_14723, 0.0), element(p_14723, 1.0)}; call(t26868, t26867, t26869, uint32_t(2)); }); });
}
// function 42641
Value w1635(const Call& c) { (void)c;   const double X_14755 = num(c.fn->held_()[0]);  const Value t26886 = listOf(c[0]); Value d_14762 = element(t26886, 0.0); Value v_14763 = element(t26886, 1.0); 
return listed({add(Value(X_14755), d_14762), v_14763});
}
// function 42717
Value w1642(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value S37_14813 = c.fn->held_()[1];  Value X_14822 = c[0]; Value t_14823 = c[1]; Value i_14824 = c[2]; 
double r_14825 = (0.06 + (0.32 * Jpow(num(({ const Value t26929[] = {sd_14685, Value(1042.0), i_14824}; call(G.hash_29, undefined, t26929, uint32_t(3)); })), 3.0)));
(void)({ const Value t26930 = S37_14813; ({ const Value t26931[] = {listed({X_14822, Value((0.3 + ({ double t26933 = (num(t_14823) - 1.0); (t26933 * num(({ const Value t26932[] = {sd_14685, Value(1043.0), i_14824}; call(G.hash_29, undefined, t26932, uint32_t(3)); }))); }))), Value(r_14825), add(i_14824, Value(7000000.0))})}; invoke(t26930, NM(5), SITE(17779), t26931, uint32_t(1)); }); });
return undefined;
}
// arrows 44021
Value f1753(Value K_15442, Value R3_15443, Value col_15444, Value at11_15445) { Globals& G = *now_; 
const Value t27794 = K_15442; needObject(t27794); Value c2_15446 = get(t27794, NM(99), SITE(18400)); Value PX_15447 = get(t27794, NM(260), SITE(18401)); Value PY_15448 = get(t27794, NM(261), SITE(18402)); Value world_15449 = get(t27794, NM(90), SITE(18403)); Value css11_15450 = get(t27794, NM(188), SITE(18404)); Value smear_15451 = get(t27794, NM(343), SITE(18405)); Value H5_15452 = get(world_15449, NM(338), SITE(18406));
if (less(smear_15451, Value(6.0), 1)) {
return undefined;
}
for (Walk t27795(({ const Value t27796 = world_15449; ({ const Value t27797[] = {Value((num(get(R3_15443, NM(88), SITE(18407))) - 200.0)), add(get(R3_15443, NM(89), SITE(18408)), Value(60.0))}; invoke(t27796, NM(378), SITE(18409), t27797, uint32_t(2)); }); })); t27795.next();) { Value e_15453 = t27795.now();
{
if ((less(get(e_15453, NM(85), SITE(18410)), Value(0.0), 0) || !({ Value t27798 = get(e_15453, NM(479), SITE(18411)); less(t27798, get(e_15453, NM(127), SITE(18412)), 0); }))) {
continue;
}
for (Walk t27799(listed({Value(150.0), Value(100.0), Value(55.0)})); t27799.next();) { Value d_15454 = t27799.now();
{
double X_15455 = (num(get(e_15453, NM(81), SITE(18413))) - num(d_15454));
if (((X_15455 < (num(get(R3_15443, NM(88), SITE(18414))) - 8.0)) || less(Value(X_15455), add(get(R3_15443, NM(89), SITE(18415)), Value(2.0)), 1))) {
continue;
}
double z_15456 = ({ double t27801 = G.OURS_33; (t27801 + ({ double t27800 = G.LANE_32; (t27800 * (num(get(e_15453, NM(127), SITE(18416))) - 1.0)); })); }); Value p_15457 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at11_15445; undefined; });
(void)({ const Value t27802 = c2_15446; invoke(t27802, NM(132), SITE(18417), nullptr, uint32_t(0)); });
(void)({ const Value t27803 = p_15457; ({ const Value t27804[] = {Value(function(w1754, "", 2, {c2_15446, PX_15447, Value(X_15455), Value(z_15456), PY_15448, H5_15452}, 2))}; invoke(t27803, NM(12), SITE(18418), t27804, uint32_t(1)); }); });
(void)({ const Value t27805 = c2_15446; invoke(t27805, NM(137), SITE(18419), nullptr, uint32_t(0)); });
(void)({ const Value t27807 = ({ const Value t27806[] = {col_15444, Value((0.8 / (1.0 + (num(smear_15451) * 0.4))))}; call(css11_15450, undefined, t27806, uint32_t(2)); }); set(c2_15446, NM(49), t27807, SITE(18420)); t27807; });
(void)({ const Value t27808 = c2_15446; invoke(t27808, NM(134), SITE(18421), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// red 51477
Value f1969(Value x_18076, Value yy_18077, Value a2_18078, Box* L2_17146, double m3_18049, double haze2_18053, Box* c2_17093, Box* X_18050, Box* y_18051) { Globals& G = *now_; if (missing(a2_18078)) a2_18078 = Value(1.0); 
if (less(get(L2_17146->v, NM(179), SITE(22146)), Value(0.02), 0)) {
return undefined;
}
Value q2_18079 = ({ const Value t34311[] = {Value(((1.6 * m3_18049) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp_25, undefined, t34311, uint32_t(3)); });
(void)({ Value t34314 = c2_17093->v; ({ const Value t34313 = ({ const Value t34312[] = {G.RED4_1387, Value(((num(get(L2_17146->v, NM(179), SITE(22147))) * num(a2_18078)) * (0.9 - (0.5 * haze2_18053))))}; call(G.css_1312, undefined, t34312, uint32_t(2)); }); set(t34314, NM(49), t34313, SITE(22148)); t34313; }); });
(void)({ const Value t34315 = c2_17093->v; ({ const Value t34316[] = {Value(({ Value t34318 = ({ Value t34317 = X_18050->v; add(t34317, Value((num(x_18076) * m3_18049))); }); (num(t34318) - (num(q2_18079) / 2.0)); })), Value(({ double t34320 = ({ Value t34319 = y_18051->v; (num(t34319) - (num(yy_18077) * m3_18049)); }); (t34320 - (num(q2_18079) / 2.0)); })), q2_18079, q2_18079}; invoke(t34315, NM(235), SITE(22149), t34316, uint32_t(4)); }); });
return undefined;
}
Value w1969(const Call& c) { (void)c; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18049 = num(c.fn->held_()[1]); const double haze2_18053 = num(c.fn->held_()[2]); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f1969(c[0], c[1], c[2], L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051)); }
// h5 52227
Value f2001(double e_18399, Box* j_18387, Value q2_18373) { Globals& G = *now_; 
return ({ const Value t34911[] = {Value((971.0 + e_18399)), j_18387->v, get(q2_18373, NM(78), SITE(22496))}; call(G.hash_29, undefined, t34911, uint32_t(3)); });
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
// PY 49875
double f2095(Value H5_19071, Value z_19072, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106) { 
return (num(yh_17122->v) - ({ double t36682 = ((num(H5_19071) - num(H0_17119->v)) * num(f3_17114->v)); (t36682 / num(add(z_19072, dz_17106->v))); }));
}
Value w2095(const Call& c) { (void)c; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2095(c[0], c[1], yh_17122, H0_17119, f3_17114, dz_17106)); }
// function 55311
Value w2235(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19732 = c.fn->held_()[0];  Value t_19745 = c[0]; 
return ({ const Value t37787[] = {world_19732, Value((num(({ Value t37788 = get(t_19745, NM(81), SITE(24291)); add(t37788, get(t_19745, NM(82), SITE(24292))); })) / 2.0))}; call(G.lookOf3_1510, undefined, t37787, uint32_t(2)); });
}
// function 59176
Value w2388(const Call& c) { (void)c;   const double X_20758 = num(c.fn->held_()[0]); const double G14_20752 = num(c.fn->held_()[1]);  Value t_20761 = c[0]; 
return Value(((equal(get(t_20761, NM(9), SITE(25538)), TX(97)) && less(Value(X_20758), add(get(t_20761, NM(81), SITE(25539)), Value(60.0)), 1)) && ((X_20758 + G14_20752) < (num(get(t_20761, NM(82), SITE(25540))) - 60.0))));
}
// function 63654
Value w2420(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21003 = num(c.fn->held_()[0]); const double b_21004 = num(c.fn->held_()[1]);  Value v_21012 = c[0]; 
return listed({Value((a2_21003 + (1.3 * std::cos((num(v_21012) * G.TAU6_260))))), Value(((b_21004 + 8.6) + (1.3 * std::sin((num(v_21012) * G.TAU6_260)))))});
}
// function 66395
Value w2509(const Call& c) { (void)c;   const Value c2_21594 = c.fn->held_()[0]; const Value PX_21598 = c.fn->held_()[1]; const Value PY_21599 = c.fn->held_()[2]; const Value world_21600 = c.fn->held_()[3];  const Value t41802 = listOf(c[0]); Value X_21641 = element(t41802, 0.0); Value z_21642 = element(t41802, 1.0); Value i_21643 = c[1]; 
return ({ const Value t41803 = c2_21594; const Value t41804 = element(t41803, (truthy(i_21643) ? TX(87) : TX(88))); ({ const Value t41805[] = {({ const Value t41806[] = {X_21641, z_21642}; call(PX_21598, undefined, t41806, uint32_t(2)); }), f2507(X_21641, z_21642, PY_21599, world_21600)}; call(t41804, t41803, t41805, uint32_t(2)); }); });
}
// function 70508
Value w2686(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23127 = c.fn->held_()[0]; const Value y_23128 = c.fn->held_()[1]; const double m3_23115 = num(c.fn->held_()[2]); const Value ink_23120 = c.fn->held_()[3];  Value K2_23134 = c[0]; 
return ({ const Value t44905[] = {K2_23134, x_23127, y_23128, Value(m3_23115), ink_23120}; call(G.pen4_1916, undefined, t44905, uint32_t(5)); });
}
// function 71766
Value w2697(const Call& c) { (void)c;     Value q2_23235 = c[0]; 
return ({ const Value t45086 = get(q2_23235, NM(1538), SITE(28715)); truthy(t45086) ? t45086 : Value(0.0); });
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
// shops 71971
Value f2716(double a2_23416, double ww_23417, double n3_23418, Value i_23389, Value P14_23386, Value K_23385, Value L2_23392, Value mat5_23388) { Globals& G = *now_; 
{ double e_23419 = 0.0;
for (; (e_23419 < n3_23418); (e_23419 = (e_23419 + 1.0))) {
{
double x_23420 = (a2_23416 + ((ww_23417 * e_23419) / n3_23418)); Value q2_23421 = ({ Value t45547 = G.STRONG_1827; element(t45547, Jmod(double(i32(({ double t45546 = (num(i_23389) * 3.0); (t45546 + e_23419); })) & i32(255.0)), 9.0)); });
(void)({ const Value t45548 = P14_23386; ({ const Value t45549[] = {Value((x_23420 + 0.1)), Value(0.0), Value(((ww_23417 / n3_23418) - 0.2)), Value(3.3), ({ const Value t45550 = K_23385; ({ const Value t45551[] = {({ const Value t45552 = K_23385; ({ const Value t45553[] = {({ const Value t45554 = L2_23392; ({ const Value t45555[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t45554, NM(229), SITE(28913), t45555, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t45558 = (0.8 * num(get(L2_23392, NM(179), SITE(28914)))); (t45558 * num(({ const Value t45556 = L2_23392; ({ const Value t45557[] = {Value(0.3), Value(0.6)}; invoke(t45556, NM(231), SITE(28915), t45557, uint32_t(2)); }); }))); }))}; invoke(t45552, NM(189), SITE(28916), t45553, uint32_t(3)); }); })}; invoke(t45550, NM(188), SITE(28917), t45551, uint32_t(1)); }); })}; invoke(t45548, NM(204), SITE(28918), t45549, uint32_t(5)); }); });
(void)({ const Value t45559 = P14_23386; ({ const Value t45560[] = {Value((x_23420 + 0.1)), Value(2.6), Value(((ww_23417 / n3_23418) - 0.2)), Value(0.8), ({ const Value t45561[] = {q2_23421}; call(mat5_23388, undefined, t45561, uint32_t(1)); })}; invoke(t45559, NM(204), SITE(28919), t45560, uint32_t(5)); }); });
if (less(get(P14_23386, NM(191), SITE(28920)), Value(4.0), 1)) {
(void)({ const Value t45562 = P14_23386; ({ const Value t45563[] = {({ Value t45565 = G.FIRMS_2044; element(t45565, Jmod(double(i32(({ double t45564 = (num(i_23389) * 7.0); (t45564 + (e_23419 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_23420 + ((ww_23417 / n3_23418) / 2.0))), Value(2.78), Value(0.5), ({ const Value t45566 = K_23385; ({ const Value t45567[] = {(less(({ Value t45569 = ({ Value t45568 = element(q2_23421, 0.0); add(t45568, element(q2_23421, 1.0)); }); add(t45569, element(q2_23421, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2019), Value(0.95)}; invoke(t45566, NM(188), SITE(28921), t45567, uint32_t(2)); }); })}; invoke(t45562, NM(60), SITE(28922), t45563, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// thicket 75948
Value f2740(Value K_23584, Value n3_23585, Value z_23586, Value i0_23587, Value N8_23588, Value x02_23589, Value dx_23590, Value SP_23591, Value Y_23592) { Globals& G = *now_; 
const Value t45875 = K_23584; needObject(t45875); Value c2_23593 = get(t45875, NM(99), SITE(29091)); Value css11_23594 = get(t45875, NM(188), SITE(29092)); Value L2_23595 = get(t45875, NM(190), SITE(29093)); Value PY_23596 = get(t45875, NM(261), SITE(29094)); Value land_23597 = get(t45875, NM(62), SITE(29095)); Value world_23598 = get(t45875, NM(90), SITE(29096)); Value f3_23599 = get(t45875, NM(154), SITE(29097)); Value dz_23600 = get(t45875, NM(249), SITE(29098)); double m3_23601 = (num(f3_23599) / num(add(z_23586, dz_23600))); Value q2_23602 = element(get(land_23597, NM(573), SITE(29099)), n3_23585); Value base9_23603 = ({ const Value t45876[] = {Value(0.0), z_23586}; call(PY_23596, undefined, t45876, uint32_t(2)); }); Value col_23604 = ({ const Value t45877 = K_23584; ({ const Value t45878[] = {z_23586, ({ const Value t45879 = L2_23595; ({ const Value t45880[] = {listed({Value(72.0), Value(104.0), Value(62.0)})}; invoke(t45879, NM(229), SITE(29100), t45880, uint32_t(1)); }); })}; invoke(t45877, NM(248), SITE(29101), t45878, uint32_t(2)); }); }); Value foot_2_23605 = ({ const Value t45881 = K_23584; ({ const Value t45882[] = {z_23586, ({ const Value t45883 = K_23584; ({ const Value t45884[] = {({ const Value t45885 = L2_23595; ({ const Value t45886[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t45885, NM(229), SITE(29102), t45886, uint32_t(1)); }); }), G.BLACK13_2144, Value(0.2)}; invoke(t45883, NM(189), SITE(29103), t45884, uint32_t(3)); }); })}; invoke(t45881, NM(248), SITE(29104), t45882, uint32_t(2)); }); });
Box* l_23606 = box(Value(array()));

{ double i_23609 = 0.0;
for (; less(Value(i_23609), N8_23588, 0); (i_23609 = (i_23609 + 1.0))) {
{
Value h4_23610 = ({ Value t45890 = get(q2_23602, NM(155), SITE(29105)); element(t45890, ({ const Value t45888 = land_23597; ({ const Value t45889[] = {n3_23585, f3_23599, add(i0_23587, Value(i_23609))}; invoke(t45888, NM(1345), SITE(29106), t45889, uint32_t(3)); }); })); }); double X_23611 = (num(add(i0_23587, Value(i_23609))) * num(dx_23590));
if ((less(h4_23610, Value(0.2), 1) && less(({ Value t45893 = ({ const Value t45891[] = {K_23584, Value(X_23611), TX(1900)}; call(G.share3_2178, undefined, t45891, uint32_t(3)); }); add(t45893, ({ const Value t45892[] = {K_23584, Value(X_23611), TX(1901)}; call(G.share3_2178, undefined, t45892, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t45894 = l_23606->v; ({ const Value t45895[] = {listed({add(x02_23589, Value((i_23609 * num(SP_23591)))), ({ const Value t45896[] = {add(h4_23610, Value(({ Value t45900 = element(G.WALL2_2179, z_23586); (num(t45900) * ({ double t45899 = (0.55 + (0.5 * num(({ const Value t45897[] = {get(world_23598, NM(72), SITE(29107)), add(Value(1640.0), n3_23585), Value((num(add(i0_23587, Value(i_23609))) / 5.0))}; call(G.noise_30, undefined, t45897, uint32_t(3)); })))); (t45899 + (0.22 * num(({ const Value t45898[] = {get(world_23598, NM(72), SITE(29108)), Value(1641.0), add(i0_23587, Value(i_23609)), n3_23585}; call(G.hash_29, undefined, t45898, uint32_t(4)); })))); })); }))), z_23586}; call(PY_23596, undefined, t45896, uint32_t(2)); })})}; invoke(t45894, NM(5), SITE(29109), t45895, uint32_t(1)); }); });
} else {
(void)f2741(l_23606, c2_23593, base9_23603, css11_23594, col_23604, K_23584, L2_23595, z_23586, foot_2_23605, m3_23601);
}
}
} }
(void)f2741(l_23606, c2_23593, base9_23603, css11_23594, col_23604, K_23584, L2_23595, z_23586, foot_2_23605, m3_23601);
return undefined;
}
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
// tram 83944
Value f2972(Value B8_25441, double end_25442, Value j_25443) { Globals& G = *now_; 
Value q2_25444 = (truthy(j_25443) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t50002 = B8_25441; ({ const Value t50003[] = {(truthy(end_25442) ? ({ const Value t50004 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t50005[] = {Value(function(w2973, "", 1, {Value(end_25442)}, 2))}; invoke(t50004, NM(41), SITE(31613), t50005, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t50002, NM(203), SITE(31614), t50003, uint32_t(3)); }); });
(void)({ const Value t50006 = B8_25441; ({ const Value t50007[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_25444, Value(0.0)}; invoke(t50006, NM(204), SITE(31615), t50007, uint32_t(6)); }); });
(void)({ const Value t50008 = B8_25441; ({ const Value t50009[] = {Value((-4.4)), Value(1.35), Value((truthy(end_25442) ? 7.4 : 8.8)), Value(1.3), ({ const Value t50010 = B8_25441; ({ const Value t50011[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t50010, NM(171), SITE(31616), t50011, uint32_t(3)); }); }), Value(0.6)}; invoke(t50008, NM(204), SITE(31617), t50009, uint32_t(6)); }); });
{ double x_25446 = (-3.2);
for (; (x_25446 < 3.0); (void)(x_25446 = (x_25446 + 2.2))) {
(void)({ const Value t50013 = B8_25441; ({ const Value t50014[] = {listed({listed({Value(x_25446), Value(1.35)}), listed({Value(x_25446), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t50013, NM(195), SITE(31618), t50014, uint32_t(3)); }); });
} }
{ double i_25447 = 0.0;
for (; (i_25447 < 6.0); (i_25447 = (i_25447 + 1.0))) {
if (less(({ const Value t50016[] = {j_25443, Value((end_25442 + 3.0)), Value(i_25447)}; call(G.hash_29, undefined, t50016, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_25448 = ((-3.8) + (i_25447 * 1.3));
(void)({ const Value t50017 = B8_25441; ({ const Value t50018[] = {Value(x_25448), Value(2.02), Value(0.16), (truthy(get(B8_25441, NM(86), SITE(31619))) ? ({ const Value t50019[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2437, undefined, t50019, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t50017, NM(207), SITE(31620), t50018, uint32_t(4)); }); });
(void)({ const Value t50020 = B8_25441; ({ const Value t50021[] = {Value((x_25448 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B8_25441, NM(86), SITE(31621))) ? ({ const Value t50022[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2437, undefined, t50022, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t50020, NM(204), SITE(31622), t50021, uint32_t(6)); }); });
}
}
} }
if (truthy(end_25442)) {
(void)({ const Value t50023 = B8_25441; ({ const Value t50024[] = {Value(((end_25442 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B8_25441, NM(86), SITE(31623))) ? ({ const Value t50025[] = {((end_25442 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2437, undefined, t50025, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t50023, NM(204), SITE(31624), t50024, uint32_t(6)); }); });
}
return undefined;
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
// function 85646
Value w3116(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26481 = c.fn->held_()[0]; const double sd_26482 = num(c.fn->held_()[1]);  Value B8_26485 = c[0]; 
return ({ const Value t52398 = G.PANEL_2501; const Value t52399 = element(t52398, k_26481); ({ const Value t52400[] = {B8_26485, Value(12.0), Value(G.H3_2482), Value(sd_26482)}; call(t52399, t52398, t52400, uint32_t(4)); }); });
}
// G14 86019
Value f3147(Value X_26719, Value K_26709) { 
return ({ const Value t53014 = get(K_26709, NM(90), SITE(33424)); ({ const Value t53015[] = {X_26719}; invoke(t53014, NM(338), SITE(33425), t53015, uint32_t(1)); }); });
}
// function 86102
Value w3156(const Call& c) { Globals& G = *now_; (void)c;   const Value w_26772 = c.fn->held_()[0]; const Value time_26777 = c.fn->held_()[1]; const Value q2_26773 = c.fn->held_()[2]; const Value S37_26774 = c.fn->held_()[3]; const Value i_26775 = c.fn->held_()[4]; const Value k_26776 = c.fn->held_()[5];  Value c2_26778 = c[0]; 
return ({ Value t53064 = ({ const Value t53062[] = {c2_26778, w_26772, Value((std::floor((num(time_26777) * 10.0)) / 10.0))}; call(G.FAKE_2510, undefined, t53062, uint32_t(3)); }); Value t53065 = element(get(S37_26774, NM(571), SITE(33440)), i_26775); f3117(t53064, q2_26773, S37_26774, i_26775, k_26776, Value(0.0), Value(0.0), Value(0.0), 20.0, t53065, (truthy(get(q2_26773, NM(77), SITE(33442))) ? ({ const Value t53063[] = {element(get(S37_26774, NM(571), SITE(33441)), i_26775)}; call(G.tone_2491, undefined, t53063, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 88999
Value w3254(const Call& c) { (void)c;   const Value B8_27498 = c.fn->held_()[0]; const Value z_27468 = c.fn->held_()[1];  Value q2_27520 = c[0]; 
return listed({get(q2_27520, NM(81), SITE(34513)), Value(({ double t54753 = ((num(({ const Value t54752 = ({ Value t54750; t54750 = element(({ const Value t54751 = element(B8_27498, get(q2_27520, NM(140), SITE(34514))); if (t54751.none()) goto L54749; get(t54751, NM(148), SITE(34515)); }), 0.0); L54749: t54750; }); truthy(t54752) ? t54752 : Value(30.0); })) / 2.0) + 8.0); (t54753 + (num(z_27468) * 0.06)); }))});
}
// function 89551
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double h4_27868 = num(c.fn->held_()[1]); const double w_27867 = num(c.fn->held_()[2]); const Value s2_27869 = c.fn->held_()[3];  Value K2_27885 = c[0]; Value P15_27886 = c[1]; 
return ({ const Value t55565[] = {K2_27885, P15_27886, add(a2_27866, Value(0.1)), Value((h4_27868 - 0.85)), Value((w_27867 - 0.2)), Value(0.8), ({ const Value t55566[] = {listed({TX(2074), TX(2094), TX(2095), TX(2096), TX(2078), TX(2097)}), s2_27869}; call(G.turnOf_2691, undefined, t55566, uint32_t(2)); }), (less(({ const Value t55567[] = {s2_27869, Value(8.0)}; call(G.hash_29, undefined, t55567, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t55565, uint32_t(9)); });
}
// function 89870
Value w3327(const Call& c) { (void)c;     Value v_28099 = c[0]; 
return Value((num(v_28099) * 0.74));
}
// function 90545
Value w3397(const Call& c) { (void)c;   const double a2_28552 = num(c.fn->held_()[0]); const double w_28553 = num(c.fn->held_()[1]); const double y12_28561 = num(c.fn->held_()[2]);  Value __28572 = c[0]; Value e_28573 = c[1]; 
return listed({listed({Value((a2_28552 + (w_28553 * (0.1 + (0.1 * num(e_28573)))))), Value((y12_28561 + 0.8))}), listed({Value((a2_28552 + (w_28553 * (0.1 + (0.1 * num(e_28573)))))), Value((y12_28561 + 1.15))})});
}
// signal 90841
Value f3413(Value K_28698, Value P14_28699, double a2_28700, double kind3_28701, Value s2_28702) { Globals& G = *now_; 
Value f3_28703 = ({ const Value t57686[] = {K_28698}; call(G.near6_1913, undefined, t57686, uint32_t(1)); }); Value st4_28704 = ({ const Value t57692 = ({ Value t57688; t57688 = ({ const Value t57689 = get(K_28698, NM(90), SITE(35959)); const Value t57690 = get(t57689, NM(1617), SITE(35960)); if (t57690.none()) goto L57687; ({ const Value t57691[] = {get(K_28698, NM(81), SITE(35961)), s2_28702}; call(t57690, t57689, t57691, uint32_t(2)); }); }); L57687: t57688; }); !t57692.none() ? t57692 : Value(0.0); });
if (!truthy(kind3_28701)) {
{
(void)({ const Value t57693 = P14_28699; ({ const Value t57694[] = {listed({listed({listed({Value(a2_28700), Value(0.0)}), listed({Value(a2_28700), Value(5.7)})}), listed({listed({Value(a2_28700), Value(5.5)}), listed({Value((a2_28700 + 2.6)), Value(5.7)})})}), ({ const Value t57695[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_28703, undefined, t57695, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_28699, NM(191), SITE(35962))))))}; invoke(t57693, NM(205), SITE(35963), t57694, uint32_t(3)); }); });
(void)({ const Value t57696 = P14_28699; ({ const Value t57697[] = {Value((a2_28700 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t57698[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_28703, undefined, t57698, uint32_t(1)); })}; invoke(t57696, NM(204), SITE(35964), t57697, uint32_t(5)); }); });
(void)({ const Value t57699 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t57700[] = {Value(function(w3414, "", 2, {Value(a2_28700), st4_28704, P14_28699, K_28698, f3_28703}, 2))}; invoke(t57699, NM(12), SITE(35965), t57700, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t57701 = P14_28699; ({ const Value t57702[] = {listed({listed({listed({Value(a2_28700), Value(0.0)}), listed({Value(a2_28700), Value(3.3)})})}), ({ const Value t57703[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_28703, undefined, t57703, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_28699, NM(191), SITE(35966))))))}; invoke(t57701, NM(205), SITE(35967), t57702, uint32_t(3)); }); });
(void)({ const Value t57704 = P14_28699; ({ const Value t57705[] = {Value((a2_28700 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t57706[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_28703, undefined, t57706, uint32_t(1)); })}; invoke(t57704, NM(204), SITE(35968), t57705, uint32_t(5)); }); });
bool go4_28709 = equal(st4_28704, Value(0.0));
(void)({ const Value t57707 = P14_28699; ({ const Value t57708[] = {Value((a2_28700 - 0.15)), Value((go4_28709 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t57709 = K_28698; ({ const Value t57710[] = {(go4_28709 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t57709, NM(188), SITE(35969), t57710, uint32_t(1)); }); }), Value(false)}; invoke(t57707, NM(204), SITE(35970), t57708, uint32_t(6)); }); });
(void)({ const Value t57711[] = {K_28698, ({ const Value t57712 = P14_28699; ({ const Value t57713[] = {Value(a2_28700)}; invoke(t57712, NM(76), SITE(35971), t57713, uint32_t(1)); }); }), ({ const Value t57714 = P14_28699; ({ const Value t57715[] = {Value((go4_28709 ? 2.7 : 3.1))}; invoke(t57714, NM(198), SITE(35972), t57715, uint32_t(1)); }); }), Value((1.1 * num(get(P14_28699, NM(191), SITE(35973))))), (go4_28709 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t57716[] = {K_28698}; call(G.eve3_2639, undefined, t57716, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t57711, uint32_t(6)); });
}
}
return undefined;
}
// centre 92310
Value w3465(const Call& c) { Globals& G = *now_; (void)c;     Value K_29137 = c[0]; const Value t59036 = c[1]; needObject(t59036); Value P14_29138 = get(t59036, NM(601), SITE(36592)); Value M6_29139 = get(t59036, NM(1122), SITE(36593)); Value X02_29140 = get(t59036, NM(88), SITE(36594)); Value dX_29141 = get(t59036, NM(1118), SITE(36595)); 
const Value t59037 = K_29137; needObject(t59037); Value c2_29142 = get(t59037, NM(99), SITE(36596)); Value L2_29143 = get(t59037, NM(190), SITE(36597)); Value css11_29144 = get(t59037, NM(188), SITE(36598)); Value mixc12_29145 = get(t59037, NM(189), SITE(36599)); Value PX_29146 = get(t59037, NM(260), SITE(36600)); Value PY_29147 = get(t59037, NM(261), SITE(36601)); double z_29148 = ({ double t59041 = ({ double t59038 = G.OURS_33; (t59038 + (G.LANE_32 / 2.0)); }); (t59041 + (num(get(({ const Value t59039 = get(K_29137, NM(90), SITE(36602)); ({ const Value t59040[] = {get(K_29137, NM(81), SITE(36603))}; invoke(t59039, NM(87), SITE(36604), t59040, uint32_t(1)); }); }), NM(1128), SITE(36605))) / 2.0)); }); Value col_29149 = ({ const Value t59042[] = {({ const Value t59043[] = {({ const Value t59044 = L2_29143; ({ const Value t59045[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t59044, NM(229), SITE(36606), t59045, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t59046[] = {K_29137}; call(G.eve3_2639, undefined, t59046, uint32_t(1)); }))))}; call(mixc12_29145, undefined, t59043, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t59047[] = {Value(((num(get(K_29137, NM(300), SITE(36607))) - 0.3) * 2.0))}; call(G.clamp_25, undefined, t59047, uint32_t(1)); })))))}; call(css11_29144, undefined, t59042, uint32_t(2)); });
Value on13_29150 = Value(false); bool any2_29151 = false;
(void)({ const Value t59048 = c2_29142; invoke(t59048, NM(132), SITE(36608), nullptr, uint32_t(0)); });
{ double i_29152 = 0.0;
for (; less(Value(i_29152), M6_29139, 2); (i_29152 = (i_29152 + 1.0))) {
{
Value X_29153 = add(X02_29140, Value((i_29152 * num(dX_29141)))); Value q2_29154 = ({ const Value t59057 = ({ const Value t59054 = ({ const Value t59050[] = {K_29137, X_29153}; call(G.solid2_2773, undefined, t59050, uint32_t(2)); }); !truthy(t59054) ? t59054 : ({ const Value t59051[] = {({ const Value t59052 = get(K_29137, NM(90), SITE(36609)); ({ const Value t59053[] = {X_29153}; invoke(t59052, NM(87), SITE(36610), t59053, uint32_t(1)); }); })}; call(G.plain6_2771, undefined, t59051, uint32_t(1)); }); }); !truthy(t59057) ? t59057 : ({ const Value t59055 = K_29137; ({ const Value t59056[] = {X_29153, Value(10.0)}; invoke(t59055, NM(269), SITE(36611), t59056, uint32_t(2)); }); }); });
if (truthy(q2_29154)) {
{
Value x_29155 = ({ const Value t59058[] = {X_29153, Value(z_29148)}; call(PX_29146, undefined, t59058, uint32_t(2)); }); Value y_29156 = ({ const Value t59059[] = {element(P14_29138, i_29152), Value(z_29148)}; call(PY_29147, undefined, t59059, uint32_t(2)); });
if (truthy(on13_29150)) { (void)({ const Value t59060 = c2_29142; ({ const Value t59061[] = {x_29155, y_29156}; invoke(t59060, NM(138), SITE(36612), t59061, uint32_t(2)); }); });
 } else { (void)({ const Value t59062 = c2_29142; ({ const Value t59063[] = {x_29155, y_29156}; invoke(t59062, NM(139), SITE(36613), t59063, uint32_t(2)); }); });
 }
(void)(any2_29151 = true);
}
}
(void)(on13_29150 = q2_29154);
}
} }
if (!any2_29151) {
return undefined;
}
(void)({ const Value t59068 = ({ const Value t59064[] = {(truthy(get(K_29137, NM(336), SITE(36616))) ? ({ const Value t59065[] = {({ const Value t59066 = L2_29143; ({ const Value t59067[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t59066, NM(229), SITE(36614), t59067, uint32_t(1)); }); }), get(L2_29143, NM(62), SITE(36615)), Value(0.1)}; call(mixc12_29145, undefined, t59065, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css11_29144, undefined, t59064, uint32_t(1)); }); set(c2_29142, NM(131), t59068, SITE(36617)); t59068; });
(void)({ const double t59069 = 2.4; set(c2_29142, NM(135), Value(t59069), SITE(36618)); t59069; });
(void)({ const Value t59070 = c2_29142; invoke(t59070, NM(136), SITE(36619), nullptr, uint32_t(0)); });
(void)({ const Value t59071 = col_29149; set(c2_29142, NM(131), t59071, SITE(36620)); t59071; });
(void)({ const double t59072 = 2.0; set(c2_29142, NM(135), Value(t59072), SITE(36621)); t59072; });
(void)({ const Value t59073 = c2_29142; invoke(t59073, NM(136), SITE(36622), nullptr, uint32_t(0)); });
return undefined;
}
// function 95507
Value w3524(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29578 = c[0]; 
return add(f3520(p2_29578), Value(0.4));
}
// function 95509
Value w3527(const Call& c) { (void)c;   const Value lo_29553 = c.fn->held_()[0];  Value p2_29581 = c[0]; 
return Value((f3519(p2_29581) - 1.3));
}
// sheet4 99004
Value f3746(Value c2_30928, double w_30929, Value tone3_30930) { Globals& G = *now_; 
{ double n3_30931 = 0.0;
for (; ({ double t62155 = n3_30931; (t62155 < G.FANS_3017); }); (n3_30931 = (n3_30931 + 1.0))) {
{ double f3_30932 = 0.0;
for (; ({ double t62157 = f3_30932; (t62157 < G.FRAMES_3018); }); (f3_30932 = (f3_30932 + 1.0))) {
{
(void)({ const Value t62158 = c2_30928; invoke(t62158, NM(54), SITE(38920), nullptr, uint32_t(0)); });
(void)({ const Value t62159 = c2_30928; ({ const Value t62160[] = {Value((w_30929 / num(element(G.CELL10_3019, 0.0)))), Value(0.0), Value(0.0), Value(((-w_30929) / num(element(G.CELL10_3019, 0.0)))), Value(((n3_30931 + 0.5) * w_30929)), Value(((((f3_30932 + 1.0) * 2.0) * w_30929) - (w_30929 * 0.02)))}; invoke(t62159, NM(1008), SITE(38921), t62160, uint32_t(6)); }); });
(void)({ const Value t62161 = c2_30928; invoke(t62161, NM(132), SITE(38922), nullptr, uint32_t(0)); });
(void)({ const Value t62162 = c2_30928; ({ const Value t62163[] = {Value((((-num(element(G.CELL10_3019, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL10_3019, 0.0)) - 0.024)), Value((num(element(G.CELL10_3019, 1.0)) - 0.012))}; invoke(t62162, NM(227), SITE(38923), t62163, uint32_t(4)); }); });
(void)({ const Value t62164 = c2_30928; invoke(t62164, NM(254), SITE(38924), nullptr, uint32_t(0)); });
(void)({ double t62165 = n3_30931; f3733(c2_30928, t62165, f3_30932, tone3_30930); });
(void)({ const Value t62166 = c2_30928; invoke(t62166, NM(61), SITE(38925), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// blind 99614
Value w3771(const Call& c) { (void)c;      
return Value(false);
}
// function 99964
Value w3810(const Call& c) { Globals& G = *now_; (void)c;     Value v_31377 = c[0]; 
return ({ const Value t63018[] = {v_31377, Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t63018, uint32_t(3)); });
}
// mean 101809
Value f3835(Value l_31498, Value p_31499, Value least_31500, Value D9_31455) { 
double a2_31501 = 0.0; double b_31502 = 0.0; double g_31503 = 0.0; double w_31504 = 0.0;
for (Walk t63299(l_31498); t63299.next();) { Value i_31505 = t63299.now();
{
double k_31506 = f3833(i_31505, p_31499, least_31500, D9_31455);
(void)(w_31504 = (w_31504 + k_31506));
(void)(a2_31501 = ({ double t63300 = a2_31501; (t63300 + (num(element(D9_31455, i_31505)) * k_31506)); }));
(void)(b_31502 = ({ double t63301 = b_31502; (t63301 + (num(element(D9_31455, add(i_31505, Value(1.0)))) * k_31506)); }));
(void)(g_31503 = ({ double t63302 = g_31503; (t63302 + (num(element(D9_31455, add(i_31505, Value(2.0)))) * k_31506)); }));
}
}
return (({ double t63306 = w_31504; (t63306 > (num(lengthOf(l_31498, SITE(39550))) * 0.4)); }) ? listed({Value(({ double t63303 = a2_31501; (t63303 / w_31504); })), Value(({ double t63304 = b_31502; (t63304 / w_31504); })), Value(({ double t63305 = g_31503; (t63305 / w_31504); }))}) : null);
}
// function 102006
Value w3875(const Call& c) { Globals& G = *now_; (void)c;   const double k_31697 = num(c.fn->held_()[0]); const double kS_31694 = num(c.fn->held_()[1]); const double S37_31693 = num(c.fn->held_()[2]);  Value __31707 = c[0]; Value x_31708 = c[1]; 
return ({ const Value t63446[] = {Value(std::floor(((3.0 + ((num(x_31708) - 3.5) / k_31697)) * kS_31694))), Value(0.0), Value((S37_31693 - 1.0))}; call(G.clamp_25, undefined, t63446, uint32_t(3)); });
}
// quad 102505
Value f3980(Value q2_32255, Value f3_32256, double k_32257, double md_32258, Value n4_32259, Value V3_31802, Value len_31766) { 
for (Walk t64508(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64508.next();) { Value i_32260 = t64508.now();
(void)({ Value t64510 = element(q2_32255, i_32260); f3917(t64510, ({ const Value t64509[] = {element(q2_32255, i_32260)}; call(f3_32256, undefined, t64509, uint32_t(1)); }), Value(k_32257), md_32258, n4_32259, V3_31802, len_31766); });
}
return undefined;
}
// who2 102772
Value f4025(Value P14_32518, Value x_32519, Value y_32520, Value s2_32521, double a2_32522) { Globals& G = *now_; if (missing(s2_32521)) s2_32521 = Value(1.0); if (missing(a2_32522)) a2_32522 = 0.5; 
if (truthy(get(get(P14_32518, NM(80), SITE(40240)), NM(514), SITE(40241)))) {
return undefined;
}
(void)({ const Value t64611 = P14_32518; ({ const Value t64612[] = {glue({TX(2295), ({ const Value t64613[] = {Value((num(x_32519) - (21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64613, uint32_t(1)); }), TX(25), ({ const Value t64614[] = {Value((num(y_32520) - (33.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64614, uint32_t(1)); }), TX(2312), ({ const Value t64615[] = {Value((num(x_32519) - (21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64615, uint32_t(1)); }), TX(25), ({ const Value t64616[] = {Value((num(y_32520) - (17.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64616, uint32_t(1)); }), TX(183), ({ const Value t64617[] = {Value((num(x_32519) - (10.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64617, uint32_t(1)); }), TX(25), ({ const Value t64618[] = {Value((num(y_32520) - (15.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64618, uint32_t(1)); }), TX(183), x_32519, TX(25), ({ const Value t64619[] = {Value((num(y_32520) - (14.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64619, uint32_t(1)); }), TX(2312), ({ const Value t64620[] = {add(x_32519, Value((10.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64620, uint32_t(1)); }), TX(25), ({ const Value t64621[] = {Value((num(y_32520) - (15.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64621, uint32_t(1)); }), TX(183), ({ const Value t64622[] = {add(x_32519, Value((21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64622, uint32_t(1)); }), TX(25), ({ const Value t64623[] = {Value((num(y_32520) - (17.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64623, uint32_t(1)); }), TX(183), ({ const Value t64624[] = {add(x_32519, Value((21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64624, uint32_t(1)); }), TX(25), ({ const Value t64625[] = {Value((num(y_32520) - (33.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64625, uint32_t(1)); }), TX(2297)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_32522)}; invoke(t64611, NM(154), SITE(40242), t64612, uint32_t(3)); }); });
(void)({ const Value t64626 = P14_32518; ({ const Value t64627[] = {({ const Value t64628[] = {x_32519, y_32520, Value((8.6 * num(s2_32521))), Value((11.0 * num(s2_32521)))}; call(G.ov_3163, undefined, t64628, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_32522)}; invoke(t64626, NM(154), SITE(40243), t64627, uint32_t(3)); }); });
return undefined;
}
// function 103474
Value w4051(const Call& c) { (void)c;     Value p_32628 = c[0]; 
return element(p_32628, 0.0);
}
// build5 119842
Value f4096(Value gl_32863, Value q2_32864) { Globals& G = *now_; 
Value out7_32865 = Value(array());

if (({ Value t65776 = get(q2_32864, NM(1365), SITE(40741)); !equal(t65776, ({ 0.0; undefined; })); })) {
{
Value p_32880 = ({ const Value t65779 = get(q2_32864, NM(229), SITE(40742)); truthy(t65779) ? t65779 : ({ const Value t65777[] = {get(q2_32864, NM(1365), SITE(40743)), ({ const Value t65778 = get(q2_32864, NM(1), SITE(40744)); truthy(t65778) ? t65778 : Value(0.0); })}; call(G.other_1080, undefined, t65777, uint32_t(2)); }); }); Value side7_32881 = f3858(made(SHAPE(597), {get(q2_32864, NM(1365), SITE(40745)), p_32880, get(q2_32864, NM(514), SITE(40746))})); Value A3_32882 = ({ Value t65780 = G.ART_1119; element(t65780, get(q2_32864, NM(1365), SITE(40747))); });
(void)({ A3_32882; undefined; });
Value E2_32883 = ({ const Value t65783 = ({ Value t65782 = G.ENDS_3497; element(t65782, ({ const Value t65781[] = {get(q2_32864, NM(1365), SITE(40748))}; call(G.bodyOf_158, undefined, t65781, uint32_t(1)); })); }); truthy(t65783) ? t65783 : f3882(185.0, 132.0, 88.0, undefined); });
(void)({ Value t65787 = ({ const Value t65784[] = {get(p_32880, NM(99), SITE(40749))}; call(G.hex7_3500, undefined, t65784, uint32_t(1)); }); Value t65788 = (truthy(get(p_32880, NM(38), SITE(40753))) ? ({ const Value t65785[] = {get(p_32880, NM(38), SITE(40750))}; call(G.hex7_3500, undefined, t65785, uint32_t(1)); }) : (truthy(get(p_32880, NM(472), SITE(40752))) ? ({ const Value t65786[] = {get(p_32880, NM(472), SITE(40751))}; call(G.hex7_3500, undefined, t65786, uint32_t(1)); }) : null)); f4097(side7_32881, E2_32883, t65787, t65788, made(SHAPE(595), {get(q2_32864, NM(514), SITE(40754))}), 0.0, Value(0.0), gl_32863, q2_32864, out7_32865); });
return out7_32865;
}
}
Value K_32867 = ({ Value t65789 = get(q2_32864, NM(9), SITE(40755)); f418(t65789, get(q2_32864, NM(525), SITE(40756))); }); Value names6_32868 = ({ Value t65790 = get(q2_32864, NM(9), SITE(40757)); Value t65791 = get(q2_32864, NM(525), SITE(40758)); f4091(t65790, t65791, get(q2_32864, NM(62), SITE(40759))); }); Value more7_32869 = made(SHAPE(598), {get(q2_32864, NM(533), SITE(40760)), get(q2_32864, NM(537), SITE(40761))}); Value body3_32870 = ({ const Value t65792[] = {get(q2_32864, NM(1057), SITE(40762))}; call(G.hex7_3500, undefined, t65792, uint32_t(1)); }); Value two6_32871 = (truthy(get(q2_32864, NM(1694), SITE(40764))) ? ({ const Value t65793[] = {get(q2_32864, NM(1694), SITE(40763))}; call(G.hex7_3500, undefined, t65793, uint32_t(1)); }) : null);
(void)({ const Value t65794 = get(K_32867, NM(506), SITE(40765)); ({ const Value t65795[] = {Value(function(w4098, "", 2, {q2_32864, K_32867, more7_32869, names6_32868, two6_32871, body3_32870, gl_32863, out7_32865}, 2))}; invoke(t65794, NM(12), SITE(40766), t65795, uint32_t(1)); }); });
return out7_32865;
}
// ringed 123231
Value f4117(Value p_32999, double x_33000, double y_33001, double r_33002, double f3_33003, Value c2_33004, Value hot3_33005) { Globals& G = *now_; 
Value a2_33006 = ({ const Value t65979[] = {Value((-130.0))}; call(G.rad_3599, undefined, t65979, uint32_t(1)); }); Value b_33007 = ({ const Value t65980[] = {Value(130.0)}; call(G.rad_3599, undefined, t65980, uint32_t(1)); }); Value q2_33008 = ({ const Value t65981[] = {({ const Value t65982[] = {Value((-130.0)), Value(130.0), ({ const Value t65983[] = {Value(f3_33003)}; call(G.clamp11_3597, undefined, t65983, uint32_t(1)); })}; call(G.mix8_3598, undefined, t65982, uint32_t(3)); })}; call(G.rad_3599, undefined, t65981, uint32_t(1)); });
(void)({ const Value t65984 = p_32999; ({ const Value t65985[] = {Value(x_33000), Value(y_33001), Value((r_33002 - 0.35)), Value(0.55), TX(2368), a2_33006, b_33007}; invoke(t65984, NM(306), SITE(40894), t65985, uint32_t(7)); }); });
if ((f3_33003 > 0.003)) {
(void)({ const Value t65986 = p_32999; ({ const Value t65987[] = {Value(x_33000), Value(y_33001), Value((r_33002 - 0.35)), Value(0.55), c2_33004, a2_33006, q2_33008}; invoke(t65986, NM(306), SITE(40895), t65987, uint32_t(7)); }); });
}
double C3_33009 = std::cos(num(q2_33008)); double s2_33010 = std::sin(num(q2_33008));
(void)({ const Value t65988 = p_32999; ({ const Value t65989[] = {hot3_33005, Value(0.5), Value((x_33000 + (C3_33009 * (r_33002 - 1.7)))), Value((y_33001 + (s2_33010 * (r_33002 - 1.7)))), Value((x_33000 + (C3_33009 * r_33002))), Value((y_33001 + (s2_33010 * r_33002)))}; invoke(t65988, NM(195), SITE(40896), t65989, uint32_t(6)); }); });
return undefined;
}
// function 127003
Value w4143(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_33208 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t66469 = listOf(c[0]); Value a2_33209 = element(t66469, 0.0); Value b_33210 = element(t66469, 1.0); 
return listed({add(a2_33209, Value((std::cos((({ Value t66470 = n3_33208->v; (num(t66470) * num(G.TAU59_3772)); }) / 18.0)) * 0.205))), add(b_33210, Value((std::sin((({ Value t66471 = n3_33208->v; (num(t66471) * num(G.TAU59_3772)); }) / 18.0)) * 0.205)))});
}
// real2 139052
Value w4242(const Call& c) { Globals& G = *now_; (void)c;     Value lists_33820 = restArgs(c, 0); 
if (G.REAL_4118) {
{
for (Walk t67776(({ const Value t67777 = lists_33820; invoke(t67777, NM(605), SITE(41910), nullptr, uint32_t(0)); })); t67776.next();) { Value c2_33821 = t67776.now();
if (truthy(({ Value t67778 = G.NAMES10_4119; element(t67778, get(c2_33821, NM(78), SITE(41911))); }))) {
{
for (Walk t67779(listed({get(c2_33821, NM(445), SITE(41912)), get(c2_33821, NM(1175), SITE(41913))})); t67779.next();) { Value v_33822 = t67779.now();
if (truthy(v_33822)) {
(void)({ const Value t67781 = ({ Value t67780 = G.NAMES10_4119; element(t67780, get(c2_33821, NM(78), SITE(41914))); }); set(v_33822, NM(18), t67781, SITE(41915)); t67781; });
}
}
}
}
}
}
}
return undefined;
}
// cost 139083
Value f4310(Value x_34102, Value who4_34103, Box* round53_33857, Box* HANDS2_33825) { Globals& G = *now_; 
return ({ const Value t68326 = ({ const Value t68322[] = {({ Value t68325 = get(x_34102, NM(452), SITE(42585)); add(t68325, Value((equal(who4_34103, TX(2701)) ? 0.0 : ({ double t68324 = ({ Value t68323 = get(x_34102, NM(1849), SITE(42586)); (num(t68323) * G.HOURS3_4122); }); (t68324 * num(get(element(HANDS2_33825->v, who4_34103), NM(1552), SITE(42587)))); })))); })}; call(round53_33857->v, undefined, t68322, uint32_t(1)); }); truthy(t68326) ? t68326 : Value(0.0); });
}
// seen2 139443
Value f4353(Value s2_34209, Value c2_34210, Box* cond2_33845) { 
if ((!truthy(get(c2_34210, NM(376), SITE(42872))) || less(get(c2_34210, NM(1780), SITE(42873)), Value(0.0), 2))) {
return TX(26);
}
(void)eraseName(c2_34210, NM(376));
return glue({TX(2771), ({ const Value t68670[] = {get(c2_34210, NM(1780), SITE(42874))}; call(cond2_33845->v, undefined, t68670, uint32_t(1)); }), TX(2621)});
}
Value w4353(const Call& c) { (void)c; Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4353(c[0], c[1], cond2_33845)); }
// function 140043
Value w4403(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34379 = c.fn->held_()[0];  Value c2_34386 = c[0]; 
return ({ const Value t69187 = ({ const Value t69185[] = {get(c2_34386, NM(78), SITE(43278))}; call(G.roadable_4209, undefined, t69185, uint32_t(1)); }); !truthy(t69187) ? t69187 : ({ const Value t69186[] = {s2_34379, c2_34386}; call(G.ready5_4223, undefined, t69186, uint32_t(2)); }); });
}
// function 140253
Value w4434(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34477 = c.fn->held_()[0];  Value k_34485 = c[0]; 
return Value(({ Value t69610 = get(element(G.CARS3_4143, k_34485), NM(1838), SITE(43671)); less(t69610, Value((num(t_34477) - 1.0)), 3); }));
}
// callAfter 141581
Value f4504(Value a2_34718, Value b_34719) { 

if (({ Value t70415 = f4505(b_34719); less(t70415, f4505(a2_34718), 1); })) {
return TX(3074);
}
if (truthy(({ const bool t70417 = (less(get(b_34719, NM(852), SITE(44462)), Value(0.0), 0) && less(get(a2_34718, NM(852), SITE(44463)), Value(0.0), 3)); t70417 ? Value(t70417) : ({ const Value t70416 = get(get(b_34719, NM(1815), SITE(44464)), NM(1820), SITE(44465)); !truthy(t70416) ? t70416 : Value(!truthy(get(get(a2_34718, NM(1815), SITE(44466)), NM(1820), SITE(44467)))); }); }))) {
return TX(3075);
}
if (truthy(({ const Value t70420 = ({ const Value t70419 = ({ const Value t70418 = get(a2_34718, NM(1899), SITE(44468)); !truthy(t70418) ? t70418 : Value(equal(get(get(a2_34718, NM(1899), SITE(44469)), NM(1681), SITE(44470)), TX(494))); }); !truthy(t70419) ? t70419 : f4506(b_34719); }); !truthy(t70420) ? t70420 : Value(less(get(get(b_34719, NM(1899), SITE(44471)), NM(1905), SITE(44472)), Value(1.0), 1)); }))) {
return TX(3076);
}

if ((({ Value t70421 = f4507(b_34719); less(t70421, f4507(a2_34718), 1); }) && !equal(({ Value t70423; t70423 = ({ const Value t70424 = get(b_34719, NM(1899), SITE(44473)); if (t70424.none()) goto L70422; get(t70424, NM(9), SITE(44474)); }); L70422: t70423; }), TX(2981)))) {
return TX(3077);
}
return null;
}
// put5 143754
Value f4680(Value id_35349, Value x_35350, double y_35351, Value on13_35352, Value more7_35353, Value W6_35340) { Globals& G = *now_; 
const Value t72477 = listOf(({ const Value t72476 = ({ const Value t72475 = ({ Value t72468; t72468 = ({ const Value t72469 = more7_35353; if (t72469.none()) goto L72467; get(t72469, NM(148), SITE(46274)); }); L72467: t72468; }); truthy(t72475) ? t72475 : ({ Value t72474 = G.SIZE4_4389; element(t72474, ({ const Value t72473 = ({ Value t72471; t72471 = ({ const Value t72472 = more7_35353; if (t72472.none()) goto L72470; get(t72472, NM(2026), SITE(46275)); }); L72470: t72471; }); truthy(t72473) ? t72473 : id_35349; })); }); }); truthy(t72476) ? t72476 : listed({Value(0.3), Value(0.3)}); })); Value w_35354 = element(t72477, 0.0); Value h4_35355 = element(t72477, 1.0);
(void)({ const Value t72478 = W6_35340; ({ const Value t72479[] = {({ Obj* t72480 = object(7); t72480->put(NM(1), id_35349); t72480->put(NM(0), x_35350); t72480->put(NM(33), Value(y_35351)); t72480->put(NM(32), w_35354); t72480->put(NM(155), h4_35355); t72480->put(NM(171), on13_35352); copyInto(t72480, more7_35353); Value{t72480}; })}; invoke(t72478, NM(5), SITE(46276), t72479, uint32_t(1)); }); });
return undefined;
}
// function 145526
Value w4842(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35934 = c[0]; 
return ({ const Value t73893[] = {p3_35934}; call(G.silencer_3732, undefined, t73893, uint32_t(1)); });
}
// function 145637
Value w4854(const Call& c) { (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value R3_35842 = c.fn->held_()[1]; const Value dim6_35845 = c.fn->held_()[2]; const bool sn_35849 = truthy(c.fn->held_()[3]);  Value p2_35961 = c[0]; 
{ double a2_35962 = 0.0;
for (; (a2_35962 < L2_35848); (void)(a2_35962 = (a2_35962 + 0.05))) {
if (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t74077 = p2_35961; ({ const Value t74078[] = {listed({listed({Value(a2_35962), Value((-0.01))}), listed({Value(({ double t74079 = a2_35962; (t74079 + (0.02 * (num(call(R3_35842, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_35842, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t74080[] = {(sn_35849 ? TX(3815) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim6_35845, undefined, t74080, uint32_t(1)); }), Value(0.008)}; invoke(t74077, NM(156), SITE(47113), t74078, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 146313
Value w4901(const Call& c) { (void)c;     Value p3_36091 = c[0]; 
(void)({ const Value t74528 = p3_36091; ({ const Value t74529[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(3974), Value(0.0)}; invoke(t74528, NM(97), SITE(47368), t74529, uint32_t(6)); }); });
(void)({ const Value t74530 = p3_36091; ({ const Value t74531[] = {TX(3994), Value(0.095), Value(0.19), Value(0.03), TX(3956)}; invoke(t74530, NM(93), SITE(47369), t74531, uint32_t(5)); }); });
(void)({ const Value t74532 = p3_36091; ({ const Value t74533[] = {TX(3995), Value(0.095), Value(0.13), Value(0.03), TX(3956)}; invoke(t74532, NM(93), SITE(47370), t74533, uint32_t(5)); }); });
(void)({ const Value t74534 = p3_36091; ({ const Value t74535[] = {TX(3996), Value(0.095), Value(0.09), Value(0.03), TX(3956)}; invoke(t74534, NM(93), SITE(47371), t74535, uint32_t(5)); }); });
(void)({ const Value t74536 = p3_36091; ({ const Value t74537[] = {TX(3997), Value(0.095), Value(0.05), Value(0.03), TX(3956)}; invoke(t74536, NM(93), SITE(47372), t74537, uint32_t(5)); }); });
return undefined;
}
// function 146328
Value w4903(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35994 = c.fn->held_()[0]; const Value H5_36004 = c.fn->held_()[1];  Value p2_36093 = c[0]; 
(void)({ const Value t74546 = p2_36093; ({ const Value t74547[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t74546, NM(281), SITE(47377), t74547, uint32_t(3)); }); });
for (Walk t74548(listed({Value(0.02), Value(0.36), Value(0.7)})); t74548.next();) { Value a2_36098 = t74548.now();
(void)({ const Value t74549 = p2_36093; ({ const Value t74550[] = {a2_36098, Value(0.0), Value(0.08), Value(0.09), TX(3698)}; invoke(t74549, NM(97), SITE(47378), t74550, uint32_t(5)); }); });
}
(void)({ const Value t74551 = p2_36093; ({ const Value t74552[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(3762)}; invoke(t74551, NM(97), SITE(47379), t74552, uint32_t(5)); }); });
Value e_36094 = ({ const Value t74553 = get(s2_35994, NM(2089), SITE(47380)); !t74553.none() ? t74553 : Value(7.0); }); const Value t74555 = listOf(({ const Value t74554[] = {e_36094}; call(G.engineSize_3728, undefined, t74554, uint32_t(1)); })); Value W6_36095 = element(t74555, 0.0); Value Hh_36096 = element(t74555, 1.0); double z_36097 = ({ double t74556 = (0.72 / num(W6_36095)); Jmin(Jmin(1.0, t74556), (0.72 / num(Hh_36096))); });
(void)({ const Value t74557 = p2_36093; ({ const Value t74558[] = {Value(0.4), Value(0.12), Value(function(w4904, "", 1, {e_36094}, 2)), Value(0.0), Value(z_36097)}; invoke(t74557, NM(404), SITE(47381), t74558, uint32_t(5)); }); });
(void)({ const Value t74559 = p2_36093; ({ const Value t74560[] = {glue({TX(4002), Value((0.2 + (num(Hh_36096) * z_36097))), TX(3409), Value((0.22 + (num(Hh_36096) * z_36097))), TX(4003), Value((0.2 + (num(Hh_36096) * z_36097))), TX(4004)}), TX(4005), TX(4006), Value(0.006)}; invoke(t74559, NM(755), SITE(47382), t74560, uint32_t(4)); }); });
(void)({ const Value t74561 = p2_36093; ({ const Value t74562[] = {Value(0.62), Value(0.3), Value(function(w4905, "", 1, {}, 2)), Value((-0.08))}; invoke(t74561, NM(404), SITE(47383), t74562, uint32_t(4)); }); });
if (less(lengthOf(get(H5_36004, NM(1860), SITE(47384)), SITE(47385)), Value(1.0), 1)) {
(void)({ const Value t74563 = p2_36093; ({ const Value t74564[] = {glue({TX(4007), Value((num(lengthOf(get(H5_36004, NM(1860), SITE(47386)), SITE(47387))) - 1.0)), TX(4008)}), Value(0.4), Value(0.025), Value(0.036), TX(3710)}; invoke(t74563, NM(93), SITE(47388), t74564, uint32_t(5)); }); });
}
return undefined;
}
// idle3 146560
Value f4915(Value t_36114, Value P14_36115, Value s2_36116) { 
Value l_36117 = listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3984)})}), listed({TX(906), made(SHAPE(95), {TX(4026), TX(3778)})}), listed({TX(743)}), listed({TX(969)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(922)}), listed({TX(46), made(SHAPE(92), {TX(46)})})}); double q2_36118 = (num(t_36114) / 7.4); double i_36119 = std::floor(q2_36118); const Value t74620 = listOf(element(l_36117, ({ Value t74619 = add(Value((i_36119 * 3.0)), ({ const Value t74618 = get(s2_36116, NM(86), SITE(47413)); truthy(t74618) ? t74618 : Value(0.0); })); Jmod(num(t74619), num(lengthOf(l_36117, SITE(47414)))); }))); Value pose3_36120 = element(t74620, 0.0); Value o_36121 = element(t74620, 1.0);
return ({ Obj* t74621 = object(6); t74621->put(NM(877), TX(2701)); t74621->put(NM(0), get(P14_36115, NM(420), SITE(47415))); t74621->put(NM(84), pose3_36120); t74621->put(NM(93), Value(((q2_36118 - i_36119) * 7.4))); t74621->put(NM(85), Value(1.0)); copyInto(t74621, o_36121); Value{t74621}; });
}
Value w4915(const Call& c) { (void)c;  return Value(f4915(c[0], c[1], c[2])); }
// function 146586
Value w4922(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p3_36140 = c[0]; 
(void)({ const Value t74666 = p3_36140; ({ const Value t74667[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4038), Value(0.008)}; invoke(t74666, NM(156), SITE(47462), t74667, uint32_t(3)); }); });
(void)({ const Value t74668 = p3_36140; ({ const Value t74669[] = {TX(4039), TX(4038)}; invoke(t74668, NM(755), SITE(47463), t74669, uint32_t(2)); }); });
(void)({ const Value t74670 = p3_36140; ({ const Value t74671[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4040), Value(0.0)}; invoke(t74670, NM(80), SITE(47464), t74671, uint32_t(5)); }); });
(void)({ const Value t74672 = p3_36140; ({ const Value t74673[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4040), Value(0.0)}; invoke(t74672, NM(571), SITE(47465), t74673, uint32_t(3)); }); });
(void)({ const Value t74674 = p3_36140; ({ const Value t74675[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4040), Value(0.0)}; invoke(t74674, NM(571), SITE(47466), t74675, uint32_t(3)); }); });
if ((Jmod(num(t_36130), 6.0) < 0.2)) {
for (Walk t74676(listed({Value((-0.008)), Value(0.008)})); t74676.next();) { Value d_36141 = t74676.now();
(void)({ const Value t74677 = p3_36140; ({ const Value t74678[] = {d_36141, Value((-0.168)), Value(0.004), TX(3888), Value(0.0)}; invoke(t74677, NM(80), SITE(47467), t74678, uint32_t(5)); }); });
}
}
return undefined;
}
// function 147659
Value w5027(const Call& c) { (void)c;   const Value h4_36459 = c.fn->held_()[0];  Value p_36462 = c[0]; 
if (equal(get(h4_36459, NM(84), SITE(47863)), TX(900))) {
(void)({ const Value t75380 = p_36462; ({ const Value t75381[] = {Value((num(get(h4_36459, NM(0), SITE(47864))) - 0.34)), Value(1.0), Value(function(w5028, "", 1, {}, 2))}; invoke(t75380, NM(404), SITE(47865), t75381, uint32_t(3)); }); });
}
return undefined;
}
// leaves3 147667
Value f5029(Value c2_36465, Value d_36466) { 
const Value t75387 = c2_36465; needObject(t75387); Value P14_36467 = get(t75387, NM(601), SITE(47868)); Value G14_36468 = get(t75387, NM(398), SITE(47869)); Value X_36469 = add(get(G14_36468, NM(507), SITE(47870)), Value(0.42)); double t0_36470 = 5.0; double t1_36471 = 5.55; double len_36472 = 15.0; double x02_36473 = (num(get(G14_36468, NM(509), SITE(47871))) - 0.3); double mid6_36474 = (num(add(add(Value((num(get(G14_36468, NM(509), SITE(47872))) - 1.2)), X_36469), Value(1.1))) / 2.0);
return made(SHAPE(804), {Value(len_36472), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len_36472 - 0.1)), Value(function(w5030, "view", 1, {Value(mid6_36474), G14_36468}, 2)), listed({listed({Value(1.4), TX(2596), TX(4113)}), listed({Value(9.4), TX(2596), TX(4114)})}), listed({listed({Value(0.8), TX(4115), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4115), Value(0.0), Value(0.3)}), listed({Value((t0_36470 - 0.5)), TX(4116), Value(4.0), Value(0.4), Value((t0_36470 - 0.2))}), listed({Value(t0_36470), TX(1390), Value(5.0), Value(0.3)}), listed({Value(t1_36471), TX(4117), Value(4.0), Value(0.7)}), listed({Value((t1_36471 + 0.02)), TX(3647), Value(2.0), Value(0.7)})}), Value(function(w5031, "at", 1, {Value(t0_36470), Value(t1_36471), X_36469, d_36466, G14_36468, Value(x02_36473)}, 0))});
}
Value w5029(const Call& c) { (void)c;  return Value(f5029(c[0], c[1])); }
// function 148236
Value w5166(const Call& c) { Globals& G = *now_; (void)c;   const Value what_36967 = c.fn->held_()[0]; const Value ex_36969 = c.fn->held_()[1]; const Value t_36974 = c.fn->held_()[2]; const double out7_36975 = num(c.fn->held_()[3]); const bool big3_36972 = truthy(c.fn->held_()[4]); const Value hx7_36977 = c.fn->held_()[5]; const Value G14_36968 = c.fn->held_()[6]; const Value hy2_36978 = c.fn->held_()[7];  Value p_36979 = c[0]; 
if (equal(what_36967, TX(3640))) {
{
(void)({ const Value t76334 = p_36979; ({ const Value t76335[] = {Value((num(ex_36969) - 0.2)), Value(0.0), Value(function(w5167, "", 1, {t_36974}, 2))}; invoke(t76334, NM(404), SITE(48483), t76335, uint32_t(3)); }); });
if (truthy(({ const Value t76336[] = {t_36974, Value(1.0), Value(3.4)}; call(G.on8_4623, undefined, t76336, uint32_t(3)); }))) {
(void)({ const Value t76337 = p_36979; ({ const Value t76338[] = {listed({listed({add(ex_36969, Value(0.02)), Value(0.17)}), listed({add(ex_36969, Value(0.02)), Value(0.1)})}), TX(3645), Value(0.016)}; invoke(t76337, NM(156), SITE(48484), t76338, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out7_36975 <= 0.02)) {
return undefined;
}
if (big3_36972) {
{
(void)({ const Value t76339 = p_36979; ({ const Value t76340[] = {add(hx7_36977, Value((0.75 * num(({ const Value t76341[] = {t_36974, Value(2.0), Value(4.0)}; call(G.S21_4622, undefined, t76341, uint32_t(3)); }))))), Value(0.0), Value(function(w5168, "", 1, {G14_36968}, 2))}; invoke(t76339, NM(404), SITE(48485), t76340, uint32_t(3)); }); });
}
} else {
(void)({ const Value t76342 = p_36979; ({ const Value t76343[] = {hx7_36977, hy2_36978, Value(function(w5170, "", 1, {what_36967, t_36974}, 2))}; invoke(t76342, NM(404), SITE(48486), t76343, uint32_t(3)); }); });
}
return undefined;
}
// function 148477
Value w5226(const Call& c) { (void)c;   const Value X_37188 = c.fn->held_()[0]; const double u_37202 = num(c.fn->held_()[1]); const double jack2_37203 = num(c.fn->held_()[2]); const double F6_37187 = num(c.fn->held_()[3]); const double y02_37189 = num(c.fn->held_()[4]); const double y12_37190 = num(c.fn->held_()[5]); const Value t_37196 = c.fn->held_()[6]; const Value y_37201 = c.fn->held_()[7]; const bool old2_37197 = truthy(c.fn->held_()[8]); const Value i1_37182 = c.fn->held_()[9]; const Value i2_37183 = c.fn->held_()[10]; const Value c2_37181 = c.fn->held_()[11]; const Value G14_37184 = c.fn->held_()[12];  Value p_37206 = c[0]; 
(void)({ const Value t76700 = p_37206; ({ const Value t76701[] = {add(add(X_37188, Value(u_37202)), Value(jack2_37203)), Value(F6_37187), Value(function(w5227, "", 1, {Value(jack2_37203), Value(y02_37189), Value(y12_37190), t_37196, y_37201, Value(F6_37187)}, 2))}; invoke(t76700, NM(404), SITE(48691), t76701, uint32_t(3)); }); });
(void)({ const Value t76702 = p_37206; ({ const Value t76703[] = {add(X_37188, Value(u_37202)), y_37201, Value(function(w5228, "", 1, {Value(old2_37197), i1_37182, i2_37183, c2_37181, G14_37184}, 2))}; invoke(t76702, NM(404), SITE(48692), t76703, uint32_t(3)); }); });
return undefined;
}
// cup2 151116
Value f5314(Value c2_37579, Value d_37580) { Globals& G = *now_; 
const Value t77384 = c2_37579; needObject(t77384); Value P14_37581 = get(t77384, NM(601), SITE(49226)); Value G14_37582 = get(t77384, NM(398), SITE(49227)); bool first3_37583 = equal(get(d_37580, NM(9), SITE(49228)), TX(4306)); Value a2_37584 = ({ const Value t77385[] = {P14_37581, Value(1.75)}; call(G.spot5_4740, undefined, t77385, uint32_t(2)); }); double h4_37585 = (first3_37583 ? 0.17 : 0.44); double t1_37586 = 1.1; double up6_37587 = 2.7; double off3_37588 = 5.2; double len_37589 = 8.4; Value shots_37590 = listed({Value(3.5), Value(4.5)}); Value hx7_37591 = add(a2_37584, Value(0.38)); double down5_37592 = std::sqrt((((first3_37583 ? 1.62 : 1.66) + (0.86 * h4_37585)) / 4.9));
return made(SHAPE(830), {Value(len_37589), Value(function(w5315, "view", 1, {G14_37582, a2_37584}, 2)), ({ Arr* t77386 = array(3); t77386->push(listed({Value(0.5), TX(4136), (first3_37583 ? TX(4308) : TX(4309))})); t77386->push(listed({Value(3.0), TX(4141), TX(4310)})); spread(t77386, (first3_37583 ? Value(array()) : listed({listed({Value(6.2), TX(2705), TX(4311)})}))); Value{t77386}; }), ({ Arr* t77387 = array(4); spread(t77387, (first3_37583 ? listed({listed({Value((t1_37586 + 1.1)), TX(946), Value(2.0)})}) : listed({listed({Value(2.8), TX(4307)}), listed({Value((off3_37588 + 0.5)), TX(713), Value(0.0), Value(0.4)})}))); t77387->push(listed({element(shots_37590, 0.0), TX(1195), Value(0.0), Value(0.7)})); t77387->push(listed({element(shots_37590, 1.0), TX(1195), Value(0.0), Value(0.7)})); t77387->push(listed({Value((off3_37588 + down5_37592)), TX(3647), Value((-5.0)), Value(0.6)})); Value{t77387}; }), Value(function(w5316, "at", 1, {a2_37584, Value(t1_37586), Value(off3_37588), Value(up6_37587), Value(first3_37583), hx7_37591, Value(h4_37585), shots_37590, d_37580, P14_37581}, 0))});
}
// function 151452
Value w5350(const Call& c) { (void)c;   const Value f3_37715 = c.fn->held_()[0];  Value c3_37717 = c[0]; 
return Value(({ Value t77600 = get(c3_37717, NM(78), SITE(49393)); equal(t77600, get(get(f3_37715, NM(755), SITE(49394)), NM(78), SITE(49395))); }));
}
// function 157642
Value w5413(const Call& c) { Globals& G = *now_; (void)c;     Value b_37925 = c[0]; 
return ({ const bool t78471 = !equal(b_37925, G.body2_4940); !t78471 ? Value(t78471) : ({ const Value t78468 = get(b_37925, NM(43), SITE(50321)); ({ const Value t78469[] = {TX(2241), Value(({ Value t78470 = get(get(b_37925, NM(2224), SITE(50322)), NM(2235), SITE(50323)); equal(t78470, get(G.S36_4966, NM(2235), SITE(50324))); }))}; invoke(t78468, NM(44), SITE(50325), t78469, uint32_t(2)); }); }); });
}
// function 401
Value w5510(const Call& c) { (void)c;     Value p_38173 = c[0]; 
return Value(less(element(p_38173, 1.0), Value(0.999), 0));
}
// known 499
Value w5527(const Call& c) { Globals& G = *now_; (void)c;     Value land_38221 = c[0]; 
if (truthy(get(land_38221, NM(2356), SITE(51795)))) {
return undefined;
}
(void)({ const bool t79860 = true; set(land_38221, NM(2356), Value(t79860), SITE(51796)); t79860; });
for (Walk t79861(({ const Value t79863 = global(NM(2), SITE(51797)); ({ const Value t79864[] = {({ const Value t79866 = ({ Value t79865 = G.TOWNS_51; element(t79865, get(land_38221, NM(1), SITE(51798))); }); truthy(t79866) ? t79866 : Value(object()); })}; invoke(t79863, NM(3), SITE(51799), t79864, uint32_t(1)); }); })); t79861.next();) { const Value t79862 = listOf(t79861.now()); Value id_38222 = element(t79862, 0.0); Value q2_38223 = element(t79862, 1.0);
{
Value R3_38224 = ({ Value t79868; t79868 = ({ const Value t79869 = get(land_38221, NM(365), SITE(51800)); if (t79869.none()) goto L79867; element(t79869, id_38222); }); L79867: t79868; });
if (!truthy(R3_38224)) {
continue;
}
(void)({ const Value t79871 = R3_38224; Value t79870 = get(t79871, NM(26), SITE(51801)); if (t79870.none()) { t79870 = get(q2_38223, NM(26), SITE(51803)); set(t79871, NM(26), t79870, SITE(51802)); } t79870; });
if (truthy(({ const Value t79872 = get(q2_38223, NM(2357), SITE(51804)); !truthy(t79872) ? t79872 : Value(!truthy(get(R3_38224, NM(380), SITE(51805)))); }))) {
(void)({ const Value t79874 = R3_38224; Value t79873 = get(t79874, NM(2357), SITE(51806)); if (t79873.none()) { t79873 = get(q2_38223, NM(2357), SITE(51808)); set(t79874, NM(2357), t79873, SITE(51807)); } t79873; });
}
}
}
return undefined;
}
// glint 1092
Value w5569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38617 = c[0]; Value x_38618 = c[1]; Value y_38619 = c[2]; Value k_38620 = c[3]; Value len_38621 = c[4]; Value high4_38622 = c[5]; Value s2_38623 = c[6]; 
double v_38624 = std::fabs(num(get(self, NM(141), SITE(52420))));
if (((!truthy(get(self, NM(1427), SITE(52421))) || (v_38624 < 2.0)) || !truthy(get(self, NM(956), SITE(52422))))) {
return undefined;
}
const Value t80634 = get(self, NM(956), SITE(52423)); needObject(t80634); Value css11_38625 = get(t80634, NM(188), SITE(52424)); Value WARM25_38626 = get(t80634, NM(584), SITE(52425)); double X_38627 = ((Jround((num(s2_38623) / 12.0)) * 12.0) - num(s2_38623)); double a2_38628 = ({ double t80637 = (0.5 * (1.0 - (0.55 * num(({ const Value t80635[] = {Value(v_38624), Value(10.0), Value(60.0)}; call(G.ease_28, undefined, t80635, uint32_t(3)); }))))); (t80637 * (1.0 - num(({ const Value t80636[] = {Value(std::fabs(X_38627)), Value((num(len_38621) * 0.4)), Value(((num(len_38621) * 0.5) + 1.4))}; call(G.ease_28, undefined, t80636, uint32_t(3)); })))); });
if ((a2_38628 < 0.02)) {
return undefined;
}
(void)({ const Value t80638 = c2_38617; invoke(t80638, NM(54), SITE(52426), nullptr, uint32_t(0)); });
(void)({ const Value t80639 = TX(283); set(c2_38617, NM(273), t80639, SITE(52427)); t80639; });
double w_38629 = ((0.8 + (v_38624 * 0.012)) * num(k_38620)); Value px3_38630 = add(x_38618, Value((num(({ const Value t80640[] = {Value(X_38627), Value(((-num(len_38621)) * 0.46)), Value((num(len_38621) * 0.46))}; call(G.clamp_25, undefined, t80640, uint32_t(3)); })) * num(k_38620)))); Value g_38631 = ({ const Value t80641 = c2_38617; ({ const Value t80642[] = {Value((num(px3_38630) - w_38629)), Value(0.0), add(px3_38630, Value(w_38629)), Value(0.0)}; invoke(t80641, NM(225), SITE(52428), t80642, uint32_t(4)); }); });
(void)({ const Value t80643 = g_38631; ({ const Value t80644[] = {Value(0.0), ({ const Value t80645[] = {WARM25_38626, Value(0.0)}; call(css11_38625, undefined, t80645, uint32_t(2)); })}; invoke(t80643, NM(226), SITE(52429), t80644, uint32_t(2)); }); });
(void)({ const Value t80646 = g_38631; ({ const Value t80647[] = {Value(0.5), ({ const Value t80648[] = {WARM25_38626, Value(a2_38628)}; call(css11_38625, undefined, t80648, uint32_t(2)); })}; invoke(t80646, NM(226), SITE(52430), t80647, uint32_t(2)); }); });
(void)({ const Value t80649 = g_38631; ({ const Value t80650[] = {Value(1.0), ({ const Value t80651[] = {WARM25_38626, Value(0.0)}; call(css11_38625, undefined, t80651, uint32_t(2)); })}; invoke(t80649, NM(226), SITE(52431), t80650, uint32_t(2)); }); });
(void)({ const Value t80652 = g_38631; set(c2_38617, NM(49), t80652, SITE(52432)); t80652; });
(void)({ const Value t80653 = c2_38617; ({ const Value t80654[] = {Value((num(px3_38630) - w_38629)), Value((num(y_38619) - ({ double t80655 = (num(high4_38622) * num(k_38620)); (t80655 * ((std::fabs(X_38627) < (num(len_38621) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_38629 * 2.0)), Value(1.4)}; invoke(t80653, NM(235), SITE(52433), t80654, uint32_t(4)); }); });
(void)({ const Value t80656 = c2_38617; invoke(t80656, NM(61), SITE(52434), nullptr, uint32_t(0)); });
return undefined;
}
// function 1691
Value w5637(const Call& c) { (void)c;   const Value car3_38843 = c.fn->held_()[0];  Value k_38848 = c[0]; 
return ((equal(k_38848, TX(4686)) && less(({ Value t81267; t81267 = ({ const Value t81268 = get(car3_38843, NM(1983), SITE(53052)); if (t81268.none()) goto L81266; get(t81268, NM(1918), SITE(53053)); }); L81266: t81267; }), Value(0.0), 1)) ? TX(795) : (truthy(({ const bool t81265 = equal(k_38848, TX(1340)); !t81265 ? Value(t81265) : get(car3_38843, NM(1414), SITE(53051)); })) ? TX(4657) : k_38848));
}
// plot2 1956
Value f5679(Value d_39055, Value ys2_39056, Value c2_39057, double lw_39058, Value dash_39059, Value b_39042, Value X_39037, Value Y_39049) { 
(void)({ const Value t81702 = b_39042; ({ const Value t81703[] = {dash_39059}; invoke(t81702, NM(1093), SITE(53423), t81703, uint32_t(1)); }); });
(void)({ const Value t81704 = c2_39057; set(b_39042, NM(131), t81704, SITE(53424)); t81704; });
(void)({ const double t81705 = lw_39058; set(b_39042, NM(135), Value(t81705), SITE(53425)); t81705; });
(void)({ const Value t81706 = TX(70); set(b_39042, NM(129), t81706, SITE(53426)); t81706; });
(void)({ const Value t81707 = b_39042; invoke(t81707, NM(132), SITE(53427), nullptr, uint32_t(0)); });
(void)({ const Value t81708 = get(d_39055, NM(28), SITE(53428)); ({ const Value t81709[] = {Value(function(w5680, "", 2, {b_39042, X_39037, Y_39049, ys2_39056}, 2))}; invoke(t81708, NM(12), SITE(53429), t81709, uint32_t(1)); }); });
(void)({ const Value t81710 = b_39042; invoke(t81710, NM(136), SITE(53430), nullptr, uint32_t(0)); });
(void)({ const Value t81711 = b_39042; ({ const Value t81712[] = {Value(array())}; invoke(t81711, NM(1093), SITE(53431), t81712, uint32_t(1)); }); });
return undefined;
}
// live 2150
Value w5708(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value press3_39117 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2]; const Value oilT2_39114 = c.fn->held_()[3]; const Value oilP2_39113 = c.fn->held_()[4]; const Value water5_39115 = c.fn->held_()[5];  Value p_39218 = c[0]; Value S37_39219 = c[1]; Value D9_39220 = c[2]; Value v_39221 = c[3]; 
Value t_39222 = get(v_39221, NM(93), SITE(53583)); Value B8_39223 = ({ const Value t81932[] = {({ const Value t81933[] = {t_39222, D9_39220}; call(press3_39117, undefined, t81933, uint32_t(2)); })}; call(clamp50_39112, undefined, t81932, uint32_t(1)); }); Value rows2_39224 = listed({listed({TX(4765), ({ const Value t81937 = ({ const Value t81934 = U2_39121; ({ const Value t81935[] = {TX(4661), Value(Jmax(0.0, num(({ const Value t81936 = get(t_39222, NM(1803), SITE(53584)); truthy(t81936) ? t81936 : Value(0.0); }))))}; invoke(t81934, NM(266), SITE(53585), t81935, uint32_t(2)); }); }); ({ const Value t81938[] = {({ const Value t81939 = U2_39121; ({ const Value t81940[] = {TX(4661), Value(2.0)}; invoke(t81939, NM(2379), SITE(53586), t81940, uint32_t(2)); }); })}; invoke(t81937, NM(145), SITE(53587), t81938, uint32_t(1)); }); }), B8_39223, TX(4818)}), listed({TX(3546), Value(toStr(Value(Jround(num(({ const Value t81941 = U2_39121; ({ const Value t81942[] = {TX(4561), get(t_39222, NM(2179), SITE(53588))}; invoke(t81941, NM(266), SITE(53589), t81942, uint32_t(2)); }); })))))), ({ const Value t81943[] = {t_39222}; call(oilT2_39114, undefined, t81943, uint32_t(1)); }), TX(4819)}), listed({TX(4820), ({ const Value t81947 = ({ const Value t81944 = U2_39121; ({ const Value t81945[] = {TX(4661), ({ const Value t81946 = get(t_39222, NM(2419), SITE(53590)); truthy(t81946) ? t81946 : Value(0.0); })}; invoke(t81944, NM(266), SITE(53591), t81945, uint32_t(2)); }); }); ({ const Value t81948[] = {({ const Value t81949 = U2_39121; ({ const Value t81950[] = {TX(4661), Value(1.0)}; invoke(t81949, NM(2379), SITE(53592), t81950, uint32_t(2)); }); })}; invoke(t81947, NM(145), SITE(53593), t81948, uint32_t(1)); }); }), ({ const Value t81951[] = {t_39222}; call(oilP2_39113, undefined, t81951, uint32_t(1)); }), TX(4819)}), listed({TX(4755), Value(toStr(Value(Jround(num(({ const Value t81952 = U2_39121; ({ const Value t81953[] = {TX(4561), get(t_39222, NM(2437), SITE(53594))}; invoke(t81952, NM(266), SITE(53595), t81953, uint32_t(2)); }); })))))), ({ const Value t81954[] = {t_39222}; call(water5_39115, undefined, t81954, uint32_t(1)); }), TX(4819)}), listed({TX(3825), Value(toStr(Value(Jround((100.0 * num(({ const Value t81955 = get(t_39222, NM(517), SITE(53596)); truthy(t81955) ? t81955 : Value(0.0); }))))))), ({ const Value t81956 = get(t_39222, NM(517), SITE(53597)); truthy(t81956) ? t81956 : Value(0.0); }), TX(4821)})});
if (truthy(get(v_39221, NM(171), SITE(53598)))) {
(void)({ const Value t81957 = rows2_39224; ({ const Value t81958[] = {Value(function(w5709, "", 2, {p_39218, clamp50_39112}, 2))}; invoke(t81957, NM(12), SITE(53599), t81958, uint32_t(1)); }); });
}
(void)({ const Value t81959 = p_39218; ({ const Value t81960[] = {get(v_39221, NM(57), SITE(53600)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t81961 = v_39221; ({ const Value t81962[] = {TX(4822), TX(4823)}; invoke(t81961, NM(196), SITE(53601), t81962, uint32_t(2)); }); }), TX(4824), made(SHAPE(1024), {Value(18.0)})}; invoke(t81959, NM(2438), SITE(53602), t81960, uint32_t(7)); }); });
(void)({ const Value t81963 = p_39218; ({ const Value t81964[] = {get(v_39221, NM(867), SITE(53603)), Value((-43.0)), Value(58.0), Value(15.0), TX(4822), TX(4824), made(SHAPE(1025), {Value(3.0), Value(34.0)})}; invoke(t81963, NM(2438), SITE(53604), t81964, uint32_t(7)); }); });
(void)({ const Value t81965 = p_39218; ({ const Value t81966[] = {get(v_39221, NM(2439), SITE(53605)), Value((-43.0)), Value(71.4), Value(6.6), TX(4825), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t81965, NM(60), SITE(53606), t81966, uint32_t(6)); }); });
(void)({ const Value t81967 = p_39218; ({ const Value t81968[] = {Value((-56.0)), Value(0.0), ({ const Value t81969 = p_39218; ({ const Value t81970[] = {S37_39219, get(v_39221, NM(28), SITE(53607))}; invoke(t81969, NM(1353), SITE(53608), t81970, uint32_t(2)); }); }), TX(4826), Value(84.0), Value(4.6), TX(4827), Value(0.0)}; invoke(t81967, NM(522), SITE(53609), t81968, uint32_t(8)); }); });
(void)({ const Value t81971 = p_39218; ({ const Value t81972[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(4828)}; invoke(t81971, NM(207), SITE(53610), t81972, uint32_t(4)); }); });
(void)({ const Value t81973 = p_39218; ({ const Value t81974[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(4829)}; invoke(t81973, NM(306), SITE(53611), t81974, uint32_t(5)); }); });
return undefined;
}
// function 3348
Value w5799(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value p_39866 = c.fn->held_()[2]; const Value N8_39871 = c.fn->held_()[3];  const Value t83745 = listOf(c[0]); Value f3_39874 = element(t83745, 0.0); Value i_39875 = element(t83745, 1.0); Value d_39876 = element(t83745, 2.0); 
const Value t83746 = listOf(element(get(self, NM(1121), SITE(54633)), i_39875)); Value X_39877 = element(t83746, 0.0); Value y_39878 = element(t83746, 1.0); Value w_39879 = ({ const Value t83747[] = {Value((num(d_39876) * (130.0 - (80.0 * num(({ const Value t83748[] = {f3_39874, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83748, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t83747, uint32_t(1)); });
(void)({ const Value t83749 = p_39866; ({ const Value t83750[] = {N8_39871, Value(2.0), add(X_39877, Value((std::cos(num(w_39879)) * 5.0))), add(y_39878, Value((std::sin(num(w_39879)) * 5.0))), add(X_39877, Value((std::cos(num(w_39879)) * 23.0))), add(y_39878, Value((std::sin(num(w_39879)) * 23.0)))}; invoke(t83749, NM(195), SITE(54634), t83750, uint32_t(6)); }); });
return undefined;
}
// labels 5083
Value w5920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40708 = c[0]; Value r_40709 = c[1]; Value h4_40710 = c[2]; Value c2_40711 = c[3]; Value t85444 = c[4]; if (t85444.undef()) t85444 = Value(object()); const Value t85445 = t85444; needObject(t85445); Value t85446 = get(t85445, NM(92), SITE(55656)); if (t85446.undef()) t85446 = Value(object()); Value st4_40712 = t85446; Value red_40713 = get(t85445, NM(1067), SITE(55657)); Value follow_40714 = get(t85445, NM(2406), SITE(55658)); Value f3_40715 = get(t85445, NM(154), SITE(55659)); Value t85447 = get(t85445, NM(48), SITE(55660)); if (t85447.undef()) t85447 = Value(object()); Value font_40716 = t85447; Value t85448 = get(t85445, NM(127), SITE(55661)); if (t85448.undef()) t85448 = Value(0.0); Value from3_40717 = t85448; Value t85449 = get(t85445, NM(268), SITE(55662)); if (t85449.undef()) t85449 = Value(1.0); Value every_40718 = t85449; Value t85450 = get(t85445, NM(479), SITE(55663)); if (t85450.undef()) t85450 = Value(INFINITY); Value to_40719 = t85450; 
double n3_40720 = ({ double t85452 = ({ Value t85451 = get(S37_40708, NM(252), SITE(55664)); (num(t85451) / num(get(S37_40708, NM(2452), SITE(55665)))); }); (t85452 / num(every_40718)); });
Value far6_40721 = lengthOf(Value(toStr(Value(Jround(({ Value t85453 = get(S37_40708, NM(252), SITE(55666)); (num(t85453) / num(get(S37_40708, NM(2433), SITE(55667)))); }))))), SITE(55668)); double room7_40722 = (std::fabs(({ Value t85460 = ({ const Value t85454 = self; ({ const Value t85455[] = {S37_40708, get(S37_40708, NM(252), SITE(55669))}; invoke(t85454, NM(1353), SITE(55670), t85455, uint32_t(2)); }); }); (num(t85460) - num(({ const Value t85456 = self; ({ const Value t85457[] = {S37_40708, Value(({ Value t85459 = get(S37_40708, NM(252), SITE(55671)); (num(t85459) - ({ Value t85458 = get(S37_40708, NM(2452), SITE(55672)); (num(t85458) * num(every_40718)); })); }))}; invoke(t85456, NM(1353), SITE(55673), t85457, uint32_t(2)); }); }))); })) * num(r_40709)); Value wide3_40723 = (truthy(f3_40715) ? Value(0.56) : ({ Value t85463 = ({ const Value t85461 = get(st4_40712, NM(32), SITE(55674)); truthy(t85461) ? t85461 : Value(0.6); }); add(t85463, ({ const Value t85462 = get(st4_40712, NM(267), SITE(55675)); !t85462.none() ? t85462 : Value(0.24); })); }));
(void)(h4_40710 = Value(({ Value t85464 = h4_40710; Jmin(num(t85464), ((room7_40722 * 0.86) / (num(far6_40721) * num(wide3_40723)))); })));
if ((({ Value t85465 = h4_40710; (num(t85465) * num(get(self, NM(107), SITE(55676)))); }) < 7.0)) {
(void)(every_40718 = Value(({ Value t85468 = every_40718; (num(t85468) * num(({ const Value t85466 = self; ({ const Value t85467[] = {S37_40708, Value(room7_40722), Value((7.0 / num(get(self, NM(107), SITE(55677))))), Value((num(wide3_40723) * 0.92))}; invoke(t85466, NM(268), SITE(55678), t85467, uint32_t(4)); }); }))); })));
}
(void)(n3_40720 = ({ double t85470 = ({ Value t85469 = get(S37_40708, NM(252), SITE(55679)); (num(t85469) / num(get(S37_40708, NM(2452), SITE(55680)))); }); (t85470 / num(every_40718)); }));
{ double i_40724 = 0.0;
for (; ({ double t85472 = i_40724; (t85472 <= (n3_40720 + 0.01)); }); (i_40724 = (i_40724 + 1.0))) {
{
double v_40725 = ({ double t85474 = ({ double t85473 = i_40724; (t85473 * num(get(S37_40708, NM(2452), SITE(55681)))); }); (t85474 * num(every_40718)); });
if ((less(Value(v_40725), from3_40717, 0) || less(Value(v_40725), to_40719, 1))) {
continue;
}
Value a2_40726 = ({ const Value t85475 = self; ({ const Value t85476[] = {S37_40708, Value(v_40725)}; invoke(t85475, NM(1353), SITE(55682), t85476, uint32_t(2)); }); }); Value X_40727 = ({ Value t85477 = get(S37_40708, NM(0), SITE(55683)); add(t85477, Value((std::cos(num(a2_40726)) * num(r_40709)))); }); Value Y_40728 = ({ Value t85478 = get(S37_40708, NM(33), SITE(55684)); add(t85478, Value((std::sin(num(a2_40726)) * num(r_40709)))); }); Value s2_40729 = Value(toStr(Value((v_40725 / num(get(S37_40708, NM(2433), SITE(55685))))))); Value col_40730 = (truthy(({ const Value t85479 = red_40713; !truthy(t85479) ? t85479 : Value((v_40725 >= (num(get(S37_40708, NM(1067), SITE(55686))) - 1.0))); })) ? red_40713 : c2_40711); Value rot_40731 = (truthy(follow_40714) ? add(a2_40726, Value((G.PI_165 / 2.0))) : Value(0.0));
if (truthy(f3_40715)) {
(void)({ const Value t85480 = self; ({ const Value t85481[] = {s2_40729, X_40727, Y_40728, Value((num(h4_40710) * 1.36)), col_40730, ({ Obj* t85482 = object(3); t85482->put(NM(154), f3_40715); copyInto(t85482, font_40716); t85482->put(NM(604), rot_40731); Value{t85482}; })}; invoke(t85480, NM(60), SITE(55687), t85481, uint32_t(6)); }); });
} else {
(void)({ const Value t85483 = self; ({ const Value t85484[] = {s2_40729, X_40727, Y_40728, h4_40710, col_40730, st4_40712, rot_40731}; invoke(t85483, NM(2430), SITE(55688), t85484, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// back 6452
Value w6034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41315 = c[0]; Value S37_41316 = c[1]; Value D9_41317 = c[2]; 
(void)({ const Value t87490 = p_41315; ({ const Value t87491[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(2477), TX(5142), Value(1.2)}; invoke(t87490, NM(204), SITE(56937), t87491, uint32_t(8)); }); });
for (Walk t87492(listed({Value((-1.0)), Value(1.0)})); t87492.next();) { Value m3_41321 = t87492.now();
{
(void)({ const Value t87493 = p_41315; ({ const Value t87494[] = {Value((num(m3_41321) * 78.0)), Value(0.0), Value(81.0), TX(5142)}; invoke(t87493, NM(207), SITE(56938), t87494, uint32_t(4)); }); });
(void)({ const Value t87495 = p_41315; ({ const Value t87496[] = {Value((num(m3_41321) * 78.0)), Value(0.0), Value(79.6), ({ const Value t87497 = p_41315; ({ const Value t87498[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(4812), TX(5241), TX(5792)}; invoke(t87497, NM(1031), SITE(56939), t87498, uint32_t(7)); }); })}; invoke(t87495, NM(207), SITE(56940), t87496, uint32_t(4)); }); });
(void)({ const Value t87499 = p_41315; ({ const Value t87500[] = {Value((num(m3_41321) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(5793)}; invoke(t87499, NM(306), SITE(56941), t87500, uint32_t(5)); }); });
(void)({ const Value t87501 = p_41315; ({ const Value t87502[] = {Value((num(m3_41321) * 78.0)), Value(0.0), Value(69.0), TX(4778)}; invoke(t87501, NM(207), SITE(56942), t87502, uint32_t(4)); }); });
(void)({ const Value t87503 = p_41315; ({ const Value t87504[] = {Value((num(m3_41321) * 78.0)), Value(0.0), Value(67.0), TX(5794), TX(4777)}; invoke(t87503, NM(650), SITE(56943), t87504, uint32_t(5)); }); });
}
}
(void)({ const Value t87505 = p_41315; ({ const Value t87506[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(4778), TX(5795), Value(1.2)}; invoke(t87505, NM(204), SITE(56944), t87506, uint32_t(8)); }); });
(void)({ const Value t87507 = p_41315; ({ const Value t87508[] = {S37_41316, Value(65.0), made(SHAPE(1060), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5796), TX(5796), Value(0.0)}), TX(5790)})}; invoke(t87507, NM(2431), SITE(56945), t87508, uint32_t(3)); }); });
(void)({ const Value t87509 = p_41315; ({ const Value t87510[] = {S37_41316, get(S37_41316, NM(1067), SITE(56946)), get(S37_41316, NM(252), SITE(56947)), Value(64.0), Value(5.0), TX(5790)}; invoke(t87509, NM(869), SITE(56948), t87510, uint32_t(6)); }); });
(void)({ const Value t87511 = p_41315; ({ const Value t87512[] = {S37_41316, Value(44.0), Value(13.0), TX(5796), made(SHAPE(1021), {G.TALL_187, TX(5797)})}; invoke(t87511, NM(2432), SITE(56949), t87512, uint32_t(5)); }); });
(void)({ const Value t87513 = p_41315; ({ const Value t87514[] = {add(TX(4910), get(S37_41316, NM(2433), SITE(56950))), Value((-78.0)), Value(26.0), Value(7.6), TX(5798)}; invoke(t87513, NM(565), SITE(56951), t87514, uint32_t(5)); }); });
double top2_41318 = ({ Value t87515 = get(get(D9_41317, NM(898), SITE(56952)), NM(2165), SITE(56953)); (num(t87515) * num(get(G.U_107, NM(107), SITE(56954)))); }); Value st4_41319 = ({ const Value t87518 = ({ const Value t87516 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t87517[] = {Value(function(w6035, "", 1, {Value(top2_41318)}, 2))}; invoke(t87516, NM(326), SITE(56955), t87517, uint32_t(1)); }); }); truthy(t87518) ? t87518 : Value(200.0); }); Value V3_41320 = made(SHAPE(1089), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_41318 / num(st4_41319))) * num(st4_41319))), st4_41319, Value(1.0), Value(1000000000.0)});
(void)({ const Value t87519 = V3_41320; set(self, NM(2067), t87519, SITE(56956)); t87519; });
(void)({ const Value t87520 = p_41315; ({ const Value t87521[] = {V3_41320, Value(65.0), made(SHAPE(1074), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5796), TX(5796), Value(0.0)})})}; invoke(t87520, NM(2431), SITE(56957), t87521, uint32_t(3)); }); });
(void)({ const Value t87522 = p_41315; ({ const Value t87523[] = {V3_41320, Value(45.0), Value(12.0), TX(5796), made(SHAPE(1034), {G.TALL_187})}; invoke(t87522, NM(2432), SITE(56958), t87523, uint32_t(5)); }); });
(void)({ const Value t87524 = p_41315; ({ const Value t87525[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(4778), TX(5799)}; invoke(t87524, NM(204), SITE(56959), t87525, uint32_t(7)); }); });
return undefined;
}
// function 6557
Value w6048(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41355 = c.fn->held_()[0];  Value i_41363 = c[0]; Value f3_41364 = c[1]; 
return ({ const Value t87669 = self; ({ const Value t87670[] = {p_41355, Value(1.0), f3_41364, TX(5824), Value(14.0)}; invoke(t87669, NM(1564), SITE(57057), t87670, uint32_t(5)); }); });
}
// function 6636
Value w6062(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41417 = c.fn->held_()[0]; const Value S37_41415 = c.fn->held_()[1]; const Value p_41414 = c.fn->held_()[2];  Value i_41418 = c[0]; Value f3_41419 = c[1]; 
if (truthy(({ const Value t87784 = v_41417; ({ const Value t87785[] = {Value((num(f3_41419) * num(get(S37_41415, NM(252), SITE(57138)))))}; invoke(t87784, NM(180), SITE(57139), t87785, uint32_t(1)); }); }))) {
(void)({ const Value t87786 = self; ({ const Value t87787[] = {p_41414, f3_41419, (({ double t87788 = (num(f3_41419) * num(get(S37_41415, NM(252), SITE(57140)))); less(Value(t87788), get(S37_41415, NM(1067), SITE(57141)), 3); }) ? TX(5846) : TX(5847))}; invoke(t87786, NM(1564), SITE(57142), t87787, uint32_t(3)); }); });
}
return undefined;
}
// put5 7188
double f6116(Value i_41696, Value p2_41697, Value few_41691, bool on13_41686, Value all6_41685, Value x_41682, double y_41689) { 
if (truthy(({ const Value t88630 = few_41691; !truthy(t88630) ? t88630 : Value(!truthy(({ const bool t88629 = on13_41686; !t88629 ? Value(t88629) : ({ const Value t88628 = element(i_41696, 1.0); truthy(t88628) ? t88628 : all6_41685; }); }))); }))) {
return 0.0;
}
(void)({ const Value t88633 = (truthy(({ const bool t88632 = on13_41686; !t88632 ? Value(t88632) : ({ const Value t88631 = element(i_41696, 1.0); truthy(t88631) ? t88631 : all6_41685; }); })) ? element(i_41696, 2.0) : TX(5934)); set(x_41682, NM(49), t88633, SITE(57817)); t88633; });
(void)({ const Value t88634 = x_41682; ({ const Value t88635[] = {element(i_41696, 0.0), p2_41697, Value(y_41689)}; invoke(t88634, NM(53), SITE(57818), t88635, uint32_t(3)); }); });
return 1.0;
}
// isTrain 7565
Value w6134(const Call& c) { Globals& G = *now_; (void)c;     Value i_41757 = c[0]; 
return Value(!!truthy(({ Value t88741 = G.KINDS2_223; element(t88741, get(i_41757, NM(140), SITE(57922))); })));
}
// each 7758
Value w6145(const Call& c) { (void)c;     Value a2_41801 = c[0]; Value n3_41802 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_41801))), (1.0 / num(n3_41802)))));
}
// PX0 9685
Value w6253(const Call& c) { (void)c;     Value K_42351 = c[0]; Value X_42352 = c[1]; 
return ({ const Value t89953 = K_42351; ({ const Value t89954[] = {X_42352, Value(54.0)}; invoke(t89953, NM(260), SITE(58781), t89954, uint32_t(2)); }); });
}
// p 10609
Value f6346(Value X_42833, Value h4_42834, Value z_42835, Value K_42807) { 
return listed({({ const Value t91167 = K_42807; ({ const Value t91168[] = {X_42833, z_42835}; invoke(t91167, NM(260), SITE(59527), t91168, uint32_t(2)); }); }), ({ const Value t91169 = K_42807; ({ const Value t91170[] = {h4_42834, z_42835}; invoke(t91169, NM(261), SITE(59528), t91170, uint32_t(2)); }); })});
}
// hex 10955
Value w6364(const Call& c) { (void)c;     Value s2_42998 = c[0]; 
return ({ const Value t91588 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t91589[] = {Value(function(w6365, "", 1, {s2_42998}, 2))}; invoke(t91588, NM(41), SITE(59794), t91589, uint32_t(1)); }); });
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
// onionchurch 13228
Value w6503(const Call& c) { Globals& G = *now_; (void)c;     Value K_44066 = c[0]; Value i_44067 = c[1]; Value T4_44068 = c[2]; 
(void)({ Value t94756 = get(T4_44068, NM(76), SITE(62067)); Value t94757 = add(get(T4_44068, NM(33), SITE(62068)), Value(1.0)); double t94758 = (num(get(T4_44068, NM(191), SITE(62069))) * 1.16); f200(K_44066, t94756, t94757, Value(t94758), made(SHAPE(1146), {get(i_44067, NM(72), SITE(62070)), Value(true), get(T4_44068, NM(197), SITE(62071)), get(T4_44068, NM(195), SITE(62072))})); });
Value P14_44069 = f89(K_44066, T4_44068, made(SHAPE(1113), {Value(1.0)}));
(void)({ const Value t94759 = P14_44069; ({ const Value t94760[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_266, Value(1.5)}; invoke(t94759, NM(123), SITE(62073), t94760, uint32_t(8)); }); });
(void)({ const Value t94761 = P14_44069; ({ const Value t94762[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_44067, NM(72), SITE(62074))}; invoke(t94761, NM(214), SITE(62075), t94762, uint32_t(9)); }); });
(void)({ const Value t94763 = P14_44069; ({ const Value t94764[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t94763, NM(204), SITE(62076), t94764, uint32_t(5)); }); });
(void)({ const Value t94765 = P14_44069; ({ const Value t94766[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(70), Value(Jmod(num(get(i_44067, NM(72), SITE(62077))), 5.0))}; invoke(t94765, NM(221), SITE(62078), t94766, uint32_t(5)); }); });
(void)({ const Value t94767 = P14_44069; ({ const Value t94768[] = {Value(46.0), Value(0.0), Value(13.0), TX(70), Value(2.0)}; invoke(t94767, NM(221), SITE(62079), t94768, uint32_t(5)); }); });
return undefined;
}
// top2 13447
double f6516(Value a2_44191) { 
return (52.0 + (10.0 * std::cos((num(a2_44191) / 120.0))));
}
// blossom 14886
Value w6640(const Call& c) { (void)c;     Value e_44979 = c[0]; 
return Value(less(get(e_44979, NM(1324), SITE(63561)), Value(0.3), 1));
}
// of 17280
Value w6768(const Call& c) { Globals& G = *now_; (void)c;     Value l_45572 = c[0]; Value a2_45573 = c[1]; Value b_45574 = c[2]; 
return element(l_45572, double(i32(({ Value t98691 = ({ const Value t98690[] = {Value(double(i32(num(a2_45573)) | i32(0.0))), Value(53.0), b_45574}; call(G.hash_29, undefined, t98690, uint32_t(3)); }); (num(t98691) * num(lengthOf(l_45572, SITE(64455)))); })) | i32(0.0)));
}
// put5 18952
Value f6858(Value k_45901, Value x_45902, Value prep_45903, Value T4_45877, double dir_45889, Value moto2_45885, Value st4_45876, Value L2_45894, Value V3_45888) { 
Value o_45904 = ({ const Value t99573 = T4_45877; ({ const Value t99574[] = {x_45902, Value(dir_45889), ({ const Value t99575 = get(T4_45877, NM(32), SITE(65277)); ({ const Value t99576[] = {x_45902, Value(0.0)}; invoke(t99575, NM(6), SITE(65278), t99576, uint32_t(2)); }); }), Value((truthy(moto2_45885) ? 1.0 : 0.0)), get(st4_45876, NM(1365), SITE(65279)), listed({k_45901, Value(1.0), Value(1.0)}), Value(function(w6859, "", 1, {prep_45903, L2_45894, V3_45888, moto2_45885}, 2))}; invoke(t99573, NM(432), SITE(65280), t99574, uint32_t(7)); }); });
if (truthy(o_45904)) {
(void)({ const Value t99577 = L2_45894; ({ const Value t99578[] = {o_45904}; invoke(t99577, NM(5), SITE(65281), t99578, uint32_t(1)); }); });
}
return o_45904;
}
// spray 21776
Value w7122(const Call& c) { Globals& G = *now_; (void)c;     Value t_47158 = c[0]; 
return made(SHAPE(566), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t103105[] = {Value((num(t_47158) * 2.0))}; call(G.sin2_668, undefined, t103105, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// furry 24544
Value w7203(const Call& c) { Globals& G = *now_; (void)c;     Value l_47376 = c[0]; Value i_47377 = c[1]; Value j_47378 = c[2]; Value len_47379 = c[3]; Value gap3_47380 = c[4]; 
Value s2_47381 = Value(array());
{ double n3_47382 = 0.0;
for (; ({ double t103445 = n3_47382; less(Value(t103445), lengthOf(l_47376, SITE(69210)), 0); }); (n3_47382 = (n3_47382 + 1.0))) {
{
Value a2_47383 = element(l_47376, n3_47382); Value b_47384 = element(l_47376, ({ double t103446 = (n3_47382 + 1.0); Jmod(t103446, num(lengthOf(l_47376, SITE(69211)))); }));
if ((less(Value(n3_47382), i_47377, 0) || less(Value(n3_47382), j_47378, 3))) {
{
(void)({ const Value t103447 = s2_47381; ({ const Value t103448[] = {glue({TX(1751), element(a2_47383, 0.0), TX(183), element(a2_47383, 1.0)})}; invoke(t103447, NM(5), SITE(69212), t103448, uint32_t(1)); }); });
continue;
}
}
double d_47385 = ({ double t103451 = ({ Value t103449 = element(b_47384, 0.0); (num(t103449) - num(element(a2_47383, 0.0))); }); Jhypot(t103451, ({ Value t103450 = element(b_47384, 1.0); (num(t103450) - num(element(a2_47383, 1.0))); })); }); Value k_47386 = ({ const Value t103452[] = {Value(1.0), Value(Jround((d_47385 / num(gap3_47380))))}; call(G.max4_742, undefined, t103452, uint32_t(2)); }); double u_47387 = (({ Value t103453 = element(b_47384, 0.0); (num(t103453) - num(element(a2_47383, 0.0))); }) / d_47385); double v_47388 = (({ Value t103454 = element(b_47384, 1.0); (num(t103454) - num(element(a2_47383, 1.0))); }) / d_47385);
{ double e_47389 = 0.0;
for (; less(Value(e_47389), k_47386, 0); (e_47389 = (e_47389 + 1.0))) {
{
Value x_47390 = ({ const Value t103456[] = {element(a2_47383, 0.0), element(b_47384, 0.0), Value((e_47389 / num(k_47386)))}; call(G.mix_26, undefined, t103456, uint32_t(3)); }); Value y_47391 = ({ const Value t103457[] = {element(a2_47383, 1.0), element(b_47384, 1.0), Value((e_47389 / num(k_47386)))}; call(G.mix_26, undefined, t103457, uint32_t(3)); }); double h4_47392 = (num(len_47379) * (0.7 + (0.6 * num(({ const Value t103458[] = {Value(n3_47382), Value(e_47389), Value(5.0)}; call(G.hash_29, undefined, t103458, uint32_t(3)); }))))); double r_47393 = (d_47385 / num(k_47386));
(void)({ const Value t103459 = s2_47381; ({ const Value t103460[] = {glue({TX(1751), ({ const Value t103461 = x_47390; ({ const Value t103462[] = {Value(4.0)}; invoke(t103461, NM(145), SITE(69213), t103462, uint32_t(1)); }); }), TX(183), ({ const Value t103463 = y_47391; ({ const Value t103464[] = {Value(4.0)}; invoke(t103463, NM(145), SITE(69214), t103464, uint32_t(1)); }); }), TX(1501), ({ const Value t103465 = Value((num(add(x_47390, Value(((u_47387 * r_47393) * 0.5)))) - ((v_47388 * h4_47392) * 0.6))); ({ const Value t103466[] = {Value(4.0)}; invoke(t103465, NM(145), SITE(69215), t103466, uint32_t(1)); }); }), TX(183), ({ const Value t103467 = add(add(y_47391, Value(((v_47388 * r_47393) * 0.5))), Value(((u_47387 * h4_47392) * 0.6))); ({ const Value t103468[] = {Value(4.0)}; invoke(t103467, NM(145), SITE(69216), t103468, uint32_t(1)); }); }), TX(183), ({ const Value t103469 = Value((num(add(x_47390, Value(((u_47387 * r_47393) * 1.15)))) - (v_47388 * h4_47392))); ({ const Value t103470[] = {Value(4.0)}; invoke(t103469, NM(145), SITE(69217), t103470, uint32_t(1)); }); }), TX(183), ({ const Value t103471 = add(add(y_47391, Value(((v_47388 * r_47393) * 1.15))), Value((u_47387 * h4_47392))); ({ const Value t103472[] = {Value(4.0)}; invoke(t103471, NM(145), SITE(69218), t103472, uint32_t(1)); }); })})}; invoke(t103459, NM(5), SITE(69219), t103460, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(2295), ({ const Value t103475 = ({ const Value t103473 = s2_47381; ({ const Value t103474[] = {TX(26)}; invoke(t103473, NM(42), SITE(69220), t103474, uint32_t(1)); }); }); ({ const Value t103476[] = {Value(1.0)}; invoke(t103475, NM(187), SITE(69221), t103476, uint32_t(1)); }); })), TX(3404));
}
// wet 25719
Value w7239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47511 = c[0]; Value side7_47512 = c[1]; 
if (less(side7_47512, Value(0.0), 1)) {
return Value(false);
}
Value w_47513 = get(self, NM(32), SITE(69367)); Value l_47514 = get(self, NM(62), SITE(69368)); const Value t103691 = listOf(({ const Value t103689 = w_47513; ({ const Value t103690[] = {X_47511}; invoke(t103689, NM(373), SITE(69369), t103690, uint32_t(1)); }); })); Value a2_47515 = element(t103691, 0.0); Value b_47516 = element(t103691, 1.0); Value t_47517 = element(t103691, 2.0); Value A3_47518 = element(get(l_47514, NM(344), SITE(69370)), a2_47515); Value B8_47519 = element(get(l_47514, NM(344), SITE(69371)), b_47516); Value h4_47520 = ({ const Value t103692 = l_47514; ({ const Value t103693[] = {X_47511, Value(54.0)}; invoke(t103692, NM(6), SITE(69372), t103693, uint32_t(2)); }); }); Value rv_47521 = ({ const Value t103694 = get(A3_47518, NM(394), SITE(69373)); truthy(t103694) ? t103694 : get(B8_47519, NM(394), SITE(69374)); });
return Value(!!truthy(({ const Value t103703 = ({ const Value t103697 = ({ const Value t103695 = rv_47521; !truthy(t103695) ? t103695 : Value(less(h4_47520, get(rv_47521, NM(395), SITE(69375)), 0)); }); truthy(t103697) ? t103697 : Value((less(({ double t103696 = (truthy(get(A3_47518, NM(434), SITE(69376))) ? (1.0 - num(t_47517)) : 0.0); add(Value(t103696), (truthy(get(B8_47519, NM(434), SITE(69377))) ? t_47517 : Value(0.0))); }), Value(0.4), 1) && less(h4_47520, Value(0.2), 0))); }); truthy(t103703) ? t103703 : ({ Value t103699; t103699 = ({ const Value t103700 = get(l_47514, NM(302), SITE(69378)); const Value t103701 = get(t103700, NM(463), SITE(69379)); if (t103701.none()) goto L103698; ({ const Value t103702[] = {X_47511, Value(54.0)}; call(t103701, t103700, t103702, uint32_t(2)); }); }); L103698: t103699; }); })));
}
// constructor 26201
Value w7309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_47787 = c[0]; Value spec_47788 = c[1]; Value seed2_47789 = c[2]; 
(void)({ const Value t104259 = global(NM(2), SITE(69777)); ({ const Value t104260[] = {self, made(SHAPE(1285), {life_47787, spec_47788, seed2_47789, f689(spec_47788, seed2_47789), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t104259, NM(400), SITE(69778), t104260, uint32_t(2)); }); });
return self;
}
// function 27972
Value w7447(const Call& c) { (void)c;     Value q2_48275 = c[0]; 
return Value(({ const bool t106271 = true; set(q2_48275, NM(896), Value(t106271), SITE(71530)); t106271; }));
}
// function 29159
static Sleeper g7456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_48297 = c.fn->held_()[0]; const Value S37_48295 = c.fn->held_()[1]; const Value p_48299 = c.fn->held_()[2]; const Value o_48298 = c.fn->held_()[3];  
while (truthy(({ const Value t106318 = ({ const bool t106317 = less(get(car3_48297, NM(0), SITE(71559)), Value(85.0), 0); !t106317 ? Value(t106317) : ({ const Value t106315 = get(get(get(S37_48295, NM(839), SITE(71560)), NM(1370), SITE(71561)), NM(156), SITE(71562)); ({ const Value t106316[] = {get(car3_48297, NM(192), SITE(71563))}; invoke(t106315, NM(241), SITE(71564), t106316, uint32_t(1)); }); }); }); !truthy(t106318) ? t106318 : Value(!truthy(get(p_48299, NM(896), SITE(71565)))); }))) {
{
(void)({ const Value t106321 = ({ Value t106320 = get(car3_48297, NM(0), SITE(71566)); add(t106320, ({ const Value t106319 = get(o_48298, NM(193), SITE(71567)); truthy(t106319) ? t106319 : Value(0.0); })); }); set(p_48299, NM(0), t106321, SITE(71568)); t106321; });
(void)({ const double t106322 = (num(get(car3_48297, NM(74), SITE(71569))) - 0.1); set(p_48299, NM(74), Value(t106322), SITE(71570)); t106322; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t106323 = true; set(p_48299, NM(896), Value(t106323), SITE(71571)); t106323; });
co_return undefined;
}
Value w7456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32022
static Sleeper g7490(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48383 = c[0]; 
(void)({ const Value t106707 = S37_48383; ({ const Value t106708[] = {TX(1669), get(S37_48383, NM(0), SITE(71855)), add(get(S37_48383, NM(74), SITE(71856)), Value(0.1))}; invoke(t106707, NM(895), SITE(71857), t106708, uint32_t(3)); }); });
Value side7_48384 = ({ const Value t106709 = S37_48383; ({ const Value t106710[] = {TX(35), TX(32)}; invoke(t106709, NM(887), SITE(71858), t106710, uint32_t(2)); }); }); Value a2_48385 = ({ const Value t106711 = S37_48383; ({ const Value t106712[] = {({ const Value t106713 = S37_48383; ({ const Value t106714[] = {TX(16), TX(653)}; invoke(t106713, NM(887), SITE(71859), t106714, uint32_t(2)); }); }), side7_48384}; invoke(t106711, NM(888), SITE(71860), t106712, uint32_t(2)); }); }); Value b_48386 = ({ const Value t106715 = S37_48383; ({ const Value t106716[] = {({ const Value t106717 = S37_48383; ({ const Value t106718[] = {TX(652), TX(867)}; invoke(t106717, NM(887), SITE(71861), t106718, uint32_t(2)); }); }), side7_48384}; invoke(t106715, NM(888), SITE(71862), t106716, uint32_t(2)); }); });
(void)({ const Value t106719 = b_48386; const Value t106721 = get(t106719, NM(0), SITE(71863)); const double t106722 = (num(t106721) - (num(get(b_48386, NM(85), SITE(71864))) * 0.9)); set(t106719, NM(0), Value(t106722), SITE(71865)); t106722; });
(void)(co_await Each{({ const Value t106723 = S37_48383; ({ const Value t106724[] = {({ const Value t106725 = a2_48385; ({ const Value t106726[] = {Value((num(get(S37_48383, NM(0), SITE(71866))) - 0.45)), get(S37_48383, NM(74), SITE(71867))}; invoke(t106725, NM(886), SITE(71868), t106726, uint32_t(2)); }); }), ({ const Value t106727 = b_48386; ({ const Value t106728[] = {add(get(S37_48383, NM(0), SITE(71869)), Value(0.35)), get(S37_48383, NM(74), SITE(71870))}; invoke(t106727, NM(886), SITE(71871), t106728, uint32_t(2)); }); })}; invoke(t106723, NM(232), SITE(71872), t106724, uint32_t(2)); }); })});
(void)({ const double t106730 = ({ const double t106729 = 1.0; set(b_48386, NM(85), Value(t106729), SITE(71873)); t106729; }); set(a2_48385, NM(85), Value(t106730), SITE(71874)); t106730; });
(void)({ const Value t106732 = ({ const Value t106731 = TX(847); set(b_48386, NM(433), t106731, SITE(71875)); t106731; }); set(a2_48385, NM(433), t106732, SITE(71876)); t106732; });
{ double i_48387 = 0.0;
for (; (i_48387 < 4.0); (i_48387 = (i_48387 + 1.0))) {
{
(void)(co_await Each{({ const Value t106734 = S37_48383; ({ const Value t106735[] = {({ const Value t106736 = a2_48385; ({ const Value t106737[] = {({ const Value t106738 = S37_48383; ({ const Value t106739[] = {TX(991), TX(847), TX(1149), TX(990)}; invoke(t106738, NM(887), SITE(71877), t106739, uint32_t(4)); }); }), ({ const Value t106740 = S37_48383; ({ const Value t106741[] = {Value(5.0), Value(9.0)}; invoke(t106740, NM(86), SITE(71878), t106741, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t106742 = S37_48383; ({ const Value t106743[] = {TX(657), TX(606)}; invoke(t106742, NM(887), SITE(71879), t106743, uint32_t(2)); }); })})}; invoke(t106736, NM(890), SITE(71880), t106737, uint32_t(3)); }); }), ({ const Value t106744 = b_48386; ({ const Value t106745[] = {({ const Value t106746 = S37_48383; ({ const Value t106747[] = {TX(991), TX(847), TX(1149)}; invoke(t106746, NM(887), SITE(71881), t106747, uint32_t(3)); }); }), ({ const Value t106748 = S37_48383; ({ const Value t106749[] = {Value(5.0), Value(9.0)}; invoke(t106748, NM(86), SITE(71882), t106749, uint32_t(2)); }); })}; invoke(t106744, NM(890), SITE(71883), t106745, uint32_t(2)); }); })}; invoke(t106734, NM(232), SITE(71884), t106735, uint32_t(2)); }); })});
if (truthy(({ const Value t106750 = S37_48383; ({ const Value t106751[] = {Value(0.3)}; invoke(t106750, NM(571), SITE(71885), t106751, uint32_t(1)); }); }))) {
(void)({ const Value t106752 = S37_48383; ({ const Value t106753[] = {TX(1015), Value((-24.0)), b_48386}; invoke(t106752, NM(870), SITE(71886), t106753, uint32_t(3)); }); });
}
}
} }
(void)({ const double t106755 = ({ const double t106754 = 0.0; set(b_48386, NM(433), Value(t106754), SITE(71887)); t106754; }); set(a2_48385, NM(433), Value(t106755), SITE(71888)); t106755; });
(void)(co_await Each{({ const Value t106756 = S37_48383; ({ const Value t106757[] = {({ const Value t106758 = a2_48385; invoke(t106758, NM(892), SITE(71889), nullptr, uint32_t(0)); }), ({ const Value t106759 = b_48386; invoke(t106759, NM(892), SITE(71890), nullptr, uint32_t(0)); })}; invoke(t106756, NM(232), SITE(71891), t106757, uint32_t(2)); }); })});
co_return undefined;
}
Value w7490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32356
static Sleeper g7511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48459 = c[0]; 
Value a2_48460 = ({ const Value t107386 = S37_48459; ({ const Value t107387[] = {({ const Value t107388 = S37_48459; ({ const Value t107389[] = {TX(670), TX(660), TX(699)}; invoke(t107388, NM(887), SITE(72350), t107389, uint32_t(3)); }); }), ({ const Value t107390 = S37_48459; ({ const Value t107391[] = {TX(35), TX(32)}; invoke(t107390, NM(887), SITE(72351), t107391, uint32_t(2)); }); })}; invoke(t107386, NM(888), SITE(72352), t107387, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107392 = a2_48460; ({ const Value t107393[] = {get(S37_48459, NM(0), SITE(72353)), get(S37_48459, NM(74), SITE(72354))}; invoke(t107392, NM(886), SITE(72355), t107393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107394 = a2_48460; ({ const Value t107395[] = {TX(1200), Value(3.2)}; invoke(t107394, NM(890), SITE(72356), t107395, uint32_t(2)); }); })});
(void)({ const Value t107396 = a2_48460; ({ const Value t107397[] = {TX(1200), Value((-22.0))}; invoke(t107396, NM(935), SITE(72357), t107397, uint32_t(2)); }); });
(void)({ const Value t107398 = TX(1199); set(a2_48460, NM(433), t107398, SITE(72358)); t107398; });
(void)(co_await Each{({ const Value t107399 = a2_48460; ({ const Value t107400[] = {TX(1130), Value(2.0)}; invoke(t107399, NM(890), SITE(72359), t107400, uint32_t(2)); }); })});
(void)({ const Value t107401 = a2_48460; ({ const Value t107402[] = {TX(988), Value((-24.0))}; invoke(t107401, NM(935), SITE(72360), t107402, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107403 = a2_48460; ({ const Value t107404[] = {TX(1199), ({ const Value t107405 = S37_48459; ({ const Value t107406[] = {Value(20.0), Value(45.0)}; invoke(t107405, NM(86), SITE(72361), t107406, uint32_t(2)); }); })}; invoke(t107403, NM(890), SITE(72362), t107404, uint32_t(2)); }); })});
if (truthy(({ const Value t107407 = S37_48459; ({ const Value t107408[] = {Value(0.5)}; invoke(t107407, NM(571), SITE(72363), t107408, uint32_t(1)); }); }))) {
{
Value f3_48461 = ({ const Value t107409 = S37_48459; ({ const Value t107410[] = {TX(925)}; invoke(t107409, NM(888), SITE(72364), t107410, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107411 = f3_48461; ({ const Value t107412[] = {add(get(S37_48459, NM(0), SITE(72365)), Value(0.8)), get(S37_48459, NM(74), SITE(72366))}; invoke(t107411, NM(886), SITE(72367), t107412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107413 = f3_48461; ({ const Value t107414[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t107413, NM(890), SITE(72368), t107414, uint32_t(3)); }); })});
(void)({ const Value t107415 = S37_48459; ({ const Value t107416[] = {TX(939), Value((-20.0)), f3_48461}; invoke(t107415, NM(870), SITE(72369), t107416, uint32_t(3)); }); });
(void)({ const Value t107417 = S37_48459; ({ const Value t107418[] = {({ const Value t107419 = f3_48461; ({ const Value t107420[] = {Value(0.0), made(SHAPE(179), {Value(true)})}; invoke(t107419, NM(892), SITE(72370), t107420, uint32_t(2)); }); })}; invoke(t107417, NM(283), SITE(72371), t107418, uint32_t(1)); }); });
(void)({ const double t107421 = 0.0; set(a2_48460, NM(433), Value(t107421), SITE(72372)); t107421; });
(void)(co_await Each{({ const Value t107422 = a2_48460; ({ const Value t107423[] = {TX(1130), Value(2.0)}; invoke(t107422, NM(890), SITE(72373), t107423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107424 = a2_48460; ({ const Value t107425[] = {TX(969), Value(2.0)}; invoke(t107424, NM(890), SITE(72374), t107425, uint32_t(2)); }); })});
}
}
(void)({ const double t107426 = 0.0; set(a2_48460, NM(433), Value(t107426), SITE(72375)); t107426; });
(void)({ const Value t107427 = TX(48); set(a2_48460, NM(84), t107427, SITE(72376)); t107427; });
(void)(co_await Each{({ const Value t107428 = a2_48460; ({ const Value t107429[] = {TX(711), Value(3.0)}; invoke(t107428, NM(890), SITE(72377), t107429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107430 = a2_48460; invoke(t107430, NM(892), SITE(72378), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 34014
static Sleeper g7624(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_48830 = restArgs(c, 0); 
Value l_48831 = ({ const Value t109159 = gens_48830; ({ const Value t109160[] = {Value(function(w7625, "", 1, {self}, 2))}; invoke(t109159, NM(41), SITE(73674), t109160, uint32_t(1)); }); });
while (truthy(({ const Value t109161 = l_48831; ({ const Value t109162[] = {Value(function(w7626, "", 1, {}, 2))}; invoke(t109161, NM(8), SITE(73675), t109162, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w7624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 34368
double f7681(double a2_48980, double b_48981, Value R3_48971) { 
return (a2_48980 + ((b_48981 - a2_48980) * num(call(R3_48971, undefined, nullptr, uint32_t(0)))));
}
// function 34566
Value w7728(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49151 = c[0]; 
return ({ const Value t110096 = self; ({ const Value t110097[] = {a2_49151}; invoke(t110096, NM(817), SITE(74560), t110097, uint32_t(1)); }); });
}
// frisbee 35085
Value w7813(const Call& c) { Globals& G = *now_; (void)c;     Value K_49713 = c[0]; Value a2_49714 = c[1]; Value x_49715 = c[2]; Value y_49716 = c[3]; Value m3_49717 = c[4]; Value t_49718 = c[5]; 
return ({ const Value t110926 = ({ const Value t110925[] = {K_49713, a2_49714, x_49715, y_49716, m3_49717}; call(G.pen2_997, undefined, t110925, uint32_t(5)); }); ({ const Value t110927[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t110928[] = {TX(943)}; call(t_49718, undefined, t110928, uint32_t(1)); })}; invoke(t110926, NM(208), SITE(75018), t110927, uint32_t(5)); }); });
}
// bezierCurveTo 36609
Value w7880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50053 = c[0]; Value b_50054 = c[1]; Value c2_50055 = c[2]; Value d_50056 = c[3]; Value x_50057 = c[4]; Value y_50058 = c[5]; 
const Value t111965 = listOf(get(self, NM(6), SITE(75916))); Value X_50059 = element(t111965, 0.0); Value Y_50060 = element(t111965, 1.0);
{ double e_50061 = 1.0;
for (; (e_50061 <= 16.0); (e_50061 = (e_50061 + 1.0))) {
{
double t_50062 = (e_50061 / 16.0); double u_50063 = (1.0 - t_50062);
(void)({ const Value t111967 = get(self, NM(524), SITE(75917)); ({ const Value t111968[] = {listed({Value(({ double t111971 = ({ double t111970 = ({ double t111969 = (((u_50063 * u_50063) * u_50063) * num(X_50059)); (t111969 + ((((3.0 * u_50063) * u_50063) * t_50062) * num(a2_50053))); }); (t111970 + ((((3.0 * u_50063) * t_50062) * t_50062) * num(c2_50055))); }); (t111971 + (((t_50062 * t_50062) * t_50062) * num(x_50057))); })), Value(({ double t111974 = ({ double t111973 = ({ double t111972 = (((u_50063 * u_50063) * u_50063) * num(Y_50060)); (t111972 + ((((3.0 * u_50063) * u_50063) * t_50062) * num(b_50054))); }); (t111973 + ((((3.0 * u_50063) * t_50062) * t_50062) * num(d_50056))); }); (t111974 + (((t_50062 * t_50062) * t_50062) * num(y_50058))); }))})}; invoke(t111967, NM(5), SITE(75918), t111968, uint32_t(1)); }); });
}
} }
return undefined;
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
// function 43270
Value w8037(const Call& c) { (void)c;   const Value k_50688 = c.fn->held_()[0];  Value v_50704 = c[0]; Value i_50705 = c[1]; 
return Value((num(v_50704) / num(element(get(k_50688, NM(255), SITE(76716)), i_50705))));
}
// mouth 43472
Value w8076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_50917 = c[0]; Value S03_50918 = c[1]; Value line8_50919 = c[2]; Value area5_50920 = c[3]; 
Value w_50921 = get(self, NM(32), SITE(76848));
for (Walk t113654(get(N8_50917, NM(912), SITE(76849))); t113654.next();) { Value i_50922 = t113654.now();
for (Walk t113655(listed({Value((-1.0)), Value(1.0)})); t113655.next();) { Value d_50923 = t113655.now();
{
Value e_50924 = ({ Value t113656 = get(i_50922, NM(81), SITE(76850)); add(t113656, Value((num(d_50923) * num(get(G.STOP_527, NM(127), SITE(76851)))))); }); Value a2_50925 = ({ const Value t113657[] = {e_50924, Value((num(e_50924) - (num(d_50923) * 46.0)))}; call(G.min9_1151, undefined, t113657, uint32_t(2)); }); Value b_50926 = ({ const Value t113658[] = {e_50924, Value((num(e_50924) - (num(d_50923) * 46.0)))}; call(G.max9_1152, undefined, t113658, uint32_t(2)); });
if ((less(b_50926, S03_50918, 0) || less(a2_50925, add(S03_50918, Value(G.CELL7_1145)), 3))) {
continue;
}
Value p_50927 = Value(array());
{ Value X_50928 = ({ const Value t113660[] = {a2_50925, S03_50918}; call(G.max9_1152, undefined, t113660, uint32_t(2)); });
for (; ({ Value t113662 = X_50928; less(t113662, add(({ const Value t113661[] = {b_50926, add(S03_50918, Value(G.CELL7_1145))}; call(G.min9_1151, undefined, t113661, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_50928 = add(X_50928, Value(5.0)))) {
(void)({ const Value t113663 = p_50927; ({ const Value t113664[] = {listed({X_50928, Value((({ Value t113668 = ({ const Value t113665[] = {({ const Value t113666 = w_50921; ({ const Value t113667[] = {X_50928}; invoke(t113666, NM(87), SITE(76852), t113667, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113665, uint32_t(1)); }); (num(t113668) - G.OURS_33); }) + 0.1))})}; invoke(t113663, NM(5), SITE(76853), t113664, uint32_t(1)); }); });
} }
(void)({ const Value t113669[] = {p_50927, Value(0.07), Value(0.5)}; call(line8_50919, undefined, t113669, uint32_t(3)); });
for (Walk t113670(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t113670.next();) { Value u_50929 = t113670.now();
for (Walk t113671(listed({Value(0.0), Value(0.55)})); t113671.next();) { Value v_50930 = t113671.now();
{
Value q2_50931 = Value(array());
{ Value X_50932 = ({ const Value t113673[] = {Value((num(a2_50925) - 24.0)), S03_50918}; call(G.max9_1152, undefined, t113673, uint32_t(2)); });
for (; ({ Value t113675 = X_50932; less(t113675, add(({ const Value t113674[] = {add(b_50926, Value(24.0)), add(S03_50918, Value(G.CELL7_1145))}; call(G.min9_1151, undefined, t113674, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_50932 = add(X_50932, Value(5.0)))) {
{
double o_50933 = (num(u_50929) - ({ Value t113679 = ({ const Value t113676[] = {Value(({ double t113678 = ({ Value t113677 = X_50932; (num(t113677) - ((num(v_50930) * 12.0) * num(d_50923))); }); (t113678 - num(get(i_50922, NM(81), SITE(76854)))); }))}; call(G.slip_528, undefined, t113676, uint32_t(1)); }); (num(t113679) * num(get(G.STOP_527, NM(820), SITE(76855)))); }));
if (((o_50933 > (({ Value t113683 = ({ const Value t113680[] = {({ const Value t113681 = w_50921; ({ const Value t113682[] = {X_50932}; invoke(t113681, NM(87), SITE(76856), t113682, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113680, uint32_t(1)); }); (num(t113683) - G.OURS_33); }) + 0.15)) && less(({ const Value t113684[] = {Value(({ double t113686 = ({ Value t113685 = X_50932; (num(t113685) - ((num(v_50930) * 12.0) * num(d_50923))); }); (t113686 - num(get(i_50922, NM(81), SITE(76857)))); }))}; call(G.slip_528, undefined, t113684, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t113687 = q2_50931; ({ const Value t113688[] = {listed({X_50932, Value(o_50933)})}; invoke(t113687, NM(5), SITE(76858), t113688, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t113689[] = {q2_50931, Value(0.34), Value(0.9), made(SHAPE(1385), {Value(1.0)})}; call(line8_50919, undefined, t113689, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 44243
Value w8120(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_51165 = c.fn->held_()[0]; const Value k_51166 = c.fn->held_()[1]; Box* n3_51167 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t113996 = c[0]; if (t113996.undef()) t113996 = Value(0.0); Value a2_51168 = t113996; Value t113997 = c[1]; if (t113997.undef()) t113997 = Value(1.0); Value b_51169 = t113997; 
return add(a2_51168, Value(({ double t113999 = (num(b_51169) - num(a2_51168)); (t113999 * num(({ const Value t113998[] = {seed2_51165, k_51166, (n3_51167->v = Value((num(n3_51167->v) + 1.0)))}; call(G.hash_29, undefined, t113998, uint32_t(3)); }))); })));
}
// cb 44480
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51269 = c[0]; Value seed2_51270 = c[1]; Value r_51271 = c[2]; Value p_51272 = c[3]; 
Value l_51273 = Value(array()); double foot7_51274 = 0.115; Value age2_51275 = ({ const Value t114166 = ({ Value t114164; t114164 = ({ const Value t114165 = p_51272; if (t114165.none()) goto L114163; get(t114165, NM(1143), SITE(76989)); }); L114163: t114164; }); !t114166.none() ? t114166 : Value(1.0); }); double x_51276 = (num(W6_51269) * num(({ const Value t114167[] = {Value(0.56), Value(0.64)}; call(r_51271, undefined, t114167, uint32_t(2)); }))); Value k_51277 = (less(age2_51275, Value(0.5), 0) ? ({ const Value t114168[] = {Value(0.7), Value(0.8)}; call(r_51271, undefined, t114168, uint32_t(2)); }) : Value(0.87)); double wa_51278 = ({ double t114170 = (num(W6_51269) * 0.22); Jmin(t114170, num(({ const Value t114169[] = {Value(0.2), Value(0.28)}; call(r_51271, undefined, t114169, uint32_t(2)); }))); });
(void)({ const Value t114171[] = {l_51273, r_51271, Value((x_51276 - (wa_51278 * num(({ const Value t114172[] = {Value(1.5), Value(2.1)}; call(r_51271, undefined, t114172, uint32_t(2)); }))))), Value((x_51276 + (wa_51278 * num(({ const Value t114173[] = {Value(1.7), Value(2.3)}; call(r_51271, undefined, t114173, uint32_t(2)); }))))), Value(foot7_51274), ({ const Value t114174[] = {Value(0.05), Value(0.085)}; call(r_51271, undefined, t114174, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1206, undefined, t114171, uint32_t(7)); });
(void)({ double t114176 = (num(k_51277) - foot7_51274); double t114177 = (3.0 + double(i32((num(call(r_51271, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t114178 = ({ const Value t114175[] = {Value((-0.1)), Value(0.0)}; call(r_51271, undefined, t114175, uint32_t(2)); }); f1771(l_51273, r_51271, x_51276, foot7_51274, Value(t114176), wa_51278, t114177, t114178, W6_51269, (less(age2_51275, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_51279 = 0.0; double n3_51280 = (2.0 + double(i32((num(call(r_51271, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_51279 < n3_51280); (i_51279 = (i_51279 + 1.0))) {
{
double u_51281 = (num(({ double t114181 = i_51279; add(Value(t114181), ({ const Value t114180[] = {Value(0.2), Value(0.8)}; call(r_51271, undefined, t114180, uint32_t(2)); })); })) / n3_51280);
(void)({ double t114188 = ({ double t114185 = ({ double t114183 = (num(k_51277) - foot7_51274); (t114183 * num(({ const Value t114182[] = {Value(0.62), Value(0.16), Value(u_51281)}; call(G.mix_26, undefined, t114182, uint32_t(3)); }))); }); (t114185 * num(({ const Value t114184[] = {Value(0.8), Value(1.15)}; call(r_51271, undefined, t114184, uint32_t(2)); }))); }); double t114189 = (wa_51278 * num(({ const Value t114186[] = {Value(0.42), Value(0.22), Value(u_51281)}; call(G.mix_26, undefined, t114186, uint32_t(3)); }))); f1770(l_51273, r_51271, Value((x_51276 + (wa_51278 * (1.05 + (1.15 * u_51281))))), Value(foot7_51274), Value(t114188), t114189, Value(1.9), ({ const Value t114187[] = {Value((-0.2)), Value(0.0)}; call(r_51271, undefined, t114187, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_51273, made(SHAPE(1392), {Value(3.0), Value(7.0), Value(foot7_51274), Value(1.0), Value(function(w8131, "calm", 2, {}, 2))}), made(SHAPE(1393), {Value(foot7_51274), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_51276), Value(wa_51278), k_51277})});
}
// function 49690
Value w8482(const Call& c) { (void)c;   const double top2_53845 = num(c.fn->held_()[0]);  Value q2_53856 = c[0]; 
return listed({Value((num(element(q2_53856, 0.0)) / top2_53845)), Value((num(element(q2_53856, 1.0)) / top2_53845)), Value((num(element(q2_53856, 2.0)) / top2_53845)), Value((num(element(q2_53856, 3.0)) / top2_53845)), element(q2_53856, 4.0)});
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
// function 54144
Value w8535(const Call& c) { (void)c;   const Value x_54193 = c.fn->held_()[0];  Value q2_54195 = c[0]; 
return Value(equal(element(q2_54195, 0.0), x_54193));
}
// at11 54479
Value f8559(double u_54422, Value i_54408, double z1_54415, Value K_54407, Value s0_54414, double dir_54410) { 
double z_54423 = ({ Value t121488 = get(i_54408, NM(74), SITE(82221)); (num(t121488) * Jpow((z1_54415 / num(get(i_54408, NM(74), SITE(82222)))), u_54422)); }); double m3_54424 = ({ Value t121489 = get(K_54407, NM(154), SITE(82223)); (num(t121489) / num(add(Value(z_54423), get(K_54407, NM(249), SITE(82224))))); }); Value a2_54425 = add(s0_54414, Value((dir_54410 * (13.0 + (0.42 * (z_54423 - num(get(i_54408, NM(74), SITE(82225)))))))));
return made(SHAPE(1438), {Value(m3_54424), ({ const Value t121490 = K_54407; ({ const Value t121491[] = {a2_54425, Value(z_54423)}; invoke(t121490, NM(260), SITE(82226), t121491, uint32_t(2)); }); }), ({ const Value t121492 = K_54407; ({ const Value t121493[] = {({ const Value t121494 = get(K_54407, NM(62), SITE(82227)); ({ const Value t121495[] = {a2_54425, Value(z_54423)}; invoke(t121494, NM(6), SITE(82228), t121495, uint32_t(2)); }); }), Value(z_54423)}; invoke(t121492, NM(261), SITE(82229), t121493, uint32_t(2)); }); })});
}
// r 55279
Value f8663(Value n3_54936, Value o_54925) { Globals& G = *now_; 
return ({ const Value t122662[] = {get(o_54925, NM(72), SITE(82959)), n3_54936}; call(G.hash_29, undefined, t122662, uint32_t(2)); });
}
Value w8663(const Call& c) { (void)c; const Value o_54925 = c.fn->held_()[0]; return Value(f8663(c[0], o_54925)); }
// tube3 56631
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value K_55446 = c[0]; Value P14_55447 = c[1]; Value l_55448 = c[2]; Value col_55449 = c[3]; Value t123693 = c[4]; if (t123693.undef()) t123693 = Value(1.3); Value w_55450 = t123693; Value t123694 = c[5]; if (t123694.undef()) t123694 = Value(1.0); Value on13_55451 = t123694; 
double n3_55452 = (num(get(get(K_55446, NM(190), SITE(83613)), NM(179), SITE(83614))) * num(on13_55451)); Value b_55453 = ({ const Value t123695[] = {Value(n3_55452), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t123695, uint32_t(3)); });
if ((n3_55452 > 0.02)) {
(void)({ const Value t123696 = P14_55447; ({ const Value t123697[] = {l_55448, ({ const Value t123698 = K_55446; ({ const Value t123699[] = {col_55449, Value((0.26 * n3_55452))}; invoke(t123698, NM(188), SITE(83615), t123699, uint32_t(2)); }); }), Value((num(w_55450) * 3.4))}; invoke(t123696, NM(205), SITE(83616), t123697, uint32_t(3)); }); });
}
(void)({ const Value t123700 = P14_55447; ({ const Value t123701[] = {l_55448, ({ const Value t123702 = K_55446; ({ const Value t123703[] = {({ const Value t123704 = K_55446; ({ const Value t123705[] = {({ const Value t123706 = K_55446; ({ const Value t123707[] = {({ const Value t123708 = get(K_55446, NM(190), SITE(83617)); ({ const Value t123709[] = {col_55449}; invoke(t123708, NM(229), SITE(83618), t123709, uint32_t(1)); }); }), get(get(K_55446, NM(190), SITE(83619)), NM(62), SITE(83620)), Value(0.28)}; invoke(t123706, NM(189), SITE(83621), t123707, uint32_t(3)); }); }), ({ const Value t123710 = K_55446; ({ const Value t123711[] = {col_55449, G.WHITE9_1562, Value(0.35)}; invoke(t123710, NM(189), SITE(83622), t123711, uint32_t(3)); }); }), b_55453}; invoke(t123704, NM(189), SITE(83623), t123705, uint32_t(3)); }); }), Value((1.0 - ((num(b_55453) * 0.65) * (1.0 - n3_55452))))}; invoke(t123702, NM(188), SITE(83624), t123703, uint32_t(2)); }); }), w_55450}; invoke(t123700, NM(205), SITE(83625), t123701, uint32_t(3)); }); });
return undefined;
}
// ocotillo 56684
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55502 = c[0]; 
Value m3_55503 = Value(array()); double n3_55504 = 7.0;
{ double i_55505 = 0.0;
for (; (i_55505 < n3_55504); (i_55505 = (i_55505 + 1.0))) {
{
double a2_55506 = ({ double t123781 = ((i_55505 - ((n3_55504 - 1.0) / 2.0)) * 0.19); (t123781 + (0.08 * (num(({ const Value t123780[] = {s2_55502, Value(i_55505)}; call(G.hash_29, undefined, t123780, uint32_t(2)); })) - 0.5))); }); double L2_55507 = (0.74 + (0.26 * num(({ const Value t123782[] = {s2_55502, Value(i_55505), Value(2.0)}; call(G.hash_29, undefined, t123782, uint32_t(3)); })))); double x_55508 = (std::sin(a2_55506) * L2_55507); double y_55509 = (std::cos(a2_55506) * L2_55507);
(void)({ const Value t123783 = m3_55503; ({ const Value t123784[] = {({ const Value t123785[] = {Value(0.0), Value(0.0), Value((x_55508 * 0.5)), Value((y_55509 * 0.56)), Value(0.008)}; call(G.stick_1577, undefined, t123785, uint32_t(5)); }), ({ const Value t123786[] = {Value((x_55508 * 0.5)), Value((y_55509 * 0.56)), Value(x_55508), Value(y_55509), Value(0.008), Value(0.011)}; call(G.stick_1577, undefined, t123786, uint32_t(6)); })}; invoke(t123783, NM(5), SITE(83664), t123784, uint32_t(2)); }); });
}
} }
return ({ const Value t123787[] = {m3_55503}; call(G.many_1575, undefined, t123787, uint32_t(1)); });
}
// cars 57143
Value w8833(const Call& c) { (void)c;     Value K_55593 = c[0]; Value i_55594 = c[1]; Value z_55595 = c[2]; Value list4_55596 = c[3]; 
for (Walk t123904(list4_55596); t123904.next();) { const Value t123905 = listOf(t123904.now()); Value x_55597 = element(t123905, 0.0); Value k_55598 = element(t123905, 1.0); Value col_55599 = element(t123905, 2.0); Value dir_55600 = element(t123905, 3.0);
(void)({ const Value t123906 = K_55593; ({ const Value t123907[] = {made(SHAPE(415), {k_55598, add(get(i_55594, NM(81), SITE(83698)), x_55597), ({ const Value t123908 = dir_55600; truthy(t123908) ? t123908 : Value(1.0); }), Value(0.0), Value(5.0), col_55599, Value(0.0), Value(1.0), Value(true)}), z_55595, Value(function(w8834, "", 1, {K_55593, z_55595}, 2))}; invoke(t123906, NM(1442), SITE(83699), t123907, uint32_t(3)); }); });
}
return undefined;
}
// burros 57827
Value w8891(const Call& c) { (void)c;     Value K_56007 = c[0]; Value q2_56008 = c[1]; Value T4_56009 = c[2]; 
(void)({ const Value t125441 = K_56007; ({ const Value t125442[] = {q2_56008, TX(752), made(SHAPE(1106), {Value(double(i32((2.0 + (num(({ const Value t125443 = T4_56009; ({ const Value t125444[] = {Value(1.0)}; invoke(t125443, NM(97), SITE(84692), t125444, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_56008, NM(74), SITE(84693)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(6667), TX(6668)}), listed({TX(755), TX(6669)}), listed({TX(6670), TX(6671)}), listed({TX(6672), TX(6673)})})})}; invoke(t125441, NM(1419), SITE(84694), t125442, uint32_t(3)); }); });
return undefined;
}
// function 58892
Value w8996(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56516 = c.fn->held_()[0]; const Value t_56517 = c.fn->held_()[1];  Value q2_56521 = c[0]; Value i_56522 = c[1]; 
return listed({({ const Value t126516[] = {get(get(K_56516, NM(90), SITE(85324)), NM(72), SITE(85325)), add(Value(1935.0), i_56522), Value(double(i32(num(get(t_56517, NM(81), SITE(85326)))) | i32(0.0)))}; call(G.hash_29, undefined, t126516, uint32_t(3)); }), q2_56521});
}
// dusk3 59950
Value w9059(const Call& c) { (void)c;     Value e_56674 = c[0]; 
return Value(less(get(e_56674, NM(179), SITE(85480)), Value(0.45), 1));
}
// function 61945
Value w9264(const Call& c) { (void)c;   const Value K_57885 = c.fn->held_()[0]; const Value q2_57886 = c.fn->held_()[1];  Value X_57892 = c[0]; 
return ({ const Value t129916 = get(K_57885, NM(62), SITE(87447)); ({ const Value t129917[] = {X_57892, get(q2_57886, NM(74), SITE(87448))}; invoke(t129916, NM(6), SITE(87449), t129917, uint32_t(2)); }); });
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
// bend3 65206
Value f9626(Value l_59733) { 
Value o_59734 = listed({element(l_59733, 0.0)});
const Value t134223 = listOf(element(l_59733, 0.0)); Value x_59735 = element(t134223, 0.0); Value y_59736 = element(t134223, 1.0);
for (Walk t134224(({ const Value t134226 = l_59733; ({ const Value t134227[] = {Value(1.0)}; invoke(t134226, NM(187), SITE(89950), t134227, uint32_t(1)); }); })); t134224.next();) { const Value t134225 = listOf(t134224.now()); Value a2_59737 = element(t134225, 0.0); Value b_59738 = element(t134225, 1.0); Value e_59739 = element(t134225, 2.0); Value g_59740 = element(t134225, 3.0);
{
{ double i_59741 = 1.0;
for (; (i_59741 < 7.0); (i_59741 = (i_59741 + 1.0))) {
{
double u_59742 = (i_59741 / 6.0); double w_59743 = (1.0 - u_59742);
(void)({ const Value t134229 = o_59734; ({ const Value t134230[] = {listed({Value(({ double t134232 = ({ double t134231 = ((w_59743 * w_59743) * num(x_59735)); (t134231 + (((2.0 * w_59743) * u_59742) * num(a2_59737))); }); (t134232 + ((u_59742 * u_59742) * num(e_59739))); })), Value(({ double t134234 = ({ double t134233 = ((w_59743 * w_59743) * num(y_59736)); (t134233 + (((2.0 * w_59743) * u_59742) * num(b_59738))); }); (t134234 + ((u_59742 * u_59742) * num(g_59740))); }))})}; invoke(t134229, NM(5), SITE(89951), t134230, uint32_t(1)); }); });
}
} }
(void)({ const Value t134235 = listed({e_59739, g_59740}); const Value t134236 = listOf(t134235); x_59735 = element(t134236, 0.0); y_59736 = element(t134236, 1.0); t134235; });
}
}
return o_59734;
}
// pumpWheel 65333
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value K_59798 = c[0]; Value P14_59799 = c[1]; Value mat5_59800 = c[2]; Value x_59801 = c[3]; Value t134342 = c[4]; if (t134342.undef()) t134342 = Value(8.4); Value h4_59802 = t134342; 
Value steel_59803 = ({ const Value t134343[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_59800, undefined, t134343, uint32_t(1)); });
(void)({ const Value t134344 = P14_59799; ({ const Value t134345[] = {listed({listed({listed({Value((num(x_59801) - 1.2)), Value(0.0)}), listed({x_59801, h4_59802})}), listed({listed({add(x_59801, Value(1.2)), Value(0.0)}), listed({x_59801, h4_59802})}), listed({listed({Value((num(x_59801) - 0.85)), Value((num(h4_59802) * 0.3))}), listed({add(x_59801, Value(0.85)), Value((num(h4_59802) * 0.3))})}), listed({listed({Value((num(x_59801) - 0.55)), Value((num(h4_59802) * 0.56))}), listed({add(x_59801, Value(0.55)), Value((num(h4_59802) * 0.56))})}), listed({listed({Value((num(x_59801) - 1.15)), Value(0.1)}), listed({add(x_59801, Value(0.8)), Value((num(h4_59802) * 0.3))})}), listed({listed({add(x_59801, Value(0.85)), Value((num(h4_59802) * 0.3))}), listed({Value((num(x_59801) - 0.55)), Value((num(h4_59802) * 0.56))})})}), steel_59803, Value(Jmax(1.0, (0.11 * num(get(P14_59799, NM(191), SITE(90040))))))}; invoke(t134344, NM(205), SITE(90041), t134345, uint32_t(3)); }); });
(void)({ const Value t134346 = P14_59799; ({ const Value t134347[] = {listed({listed({Value((num(x_59801) - 1.2)), add(h4_59802, Value(0.1))}), listed({Value((num(x_59801) - 3.1)), add(h4_59802, Value(0.8))}), listed({Value((num(x_59801) - 3.1)), Value((num(h4_59802) - 0.5))})}), steel_59803}; invoke(t134346, NM(203), SITE(90042), t134347, uint32_t(2)); }); });
(void)({ const Value t134348[] = {K_59798, P14_59799, x_59801, add(h4_59802, Value(0.1)), Value(1.7), Value(14.0), steel_59803}; call(G.wheel3_1858, undefined, t134348, uint32_t(7)); });
return undefined;
}
// bathing 65709
Value w9685(const Call& c) { Globals& G = *now_; (void)c;     Value K_60063 = c[0]; Value i_60064 = c[1]; Value T4_60065 = c[2]; 
if (!truthy(({ const Value t135197[] = {K_60063, i_60064, Value((-20.0)), Value(20.0)}; call(G.wide2_1857, undefined, t135197, uint32_t(4)); }))) {
return undefined;
}
Value y_60066 = ({ const Value t135198 = K_60063; ({ const Value t135199[] = {Value(G.RIVER2_1865), get(i_60064, NM(74), SITE(90638))}; invoke(t135198, NM(261), SITE(90639), t135199, uint32_t(2)); }); }); Value P14_60067 = ({ const Value t135200[] = {K_60063, get(T4_60065, NM(76), SITE(90640)), y_60066, get(T4_60065, NM(191), SITE(90641)), get(T4_60065, NM(195), SITE(90642))}; call(G.pen3_1569, undefined, t135200, uint32_t(5)); });
Value lit6_60068 = ({ const Value t135201[] = {K_60063, get(i_60064, NM(72), SITE(90643)), Value((-1.0))}; call(G.day10_1819, undefined, t135201, uint32_t(3)); });
(void)({ const Value t135202[] = {K_60063, Value((1.0 - num(lit6_60068))), Value(function(w9686, "", 0, {K_60063, i_60064, T4_60065}, 2))}; call(G.show_1821, undefined, t135202, uint32_t(3)); });
(void)({ const Value t135203[] = {K_60063, lit6_60068, Value(function(w9687, "", 0, {i_60064, K_60063, y_60066, T4_60065, P14_60067}, 2))}; call(G.show_1821, undefined, t135203, uint32_t(3)); });
return undefined;
}
// function 66042
Value w9714(const Call& c) { (void)c;     Value a2_60272 = c[0]; 
return listed({listed({a2_60272, Value(0.4)}), listed({add(a2_60272, Value(0.4)), Value(4.6)})});
}
// function 66738
Value w9768(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60465 = c.fn->held_()[0];   
{ double e_60468 = 0.0;
for (; (e_60468 < 6.0); (e_60468 = (e_60468 + 1.0))) {
(void)({ double t136402 = ((-1.4) + (e_60468 * 0.56)); Value t136403 = ((Jmod(e_60468, 3.0) == 2.0) ? G.ONION_1887 : ((e_60468 == 4.0) ? G.GREEN_1889 : G.TOMATO_1886)); f2521(S37_60465, t136402, 0.68, 0.46, 0.32, t136403, 3.0, (e_60468 * 9.0)); });
} }
{ double e_60469 = 0.0;
for (; (e_60469 < 4.0); (e_60469 = (e_60469 + 1.0))) {
{
(void)({ double t136407 = ((-1.35) + (e_60469 * 0.72)); f2523(S37_60465, t136407, 0.0, 0.52, 0.36, ({ Value t136406 = G.PLASTIC_1878; element(t136406, Jmod(double(i32(num(({ double t136405 = e_60469; add(Value(t136405), get(S37_60465, NM(78), SITE(91435))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t136408 = ((-1.35) + (e_60469 * 0.72)); Value t136409 = (truthy(double(i32(e_60469) & i32(1.0))) ? G.TOMATO_1886 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2521(S37_60465, t136408, 0.35, 0.46, 0.18, t136409, 3.0, ((e_60469 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 66837
Value w9783(const Call& c) { (void)c;   const Value K_60508 = c.fn->held_()[0]; const Value S37_60504 = c.fn->held_()[1];   
return ({ const Value t136530 = K_60508; ({ const Value t136531[] = {add(get(S37_60504, NM(76), SITE(91501)), Value(0.7)), Value((num(get(S37_60504, NM(74), SITE(91502))) - 0.5)), ({ Obj* t136532 = object(6); copyInto(t136532, ({ const Value t136533 = K_60508; ({ const Value t136534[] = {Value(double(i32(num(get(S37_60504, NM(78), SITE(91503)))) & i32(1023.0)))}; invoke(t136533, NM(323), SITE(91504), t136534, uint32_t(1)); }); })); t136532->put(NM(84), TX(847)); t136532->put(NM(512), TX(909)); t136532->put(NM(85), Value((-1.0))); t136532->put(NM(115), Value(2.0)); t136532->put(NM(116), TX(1834)); Value{t136532}; })}; invoke(t136530, NM(96), SITE(91505), t136531, uint32_t(3)); }); });
}
// function 67003
Value w9808(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60591 = c.fn->held_()[0]; const Value P14_60592 = c.fn->held_()[1]; const Value mat5_60593 = c.fn->held_()[2];   
{ double e_60594 = 0.0;
for (; (e_60594 < 7.0); (e_60594 = (e_60594 + 1.0))) {
{
double x_60595 = ((-1.5) + (e_60594 * 0.5)); Value q2_60596 = ({ Value t136819 = G.SPICE_1891; element(t136819, Jmod(double(i32(num(({ double t136818 = e_60594; add(Value(t136818), get(S37_60591, NM(78), SITE(91678))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t136820 = P14_60592; ({ const Value t136821[] = {listed({listed({Value((x_60595 - 0.22)), Value(0.62)}), listed({Value(x_60595), Value(1.12)}), listed({Value((x_60595 + 0.22)), Value(0.62)})}), ({ const Value t136822[] = {q2_60596}; call(mat5_60593, undefined, t136822, uint32_t(1)); })}; invoke(t136820, NM(203), SITE(91679), t136821, uint32_t(2)); }); });
(void)({ const Value t136823 = P14_60592; ({ const Value t136824[] = {listed({listed({Value((x_60595 - 0.24)), Value(0.6)}), listed({Value((x_60595 - 0.24)), Value(0.72)}), listed({Value((x_60595 + 0.24)), Value(0.72)}), listed({Value((x_60595 + 0.24)), Value(0.6)})}), ({ const Value t136825[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_60593, undefined, t136825, uint32_t(1)); }), Value(false)}; invoke(t136823, NM(203), SITE(91680), t136824, uint32_t(3)); }); });
}
} }
{ double e_60597 = 0.0;
for (; (e_60597 < 4.0); (e_60597 = (e_60597 + 1.0))) {
(void)({ double t136829 = ((-1.4) + (e_60597 * 0.9)); f2524(S37_60591, t136829, ({ Value t136828 = G.SPICE_1891; element(t136828, Jmod(double(i32(num(({ double t136827 = (e_60597 * 2.0); add(Value(t136827), get(S37_60591, NM(78), SITE(91681))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// oranges 67015
Value w9809(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60598 = c[0]; 
const Value t136830 = S37_60598; needObject(t136830); Value P14_60599 = get(t136830, NM(601), SITE(91682)); Value mat5_60600 = get(t136830, NM(197), SITE(91683));
(void)({ const Value t136831 = P14_60599; ({ const Value t136832[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t136833[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_60600, undefined, t136833, uint32_t(1)); })}; invoke(t136831, NM(204), SITE(91684), t136832, uint32_t(5)); }); });
for (Walk t136834(listed({Value((-1.1)), Value(0.9)})); t136834.next();) { Value a2_60601 = t136834.now();
{
(void)({ const Value t136835 = P14_60599; ({ const Value t136836[] = {a2_60601, Value(0.36), Value(0.36), get(S37_60598, NM(196), SITE(91685)), Value(false)}; invoke(t136835, NM(207), SITE(91686), t136836, uint32_t(5)); }); });
(void)({ const Value t136837 = P14_60599; ({ const Value t136838[] = {a2_60601, Value(0.36), Value(0.28), ({ const Value t136839[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_60600, undefined, t136839, uint32_t(1)); }), Value(false)}; invoke(t136837, NM(207), SITE(91687), t136838, uint32_t(5)); }); });
}
}
(void)({ const Value t136840 = P14_60599; ({ const Value t136841[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_60598, NM(583), SITE(91688)), get(S37_60598, NM(781), SITE(91689))}; invoke(t136840, NM(205), SITE(91690), t136841, uint32_t(3)); }); });
(void)({ const Value t136842 = S37_60598; ({ const Value t136843[] = {Value(function(w9810, "", 0, {S37_60598}, 2))}; invoke(t136842, NM(1003), SITE(91691), t136843, uint32_t(1)); }); });
(void)({ const Value t136844[] = {S37_60598, listed({Value((-0.6))})}; call(G.buyers_1894, undefined, t136844, uint32_t(2)); });
(void)({ const Value t136845[] = {S37_60598, Value(0.0), ({ const Value t136846 = S37_60598; ({ const Value t136847[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136846, NM(887), SITE(91692), t136847, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5525, undefined, t136845, uint32_t(4)); });
(void)({ const Value t136848 = S37_60598; ({ const Value t136849[] = {Value(0.0), Value(2.0)}; invoke(t136848, NM(1509), SITE(91693), t136849, uint32_t(2)); }); });
return undefined;
}
// along 67103
Value w9821(const Call& c) { (void)c;     Value l_60631 = restArgs(c, 0); 
return Value(function(w9822, "", 3, {l_60631}, 2));
}
// banyan 67475
Value w9866(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60874 = c[0]; 
Value m3_60875 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_60877 = 0.0;
for (; (i_60877 < 7.0); (i_60877 = (i_60877 + 1.0))) {
{
double u_60878 = (((i_60877 / 6.0) * 2.0) - 1.0);
(void)({ const Value t137410 = m3_60875; ({ const Value t137411[] = {({ const Value t137412[] = {Value(({ double t137413 = (num(s2_60874) * 13.0); (t137413 + i_60877); })), Value((u_60878 * 0.52)), Value(((0.66 - ((0.12 * u_60878) * u_60878)) + (0.06 * num(({ const Value t137414[] = {s2_60874, Value(i_60877)}; call(G.hash_29, undefined, t137414, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_1930, undefined, t137412, uint32_t(7)); })}; invoke(t137410, NM(5), SITE(91994), t137411, uint32_t(1)); }); });
}
} }
(void)({ const Value t137415 = m3_60875; ({ const Value t137416[] = {({ const Value t137417[] = {s2_60874, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_1930, undefined, t137417, uint32_t(7)); })}; invoke(t137415, NM(5), SITE(91995), t137416, uint32_t(1)); }); });
{ double i_60879 = 0.0;
for (; (i_60879 < 10.0); (i_60879 = (i_60879 + 1.0))) {
{
double x_60880 = ((((i_60879 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_60880) > 0.12)) {
(void)({ const Value t137419 = m3_60875; ({ const Value t137420[] = {({ const Value t137421[] = {Value(x_60880), Value(0.55), Value((x_60880 + (0.015 * (num(({ const Value t137422[] = {s2_60874, Value(i_60879), Value(3.0)}; call(G.hash_29, undefined, t137422, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t137424[] = {s2_60874, Value(i_60879), Value(5.0)}; call(G.hash_29, undefined, t137424, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t137423[] = {s2_60874, Value(i_60879), Value(6.0)}; call(G.hash_29, undefined, t137423, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_1927, undefined, t137421, uint32_t(5)); })}; invoke(t137419, NM(5), SITE(91996), t137420, uint32_t(1)); }); });
}
}
} }
Value g_60876 = ({ const Value t137425[] = {m3_60875}; call(G.many3_1926, undefined, t137425, uint32_t(1)); });
(void)({ const Value t137426 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_60876, NM(185), t137426, SITE(91997)); t137426; });
(void)({ const double t137427 = 24.0; set(g_60876, NM(1392), Value(t137427), SITE(91998)); t137427; });
(void)({ const Value t137428 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_60876, NM(305), t137428, SITE(91999)); t137428; });
return g_60876;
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
// fallen 69313
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value K_61791 = c[0]; Value q2_61792 = c[1]; Value T4_61793 = c[2]; 
Value P14_61794 = ({ const Value t140110[] = {K_61791, get(T4_61793, NM(0), SITE(93784)), get(T4_61793, NM(33), SITE(93785)), get(T4_61793, NM(191), SITE(93786)), get(T4_61793, NM(196), SITE(93787))}; call(G.pen4_1916, undefined, t140110, uint32_t(5)); }); Value f3_61795 = get(T4_61793, NM(134), SITE(93788));
(void)({ const Value t140111 = T4_61793; ({ const Value t140112[] = {get(T4_61793, NM(0), SITE(93789)), get(T4_61793, NM(33), SITE(93790)), Value(3.0)}; invoke(t140111, NM(281), SITE(93791), t140112, uint32_t(3)); }); });
(void)({ const double t140113 = 0.9; set(get(K_61791, NM(99), SITE(93792)), NM(135), Value(t140113), SITE(93793)); t140113; });
(void)({ const Value t140114 = P14_61794; ({ const Value t140115[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t140116[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61795, undefined, t140116, uint32_t(1)); })}; invoke(t140114, NM(456), SITE(93794), t140115, uint32_t(2)); }); });
(void)({ const Value t140117 = P14_61794; ({ const Value t140118[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t140119[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_61795, undefined, t140119, uint32_t(1)); }), Value(true)}; invoke(t140117, NM(207), SITE(93795), t140118, uint32_t(5)); }); });
(void)({ const Value t140120 = P14_61794; ({ const Value t140121[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t140120, NM(207), SITE(93796), t140121, uint32_t(5)); }); });
(void)({ const Value t140122 = P14_61794; ({ const Value t140123[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t140124[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61795, undefined, t140124, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_61793, NM(191), SITE(93797))))))}; invoke(t140122, NM(205), SITE(93798), t140123, uint32_t(3)); }); });
(void)({ const Value t140125 = P14_61794; ({ const Value t140126[] = {({ const Value t140127[] = {get(q2_61792, NM(78), SITE(93799)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_1930, undefined, t140127, uint32_t(7)); }), ({ const Value t140128[] = {listed({Value(78.0), Value(112.0), Value(56.0)})}; call(f3_61795, undefined, t140128, uint32_t(1)); })}; invoke(t140125, NM(203), SITE(93800), t140126, uint32_t(2)); }); });
(void)({ const Value t140129 = P14_61794; ({ const Value t140130[] = {({ const Value t140131[] = {add(get(q2_61792, NM(78), SITE(93801)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_1930, undefined, t140131, uint32_t(7)); }), ({ const Value t140132[] = {listed({Value(92.0), Value(128.0), Value(62.0)})}; call(f3_61795, undefined, t140132, uint32_t(1)); })}; invoke(t140129, NM(203), SITE(93802), t140130, uint32_t(2)); }); });
for (Walk t140133(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t140133.next();) { Value a2_61796 = t140133.now();
{
(void)({ const Value t140134 = P14_61794; ({ const Value t140135[] = {listed({listed({listed({a2_61796, Value(0.4)}), listed({add(a2_61796, Value(0.1)), Value(0.7)})})}), ({ const Value t140136[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61795, undefined, t140136, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_61793, NM(191), SITE(93803))))))}; invoke(t140134, NM(205), SITE(93804), t140135, uint32_t(3)); }); });
(void)({ const Value t140137 = P14_61794; ({ const Value t140138[] = {listed({listed({listed({add(a2_61796, Value(0.07)), Value(0.68)}), listed({add(a2_61796, Value(0.11)), Value(0.72)})})}), ({ const Value t140139[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_61795, undefined, t140139, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_61793, NM(191), SITE(93805))))))}; invoke(t140137, NM(205), SITE(93806), t140138, uint32_t(3)); }); });
}
}
return undefined;
}
// capefarm 72078
Value w10139(const Call& c) { Globals& G = *now_; (void)c;     Value K_62994 = c[0]; Value i_62995 = c[1]; Value T4_62996 = c[2]; 
const Value t143413 = T4_62996; needObject(t143413); Value r_62997 = get(t143413, NM(97), SITE(95790)); Value d_62998 = ({ const Value t143414[] = {T4_62996}; call(G.flip_2027, undefined, t143414, uint32_t(1)); }); double k_62999 = double(i32((num(({ const Value t143415[] = {Value(2.0)}; call(r_62997, undefined, t143415, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_63001 = ({ const Value t143416[] = {K_62994, T4_62996, d_62998}; call(G.P02_2024, undefined, t143416, uint32_t(3)); });
for (Walk t143417(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t143417.next();) { Value a2_63005 = t143417.now();
(void)({ Value t143420 = ({ Value t143418 = get(i_62995, NM(81), SITE(95791)); add(t143418, Value((num(d_62998) * num(a2_63005)))); }); Value t143421 = add(get(i_62995, NM(74), SITE(95792)), Value(2.0)); double t143422 = (11.0 + (3.0 * num(({ const Value t143419[] = {add(a2_63005, Value(60.0))}; call(r_62997, undefined, t143419, uint32_t(1)); })))); double t143423 = double(i32(num(add(get(i_62995, NM(72), SITE(95793)), a2_63005))) & i32(63.0)); f2458(K_62994, TX(7213), t143420, t143421, Value(t143422), Value(t143423), get(T4_62996, NM(197), SITE(95794)), undefined, undefined); });
}
(void)({ Value t143425 = get(T4_62996, NM(197), SITE(95795)); f2702(K_62994, P14_63001, t143425, r_62997, (19.0 + (4.0 * num(({ const Value t143424[] = {Value(3.0)}; call(r_62997, undefined, t143424, uint32_t(1)); })))), k_62999); });
Value Q_63002 = ({ const Value t143426[] = {K_62994, f10140(24.0, K_62994, i_62995, d_62998), add(get(T4_62996, NM(33), SITE(95796)), Value(1.0)), get(T4_62996, NM(191), SITE(95797)), get(T4_62996, NM(195), SITE(95798)), d_62998}; call(G.pen4_1916, undefined, t143426, uint32_t(6)); });
(void)({ Value t143427 = get(T4_62996, NM(197), SITE(95799)); f2702(K_62994, Q_63002, t143427, Value(function(w10141, "", 1, {r_62997}, 2)), 11.0, Jmod((k_62999 + 1.0), 3.0)); });
Value w_63003 = ({ const Value t143428 = T4_62996; ({ const Value t143429[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t143428, NM(197), SITE(95800), t143429, uint32_t(1)); }); });
(void)({ const Value t143430 = P14_63001; ({ const Value t143431[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_63003}; invoke(t143430, NM(204), SITE(95801), t143431, uint32_t(5)); }); });
(void)({ const Value t143432 = P14_63001; ({ const Value t143433[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_63003}; invoke(t143432, NM(204), SITE(95802), t143433, uint32_t(5)); }); });
(void)({ const Value t143434 = P14_63001; ({ const Value t143435[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_63003}; invoke(t143434, NM(456), SITE(95803), t143435, uint32_t(2)); }); });
(void)({ const Value t143436 = P14_63001; ({ const Value t143437[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t143438 = T4_62996; ({ const Value t143439[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t143438, NM(197), SITE(95804), t143439, uint32_t(1)); }); })}; invoke(t143436, NM(203), SITE(95805), t143437, uint32_t(2)); }); });
(void)({ const Value t143440 = P14_63001; ({ const Value t143441[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_63003, Value(Jmax(1.0, (0.3 * num(get(T4_62996, NM(191), SITE(95806))))))}; invoke(t143440, NM(205), SITE(95807), t143441, uint32_t(3)); }); });
if (less(get(get(K_62994, NM(190), SITE(95808)), NM(179), SITE(95809)), Value(0.01), 1)) {
(void)({ const Value t143442[] = {K_62994, P14_63001, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM13_2020, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t143442, uint32_t(6)); });
}
return undefined;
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
// species 73226
Value w10267(const Call& c) { (void)c;     Value r_63821 = c[0]; Value d_63822 = c[1]; 
return (less(r_63821, Value(0.3), 0) ? listed({TX(61), Value(5.0), Value(10.0)}) : (less(r_63821, Value(0.5), 0) ? listed({TX(1894), Value(3.0), Value(6.5)}) : (less(r_63821, Value(0.56), 0) ? listed({TX(7217), Value(6.0), Value(11.0)}) : (less(r_63821, Value((0.6 + (num(d_63822) * 0.02))), 0) ? listed({TX(7348), Value(6.0), Value(10.0)}) : (less(r_63821, Value(0.84), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(7349), Value(1.6), Value(3.6)}))))));
}
// dark2 78115
Value w10623(const Call& c) { Globals& G = *now_; (void)c;     Value K_65575 = c[0]; Value a2_65576 = c[1]; 
return ({ const Value t150621 = K_65575; ({ const Value t150622[] = {G.BLACK14_2211, a2_65576}; invoke(t150621, NM(188), SITE(100142), t150622, uint32_t(2)); }); });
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
// function 79450
Value w10720(const Call& c) { (void)c;     const Value t152507 = listOf(c[0]); Value x_66226 = element(t152507, 0.0); Value y_66227 = element(t152507, 1.0); 
return listed({x_66226, Value((num(y_66227) - 3.0))});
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
// free 80338
Value w10809(const Call& c) { (void)c;     Value K_66819 = c[0]; Value X_66820 = c[1]; Value w_66821 = c[2]; 
return ({ const Value t154339 = ({ const Value t154335 = K_66819; ({ const Value t154336[] = {X_66820, w_66821}; invoke(t154335, NM(269), SITE(102110), t154336, uint32_t(2)); }); }); !truthy(t154339) ? t154339 : Value(!truthy(({ const Value t154337 = get(K_66819, NM(173), SITE(102111)); ({ const Value t154338[] = {Value(function(w10810, "", 1, {X_66820, w_66821}, 2))}; invoke(t154337, NM(8), SITE(102112), t154338, uint32_t(1)); }); }))); });
}
// depthAt 81893
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value w_67157 = c[0]; Value s2_67158 = c[1]; 
Value t_67159 = get(({ const Value t154898[] = {w_67157, s2_67158}; call(G.chapter_2338, undefined, t154898, uint32_t(2)); }), NM(1108), SITE(102531));
return Value((truthy(t_67159) ? ({ Value t154901 = ({ const Value t154899[] = {Value((num(s2_67158) - num(get(t_67159, NM(81), SITE(102532))))), Value(45.0), Value(190.0)}; call(G.ease_28, undefined, t154899, uint32_t(3)); }); (num(t154901) * num(({ const Value t154900[] = {Value((num(get(t_67159, NM(82), SITE(102533))) - num(s2_67158))), Value(55.0), Value(190.0)}; call(G.ease_28, undefined, t154900, uint32_t(3)); }))); }) : 0.0));
}
// r 82187
Value f10971(double i_67333, Value sd_67330) { Globals& G = *now_; 
return ({ const Value t155206[] = {sd_67330, Value(3.0), Value(i_67333)}; call(G.hash_29, undefined, t155206, uint32_t(3)); });
}
// column 82247
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67376 = c[0]; Value w_67377 = c[1]; Value h4_67378 = c[2]; Value sd_67379 = c[3]; 
Value l_67381 = Value(array()); double n3_67382 = 26.0;
{ double i_67385 = 0.0;
for (; (i_67385 <= n3_67382); (i_67385 = (i_67385 + 1.0))) {
(void)({ const Value t155282 = l_67381; ({ const Value t155283[] = {listed({Value((-f10980((i_67385 / n3_67382), w_67377))), Value(((num(h4_67378) * i_67385) / n3_67382))})}; invoke(t155282, NM(5), SITE(102737), t155283, uint32_t(1)); }); });
} }
{ double i_67386 = n3_67382;
for (; (i_67386 >= 0.0); (i_67386 = (i_67386 - 1.0))) {
(void)({ const Value t155285 = l_67381; ({ const Value t155286[] = {listed({Value(f10980((i_67386 / n3_67382), w_67377)), Value(((num(h4_67378) * i_67386) / n3_67382))})}; invoke(t155285, NM(5), SITE(102738), t155286, uint32_t(1)); }); });
} }
(void)({ const Value t155287 = B8_67376; ({ const Value t155288[] = {l_67381, ({ Value t155289 = G.STONE3_2364; element(t155289, Jmod(num(sd_67379), 5.0)); })}; invoke(t155287, NM(203), SITE(102739), t155288, uint32_t(2)); }); });
Value c2_67383 = get(B8_67376, NM(99), SITE(102740));
(void)({ const Value t155290 = c2_67383; invoke(t155290, NM(54), SITE(102741), nullptr, uint32_t(0)); });
(void)({ const Value t155291 = B8_67376; ({ const Value t155292[] = {l_67381}; invoke(t155291, NM(202), SITE(102742), t155292, uint32_t(1)); }); });
(void)({ const Value t155293 = c2_67383; invoke(t155293, NM(137), SITE(102743), nullptr, uint32_t(0)); });
(void)({ const Value t155294 = c2_67383; invoke(t155294, NM(254), SITE(102744), nullptr, uint32_t(0)); });
(void)({ const Value t155295 = B8_67376; ({ const Value t155296[] = {Value((-num(w_67377))), w_67377, Value(6.0), Value((num(h4_67378) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_67379, Value(0.62)}; invoke(t155295, NM(1568), SITE(102745), t155296, uint32_t(10)); }); });
{ double y_67387 = 30.0;
for (; less(Value(y_67387), h4_67378, 0); (void)(y_67387 = (y_67387 + 34.0))) {
{
(void)({ const Value t155298 = B8_67376; ({ const Value t155299[] = {Value((-num(w_67377))), Value(y_67387), Value((2.0 * num(w_67377))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t155298, NM(204), SITE(102746), t155299, uint32_t(6)); }); });
(void)({ const Value t155300 = B8_67376; ({ const Value t155301[] = {Value((-num(w_67377))), Value((y_67387 + 0.3)), Value((2.0 * num(w_67377))), Value(3.0), add(sd_67379, Value(y_67387))}; invoke(t155300, NM(25), SITE(102747), t155301, uint32_t(5)); }); });
if (truthy(get(B8_67376, NM(86), SITE(102748)))) {
(void)({ const Value t155302 = B8_67376; ({ const Value t155303[] = {Value(0.0), Value((y_67387 + 3.0)), Value((num(w_67377) * 0.8)), G.WARM17_2357, Value(0.3)}; invoke(t155302, NM(280), SITE(102749), t155303, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155304 = B8_67376; ({ const Value t155305[] = {Value(((-num(w_67377)) * 0.7)), Value(0.0), Value((num(w_67377) * 1.4)), h4_67378, Value(0.5)}; invoke(t155304, NM(40), SITE(102750), t155305, uint32_t(5)); }); });
(void)({ const Value t155306 = c2_67383; invoke(t155306, NM(61), SITE(102751), nullptr, uint32_t(0)); });
(void)({ const Value t155307 = B8_67376; ({ const Value t155308[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_67378, ({ const Value t155309 = B8_67376; ({ const Value t155310[] = {G.COOL_2358, Value(0.5), Value(0.16)}; invoke(t155309, NM(171), SITE(102752), t155310, uint32_t(3)); }); }), Value(0.0)}; invoke(t155307, NM(204), SITE(102753), t155308, uint32_t(6)); }); });
return undefined;
}
// function 82653
Value w11019(const Call& c) { (void)c;     Value v_67670 = c[0]; 
return Value((num(v_67670) * 0.4));
}
// campus 82658
Value w11022(const Call& c) { (void)c;     Value r_67673 = c[0]; 
return Value((9.0 + (4.0 * num(r_67673))));
}
// hives 82846
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67787 = c[0]; 
(void)({ const Value t156170 = E2_67787; ({ const Value t156171[] = {TX(7711), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t156170, NM(421), SITE(103103), t156171, uint32_t(5)); }); });
(void)({ const Value t156172 = E2_67787; ({ const Value t156173[] = {Value(1.0), Value(2.7), made(SHAPE(1692), {TX(166), Value((-1.0)), Value(2.0), TX(7712), TX(7712), TX(7712), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156172, NM(877), SITE(103104), t156173, uint32_t(3)); }); });
(void)({ Value t156177 = get(get(E2_67787, NM(956), SITE(103106)), NM(99), SITE(103107)); ({ const Value t156176 = ({ const Value t156174 = E2_67787; ({ const Value t156175[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t156174, NM(199), SITE(103105), t156175, uint32_t(1)); }); }); set(t156177, NM(49), t156176, SITE(103108)); t156176; }); });
{ double i_67788 = 0.0;
for (; (i_67788 < 9.0); (i_67788 = (i_67788 + 1.0))) {
{
double a2_67789 = ({ double t156181 = ({ Value t156180 = get(E2_67787, NM(93), SITE(103109)); (num(t156180) * num(add(Value(1.2), ({ const Value t156179[] = {Value(i_67788), Value(3.0)}; call(G.hash_29, undefined, t156179, uint32_t(2)); })))); }); (t156181 + (i_67788 * 2.0)); });
(void)({ const Value t156182 = get(get(E2_67787, NM(956), SITE(103110)), NM(99), SITE(103111)); ({ const Value t156183[] = {({ const Value t156184 = get(E2_67787, NM(601), SITE(103112)); ({ const Value t156185[] = {Value((std::sin(a2_67789) * num(add(Value(1.0), ({ const Value t156186[] = {Value(i_67788), Value(4.0)}; call(G.hash_29, undefined, t156186, uint32_t(2)); })))))}; invoke(t156184, NM(76), SITE(103113), t156185, uint32_t(1)); }); }), ({ const Value t156187 = get(E2_67787, NM(601), SITE(103114)); ({ const Value t156188[] = {Value((1.1 + (0.7 * std::sin(((a2_67789 * 1.7) + i_67788)))))}; invoke(t156187, NM(198), SITE(103115), t156188, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t156182, NM(235), SITE(103116), t156183, uint32_t(4)); }); });
}
} }
return undefined;
}
// swanboats 91806
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value K_70462 = c[0]; Value i_70463 = c[1]; Value T4_70464 = c[2]; 
{ double e_70465 = 0.0;
for (; (e_70465 < 5.0); (e_70465 = (e_70465 + 1.0))) {
{
const Value t162301 = listOf(({ const Value t162299[] = {({ Value t162300 = get(K_70462, NM(94), SITE(106551)); add(t162300, Value((40.0 * e_70465))); }), Value((0.5 + (0.12 * e_70465))), Value(11.0), Value(2.0)}; call(G.lap_1712, undefined, t162299, uint32_t(4)); })); Value u_70466 = element(t162301, 0.0); Value off3_70467 = element(t162301, 1.0); Value h4_70468 = element(t162301, 2.0); Value z_70469 = add(({ Value t162302 = get(i_70463, NM(74), SITE(106552)); add(t162302, Value((3.0 * e_70465))); }), off3_70467); Value P14_70470 = ({ const Value t162303[] = {K_70462, ({ const Value t162304 = K_70462; ({ const Value t162305[] = {add(({ Value t162306 = get(i_70463, NM(81), SITE(106553)); add(t162306, Value(((e_70465 - 2.0) * 13.0))); }), u_70466), z_70469}; invoke(t162304, NM(260), SITE(106554), t162305, uint32_t(2)); }); }), ({ const Value t162307 = K_70462; ({ const Value t162308[] = {Value(0.0), z_70469}; invoke(t162307, NM(261), SITE(106555), t162308, uint32_t(2)); }); }), Value(({ Value t162309 = get(K_70462, NM(154), SITE(106556)); (num(t162309) / num(add(z_70469, get(K_70462, NM(249), SITE(106557))))); })), get(T4_70464, NM(195), SITE(106558)), ({ const Value t162310[] = {h4_70468, Value(0.5)}; call(G.broad_1713, undefined, t162310, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162303, uint32_t(6)); });
Value q2_70471 = ({ const Value t162311 = T4_70464; ({ const Value t162312[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t162311, NM(197), SITE(106559), t162312, uint32_t(1)); }); });
(void)({ const Value t162313 = P14_70470; ({ const Value t162314[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_70471}; invoke(t162313, NM(456), SITE(106560), t162314, uint32_t(2)); }); });
(void)({ const Value t162315 = P14_70470; ({ const Value t162316[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t162317 = T4_70464; ({ const Value t162318[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t162317, NM(197), SITE(106561), t162318, uint32_t(1)); }); }), Value(false)}; invoke(t162315, NM(203), SITE(106562), t162316, uint32_t(3)); }); });
(void)({ const Value t162319 = P14_70470; ({ const Value t162320[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t162321 = T4_70464; ({ const Value t162322[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t162321, NM(197), SITE(106563), t162322, uint32_t(1)); }); })}; invoke(t162319, NM(204), SITE(106564), t162320, uint32_t(5)); }); });
}
} }
return undefined;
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
// deckAt 92331
Value w11626(const Call& c) { (void)c;     Value K_70832 = c[0]; Value X_70833 = c[1]; 
return ({ const Value t163445 = ({ const Value t163442 = ({ Value t163435; t163435 = ({ const Value t163439 = ({ Value t163438 = get(get(get(K_70832, NM(90), SITE(107143)), NM(62), SITE(107144)), NM(365), SITE(107145)); element(t163438, get(({ const Value t163436 = get(K_70832, NM(90), SITE(107146)); ({ const Value t163437[] = {X_70833}; invoke(t163436, NM(6), SITE(107147), t163437, uint32_t(1)); }); }), NM(348), SITE(107148))); }); if (t163439.none()) goto L163434; get(t163439, NM(1152), SITE(107149)); }); L163434: t163435; }); !truthy(t163442) ? t163442 : ({ const Value t163440 = K_70832; ({ const Value t163441[] = {X_70833, Value(30.0)}; invoke(t163440, NM(269), SITE(107150), t163441, uint32_t(2)); }); }); }); !truthy(t163445) ? t163445 : Value(!less(({ const Value t163443 = get(K_70832, NM(90), SITE(107151)); ({ const Value t163444[] = {X_70833}; invoke(t163443, NM(374), SITE(107152), t163444, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// keitruckpark 92667
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_70998 = c[0]; Value q2_70999 = c[1]; Value T4_71000 = c[2]; 
(void)({ const Value t163845[] = {K_70998, get(q2_70999, NM(81), SITE(107359)), get(q2_70999, NM(74), SITE(107360)), TX(2203), Value((less(({ const Value t163846 = T4_71000; ({ const Value t163847[] = {Value(1.0)}; invoke(t163846, NM(97), SITE(107361), t163847, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_70999, NM(78), SITE(107362))}; call(G.park3_2746, undefined, t163845, uint32_t(6)); });
Value P14_71001 = ({ const Value t163848[] = {K_70998, T4_71000}; call(G.at7_2782, undefined, t163848, uint32_t(2)); }); Value f3_71002 = ({ const Value t163849[] = {K_70998}; call(G.near6_1913, undefined, t163849, uint32_t(1)); });
{ double e_71003 = 0.0;
for (; (e_71003 < 3.0); (e_71003 = (e_71003 + 1.0))) {
(void)({ const Value t163851 = P14_71001; ({ const Value t163852[] = {Value((2.2 + (e_71003 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t163853[] = {({ Value t163854 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t163854, e_71003); })}; call(f3_71002, undefined, t163853, uint32_t(1)); })}; invoke(t163851, NM(204), SITE(107363), t163852, uint32_t(5)); }); });
} }
if (less(get(get(K_70998, NM(190), SITE(107364)), NM(223), SITE(107365)), Value(0.3), 1)) {
(void)({ const Value t163855 = K_70998; ({ const Value t163856[] = {Value((num(get(q2_70999, NM(81), SITE(107366))) - 2.4)), get(q2_70999, NM(74), SITE(107367)), ({ Obj* t163857 = object(6); copyInto(t163857, ({ const Value t163858 = K_70998; ({ const Value t163859[] = {get(q2_70999, NM(78), SITE(107368))}; invoke(t163858, NM(323), SITE(107369), t163859, uint32_t(1)); }); })); t163857->put(NM(115), Value(2.0)); t163857->put(NM(116), TX(7234)); t163857->put(NM(84), TX(608)); t163857->put(NM(85), Value(1.0)); t163857->put(NM(94), Value((num(get(K_70998, NM(94), SITE(107370))) * 0.3))); Value{t163857}; })}; invoke(t163855, NM(96), SITE(107371), t163856, uint32_t(3)); }); });
}
return undefined;
}
// granny 92719
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K_71048 = c[0]; Value q2_71049 = c[1]; Value T4_71050 = c[2]; 
(void)({ const Value t163969[] = {K_71048, get(q2_71049, NM(81), SITE(107440)), get(q2_71049, NM(74), SITE(107441)), get(q2_71049, NM(78), SITE(107442)), Value(30.0), Value(0.5), Value(object()), Value(function(w11670, "", 3, {K_71048, q2_71049, T4_71050}, 2))}; call(G.goes_2747, undefined, t163969, uint32_t(8)); });
return undefined;
}
// during 93966
Value w11792(const Call& c) { (void)c;     Value a2_71790 = c[0]; Value b_71791 = c[1]; Value t166098 = c[2]; if (t166098.undef()) t166098 = Value(function(w11793, "f3", 0, {}, 2)); Value f3_71792 = t166098; 
return Value(function(w11794, "", 1, {a2_71790, b_71791, f3_71792}, 2));
}
// species 94343
Value w11822(const Call& c) { (void)c;     Value r_71913 = c[0]; 
return (less(r_71913, Value(0.3), 0) ? listed({TX(2150), Value(4.0), Value(8.0)}) : (less(r_71913, Value(0.56), 0) ? listed({TX(2111), Value(6.0), Value(12.0)}) : (less(r_71913, Value(0.78), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : (less(r_71913, Value(0.9), 0) ? listed({TX(7775), Value(6.0), Value(11.0)}) : listed({TX(2187), Value(10.0), Value(16.0)})))));
}
// paint 95026
Value w11855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_72000 = c[0]; Value draw4_72001 = c[1]; 
(void)({ const Value t166438 = ({ const Value t166437 = get(at11_72000, NM(300), SITE(108857)); truthy(t166437) ? t166437 : Value(0.0); }); set(self, NM(816), t166438, SITE(108858)); t166438; });
{ Finally fin_166439([&] {
(void)({ const double t166440 = 0.0; set(self, NM(816), Value(t166440), SITE(108859)); t166440; });
});
{
return ({ const Value t166441 = self; ({ const Value t166442[] = {at11_72000, draw4_72001}; invoke(t166441, NM(2874), SITE(108860), t166442, uint32_t(2)); }); });
}
}
}
// function 95346
Value w11888(const Call& c) { (void)c;   const Value a2_72151 = c.fn->held_()[0]; const Value b_72152 = c.fn->held_()[1];  Value q2_72156 = c[0]; 
return Value((less(get(q2_72156, NM(81), SITE(109100)), a2_72151, 3) && less(get(q2_72156, NM(81), SITE(109101)), b_72152, 0)));
}
// linesOf 96539
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value w_72768 = c[0]; Value q2_72769 = c[1]; Value side7_72770 = c[2]; 
Value m3_72771 = ({ const Value t167625 = G.LINES2_2971; ({ const Value t167626[] = {w_72768}; invoke(t167625, NM(147), SITE(109751), t167626, uint32_t(1)); }); });
if (!truthy(m3_72771)) {
(void)({ const Value t167627 = G.LINES2_2971; ({ const Value t167628[] = {w_72768, (m3_72771 = construct(global(NM(369), SITE(109752)), nullptr, uint32_t(0)))}; invoke(t167627, NM(150), SITE(109753), t167628, uint32_t(2)); }); });
}
Value id_72772 = add(({ Value t167631 = (({ Value t167629 = get(q2_72769, NM(100), SITE(109754)); !equal(t167629, ({ 0.0; undefined; })); }) ? TX(1748) : TX(1500)); add(t167631, Value(Jround(num(({ const Value t167630 = get(q2_72769, NM(100), SITE(109755)); !t167630.none() ? t167630 : get(q2_72769, NM(81), SITE(109756)); }))))); }), side7_72770);
Box* l_72773 = box(({ const Value t167632 = m3_72771; ({ const Value t167633[] = {id_72772}; invoke(t167632, NM(147), SITE(109757), t167633, uint32_t(1)); }); }));
if (!truthy(l_72773->v)) {
{
Value Q_72774 = ({ const Value t167634[] = {w_72768, q2_72769, side7_72770}; call(G.place32_2456, undefined, t167634, uint32_t(3)); }); Value mid6_72775 = (({ Value t167636 = get(q2_72769, NM(100), SITE(109761)); !equal(t167636, ({ 0.0; undefined; })); }) ? Value((num(({ Value t167635 = get(q2_72769, NM(100), SITE(109758)); add(t167635, get(q2_72769, NM(169), SITE(109759))); })) / 2.0)) : get(q2_72769, NM(1027), SITE(109760)));
(void)(l_72773->v = made(SHAPE(1797), {Q_72774, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t167637 = add(mid6_72775, Value(1.0)); f3074(w_72768, Q_72774, mid6_72775, t167637, Value(function(w12001, "", 2, {Value(reinterpret_cast<uint64_t>(l_72773), 0)}, 2)), undefined); });
if (less(get(m3_72771, NM(148), SITE(109762)), Value(60.0), 1)) {
(void)({ const Value t167638 = m3_72771; invoke(t167638, NM(149), SITE(109763), nullptr, uint32_t(0)); });
}
(void)({ const Value t167639 = m3_72771; ({ const Value t167640[] = {id_72772, l_72773->v}; invoke(t167639, NM(150), SITE(109764), t167640, uint32_t(2)); }); });
}
}
return l_72773->v;
}
// function 96818
Value w12079(const Call& c) { (void)c;     Value p_73098 = c[0]; 
return element(p_73098, 0.0);
}
// function 97052
Value w12136(const Call& c) { (void)c;   const Value side7_73428 = c.fn->held_()[0]; const Value stopNear_73423 = c.fn->held_()[1]; const Value q2_73440 = c.fn->held_()[2];  Value a2_73441 = c[0]; Value b_73442 = c[1]; 
return (truthy(({ const Value t168622 = ({ const bool t168621 = less(side7_73428, Value(0.0), 1); !t168621 ? Value(t168621) : ({ const Value t168620 = ({ const Value t168618[] = {get(a2_73441, NM(81), SITE(110312))}; call(stopNear_73423, undefined, t168618, uint32_t(1)); }); truthy(t168620) ? t168620 : ({ const Value t168619[] = {get(b_73442, NM(81), SITE(110313))}; call(stopNear_73423, undefined, t168619, uint32_t(1)); }); }); }); !truthy(t168622) ? t168622 : Value(false); })) ? null : q2_73440);
}
// function 97149
Value w12170(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0];  Value f3_73588 = c[0]; 
return Value((num(({ const Value t168828[] = {f3_73588}; call(o_73579, undefined, t168828, uint32_t(1)); })) - 0.7));
}
// o 97156
Value w12173(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73598 = c.fn->held_()[0]; const Value z_73600 = c.fn->held_()[1];  Value f3_73606 = c[0]; 
return ({ const Value t168853 = self; ({ const Value t168854[] = {get(Q_73598, NM(77), SITE(110481)), f3_73606, z_73600}; invoke(t168853, NM(367), SITE(110482), t168854, uint32_t(3)); }); });
}
// km 97325
Value w12222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73829 = c[0]; Value out7_73830 = c[1]; Value i_73831 = c[2]; 
(void)({ const bool t169096 = true; set(i_73831, NM(825), Value(t169096), SITE(110672)); t169096; });
Value c2_73832 = get(self, NM(99), SITE(110673)); double w_73833 = 96.0; double h4_73834 = 48.0;
(void)({ const double t169097 = w_73833; set(get(c2_73832, NM(1461), SITE(110674)), NM(51), Value(t169097), SITE(110675)); t169097; });
(void)({ const double t169098 = h4_73834; set(get(c2_73832, NM(1461), SITE(110676)), NM(338), Value(t169098), SITE(110677)); t169098; });
(void)({ const Value t169099 = TX(7963); set(c2_73832, NM(49), t169099, SITE(110678)); t169099; });
(void)({ const Value t169100 = c2_73832; ({ const Value t169101[] = {Value(0.0), Value(0.0), Value(w_73833), Value(h4_73834)}; invoke(t169100, NM(235), SITE(110679), t169101, uint32_t(4)); }); });
(void)({ const Value t169102 = TX(7964); set(c2_73832, NM(131), t169102, SITE(110680)); t169102; });
(void)({ const double t169103 = 3.0; set(c2_73832, NM(135), Value(t169103), SITE(110681)); t169103; });
(void)({ const Value t169104 = c2_73832; ({ const Value t169105[] = {Value(2.0), Value(2.0), Value((w_73833 - 4.0)), Value((h4_73834 - 4.0))}; invoke(t169104, NM(332), SITE(110682), t169105, uint32_t(4)); }); });
(void)({ const Value t169106 = TX(7965); set(c2_73832, NM(49), t169106, SITE(110683)); t169106; });
(void)({ const Value t169107 = TX(7966); set(c2_73832, NM(48), t169107, SITE(110684)); t169107; });
(void)({ const Value t169108 = TX(34); set(c2_73832, NM(52), t169108, SITE(110685)); t169108; });
(void)({ const Value t169109 = TX(2257); set(c2_73832, NM(1665), t169109, SITE(110686)); t169109; });
(void)({ const Value t169110 = c2_73832; ({ const Value t169111[] = {get(i_73831, NM(60), SITE(110687)), Value((w_73833 / 2.0)), Value(((h4_73834 / 2.0) + 2.0))}; invoke(t169110, NM(53), SITE(110688), t169111, uint32_t(3)); }); });
Value t_73835 = ({ const Value t169112 = get(self, NM(278), SITE(110689)); ({ const Value t169113[] = {Value(w_73833), Value(h4_73834)}; invoke(t169112, NM(1283), SITE(110690), t169113, uint32_t(2)); }); });
(void)({ const Value t169114 = get(self, NM(278), SITE(110691)); ({ const Value t169115[] = {t_73835, get(c2_73832, NM(1461), SITE(110692))}; invoke(t169114, NM(134), SITE(110693), t169115, uint32_t(2)); }); });
(void)({ const Value t169116 = made(SHAPE(1810), {t_73835, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w12223, "free", 0, {t_73835, self}, 2))}); set(i_73831, NM(1653), t169116, SITE(110694)); t169116; });
Value p_73836 = ({ const Value t169117 = sc_73829; ({ const Value t169118[] = {Value((num(get(i_73831, NM(76), SITE(110695))) - 1.4)), out7_73830}; invoke(t169117, NM(199), SITE(110696), t169118, uint32_t(2)); }); });
(void)({ const Value t169119 = sc_73829; ({ const Value t169120[] = {i_73831, out7_73830, p_73836, Value((-7.4)), get(p_73836, NM(176), SITE(110697))}; invoke(t169119, NM(600), SITE(110698), t169120, uint32_t(5)); }); });
return undefined;
}
// r 97431
Value f12234(double n4_73874, Value sd_73864, Value side7_73868, Box* i_73869) { Globals& G = *now_; 
return ({ const Value t169237[] = {sd_73864, add(Value(7801.0), side7_73868), i_73869->v, Value(n4_73874)}; call(G.hash_29, undefined, t169237, uint32_t(4)); });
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
// hintOf 98650
Value w12312(const Call& c) { Globals& G = *now_; (void)c;     Value what_74252 = c[0]; 
return ({ const Value t169807 = element(G.HINT_2880, what_74252); truthy(t169807) ? t169807 : Value(object()); });
}
// wall 98879
Value w12328(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_5864;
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
// function 100236
Value w12414(const Call& c) { Globals& G = *now_; (void)c;   const double s2_74641 = num(c.fn->held_()[0]);  Value i_74642 = c[0]; 
return Value(({ double t170845 = std::fabs((s2_74641 - num(get(i_74642, NM(81), SITE(112090))))); less(Value(t170845), add(get(G.STOP_527, NM(127), SITE(112091)), Value(40.0)), 0); }));
}
// function 100245
Value w12417(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_74651 = c[0]; 
return ({ const Value t170851 = get(self, NM(2882), SITE(112097)); ({ const Value t170852[] = {i_74651, Value(4.6)}; invoke(t170851, NM(1459), SITE(112098), t170852, uint32_t(2)); }); });
}
// arch3 100461
Value f12460(Value q2_74855, double hi_74850) { 
return listed({listed({Value(((-num(get(q2_74855, NM(1628), SITE(112458)))) - 1.0)), Value(0.0)}), listed({Value(((-num(get(q2_74855, NM(1628), SITE(112459)))) - 1.2)), Value(3.0)}), listed({Value((((-num(get(q2_74855, NM(1628), SITE(112460)))) * 0.72) - 0.5)), Value(4.7)}), listed({Value((num(({ double t171279 = (-num(get(q2_74855, NM(1628), SITE(112461)))); add(Value(t171279), get(q2_74855, NM(1655), SITE(112462))); })) / 2.0)), Value((hi_74850 + 0.4))}), listed({Value(((num(get(q2_74855, NM(1655), SITE(112463))) * 0.72) + 0.5)), Value(4.7)}), listed({add(get(q2_74855, NM(1655), SITE(112464)), Value(1.2)), Value(3.0)}), listed({add(get(q2_74855, NM(1655), SITE(112465)), Value(1.0)), Value(0.0)})});
}
// function 100819
Value w12519(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0]; const bool shop2_75210 = truthy(c.fn->held_()[1]);  Value K_75219 = c[0]; 
(void)f748(K_75219, get(i_75174, NM(78), SITE(113336)), shop2_75210);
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
// hex5 101967
Value w12642(const Call& c) { (void)c;     Value s2_75908 = c[0]; 
return ({ const Value t173395 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t173396[] = {Value(function(w12643, "", 1, {s2_75908}, 2))}; invoke(t173395, NM(41), SITE(114642), t173396, uint32_t(1)); }); });
}
// keip 104673
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76355 = c[0]; Value y_76356 = c[1]; Value t175554 = c[2]; if (t175554.undef()) t175554 = Value(0.0); Value x_76357 = t175554; 
return ({ const Value t175555[] = {P14_76355, y_76356, TX(2315), x_76357, G.KEI_3181}; call(G.plate3_5882, undefined, t175555, uint32_t(5)); });
}
// face 105831
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76556 = c[0]; 
(void)({ const Value t176531 = P14_76556; ({ const Value t176532[] = {({ const Value t176533[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3162, undefined, t176533, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t176531, NM(154), SITE(115553), t176532, uint32_t(3)); }); });
return undefined;
}
// mirrorglass 106420
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76702 = c[0]; Value x_76703 = c[1]; Value y_76704 = c[2]; 
return ({ const Value t177271 = P14_76702; ({ const Value t177272[] = {({ const Value t177273[] = {x_76703, y_76704, Value(5.0), Value(3.2)}; call(G.ov_3163, undefined, t177273, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t177271, NM(169), SITE(115792), t177272, uint32_t(2)); }); });
}
// back 107034
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76796 = c[0]; 
(void)f4086(P14_76796, undefined);
(void)({ const Value t178120[] = {P14_76796, TX(23), ({ const Value t178121[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3162, undefined, t178121, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178120, uint32_t(3)); });
(void)({ const Value t178122[] = {P14_76796, TX(1711), ({ const Value t178123[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t178123, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178122, uint32_t(3)); });
(void)({ const Value t178124 = P14_76796; ({ const Value t178125[] = {TX(1405), ({ const Value t178126[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3162, undefined, t178126, uint32_t(5)); })}; invoke(t178124, NM(217), SITE(116087), t178125, uint32_t(2)); }); });
return undefined;
}
// function 107355
Value w13006(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76862 = c.fn->held_()[0];   
return ({ const Value t178454[] = {P14_76862, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3275, undefined, t178454, uint32_t(3)); });
}
// bonnet 110274
Value w13165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77705 = c[0]; 
Value b_77706 = ({ const Value t183984[] = {TX(9349)}; call(G.shut_3318, undefined, t183984, uint32_t(1)); });
(void)({ const Value t183985 = P14_77705; ({ const Value t183986[] = {b_77706, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t183985, NM(192), SITE(118070), t183986, uint32_t(4)); }); });
(void)({ const Value t183987 = P14_77705; ({ const Value t183988[] = {({ const Value t183989[] = {TX(9350)}; call(G.run4_3319, undefined, t183989, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t183987, NM(156), SITE(118071), t183988, uint32_t(4)); }); });
for (Walk t183990(listed({Value(22.0), Value(45.0)})); t183990.next();) { Value x_77707 = t183990.now();
(void)({ const Value t183991 = P14_77705; ({ const Value t183992[] = {({ const Value t183993[] = {glue({x_77707, TX(9351), add(x_77707, Value((less(x_77707, Value(33.0), 0) ? (-1.6) : 1.6))), TX(9352)})}; call(G.run4_3319, undefined, t183993, uint32_t(1)); }), Value(1.4), TX(1339), Value(0.5)}; invoke(t183991, NM(156), SITE(118072), t183992, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 110691
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77789 = c[0]; 
Value b_77790 = ({ const Value t184899[] = {TX(9514)}; call(G.shut_3318, undefined, t184899, uint32_t(1)); });
(void)({ const Value t184900 = P14_77789; ({ const Value t184901[] = {b_77790, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184900, NM(192), SITE(118373), t184901, uint32_t(4)); }); });
(void)({ const Value t184902 = P14_77789; ({ const Value t184903[] = {({ const Value t184904[] = {TX(9515)}; call(G.run4_3319, undefined, t184904, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184902, NM(156), SITE(118374), t184903, uint32_t(4)); }); });
(void)({ const Value t184905 = P14_77789; ({ const Value t184906[] = {({ const Value t184907[] = {TX(9516)}; call(G.run4_3319, undefined, t184907, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184905, NM(156), SITE(118375), t184906, uint32_t(4)); }); });
(void)({ const Value t184908 = P14_77789; ({ const Value t184909[] = {({ const Value t184910[] = {TX(9517)}; call(G.run4_3319, undefined, t184910, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184908, NM(156), SITE(118376), t184909, uint32_t(4)); }); });
(void)({ const Value t184911 = P14_77789; ({ const Value t184912[] = {({ const Value t184913[] = {TX(9518)}; call(G.shut_3318, undefined, t184913, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t184911, NM(192), SITE(118377), t184912, uint32_t(4)); }); });
return undefined;
}
// draw 113230
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78284 = c[0]; 
(void)({ const Value t189661 = P14_78284; ({ const Value t189662[] = {({ const Value t189663[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3370, undefined, t189663, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t189661, NM(156), SITE(120044), t189662, uint32_t(4)); }); });
(void)({ const Value t189664 = P14_78284; ({ const Value t189665[] = {({ const Value t189666[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t189666, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t189664, NM(156), SITE(120045), t189665, uint32_t(4)); }); });
(void)({ const Value t189667 = P14_78284; ({ const Value t189668[] = {({ const Value t189669[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3370, undefined, t189669, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t189667, NM(156), SITE(120046), t189668, uint32_t(4)); }); });
for (Walk t189670(listed({Value(10.0), Value(170.0), Value(270.0)})); t189670.next();) { Value a2_78285 = t189670.now();
{
double c2_78286 = std::cos(((num(a2_78285) * M_PI) / 180.0)); double s2_78287 = std::sin(((num(a2_78285) * M_PI) / 180.0));
Value S37_78289 = glue({TX(2295), f13277(Value(3.0), 2.2, c2_78286, s2_78287), TX(2296), f13277(Value(17.8), 2.7, c2_78286, s2_78287), TX(2296), f13277(Value(17.8), (-2.7), c2_78286, s2_78287), TX(2296), f13277(Value(3.0), (-2.2), c2_78286, s2_78287), TX(2297)});
(void)({ const Value t189671 = P14_78284; ({ const Value t189672[] = {S37_78289, TX(2336)}; invoke(t189671, NM(154), SITE(120047), t189672, uint32_t(2)); }); });
(void)({ const Value t189673 = P14_78284; ({ const Value t189674[] = {S37_78289, Value(0.35), TX(2299), Value(0.5)}; invoke(t189673, NM(156), SITE(120048), t189674, uint32_t(4)); }); });
(void)({ const Value t189675 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t189676[] = {Value(function(w13278, "", 1, {P14_78284, Value(c2_78286), Value(s2_78287)}, 2))}; invoke(t189675, NM(12), SITE(120049), t189676, uint32_t(1)); }); });
}
}
(void)({ const Value t189677 = P14_78284; ({ const Value t189678[] = {({ const Value t189679[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3370, undefined, t189679, uint32_t(3)); }), TX(2336)}; invoke(t189677, NM(154), SITE(120050), t189678, uint32_t(2)); }); });
(void)({ const Value t189680 = P14_78284; ({ const Value t189681[] = {({ const Value t189682[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3370, undefined, t189682, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t189680, NM(156), SITE(120051), t189681, uint32_t(4)); }); });
(void)({ const Value t189683 = P14_78284; ({ const Value t189684[] = {({ const Value t189685[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3370, undefined, t189685, uint32_t(3)); }), TX(1408)}; invoke(t189683, NM(154), SITE(120052), t189684, uint32_t(2)); }); });
(void)({ const Value t189686 = P14_78284; ({ const Value t189687[] = {({ const Value t189688[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3370, undefined, t189688, uint32_t(3)); }), Value(0.4), TX(2336), Value(0.9)}; invoke(t189686, NM(156), SITE(120053), t189687, uint32_t(4)); }); });
return undefined;
}
// mir 113937
Value w13315(const Call& c) { (void)c;     Value d_78510 = c[0]; 
return ({ const Value t190872 = d_78510; ({ const Value t190873[] = {regex(TX(4270), "g"), Value(function(w13316, "", 3, {}, 2))}; invoke(t190872, NM(1497), SITE(120539), t190873, uint32_t(2)); }); });
}
// bonnet 115639
Value w13381(const Call& c) { (void)c;     Value P14_78906 = c[0]; 
Value d_78907 = TX(11299);
(void)({ const Value t193835 = P14_78906; ({ const Value t193836[] = {d_78907, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193835, NM(192), SITE(121675), t193836, uint32_t(4)); }); });
(void)({ const Value t193837 = P14_78906; ({ const Value t193838[] = {d_78907, Value(0.35), TX(2299), Value(0.6)}; invoke(t193837, NM(156), SITE(121676), t193838, uint32_t(4)); }); });
(void)({ const Value t193839 = P14_78906; ({ const Value t193840[] = {TX(11300), Value(0.8), TX(1339), Value(0.6)}; invoke(t193839, NM(156), SITE(121677), t193840, uint32_t(4)); }); });
(void)({ const Value t193841 = P14_78906; ({ const Value t193842[] = {TX(11301), Value(0.8), TX(1339), Value(0.6)}; invoke(t193841, NM(156), SITE(121678), t193842, uint32_t(4)); }); });
(void)({ const Value t193843 = P14_78906; ({ const Value t193844[] = {TX(11302), Value(1.0), TX(1408), Value(0.9)}; invoke(t193843, NM(156), SITE(121679), t193844, uint32_t(4)); }); });
return undefined;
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
// function 117779
Value w13457(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
return ({ const Value t197731 = P14_79481; ({ const Value t197732[] = {({ const Value t197733[] = {TX(12071)}; call(G.shut_3318, undefined, t197733, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t197731, NM(1710), SITE(123154), t197732, uint32_t(4)); }); });
}
// draw 117876
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79498 = c[0]; 
(void)({ const Value t197870[] = {P14_79498, Value(3.4), Value(25.0)}; call(G.stalks_3330, undefined, t197870, uint32_t(3)); });
Value c2_79499 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t197871(listed({Value((-1.0)), Value(1.0)})); t197871.next();) { Value k_79501 = t197871.now();
{
(void)({ const Value t197872[] = {P14_79498, listed({listed({Value((num(k_79501) * 4.0)), Value(2.4)}), listed({Value((num(k_79501) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_79499}; call(G.spoke2_3328, undefined, t197872, uint32_t(5)); });
(void)({ const Value t197873 = P14_79498; ({ const Value t197874[] = {glue({TX(2295), Value((num(k_79501) * 8.0)), TX(12093), Value((num(k_79501) * 16.4)), TX(12094)}), Value(0.4), TX(1551), Value(0.25)}; invoke(t197873, NM(156), SITE(123202), t197874, uint32_t(4)); }); });
}
}
(void)({ const Value t197875[] = {P14_79498, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_79499}; call(G.spoke2_3328, undefined, t197875, uint32_t(5)); });
(void)({ const Value t197876[] = {P14_79498, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3327, undefined, t197876, uint32_t(4)); });
Value h4_79500 = ({ const Value t197877[] = {TX(12095)}; call(G.half2_3316, undefined, t197877, uint32_t(1)); });
(void)({ const Value t197878 = P14_79498; ({ const Value t197879[] = {h4_79500, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t197878, NM(192), SITE(123203), t197879, uint32_t(4)); }); });
(void)({ const Value t197880 = P14_79498; ({ const Value t197881[] = {h4_79500, Value(0.45), TX(1408), Value(0.8)}; invoke(t197880, NM(156), SITE(123204), t197881, uint32_t(4)); }); });
(void)({ const Value t197882 = P14_79498; ({ const Value t197883[] = {({ const Value t197884[] = {TX(12096)}; call(G.half2_3316, undefined, t197884, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.5)}; invoke(t197882, NM(156), SITE(123205), t197883, uint32_t(4)); }); });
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
// mesh 119883
Value w13588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_80259 = c[0]; Value data_80260 = c[1]; 
Value m3_80261 = made(SHAPE(479), {(G.ids_3502 = Value((num(G.ids_3502) + 1.0)))});
(void)({ const Value t201493 = self; ({ const Value t201494[] = {TX(1388), get(m3_80261, NM(1), SITE(124294)), kind3_80259, ((instanceOf(data_80260, global(NM(485), SITE(124296))) || ({ Value t201496 = get(data_80260, NM(2892), SITE(124297)); !equal(t201496, get(get(data_80260, NM(1626), SITE(124298)), NM(2892), SITE(124299))); })) ? ({ const Value t201495 = data_80260; invoke(t201495, NM(187), SITE(124295), nullptr, uint32_t(0)); }) : data_80260)}; invoke(t201493, NM(935), SITE(124300), t201494, uint32_t(4)); }); });
return m3_80261;
}
// levelName 120400
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value level2_80421 = c[0]; Value r_80422 = c[1]; 
return ({ Value t202086 = get(element(G.LEVELS3_3519, level2_80421), NM(18), SITE(124947)); add(t202086, (truthy(lengthOf(({ const Value t202085[] = {level2_80421, r_80422}; call(G.changed_3520, undefined, t202085, uint32_t(2)); }), SITE(124948))) ? TX(12606) : TX(26))); });
}
// function 120489
Value w13659(const Call& c) { (void)c;     Value a2_80476 = c[0]; Value b_80477 = c[1]; 
return Value(({ Value t202266 = (truthy(get(b_80477, NM(93), SITE(125116))) ? Value(({ Value t202264 = get(b_80477, NM(1143), SITE(125113)); (num(t202264) * Jmin(400.0, num(add(get(b_80477, NM(1723), SITE(125114)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_80477, NM(1723), SITE(125115)))); (num(t202266) - num((truthy(get(a2_80476, NM(93), SITE(125120))) ? Value(({ Value t202265 = get(a2_80476, NM(1143), SITE(125117)); (num(t202265) * Jmin(400.0, num(add(get(a2_80476, NM(1723), SITE(125118)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_80476, NM(1723), SITE(125119)))))); }));
}
// moves 120867
Value w13704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_80775 = c[0]; Value s2_80776 = c[1]; Value time_80777 = c[2]; 
Value w_80778 = get(self, NM(32), SITE(125546)); Value t_80779 = get(self, NM(93), SITE(125547)); Value halls_80780 = (truthy(t_80779) ? get(t_80779, NM(1348), SITE(125548)) : Value(array())); Value M6_80781 = ({ const Value t202818 = self; Value t202817 = get(t202818, NM(3027), SITE(125549)); if (!truthy(t202817)) { t202817 = construct(G.Movers_3533, nullptr, uint32_t(0)); set(t202818, NM(3027), t202817, SITE(125550)); } t202817; }); Value n3_80782 = ({ const Value t202819 = M6_80781; ({ const Value t202820[] = {get(self, NM(1353), SITE(125551)), w_80778, halls_80780, ({ const Value t202821[] = {w_80778, Value((num(s2_80776) - 100.0)), add(s2_80776, Value(2400.0))}; call(G.domesNear_2350, undefined, t202821, uint32_t(3)); }), s2_80776, time_80777, (truthy(({ const Value t202830 = t_80779; !truthy(t202830) ? t202830 : ({ const Value t202829[] = {w_80778, s2_80776}; call(G.underAt_2339, undefined, t202829, uint32_t(2)); }); })) ? ({ const Value t202822[] = {Value(Jmod((Jmod(num(get(st4_80775, NM(93), SITE(125552))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t202822, uint32_t(1)); }) : ({ const Value t202823[] = {Value(((num(({ const Value t202828 = ({ Value t202825; t202825 = ({ const Value t202827 = ({ const Value t202826 = get(get(self, NM(278), SITE(125553)), NM(3025), SITE(125554)); if (t202826.none()) goto L202824; get(t202826, NM(3026), SITE(125555)); }); if (t202827.none()) goto L202824; element(t202827, 1.0); }); L202824: t202825; }); !t202828.none() ? t202828 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp_25, undefined, t202823, uint32_t(1)); }))}; invoke(t202819, NM(271), SITE(125556), t202820, uint32_t(7)); }); }); Value gl_80783 = get(self, NM(278), SITE(125557));
if (truthy(n3_80782)) {
{
(void)({ const Value t202831 = gl_80783; ({ const Value t202832[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202831, NM(150), SITE(125558), t202832, uint32_t(2)); }); });
(void)({ const Value t202833 = gl_80783; ({ const Value t202834[] = {TX(2290), Value(1.0)}; invoke(t202833, NM(150), SITE(125559), t202834, uint32_t(2)); }); });
(void)({ const Value t202835 = gl_80783; ({ const Value t202836[] = {TX(2289), get(get(M6_80781, NM(190), SITE(125560)), NM(154), SITE(125561)), Value((num(n3_80782) * 6.0))}; invoke(t202835, NM(757), SITE(125562), t202836, uint32_t(3)); }); });
}
}
return undefined;
}
// one7 122464
Value f13833(Value i_81659, Value gl_81651, Value lit6_81647) { 
(void)({ const Value t205428 = gl_81651; ({ const Value t205429[] = {get(i_81659, NM(93), SITE(127846))}; invoke(t205428, NM(887), SITE(127847), t205429, uint32_t(1)); }); });
(void)({ const Value t205430 = gl_81651; ({ const Value t205431[] = {TX(12612), (truthy(({ const Value t205434 = get(i_81659, NM(180), SITE(127849)); !truthy(t205434) ? t205434 : Value(less(element(get(i_81659, NM(180), SITE(127850)), 0.0), Value(0.0), 3)); })) ? ({ const Value t205432 = lit6_81647; ({ const Value t205433[] = {Value(function(w13834, "", 2, {i_81659}, 2))}; invoke(t205432, NM(41), SITE(127848), t205433, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t205430, NM(150), SITE(127851), t205431, uint32_t(2)); }); });
(void)({ const Value t205435 = gl_81651; ({ const Value t205436[] = {get(i_81659, NM(417), SITE(127852))}; invoke(t205435, NM(271), SITE(127853), t205436, uint32_t(1)); }); });
return undefined;
}
// function 122659
Value w13849(const Call& c) { (void)c;     Value l2_81795 = c[0]; 
return Value((equal(get(l2_81795, NM(9), SITE(128223)), TX(166)) || equal(get(l2_81795, NM(9), SITE(128224)), TX(1475))));
}
// function 123857
Value w13992(const Call& c) { (void)c;     const Value t207224 = listOf(c[0]); Value b_82534 = element(t207224, 0.0); Value h4_82535 = element(t207224, 1.0); Value i_82536 = c[1]; 
return listed({b_82534, h4_82535, Value(false), i_82536});
}
// engine 126044
Value w14204(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_5922;
}
// t 126252
Value w14261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_83187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_83270 = c[0]; Value a2_83271 = c[1]; Value b_83272 = c[2]; Value size2_83273 = c[3]; Value col_83274 = c[4]; Value t209964 = c[5]; if (t209964.undef()) t209964 = TX(34); Value al_83275 = t209964; Value t209965 = c[6]; if (t209965.undef()) t209965 = Value(700.0); Value w_83276 = t209965; 
Value x_83277 = get(self, NM(0), SITE(131075)); double z_83278 = ({ double t209966 = (num(get(self, NM(107), SITE(131076))) * num(size2_83273)); (t209966 * num(get(_Pen_83187->v, NM(74), SITE(131077)))); });
if ((z_83278 < 2.2)) {
{
if ((z_83278 > 1.1)) {
{
double l_83279 = ((num(lengthOf(text2_83270, SITE(131078))) * num(size2_83273)) * 0.4);
(void)({ const Value t209967 = self; ({ const Value t209968[] = {(equal(al_83275, TX(35)) ? a2_83271 : Value((equal(al_83275, TX(32)) ? (num(a2_83271) - l_83279) : (num(a2_83271) - (l_83279 / 2.0))))), add(b_83272, Value((num(size2_83273) * 0.18))), Value(l_83279), Value((num(size2_83273) * 0.3)), col_83274, Value(0.0)}; invoke(t209967, NM(97), SITE(131079), t209968, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t209969 = x_83277; invoke(t209969, NM(54), SITE(131080), nullptr, uint32_t(0)); });
(void)({ const Value t209970 = x_83277; ({ const Value t209971[] = {a2_83271, b_83272}; invoke(t209970, NM(153), SITE(131081), t209971, uint32_t(2)); }); });
(void)({ const Value t209972 = x_83277; ({ const Value t209973[] = {Value((num(size2_83273) / 20.0)), Value(((-num(size2_83273)) / 20.0))}; invoke(t209972, NM(128), SITE(131082), t209973, uint32_t(2)); }); });
(void)({ const Value t209974 = glue({w_83276, TX(12998)}); set(x_83277, NM(48), t209974, SITE(131083)); t209974; });
(void)({ const Value t209975 = al_83275; set(x_83277, NM(52), t209975, SITE(131084)); t209975; });
(void)({ const Value t209976 = col_83274; set(x_83277, NM(49), t209976, SITE(131085)); t209976; });
(void)({ const Value t209977 = x_83277; ({ const Value t209978[] = {text2_83270, Value(0.0), Value(0.0)}; invoke(t209977, NM(53), SITE(131086), t209978, uint32_t(3)); }); });
(void)({ const Value t209979 = x_83277; invoke(t209979, NM(61), SITE(131087), nullptr, uint32_t(0)); });
return undefined;
}
// shade 126270
Value w14262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83280 = c[0]; Value l_83281 = c[1]; Value t209980 = c[2]; if (t209980.undef()) t209980 = Value(0.45); Value al_83282 = t209980; Value t209981 = c[3]; if (t209981.undef()) t209981 = Value(0.035); Value b_83283 = t209981; 
(void)({ Value t209982 = get(self, NM(0), SITE(131088)); double t209983 = Jmax(num(b_83283), (2.0 / num(get(self, NM(107), SITE(131089))))); f1825(t209982, a2_83280, Value(0.0), l_83281, Value(t209983), listed({Value(5.0), Value(7.0), Value(9.0)}), al_83282); });
return undefined;
}
// constructor 130135
Value w14589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214761 = ({ Obj* t214760 = object(1); copyInto(t214760, G.REST2_3896); Value{t214760}; }); set(self, NM(571), t214761, SITE(134622)); t214761; });
(void)({ const double t214762 = (-1.0); set(self, NM(93), Value(t214762), SITE(134623)); t214762; });
(void)({ const Value t214763 = TX(26); set(self, NM(9), t214763, SITE(134624)); t214763; });
(void)({ const Value t214764 = null; set(self, NM(484), t214764, SITE(134625)); t214764; });
(void)({ const Value t214766 = ({ const Value t214765[] = {Value(340.0)}; construct(global(NM(485), SITE(134626)), t214765, uint32_t(1)); }); set(self, NM(493), t214766, SITE(134627)); t214766; });
(void)({ const bool t214767 = false; set(self, NM(454), Value(t214767), SITE(134628)); t214767; });
(void)({ const Value t214768 = Value(array()); set(self, NM(3247), t214768, SITE(134629)); t214768; });
(void)({ const double t214769 = 0.0; set(self, NM(1211), Value(t214769), SITE(134630)); t214769; });
(void)({ const double t214770 = 0.0; set(self, NM(1091), Value(t214770), SITE(134631)); t214770; });
(void)({ const Value t214771 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(72), t214771, SITE(134632)); t214771; });
return self;
}
// right 130976
Value w14651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t215913; t215913 = ({ const Value t215916 = ({ const Value t215915 = ({ Value t215914 = G.ENDS_3497; element(t215914, get(self, NM(898), SITE(135698))); }); if (t215915.none()) goto L215912; get(t215915, NM(3150), SITE(135699)); }); if (t215916.none()) goto L215912; get(t215916, NM(77), SITE(135700)); }); L215912: t215913; }), TX(32)));
}
// along2 132052
Value w14786(const Call& c) { (void)c;     Value a2_85847 = c[0]; Value k_85848 = c[1]; 
double n3_85849 = (num(lengthOf(a2_85847, SITE(137411))) - 1.0);
if (less(k_85848, Value(0.0), 2)) {
return element(a2_85847, 0.0);
}
if (less(k_85848, Value(n3_85849), 3)) {
return element(a2_85847, n3_85849);
}
double i_85850 = double(i32(num(k_85848)) | i32(0.0)); double f3_85851 = (num(k_85848) - i_85850); double d_85852 = ({ Value t217495 = element(a2_85847, (i_85850 + 1.0)); (num(t217495) - num(element(a2_85847, i_85850))); });
if ((d_85852 <= 0.0)) {
return add(element(a2_85847, i_85850), Value((d_85852 * f3_85851)));
}
double u_85854 = f14787(((i_85850 > 0.0) ? ({ Value t217496 = element(a2_85847, i_85850); (num(t217496) - num(element(a2_85847, (i_85850 - 1.0)))); }) : 0.0), d_85852); double v_85855 = f14787(d_85852, (((i_85850 + 2.0) <= n3_85849) ? ({ Value t217497 = element(a2_85847, (i_85850 + 2.0)); (num(t217497) - num(element(a2_85847, (i_85850 + 1.0)))); }) : d_85852));
return add(element(a2_85847, i_85850), Value((f3_85851 * (u_85854 + (f3_85851 * ((((3.0 * d_85852) - (2.0 * u_85854)) - v_85855) + (f3_85851 * ((u_85854 + v_85855) - (2.0 * d_85852)))))))));
}
// function 132305
Value w14806(const Call& c) { (void)c;     Value p2_85900 = c[0]; 
return get(get(p2_85900, NM(99), SITE(137660)), NM(877), SITE(137661));
}
// function 133263
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value e_86229 = c[0]; 
return Value(({ double t219216 = ({ double t219215 = ({ double t219213 = ({ Value t219210 = ({ const Value t219208[] = {e_86229, TX(13487), TX(13490)}; call(G.at9_3975, undefined, t219208, uint32_t(3)); }); (num(t219210) * num(({ Value t219209 = get(e_86229, NM(292), SITE(138989)); add(t219209, Value((0.7 * num(get(e_86229, NM(3415), SITE(138990)))))); }))); }); (t219213 * num(({ const Value t219211 = e_86229; ({ const Value t219212[] = {Value(105.0), Value(190.0)}; invoke(t219211, NM(368), SITE(138991), t219212, uint32_t(2)); }); }))); }); (t219215 * num(({ const Value t219214[] = {get(e_86229, NM(70), SITE(138992)), Value(8.0), Value(13.0)}; call(G.up3_3973, undefined, t219214, uint32_t(3)); }))); }); (t219216 * (truthy(get(e_86229, NM(1290), SITE(138993))) ? 1.5 : 0.9)); }));
}
// function 133404
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value e_86360 = c[0]; 
return Value((({ double t220204 = ({ Value t220202 = ({ const Value t220200[] = {e_86360, TX(138), TX(105), TX(13541), TX(13507), TX(13540), TX(1768)}; call(G.at9_3975, undefined, t220200, uint32_t(7)); }); (num(t220202) * num(({ const Value t220201[] = {e_86360, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_3976, undefined, t220201, uint32_t(4)); }))); }); (t220204 * num(({ const Value t220203[] = {e_86360}; call(G.mild_3979, undefined, t220203, uint32_t(1)); }))); }) * 0.4));
}
// function 133482
Value w15119(const Call& c) { (void)c;     Value e_86429 = c[0]; 
return Value(1.0);
}
// function 133635
Value w15218(const Call& c) { (void)c;     Value e_86533 = c[0]; 
return Value(({ Value t221151 = ({ Value t221146 = ({ const Value t221142 = e_86533; ({ const Value t221143[] = {TX(97), TX(168)}; invoke(t221142, NM(6), SITE(139942), t221143, uint32_t(2)); }); }); add(t221146, Value((0.4 * num(({ const Value t221144 = e_86533; ({ const Value t221145[] = {TX(1708), TX(13171), TX(185)}; invoke(t221144, NM(6), SITE(139943), t221145, uint32_t(3)); }); }))))); }); (num(t221151) * ({ double t221150 = (0.75 * num(({ const Value t221147 = e_86533; ({ const Value t221148[] = {Value((-7.0)), Value((-1.0))}; invoke(t221147, NM(350), SITE(139944), t221148, uint32_t(2)); }); }))); (t221150 * num(({ Value t221149 = add(Value(0.6), get(e_86533, NM(3414), SITE(139945))); add(t221149, Value((0.8 * num(get(e_86533, NM(3415), SITE(139946)))))); }))); })); }));
}
// function 133664
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value e_86561 = c[0]; 
return Value(({ double t221370 = ({ double t221368 = ({ double t221365 = ({ Value t221363 = ({ const Value t221359 = e_86561; ({ const Value t221360[] = {Value(196.0), Value(280.0)}; invoke(t221359, NM(368), SITE(140059), t221360, uint32_t(2)); }); }); (num(t221363) * (0.5 + (0.5 * num(({ const Value t221361 = e_86561; ({ const Value t221362[] = {Value(51.0)}; invoke(t221361, NM(24), SITE(140060), t221362, uint32_t(1)); }); }))))); }); (t221365 * num(({ Value t221364 = get(e_86561, NM(3415), SITE(140061)); add(t221364, get(e_86561, NM(292), SITE(140062))); }))); }); (t221368 * num(({ const Value t221366 = e_86561; ({ const Value t221367[] = {TX(191), TX(1654), TX(13486), TX(13490), TX(97)}; invoke(t221366, NM(6), SITE(140063), t221367, uint32_t(5)); }); }))); }); (t221370 * num(({ const Value t221369[] = {get(e_86561, NM(70), SITE(140064)), Value(9.0), Value(14.0)}; call(G.up4_3995, undefined, t221369, uint32_t(3)); }))); }));
}
// sees 133761
Value w15276(const Call& c) { (void)c;   const Value S37_86607 = c.fn->held_()[0];  Value what_86610 = c[0]; Value r_86611 = c[1]; 
return ({ const Value t221700 = S37_86607; ({ const Value t221701[] = {what_86610, r_86611}; invoke(t221700, NM(3427), SITE(140289), t221701, uint32_t(2)); }); });
}
// function 133896
Value w15296(const Call& c) { (void)c;     Value r_86672 = c[0]; 
return get(element(get(r_86672, NM(2067), SITE(140523)), 7.0), NM(1804), SITE(140524));
}
// function 134049
Value w15321(const Call& c) { (void)c;   const Value v_86763 = c.fn->held_()[0];  Value r_86767 = c[0]; 
return Value(equal(get(r_86767, NM(141), SITE(140846)), v_86763));
}
// function 134651
Value w15385(const Call& c) { (void)c;     Value p_87042 = c[0]; 
return Value(!equal(get(p_87042, NM(1960), SITE(141793)), TX(190)));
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
// figures 135879
Value w15544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec6_87620 = c[0]; Value kmh_87621 = c[1]; Value t225096 = c[2]; if (t225096.undef()) t225096 = Value(false); Value loud_87622 = t225096; Value t225097 = c[3]; if (t225097.undef()) t225097 = Value(false); Value calm2_87623 = t225097; 
double c2_87624 = Jround((num(sec6_87620) * 100.0)); double a2_87625 = std::floor((c2_87624 / 100.0)); double z_87626 = Jmod(c2_87624, 100.0); double v_87627 = Jround((num(kmh_87621) * num(get(G.U_107, NM(107), SITE(143509))))); Value unit2_87628 = (less(get(G.U_107, NM(107), SITE(143510)), Value(1.0), 0) ? TX(640) : TX(4722)); double h4_87629 = std::floor((v_87627 / 100.0)); Value ways2_87630 = Value(array());
Value sp_87631 = ((!(v_87627 >= 10.0) || (v_87627 >= 500.0)) ? null : (truthy(h4_87629) ? (truthy(Jmod(v_87627, 100.0)) ? listed({add(TX(504), Value(h4_87629)), add(TX(1375), Value(Jmod(v_87627, 100.0))), unit2_87628}) : listed({add(TX(504), Value(h4_87629)), TX(13620), unit2_87628})) : listed({TX(2292), add(TX(1375), Value(v_87627)), unit2_87628}))); bool t_87632 = ((a2_87625 >= 1.0) && (a2_87625 <= 60.0));
if (truthy(({ const bool t225098 = t_87632; !t225098 ? Value(t225098) : sp_87631; }))) {
(void)({ const Value t225099 = ways2_87630; ({ const Value t225100[] = {({ Arr* t225101 = array(4); t225101->push(add(TX(1417), Value(a2_87625))); t225101->push(add(TX(1377), Value(z_87626))); t225101->push(Value(0.12)); spread(t225101, sp_87631); Value{t225101}; }), ({ Arr* t225102 = array(4); t225102->push(add(TX(1417), Value(a2_87625))); t225102->push(add(TX(1375), Value(z_87626))); t225102->push(Value(0.3)); spread(t225102, sp_87631); Value{t225102}; })}; invoke(t225099, NM(5), SITE(143511), t225100, uint32_t(2)); }); });
}
if (t_87632) {
(void)({ const Value t225103 = ways2_87630; ({ const Value t225104[] = {listed({add(TX(1417), Value(a2_87625)), add(TX(1375), Value(z_87626))})}; invoke(t225103, NM(5), SITE(143512), t225104, uint32_t(1)); }); });
}
return made(SHAPE(2155), {calm2_87623, (truthy(loud_87622) ? ways2_87630 : ({ Arr* t225105 = array(2); spread(t225105, ({ const Value t225106 = ways2_87630; ({ const Value t225107[] = {Value(function(w15545, "", 1, {}, 2))}; invoke(t225106, NM(41), SITE(143513), t225107, uint32_t(1)); }); })); spread(t225105, ways2_87630); Value{t225105}; }))});
}
// put 137881
Value w15689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88516 = c[0]; Value v_88517 = c[1]; 
if (truthy(({ const bool t227686 = (equal(k_88516, TX(2289)) && !equal(v_88517, get(get(self, NM(150), SITE(145841)), NM(62), SITE(145842)))); !t227686 ? Value(t227686) : get(self, NM(90), SITE(145843)); }))) {
(void)({ const Value t227687 = self; ({ const Value t227688[] = {Value(true)}; invoke(t227687, NM(54), SITE(145844), t227688, uint32_t(1)); }); });
}
(void)({ const Value t227689 = v_88517; put(get(self, NM(150), SITE(145845)), k_88516, t227689); t227689; });
(void)({ const Value t227690 = get(get(self, NM(3283), SITE(145846)), NM(1479), SITE(145847)); ({ const Value t227691[] = {TX(13688), get(self, NM(150), SITE(145848))}; invoke(t227690, NM(150), SITE(145849), t227691, uint32_t(2)); }); });
if (equal(k_88516, TX(13689))) {
(void)({ const Value t227692 = null; set(self, NM(68), t227692, SITE(145850)); t227692; });
}
if (equal(k_88516, TX(13690))) {
{
(void)({ Value t227694; t227694 = ({ const Value t227695 = get(self, NM(2107), SITE(145851)); if (t227695.none()) goto L227693; ({ const Value t227696[] = {v_88517}; invoke(t227695, NM(421), SITE(145852), t227696, uint32_t(1)); }); }); L227693: t227694; });
(void)({ const Value t227697 = self; invoke(t227697, NM(1223), SITE(145853), nullptr, uint32_t(0)); });
if ((equal(v_88517, Value(G.LIVE2_1261)) && !truthy(get(get(self, NM(150), SITE(145854)), NM(68), SITE(145855))))) {
(void)({ const Value t227698 = null; set(self, NM(68), t227698, SITE(145856)); t227698; });
}
}
}
if (isIn(k_88516, G.OWN4_1264)) {
(void)({ Value t227700; t227700 = ({ const Value t227701 = get(self, NM(2107), SITE(145857)); if (t227701.none()) goto L227699; ({ const Value t227702[] = {get(self, NM(150), SITE(145858))}; invoke(t227701, NM(1661), SITE(145859), t227702, uint32_t(1)); }); }); L227699: t227700; });
}
if (equal(k_88516, TX(13691))) {
(void)({ const Value t227703 = null; set(self, NM(90), t227703, SITE(145860)); t227703; });
}
if (equal(k_88516, TX(2289))) {
{
if (!truthy(element(G.LANDS_2858, v_88517))) {
(void)({ const double t227704 = 0.0; set(get(self, NM(150), SITE(145861)), NM(62), Value(t227704), SITE(145862)); t227704; });
}
(void)({ const Value t227707 = ({ const Value t227706 = ({ Value t227705 = get(self, NM(1344), SITE(145863)); element(t227705, get(self, NM(1), SITE(145864))); }); truthy(t227706) ? t227706 : Value(object()); }); set(self, NM(606), t227707, SITE(145865)); t227707; });
(void)({ const Value t227709 = ({ const Value t227708 = get(get(self, NM(606), SITE(145866)), NM(81), SITE(145867)); !t227708.none() ? t227708 : Value(1200.0); }); set(self, NM(1680), t227709, SITE(145868)); t227709; });
(void)({ const Value t227711 = ({ const Value t227710 = get(get(self, NM(606), SITE(145869)), NM(3140), SITE(145870)); !t227710.none() ? t227710 : Value(0.0); }); set(self, NM(3140), t227711, SITE(145871)); t227711; });
(void)({ const Value t227712 = null; set(self, NM(90), t227712, SITE(145872)); t227712; });
(void)({ const Value t227713 = null; set(self, NM(68), t227713, SITE(145873)); t227713; });
(void)({ const Value t227714 = self; ({ const Value t227715[] = {Value(true)}; invoke(t227714, NM(54), SITE(145874), t227715, uint32_t(1)); }); });
}
}
return undefined;
}
// steer 138052
Value w15712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_88545 = c[0]; 
if (truthy(get(self, NM(2263), SITE(146090)))) {
(void)(side7_88545 = Value((-num(side7_88545))));
}
if (truthy(({ const bool t227858 = !truthy(get(self, NM(90), SITE(146091))); t227858 ? Value(t227858) : get(self, NM(2620), SITE(146092)); }))) {
return Value(false);
}
Value T4_88546 = get(({ const Value t227859[] = {get(self, NM(90), SITE(146093))}; call(G.liveOf_1422, undefined, t227859, uint32_t(1)); }), NM(555), SITE(146094)); Value H5_88547 = get(T4_88546, NM(522), SITE(146095)); Value D9_88548 = get(self, NM(850), SITE(146096)); Value hand5_88549 = ({ const Value t227862 = get(H5_88547, NM(171), SITE(146097)); !truthy(t227862) ? t227862 : ({ const Value t227861 = ({ const Value t227860 = get(self, NM(2236), SITE(146098)); !truthy(t227860) ? t227860 : get(self, NM(1441), SITE(146099)); }); truthy(t227861) ? t227861 : get(T4_88546, NM(1661), SITE(146100)); }); }); Value over18_88550 = (truthy(hand5_88549) ? Value(less(get(H5_88547, NM(493), SITE(146101)), Value(0.5), 1)) : ({ const Value t227863 = self; invoke(t227863, NM(1747), SITE(146102), nullptr, uint32_t(0)); }));
Value q2_88551 = ({ const Value t227864[] = {D9_88548, side7_88545, over18_88550, hand5_88549}; call(G.wish_4068, undefined, t227864, uint32_t(4)); });
if (!equal(q2_88551, null)) {
{
if (truthy(q2_88551)) {
(void)({ const bool t227865 = true; set(self, NM(2244), Value(t227865), SITE(146103)); t227865; });
}
return q2_88551;
}
}
return ({ const Value t227866 = T4_88546; ({ const Value t227867[] = {side7_88545}; invoke(t227866, NM(492), SITE(146104), t227867, uint32_t(1)); }); });
}
// d 138284
Value f15736(Value m4_88659) { Globals& G = *now_; 
return (less(get(G.U_107, NM(107), SITE(146714)), Value(1.0), 0) ? (less(m4_88659, Value(800.0), 1) ? add(({ const Value t228340 = Value((num(m4_88659) / 1609.34)); ({ const Value t228341[] = {Value(1.0)}; invoke(t228340, NM(145), SITE(146712), t228341, uint32_t(1)); }); }), TX(1688)) : add(Value((Jround(((num(m4_88659) * 1.0936) / 10.0)) * 10.0)), TX(13714))) : (less(m4_88659, Value(1000.0), 3) ? add(({ const Value t228342 = Value((num(m4_88659) / 1000.0)); ({ const Value t228343[] = {Value(1.0)}; invoke(t228342, NM(145), SITE(146713), t228343, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(m4_88659) / 10.0)) * 10.0)), TX(1586))));
}
Value w15736(const Call& c) { (void)c;  return Value(f15736(c[0])); }
// flat9 138396
Value w15746(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_88694 = c.fn->held_()[0]; const Value box10_88708 = c.fn->held_()[1]; const Value st4_88707 = c.fn->held_()[2];   
return f1872(x_88694, box10_88708, get(self, NM(90), SITE(147105)), st4_88707);
}
// code 138716
Value w15793(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value p_88841 = c.fn->held_()[0];  Value c2_88848 = c[0]; 
return Value(({ Value t228928 = ({ const Value t228926 = self; ({ const Value t228927[] = {p_88841, c2_88848}; invoke(t228926, NM(1593), SITE(147392), t228927, uint32_t(2)); }); }); less(t228928, Value(G.ON_4112), 1); }));
}
// text 140381
Value w15983(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89206 = c[0]; 
Value c2_89207 = ({ const Value t229619 = get(s2_89206, NM(1363), SITE(147918)); ({ const Value t229620[] = {Value(function(w15984, "", 1, {s2_89206}, 2))}; invoke(t229619, NM(326), SITE(147919), t229620, uint32_t(1)); }); });
return glue({TX(13840), ({ const Value t229621[] = {get(c2_89207, NM(78), SITE(147920))}; call(G.ours2_4152, undefined, t229621, uint32_t(1)); }), TX(13841), ({ const Value t229622[] = {({ const Value t229623[] = {Value(f4383(c2_89207))}; call(G.round52_4133, undefined, t229623, uint32_t(1)); })}; call(G.money_4132, undefined, t229622, uint32_t(1)); }), TX(13842)});
}
// text 140391
Value w16008(const Call& c) { (void)c;      
return TX(13857);
}
// function 140542
Value w16050(const Call& c) { (void)c;   const Value id_89261 = c.fn->held_()[0];  Value x_89263 = c[0]; 
return Value(({ Value t229735 = get(x_89263, NM(1), SITE(148018)); equal(t229735, Value(num(id_89261))); }));
}
// function 140982
Value w16103(const Call& c) { (void)c;     Value l_89440 = c[0]; 
return get(l_89440, NM(1919), SITE(148672));
}
// function 141405
Value w16155(const Call& c) { Globals& G = *now_; (void)c;     const Value t230884 = listOf(c[0]); Value k_89552 = element(t230884, 0.0); Value v_89553 = element(t230884, 1.0); 
return glue({k_89552, TX(183), ({ const Value t230885[] = {v_89553}; call(G.money_4132, undefined, t230885, uint32_t(1)); })});
}
// function 142322
Value w16196(const Call& c) { (void)c;   const Value s2_89630 = c.fn->held_()[0]; const Value x_89641 = c.fn->held_()[1];  Value r_89642 = c[0]; 
Value m3_89643 = f4474(s2_89630, get(x_89641, NM(107), SITE(149190)), r_89642);
return Value((!truthy(get(m3_89643, NM(820), SITE(149191))) || !truthy(({ const Value t231131 = regex(TX(14132), ""); ({ const Value t231132[] = {get(m3_89643, NM(820), SITE(149192))}; invoke(t231131, NM(186), SITE(149193), t231132, uint32_t(1)); }); }))));
}
// function 142333
Value w16205(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value c2_89657 = c[0]; 
return Value(((equal(({ Value t231157; t231157 = ({ const Value t231158 = get(c2_89657, NM(1804), SITE(149232)); if (t231158.none()) goto L231156; get(t231158, NM(140), SITE(149233)); }); L231156: t231157; }), TX(2562)) && !truthy(get(get(c2_89657, NM(1804), SITE(149234)), NM(37), SITE(149235)))) && ({ Value t231160 = get(c2_89657, NM(892), SITE(149236)); less(t231160, ({ const Value t231159[] = {s2_89630}; call(G.stamp2_4225, undefined, t231159, uint32_t(1)); }), 2); })));
}
// function 142433
Value w16264(const Call& c) { (void)c;     Value x_89787 = c[0]; 
return Value(!truthy(({ const Value t231895 = regex(TX(14377), ""); ({ const Value t231896[] = {get(get(x_89787, NM(524), SITE(149944)), NM(820), SITE(149945))}; invoke(t231895, NM(186), SITE(149946), t231896, uint32_t(1)); }); })));
}
// function 143388
Value w16409(const Call& c) { (void)c;     Value c2_90085 = c[0]; 
return ({ const Value t232761 = c2_90085; ({ const Value t232762[] = {TX(3502), Value(function(w16410, "", 1, {c2_90085}, 2))}; invoke(t232761, NM(2073), SITE(151047), t232762, uint32_t(2)); }); });
}
// put 143747
Value w16463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90259 = c[0]; Value car3_90260 = c[1]; Value w_90261 = c[2]; Value h4_90262 = c[3]; 
if ((!equal(get(self, NM(78), SITE(151487)), i_90259) || !equal(get(self, NM(898), SITE(151488)), car3_90260))) {
(void)({ const Value t233233 = self; ({ const Value t233234[] = {i_90259, car3_90260}; invoke(t233233, NM(2170), SITE(151489), t233234, uint32_t(2)); }); });
}
(void)({ const Value t233235 = self; ({ const Value t233236[] = {w_90261, h4_90262}; invoke(t233235, NM(418), SITE(151490), t233236, uint32_t(2)); }); });
return self;
}
// function 143905
Value w16486(const Call& c) { (void)c;     Value c2_90305 = c[0]; 
if (truthy(({ Value t233337; t233337 = ({ const Value t233338 = get(get(c2_90305, NM(81), SITE(151632)), NM(1417), SITE(151633)); if (t233338.none()) goto L233336; ({ const Value t233339[] = {TX(778)}; invoke(t233338, NM(241), SITE(151634), t233339, uint32_t(1)); }); }); L233336: t233337; }))) {
return undefined;
}
Value st4_90306 = get(c2_90305, NM(1459), SITE(151635)); Value a2_90307 = get(st4_90306, NM(465), SITE(151636)); Value t_90308 = get(st4_90306, NM(94), SITE(151637));
(void)({ const double t233340 = (0.1 + (0.06 * std::sin((num(get(c2_90305, NM(93), SITE(151638))) * 0.5)))); set(st4_90306, NM(465), Value(t233340), SITE(151639)); t233340; });
(void)({ const Value t233341 = get(c2_90305, NM(93), SITE(151640)); set(st4_90306, NM(94), t233341, SITE(151641)); t233341; });
(void)({ const double t233342 = (num(get(c2_90305, NM(93), SITE(151642))) * 3.0); set(st4_90306, NM(2016), Value(t233342), SITE(151643)); t233342; });
(void)({ const double t233344 = ({ double t233343 = (9.25 * num(get(c2_90305, NM(93), SITE(151644)))); (t233343 - (2.7 * std::cos((num(get(c2_90305, NM(93), SITE(151645))) * 0.5)))); }); set(st4_90306, NM(3512), Value(t233344), SITE(151646)); t233344; });
(void)({ const double t233346 = ({ double t233345 = (1.35 * num(get(c2_90305, NM(93), SITE(151647)))); (t233345 - (1.62 * std::cos((num(get(c2_90305, NM(93), SITE(151648))) * 0.5)))); }); set(st4_90306, NM(896), Value(t233346), SITE(151649)); t233346; });
(void)({ const Value t233347 = st4_90306; ({ const Value t233348[] = {get(c2_90305, NM(0), SITE(151650))}; invoke(t233347, NM(3523), SITE(151651), t233348, uint32_t(1)); }); });
(void)({ const Value t233349 = a2_90307; set(st4_90306, NM(465), t233349, SITE(151652)); t233349; });
(void)({ const Value t233350 = t_90308; set(st4_90306, NM(94), t233350, SITE(151653)); t233350; });
return undefined;
}
// cups 144645
Value w16580(const Call& c) { (void)c;     Value p_90473 = c[0]; Value V3_90474 = c[1]; Value P14_90475 = c[2]; Value s2_90476 = c[3]; 
Value n3_90477 = ({ const Value t233748 = get(s2_90476, NM(2926), SITE(151888)); !t233748.none() ? t233748 : Value(2.0); }); Value q2_90478 = ({ const Value t233749 = listed({listed({TX(3655), Value(0.68), Value(0.205)}), listed({TX(3652), Value(0.16), Value((-0.01))}), listed({TX(3650), Value(1.04), Value(0.735)}), listed({TX(3656), Value(0.76), Value(0.65)}), listed({TX(3651), Value(0.3), Value(0.5)})}); ({ const Value t233750[] = {Value(0.0), n3_90477}; invoke(t233749, NM(187), SITE(151889), t233750, uint32_t(2)); }); });
for (Walk t233751(q2_90478); t233751.next();) { const Value t233752 = listOf(t233751.now()); Value id_90479 = element(t233752, 0.0); Value a2_90480 = element(t233752, 1.0); Value b_90481 = element(t233752, 2.0);
{
Value t_90482 = element(get(P14_90475, NM(6), SITE(151890)), id_90479);
if (truthy(t_90482)) {
(void)({ const Value t233753 = p_90473; ({ const Value t233754[] = {({ const Value t233755 = V3_90474; ({ const Value t233756[] = {add(get(t_90482, NM(0), SITE(151891)), a2_90480)}; invoke(t233755, NM(76), SITE(151892), t233756, uint32_t(1)); }); }), Value(({ Value t233758 = get(V3_90474, NM(799), SITE(151893)); (num(t233758) - ({ Value t233757 = add(get(t_90482, NM(33), SITE(151894)), b_90481); (num(t233757) * num(get(V3_90474, NM(107), SITE(151895)))); })); })), Value(function(w16581, "", 1, {q2_90478, id_90479}, 2))}; invoke(t233753, NM(6), SITE(151896), t233754, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 144884
Value w16629(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90598 = c.fn->held_()[0];  Value p2_90604 = c[0]; 
(void)({ const Value t234092[] = {p2_90604, made(SHAPE(687), {get(c2_90598, NM(93), SITE(152151))})}; call(G.mouse_3760, undefined, t234092, uint32_t(2)); });
(void)({ const Value t234093 = p2_90604; ({ const Value t234094[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(3974), TX(3697), Value(0.003)}; invoke(t234093, NM(97), SITE(152152), t234094, uint32_t(7)); }); });
return undefined;
}
// function 145163
Value w16678(const Call& c) { (void)c;   const double u_90745 = num(c.fn->held_()[0]);  Value p3_90748 = c[0]; 
(void)({ const Value t234397 = p3_90748; ({ const Value t234398[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_90745)), TX(14626)}; invoke(t234397, NM(97), SITE(152387), t234398, uint32_t(5)); }); });
{ double n3_90749 = 0.0;
for (; (n3_90749 < 4.0); (n3_90749 = (n3_90749 + 1.0))) {
(void)({ const Value t234400 = p3_90748; ({ const Value t234401[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_90749 * 0.022) * u_90745)))}), listed({Value(0.055), Value((0.015 + ((n3_90749 * 0.022) * u_90745)))})}), TX(2428), Value(0.006)}; invoke(t234400, NM(156), SITE(152388), t234401, uint32_t(3)); }); });
} }
return undefined;
}
// function 145248
Value w16707(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145834
Value w16800(const Call& c) { (void)c;     Value c2_90936 = c[0]; 
return Value(!truthy(get(c2_90936, NM(1842), SITE(152817))));
}
// at 146634
Value w16880(const Call& c) { (void)c;   const Value a2_91137 = c.fn->held_()[0];  Value t_91139 = c[0]; 
Value q2_91140 = ({ const Value t235537 = a2_91137; ({ const Value t235538[] = {t_91139}; invoke(t235537, NM(6), SITE(153260), t235538, uint32_t(1)); }); });
return ({ Obj* t235539 = object(2); copyInto(t235539, q2_91140); t235539->put(NM(508), ({ Arr* t235540 = array(1); spread(t235540, ({ const Value t235541 = get(q2_91140, NM(508), SITE(153261)); truthy(t235541) ? t235541 : Value(array()); })); Value{t235540}; })); Value{t235539}; });
}
// function 147307
Value w16999(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91476 = c.fn->held_()[0];   
Value g_91477 = get(({ Value t236558 = G.ART_1119; element(t236558, get(G14_91476, NM(78), SITE(153868))); }), NM(228), SITE(153869)); Value l_91478 = ({ const Value t236564 = ({ const Value t236563 = ({ const Value t236561 = (truthy(({ const Value t236559 = global(NM(126), SITE(153870)); ({ const Value t236560[] = {g_91477}; invoke(t236559, NM(1505), SITE(153871), t236560, uint32_t(1)); }); })) ? g_91477 : listed({g_91477})); ({ const Value t236562[] = {Value(function(w17000, "", 1, {}, 2))}; invoke(t236561, NM(41), SITE(153872), t236562, uint32_t(1)); }); }); invoke(t236563, NM(605), SITE(153873), nullptr, uint32_t(0)); }); ({ const Value t236565[] = {Value(function(w17003, "", 1, {G14_91476}, 2))}; invoke(t236564, NM(4), SITE(153874), t236565, uint32_t(1)); }); });
if ((!equal(get(G14_91476, NM(9), SITE(153875)), TX(2311)) || !truthy(lengthOf(l_91478, SITE(153876))))) {
return listed({Value((num(get(get(G14_91476, NM(330), SITE(153877)), NM(0), SITE(153878))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot7_91479 = ({ const Value t236566 = l_91478; ({ const Value t236567[] = {Value(function(w17004, "", 2, {}, 2))}; invoke(t236566, NM(473), SITE(153879), t236567, uint32_t(1)); }); }); double top2_91480 = num(({ const Value t236568 = global(NM(39), SITE(153880)); ({ Arr* t236569 = array(1); spread(t236569, ({ const Value t236570 = l_91478; ({ const Value t236571[] = {Value(function(w17005, "", 1, {}, 2))}; invoke(t236570, NM(41), SITE(153881), t236571, uint32_t(1)); }); })); const Value t236569r = invoke(t236568, NM(252), SITE(153882), t236569->a, uint32_t(t236569->n)); keep(t236569); t236569r; }); })); Value head5_91481 = ({ const Value t236574 = ({ const Value t236572 = l_91478; ({ const Value t236573[] = {Value(function(w17006, "", 1, {Value(top2_91480)}, 2))}; invoke(t236572, NM(4), SITE(153883), t236573, uint32_t(1)); }); }); ({ const Value t236575[] = {Value(function(w17007, "", 2, {}, 2))}; invoke(t236574, NM(473), SITE(153884), t236575, uint32_t(1)); }); }); double a2_91482 = ({ double t236578 = ({ Value t236576 = element(head5_91481, 1.0); (num(t236576) - num(element(foot7_91479, 1.0))); }); std::atan2(t236578, ({ Value t236577 = element(foot7_91479, 0.0); (num(t236577) - num(element(head5_91481, 0.0))); })); });
return listed({Value((num(element(foot7_91479, 0.0)) - 0.06)), add(element(foot7_91479, 1.0), Value(0.13)), Value(a2_91482)});
}
// whoFor 148524
Value w17093(const Call& c) { (void)c;     Value a2_91713 = c[0]; 
Value w_91714 = ({ Value t236939 = made(SHAPE(2379), {element(a2_91713, 3.0), element(a2_91713, 2.0), element(a2_91713, 3.0), element(a2_91713, 3.0)}); element(t236939, element(a2_91713, 0.0)); });
return (equal(w_91714, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_91714);
}
// function 148838
Value w17107(const Call& c) { (void)c;     Value p2_91741 = c[0]; 
return ({ const Value t236965 = p2_91741; ({ const Value t236966[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(13147), Value(1.0), Value(0.004)}; invoke(t236965, NM(97), SITE(154124), t236966, uint32_t(7)); }); });
}
// function 148890
Value w17121(const Call& c) { (void)c;   const Value x_91773 = c.fn->held_()[0];  Value p_91779 = c[0]; 
return ({ const Value t237066 = p_91779; ({ const Value t237067[] = {Value((num(x_91773) - 0.5)), Value(0.0), Value(function(w17122, "", 1, {}, 2))}; invoke(t237066, NM(404), SITE(154202), t237067, uint32_t(3)); }); });
}
// function 148904
Value w17128(const Call& c) { (void)c;   const Value x_91793 = c.fn->held_()[0]; const Value t_91790 = c.fn->held_()[1]; const bool sit2_91794 = truthy(c.fn->held_()[2]); const Value u_91792 = c.fn->held_()[3]; const bool back4_91791 = truthy(c.fn->held_()[4]);  Value p_91795 = c[0]; 
return ({ const Value t237098 = p_91795; ({ const Value t237099[] = {x_91793, Value(0.0), Value(function(w17129, "", 1, {t_91790, Value(sit2_91794), u_91792}, 2)), Value(0.0), Value((back4_91791 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t237098, NM(404), SITE(154231), t237099, uint32_t(6)); }); });
}
// at 149135
Value w17195(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91996 = c.fn->held_()[0]; const Value t0_91997 = c.fn->held_()[1]; const Value x_91995 = c.fn->held_()[2];  Value t_91998 = c[0]; 
Value m3_91999 = ({ const Value t237640 = w_91996; ({ const Value t237641[] = {t_91998}; invoke(t237640, NM(6), SITE(154675), t237641, uint32_t(1)); }); });
return made(SHAPE(2344), {m3_91999, (truthy(({ const Value t237642[] = {t_91998, t0_91997, add(t0_91997, Value(3.2))}; call(G.on9_4650, undefined, t237642, uint32_t(3)); })) ? listed({Value(function(w17196, "", 1, {x_91995, t_91998}, 2))}) : Value(array()))});
}
// function 149354
Value w17245(const Call& c) { (void)c;   const Value file2_92077 = c.fn->held_()[0];  Value r_92081 = c[0]; 
if (!truthy(get(r_92081, NM(1220), SITE(154841)))) {
throw Thrown{({ Value t237826 = add(file2_92077, TX(183)); add(t237826, get(r_92081, NM(2351), SITE(154842))); })};
}
return ({ const Value t237827 = r_92081; invoke(t237827, NM(3381), SITE(154843), nullptr, uint32_t(0)); });
}
// drop 149813
Value w17297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92251 = c[0]; Value t238370 = c[1]; if (t238370.undef()) t238370 = Value(0.06); Value s2_92252 = t238370; 
(void)({ const Value t238371 = get(self, NM(1323), SITE(155309)); ({ const Value t238372[] = {v_92251}; invoke(t238371, NM(471), SITE(155310), t238372, uint32_t(1)); }); });
if (truthy(({ const bool t238373 = !truthy(get(v_92251, NM(814), SITE(155311))); t238373 ? Value(t238373) : get(v_92251, NM(896), SITE(155312)); }))) {
return undefined;
}
Value a2_92253 = get(get(v_92251, NM(3375), SITE(155313)), NM(3376), SITE(155314));
{ try {
if (({ Value t238375 = get(v_92251, NM(127), SITE(155315)); less(t238375, add(a2_92253, Value(0.005)), 1); })) {
{
(void)({ const Value t238376 = null; set(get(v_92251, NM(814), SITE(155316)), NM(3406), t238376, SITE(155317)); t238376; });
(void)({ const Value t238377 = get(v_92251, NM(814), SITE(155318)); invoke(t238377, NM(912), SITE(155319), nullptr, uint32_t(0)); });
(void)({ const Value t238378 = get(v_92251, NM(192), SITE(155320)); invoke(t238378, NM(3313), SITE(155321), nullptr, uint32_t(0)); });
(void)({ const bool t238379 = true; set(v_92251, NM(896), Value(t238379), SITE(155322)); t238379; });
return undefined;
}
}
(void)({ const Value t238380 = get(get(v_92251, NM(192), SITE(155323)), NM(590), SITE(155324)); ({ const Value t238381[] = {a2_92253}; invoke(t238380, NM(3377), SITE(155325), t238381, uint32_t(1)); }); });
(void)({ const Value t238382 = get(get(v_92251, NM(192), SITE(155326)), NM(590), SITE(155327)); ({ const Value t238383[] = {get(v_92251, NM(449), SITE(155328)), a2_92253}; invoke(t238382, NM(3401), SITE(155329), t238383, uint32_t(2)); }); });
(void)({ const Value t238384 = get(get(v_92251, NM(192), SITE(155330)), NM(590), SITE(155331)); ({ const Value t238385[] = {Value(0.0), add(a2_92253, s2_92252)}; invoke(t238384, NM(3402), SITE(155332), t238385, uint32_t(2)); }); });
(void)({ const Value t238386 = get(v_92251, NM(814), SITE(155333)); ({ const Value t238387[] = {add(add(a2_92253, s2_92252), Value(0.02))}; invoke(t238386, NM(912), SITE(155334), t238387, uint32_t(1)); }); });
}
 catch (Thrown& t238374) { (void)t238374; 
} }
return undefined;
}
// VOICE3 149916
Value w17304(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92268 = c[0]; 
return (truthy(element(G.OWN9_4603, room7_92268)) ? ({ const Value t238468 = get(element(G.OWN9_4603, room7_92268), NM(1322), SITE(155430)); truthy(t238468) ? t238468 : get(element(G.OWN9_4603, room7_92268), NM(2052), SITE(155431)); }) : room7_92268);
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
// next 151397
Value w17561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92945 = ({ const Value t240608 = get(self, NM(3687), SITE(157457)); invoke(t240608, NM(200), SITE(157458), nullptr, uint32_t(0)); });
if (!truthy(q2_92945)) {
return ({ const Value t240609 = self; invoke(t240609, NM(802), SITE(157459), nullptr, uint32_t(0)); });
}
({ const Value t240610 = self; const Value t240612 = get(t240610, NM(1854), SITE(157460)); const double t240613 = (num(t240612) + 1.0); set(t240610, NM(1854), Value(t240613), SITE(157461)); t240613; });
(void)({ Value t240615; t240615 = ({ const Value t240616 = get(self, NM(3283), SITE(157462)); const Value t240617 = get(t240616, NM(1323), SITE(157463)); if (t240617.none()) goto L240614; ({ const Value t240618[] = {get(q2_92945, NM(392), SITE(157464))}; call(t240617, t240616, t240618, uint32_t(1)); }); }); L240614: t240615; });
(void)({ Value t240620; t240620 = ({ const Value t240621 = get(self, NM(870), SITE(157465)); if (t240621.none()) goto L240619; ({ const Value t240622[] = {get(q2_92945, NM(392), SITE(157466)), ({ Value t240623 = get(self, NM(1336), SITE(157467)); element(t240623, get(self, NM(1854), SITE(157468))); })}; invoke(t240621, NM(425), SITE(157469), t240622, uint32_t(2)); }); }); L240619: t240620; });
if (truthy(lengthOf(get(self, NM(3687), SITE(157470)), SITE(157471)))) {
(void)({ Value t240625; t240625 = ({ const Value t240626 = get(self, NM(870), SITE(157472)); if (t240626.none()) goto L240624; ({ const Value t240627[] = {get(element(get(self, NM(3687), SITE(157473)), 0.0), NM(392), SITE(157474)), ({ Value t240628 = get(self, NM(1336), SITE(157475)); element(t240628, add(get(self, NM(1854), SITE(157476)), Value(1.0))); })}; invoke(t240626, NM(425), SITE(157477), t240627, uint32_t(2)); }); }); L240624: t240625; });
}
if (truthy(get(self, NM(870), SITE(157478)))) {
(void)({ Value t240630 = get(self, NM(870), SITE(157480)); ({ const Value t240629 = get(q2_92945, NM(392), SITE(157479)); set(t240630, NM(392), t240629, SITE(157481)); t240629; }); });
}
(void)({ const Value t240632 = ({ const Value t240631[] = {q2_92945}; call(G.dateOf_4752, undefined, t240631, uint32_t(1)); }); set(self, NM(907), t240632, SITE(157482)); t240632; });
(void)({ const double t240633 = 0.0; set(get(self, NM(484), SITE(157483)), NM(825), Value(t240633), SITE(157484)); t240633; });
(void)({ const Value t240634 = get(self, NM(484), SITE(157485)); ({ const Value t240635[] = {({ Obj* t240636 = object(2); t240636->put(NM(3178), ({ const Value t240637 = self; ({ const Value t240638[] = {q2_92945}; invoke(t240637, NM(898), SITE(157486), t240638, uint32_t(1)); }); })); copyInto(t240636, q2_92945); Value{t240636}; }), made(SHAPE(2459), {Value(function(w17562, "done", 0, {self}, 2)), Value(function(w17563, "engine", 1, {q2_92945, self}, 2))})}; invoke(t240634, NM(1003), SITE(157487), t240635, uint32_t(2)); }); });
return undefined;
}
// sign 151934
Value w17635(const Call& c) { (void)c;     Value l_93290 = c[0]; 
return Value(((num(({ Value t241370 = get(element(l_93290, 2.0), NM(191), SITE(157863)); add(t241370, get(element(l_93290, 3.0), NM(191), SITE(157864))); })) / 2.0) + 0.1));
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
// function 152444
Value w17700(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at11_93489 = c.fn->held_()[0];   
return Value((num(at11_93489) - num(get(self, NM(93), SITE(158438)))));
}
// function 152792
Value w17726(const Call& c) { Globals& G = *now_; (void)c;     Value __93687 = c[0]; Value i_93688 = c[1]; 
return listed({({ const Value t242708[] = {Value(1.0), i_93688}; call(G.hash_29, undefined, t242708, uint32_t(2)); }), ({ const Value t242709[] = {Value(2.0), i_93688}; call(G.hash_29, undefined, t242709, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t242710[] = {Value(3.0), i_93688}; call(G.hash_29, undefined, t242710, uint32_t(2)); })), 2.4))))});
}
// function 153583
Value w17851(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_94162 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_94163 = c[0]; 
return ({ const Value t243803 = self; ({ const Value t243804[] = {p2_94163, i_94162->v}; invoke(t243803, NM(786), SITE(159815), t243804, uint32_t(2)); }); });
}
// function 154956
Value w18055(const Call& c) { (void)c;   Box* i_94880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_94878 = c.fn->held_()[1];  Value p2_94881 = c[0]; 
(void)({ const Value t245602 = p2_94881; ({ const Value t245603[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t245605 = listed({TX(14892), TX(3783), TX(15803), TX(15804)}); element(t245605, Jmod(double(i32(num(({ Value t245604 = i_94880->v; add(t245604, Value((num(a2_94878) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t245602, NM(571), SITE(160647), t245603, uint32_t(3)); }); });
return undefined;
}
// function 155047
Value w18071(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94919 = c.fn->held_()[0];  Value p2_94928 = c[0]; 
(void)({ const Value t245740 = p2_94928; ({ const Value t245741[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(2505), G.INK21_4886, Value(0.012)}; invoke(t245740, NM(97), SITE(160687), t245741, uint32_t(7)); }); });
(void)({ const Value t245742 = p2_94928; ({ const Value t245743[] = {Value((less(t_94919, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(14744), Value(0.0)}; invoke(t245742, NM(97), SITE(160688), t245743, uint32_t(6)); }); });
for (Walk t245744(listed({Value((-0.055)), Value(0.055)})); t245744.next();) { Value a2_94929 = t245744.now();
(void)({ const Value t245745 = p2_94928; ({ const Value t245746[] = {a2_94929, Value(0.018), Value(0.018), TX(2477)}; invoke(t245745, NM(80), SITE(160689), t245746, uint32_t(4)); }); });
}
return undefined;
}
// function 155402
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value l_95088 = c[0]; 
return ({ const Value t246201 = l_95088; !truthy(t246201) ? t246201 : ({ const Value t246200[] = {l_95088}; call(G.useHorns2_4237, undefined, t246200, uint32_t(1)); }); });
}
// function 155556
Value w18163(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(469), SITE(161199))) ? ({ const Value t246393 = self; invoke(t246393, NM(857), SITE(161197), nullptr, uint32_t(0)); }) : ({ const Value t246394 = self; ({ const Value t246395[] = {Value(true)}; invoke(t246394, NM(271), SITE(161198), t246395, uint32_t(1)); }); }));
}
// function 156098
Value w18317(const Call& c) { (void)c;   const Value c2_95440 = c.fn->held_()[0];  Value b_95441 = c[0]; 
return Value(({ Value t247551 = get(b_95441, NM(78), SITE(162451)); equal(t247551, get(c2_95440, NM(78), SITE(162452))); }));
}
// ask 156175
static Sleeper g18321(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t247562 = get(global(NM(30), SITE(162466)), NM(919), SITE(162467)); truthy(t247562) ? t247562 : get(self, NM(2524), SITE(162468)); }))) {
co_return undefined;
}
{ bool t247565 = false; Value t247564; try {
Value r_95443 = (co_await Wait{({ const Value t247566[] = {TX(4624), made(SHAPE(2556), {TX(4635)})}; call(global(NM(1213), SITE(162469)), undefined, t247566, uint32_t(2)); })});
if (!truthy(get(r_95443, NM(1220), SITE(162470)))) {
co_return undefined;
}
const Value t247568 = (co_await Wait{({ const Value t247567 = r_95443; invoke(t247567, NM(1221), SITE(162471), nullptr, uint32_t(0)); })}); needObject(t247568); Value v_95444 = get(t247568, NM(141), SITE(162472));
if (!truthy(v_95444)) {
co_return undefined;
}
if (equal(get(self, NM(141), SITE(162473)), null)) {
(void)({ const Value t247569 = v_95444; set(self, NM(141), t247569, SITE(162474)); t247569; });
} else {
if (!equal(v_95444, get(self, NM(141), SITE(162475)))) {
(void)({ const bool t247570 = true; set(self, NM(2524), Value(t247570), SITE(162476)); t247570; });
}
}
}
 catch (Thrown& t247563) { t247565 = true; t247564 = t247563.v; } if (t247565) { 
} }
co_return undefined;
}
Value w18321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// handDown 156752
Value w18364(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_4976) {
return undefined;
}
(void)(G.handSelf_5020 = false);
(void)(G.handOff_5019 = G.handOn_5017);
(void)({ const Value t247923[] = {Value(!truthy(G.handOn_5017))}; call(G.hand4_5021, undefined, t247923, uint32_t(1)); });
(void)(G.handAt_5018 = ({ const Value t247924 = global(NM(997), SITE(162781)); invoke(t247924, NM(907), SITE(162782), nullptr, uint32_t(0)); }));
return undefined;
}
// muchKey 157037
Value w18426(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(288), SITE(163013)), TX(2607)) ? TX(16224) : (equal(get(G.S36_4966, NM(288), SITE(163012)), TX(15)) ? TX(16225) : TX(26)));
}
// function 157226
Value w18454(const Call& c) { (void)c;     Value n3_95567 = c[0]; Value v_95568 = c[1]; 
return (truthy(({ const Value t248263 = global(NM(126), SITE(163105)); ({ const Value t248264[] = {n3_95567}; invoke(t248263, NM(1505), SITE(163106), t248264, uint32_t(1)); }); })) ? n3_95567 : listed({v_95568, n3_95567}));
}
// controls 157266
Value w18485(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad_5152, NM(171), SITE(163342))) ? add(({ Value t248466 = ({ const Value t248465[] = {TX(16263), TX(16264), (equal(get(G.S36_4966, NM(988), SITE(163341)), TX(15)) ? listed({listed({Value(1.0), TX(4457)}), listed({Value(2.0), TX(4458)})}) : listed({TX(4456), TX(4457), TX(4458)})), call(G.boxNow_5009, undefined, nullptr, uint32_t(0))}; call(G.ask_5098, undefined, t248465, uint32_t(4)); }); add(t248466, call(G.padPage_5114, undefined, nullptr, uint32_t(0))); }), TX(16435)) : TX(26)), ({ const Value t248467[] = {TX(16436), TX(16437), listed({listed({Value(1.0), TX(16438)}), listed({Value(0.0), TX(16439)})}), get(get(G.S36_4966, NM(2222), SITE(163343)), NM(1417), SITE(163344)), TX(16440)}; call(G.ask_5098, undefined, t248467, uint32_t(5)); }), ({ const Value t248468[] = {TX(16229), TX(16276), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(2222), SITE(163345)), NM(2798), SITE(163346)), ({ const Value t248470 = ({ Value t248469 = G.TILTED_5086; element(t248469, get(G.tilt_5087, NM(494), SITE(163347))); }); truthy(t248470) ? t248470 : TX(16279); })}; call(G.ask_5098, undefined, t248468, uint32_t(5)); }), ({ const Value t248471[] = {TX(16280), TX(16281), listed({TX(13778), TX(13777)}), get(get(G.S36_4966, NM(2222), SITE(163348)), NM(37), SITE(163349))}; call(G.ask_5098, undefined, t248471, uint32_t(4)); }), ({ const Value t248472[] = {TX(16441), TX(16442), listed({TX(16443), TX(16267), TX(16444)}), get(get(G.S36_4966, NM(2222), SITE(163350)), NM(401), SITE(163351)), TX(16445)}; call(G.ask_5098, undefined, t248472, uint32_t(5)); }), ({ const Value t248473[] = {TX(16446), TX(16447), listed({TX(4726), TX(16448)}), get(get(G.S36_4966, NM(2222), SITE(163352)), NM(173), SITE(163353))}; call(G.ask_5098, undefined, t248473, uint32_t(4)); }), (truthy(get(G.pad_5152, NM(171), SITE(163354))) ? TX(26) : call(G.rumbleAsk_5112, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad_5152, NM(171), SITE(163355))) ? TX(26) : call(G.padPage_5114, undefined, nullptr, uint32_t(0)))});
}
// function 157291
Value w18498(const Call& c) { Globals& G = *now_; (void)c;     Value p_95634 = c[0]; Value i_95635 = c[1]; 
return ({ const Value t248567[] = {p_95634, i_95635, TX(35)}; call(G.padPart_5107, undefined, t248567, uint32_t(3)); });
}
// aid 157706
Value w18566(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95700 = c[0]; 
return ({ const Value t248936[] = {a2_95700}; call(G.helped_5001, undefined, t248936, uint32_t(1)); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f36, "townfolk.js:54 of2"},
{(const void*)f56, "shadows.js:6 u"},
{(const void*)f62, "shadows.js:27 out7"},
{(const void*)f68, "shadows.js:40 turn4"},
{(const void*)f82, "leafwork.js:28 P14"},
{(const void*)w131, "form.js:50 function"},
{(const void*)w147, "waterface.js:36 function"},
{(const void*)f206, "alpsview.js:106 P14"},
{(const void*)f220, "germanyland.js:77 hut2"}, {(const void*)w220, "germanyland.js:77 hut2"},
{(const void*)f322, "road.js:31 near11"},
{(const void*)f457, "massif.js:22 all6"},
{(const void*)w550, "figure.js:197 torch"},
{(const void*)w643, "wildkin.js:16 on"},
{(const void*)w648, "wildkin.js:21 eye"},
{(const void*)w663, "wildkin.js:99 function"},
{(const void*)f690, "stationroom.js:11 side7"},
{(const void*)w715, "stationroom.js:89 function"},
{(const void*)w757, "roadstop.js:55 function"},
{(const void*)w794, "restplace.js:44 function"},
{(const void*)g939, "stationlocal.js:122 function"}, {(const void*)w939, "stationlocal.js:122 function"},
{(const void*)g967, "stationlocal.js:132 function"}, {(const void*)w967, "stationlocal.js:132 function"},
{(const void*)w1030, "stationwild.js:17 function"},
{(const void*)g1079, "stationwild.js:36 function"}, {(const void*)w1079, "stationwild.js:36 function"},
{(const void*)w1084, "stationwild.js:39 function"},
{(const void*)w1094, "stationwild.js:42 function"},
{(const void*)g1178, "stationrest.js:47 function"}, {(const void*)w1178, "stationrest.js:47 function"},
{(const void*)g1180, "stationrest.js:48 function"}, {(const void*)w1180, "stationrest.js:48 function"},
{(const void*)w1205, "stationrest.js:58 function"},
{(const void*)g1288, "stationmoonrest.js:41 function"}, {(const void*)w1288, "stationmoonrest.js:41 function"},
{(const void*)g1343, "stationmoon.js:21 function"}, {(const void*)w1343, "stationmoon.js:21 function"},
{(const void*)f1475, "paint.js:100 picture"},
{(const void*)w1504, "carart.js:1203 function"},
{(const void*)w1631, "roadcut.js:21 function"},
{(const void*)w1635, "roadcut.js:30 function"},
{(const void*)w1642, "roadcut.js:39 function"},
{(const void*)f1753, "roadpaint.js:92 arrows"},
{(const void*)f1969, "roadview.js:422 red"}, {(const void*)w1969, "roadview.js:422 red"},
{(const void*)f2001, "roadview.js:493 h5"},
{(const void*)f2005, "roadview.js:502 face4"},
{(const void*)f2095, "roadview.js:149 PY"}, {(const void*)w2095, "roadview.js:149 PY"},
{(const void*)w2235, "alpsland.js:65 function"},
{(const void*)w2388, "nevadaland.js:177 function"},
{(const void*)w2420, "nevadacity.js:141 function"},
{(const void*)w2509, "africaview.js:141 function"},
{(const void*)w2686, "asiaplaces.js:139 function"},
{(const void*)w2697, "africaplaces.js:48 function"},
{(const void*)f2708, "africaplaces.js:80 medinahouse"}, {(const void*)w2708, "africaplaces.js:80 medinahouse"},
{(const void*)f2716, "africaplaces.js:93 shops"},
{(const void*)f2740, "floridaview.js:71 thicket"},
{(const void*)f2784, "floridaview.js:322 hotel2"}, {(const void*)w2784, "floridaview.js:322 hotel2"},
{(const void*)f2972, "mooncity.js:117 tram"},
{(const void*)f2988, "mooncity.js:131 welders"}, {(const void*)w2988, "mooncity.js:131 welders"},
{(const void*)f3018, "mooncity.js:179 bridge"},
{(const void*)w3116, "moonlockview.js:42 function"},
{(const void*)f3147, "moonlockview.js:111 G14"},
{(const void*)w3156, "moonlockview.js:131 function"},
{(const void*)w3254, "japankit.js:168 function"},
{(const void*)w3293, "japantokyo.js:96 function"},
{(const void*)w3327, "japantokyo.js:160 function"},
{(const void*)w3397, "japantowns.js:30 function"},
{(const void*)f3413, "japansights.js:37 signal"},
{(const void*)w3465, "japanroad.js:7 centre"},
{(const void*)w3524, "gallery.js:17 function"},
{(const void*)w3527, "gallery.js:17 function"},
{(const void*)f3746, "fans.js:26 sheet4"},
{(const void*)w3771, "meet.js:9 blind"},
{(const void*)w3810, "meet.js:82 function"},
{(const void*)f3835, "skin.js:22 mean"},
{(const void*)w3875, "solid.js:17 function"},
{(const void*)f3980, "solid.js:84 quad"},
{(const void*)f4025, "traffic.js:22 who2"},
{(const void*)w4051, "traffic.js:151 function"},
{(const void*)f4096, "fleet.js:6 build5"},
{(const void*)f4117, "clocks.js:203 ringed"},
{(const void*)w4143, "shopwrecks.js:25 function"},
{(const void*)w4242, "realnames.js:18 real2"},
{(const void*)f4310, "builder.js:18 cost"},
{(const void*)f4353, "builder.js:95 seen2"}, {(const void*)w4353, "builder.js:95 seen2"},
{(const void*)w4403, "career.js:327 function"},
{(const void*)w4434, "career.js:384 function"},
{(const void*)f4504, "career.js:690 callAfter"},
{(const void*)f4680, "shopmarta.js:10 put5"},
{(const void*)w4842, "shopdrive.js:41 function"},
{(const void*)w4854, "shopdrive.js:52 function"},
{(const void*)w4901, "shophome.js:64 function"},
{(const void*)w4903, "shophome.js:67 function"},
{(const void*)f4915, "shophome.js:106 idle3"}, {(const void*)w4915, "shophome.js:106 idle3"},
{(const void*)w4922, "shophome.js:111 function"},
{(const void*)w5027, "shopshed.js:226 function"},
{(const void*)f5029, "shopshed.js:229 leaves3"}, {(const void*)w5029, "shopshed.js:229 leaves3"},
{(const void*)w5166, "shopacts.js:56 function"},
{(const void*)w5226, "shopacts.js:162 function"},
{(const void*)f5314, "shopbig.js:29 cup2"},
{(const void*)w5350, "shopfilm.js:53 function"},
{(const void*)w5413, "main.js:381 function"},
{(const void*)w5510, "ready.js:20 function"},
{(const void*)w5527, "roadshape.js:43 known"},
{(const void*)w5569, "motion.js:142 glint"},
{(const void*)w5637, "draw.js:159 function"},
{(const void*)f5679, "draw.js:233 plot2"},
{(const void*)w5708, "dials2.js:30 live"},
{(const void*)w5799, "dials2.js:279 function"},
{(const void*)w5920, "dials.js:101 labels"},
{(const void*)w6034, "dials.js:351 back"},
{(const void*)w6048, "dials.js:364 function"},
{(const void*)w6062, "dials.js:375 function"},
{(const void*)f6116, "dials.js:475 put5"},
{(const void*)w6134, "trains.js:9 isTrain"},
{(const void*)w6145, "shadows.js:12 each"},
{(const void*)w6253, "germanyview.js:87 PX0"},
{(const void*)f6346, "germanydom.js:66 p"},
{(const void*)w6364, "alpsview.js:7 hex"},
{(const void*)w6497, "germanysights.js:64 bigbridge"},
{(const void*)w6503, "germanysights.js:75 onionchurch"},
{(const void*)f6516, "germanysights.js:97 top2"},
{(const void*)w6640, "germanyregions.js:7 blossom"},
{(const void*)w6768, "roadfine.js:4 of"},
{(const void*)f6858, "roadfast.js:49 put5"},
{(const void*)w7122, "figure.js:86 spray"},
{(const void*)w7203, "wildkin.js:11 furry"},
{(const void*)w7239, "roadside.js:31 wet"},
{(const void*)w7309, "stationroom.js:20 constructor"},
{(const void*)w7447, "stationlocal.js:37 function"},
{(const void*)g7456, "stationwild.js:7 function"}, {(const void*)w7456, "stationwild.js:7 function"},
{(const void*)g7490, "stationplays.js:77 function"}, {(const void*)w7490, "stationplays.js:77 function"},
{(const void*)g7511, "stationplays.js:91 function"}, {(const void*)w7511, "stationplays.js:91 function"},
{(const void*)g7624, "stationlife.js:101 all"}, {(const void*)w7624, "stationlife.js:101 all"},
{(const void*)f7681, "stationlife.js:164 n3"},
{(const void*)w7728, "stationlife.js:212 function"},
{(const void*)w7813, "stationlife.js:260 frisbee"},
{(const void*)w7880, "carlines.js:70 bezierCurveTo"},
{(const void*)w8022, "roadage.js:58 function"},
{(const void*)w8037, "roadage.js:78 function"},
{(const void*)w8076, "roadage.js:131 mouth"},
{(const void*)w8120, "cloudpaint.js:24 function"},
{(const void*)w8130, "cloudpaint.js:92 cb"},
{(const void*)w8482, "roadview.js:110 function"},
{(const void*)w8499, "roadview.js:135 poly"},
{(const void*)w8535, "alpssights.js:46 function"},
{(const void*)f8559, "alpssights.js:91 at11"},
{(const void*)f8663, "alpsland.js:61 r"}, {(const void*)w8663, "alpsland.js:61 r"},
{(const void*)w8799, "nevadaview.js:19 tube3"},
{(const void*)w8809, "nevadaview.js:31 ocotillo"},
{(const void*)w8833, "nevadaview.js:137 cars"},
{(const void*)w8891, "nevadaview.js:261 burros"},
{(const void*)w8996, "nevadaland.js:121 function"},
{(const void*)w9059, "nevadathird.js:4 dusk3"},
{(const void*)w9264, "nevadalittles.js:63 function"},
{(const void*)w9388, "nevadacity.js:47 irontower"},
{(const void*)f9626, "africalittles.js:94 bend3"},
{(const void*)w9638, "africaview.js:8 pumpWheel"},
{(const void*)w9685, "africaview.js:54 bathing"},
{(const void*)w9714, "africaview.js:78 function"},
{(const void*)w9768, "africamarket.js:10 function"},
{(const void*)w9783, "africamarket.js:21 function"},
{(const void*)w9808, "africamarket.js:40 function"},
{(const void*)w9809, "africamarket.js:41 oranges"},
{(const void*)w9821, "africamarket.js:58 along"},
{(const void*)w9866, "asiaview.js:48 banyan"},
{(const void*)w9946, "asiaview.js:304 stall"},
{(const void*)w9974, "asiaview.js:350 fallen"},
{(const void*)w10139, "africaplaces.js:116 capefarm"},
{(const void*)w10142, "africaplaces.js:118 tasting"},
{(const void*)w10230, "africaplaces.js:225 cococlimb"},
{(const void*)w10267, "africa.js:55 species"},
{(const void*)w10623, "floridaplaces.js:7 dark2"},
{(const void*)w10662, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w10685, "floridaplaces.js:179 posthouses"},
{(const void*)w10720, "floridaplaces.js:209 function"},
{(const void*)w10761, "floridaplaces.js:247 boardwalk"},
{(const void*)w10809, "floridacity.js:9 free"},
{(const void*)w10937, "moonplace.js:40 depthAt"},
{(const void*)f10971, "moonstamp.js:58 r"},
{(const void*)w10979, "moonstamp.js:66 column"},
{(const void*)w11019, "moontown.js:43 function"},
{(const void*)w11022, "moontown.js:45 campus"},
{(const void*)w11053, "moontown.js:79 hives"},
{(const void*)w11578, "japanplaces.js:51 swanboats"},
{(const void*)w11582, "japanplaces.js:55 onsenhotel"},
{(const void*)w11626, "japanroad.js:10 deckAt"},
{(const void*)w11660, "japanlittles.js:55 keitruckpark"},
{(const void*)w11669, "japanlittles.js:62 granny"},
{(const void*)w11792, "japan.js:5 during"},
{(const void*)w11822, "japan.js:73 species"},
{(const void*)w11855, "stamps.js:19 paint"},
{(const void*)w11888, "stamps.js:70 function"},
{(const void*)w12000, "moon.js:17 linesOf"},
{(const void*)w12079, "moon.js:84 function"},
{(const void*)w12136, "moon.js:127 function"},
{(const void*)w12170, "moon.js:145 function"},
{(const void*)w12173, "moon.js:146 o"},
{(const void*)w12222, "moon.js:170 km"},
{(const void*)f12234, "moon.js:190 r"},
{(const void*)w12236, "moon.js:193 measure"},
{(const void*)w12260, "moon.js:225 mesh"},
{(const void*)w12312, "houses.js:9 hintOf"},
{(const void*)w12328, "meet.js:1 wall"},
{(const void*)w12360, "loose.js:50 move"},
{(const void*)w12414, "scene.js:71 function"},
{(const void*)w12417, "scene.js:74 function"},
{(const void*)f12460, "scene.js:106 arch3"},
{(const void*)w12519, "scene.js:175 function"},
{(const void*)g12584, "sky.js:13 making"}, {(const void*)w12584, "sky.js:13 making"},
{(const void*)w12642, "solid.js:4 hex5"},
{(const void*)w12812, "traffic.js:299 keip"},
{(const void*)w12890, "traffic.js:465 face"},
{(const void*)w12944, "traffic.js:544 mirrorglass"},
{(const void*)w12976, "traffic.js:609 back"},
{(const void*)w13006, "traffic.js:649 function"},
{(const void*)w13165, "young.js:117 bonnet"},
{(const void*)w13175, "young.js:257 bonnet"},
{(const void*)w13276, "street.js:316 draw"},
{(const void*)w13315, "icons.js:15 mir"},
{(const void*)w13381, "icons.js:707 bonnet"},
{(const void*)w13429, "cars3.js:378 dash"},
{(const void*)w13457, "cars2.js:177 function"},
{(const void*)w13463, "cars2.js:204 draw"},
{(const void*)w13557, "hoods.js:80 draw"},
{(const void*)w13588, "maker.js:6 mesh"},
{(const void*)w13640, "rules.js:38 levelName"},
{(const void*)w13659, "herd.js:23 function"},
{(const void*)w13704, "moonview.js:86 moves"},
{(const void*)f13833, "view.js:80 one7"},
{(const void*)w13849, "view.js:113 function"},
{(const void*)w13992, "room.js:34 function"},
{(const void*)w14204, "shopthings.js:1 engine"},
{(const void*)w14261, "shopthings.js:34 t"},
{(const void*)w14262, "shopthings.js:35 shade"},
{(const void*)w14589, "crash.js:12 constructor"},
{(const void*)w14651, "ride.js:43 right"},
{(const void*)w14786, "rival.js:5 along2"},
{(const void*)w14806, "crowd.js:67 function"},
{(const void*)w14922, "surroundlife.js:29 function"},
{(const void*)w15053, "surroundlife.js:167 function"},
{(const void*)w15119, "surroundlife.js:211 function"},
{(const void*)w15218, "surround.js:130 function"},
{(const void*)w15246, "surround.js:160 function"},
{(const void*)w15276, "surround.js:185 sees"},
{(const void*)w15296, "surround.js:218 function"},
{(const void*)w15321, "surround.js:246 function"},
{(const void*)w15385, "station.js:98 function"},
{(const void*)w15388, "station.js:104 guests"},
{(const void*)w15544, "announcer.js:81 figures"},
{(const void*)w15689, "tour.js:29 put"},
{(const void*)w15712, "tour.js:59 steer"},
{(const void*)f15736, "tour.js:115 d"}, {(const void*)w15736, "tour.js:115 d"},
{(const void*)w15746, "tour.js:158 flat9"},
{(const void*)w15793, "pad.js:35 code"},
{(const void*)w15983, "career.js:451 text"},
{(const void*)w16008, "career.js:458 text"},
{(const void*)w16050, "career.js:514 function"},
{(const void*)w16103, "career.js:557 function"},
{(const void*)w16155, "career.js:641 function"},
{(const void*)w16196, "career.js:873 function"},
{(const void*)w16205, "career.js:877 function"},
{(const void*)w16264, "career.js:925 function"},
{(const void*)w16409, "shoprudy.js:66 function"},
{(const void*)w16463, "shopmarta.js:6 put"},
{(const void*)w16486, "shopmarta.js:44 function"},
{(const void*)w16580, "shopollie.js:77 cups"},
{(const void*)w16629, "shopollie.js:110 function"},
{(const void*)w16678, "shopollie.js:181 function"},
{(const void*)w16707, "shopollie.js:191 function"},
{(const void*)w16800, "shophome.js:8 function"},
{(const void*)w16880, "shophome.js:123 at"},
{(const void*)w16999, "shopshed.js:101 function"},
{(const void*)w17093, "shopacts.js:184 whoFor"},
{(const void*)w17107, "shoplife.js:20 function"},
{(const void*)w17121, "shoplife.js:23 function"},
{(const void*)w17128, "shoplife.js:25 function"},
{(const void*)w17195, "shoplife.js:46 at"},
{(const void*)w17245, "shopvoice.js:46 function"},
{(const void*)w17297, "shopsound.js:55 drop"},
{(const void*)w17304, "shop.js:10 VOICE3"},
{(const void*)w17314, "shop.js:27 act"},
{(const void*)w17561, "shopfilm.js:44 next"},
{(const void*)w17635, "firstplaces.js:117 sign"},
{(const void*)w17650, "firstplaces.js:134 truck2"},
{(const void*)w17700, "firstevening.js:68 function"},
{(const void*)w17726, "firstevening.js:136 function"},
{(const void*)w17851, "tin.js:114 function"},
{(const void*)w18055, "weekcard.js:157 function"},
{(const void*)w18071, "weekcard.js:168 function"},
{(const void*)w18141, "careerview.js:68 function"},
{(const void*)w18163, "careerview.js:100 function"},
{(const void*)w18317, "main.js:50 function"},
{(const void*)g18321, "main.js:77 ask"}, {(const void*)w18321, "main.js:77 ask"},
{(const void*)w18364, "main.js:212 handDown"},
{(const void*)w18426, "main.js:249 muchKey"},
{(const void*)w18454, "main.js:286 function"},
{(const void*)w18485, "main.js:307 controls"},
{(const void*)w18498, "main.js:320 function"},
{(const void*)w18566, "main.js:393 aid"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
