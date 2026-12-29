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
// chop 9106
Value f134(Value here3_7218, Value t_7219) { Globals& G = *now_; 
double h4_7220 = Jmod((Jmod(num(t_7219), 24.0) + 24.0), 24.0); double day17_7221 = (0.16 + (0.84 * std::exp((-Jpow(((h4_7220 - 14.8) / 4.3), 2.0))))); Value v_7222 = ({ const Value t1558 = get(here3_7218, NM(285), SITE(1019)); !t1558.none() ? t1558 : Value(2.0); }); Value k_7223 = ({ const Value t1559[] = {Value(day17_7221), Value(1.0), ({ const Value t1560[] = {v_7222, Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t1560, uint32_t(3)); })}; call(G.mix_26, undefined, t1559, uint32_t(3)); });
return ({ const Value t1561[] = {({ const Value t1562[] = {Value(({ double t1564 = (num(v_7222) * num(k_7223)); (t1564 + (0.5 * num(({ const Value t1563 = get(here3_7218, NM(69), SITE(1020)); truthy(t1563) ? t1563 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_28, undefined, t1562, uint32_t(3)); })}; call(G.clamp_25, undefined, t1561, uint32_t(1)); });
}
// at11 9120
Value f136(Value o_7237, double a2_7238, Value view10_7231, Value box10_7228, double w_7233, Value f3_7230, Value K_7224, Value here3_7226) { Globals& G = *now_; 
double d_7239 = (num(get(o_7237, NM(293), SITE(1042))) - num(view10_7231));
(void)(d_7239 = ({ double t1576 = d_7239; (t1576 - ({ double t1575 = G.TAU8_318; (t1575 * Jround(({ double t1574 = d_7239; (t1574 / G.TAU8_318); }))); })); }));
return listed({({ Value t1581 = add(get(box10_7228, NM(0), SITE(1043)), Value((w_7233 / 2.0))); add(t1581, Value((num(f3_7230) * (truthy(({ Value t1579; t1579 = ({ const Value t1580 = get(K_7224, NM(92), SITE(1044)); if (t1580.none()) goto L1578; get(t1580, NM(40), SITE(1045)); }); L1578: t1579; })) ? d_7239 : std::tan(num(({ const Value t1577[] = {Value(d_7239), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t1577, uint32_t(3)); }))))))); }), Value(({ double t1583 = (a2_7238 * (1.0 - num(({ const Value t1582[] = {Value(std::fabs(d_7239)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t1582, uint32_t(3)); })))); (t1583 * (1.0 - (num(get(here3_7226, NM(159), SITE(1046))) * 0.9))); }))});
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
// on 24568
Value w643(const Call& c) { (void)c;   Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_10381 = c[0]; 
(void)(c2_10363->v = x2_10381);
return undefined;
}
// function 26556
Value w715(const Call& c) { (void)c;   const Value x_10979 = c.fn->held_()[0]; const double y02_10988 = num(c.fn->held_()[1]); const double h4_10989 = num(c.fn->held_()[2]); const bool till2_10987 = truthy(c.fn->held_()[3]); const Value w_10980 = c.fn->held_()[4];  Value e_10991 = c[0]; 
return listed({listed({x_10979, Value((y02_10988 + ((num(e_10991) * h4_10989) / (till2_10987 ? 4.0 : 5.0))))}), listed({add(x_10979, w_10980), Value((y02_10988 + ((num(e_10991) * h4_10989) / (till2_10987 ? 4.0 : 5.0))))})});
}
// run9 26732
Value f728(Value z_11080, double al_11081, double w_11082, Value c2_11050, double n3_11064, Value XS_11063, Value PX_11055, Value PY_11056, Value world_11051, Value css11_11052, Value mark_11069) { 
(void)({ const Value t11851 = c2_11050; invoke(t11851, NM(132), SITE(7606), nullptr, uint32_t(0)); });
{ double q2_11083 = 0.0;
for (; (q2_11083 <= n3_11064); (q2_11083 = (q2_11083 + 1.0))) {
{
Value X_11084 = element(XS_11063, q2_11083); Value Z5_11085 = ({ const Value t11853[] = {X_11084}; call(z_11080, undefined, t11853, uint32_t(1)); });
(void)({ const Value t11854 = c2_11050; const Value t11855 = element(t11854, (truthy(q2_11083) ? TX(87) : TX(88))); ({ const Value t11856[] = {({ const Value t11857[] = {X_11084, Z5_11085}; call(PX_11055, undefined, t11857, uint32_t(2)); }), ({ const Value t11858[] = {({ const Value t11859 = world_11051; ({ const Value t11860[] = {X_11084}; invoke(t11859, NM(338), SITE(7607), t11860, uint32_t(1)); }); }), Z5_11085}; call(PY_11056, undefined, t11858, uint32_t(2)); })}; call(t11855, t11854, t11856, uint32_t(2)); }); });
}
} }
(void)({ const Value t11862 = ({ const Value t11861[] = {mark_11069, Value(al_11081)}; call(css11_11052, undefined, t11861, uint32_t(2)); }); set(c2_11050, NM(131), t11862, SITE(7608)); t11862; });
(void)({ const double t11863 = w_11082; set(c2_11050, NM(135), Value(t11863), SITE(7609)); t11863; });
(void)({ const Value t11864 = c2_11050; invoke(t11864, NM(136), SITE(7610), nullptr, uint32_t(0)); });
return undefined;
}
// slab2 27482
Value f772(Value xa_11312, Value xb_11313, Value za_11314, Value zb_11315, Value q2_11316, Value al_11317, Value X02_11285, Value X12_11286, Value c2_11278, Value css11_11280, Value PX_11283, Value PY_11284, Value world_11279) { Globals& G = *now_; if (missing(al_11317)) al_11317 = Value(1.0); 
if ((less(xb_11313, X02_11285, 0) || less(xa_11312, X12_11286, 1))) {
return undefined;
}
(void)({ const Value t12350 = c2_11278; invoke(t12350, NM(132), SITE(7964), nullptr, uint32_t(0)); });
(void)({ const Value t12351 = c2_11278; ({ Arr* t12352 = array(1); spread(t12352, f769(xa_11312, za_11314, PX_11283, PY_11284, world_11279)); const Value t12352r = invoke(t12351, NM(139), SITE(7965), t12352->a, uint32_t(t12352->n)); keep(t12352); t12352r; }); });
(void)({ const Value t12353 = c2_11278; ({ Arr* t12354 = array(1); spread(t12354, f769(xb_11313, za_11314, PX_11283, PY_11284, world_11279)); const Value t12354r = invoke(t12353, NM(138), SITE(7966), t12354->a, uint32_t(t12354->n)); keep(t12354); t12354r; }); });
(void)({ const Value t12355 = c2_11278; ({ Arr* t12356 = array(1); spread(t12356, f769(xb_11313, zb_11315, PX_11283, PY_11284, world_11279)); const Value t12356r = invoke(t12355, NM(138), SITE(7967), t12356->a, uint32_t(t12356->n)); keep(t12356); t12356r; }); });
(void)({ const Value t12357 = c2_11278; ({ Arr* t12358 = array(1); spread(t12358, f769(xa_11312, zb_11315, PX_11283, PY_11284, world_11279)); const Value t12358r = invoke(t12357, NM(138), SITE(7968), t12358->a, uint32_t(t12358->n)); keep(t12358); t12358r; }); });
(void)({ const Value t12359 = c2_11278; invoke(t12359, NM(137), SITE(7969), nullptr, uint32_t(0)); });
(void)({ const Value t12361 = ({ const Value t12360[] = {q2_11316, al_11317}; call(css11_11280, undefined, t12360, uint32_t(2)); }); set(c2_11278, NM(49), t12361, SITE(7970)); t12361; });
(void)({ const Value t12362[] = {Value(function(w773, "", 0, {c2_11278}, 2))}; call(G.plain_308, undefined, t12362, uint32_t(1)); });
return undefined;
}
Value w772(const Call& c) { (void)c; const Value X02_11285 = c.fn->held_()[0]; const Value X12_11286 = c.fn->held_()[1]; const Value c2_11278 = c.fn->held_()[2]; const Value css11_11280 = c.fn->held_()[3]; const Value PX_11283 = c.fn->held_()[4]; const Value PY_11284 = c.fn->held_()[5]; const Value world_11279 = c.fn->held_()[6]; return Value(f772(c[0], c[1], c[2], c[3], c[4], c[5], X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279)); }
// function 28075
static Sleeper g831(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11573 = c[0]; 
Value a2_11574 = ({ const Value t13183 = S37_11573; ({ const Value t13184[] = {({ const Value t13185 = S37_11573; ({ const Value t13186[] = {TX(16), TX(867), TX(653)}; invoke(t13185, NM(887), SITE(8369), t13186, uint32_t(3)); }); }), ({ const Value t13187 = S37_11573; ({ const Value t13188[] = {TX(35), TX(32)}; invoke(t13187, NM(887), SITE(8370), t13188, uint32_t(2)); }); })}; invoke(t13183, NM(888), SITE(8371), t13184, uint32_t(2)); }); });
(void)({ const double t13189 = 1.0; set(a2_11574, NM(117), Value(t13189), SITE(8372)); t13189; });
(void)({ const Value t13190 = TX(909); set(a2_11574, NM(10), t13190, SITE(8373)); t13190; });
(void)({ const Value t13192 = ({ const Value t13191 = TX(910); set(a2_11574, NM(84), t13191, SITE(8374)); t13191; }); set(a2_11574, NM(433), t13192, SITE(8375)); t13192; });
(void)(co_await Each{({ const Value t13193 = a2_11574; ({ const Value t13194[] = {get(S37_11573, NM(0), SITE(8376)), get(S37_11573, NM(74), SITE(8377)), made(SHAPE(174), {Value(true), Value(0.9)})}; invoke(t13193, NM(886), SITE(8378), t13194, uint32_t(3)); }); })});
Value c2_11575 = ({ const Value t13195 = S37_11573; ({ const Value t13196[] = {TX(911), add(get(S37_11573, NM(0), SITE(8379)), Value(0.8)), get(S37_11573, NM(74), SITE(8380))}; invoke(t13195, NM(895), SITE(8381), t13196, uint32_t(3)); }); });
(void)({ const Value t13197 = ({ 0.0; undefined; }); set(a2_11574, NM(10), t13197, SITE(8382)); t13197; });
(void)({ const double t13198 = 0.0; set(a2_11574, NM(433), Value(t13198), SITE(8383)); t13198; });
{ double i_11576 = 0.0;
for (; (i_11576 < 5.0); (i_11576 = (i_11576 + 1.0))) {
{
(void)(co_await Each{({ const Value t13200 = a2_11574; ({ const Value t13201[] = {TX(166), Value(1.3), made(SHAPE(175), {Value(1.0), TX(795)})}; invoke(t13200, NM(890), SITE(8384), t13201, uint32_t(3)); }); })});
(void)({ const Value t13202 = S37_11573; ({ const Value t13203[] = {TX(912), Value((-20.0)), c2_11575}; invoke(t13202, NM(870), SITE(8385), t13203, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t13204 = a2_11574; ({ const Value t13205[] = {TX(667), Value(1.6)}; invoke(t13204, NM(890), SITE(8386), t13205, uint32_t(2)); }); })});
(void)({ const bool t13206 = true; set(c2_11575, NM(896), Value(t13206), SITE(8387)); t13206; });
(void)(co_await Each{({ const Value t13207 = a2_11574; ({ const Value t13208[] = {Value(6.0)}; invoke(t13207, NM(331), SITE(8388), t13208, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13209 = a2_11574; ({ const Value t13210[] = {TX(743), Value(2.0)}; invoke(t13209, NM(890), SITE(8389), t13210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13211 = a2_11574; invoke(t13211, NM(892), SITE(8390), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28822
static Sleeper g965(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_11846 = c.fn->held_()[0]; const Value S37_11839 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14806 = d_11846; ({ const Value t14807[] = {add(element(get(S37_11839, NM(288), SITE(9486)), 1.0), Value(7.0)), get(d_11846, NM(74), SITE(9487)), made(SHAPE(169), {Value(0.9)})}; invoke(t14806, NM(886), SITE(9488), t14807, uint32_t(3)); }); })});
(void)({ const bool t14808 = true; set(d_11846, NM(896), Value(t14808), SITE(9489)); t14808; });
co_return undefined;
}
Value w965(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g965(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29061
static Sleeper g999(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11923 = c[0]; 
Value l_11924 = ({ const Value t15349 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15350[] = {Value(function(w1000, "", 0, {S37_11923}, 2))}; invoke(t15349, NM(41), SITE(9857), t15350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15351 = S37_11923; ({ Arr* t15352 = array(1); spread(t15352, ({ const Value t15353 = l_11924; ({ const Value t15354[] = {Value(function(w1001, "", 2, {S37_11923}, 2))}; invoke(t15353, NM(41), SITE(9858), t15354, uint32_t(1)); }); })); const Value t15352r = invoke(t15351, NM(232), SITE(9859), t15352->a, uint32_t(t15352->n)); keep(t15352); t15352r; }); })});
for (Walk t15355(l_11924); t15355.next();) { Value a2_11927 = t15355.now();
(void)({ const double t15356 = 1.0; set(a2_11927, NM(85), Value(t15356), SITE(9860)); t15356; });
}
for (Walk t15357(listed({listed({TX(711), Value(6.0)}), listed({TX(769), Value(6.0)}), listed({TX(956), Value(6.0)}), listed({TX(931), Value(4.0)}), listed({TX(711), Value(5.0)})})); t15357.next();) { const Value t15358 = listOf(t15357.now()); Value p_11928 = element(t15358, 0.0); Value d_11929 = element(t15358, 1.0);
(void)(co_await Each{({ const Value t15359 = S37_11923; ({ Arr* t15360 = array(1); spread(t15360, ({ const Value t15361 = l_11924; ({ const Value t15362[] = {Value(function(w1002, "", 2, {S37_11923, p_11928, d_11929}, 2))}; invoke(t15361, NM(41), SITE(9861), t15362, uint32_t(1)); }); })); const Value t15360r = invoke(t15359, NM(232), SITE(9862), t15360->a, uint32_t(t15360->n)); keep(t15360); t15360r; }); })});
}
(void)(co_await Each{({ const Value t15363 = S37_11923; ({ Arr* t15364 = array(1); spread(t15364, ({ const Value t15365 = l_11924; ({ const Value t15366[] = {Value(function(w1004, "", 1, {S37_11923}, 2))}; invoke(t15365, NM(41), SITE(9863), t15366, uint32_t(1)); }); })); const Value t15364r = invoke(t15363, NM(232), SITE(9864), t15364->a, uint32_t(t15364->n)); keep(t15364); t15364r; }); })});
co_return undefined;
}
Value w999(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g999(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29246
Value w1030(const Call& c) { (void)c;   const Value S37_11983 = c.fn->held_()[0];  Value a2_11988 = c[0]; Value i_11989 = c[1]; 
return ({ const Value t15799 = a2_11988; ({ const Value t15800[] = {Value(({ double t15801 = (num(get(S37_11983, NM(0), SITE(10115))) - 1.5); (t15801 - (num(i_11989) * 0.75)); })), get(S37_11983, NM(74), SITE(10116))}; invoke(t15799, NM(886), SITE(10117), t15800, uint32_t(2)); }); });
}
// function 29304
static Sleeper g1046(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12011 = c[0]; 
Value a2_12012 = ({ const Value t15935 = S37_12011; ({ const Value t15936[] = {TX(702), TX(35)}; invoke(t15935, NM(888), SITE(10200), t15936, uint32_t(2)); }); }); Value k_12013 = ({ const Value t15937 = S37_12011; ({ const Value t15938[] = {TX(1102), TX(35)}; invoke(t15937, NM(888), SITE(10201), t15938, uint32_t(2)); }); }); Value m3_12014 = ({ const Value t15939 = S37_12011; ({ const Value t15940[] = {({ const Value t15941 = S37_12011; ({ const Value t15942[] = {TX(653), TX(867)}; invoke(t15941, NM(887), SITE(10202), t15942, uint32_t(2)); }); }), TX(35)}; invoke(t15939, NM(888), SITE(10203), t15940, uint32_t(2)); }); });
(void)({ const Value t15943 = m3_12014; const Value t15945 = get(t15943, NM(0), SITE(10204)); const double t15946 = (num(t15945) - 1.4); set(t15943, NM(0), Value(t15946), SITE(10205)); t15946; });
(void)(co_await Each{({ const Value t15947 = S37_12011; ({ const Value t15948[] = {({ const Value t15949 = a2_12012; ({ const Value t15950[] = {Value((num(get(S37_12011, NM(0), SITE(10206))) - 0.8)), get(S37_12011, NM(74), SITE(10207))}; invoke(t15949, NM(886), SITE(10208), t15950, uint32_t(2)); }); }), ({ const Value t15951 = k_12013; ({ const Value t15952[] = {add(get(S37_12011, NM(0), SITE(10209)), Value(0.7)), get(S37_12011, NM(74), SITE(10210))}; invoke(t15951, NM(886), SITE(10211), t15952, uint32_t(2)); }); }), ({ const Value t15953 = m3_12014; ({ const Value t15954[] = {Value((num(get(S37_12011, NM(0), SITE(10212))) - 2.0)), get(S37_12011, NM(74), SITE(10213))}; invoke(t15953, NM(886), SITE(10214), t15954, uint32_t(2)); }); })}; invoke(t15947, NM(232), SITE(10215), t15948, uint32_t(3)); }); })});
(void)({ const double t15955 = 1.0; set(a2_12012, NM(85), Value(t15955), SITE(10216)); t15955; });
Value b_12015 = ({ const Value t15956 = S37_12011; ({ const Value t15957[] = {TX(1103), get(a2_12012, NM(0), SITE(10217)), Value((num(get(S37_12011, NM(74), SITE(10218))) - 0.1)), made(SHAPE(220), {Value(3.0), Value(1.0)})}; invoke(t15956, NM(895), SITE(10219), t15957, uint32_t(4)); }); });
(void)({ const Value t15958 = S37_12011; ({ const Value t15959[] = {({ const Value t15960 = m3_12014; ({ const Value t15961[] = {TX(46), Value(14.0), made(SHAPE(92), {TX(46)})}; invoke(t15960, NM(890), SITE(10220), t15961, uint32_t(3)); }); })}; invoke(t15958, NM(283), SITE(10221), t15959, uint32_t(1)); }); });
(void)({ const Value t15962 = S37_12011; ({ const Value t15963[] = {({ const Value t15964 = a2_12012; ({ const Value t15965[] = {TX(900), Value(14.0)}; invoke(t15964, NM(890), SITE(10222), t15965, uint32_t(2)); }); })}; invoke(t15962, NM(283), SITE(10223), t15963, uint32_t(1)); }); });
{ double i_12016 = 0.0;
for (; (i_12016 < 5.0); (i_12016 = (i_12016 + 1.0))) {
{
(void)(co_await Each{({ const Value t15967 = k_12013; ({ const Value t15968[] = {({ Value t15971 = get(S37_12011, NM(0), SITE(10224)); add(t15971, ({ const Value t15969 = S37_12011; ({ const Value t15970[] = {Value(0.2), Value(2.2)}; invoke(t15969, NM(86), SITE(10225), t15970, uint32_t(2)); }); })); }), get(S37_12011, NM(74), SITE(10226)), made(SHAPE(179), {Value(true)})}; invoke(t15967, NM(886), SITE(10227), t15968, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15972 = k_12013; ({ const Value t15973[] = {TX(931), ({ const Value t15974 = S37_12011; ({ const Value t15975[] = {Value(1.2), Value(2.2)}; invoke(t15974, NM(86), SITE(10228), t15975, uint32_t(2)); }); })}; invoke(t15972, NM(890), SITE(10229), t15973, uint32_t(2)); }); })});
if (truthy(({ const Value t15976 = S37_12011; ({ const Value t15977[] = {Value(0.5)}; invoke(t15976, NM(571), SITE(10230), t15977, uint32_t(1)); }); }))) {
(void)({ const Value t15978 = S37_12011; ({ const Value t15979[] = {TX(939), Value((-18.0)), k_12013}; invoke(t15978, NM(870), SITE(10231), t15979, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t15980 = true; set(b_12015, NM(896), Value(t15980), SITE(10232)); t15980; });
(void)(co_await Each{({ const Value t15981 = S37_12011; ({ const Value t15982[] = {({ const Value t15983 = a2_12012; ({ const Value t15984[] = {Value(1.0)}; invoke(t15983, NM(892), SITE(10233), t15984, uint32_t(1)); }); }), ({ const Value t15985 = k_12013; ({ const Value t15986[] = {Value(1.0)}; invoke(t15985, NM(892), SITE(10234), t15986, uint32_t(1)); }); }), ({ const Value t15987 = m3_12014; ({ const Value t15988[] = {Value(1.0)}; invoke(t15987, NM(892), SITE(10235), t15988, uint32_t(1)); }); })}; invoke(t15981, NM(232), SITE(10236), t15982, uint32_t(3)); }); })});
co_return undefined;
}
Value w1046(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1046(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 30066
static Sleeper g1118(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12202 = c.fn->held_()[0]; const Value f3_12196 = c.fn->held_()[1]; const Value S37_12193 = c.fn->held_()[2];  
(void)({ const Value t17593 = TX(1132); set(b_12202, NM(914), t17593, SITE(11366)); t17593; });
(void)(co_await Each{({ const Value t17594 = b_12202; ({ const Value t17595[] = {({ Value t17598 = get(f3_12196, NM(0), SITE(11367)); add(t17598, ({ const Value t17596 = S37_12193; ({ const Value t17597[] = {Value((-1.8)), Value(1.4)}; invoke(t17596, NM(86), SITE(11368), t17597, uint32_t(2)); }); })); }), get(b_12202, NM(74), SITE(11369)), made(SHAPE(169), {Value(1.8)})}; invoke(t17594, NM(886), SITE(11370), t17595, uint32_t(3)); }); })});
(void)({ const Value t17599 = TX(1133); set(b_12202, NM(914), t17599, SITE(11371)); t17599; });
(void)({ const double t17600 = 1.0; set(b_12202, NM(727), Value(t17600), SITE(11372)); t17600; });
(void)(co_await Each{({ const Value t17601 = S37_12193; ({ const Value t17602[] = {({ const Value t17603 = S37_12193; ({ const Value t17604[] = {Value(2.0), Value(5.0)}; invoke(t17603, NM(86), SITE(11373), t17604, uint32_t(2)); }); })}; invoke(t17601, NM(822), SITE(11374), t17602, uint32_t(1)); }); })});
(void)({ const double t17605 = 0.0; set(b_12202, NM(727), Value(t17605), SITE(11375)); t17605; });
co_return undefined;
}
Value w1118(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1118(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30747
Value w1205(const Call& c) { (void)c;     Value a2_12396 = c[0]; 
return ({ const Value t18882 = a2_12396; ({ const Value t18883[] = {TX(712), Value(2.0)}; invoke(t18882, NM(890), SITE(12207), t18883, uint32_t(2)); }); });
}
// neck 35930
Value f1427(double T4_13245, Value q2_13193, Value o_13192, Value c2_13187) { 
double L2_13246 = (({ Value t22946 = get(q2_13193, NM(969), SITE(15000)); (num(t22946) - num(element(get(q2_13193, NM(571), SITE(15001)), 1.0))); }) * 0.96); Value e_13247 = ({ const Value t22947 = get(o_13192, NM(727), SITE(15002)); truthy(t22947) ? t22947 : Value(0.0); }); Value a2_13248 = (truthy(get(q2_13193, NM(313), SITE(15003))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13246 * 0.12))}), listed({Value(0.1), Value((L2_13246 * 0.55))}), listed({Value(0.14), Value((L2_13246 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13246 * 0.22))}), listed({Value(0.1), Value((L2_13246 * 0.62))}), listed({Value(0.16), Value(L2_13246)})}));
(void)({ const Value t22948 = c2_13187; invoke(t22948, NM(132), SITE(15004), nullptr, uint32_t(0)); });
(void)({ const Value t22949 = c2_13187; ({ Arr* t22950 = array(1); spread(t22950, element(a2_13248, 0.0)); const Value t22950r = invoke(t22949, NM(139), SITE(15005), t22950->a, uint32_t(t22950->n)); keep(t22950); t22950r; }); });
if (truthy(({ const bool t22951 = less(e_13247, Value(0.5), 1); !t22951 ? Value(t22951) : get(q2_13193, NM(313), SITE(15006)); }))) {
{
(void)({ const Value t22952 = c2_13187; ({ const Value t22953[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_13193, NM(571), SITE(15007)), 1.0))) + 0.14))}; invoke(t22952, NM(334), SITE(15008), t22953, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t22954 = c2_13187; ({ const Value t22955[] = {element(element(a2_13248, 1.0), 0.0), element(element(a2_13248, 1.0), 1.0), element(element(a2_13248, 2.0), 0.0), element(element(a2_13248, 2.0), 1.0)}; invoke(t22954, NM(322), SITE(15009), t22955, uint32_t(4)); }); });
(void)({ const Value t22956 = c2_13187; ({ const Value t22957[] = {Value((num(element(element(a2_13248, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_13248, 3.0), 1.0)) * 0.86)), element(element(a2_13248, 3.0), 0.0), element(element(a2_13248, 3.0), 1.0)}; invoke(t22956, NM(322), SITE(15010), t22957, uint32_t(4)); }); });
}
}
(void)({ const double t22958 = T4_13245; set(c2_13187, NM(135), Value(t22958), SITE(15011)); t22958; });
(void)({ const Value t22959 = c2_13187; invoke(t22959, NM(136), SITE(15012), nullptr, uint32_t(0)); });
return (truthy(({ const bool t22960 = less(e_13247, Value(0.5), 1); !t22960 ? Value(t22960) : get(q2_13193, NM(313), SITE(15014)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_13193, NM(571), SITE(15013)), 1.0))) + 0.1))}) : element(a2_13248, 3.0));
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
// go4 40738
Value w1499(const Call& c) { (void)c;   Box* open10_13861 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_13854 = c.fn->held_()[1];  Value x_13912 = c[0]; Value y_13913 = c[1]; 
if (truthy(open10_13861->v)) {
(void)({ const Value t24376 = p_13854; ({ const Value t24377[] = {x_13912, y_13913}; invoke(t24376, NM(138), SITE(16019), t24377, uint32_t(2)); }); });
} else {
{
(void)({ const Value t24378 = p_13854; ({ const Value t24379[] = {x_13912, y_13913}; invoke(t24378, NM(139), SITE(16020), t24379, uint32_t(2)); }); });
(void)(open10_13861->v = Value(true));
}
}
return undefined;
}
// function 40793
Value w1504(const Call& c) { (void)c;     Value t_13944 = c[0]; 
return get(t_13944, NM(994), SITE(16087));
}
// function 41322
Value w1563(const Call& c) { Globals& G = *now_; (void)c;   const Value g_14330 = c.fn->held_()[0]; const Value lum2_14276 = c.fn->held_()[1]; const Value fill_14275 = c.fn->held_()[2]; const Value pale2_14278 = c.fn->held_()[3]; const Value own8_14331 = c.fn->held_()[4];  Value t_14332 = c[0]; Value n3_14333 = c[1]; 
return ({ const Value t25265 = g_14330; ({ const Value t25266[] = {t_14332, (less(lum2_14276, Value(0.2), 0) ? (truthy(n3_14333) ? ({ const Value t25267[] = {fill_14275, TX(1470), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_14333)}; call(G.mix4_1122, undefined, t25267, uint32_t(3)); }) : ({ const Value t25268[] = {fill_14275, pale2_14278, Value(0.16)}; call(G.mix4_1122, undefined, t25268, uint32_t(3)); })) : ({ const Value t25269[] = {own8_14331, TX(1471), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_14333)}; call(G.mix4_1122, undefined, t25269, uint32_t(3)); }))}; invoke(t25265, NM(226), SITE(16673), t25266, uint32_t(2)); }); });
}
// function 42599
Value w1631(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0];  Value p_14723 = c[0]; Value i_14724 = c[1]; 
return ({ const Value t26867 = c2_14664; const Value t26868 = element(t26867, (truthy(i_14724) ? TX(87) : TX(88))); ({ const Value t26869[] = {element(p_14723, 0.0), element(p_14723, 1.0)}; call(t26868, t26867, t26869, uint32_t(2)); }); });
}
// function 42641
Value w1635(const Call& c) { (void)c;   const double X_14755 = num(c.fn->held_()[0]);  const Value t26886 = listOf(c[0]); Value d_14762 = element(t26886, 0.0); Value v_14763 = element(t26886, 1.0); 
return listed({add(Value(X_14755), d_14762), v_14763});
}
// to 43854
Value f1707(Value X_15317, Value i_15318, Value M6_15263, Value bare6_15276, Value on13_15305, Value Q_15262, Box* pen7_15313, Value z_15301, Value PX_15251, Value PY_15252, Value H5_15268, Value c2_15250, Box* any2_15310) { 
if (truthy(({ const Value t27682 = ({ const bool t27679 = (less(i_15318, Value(0.0), 0) || less(i_15318, M6_15263, 1)); t27679 ? Value(t27679) : element(bare6_15276, i_15318); }); truthy(t27682) ? t27682 : ({ const Value t27681 = on13_15305; !truthy(t27681) ? t27681 : Value(!truthy(({ const Value t27680[] = {element(Q_15262, i_15318), i_15318}; call(on13_15305, undefined, t27680, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_15313->v = Value(false));
return undefined;
}
}
Value Z5_15319 = (equal(Value(kindOf(z_15301)), TX(1581)) ? z_15301 : ({ const Value t27683[] = {i_15318}; call(z_15301, undefined, t27683, uint32_t(1)); })); Value x_15320 = ({ const Value t27684[] = {X_15317, Z5_15319}; call(PX_15251, undefined, t27684, uint32_t(2)); }); Value y_15321 = ({ const Value t27685[] = {({ const Value t27686[] = {X_15317}; call(H5_15268, undefined, t27686, uint32_t(1)); }), Z5_15319}; call(PY_15252, undefined, t27685, uint32_t(2)); });
if (truthy(pen7_15313->v)) { (void)({ const Value t27687 = c2_15250; ({ const Value t27688[] = {x_15320, y_15321}; invoke(t27687, NM(138), SITE(18323), t27688, uint32_t(2)); }); });
 } else { (void)({ const Value t27689 = c2_15250; ({ const Value t27690[] = {x_15320, y_15321}; invoke(t27689, NM(139), SITE(18324), t27690, uint32_t(2)); }); });
 }
(void)(pen7_15313->v = (any2_15310->v = Value(true)));
return undefined;
}
// shape4 44821
static Sleeper g1774(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_15807 = c[0]; Value w_15808 = c[1]; Value h4_15809 = c[2]; Value seed2_15810 = c[3]; Value t28364 = c[4]; if (t28364.undef()) t28364 = Value(0.0); Value ph_15811 = t28364; Value t28365 = c[5]; if (t28365.undef()) t28365 = Value(object()); Value p_15812 = t28365; Value t28366 = c[6]; if (t28366.undef()) t28366 = ({ const Value t28367[] = {Value(((num(w_15808) * num(h4_15809)) * 4.0))}; construct(global(NM(1144), SITE(18618)), t28367, uint32_t(1)); }); Value out7_15813 = t28366; 
(void)(co_await Each{call(G.tiles_5406, undefined, nullptr, uint32_t(0))});
double W6_15814 = (num(w_15808) / num(h4_15809)); Value z_15815 = ({ const Value t28368[] = {Value((num(w_15808) * num(h4_15809)))}; construct(global(NM(485), SITE(18619)), t28368, uint32_t(1)); }); Value flat9_15816 = (truthy(element(G.BILL_1207, kind3_15807)) ? ({ const Value t28369[] = {Value((num(w_15808) * num(h4_15809)))}; construct(global(NM(485), SITE(18620)), t28369, uint32_t(1)); }) : null); Value plane2_15817 = element(G.PLANE_1209, kind3_15807);
Value f3_15818 = undefined;
(void)(G.F__1201 = Value(1.0));
if (truthy(element(G.BILL_1207, kind3_15807))) {
{
const Value t28374 = listOf(({ const Value t28370 = G.BILL_1207; const Value t28371 = element(t28370, kind3_15807); ({ const Value t28372[] = {Value(W6_15814), seed2_15810, ({ const Value t28373[] = {seed2_15810, Value(30.0)}; call(G.dice4_1202, undefined, t28373, uint32_t(2)); }), p_15812}; call(t28371, t28370, t28372, uint32_t(4)); }); })); Value l_15820 = element(t28374, 0.0); Value how_15821 = element(t28374, 1.0); Value look7_15822 = element(t28374, 2.0); Value skin__15823 = ({ const Value t28375[] = {(co_await Each{({ const Value t28376[] = {w_15808, h4_15809, seed2_15810, ph_15811, l_15820, how_15821}; call(G.billow_5408, undefined, t28376, uint32_t(6)); })}), seed2_15810, ph_15811, look7_15822}; call(G.skin_1204, undefined, t28375, uint32_t(4)); }); Value q2_15824 = (equal(kind3_15807, TX(1587)) ? ({ const Value t28377[] = {skin__15823, Value(W6_15814), seed2_15810, ph_15811, p_15812, look7_15822}; call(G.anvil_5411, undefined, t28377, uint32_t(6)); }) : skin__15823); double e_15825 = (equal(kind3_15807, TX(1587)) ? 0.03 : (0.05 * Jmin(1.0, W6_15814)));
(void)(f3_15818 = Value(function(w1775, "f3", 3, {q2_15824, Value(W6_15814), Value(e_15825)}, 2)));
}
} else {
if (truthy(plane2_15817)) {
{
Value q2_15829 = ({ const Value t28378[] = {seed2_15810, ph_15811, ({ const Value t28379[] = {seed2_15810, Value(23.0)}; call(G.dice4_1202, undefined, t28379, uint32_t(2)); }), p_15812}; call(plane2_15817, undefined, t28378, uint32_t(4)); }); const Value t28380 = p_15812; needObject(t28380); Value t28381 = get(t28380, NM(1145), SITE(18621)); if (t28381.undef()) t28381 = Value(0.05); Value t0_15830 = t28381; Value t28382 = get(t28380, NM(1146), SITE(18622)); if (t28382.undef()) t28382 = Value(0.8); Value t1_15831 = t28382; Value t28383 = get(t28380, NM(263), SITE(18623)); if (t28383.undef()) t28383 = Value(1.0); Value wide3_15832 = t28383; Value t28384 = get(t28380, NM(148), SITE(18624)); if (t28384.undef()) t28384 = Value(1.0); Value size2_15833 = t28384; Value t28385 = get(t28380, NM(478), SITE(18625)); if (t28385.undef()) t28385 = Value(0.22); Value ends4_15834 = t28385;
(void)(f3_15818 = Value(function(w1776, "f3", 2, {t0_15830, t1_15831, Value(W6_15814), size2_15833, q2_15829, wide3_15832, seed2_15810, ends4_15834, p_15812}, 2)));
}
} else {
{
Value q2_15842 = ({ const Value t28386 = G.KIND8_1208; const Value t28387 = element(t28386, kind3_15807); ({ const Value t28388[] = {Value(W6_15814), seed2_15810, ph_15811, p_15812}; call(t28387, t28386, t28388, uint32_t(4)); }); }); double e_15843 = (equal(kind3_15807, TX(1587)) ? 0.04 : (0.09 * Jmin(1.0, (W6_15814 / 2.0))));
(void)(f3_15818 = Value(function(w1777, "f3", 2, {q2_15842, Value(W6_15814), Value(e_15843), kind3_15807}, 2)));
}
}
}
{ double j_15846 = 0.0;
for (; less(Value(j_15846), h4_15809, 0); (j_15846 = (j_15846 + 1.0))) {
{
double y_15847 = (1.0 - ((j_15846 + 0.5) / num(h4_15809))); double o_15848 = (j_15846 * num(w_15808));
{ double i_15849 = 0.0;
for (; less(Value(i_15849), w_15808, 0); (i_15849 = (i_15849 + 1.0))) {
{
(void)({ const Value t28391[] = {Value(((i_15849 + 0.5) / num(h4_15809))), Value(y_15847), Value((o_15848 + i_15849))}; call(f3_15818, undefined, t28391, uint32_t(3)); });
double q2_15850 = ((o_15848 + i_15849) * 4.0); Value n3_15851 = ({ Value t28393 = G.GRAIN_31; element(t28393, double(i32(({ double t28392 = ((o_15848 + i_15849) * 7.0); (t28392 + (j_15846 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t28395 = add(Value((num(({ const Value t28394[] = {G.A_1198}; call(G.clamp_25, undefined, t28394, uint32_t(1)); })) * 254.9)), n3_15851); put(out7_15813, Value(q2_15850), t28395); t28395; });
(void)({ const Value t28400 = ({ double t28399 = (num(({ const Value t28396[] = {G.O_1200}; call(G.clamp_25, undefined, t28396, uint32_t(1)); })) * 254.9); add(Value(t28399), ({ Value t28398 = G.GRAIN_31; element(t28398, double(i32((({ double t28397 = ((o_15848 + i_15849) * 7.0); (t28397 + (j_15846 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out7_15813, Value((q2_15850 + 3.0)), t28400); t28400; });
(void)({ double t28402 = (o_15848 + i_15849); ({ const Value t28401 = G.H2_1199; put(z_15815, Value(t28402), t28401); t28401; }); });
if (truthy(flat9_15816)) {
(void)({ double t28404 = (o_15848 + i_15849); ({ const Value t28403 = G.F__1201; put(flat9_15816, Value(t28404), t28403); t28403; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1207, kind3_15807)) ? Value((num(w_15808) * 0.6)) : w_15808)});
}
} }
double k_15819 = (num(h4_15809) * num(({ const Value t28405 = get(p_15812, NM(1147), SITE(18626)); !t28405.none() ? t28405 : Value(0.3); })));
{ double j_15852 = 0.0;
for (; less(Value(j_15852), h4_15809, 0); (j_15852 = (j_15852 + 1.0))) {
{
double o_15853 = (j_15852 * num(w_15808)); double a2_15854 = (truthy(j_15852) ? (-num(w_15808)) : 0.0); Value b_15855 = (({ double t28407 = j_15852; (t28407 < (num(h4_15809) - 1.0)); }) ? w_15808 : Value(0.0));
{ double i_15856 = 0.0;
for (; less(Value(i_15856), w_15808, 0); (i_15856 = (i_15856 + 1.0))) {
{
double q2_15857 = (o_15853 + i_15856); double K_15858 = (truthy(flat9_15816) ? (k_15819 * num(element(flat9_15816, q2_15857))) : k_15819); double dx_15859 = (({ Value t28410 = element(z_15815, (q2_15857 + (({ double t28409 = i_15856; (t28409 < (num(w_15808) - 1.0)); }) ? 1.0 : 0.0))); (num(t28410) - num(element(z_15815, (q2_15857 - (truthy(i_15856) ? 1.0 : 0.0))))); }) * K_15858); double dy_15860 = (({ Value t28411 = element(z_15815, (q2_15857 + a2_15854)); (num(t28411) - num(element(z_15815, add(Value(q2_15857), b_15855)))); }) * K_15858); double l_15861 = (1.0 / std::sqrt(((1.0 + (dx_15859 * dx_15859)) + (dy_15860 * dy_15860))));
(void)({ const double t28412 = (128.0 - ((dx_15859 * l_15861) * 127.0)); put(out7_15813, Value(((q2_15857 * 4.0) + 1.0)), Value(t28412)); t28412; });
(void)({ const double t28413 = (128.0 - ((dy_15860 * l_15861) * 127.0)); put(out7_15813, Value(((q2_15857 * 4.0) + 2.0)), Value(t28413)); t28413; });
}
} }
(void)(co_await Rest{Value((num(w_15808) * 0.25))});
}
} }
co_return out7_15813;
}
Value w1774(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1774(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fetchLive 46454
static Sleeper g1811(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place6_16486 = c[0]; Value t29534 = c[1]; if (t29534.undef()) t29534 = get(global(NM(1080), SITE(19308)), NM(1213), SITE(19309)); Value get_16487 = t29534; 
{ bool t29537 = false; Value t29536; try {
Value u_16488 = glue({TX(1605), get(place6_16486, NM(367), SITE(19310)), TX(1606), get(place6_16486, NM(1214), SITE(19311)), TX(1607)}); Value stop2_16489 = construct(global(NM(1215), SITE(19312)), nullptr, uint32_t(0)); Value k_16490 = ({ const Value t29538[] = {Value(function(w1812, "", 0, {stop2_16489}, 2)), Value(8000.0)}; call(global(NM(999), SITE(19313)), undefined, t29538, uint32_t(2)); }); Value r_16491 = (co_await Wait{({ const Value t29539[] = {u_16488, made(SHAPE(319), {get(stop2_16489, NM(1216), SITE(19314)), TX(1608), TX(1609)})}; call(get_16487, undefined, t29539, uint32_t(2)); })});
(void)({ const Value t29540[] = {k_16490}; call(global(NM(1219), SITE(19315)), undefined, t29540, uint32_t(1)); });
if (!truthy(get(r_16491, NM(1220), SITE(19316)))) {
co_return null;
}
Value d_16492 = (co_await Wait{({ const Value t29541 = r_16491; invoke(t29541, NM(1221), SITE(19317), nullptr, uint32_t(0)); })});
co_return f1814(d_16492);
}
 catch (Thrown& t29535) { t29537 = true; t29536 = t29535.v; } if (t29537) { 
co_return null;
} }
}
Value w1811(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1811(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48777
Value w1850(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value o_16809 = c[0]; 
return ({ const Value t30222[] = {({ const Value t30223 = L2_16621; ({ const Value t30224[] = {o_16809}; invoke(t30223, NM(229), SITE(19528), t30224, uint32_t(1)); }); }), ({ const Value t30225[] = {({ const Value t30226 = L2_16621; ({ const Value t30227[] = {o_16809}; invoke(t30226, NM(180), SITE(19529), t30227, uint32_t(1)); }); }), get(L2_16621, NM(207), SITE(19530)), Value(0.34)}; call(G.mixc_1313, undefined, t30225, uint32_t(3)); }), Value((0.85 * num(get(L2_16621, NM(1288), SITE(19531)))))}; call(G.mixc_1313, undefined, t30222, uint32_t(3)); });
}
// cone 49177
Value f1863(Value K_17018, Value x_17019, double y02_17020, double y12_17021, double w0_17022, double w1_17023, Value col_17024, double a2_17025) { 
if ((a2_17025 < 0.008)) {
return undefined;
}
const Value t30513 = K_17018; needObject(t30513); Value c2_17026 = get(t30513, NM(99), SITE(19710)); Value css11_17027 = get(t30513, NM(188), SITE(19711)); Value g_17028 = ({ const Value t30514 = c2_17026; ({ const Value t30515[] = {Value(0.0), Value(y02_17020), Value(0.0), Value(y12_17021)}; invoke(t30514, NM(225), SITE(19712), t30515, uint32_t(4)); }); });
double q2_17029 = ((a2_17025 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t30516 = g_17028; ({ const Value t30517[] = {Value(0.0), ({ const Value t30518[] = {col_17024, Value(((a2_17025 * 0.42) * q2_17029))}; call(css11_17027, undefined, t30518, uint32_t(2)); })}; invoke(t30516, NM(226), SITE(19713), t30517, uint32_t(2)); }); });
(void)({ const Value t30519 = g_17028; ({ const Value t30520[] = {Value(0.45), ({ const Value t30521[] = {col_17024, Value(((a2_17025 * 0.26) * q2_17029))}; call(css11_17027, undefined, t30521, uint32_t(2)); })}; invoke(t30519, NM(226), SITE(19714), t30520, uint32_t(2)); }); });
(void)({ const Value t30522 = g_17028; ({ const Value t30523[] = {Value(1.0), ({ const Value t30524[] = {col_17024, Value(((a2_17025 * 0.14) * q2_17029))}; call(css11_17027, undefined, t30524, uint32_t(2)); })}; invoke(t30522, NM(226), SITE(19715), t30523, uint32_t(2)); }); });
(void)({ const Value t30525 = g_17028; set(c2_17026, NM(49), t30525, SITE(19716)); t30525; });
double n3_17030 = ((a2_17025 > 0.04) ? 7.0 : 3.0);
{ double i_17031 = 1.0;
for (; (i_17031 <= n3_17030); (i_17031 = (i_17031 + 1.0))) {
{
double e_17032 = (i_17031 / n3_17030);
(void)({ const Value t30527 = c2_17026; invoke(t30527, NM(132), SITE(19717), nullptr, uint32_t(0)); });
(void)({ const Value t30528 = c2_17026; ({ const Value t30529[] = {Value((num(x_17019) - w0_17022)), Value(y02_17020)}; invoke(t30528, NM(139), SITE(19718), t30529, uint32_t(2)); }); });
(void)({ const Value t30530 = c2_17026; ({ const Value t30531[] = {add(x_17019, Value(w0_17022)), Value(y02_17020)}; invoke(t30530, NM(138), SITE(19719), t30531, uint32_t(2)); }); });
(void)({ const Value t30532 = c2_17026; ({ const Value t30533[] = {add(x_17019, Value((w1_17023 * e_17032))), Value(y12_17021)}; invoke(t30532, NM(138), SITE(19720), t30533, uint32_t(2)); }); });
(void)({ const Value t30534 = c2_17026; ({ const Value t30535[] = {Value((num(x_17019) - (w1_17023 * e_17032))), Value(y12_17021)}; invoke(t30534, NM(138), SITE(19721), t30535, uint32_t(2)); }); });
(void)({ const Value t30536 = c2_17026; invoke(t30536, NM(134), SITE(19722), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mouth 50745
Value f1897(Value X_17571, Value za_17572, Value zb_17573, Value Ha_17574, Value Hb_17575, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 

return listed({f1898((-3.4), za_17572, ({ const Value t32484[] = {Value((num(X_17571) - 3.4))}; call(Ha_17574, undefined, t32484, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119), f1898(3.4, za_17572, ({ const Value t32485[] = {add(X_17571, Value(3.4))}; call(Ha_17574, undefined, t32485, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119), f1898(3.4, zb_17573, ({ const Value t32486[] = {add(X_17571, Value(3.4))}; call(Hb_17575, undefined, t32486, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119), f1898((-3.4), zb_17573, ({ const Value t32487[] = {Value((num(X_17571) - 3.4))}; call(Hb_17575, undefined, t32487, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)});
}
// rested 51957
Value f1978(Value a2_18219, Value b_18220, Value side7_18221, Box* land_17111, Box* L2_17146, Box* white2_17140, Box* here3_17117, Box* bare6_17137, Box* autumn2_17136, Box* sunEl_17129, Box* doy_17135) { 
Value out8_18222 = Value(array());
for (Walk t34395(({ const Value t34397 = get(land_17111->v, NM(77), SITE(22178)); ({ const Value t34398[] = {a2_18219, b_18220, side7_18221}; invoke(t34397, NM(1402), SITE(22179), t34398, uint32_t(3)); }); })); t34395.next();) { const Value t34396 = t34395.now(); needObject(t34396); Value q2_18223 = get(t34396, NM(524), SITE(22177));
if (truthy(({ const Value t34402 = q2_18223; !truthy(t34402) ? t34402 : ({ const bool t34401 = !truthy(get(q2_18223, NM(875), SITE(22180))); t34401 ? Value(t34401) : ({ const Value t34399 = q2_18223; ({ const Value t34400[] = {made(SHAPE(374), {get(L2_17146->v, NM(179), SITE(22181)), white2_17140->v, here3_17117->v, Value((1.0 - num(bare6_17137->v))), autumn2_17136->v, sunEl_17129->v, doy_17135->v})}; invoke(t34399, NM(875), SITE(22182), t34400, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t34403 = out8_18222; ({ const Value t34404[] = {q2_18223}; invoke(t34403, NM(5), SITE(22183), t34404, uint32_t(1)); }); });
}
}
return out8_18222;
}
Value w1978(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f1978(c[0], c[1], c[2], land_17111, L2_17146, white2_17140, here3_17117, bare6_17137, autumn2_17136, sunEl_17129, doy_17135)); }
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
// keep 49910
Value w2120(const Call& c) { (void)c;   Box* K_19114 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_19117 = c[0]; Value x_19118 = c[1]; Value y_19119 = c[2]; Value m3_19120 = c[3]; Value b_19121 = c[4]; Value f4_19122 = c[5]; Value mk_19123 = c[6]; 
return ({ const Value t36738[] = {K_19114->v, ({ Value t36740; t36740 = ({ const Value t36741 = mk_19123; if (t36741.none()) goto L36739; ({ const Value t36742[] = {K_19114->v}; call(t36741, undefined, t36742, uint32_t(1)); }); }); L36739: t36740; })}; call(f4_19122, undefined, t36738, uint32_t(2)); });
}
// function 55311
Value w2235(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19732 = c.fn->held_()[0];  Value t_19745 = c[0]; 
return ({ const Value t37787[] = {world_19732, Value((num(({ Value t37788 = get(t_19745, NM(81), SITE(24291)); add(t37788, get(t_19745, NM(82), SITE(24292))); })) / 2.0))}; call(G.lookOf3_1510, undefined, t37787, uint32_t(2)); });
}
// haze2 56817
Value f2256(Value q2_19852, Value mixc12_19830, Value L2_19828, Value K_19821, Value z_19833) { Globals& G = *now_; 
return ({ const Value t38029[] = {q2_19852, get(L2_19828, NM(238), SITE(24467)), Value(({ double t38033 = (num(({ const Value t38030 = K_19821; ({ const Value t38031[] = {z_19833}; invoke(t38030, NM(256), SITE(24468), t38031, uint32_t(1)); }); })) * 0.8); (t38033 + (0.1 * num(({ const Value t38032[] = {z_19833, Value(1500.0), Value(9000.0)}; call(G.ease_28, undefined, t38032, uint32_t(3)); })))); }))}; call(mixc12_19830, undefined, t38029, uint32_t(3)); });
}
// function 59176
Value w2388(const Call& c) { (void)c;   const double X_20758 = num(c.fn->held_()[0]); const double G14_20752 = num(c.fn->held_()[1]);  Value t_20761 = c[0]; 
return Value(((equal(get(t_20761, NM(9), SITE(25538)), TX(97)) && less(Value(X_20758), add(get(t_20761, NM(81), SITE(25539)), Value(60.0)), 1)) && ((X_20758 + G14_20752) < (num(get(t_20761, NM(82), SITE(25540))) - 60.0))));
}
// function 63654
Value w2420(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21003 = num(c.fn->held_()[0]); const double b_21004 = num(c.fn->held_()[1]);  Value v_21012 = c[0]; 
return listed({Value((a2_21003 + (1.3 * std::cos((num(v_21012) * G.TAU6_260))))), Value(((b_21004 + 8.6) + (1.3 * std::sin((num(v_21012) * G.TAU6_260)))))});
}
// function 67160
Value w2543(const Call& c) { (void)c;   const Value K_21840 = c.fn->held_()[0]; const Value X_21846 = c.fn->held_()[1]; const Value i_21844 = c.fn->held_()[2];   
{ double j_21893 = 0.0;
for (; (j_21893 < 4.0); (j_21893 = (j_21893 + 1.0))) {
(void)({ const Value t42235 = K_21840; ({ const Value t42236[] = {({ Value t42237 = add(X_21846, Value(2.0)); add(t42237, Value((j_21893 * 1.5))); }), Value(59.4), ({ Obj* t42238 = object(4); copyInto(t42238, ({ const Value t42239 = K_21840; ({ const Value t42240[] = {Value(double(i32(num(add(i_21844, Value(j_21893)))) & i32(1023.0)))}; invoke(t42239, NM(323), SITE(27037), t42240, uint32_t(1)); }); })); t42238->put(NM(84), (truthy(double(i32(j_21893) & i32(1.0))) ? TX(847) : TX(48))); t42238->put(NM(512), TX(909)); t42238->put(NM(85), Value((truthy(double(i32(j_21893) & i32(1.0))) ? (-1.0) : 1.0))); Value{t42238}; })}; invoke(t42235, NM(96), SITE(27038), t42236, uint32_t(3)); }); });
} }
return undefined;
}
// path4 68045
Value f2608(double up6_22369, Value c2_22361, Value N8_22352, Value i0_22351, Value dx_22354, Value x02_22353, Value SP_22355, Value Y_22356, double m3_22364, Value K_22348) { 
bool p_22370 = false;
(void)({ const Value t43172 = c2_22361; invoke(t43172, NM(132), SITE(27639), nullptr, uint32_t(0)); });
{ double i_22371 = 0.0;
for (; less(Value(i_22371), N8_22352, 0); (i_22371 = (i_22371 + 1.0))) {
{
if (!f2606((num(add(i0_22351, Value(i_22371))) * num(dx_22354)), K_22348)) {
{
(void)(p_22370 = false);
continue;
}
}
(void)({ const Value t43174 = c2_22361; const Value t43175 = element(t43174, (p_22370 ? TX(87) : TX(88))); ({ const Value t43176[] = {add(x02_22353, Value((i_22371 * num(SP_22355)))), Value((num(element(Y_22356, i_22371)) - (up6_22369 * m3_22364)))}; call(t43175, t43174, t43176, uint32_t(2)); }); });
(void)(p_22370 = true);
}
} }
return undefined;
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
// function 83867
Value w2950(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25307 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const double z_25385 = num(c.fn->held_()[2]); const double sd_25386 = num(c.fn->held_()[3]); const Value seen2_25305 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value Q_25296 = c.fn->held_()[6];   
return f2937(TX(1984), Value(X_25383), Value(z_25385), Value(4.0), Value(1.0), Value(double(i32(sd_25386) & i32(7.0))), G.PLANTER_2439, seen2_25305, K_25295, Q_25296);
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
// function 89870
Value w3327(const Call& c) { (void)c;     Value v_28099 = c[0]; 
return Value((num(v_28099) * 0.74));
}
// function 90545
Value w3397(const Call& c) { (void)c;   const double a2_28552 = num(c.fn->held_()[0]); const double w_28553 = num(c.fn->held_()[1]); const double y12_28561 = num(c.fn->held_()[2]);  Value __28572 = c[0]; Value e_28573 = c[1]; 
return listed({listed({Value((a2_28552 + (w_28553 * (0.1 + (0.1 * num(e_28573)))))), Value((y12_28561 + 0.8))}), listed({Value((a2_28552 + (w_28553 * (0.1 + (0.1 * num(e_28573)))))), Value((y12_28561 + 1.15))})});
}
// ryokan 90580
Value f3401(Value K_28594, Value P14_28595, double a2_28596, double w_28597, double s2_28598, Value X_28599) { Globals& G = *now_; 
Value f3_28600 = ({ const Value t57341[] = {K_28594}; call(G.near6_1913, undefined, t57341, uint32_t(1)); }); double fl_28602 = (3.0 + (less(f3402(1.0, s2_28598), Value(0.5), 0) ? 1.0 : 0.0)); double h4_28603 = 3.0; Value wood4_28604 = ({ const Value t57342[] = {({ Value t57343 = G.WOOD2_2732; element(t57343, double(i32((num(f3402(2.0, s2_28598)) * 3.0)) | i32(0.0))); })}; call(f3_28600, undefined, t57342, uint32_t(1)); }); Value tile_28605 = ({ const Value t57344[] = {({ Value t57345 = G.TILE5_2731; element(t57345, double(i32((num(f3402(3.0, s2_28598)) * 3.0)) | i32(0.0))); })}; call(f3_28600, undefined, t57344, uint32_t(1)); }); Value wall4_28606 = ({ const Value t57346[] = {({ Value t57347 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t57347, double(i32((num(f3402(4.0, s2_28598)) * 3.0)) | i32(0.0))); })}; call(f3_28600, undefined, t57346, uint32_t(1)); });
(void)({ const Value t57348[] = {K_28594, P14_28595, X_28599, Value((a2_28596 + 0.3)), Value((w_28597 - 0.6)), Value((fl_28602 * h4_28603)), Value(G.FZ_2692), Value(9.0), ({ const Value t57349[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_28600, undefined, t57349, uint32_t(1)); })}; call(G.flank2_2700, undefined, t57348, uint32_t(9)); });
(void)({ const Value t57350 = P14_28595; ({ const Value t57351[] = {Value((a2_28596 + 0.3)), Value(0.0), Value((w_28597 - 0.6)), Value((fl_28602 * h4_28603)), wall4_28606}; invoke(t57350, NM(204), SITE(35836), t57351, uint32_t(5)); }); });
{ double e_28608 = 1.0;
for (; (e_28608 < fl_28602); (e_28608 = (e_28608 + 1.0))) {
{
double y_28609 = (e_28608 * h4_28603); double n3_28610 = Jround((w_28597 / 2.4));
{ double k_28613 = 0.0;
for (; (k_28613 < n3_28610); (k_28613 = (k_28613 + 1.0))) {
(void)({ const Value t57354[] = {K_28594, P14_28595, Value(((a2_28596 + 0.7) + ((k_28613 * (w_28597 - 1.4)) / n3_28610))), Value((y_28609 + 0.5)), Value((((w_28597 - 1.4) / n3_28610) - 0.22)), Value(1.7), Value(3.0), Value(({ double t57355 = ((s2_28598 * 9.0) + (e_28608 * 5.0)); (t57355 + k_28613); })), wood4_28604}; call(G.shoji_2735, undefined, t57354, uint32_t(9)); });
} }
(void)({ const Value t57356 = P14_28595; ({ const Value t57357[] = {Value((a2_28596 - 0.1)), Value((y_28609 + 0.1)), Value((w_28597 + 0.2)), Value(0.16), wood4_28604, Value(false)}; invoke(t57356, NM(204), SITE(35837), t57357, uint32_t(6)); }); });
Value l_28611 = listed({listed({listed({Value((a2_28596 - 0.1)), Value((y_28609 + 0.95))}), listed({Value(((a2_28596 + w_28597) + 0.1)), Value((y_28609 + 0.95))})})});
double q2_28612 = Jround((w_28597 / 0.5));
{ double k_28614 = 0.0;
for (; (k_28614 <= q2_28612); (k_28614 = (k_28614 + 1.0))) {
(void)({ const Value t57359 = l_28611; ({ const Value t57360[] = {listed({listed({Value(((a2_28596 - 0.1) + ((k_28614 * (w_28597 + 0.2)) / q2_28612))), Value((y_28609 + 0.1))}), listed({Value(((a2_28596 - 0.1) + ((k_28614 * (w_28597 + 0.2)) / q2_28612))), Value((y_28609 + 0.95))})})}; invoke(t57359, NM(5), SITE(35838), t57360, uint32_t(1)); }); });
} }
if (less(get(P14_28595, NM(191), SITE(35839)), Value(4.0), 1)) {
(void)({ const Value t57361 = P14_28595; ({ const Value t57362[] = {l_28611, wood4_28604, Value(0.9)}; invoke(t57361, NM(205), SITE(35840), t57362, uint32_t(3)); }); });
}
if ((e_28608 > 1.0)) {
(void)({ const Value t57363 = P14_28595; ({ const Value t57364[] = {listed({listed({Value((a2_28596 - 0.4)), Value((y_28609 - 0.1))}), listed({Value(a2_28596), Value((y_28609 + 0.3))}), listed({Value((a2_28596 + w_28597)), Value((y_28609 + 0.3))}), listed({Value(((a2_28596 + w_28597) + 0.4)), Value((y_28609 - 0.1))})}), tile_28605}; invoke(t57363, NM(203), SITE(35841), t57364, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t57365 = P14_28595; ({ const Value t57366[] = {listed({listed({Value((a2_28596 - 0.6)), Value((h4_28603 - 0.2))}), listed({Value(a2_28596), Value((h4_28603 + 0.4))}), listed({Value((a2_28596 + w_28597)), Value((h4_28603 + 0.4))}), listed({Value(((a2_28596 + w_28597) + 0.6)), Value((h4_28603 - 0.2))})}), tile_28605}; invoke(t57365, NM(203), SITE(35842), t57366, uint32_t(2)); }); });
(void)({ const Value t57367[] = {K_28594, P14_28595, Value((a2_28596 + 0.7)), Value(0.5), Value((w_28597 * 0.32)), Value(1.8), Value(4.0), Value(s2_28598), wood4_28604}; call(G.shoji_2735, undefined, t57367, uint32_t(9)); });
(void)({ const Value t57368[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.64))), Value(0.5), Value((w_28597 * 0.3)), Value(1.8), Value(4.0), Value((s2_28598 + 1.0)), wood4_28604}; call(G.shoji_2735, undefined, t57368, uint32_t(9)); });
(void)({ const Value t57369 = P14_28595; ({ const Value t57370[] = {Value((a2_28596 + (w_28597 * 0.4))), Value(0.0), Value((w_28597 * 0.2)), Value(2.4), ({ const Value t57371 = K_28594; ({ const Value t57372[] = {({ const Value t57373 = K_28594; ({ const Value t57374[] = {({ const Value t57375 = get(K_28594, NM(190), SITE(35843)); ({ const Value t57376[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t57375, NM(229), SITE(35844), t57376, uint32_t(1)); }); }), G.WARM21_2620, Value(((0.9 * num(({ const Value t57377[] = {K_28594}; call(G.eve3_2639, undefined, t57377, uint32_t(1)); }))) + 0.05))}; invoke(t57373, NM(189), SITE(35845), t57374, uint32_t(3)); }); })}; invoke(t57371, NM(188), SITE(35846), t57372, uint32_t(1)); }); })}; invoke(t57369, NM(204), SITE(35847), t57370, uint32_t(5)); }); });
(void)({ const Value t57378[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.38))), Value(2.5), Value((w_28597 * 0.24)), Value(0.8), ({ Value t57379 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t57379, double(i32((num(f3402(5.0, s2_28598)) * 3.0)) | i32(0.0))); }), TX(2140)}; call(G.noren_2653, undefined, t57378, uint32_t(8)); });
for (Walk t57380(listed({Value(0.36), Value(0.64)})); t57380.next();) { Value d_28615 = t57380.now();
(void)({ const Value t57381[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * num(d_28615)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t57382[] = {listed({TX(2141), TX(2133), TX(2142)}), f3402(6.0, s2_28598)}; call(G.pickOf2_2694, undefined, t57382, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2652, undefined, t57381, uint32_t(9)); });
}
(void)({ const Value t57383[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.3))), Value((h4_28603 + 0.5)), Value((w_28597 * 0.4)), Value(0.62), ({ const Value t57384[] = {listed({TX(2143), TX(2144), TX(2145), TX(2146), TX(2147), TX(2148)}), Value(s2_28598)}; call(G.turnOf_2691, undefined, t57384, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(510), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate2_2645, undefined, t57383, uint32_t(9)); });
(void)({ const Value t57385[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 / 2.0))), Value((w_28597 - 0.6)), Value((fl_28602 * h4_28603)), Value(2.6), tile_28605, made(SHAPE(531), {Value(1.0), (less(f3402(8.0, s2_28598), Value(0.5), 0) ? TX(2149) : TX(140)), Value(0.7)})}; call(G.roof2_2648, undefined, t57385, uint32_t(8)); });
if (less(({ const Value t57386[] = {K_28594}; call(G.eve3_2639, undefined, t57386, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t57387[] = {K_28594, P14_28595, Value(a2_28596), Value(0.0), Value(w_28597), Value((fl_28602 * h4_28603)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2644, undefined, t57387, uint32_t(8)); });
}
if (less(f3402(9.0, s2_28598), Value(0.6), 0)) {
(void)({ const Value t57388[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.84))), Value(((fl_28602 * h4_28603) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_28598)}; call(G.steam_2688, undefined, t57388, uint32_t(8)); });
}
return undefined;
}
// shrines 91023
Value f3431(Value K_28843, Value i_28844, Value T4_28845) { Globals& G = *now_; 
Value P14_28846 = ({ const Value t58086[] = {K_28843, T4_28845}; call(G.at6_2743, undefined, t58086, uint32_t(2)); }); Value s2_28847 = get(i_28844, NM(72), SITE(36128)); Value f3_28848 = ({ const Value t58087[] = {K_28843}; call(G.near6_1913, undefined, t58087, uint32_t(1)); }); bool red_28849 = less(({ const Value t58088 = T4_28845; ({ const Value t58089[] = {Value(1.0)}; invoke(t58088, NM(97), SITE(36129), t58089, uint32_t(1)); }); }), Value(0.4), 0); double w_28850 = (8.0 + (3.0 * num(({ const Value t58090 = T4_28845; ({ const Value t58091[] = {Value(2.0)}; invoke(t58090, NM(97), SITE(36130), t58091, uint32_t(1)); }); }))));
(void)({ const Value t58092[] = {K_28843, P14_28846, listed({listed({Value((-12.0)), Value(16.0), TX(2187)}), listed({Value((-8.0)), Value(13.0), TX(2118)}), listed({Value(9.0), Value(15.0), TX(2187)}), listed({Value(13.0), Value(18.0), TX(2187)}), listed({Value(17.0), Value(11.0), TX(2118)})}), s2_28847}; call(G.trees_2748, undefined, t58092, uint32_t(4)); });
(void)f3394(K_28843, P14_28846, 2.0, w_28850, made(SHAPE(540), {s2_28847, Value(red_28849)}));
(void)({ const Value t58093[] = {K_28843, P14_28846, Value((-7.6)), Value(5.4), (red_28849 ? G.VERM_2624 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(541), {(less(({ const Value t58096 = T4_28845; ({ const Value t58097[] = {Value(3.0)}; invoke(t58096, NM(97), SITE(36131), t58097, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t58095 = listed({TX(2191), TX(2192), TX(2193), TX(2194)}); element(t58095, ({ const Value t58094[] = {s2_28847, Value(4.0)}; call(G.mod2_2693, undefined, t58094, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_28849)})}; call(G.torii_2650, undefined, t58093, uint32_t(6)); });
for (Walk t58098(listed({Value((-11.6)), Value((-4.0))})); t58098.next();) { Value a2_28851 = t58098.now();
(void)({ const Value t58099[] = {K_28843, P14_28846, a2_28851, Value(1.9)}; call(G.lantern_2737, undefined, t58099, uint32_t(4)); });
}
(void)({ const Value t58100 = P14_28846; ({ const Value t58101[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t58102[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_28848, undefined, t58102, uint32_t(1)); })}; invoke(t58100, NM(204), SITE(36132), t58101, uint32_t(5)); }); });
(void)({ const Value t58103 = P14_28846; ({ const Value t58104[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t58105[] = {element(G.WOOD2_2732, 0.0)}; call(f3_28848, undefined, t58105, uint32_t(1)); }), Value(1.6)}; invoke(t58103, NM(205), SITE(36133), t58104, uint32_t(3)); }); });
(void)({ const Value t58106 = P14_28846; ({ const Value t58107[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t58108[] = {element(G.TILE5_2731, 0.0)}; call(f3_28848, undefined, t58108, uint32_t(1)); })}; invoke(t58106, NM(203), SITE(36134), t58107, uint32_t(2)); }); });
if (((less(({ const Value t58109 = T4_28845; ({ const Value t58110[] = {Value(5.0)}; invoke(t58109, NM(97), SITE(36135), t58110, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t58111[] = {K_28843}; call(G.hourOf_2628, undefined, t58111, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t58112[] = {K_28843}; call(G.hourOf_2628, undefined, t58112, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t58113 = K_28843; ({ const Value t58114[] = {add(get(i_28844, NM(81), SITE(36136)), Value(1.0)), Value((num(get(i_28844, NM(74), SITE(36137))) - 0.3)), ({ Obj* t58115 = object(2); copyInto(t58115, ({ const Value t58116 = K_28843; ({ const Value t58117[] = {s2_28847}; invoke(t58116, NM(323), SITE(36138), t58117, uint32_t(1)); }); })); t58115->put(NM(85), Value(1.0)); Value{t58115}; })}; invoke(t58113, NM(96), SITE(36139), t58114, uint32_t(3)); }); });
}
return undefined;
}
Value w3431(const Call& c) { (void)c;  return Value(f3431(c[0], c[1], c[2])); }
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
// blind 99614
Value w3771(const Call& c) { (void)c;      
return Value(false);
}
// at11 99891
Value f3802(Value u_31334, Value v_31335, Value p_31325, Value e_31326, Value X_31327, double w_31328, double m3_31324) { Globals& G = *now_; 
return listed({Value(({ double t62964 = ({ Value t62963 = element(p_31325, 0.0); (num(t62963) - num(element(e_31326, 0.0))); }); (t62964 + ((num(element(X_31327, 0.0)) * num(u_31334)) * w_31328)); })), Value((({ double t62966 = ({ Value t62965 = element(p_31325, 1.0); (num(t62965) - num(element(e_31326, 1.0))); }); (t62966 + (num(v_31335) * G.TALL6_3098)); }) - (6.0 / m3_31324))), Value(({ double t62968 = ({ Value t62967 = element(p_31325, 2.0); (num(t62967) - num(element(e_31326, 2.0))); }); (t62968 + ((num(element(X_31327, 2.0)) * num(u_31334)) * w_31328)); })), Value((0.5 + (num(u_31334) * 0.5))), Value((1.0 - num(v_31335)))});
}
// function 99964
Value w3810(const Call& c) { Globals& G = *now_; (void)c;     Value v_31377 = c[0]; 
return ({ const Value t63018[] = {v_31377, Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t63018, uint32_t(3)); });
}
// function 101764
Value w3816(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_31386 = c.fn->held_()[0]; const Value from3_31382 = c.fn->held_()[1]; const Value len_31381 = c.fn->held_()[2]; const Value turn4_31390 = c.fn->held_()[3]; const Value W6_31378 = c.fn->held_()[4]; const double reach5_31389 = num(c.fn->held_()[5]); const Value X_31379 = c.fn->held_()[6];  Value y_31413 = c[0]; 
return Value(({ Value t63054 = f3814(y_31413, 1.0, from3_31382, len_31381, corner4_31386, turn4_31390, W6_31378, reach5_31389, X_31379); Jmax(num(t63054), (truthy(corner4_31386) ? ({ Value t63053 = ({ const Value t63051[] = {corner4_31386, y_31413}; call(G.round8_3151, undefined, t63051, uint32_t(2)); }); (num(t63053) * num(({ const Value t63052 = get(corner4_31386, NM(459), SITE(39420)); !t63052.none() ? t63052 : element(element(get(corner4_31386, NM(6), SITE(39421)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 101824
Value w3840(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_31514 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_31509 = c.fn->held_()[1]; const Value l_31507 = c.fn->held_()[2]; const Value e_31513 = c.fn->held_()[3];  Value v_31515 = c[0]; Value i_31516 = c[1]; 
while ((({ Value t63316 = h4_31514->v; less(t63316, Value((num(lengthOf(have2_31509, SITE(39556))) - 1.0)), 0); }) && less(element(have2_31509, add(h4_31514->v, Value(1.0))), i_31516, 2))) {
(h4_31514->v = Value((num(h4_31514->v) + 1.0)));
}
Value a2_31517 = element(have2_31509, h4_31514->v); Value b_31518 = element(have2_31509, ({ double t63317 = (num(lengthOf(have2_31509, SITE(39557))) - 1.0); Jmin(t63317, num(add(h4_31514->v, Value(1.0)))); }));
return ((less(i_31516, a2_31517, 2) || equal(a2_31517, b_31518)) ? element(element(l_31507, a2_31517), e_31513) : ({ const Value t63318[] = {element(element(l_31507, a2_31517), e_31513), element(element(l_31507, b_31518), e_31513), Value(({ double t63319 = (num(i_31516) - num(a2_31517)); (t63319 / (num(b_31518) - num(a2_31517))); }))}; call(G.mix_26, undefined, t63318, uint32_t(3)); }));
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
// function 103474
Value w4051(const Call& c) { (void)c;     Value p_32628 = c[0]; 
return element(p_32628, 0.0);
}
// add9 119844
Value f4097(Value side7_32872, Value ends4_32873, Value body4_32874, Value trim_32875, Value o_32876, double mid6_32877, Value n3_32878, Value gl_32863, Value q2_32864, Value out7_32865) { Globals& G = *now_; 
Value sh2_32879 = ({ const Value t65796[] = {gl_32863, made(SHAPE(599), {side7_32872, ends4_32873, body4_32874, trim_32875, get(q2_32864, NM(349), SITE(40767)), o_32876})}; call(G.shape9_5874, undefined, t65796, uint32_t(2)); });
(void)eraseName(sh2_32879, NM(445));
(void)({ const Value t65798 = ({ const Value t65797 = get(get(sh2_32879, NM(1659), SITE(40768)), NM(1), SITE(40769)); !t65797.none() ? t65797 : get(sh2_32879, NM(1659), SITE(40770)); }); set(sh2_32879, NM(1659), t65798, SITE(40771)); t65798; });
(void)({ const Value t65800 = ({ const Value t65799 = get(get(sh2_32879, NM(1283), SITE(40772)), NM(1), SITE(40773)); !t65799.none() ? t65799 : get(sh2_32879, NM(1283), SITE(40774)); }); set(sh2_32879, NM(1283), t65800, SITE(40775)); t65800; });
(void)({ const double t65801 = mid6_32877; set(sh2_32879, NM(523), Value(t65801), SITE(40776)); t65801; });
(void)({ const Value t65802 = n3_32878; set(sh2_32879, NM(86), t65802, SITE(40777)); t65802; });
(void)({ const Value t65803 = get(ends4_32873, NM(545), SITE(40778)); set(sh2_32879, NM(545), t65803, SITE(40779)); t65803; });
(void)({ const Value t65804 = out7_32865; ({ const Value t65805[] = {sh2_32879}; invoke(t65804, NM(5), SITE(40780), t65805, uint32_t(1)); }); });
return undefined;
}
// function 127003
Value w4143(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_33208 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t66469 = listOf(c[0]); Value a2_33209 = element(t66469, 0.0); Value b_33210 = element(t66469, 1.0); 
return listed({add(a2_33209, Value((std::cos((({ Value t66470 = n3_33208->v; (num(t66470) * num(G.TAU59_3772)); }) / 18.0)) * 0.205))), add(b_33210, Value((std::sin((({ Value t66471 = n3_33208->v; (num(t66471) * num(G.TAU59_3772)); }) / 18.0)) * 0.205)))});
}
// function 140043
Value w4403(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34379 = c.fn->held_()[0];  Value c2_34386 = c[0]; 
return ({ const Value t69187 = ({ const Value t69185[] = {get(c2_34386, NM(78), SITE(43278))}; call(G.roadable_4209, undefined, t69185, uint32_t(1)); }); !truthy(t69187) ? t69187 : ({ const Value t69186[] = {s2_34379, c2_34386}; call(G.ready5_4223, undefined, t69186, uint32_t(2)); }); });
}
// weekStart 140236
Value f4431(Value s2_34475) { Globals& G = *now_; 
(void)({ const double t69530 = G.EVENINGS_4127; set(s2_34475, NM(1849), Value(t69530), SITE(43594)); t69530; });
(void)({ const double t69531 = 0.0; set(s2_34475, NM(1887), Value(t69531), SITE(43595)); t69531; });
(void)({ const bool t69533 = ({ const bool t69532 = false; set(s2_34475, NM(1889), Value(t69532), SITE(43596)); t69532; }); set(s2_34475, NM(1888), Value(t69533), SITE(43597)); t69533; });
Value now3_34476 = ({ const Value t69534[] = {s2_34475}; call(G.stamp2_4225, undefined, t69534, uint32_t(1)); }); Value t_34477 = ({ const Value t69535[] = {s2_34475}; call(G.tier_4272, undefined, t69535, uint32_t(1)); });
for (Walk t69536(get(s2_34475, NM(1363), SITE(43598))); t69536.next();) { Value c2_34481 = t69536.now();
if (truthy(({ const Value t69537 = get(c2_34481, NM(892), SITE(43599)); !truthy(t69537) ? t69537 : Value(less(get(c2_34481, NM(892), SITE(43600)), now3_34476, 2)); }))) {
{
(void)({ const double t69538 = 0.0; set(c2_34481, NM(892), Value(t69538), SITE(43601)); t69538; });
if (truthy(get(c2_34481, NM(1765), SITE(43602)))) {
{
(void)({ const Value t69539[] = {s2_34475, get(c2_34481, NM(1765), SITE(43603))}; call(G.note_4199, undefined, t69539, uint32_t(2)); });
(void)({ const Value t69540 = null; set(c2_34481, NM(1765), t69540, SITE(43604)); t69540; });
}
}
}
}
}
(void)({ const Value t69543 = ({ const Value t69541 = get(s2_34475, NM(1654), SITE(43605)); ({ const Value t69542[] = {Value(function(w4432, "", 1, {now3_34476}, 2))}; invoke(t69541, NM(4), SITE(43606), t69542, uint32_t(1)); }); }); set(s2_34475, NM(1654), t69543, SITE(43607)); t69543; });
Value can5_34478 = ({ const Value t69548 = ({ const Value t69546 = ({ const Value t69544 = global(NM(2), SITE(43608)); ({ const Value t69545[] = {G.CARS3_4143}; invoke(t69544, NM(415), SITE(43609), t69545, uint32_t(1)); }); }); ({ const Value t69547[] = {Value(function(w4433, "", 1, {t_34477}, 2))}; invoke(t69546, NM(4), SITE(43610), t69547, uint32_t(1)); }); }); ({ const Value t69549[] = {global(NM(1012), SITE(43611))}; invoke(t69548, NM(41), SITE(43612), t69549, uint32_t(1)); }); });
double guard2_34479 = 0.0;
while ((less(lengthOf(get(s2_34475, NM(1654), SITE(43613)), SITE(43614)), Value(5.0), 0) && (({ const double t69550 = guard2_34479; guard2_34479 = (t69550 + 1.0); t69550; }) < 20.0))) {
{
Box* i_34484 = box(({ const Value t69551[] = {s2_34475, can5_34478}; call(G.pick4_4137, undefined, t69551, uint32_t(2)); }));
if (truthy(({ const Value t69552[] = {s2_34475, Value(0.45)}; call(G.hit_4139, undefined, t69552, uint32_t(2)); }))) {
(void)(i_34484->v = ({ const Value t69553[] = {s2_34475, ({ const Value t69554 = can5_34478; ({ const Value t69555[] = {Value(function(w4434, "", 1, {t_34477}, 2))}; invoke(t69554, NM(4), SITE(43615), t69555, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69553, uint32_t(2)); }));
}
if (({ Value t69558 = lengthOf(({ const Value t69556 = get(s2_34475, NM(1654), SITE(43616)); ({ const Value t69557[] = {Value(function(w4435, "", 1, {Value(reinterpret_cast<uint64_t>(i_34484), 0)}, 2))}; invoke(t69556, NM(4), SITE(43617), t69557, uint32_t(1)); }); }), SITE(43618)); less(t69558, Value((1.0 + double((guard2_34479 > 12.0)))), 0); })) {
(void)({ const Value t69559 = get(s2_34475, NM(1654), SITE(43619)); ({ const Value t69560[] = {f4429(s2_34475, i_34484->v, undefined)}; invoke(t69559, NM(5), SITE(43620), t69560, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t69561 = get(s2_34475, NM(1654), SITE(43621)); ({ const Value t69562[] = {Value(function(w4436, "", 1, {s2_34475}, 2))}; invoke(t69561, NM(8), SITE(43622), t69562, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_34475, NM(1363), SITE(43623)), SITE(43624))))) {
(void)({ Value t69565 = get(s2_34475, NM(1654), SITE(43625)); ({ const Value t69564 = f4429(s2_34475, ({ const Value t69563[] = {s2_34475, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4137, undefined, t69563, uint32_t(2)); }), Value(0.7)); put(t69565, Value(0.0), t69564); t69564; }); });
}
(void)({ const Value t69579 = ({ const Value t69577 = ({ const Value t69575 = ({ const Value t69573 = ({ const Value t69566[] = {s2_34475, ({ const Value t69571 = ({ const Value t69569 = ({ const Value t69567 = global(NM(2), SITE(43626)); ({ const Value t69568[] = {G.CARS3_4143}; invoke(t69567, NM(415), SITE(43627), t69568, uint32_t(1)); }); }); ({ const Value t69570[] = {global(NM(1012), SITE(43628))}; invoke(t69569, NM(41), SITE(43629), t69570, uint32_t(1)); }); }); ({ const Value t69572[] = {Value(function(w4437, "", 1, {t_34477, s2_34475}, 2))}; invoke(t69571, NM(4), SITE(43630), t69572, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t69566, uint32_t(2)); }); ({ const Value t69574[] = {Value(0.0), Value(3.0)}; invoke(t69573, NM(187), SITE(43631), t69574, uint32_t(2)); }); }); ({ const Value t69576[] = {Value(function(w4438, "", 2, {}, 2))}; invoke(t69575, NM(21), SITE(43632), t69576, uint32_t(1)); }); }); ({ const Value t69578[] = {Value(function(w4439, "", 1, {}, 2))}; invoke(t69577, NM(41), SITE(43633), t69578, uint32_t(1)); }); }); set(s2_34475, NM(1896), t69579, SITE(43634)); t69579; });
if ((!truthy(lengthOf(get(s2_34475, NM(1363), SITE(43635)), SITE(43636))) && !truthy(({ const Value t69580 = get(s2_34475, NM(1896), SITE(43637)); ({ const Value t69581[] = {Value(function(w4440, "", 1, {}, 2))}; invoke(t69580, NM(8), SITE(43638), t69581, uint32_t(1)); }); })))) {
(void)({ const Value t69582 = get(s2_34475, NM(1896), SITE(43639)); ({ const Value t69583[] = {made(SHAPE(693), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t69582, NM(942), SITE(43640), t69583, uint32_t(1)); }); });
}
{
Value l_34493 = ({ const Value t69584 = G.lands2_4273; ({ const Value t69585[] = {Value(function(w4441, "", 1, {}, 2))}; invoke(t69584, NM(4), SITE(43641), t69585, uint32_t(1)); }); });
(void)({ const Value t69589 = ({ const Value t69588 = element(l_34493, ({ double t69587 = ({ double t69586 = (num(get(s2_34475, NM(368), SITE(43642))) * 2.0); (t69586 + (less(get(s2_34475, NM(1789), SITE(43643)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t69587, num(lengthOf(l_34493, SITE(43644)))); })); truthy(t69588) ? t69588 : TX(12); }); set(s2_34475, NM(1420), t69589, SITE(43645)); t69589; });
}
if (!(equal(get(s2_34475, NM(368), SITE(43646)), Value(1.0)) && equal(get(s2_34475, NM(1789), SITE(43647)), Value(1.0)))) {
(void)({ const Value t69591 = ({ const Value t69590[] = {s2_34475}; call(G.jobsNow_4269, undefined, t69590, uint32_t(1)); }); set(s2_34475, NM(385), t69591, SITE(43648)); t69591; });
}
(void)({ const Value t69592 = f4443(s2_34475); set(s2_34475, NM(1825), t69592, SITE(43649)); t69592; });
(void)({ const Value t69593 = f4446(s2_34475); set(s2_34475, NM(1897), t69593, SITE(43650)); t69593; });
if (truthy(({ const bool t69596 = (((!truthy(lengthOf(get(s2_34475, NM(1816), SITE(43651)), SITE(43652))) && less(lengthOf(get(s2_34475, NM(1817), SITE(43653)), SITE(43654)), Value(2.0), 0)) && less(get(s2_34475, NM(1898), SITE(43655)), now3_34476, 2)) && ({ Value t69594 = get(s2_34475, NM(1789), SITE(43656)); less(t69594, Value((G.LAST_RACE_4179 - 3.0)), 0); })); !t69596 ? Value(t69596) : ({ const Value t69595[] = {s2_34475, Value((0.1 + (num(get(s2_34475, NM(18), SITE(43657))) / 250.0)))}; call(G.hit_4139, undefined, t69595, uint32_t(2)); }); }))) {
(void)({ const Value t69597 = f4447(s2_34475); set(s2_34475, NM(1816), t69597, SITE(43658)); t69597; });
} else {
if (truthy(({ const Value t69599 = lengthOf(get(s2_34475, NM(1816), SITE(43659)), SITE(43660)); !truthy(t69599) ? t69599 : ({ const Value t69598[] = {s2_34475, Value(0.4)}; call(G.hit_4139, undefined, t69598, uint32_t(2)); }); }))) {
(void)({ const Value t69600 = Value(array()); set(s2_34475, NM(1816), t69600, SITE(43661)); t69600; });
}
}
if (truthy(({ const bool t69602 = (!truthy(get(s2_34475, NM(735), SITE(43662))) && less(get(s2_34475, NM(1789), SITE(43663)), Value(1.0), 1)); !t69602 ? Value(t69602) : ({ const Value t69601[] = {s2_34475, Value(0.33)}; call(G.hit_4139, undefined, t69601, uint32_t(2)); }); }))) {
(void)({ const Value t69603 = f4453(s2_34475); set(s2_34475, NM(735), t69603, SITE(43664)); t69603; });
}
Value cz_34480 = get(get(s2_34475, NM(1815), SITE(43665)), NM(1953), SITE(43666));
if (truthy(({ const Value t69604 = cz_34480; !truthy(t69604) ? t69604 : Value(less(cz_34480, now3_34476, 2)); }))) {
{
(void)eraseName(get(s2_34475, NM(1815), SITE(43667)), NM(1953));
if (truthy(({ const Value t69605[] = {s2_34475, Value(0.67)}; call(G.hit_4139, undefined, t69605, uint32_t(2)); }))) {
{
(void)f4379(s2_34475, Value(550.0), TX(2595));
(void)({ const Value t69606[] = {s2_34475, TX(2923)}; call(G.note_4199, undefined, t69606, uint32_t(2)); });
}
} else {
(void)({ const Value t69607[] = {s2_34475, TX(2924), TX(2574)}; call(G.note_4199, undefined, t69607, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4148, (-11.0)))) {
(void)({ const Value t69608 = G.W5_4348; ({ const Value t69609[] = {s2_34475}; invoke(t69608, NM(1789), SITE(43668), t69609, uint32_t(1)); }); });
}
return undefined;
}
// function 140253
Value w4434(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34477 = c.fn->held_()[0];  Value k_34485 = c[0]; 
return Value(({ Value t69610 = get(element(G.CARS3_4143, k_34485), NM(1838), SITE(43671)); less(t69610, Value((num(t_34477) - 1.0)), 3); }));
}
// function 143166
Value w4622(const Call& c) { (void)c;     Value p2_35189 = c[0]; 
for (Walk t72112(listed({Value(0.15), Value(0.85)})); t72112.next();) { Value a2_35190 = t72112.now();
(void)({ const Value t72113 = p2_35189; ({ const Value t72114[] = {add(a2_35190, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(2404), Value(0.02)}; invoke(t72113, NM(80), SITE(46030), t72114, uint32_t(6)); }); });
}
(void)({ const Value t72115 = p2_35189; ({ const Value t72116[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3532), Value(0.025)}; invoke(t72115, NM(156), SITE(46031), t72116, uint32_t(3)); }); });
(void)({ const Value t72117 = p2_35189; ({ const Value t72118[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3532), Value(0.025)}; invoke(t72117, NM(156), SITE(46032), t72118, uint32_t(3)); }); });
(void)({ const Value t72119 = p2_35189; ({ const Value t72120[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3532), Value(0.025)}; invoke(t72119, NM(156), SITE(46033), t72120, uint32_t(3)); }); });
return undefined;
}
// function 144453
Value w4740(const Call& c) { (void)c;     Value p2_35584 = c[0]; 
(void)({ const Value t72930 = p2_35584; ({ const Value t72931[] = {TX(3681), TX(3682)}; invoke(t72930, NM(755), SITE(46549), t72931, uint32_t(2)); }); });
{ double n3_35585 = 0.0;
for (; (n3_35585 < 11.0); (n3_35585 = (n3_35585 + 1.0))) {
(void)({ const Value t72933 = p2_35584; ({ const Value t72934[] = {listed({listed({Value((0.15 + (n3_35585 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_35585 * 0.3))), Value(0.33)})}), TX(3683), Value(0.01)}; invoke(t72933, NM(156), SITE(46550), t72934, uint32_t(3)); }); });
} }
(void)({ const Value t72935 = p2_35584; ({ const Value t72936[] = {Value(2.7), Value(0.18), Value(0.1), TX(3684), Value(0.0)}; invoke(t72935, NM(80), SITE(46551), t72936, uint32_t(5)); }); });
(void)({ const Value t72937 = p2_35584; ({ const Value t72938[] = {Value(2.7), Value(0.18), Value(0.06), TX(2275), Value(0.0)}; invoke(t72937, NM(80), SITE(46552), t72938, uint32_t(5)); }); });
(void)({ const Value t72939 = p2_35584; ({ const Value t72940[] = {Value(2.7), Value(0.18), Value(0.025), TX(3685), Value(0.0)}; invoke(t72939, NM(80), SITE(46553), t72940, uint32_t(5)); }); });
return undefined;
}
// function 144617
Value w4763(const Call& c) { (void)c;   const Value p2_35650 = c.fn->held_()[0];  const Value t73130 = listOf(c[0]); Value n3_35651 = element(t73130, 0.0); Value z_35652 = element(t73130, 1.0); Value i_35653 = c[1]; 
double a2_35654 = (0.1 + (num(i_35653) * 0.2));
(void)({ const Value t73131 = p2_35650; ({ const Value t73132[] = {Value(a2_35654), Value(0.4), Value(function(w4764, "", 1, {}, 2)), Value(0.0), Value((num(z_35652) * 0.8))}; invoke(t73131, NM(404), SITE(46644), t73132, uint32_t(5)); }); });
(void)({ const Value t73133 = p2_35650; ({ const Value t73134[] = {Value((a2_35654 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3708), TX(3709), Value(0.005)}; invoke(t73133, NM(97), SITE(46645), t73134, uint32_t(7)); }); });
(void)({ const Value t73135 = p2_35650; ({ const Value t73136[] = {n3_35651, Value(a2_35654), Value(0.03), Value(0.034), TX(3710)}; invoke(t73135, NM(93), SITE(46646), t73136, uint32_t(5)); }); });
return undefined;
}
// function 145526
Value w4842(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35934 = c[0]; 
return ({ const Value t73893[] = {p3_35934}; call(G.silencer_3732, undefined, t73893, uint32_t(1)); });
}
// function 147659
Value w5027(const Call& c) { (void)c;   const Value h4_36459 = c.fn->held_()[0];  Value p_36462 = c[0]; 
if (equal(get(h4_36459, NM(84), SITE(47863)), TX(900))) {
(void)({ const Value t75380 = p_36462; ({ const Value t75381[] = {Value((num(get(h4_36459, NM(0), SITE(47864))) - 0.34)), Value(1.0), Value(function(w5028, "", 1, {}, 2))}; invoke(t75380, NM(404), SITE(47865), t75381, uint32_t(3)); }); });
}
return undefined;
}
// function 151452
Value w5350(const Call& c) { (void)c;   const Value f3_37715 = c.fn->held_()[0];  Value c3_37717 = c[0]; 
return Value(({ Value t77600 = get(c3_37717, NM(78), SITE(49393)); equal(t77600, get(get(f3_37715, NM(755), SITE(49394)), NM(78), SITE(49395))); }));
}
// function 157642
Value w5413(const Call& c) { Globals& G = *now_; (void)c;     Value b_37925 = c[0]; 
return ({ const bool t78471 = !equal(b_37925, G.body2_4940); !t78471 ? Value(t78471) : ({ const Value t78468 = get(b_37925, NM(43), SITE(50321)); ({ const Value t78469[] = {TX(2241), Value(({ Value t78470 = get(get(b_37925, NM(2224), SITE(50322)), NM(2235), SITE(50323)); equal(t78470, get(G.S36_4966, NM(2235), SITE(50324))); }))}; invoke(t78468, NM(44), SITE(50325), t78469, uint32_t(2)); }); }); });
}
// getOut 157716
Value f5416(Value kind3_37933) { Globals& G = *now_; 
(void)(G.holdOut_5131 = Value(0.0));
(void)({ const Value t78514[] = {Value(0.0)}; call(G.setGas_5006, undefined, t78514, uint32_t(1)); });
(void)({ const Value t78515[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t78515, uint32_t(1)); });
(void)({ const double t78516 = 0.0; set(G.S36_4966, NM(1808), Value(t78516), SITE(50368)); t78516; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5017)) {
{
(void)(G.handSelf_5020 = true);
(void)({ const Value t78517[] = {Value(true)}; call(G.hand4_5021, undefined, t78517, uint32_t(1)); });
}
}
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5057, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
(void)({ const Value t78518[] = {Value(false)}; call(G.horn2_5028, undefined, t78518, uint32_t(1)); });
if (truthy(({ const Value t78519 = G.tour_5129; ({ const Value t78520[] = {kind3_37933}; invoke(t78519, NM(79), SITE(50369), t78520, uint32_t(1)); }); }))) {
(void)({ const Value t78521[] = {Value(15.0)}; call(G.buzz_4994, undefined, t78521, uint32_t(1)); });
}
return undefined;
}
// function 401
Value w5510(const Call& c) { (void)c;     Value p_38173 = c[0]; 
return Value(less(element(p_38173, 1.0), Value(0.999), 0));
}
// function 1691
Value w5637(const Call& c) { (void)c;   const Value car3_38843 = c.fn->held_()[0];  Value k_38848 = c[0]; 
return ((equal(k_38848, TX(4686)) && less(({ Value t81267; t81267 = ({ const Value t81268 = get(car3_38843, NM(1983), SITE(53052)); if (t81268.none()) goto L81266; get(t81268, NM(1918), SITE(53053)); }); L81266: t81267; }), Value(0.0), 1)) ? TX(795) : (truthy(({ const bool t81265 = equal(k_38848, TX(1340)); !t81265 ? Value(t81265) : get(car3_38843, NM(1414), SITE(53051)); })) ? TX(4657) : k_38848));
}
// Q 2473
Value f5732(double m3_39369, Value f3_39370, Value clk2_39110, Value clamp50_39112, Value p_39362, Value R3_39367) { 
Value w_39371 = ({ const Value t82460[] = {Value(((m3_39369 - 34.0) + (68.0 * num(({ const Value t82461[] = {f3_39370}; call(clamp50_39112, undefined, t82461, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82460, uint32_t(1)); });
(void)({ const Value t82462 = p_39362; ({ const Value t82463[] = {R3_39367, Value(2.2), Value(((-108.0) + (std::cos(num(w_39371)) * 27.0))), Value(((-38.0) + (std::sin(num(w_39371)) * 27.0))), Value(((-108.0) + (std::cos(num(w_39371)) * 36.0))), Value(((-38.0) + (std::sin(num(w_39371)) * 36.0)))}; invoke(t82462, NM(195), SITE(53886), t82463, uint32_t(6)); }); });
return undefined;
}
// function 2770
Value w5751(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39505 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39510 = c.fn->held_()[3]; const Value hub2_39511 = c.fn->held_()[4];  Value f3_39512 = c[0]; Value i_39513 = c[1]; 
const Value t82862 = listOf(element(get(self, NM(1121), SITE(54117)), i_39513)); Value X_39514 = element(t82862, 0.0); Value y_39515 = element(t82862, 1.0);
(void)({ const Value t82863 = p_39505; ({ const Value t82864[] = {X_39514, add(y_39515, Value(8.0)), ({ const Value t82865[] = {Value(((-56.0) + (112.0 * num(({ const Value t82866[] = {f3_39512, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t82866, uint32_t(3)); })))))}; call(clk2_39110, undefined, t82865, uint32_t(1)); }), TX(915), Value(18.0), Value(2.0), N8_39510, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82863, NM(522), SITE(54118), t82864, uint32_t(9)); }); });
(void)({ const Value t82867 = p_39505; ({ const Value t82868[] = {X_39514, add(y_39515, Value(8.0)), Value(3.6), hub2_39511}; invoke(t82867, NM(207), SITE(54119), t82868, uint32_t(4)); }); });
return undefined;
}
// live 3299
Value w5794(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value SOFT7_39127 = c.fn->held_()[3]; const Value U2_39121 = c.fn->held_()[4];  Value p_39829 = c[0]; Value S37_39830 = c[1]; Value D9_39831 = c[2]; Value v_39832 = c[3]; 
Value t_39833 = get(v_39832, NM(93), SITE(54569)); Value O2_39834 = TX(5203); const Value t83634 = listOf(get(self, NM(190), SITE(54570))); Value l_39835 = element(t83634, 0.0); Value m3_39836 = element(t83634, 1.0); Value q2_39837 = element(t83634, 2.0); const Value t83635 = listOf(get(self, NM(65), SITE(54571))); Value a2_39838 = element(t83635, 0.0); Value b_39839 = element(t83635, 1.0); Value r_39840 = element(t83635, 2.0);
(void)({ const Value t83641 = listed({listed({TX(5092), ({ const Value t83636 = get(v_39832, NM(171), SITE(54572)); !truthy(t83636) ? t83636 : Value(!truthy(get(t_39833, NM(2178), SITE(54573)))); })}), listed({TX(5092), ({ const Value t83639 = ({ const Value t83637 = get(v_39832, NM(171), SITE(54574)); !truthy(t83637) ? t83637 : get(t_39833, NM(2178), SITE(54575)); }); !truthy(t83639) ? t83639 : Value(less(({ const Value t83638 = get(t_39833, NM(2419), SITE(54576)); truthy(t83638) ? t83638 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83640 = get(v_39832, NM(171), SITE(54577)); !truthy(t83640) ? t83640 : Value(!!truthy(get(t_39833, NM(2445), SITE(54578)))); })})}); ({ const Value t83642[] = {Value(function(w5795, "", 2, {p_39829, l_39835, m3_39836}, 2))}; invoke(t83641, NM(12), SITE(54579), t83642, uint32_t(1)); }); });
(void)({ Value t83643 = get(v_39832, NM(867), SITE(54580)); f5693(p_39829, t83643, a2_39838, add(b_39839, Value(19.0)), 11.0, 3.0, undefined, undefined, SOFT7_39127); });
(void)({ Value t83646 = get(v_39832, NM(57), SITE(54581)); f5693(p_39829, t83646, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t83644 = v_39832; ({ const Value t83645[] = {TX(4776), TX(5204)}; invoke(t83644, NM(196), SITE(54582), t83645, uint32_t(2)); }); }), undefined, SOFT7_39127); });
(void)({ const Value t83647 = p_39829; ({ const Value t83648[] = {l_39835, m3_39836, ({ const Value t83649[] = {Value((218.0 - (76.0 * num(({ const Value t83650[] = {({ const Value t83651[] = {t_39833, D9_39831}; call(fuel2_39116, undefined, t83651, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83650, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83649, uint32_t(1)); }), TX(4797), Value((num(q2_39837) - 5.0)), Value(3.4), O2_39834, Value(10.0)}; invoke(t83647, NM(522), SITE(54583), t83648, uint32_t(8)); }); });
(void)({ const Value t83652 = p_39829; ({ const Value t83653[] = {l_39835, m3_39836, Value(6.4), TX(5205)}; invoke(t83652, NM(207), SITE(54584), t83653, uint32_t(4)); }); });
(void)({ const Value t83654 = p_39829; ({ const Value t83655[] = {l_39835, m3_39836, Value(6.4), Value(0.8), TX(5206)}; invoke(t83654, NM(306), SITE(54585), t83655, uint32_t(5)); }); });
for (Walk t83656(listed({listed({a2_39838, b_39839, ({ const Value t83658[] = {Value(((-162.0) + (290.0 * num(f5698(v_39832, 200.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83658, uint32_t(1)); }), Value((num(r_39840) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t83659 = p_39829; ({ const Value t83660[] = {S37_39830, get(v_39832, NM(28), SITE(54586))}; invoke(t83659, NM(1353), SITE(54587), t83660, uint32_t(2)); }); }), Value(66.0)})})); t83656.next();) { const Value t83657 = listOf(t83656.now()); Value X_39844 = element(t83657, 0.0); Value y_39845 = element(t83657, 1.0); Value w_39846 = element(t83657, 2.0); Value n3_39847 = element(t83657, 3.0);
{
(void)({ const Value t83661 = p_39829; ({ const Value t83662[] = {X_39844, y_39845, w_39846, TX(4797), n3_39847, Value(4.6), O2_39834, Value(16.0)}; invoke(t83661, NM(522), SITE(54588), t83662, uint32_t(8)); }); });
(void)({ const Value t83663 = p_39829; ({ const Value t83664[] = {X_39844, y_39845, Value(8.4), TX(5205)}; invoke(t83663, NM(207), SITE(54589), t83664, uint32_t(4)); }); });
(void)({ const Value t83665 = p_39829; ({ const Value t83666[] = {X_39844, y_39845, Value(8.4), Value(1.0), TX(5206)}; invoke(t83665, NM(306), SITE(54590), t83666, uint32_t(5)); }); });
}
}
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
// back 5492
Value w5960(const Call& c) { Globals& G = *now_; (void)c;     Value p_40913 = c[0]; Value S37_40914 = c[1]; Value D9_40915 = c[2]; 
Value x_40916 = get(p_40913, NM(0), SITE(56068));
(void)({ const Value t86085 = p_40913; ({ const Value t86086[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(2477), TX(5107), Value(1.4)}; invoke(t86085, NM(204), SITE(56069), t86086, uint32_t(8)); }); });
(void)({ const Value t86087 = p_40913; ({ const Value t86088[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5523)}; invoke(t86087, NM(2442), SITE(56070), t86088, uint32_t(5)); }); });
for (Walk t86089(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t86089.next();) { const Value t86090 = listOf(t86089.now()); Value a2_40917 = element(t86090, 0.0); Value b_40918 = element(t86090, 1.0);
(void)({ const Value t86091 = p_40913; ({ const Value t86092[] = {a2_40917, b_40918, Value(4.6), Value((num(a2_40917) * num(b_40918)))}; invoke(t86091, NM(2446), SITE(56071), t86092, uint32_t(4)); }); });
}
for (Walk t86093(listed({listed({Value((-101.0)), Value((-48.0)), TX(5524), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(4747), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t86095[] = {D9_40915}; call(G.two_183, undefined, t86095, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(4755), Value(0.0)})})); t86093.next();) { const Value t86094 = listOf(t86093.now()); Value px3_40919 = element(t86094, 0.0); Value py2_40920 = element(t86094, 1.0); Value name_40921 = element(t86094, 2.0); Value yel_40922 = element(t86094, 3.0);
{
(void)({ const Value t86096 = p_40913; ({ const Value t86097[] = {px3_40919, py2_40920, Value(26.0), TX(4986)}; invoke(t86096, NM(207), SITE(56072), t86097, uint32_t(4)); }); });
(void)({ const Value t86098 = p_40913; ({ const Value t86099[] = {px3_40919, py2_40920, Value(25.4), Value(1.4), TX(5525)}; invoke(t86098, NM(306), SITE(56073), t86099, uint32_t(5)); }); });
(void)({ const Value t86100 = p_40913; ({ const Value t86101[] = {px3_40919, py2_40920, Value(23.4), TX(5526)}; invoke(t86100, NM(207), SITE(56074), t86101, uint32_t(4)); }); });
if (truthy(yel_40922)) {
{
(void)({ const Value t86102 = TX(5527); set(x_40916, NM(49), t86102, SITE(56075)); t86102; });
(void)({ const Value t86103 = x_40916; invoke(t86103, NM(132), SITE(56076), nullptr, uint32_t(0)); });
(void)({ const Value t86104 = x_40916; ({ const Value t86105[] = {px3_40919, py2_40920, Value(23.4), ({ const Value t86106[] = {Value(118.0)}; call(G.clk_168, undefined, t86106, uint32_t(1)); }), ({ const Value t86107[] = {Value(242.0)}; call(G.clk_168, undefined, t86107, uint32_t(1)); })}; invoke(t86104, NM(146), SITE(56077), t86105, uint32_t(5)); }); });
(void)({ const Value t86108 = x_40916; invoke(t86108, NM(134), SITE(56078), nullptr, uint32_t(0)); });
}
}
{ double i_40923 = 0.0;
for (; (i_40923 <= 6.0); (i_40923 = (i_40923 + 1.0))) {
{
Value a2_40924 = ({ const Value t86110[] = {Value(((-116.0) + (i_40923 * 38.7)))}; call(G.clk_168, undefined, t86110, uint32_t(1)); }); double c2_40925 = std::cos(num(a2_40924)); double s2_40926 = std::sin(num(a2_40924));
(void)({ const Value t86111 = p_40913; ({ const Value t86112[] = {TX(4806), Value((truthy(Jmod(i_40923, 2.0)) ? 1.2 : 2.2)), add(px3_40919, Value((c2_40925 * 22.0))), add(py2_40920, Value((s2_40926 * 22.0))), add(px3_40919, Value((c2_40925 * 16.5))), add(py2_40920, Value((s2_40926 * 16.5)))}; invoke(t86111, NM(195), SITE(56079), t86112, uint32_t(6)); }); });
}
} }
(void)({ const Value t86113 = p_40913; ({ const Value t86114[] = {name_40921, px3_40919, add(py2_40920, Value(15.5)), Value(7.0), (truthy(yel_40922) ? TX(520) : TX(5528)), made(SHAPE(1069), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t86113, NM(565), SITE(56080), t86114, uint32_t(6)); }); });
}
}
(void)({ const Value t86115 = p_40913; ({ const Value t86116[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4262)}; invoke(t86115, NM(207), SITE(56081), t86116, uint32_t(4)); }); });
(void)({ const Value t86117 = p_40913; ({ const Value t86118[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5529)}; invoke(t86117, NM(306), SITE(56082), t86118, uint32_t(5)); }); });
(void)({ const Value t86119 = p_40913; ({ const Value t86120[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5530), TX(5531)}; invoke(t86119, NM(650), SITE(56083), t86120, uint32_t(5)); }); });
(void)({ const Value t86121 = p_40913; ({ const Value t86122[] = {S37_40914, Value(78.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(4941), TX(4941), TX(5532)}), TX(5533)})}; invoke(t86121, NM(2431), SITE(56084), t86122, uint32_t(3)); }); });
(void)({ const Value t86123 = p_40913; ({ const Value t86124[] = {S37_40914, get(S37_40914, NM(1067), SITE(56085)), get(S37_40914, NM(252), SITE(56086)), Value(79.4), Value(3.4), TX(5533)}; invoke(t86123, NM(869), SITE(56087), t86124, uint32_t(6)); }); });
(void)({ const Value t86125 = p_40913; ({ const Value t86126[] = {S37_40914, Value(56.0), Value(14.5), TX(4941), made(SHAPE(1021), {G.WERKS_188, TX(5533)})}; invoke(t86125, NM(2432), SITE(56088), t86126, uint32_t(5)); }); });
(void)({ const Value t86127 = p_40913; ({ const Value t86128[] = {add(add(TX(4794), get(S37_40914, NM(2433), SITE(56089))), TX(5534)), Value(0.0), Value(21.0), Value(7.6), TX(5161), made(SHAPE(1062), {TX(5235), Value(700.0), Value(60.0)})}; invoke(t86127, NM(60), SITE(56090), t86128, uint32_t(6)); }); });
(void)({ const Value t86129 = p_40913; ({ const Value t86130[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5535), TX(5536), Value(1.4)}; invoke(t86129, NM(204), SITE(56091), t86130, uint32_t(8)); }); });
return undefined;
}
// live 6083
Value w5999(const Call& c) { Globals& G = *now_; (void)c;     Value p_41144 = c[0]; Value S37_41145 = c[1]; Value D9_41146 = c[2]; Value v_41147 = c[3]; 
(void)({ const Value t86978 = p_41144; ({ const Value t86979[] = {get(v_41147, NM(57), SITE(56611)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t86980 = v_41147; ({ const Value t86981[] = {TX(5693), TX(5694)}; invoke(t86980, NM(196), SITE(56612), t86981, uint32_t(2)); }); }), TX(5695), made(SHAPE(1024), {Value(52.0)})}; invoke(t86978, NM(791), SITE(56613), t86979, uint32_t(7)); }); });
(void)({ const Value t86982 = p_41144; ({ const Value t86983[] = {get(v_41147, NM(867), SITE(56614)), Value(90.0), Value(59.5), Value(18.5), TX(5693), TX(5695), made(SHAPE(1025), {Value(3.0), Value(60.0)})}; invoke(t86982, NM(791), SITE(56615), t86983, uint32_t(7)); }); });
(void)({ const Value t86984 = p_41144; ({ const Value t86985[] = {get(v_41147, NM(2439), SITE(56616)), Value(90.0), Value(77.0), Value(8.4), TX(5696)}; invoke(t86984, NM(60), SITE(56617), t86985, uint32_t(5)); }); });
(void)({ const Value t86986 = p_41144; ({ const Value t86987[] = {Value(55.0), Value((-52.0)), ({ const Value t86988[] = {Value(((-70.0) + (140.0 * num(({ const Value t86989[] = {({ const Value t86990[] = {get(v_41147, NM(93), SITE(56618))}; call(G.water_179, undefined, t86990, uint32_t(1)); })}; call(G.clamp3_167, undefined, t86989, uint32_t(1)); })))))}; call(G.clk_168, undefined, t86988, uint32_t(1)); }), TX(4826), Value(18.0), Value(2.8), TX(5697), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86986, NM(522), SITE(56619), t86987, uint32_t(9)); }); });
(void)({ const Value t86991 = p_41144; ({ const Value t86992[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(5698)}; invoke(t86991, NM(207), SITE(56620), t86992, uint32_t(4)); }); });
(void)({ const Value t86993 = p_41144; ({ const Value t86994[] = {Value(105.0), Value((-35.0)), ({ const Value t86995[] = {Value(((-70.0) + (140.0 * num(({ const Value t86996[] = {get(v_41147, NM(93), SITE(56621)), D9_41146}; call(G.fuel_180, undefined, t86996, uint32_t(2)); })))))}; call(G.clk_168, undefined, t86995, uint32_t(1)); }), TX(4826), Value(18.0), Value(2.8), TX(5697), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86993, NM(522), SITE(56622), t86994, uint32_t(9)); }); });
(void)({ const Value t86997 = p_41144; ({ const Value t86998[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(5698)}; invoke(t86997, NM(207), SITE(56623), t86998, uint32_t(4)); }); });
(void)({ const Value t86999 = p_41144; ({ const Value t87000[] = {Value((-42.0)), Value(6.0), ({ const Value t87001 = p_41144; ({ const Value t87002[] = {S37_41145, get(v_41147, NM(28), SITE(56624))}; invoke(t87001, NM(1353), SITE(56625), t87002, uint32_t(2)); }); }), TX(4797), Value(80.0), Value(4.8), TX(5697), Value(0.0)}; invoke(t86999, NM(522), SITE(56626), t87000, uint32_t(8)); }); });
(void)({ const Value t87003 = p_41144; ({ const Value t87004[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(5699)}; invoke(t87003, NM(207), SITE(56627), t87004, uint32_t(4)); }); });
(void)({ const Value t87005 = p_41144; ({ const Value t87006[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(5700)}; invoke(t87005, NM(306), SITE(56628), t87006, uint32_t(5)); }); });
return undefined;
}
// function 6345
Value w6025(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41273 = c.fn->held_()[0]; const Value S37_41271 = c.fn->held_()[1]; const Value p_41270 = c.fn->held_()[2];  Value i_41275 = c[0]; Value f3_41276 = c[1]; 
if (truthy(({ const Value t87360 = v_41273; ({ const Value t87361[] = {Value((num(f3_41276) * num(get(S37_41271, NM(252), SITE(56862)))))}; invoke(t87360, NM(180), SITE(56863), t87361, uint32_t(1)); }); }))) {
(void)({ const Value t87362 = self; ({ const Value t87363[] = {p_41270, f3_41276, (({ double t87364 = (num(f3_41276) * num(get(S37_41271, NM(252), SITE(56864)))); less(Value(t87364), get(S37_41271, NM(1067), SITE(56865)), 3); }) ? TX(5461) : TX(5517))}; invoke(t87362, NM(1564), SITE(56866), t87363, uint32_t(3)); }); });
}
return undefined;
}
// hole3 6369
Value f6028(Value x_41283, Value y_41284, Value r_41285, Value p_41279) { 
(void)({ const Value t87387 = p_41279; ({ const Value t87388[] = {x_41283, y_41284, add(r_41285, Value(6.0)), ({ const Value t87389 = p_41279; ({ const Value t87390[] = {Value(0.0), Value(((num(y_41284) - num(r_41285)) - 6.0)), Value(0.0), add(add(y_41284, r_41285), Value(6.0)), TX(5780), TX(5779)}; invoke(t87389, NM(1031), SITE(56881), t87390, uint32_t(6)); }); })}; invoke(t87387, NM(207), SITE(56882), t87388, uint32_t(4)); }); });
(void)({ const Value t87391 = p_41279; ({ const Value t87392[] = {x_41283, y_41284, add(r_41285, Value(1.5)), TX(5778)}; invoke(t87391, NM(207), SITE(56883), t87392, uint32_t(4)); }); });
(void)({ const Value t87393 = p_41279; ({ const Value t87394[] = {x_41283, y_41284, r_41285, TX(5781), TX(5782)}; invoke(t87393, NM(650), SITE(56884), t87394, uint32_t(5)); }); });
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
// health 7165
Value w6113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41673 = c[0]; Value px3_41674 = c[1]; Value top2_41675 = c[2]; Value name_41676 = c[3]; Value v_41677 = c[4]; Value right_41678 = c[5]; 
Value c2_41679 = (less(v_41677, Value(60.0), 1) ? get(G.C_113, NM(59), SITE(57753)) : (less(v_41677, Value(25.0), 1) ? get(G.C_113, NM(58), SITE(57754)) : get(G.C_113, NM(1067), SITE(57755)))); double w_41680 = 44.0; Value l_41681 = (truthy(right_41678) ? Value((num(px3_41674) - w_41680)) : px3_41674);
(void)({ const Value t88572 = ({ const Value t88571[] = {Value(10.5)}; call(G.F_114, undefined, t88571, uint32_t(1)); }); set(x_41673, NM(48), t88572, SITE(57756)); t88572; });
(void)({ const Value t88573 = get(G.C_113, NM(210), SITE(57757)); set(x_41673, NM(49), t88573, SITE(57758)); t88573; });
(void)({ const Value t88574 = TX(35); set(x_41673, NM(52), t88574, SITE(57759)); t88574; });
(void)({ const Value t88575 = TX(2262); set(x_41673, NM(1665), t88575, SITE(57760)); t88575; });
(void)({ const Value t88576 = TX(5931); set(x_41673, NM(131), t88576, SITE(57761)); t88576; });
(void)({ const double t88577 = 2.0; set(x_41673, NM(135), Value(t88577), SITE(57762)); t88577; });
(void)({ const Value t88578 = TX(70); set(x_41673, NM(129), t88578, SITE(57763)); t88578; });
(void)({ const Value t88579 = x_41673; ({ const Value t88580[] = {name_41676, l_41681, add(top2_41675, Value(9.5))}; invoke(t88579, NM(1666), SITE(57764), t88580, uint32_t(3)); }); });
(void)({ const Value t88581 = get(G.C_113, NM(59), SITE(57765)); set(x_41673, NM(49), t88581, SITE(57766)); t88581; });
(void)({ const Value t88582 = x_41673; ({ const Value t88583[] = {name_41676, l_41681, add(top2_41675, Value(9.5))}; invoke(t88582, NM(53), SITE(57767), t88583, uint32_t(3)); }); });
(void)({ Value t88585 = add(l_41681, Value(w_41680)); Value t88586 = add(top2_41675, Value(9.5)); f19(x_41673, Value(std::ceil(num(v_41677))), t88585, t88586, ({ const Value t88584[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t88584, uint32_t(2)); }), c2_41679, undefined); });
(void)({ const Value t88587 = get(G.C_113, NM(1464), SITE(57768)); set(x_41673, NM(49), t88587, SITE(57769)); t88587; });
(void)({ const Value t88588 = x_41673; ({ const Value t88589[] = {l_41681, add(top2_41675, Value(12.5)), Value(w_41680), Value(2.5)}; invoke(t88588, NM(235), SITE(57770), t88589, uint32_t(4)); }); });
(void)({ const Value t88590 = c2_41679; set(x_41673, NM(49), t88590, SITE(57771)); t88590; });
(void)({ const Value t88591 = x_41673; ({ const Value t88592[] = {l_41681, add(top2_41675, Value(12.5)), Value((w_41680 * num(({ const Value t88593[] = {Value((num(v_41677) / 100.0))}; call(G.clamp3_167, undefined, t88593, uint32_t(1)); })))), Value(2.5)}; invoke(t88591, NM(235), SITE(57772), t88592, uint32_t(4)); }); });
return undefined;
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
// draw 10165
Value w6295(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42594 = c[0]; Value r_42595 = c[1]; Value s2_42596 = c[2]; 
(void)({ const Value t90541 = P14_42594; ({ const Value t90542[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_349}; invoke(t90541, NM(204), SITE(59124), t90542, uint32_t(5)); }); });
(void)({ const Value t90543 = P14_42594; ({ const Value t90544[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t90545 = P14_42594; ({ const Value t90546[] = {G.SLATE2_355}; invoke(t90545, NM(209), SITE(59125), t90546, uint32_t(1)); }); })}; invoke(t90543, NM(203), SITE(59126), t90544, uint32_t(2)); }); });
(void)({ const Value t90547[] = {P14_42594, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_42596}; call(G.win_359, undefined, t90547, uint32_t(8)); });
(void)({ const Value t90548[] = {P14_42594, Value(42.0), Value(8.0), Value(9.0), G.SAND_349, G.SLATE2_355, add(s2_42596, Value(1.0))}; call(G.apse_362, undefined, t90548, uint32_t(7)); });
(void)({ const Value t90549 = P14_42594; ({ const Value t90550[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_349}; invoke(t90549, NM(204), SITE(59127), t90550, uint32_t(5)); }); });
for (Walk t90551(listed({Value(12.0), Value(21.0)})); t90551.next();) { Value b_42597 = t90551.now();
(void)({ const Value t90552 = P14_42594; ({ const Value t90553[] = {listed({listed({listed({Value(0.0), b_42597}), listed({Value(17.0), b_42597})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_42594, NM(191), SITE(59128))))))}; invoke(t90552, NM(205), SITE(59129), t90553, uint32_t(3)); }); });
}
(void)({ const Value t90554 = P14_42594; ({ const Value t90555[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_42596, made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90554, NM(214), SITE(59130), t90555, uint32_t(10)); }); });
(void)({ const Value t90556 = P14_42594; ({ const Value t90557[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_42596, Value(2.0)), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90556, NM(214), SITE(59131), t90557, uint32_t(10)); }); });
(void)({ const Value t90558 = P14_42594; ({ const Value t90559[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t90558, NM(204), SITE(59132), t90559, uint32_t(5)); }); });
(void)({ const Value t90560 = P14_42594; ({ const Value t90561[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t90562 = P14_42594; ({ const Value t90563[] = {G.SLATE2_355}; invoke(t90562, NM(209), SITE(59133), t90563, uint32_t(1)); }); })}; invoke(t90560, NM(203), SITE(59134), t90561, uint32_t(2)); }); });
(void)({ const Value t90564 = P14_42594; ({ const Value t90565[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_349}; invoke(t90564, NM(204), SITE(59135), t90565, uint32_t(5)); }); });
(void)({ const Value t90566[] = {P14_42594, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_355, Value(0.3)}; call(G.tri_358, undefined, t90566, uint32_t(7)); });
(void)({ const Value t90567[] = {P14_42594, Value(8.5), Value(46.6)}; call(G.cross_360, undefined, t90567, uint32_t(3)); });
return undefined;
}
// p 10609
Value f6346(Value X_42833, Value h4_42834, Value z_42835, Value K_42807) { 
return listed({({ const Value t91167 = K_42807; ({ const Value t91168[] = {X_42833, z_42835}; invoke(t91167, NM(260), SITE(59527), t91168, uint32_t(2)); }); }), ({ const Value t91169 = K_42807; ({ const Value t91170[] = {h4_42834, z_42835}; invoke(t91169, NM(261), SITE(59528), t91170, uint32_t(2)); }); })});
}
// hex 10955
Value w6364(const Call& c) { (void)c;     Value s2_42998 = c[0]; 
return ({ const Value t91588 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t91589[] = {Value(function(w6365, "", 1, {s2_42998}, 2))}; invoke(t91588, NM(41), SITE(59794), t91589, uint32_t(1)); }); });
}
// winding 12836
Value w6483(const Call& c) { Globals& G = *now_; (void)c;     Value K_43841 = c[0]; Value i_43842 = c[1]; Value T4_43843 = c[2]; 
Value P14_43844 = f89(K_43841, T4_43843, made(SHAPE(1139), {Value((less(({ const Value t94093 = T4_43843; ({ const Value t94094[] = {Value(1.0)}; invoke(t94093, NM(97), SITE(61669), t94094, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_43845 = (48.0 + (12.0 * num(({ const Value t94095 = T4_43843; ({ const Value t94096[] = {Value(2.0)}; invoke(t94095, NM(97), SITE(61670), t94096, uint32_t(1)); }); })))); Value red_43846 = (less(({ const Value t94097 = T4_43843; ({ const Value t94098[] = {Value(3.0)}; invoke(t94097, NM(97), SITE(61671), t94098, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_43847 = Jmax(1.1, (1.3 * num(get(T4_43843, NM(191), SITE(61672))))); double t_43848 = (num(get(K_43841, NM(94), SITE(61673))) * 0.5); bool turn4_43849 = less(get(get(K_43841, NM(190), SITE(61674)), NM(321), SITE(61675)), Value((-3.0)), 1);
(void)({ const Value t94099 = P14_43844; ({ const Value t94100[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_264}; invoke(t94099, NM(204), SITE(61676), t94100, uint32_t(5)); }); });
(void)({ const Value t94101 = P14_43844; ({ const Value t94102[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t94101, NM(204), SITE(61677), t94102, uint32_t(5)); }); });
(void)({ const Value t94103 = P14_43844; ({ const Value t94104[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_43842, NM(72), SITE(61678))}; invoke(t94103, NM(214), SITE(61679), t94104, uint32_t(9)); }); });
(void)({ const Value t94105 = P14_43844; ({ const Value t94106[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_43842, NM(72), SITE(61680)), Value(3.0))}; invoke(t94105, NM(214), SITE(61681), t94106, uint32_t(9)); }); });
(void)({ const Value t94107 = P14_43844; ({ const Value t94108[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_264}; invoke(t94107, NM(204), SITE(61682), t94108, uint32_t(5)); }); });
(void)({ const Value t94109 = P14_43844; ({ const Value t94110[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_43842, NM(72), SITE(61683)), Value(5.0))}; invoke(t94109, NM(214), SITE(61684), t94110, uint32_t(9)); }); });
for (Walk t94111(listed({Value((-1.0)), Value(1.0)})); t94111.next();) { Value d_43850 = t94111.now();
{
(void)({ const Value t94112 = P14_43844; ({ const Value t94113[] = {listed({listed({listed({Value((num(d_43850) * 23.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.4)), Value(h4_43845)})}), listed({listed({Value((num(d_43850) * 15.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.0)), Value((h4_43845 - 5.0))})})}), red_43846, Value((w_43847 * 1.25))}; invoke(t94112, NM(205), SITE(61685), t94113, uint32_t(3)); }); });
(void)({ const Value t94114 = P14_43844; ({ const Value t94115[] = {listed({listed({Value((num(d_43850) * 23.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.4)), Value(h4_43845)})}), listed({listed({Value((num(d_43850) * 15.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.0)), Value((h4_43845 - 5.0))})}), Value(7.0), red_43846, Value((w_43847 * 0.5))}; invoke(t94114, NM(216), SITE(61686), t94115, uint32_t(5)); }); });
}
}
(void)({ const Value t94116 = P14_43844; ({ const Value t94117[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_43845)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_43845)})}), Value(9.0), red_43846, Value((w_43847 * 0.6))}; invoke(t94116, NM(216), SITE(61687), t94117, uint32_t(5)); }); });
(void)({ const Value t94118 = P14_43844; ({ const Value t94119[] = {listed({listed({listed({Value((-8.0)), Value((h4_43845 - 6.0))}), listed({Value(8.0), Value((h4_43845 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_43845 - 13.0))}), listed({Value(7.0), Value((h4_43845 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_43845)}), listed({Value(7.0), Value(h4_43845)})})}), red_43846, Value(w_43847)}; invoke(t94118, NM(205), SITE(61688), t94119, uint32_t(3)); }); });
for (Walk t94120(listed({listed({Value((-3.7)), Value((h4_43845 - 2.0))}), listed({Value(3.7), Value((h4_43845 - 2.0))}), listed({Value((-3.7)), Value((h4_43845 - 9.4))}), listed({Value(3.7), Value((h4_43845 - 9.4))})})); t94120.next();) { const Value t94121 = listOf(t94120.now()); Value a2_43851 = element(t94121, 0.0); Value b_43852 = element(t94121, 1.0);
{
(void)({ const Value t94122 = P14_43844; ({ const Value t94123[] = {a2_43851, b_43852, Value(3.4), null}; invoke(t94122, NM(207), SITE(61689), t94123, uint32_t(4)); }); });
Value l_43853 = Value(array());
{ double e_43854 = 0.0;
for (; (e_43854 < 4.0); (e_43854 = (e_43854 + 1.0))) {
{
double q2_43855 = ((({ double t94125 = e_43854; (t94125 * G.TAU6_260); }) / 8.0) + (turn4_43849 ? (t_43848 * Jsign(num(a2_43851))) : 0.0));
(void)({ const Value t94126 = l_43853; ({ const Value t94127[] = {listed({listed({Value((num(a2_43851) - (std::cos(q2_43855) * 3.4))), Value((num(b_43852) - (std::sin(q2_43855) * 3.4)))}), listed({add(a2_43851, Value((std::cos(q2_43855) * 3.4))), add(b_43852, Value((std::sin(q2_43855) * 3.4)))})})}; invoke(t94126, NM(5), SITE(61690), t94127, uint32_t(1)); }); });
}
} }
(void)({ const Value t94128 = P14_43844; ({ const Value t94129[] = {l_43853, get(P14_43844, NM(196), SITE(61691)), Value(0.6)}; invoke(t94128, NM(205), SITE(61692), t94129, uint32_t(3)); }); });
}
}
(void)({ const Value t94130 = P14_43844; ({ const Value t94131[] = {listed({listed({listed({Value((-7.0)), Value((h4_43845 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_43845 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_43844, NM(196), SITE(61693)), Value(0.7)}; invoke(t94130, NM(205), SITE(61694), t94131, uint32_t(3)); }); });
(void)({ const Value t94132 = P14_43844; ({ const Value t94133[] = {Value(0.0), Value((h4_43845 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t94132, NM(217), SITE(61695), t94133, uint32_t(6)); }); });
(void)({ const Value t94134 = P14_43844; ({ const Value t94135[] = {Value(0.0), Value((h4_43845 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t94134, NM(219), SITE(61696), t94135, uint32_t(5)); }); });
return undefined;
}
// top2 13447
double f6516(Value a2_44191) { 
return (52.0 + (10.0 * std::cos((num(a2_44191) / 120.0))));
}
// share 14435
Value w6615(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_44830 = c.fn->held_()[0]; const Value K_44821 = c.fn->held_()[1];  Value X_44867 = c[0]; Value zz_44868 = c[1]; 
return Value(({ Value t97018 = ({ const Value t97014[] = {({ const Value t97015[] = {sd_44830, Value((1670.0 + (less(zz_44868, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_44867) / 420.0))}; call(G.noise_30, undefined, t97015, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_28, undefined, t97014, uint32_t(3)); }); (num(t97018) * num(({ const Value t97016 = get(K_44821, NM(90), SITE(63403)); ({ const Value t97017[] = {X_44867, Value(function(w6616, "", 1, {}, 2))}; invoke(t97016, NM(266), SITE(63404), t97017, uint32_t(2)); }); }))); }));
}
// blossom 14886
Value w6640(const Call& c) { (void)c;     Value e_44979 = c[0]; 
return Value(less(get(e_44979, NM(1324), SITE(63561)), Value(0.3), 1));
}
// function 16170
Value w6741(const Call& c) { (void)c;   const Value h4_45502 = c.fn->held_()[0];  Value s2_45503 = c[0]; 
Value l_45504 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_45505 = (0.13 + (0.07 * num(({ const Value t98622[] = {s2_45503, Value(1.0)}; call(h4_45502, undefined, t98622, uint32_t(2)); }))));
{ double i_45506 = 1.0;
for (; (i_45506 < 7.0); (i_45506 = (i_45506 + 1.0))) {
(void)({ const Value t98624 = l_45504; ({ const Value t98625[] = {listed({Value(({ double t98627 = ((-w_45505) * std::sin((M_PI * (0.16 + ((0.84 * i_45506) / 7.0))))); (t98627 * (0.8 + (0.4 * num(({ const Value t98626[] = {s2_45503, Value(i_45506)}; call(h4_45502, undefined, t98626, uint32_t(2)); }))))); })), Value((i_45506 / 7.0))})}; invoke(t98624, NM(5), SITE(64427), t98625, uint32_t(1)); }); });
} }
(void)({ const Value t98628 = l_45504; ({ const Value t98629[] = {listed({Value(0.02), Value(1.0)})}; invoke(t98628, NM(5), SITE(64428), t98629, uint32_t(1)); }); });
{ double i_45507 = 6.0;
for (; (i_45507 > 0.0); (i_45507 = (i_45507 - 1.0))) {
(void)({ const Value t98631 = l_45504; ({ const Value t98632[] = {listed({Value(({ double t98634 = (w_45505 * std::sin((M_PI * (0.16 + ((0.84 * i_45507) / 7.0))))); (t98634 * (0.8 + (0.4 * num(({ const Value t98633[] = {s2_45503, Value(i_45507), Value(2.0)}; call(h4_45502, undefined, t98633, uint32_t(3)); }))))); })), Value((i_45507 / 7.0))})}; invoke(t98631, NM(5), SITE(64429), t98632, uint32_t(1)); }); });
} }
(void)({ const Value t98635 = l_45504; ({ const Value t98636[] = {listed({Value(0.06), Value(0.0)})}; invoke(t98635, NM(5), SITE(64430), t98636, uint32_t(1)); }); });
return l_45504;
}
// of 17280
Value w6768(const Call& c) { Globals& G = *now_; (void)c;     Value l_45572 = c[0]; Value a2_45573 = c[1]; Value b_45574 = c[2]; 
return element(l_45572, double(i32(({ Value t98691 = ({ const Value t98690[] = {Value(double(i32(num(a2_45573)) | i32(0.0))), Value(53.0), b_45574}; call(G.hash_29, undefined, t98690, uint32_t(3)); }); (num(t98691) * num(lengthOf(l_45572, SITE(64455)))); })) | i32(0.0)));
}
// function 18971
Value w6860(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_45882 = c.fn->held_()[0]; const Value e_45881 = c.fn->held_()[1]; const Value S37_45880 = c.fn->held_()[2];  Value o_45906 = c[0]; 
(void)({ const Value t99593 = self; ({ const Value t99594[] = {o_45906, k0_45882, e_45881, S37_45880}; invoke(t99593, NM(1415), SITE(65297), t99594, uint32_t(4)); }); });
(void)({ const Value t99595 = TX(6155); set(o_45906, NM(499), t99595, SITE(65298)); t99595; });
(void)({ const bool t99596 = true; set(o_45906, NM(2512), Value(t99596), SITE(65299)); t99596; });
return undefined;
}
// constructor 20430
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_46672 = c[0]; 
(void)({ const Value t101622 = w_46672; set(self, NM(32), t101622, SITE(67417)); t101622; });
(void)({ const Value t101623 = f445(get(w_46672, NM(62), SITE(67418))); set(self, NM(798), t101623, SITE(67419)); t101623; });
(void)({ const Value t101625 = ({ const Value t101624[] = {w_46672}; construct(G.Way_618, t101624, uint32_t(1)); }); set(self, NM(1204), t101625, SITE(67420)); t101625; });
(void)({ const Value t101626 = Value(array()); set(self, NM(156), t101626, SITE(67421)); t101626; });
(void)({ const Value t101627 = null; set(self, NM(94), t101627, SITE(67422)); t101627; });
(void)({ const double t101628 = 0.0; set(self, NM(81), Value(t101628), SITE(67423)); t101628; });
(void)({ const double t101629 = 0.0; set(self, NM(141), Value(t101629), SITE(67424)); t101629; });
(void)({ const double t101630 = 0.0; set(self, NM(892), Value(t101630), SITE(67425)); t101630; });
(void)({ const double t101631 = 0.0; set(self, NM(1432), Value(t101631), SITE(67426)); t101631; });
(void)({ const double t101632 = 99.0; set(self, NM(2320), Value(t101632), SITE(67427)); t101632; });
(void)({ const double t101633 = 0.0; set(self, NM(86), Value(t101633), SITE(67428)); t101633; });
(void)({ const Value t101634 = Value(array()); set(self, NM(1299), t101634, SITE(67429)); t101634; });
(void)({ const Value t101635 = Value(array()); set(self, NM(173), t101635, SITE(67430)); t101635; });
(void)({ const double t101636 = 0.0; set(self, NM(1084), Value(t101636), SITE(67431)); t101636; });
(void)({ const double t101637 = 4.6; set(self, NM(11), Value(t101637), SITE(67432)); t101637; });
(void)({ const bool t101639 = ({ const bool t101638 = false; set(self, NM(1993), Value(t101638), SITE(67433)); t101638; }); set(self, NM(2506), Value(t101639), SITE(67434)); t101639; });
(void)({ const double t101640 = 0.0; set(self, NM(401), Value(t101640), SITE(67435)); t101640; });
(void)({ const double t101641 = 0.0; set(self, NM(1748), Value(t101641), SITE(67436)); t101641; });
(void)({ const bool t101642 = false; set(self, NM(37), Value(t101642), SITE(67437)); t101642; });
(void)({ const double t101643 = 260.0; set(self, NM(305), Value(t101643), SITE(67438)); t101643; });
(void)({ const double t101644 = 0.0; set(self, NM(200), Value(t101644), SITE(67439)); t101644; });
(void)({ const Value t101645 = Value(array()); set(self, NM(2545), t101645, SITE(67440)); t101645; });
(void)({ const Value t101647 = ({ const Value t101646[] = {self}; construct(G.Honking_605, t101646, uint32_t(1)); }); set(self, NM(1296), t101647, SITE(67441)); t101647; });
(void)({ const Value t101649 = ({ const Value t101648[] = {self}; construct(G.Fast_623, t101648, uint32_t(1)); }); set(self, NM(499), t101649, SITE(67442)); t101649; });
(void)({ const Value t101651 = ({ const Value t101650[] = {self}; construct(G.Close_629, t101650, uint32_t(1)); }); set(self, NM(802), t101651, SITE(67443)); t101651; });
(void)({ const Value t101653 = ({ const Value t101652[] = {self}; construct(G.Known_634, t101652, uint32_t(1)); }); set(self, NM(1763), t101653, SITE(67444)); t101653; });
(void)({ const Value t101655 = ({ const Value t101654[] = {self}; construct(G.Lights_630, t101654, uint32_t(1)); }); set(self, NM(26), t101655, SITE(67445)); t101655; });
(void)({ const Value t101656 = G.nearOf_42; set(self, NM(2550), t101656, SITE(67446)); t101656; });
(void)({ const Value t101657 = G.farOf_43; set(self, NM(2551), t101657, SITE(67447)); t101657; });
(void)({ const double t101658 = 0.0; set(self, NM(1431), Value(t101658), SITE(67448)); t101658; });
(void)({ const double t101659 = 0.0; set(self, NM(2591), Value(t101659), SITE(67449)); t101659; });
(void)({ const bool t101660 = false; set(self, NM(1661), Value(t101660), SITE(67450)); t101660; });
(void)({ const Value t101661 = Value(function(w7000, "", 0, {self}, 2)); set(self, NM(516), t101661, SITE(67451)); t101661; });
(void)({ const Value t101663 = ({ const Value t101662[] = {self}; construct(G.Hand_642, t101662, uint32_t(1)); }); set(self, NM(522), t101663, SITE(67452)); t101663; });
return self;
}
// home 20507
Value w7012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46700 = c[0]; Value lane3_46701 = c[1]; Value q2_46702 = c[2]; 
double edge5_46703 = (equal(get(o_46700, NM(107), SITE(67549)), TX(1826)) ? 0.4 : 0.0);
return (less(get(o_46700, NM(85), SITE(67553)), Value(0.0), 1) ? ({ const Value t101746 = lane3_46701; truthy(t101746) ? t101746 : Value((-edge5_46703)); }) : Value(((truthy(get(o_46700, NM(2554), SITE(67552))) ? (num(lane3_46701) - num(get(q2_46702, NM(191), SITE(67550)))) : Jmin((-1.0), (num(lane3_46701) - num(get(q2_46702, NM(191), SITE(67551)))))) - edge5_46703)));
}
// spray 21776
Value w7122(const Call& c) { Globals& G = *now_; (void)c;     Value t_47158 = c[0]; 
return made(SHAPE(566), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t103105[] = {Value((num(t_47158) * 2.0))}; call(G.sin2_668, undefined, t103105, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// reach 25366
Value w7226(const Call& c) { (void)c;     Value q2_47459 = c[0]; 
Value x_47460 = Value(0.0); Value y_47461 = Value(0.0); double low9_47462 = 9.0;
double s2_47463 = std::sin((-num(get(q2_47459, NM(727), SITE(69292))))); double k_47464 = std::cos(num(get(q2_47459, NM(727), SITE(69293))));
for (Walk t103604(({ const Value t103606 = get(q2_47459, NM(155), SITE(69294)); ({ const Value t103607[] = {regex(TX(6194), "g")}; invoke(t103606, NM(2138), SITE(69295), t103607, uint32_t(1)); }); })); t103604.next();) { const Value t103605 = listOf(t103604.now()); Value t_47467 = element(t103605, 1.0); Value n3_47468 = element(t103605, 2.0);
{
Value v_47469 = ({ const Value t103611 = ({ const Value t103610 = ({ const Value t103608 = n3_47468; ({ const Value t103609[] = {regex(TX(6193), "g")}; invoke(t103608, NM(1014), SITE(69296), t103609, uint32_t(1)); }); }); truthy(t103610) ? t103610 : Value(array()); }); ({ const Value t103612[] = {global(NM(1012), SITE(69297))}; invoke(t103611, NM(41), SITE(69298), t103612, uint32_t(1)); }); });
if (equal(t_47467, TX(1748))) {
(void)(x_47460 = element(v_47469, 0.0));
} else {
if (equal(t_47467, TX(2390))) {
(void)(y_47461 = element(v_47469, 0.0));
} else {
{
(void)(x_47460 = element(v_47469, (num(lengthOf(v_47469, SITE(69299))) - 2.0)));
(void)(y_47461 = element(v_47469, (num(lengthOf(v_47469, SITE(69300))) - 1.0)));
}
}
}
(void)(low9_47462 = ({ double t103614 = low9_47462; Jmin(t103614, ({ double t103613 = (num(x_47460) * s2_47463); (t103613 + (num(y_47461) * k_47464)); })); }));
}
}
double need3_47465 = Jmax(0.0, (num(({ double t103615 = low9_47462; add(Value(t103615), element(get(q2_47459, NM(571), SITE(69301)), 1.0)); })) - 0.05)); double dip2_47466 = Jmin((0.07 * num(get(q2_47459, NM(401), SITE(69302)))), need3_47465);
(void)({ const double t103616 = Jmin(0.45, ((need3_47465 - dip2_47466) / Jmax(0.1, (-low9_47462)))); set(q2_47459, NM(123), Value(t103616), SITE(69303)); t103616; });
return Value(dip2_47466);
}
// bays 25893
Value w7271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47677 = c[0]; Value b_47678 = c[1]; Value side7_47679 = c[2]; 
Value out7_47680 = Value(array());
for (Walk t104030(listed({listed({Value(G.SPOT_793), Value(false)}), listed({Value(G.TOWN_787), Value(true)})})); t104030.next();) { const Value t104031 = listOf(t104030.now()); Value G14_47681 = element(t104031, 0.0); Value town2_47682 = element(t104031, 1.0);
{ double n3_47683 = std::floor(((num(a2_47677) - 40.0) / num(G14_47681)));
for (; ({ double t104033 = (n3_47683 * num(G14_47681)); less(Value(t104033), add(b_47678, Value(40.0)), 0); }); (n3_47683 = (n3_47683 + 1.0))) {
{
Value q2_47684 = ({ const Value t104034 = self; ({ const Value t104035[] = {Value(n3_47683), side7_47679, town2_47682}; invoke(t104034, NM(794), SITE(69604), t104035, uint32_t(3)); }); });
if (truthy(({ const Value t104037 = ({ const Value t104036 = q2_47684; !truthy(t104036) ? t104036 : Value(less(get(q2_47684, NM(169), SITE(69605)), a2_47677, 1)); }); !truthy(t104037) ? t104037 : Value(less(get(q2_47684, NM(100), SITE(69606)), b_47678, 0)); }))) {
(void)({ const Value t104038 = out7_47680; ({ const Value t104039[] = {q2_47684}; invoke(t104038, NM(5), SITE(69607), t104039, uint32_t(1)); }); });
}
}
} }
}
return out7_47680;
}
// constructor 26201
Value w7309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_47787 = c[0]; Value spec_47788 = c[1]; Value seed2_47789 = c[2]; 
(void)({ const Value t104259 = global(NM(2), SITE(69777)); ({ const Value t104260[] = {self, made(SHAPE(1285), {life_47787, spec_47788, seed2_47789, f689(spec_47788, seed2_47789), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t104259, NM(400), SITE(69778), t104260, uint32_t(2)); }); });
return self;
}
// shop 27017
Value w7357(const Call& c) { Globals& G = *now_; (void)c;     Value K_47941 = c[0]; Value i_47942 = c[1]; Value B8_47943 = c[2]; Value T4_47944 = c[3]; 
(void)({ const Value t104886 = B8_47943; ({ const Value t104887[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t104888 = T4_47944; ({ const Value t104889[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t104888, NM(601), SITE(70261), t104889, uint32_t(1)); }); })}; invoke(t104886, NM(227), SITE(70262), t104887, uint32_t(5)); }); });
(void)({ const Value t104890 = B8_47943; ({ const Value t104891[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t104892 = T4_47944; ({ const Value t104893[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t104892, NM(601), SITE(70263), t104893, uint32_t(1)); }); })}; invoke(t104890, NM(242), SITE(70264), t104891, uint32_t(2)); }); });
(void)({ const Value t104894 = T4_47944; ({ const Value t104895[] = {B8_47943}; invoke(t104894, NM(392), SITE(70265), t104895, uint32_t(1)); }); });
(void)({ const Value t104896 = B8_47943; ({ const Value t104897[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t104898 = T4_47944; ({ const Value t104899[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t104898, NM(601), SITE(70266), t104899, uint32_t(1)); }); })}; invoke(t104896, NM(227), SITE(70267), t104897, uint32_t(5)); }); });
(void)({ const Value t104900 = B8_47943; ({ const Value t104901[] = {TX(6212), Value(3.15), Value(3.5), Value(0.6), ({ const Value t104902 = K_47941; ({ const Value t104903[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t104902, NM(188), SITE(70268), t104903, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t104900, NM(60), SITE(70269), t104901, uint32_t(7)); }); });
(void)({ const Value t104904[] = {B8_47943, T4_47944, listed({listed({TX(4426), Value((-7.0))}), listed({TX(6209), Value((-4.9))}), listed({TX(911), Value(4.02)}), listed({TX(621), Value(8.1)})})}; call(G.front_877, undefined, t104904, uint32_t(3)); });
return undefined;
}
// function 27972
Value w7447(const Call& c) { (void)c;     Value q2_48275 = c[0]; 
return Value(({ const bool t106271 = true; set(q2_48275, NM(896), Value(t106271), SITE(71530)); t106271; }));
}
// function 32271
static Sleeper g7507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48444 = c[0]; 
Value a2_48445 = ({ const Value t107192 = S37_48444; ({ const Value t107193[] = {TX(665)}; invoke(t107192, NM(888), SITE(72216), t107193, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107194 = a2_48445; ({ const Value t107195[] = {get(S37_48444, NM(0), SITE(72217)), get(S37_48444, NM(74), SITE(72218))}; invoke(t107194, NM(886), SITE(72219), t107195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107196 = a2_48445; ({ const Value t107197[] = {TX(906), ({ const Value t107198 = S37_48444; ({ const Value t107199[] = {Value(5.0), Value(9.0)}; invoke(t107198, NM(86), SITE(72220), t107199, uint32_t(2)); }); }), made(SHAPE(92), {TX(1194)})}; invoke(t107196, NM(890), SITE(72221), t107197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107200 = a2_48445; ({ const Value t107201[] = {TX(452), Value(1.6)}; invoke(t107200, NM(890), SITE(72222), t107201, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107202 = a2_48445; ({ const Value t107203[] = {TX(452), Value(1.6), made(SHAPE(171), {Value((-num(get(a2_48445, NM(85), SITE(72223)))))})}; invoke(t107202, NM(890), SITE(72224), t107203, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107204 = a2_48445; ({ const Value t107205[] = {TX(969), Value(2.5), made(SHAPE(92), {TX(1194)})}; invoke(t107204, NM(890), SITE(72225), t107205, uint32_t(3)); }); })});
if (truthy(({ const Value t107206 = S37_48444; ({ const Value t107207[] = {Value(0.6)}; invoke(t107206, NM(571), SITE(72226), t107207, uint32_t(1)); }); }))) {
{
Value b_48446 = ({ const Value t107208 = S37_48444; ({ const Value t107209[] = {({ const Value t107210 = S37_48444; ({ const Value t107211[] = {TX(16), TX(653), TX(652), TX(888)}; invoke(t107210, NM(887), SITE(72227), t107211, uint32_t(4)); }); })}; invoke(t107208, NM(888), SITE(72228), t107209, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107212 = b_48446; ({ const Value t107213[] = {add(get(S37_48444, NM(0), SITE(72229)), Value(1.0)), get(S37_48444, NM(74), SITE(72230))}; invoke(t107212, NM(886), SITE(72231), t107213, uint32_t(2)); }); })});
(void)({ const double t107214 = 1.0; set(a2_48445, NM(85), Value(t107214), SITE(72232)); t107214; });
(void)(co_await Each{({ const Value t107215 = b_48446; ({ const Value t107216[] = {TX(45), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t107215, NM(890), SITE(72233), t107216, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107217 = S37_48444; ({ const Value t107218[] = {({ const Value t107219 = b_48446; ({ const Value t107220[] = {TX(452), Value(3.0), made(SHAPE(171), {({ const Value t107221 = S37_48444; ({ const Value t107222[] = {Value((-1.0)), Value(1.0)}; invoke(t107221, NM(887), SITE(72234), t107222, uint32_t(2)); }); })})}; invoke(t107219, NM(890), SITE(72235), t107220, uint32_t(3)); }); }), ({ const Value t107223 = a2_48445; ({ const Value t107224[] = {TX(743), Value(3.0)}; invoke(t107223, NM(890), SITE(72236), t107224, uint32_t(2)); }); })}; invoke(t107217, NM(232), SITE(72237), t107218, uint32_t(2)); }); })});
if (truthy(({ const Value t107225 = S37_48444; ({ const Value t107226[] = {Value(0.35)}; invoke(t107225, NM(571), SITE(72238), t107226, uint32_t(1)); }); }))) {
{
Value c2_48447 = ({ const Value t107227 = S37_48444; ({ const Value t107228[] = {TX(665)}; invoke(t107227, NM(888), SITE(72239), t107228, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107229 = c2_48447; ({ const Value t107230[] = {add(get(S37_48444, NM(0), SITE(72240)), Value(2.0)), get(S37_48444, NM(74), SITE(72241))}; invoke(t107229, NM(886), SITE(72242), t107230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107231 = S37_48444; ({ const Value t107232[] = {({ const Value t107233 = c2_48447; ({ const Value t107234[] = {TX(452), Value(3.0), made(SHAPE(171), {Value((-num(get(b_48446, NM(85), SITE(72243)))))})}; invoke(t107233, NM(890), SITE(72244), t107234, uint32_t(3)); }); }), ({ const Value t107235 = b_48446; ({ const Value t107236[] = {TX(904), Value(3.0)}; invoke(t107235, NM(890), SITE(72245), t107236, uint32_t(2)); }); })}; invoke(t107231, NM(232), SITE(72246), t107232, uint32_t(2)); }); })});
(void)({ const Value t107237 = S37_48444; ({ const Value t107238[] = {({ const Value t107239 = c2_48447; invoke(t107239, NM(892), SITE(72247), nullptr, uint32_t(0)); })}; invoke(t107237, NM(283), SITE(72248), t107238, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107240 = S37_48444; ({ const Value t107241[] = {({ const Value t107242 = a2_48445; ({ const Value t107243[] = {TX(1092), Value(1.6)}; invoke(t107242, NM(890), SITE(72249), t107243, uint32_t(2)); }); }), ({ const Value t107244 = b_48446; ({ const Value t107245[] = {TX(1092), Value(1.6)}; invoke(t107244, NM(890), SITE(72250), t107245, uint32_t(2)); }); })}; invoke(t107240, NM(232), SITE(72251), t107241, uint32_t(2)); }); })});
(void)({ const Value t107246 = S37_48444; ({ const Value t107247[] = {({ const Value t107248 = b_48446; invoke(t107248, NM(892), SITE(72252), nullptr, uint32_t(0)); })}; invoke(t107246, NM(283), SITE(72253), t107247, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107249 = a2_48445; invoke(t107249, NM(892), SITE(72254), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pace 34325
Value w7674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_48948 = get(self, NM(907), SITE(74139)); Value H5_48949 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_48950 = Jmod(num(({ const Value t109621 = get(N8_48948, NM(68), SITE(74140)); !t109621.none() ? t109621 : Value(13.0); })), 24.0); Value i_48951 = ({ const Value t109622 = H5_48949; ({ const Value t109623[] = {Value(function(w7675, "", 1, {Value(h4_48950)}, 2))}; invoke(t109622, NM(475), SITE(74141), t109623, uint32_t(1)); }); }); const Value t109624 = listOf(element(H5_48949, (num(i_48951) - 1.0))); Value a2_48952 = element(t109624, 0.0); Value p_48953 = element(t109624, 1.0); const Value t109625 = listOf(element(H5_48949, i_48951)); Value b_48954 = element(t109625, 0.0); Value q2_48955 = element(t109625, 1.0); double c2_48956 = (Jmod((num(({ const Value t109629 = ({ Value t109627; t109627 = ({ const Value t109628 = get(self, NM(897), SITE(74142)); if (t109628.none()) goto L109626; get(t109628, NM(72), SITE(74143)); }); L109626: t109627; }); truthy(t109629) ? t109629 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t109630[] = {Value(({ double t109637 = (({ Value t109635 = add(p_48953, Value(({ double t109632 = ({ double t109631 = (num(q2_48955) - num(p_48953)); (t109631 * (h4_48950 - num(a2_48952))); }); (t109632 / (num(b_48954) - num(a2_48952))); }))); (num(t109635) * num(({ const Value t109634 = ({ Value t109633 = made(SHAPE(1332), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t109633, get(N8_48948, NM(62), SITE(74144))); }); truthy(t109634) ? t109634 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_48956))); (t109637 * (truthy(({ const bool t109636 = less(get(N8_48948, NM(69), SITE(74145)), Value(0.3), 1); t109636 ? Value(t109636) : get(N8_48948, NM(201), SITE(74146)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp5_979, undefined, t109630, uint32_t(3)); });
}
// n3 34368
double f7681(double a2_48980, double b_48981, Value R3_48971) { 
return (a2_48980 + ((b_48981 - a2_48980) * num(call(R3_48971, undefined, nullptr, uint32_t(0)))));
}
// function 34566
Value w7728(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49151 = c[0]; 
return ({ const Value t110096 = self; ({ const Value t110097[] = {a2_49151}; invoke(t110096, NM(817), SITE(74560), t110097, uint32_t(1)); }); });
}
// dart 34771
Value w7762(const Call& c) { Globals& G = *now_; (void)c;     Value K_49293 = c[0]; Value a2_49294 = c[1]; Value x_49295 = c[2]; Value y_49296 = c[3]; Value m3_49297 = c[4]; Value t_49298 = c[5]; Value line8_49299 = c[6]; 
Value P14_49300 = ({ const Value t110359[] = {K_49293, a2_49294, x_49295, y_49296, m3_49297, line8_49299}; call(G.pen2_997, undefined, t110359, uint32_t(6)); });
(void)({ const Value t110360 = P14_49300; ({ const Value t110361[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t110362[] = {TX(6289)}; call(t_49298, undefined, t110362, uint32_t(1)); })}; invoke(t110360, NM(242), SITE(74734), t110361, uint32_t(2)); }); });
(void)({ const Value t110363 = P14_49300; ({ const Value t110364[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110365[] = {TX(6290)}; call(t_49298, undefined, t110365, uint32_t(1)); }), Value(0.01)}; invoke(t110363, NM(195), SITE(74735), t110364, uint32_t(3)); }); });
return undefined;
}
// function 35563
Value w7840(const Call& c) { (void)c;     const Value t111598 = listOf(c[0]); Value x_49873 = element(t111598, 0.0); Value y_49874 = element(t111598, 1.0); Value a2_49875 = element(t111598, 2.0); Value b_49876 = element(t111598, 3.0); Value t111599 = element(t111598, 4.0); if (t111599.undef()) t111599 = Value(0.0); Value k_49877 = t111599; 
return glue({TX(2295), x_49873, TX(183), y_49874, TX(1501), add(Value((num(add(x_49873, a2_49875)) / 2.0)), k_49877), TX(183), Value((num(add(y_49874, b_49876)) / 2.0)), TX(183), a2_49875, TX(183), b_49876});
}
// function 43270
Value w8037(const Call& c) { (void)c;   const Value k_50688 = c.fn->held_()[0];  Value v_50704 = c[0]; Value i_50705 = c[1]; 
return Value((num(v_50704) / num(element(get(k_50688, NM(255), SITE(76716)), i_50705))));
}
// tick 47303
Value w8306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52382 = c[0]; Value here3_52383 = c[1]; 
(void)({ const Value t117168 = ({ Value t117167 = ({ const Value t117164 = get(self, NM(1681), SITE(79184)); truthy(t117164) ? t117164 : Value(0.0); }); add(t117167, Value((num(dt_52382) * num(({ const Value t117165[] = {Value(0.45), Value(1.35), ({ const Value t117166[] = {get(here3_52383, NM(69), SITE(79185)), Value(0.1), Value(0.85)}; call(G.ease_28, undefined, t117166, uint32_t(3)); })}; call(G.mix_26, undefined, t117165, uint32_t(3)); }))))); }); set(self, NM(1681), t117168, SITE(79186)); t117168; });
return undefined;
}
// mixc 48405
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53390 = c[0]; Value b_53391 = c[1]; Value t_53392 = c[2]; 
return listed({({ const Value t118979[] = {element(a2_53390, 0.0), element(b_53391, 0.0), t_53392}; call(G.mix_26, undefined, t118979, uint32_t(3)); }), ({ const Value t118980[] = {element(a2_53390, 1.0), element(b_53391, 1.0), t_53392}; call(G.mix_26, undefined, t118980, uint32_t(3)); }), ({ const Value t118981[] = {element(a2_53390, 2.0), element(b_53391, 2.0), t_53392}; call(G.mix_26, undefined, t118981, uint32_t(3)); })});
}
// function 48522
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value r_53470 = c[0]; 
Value o_53471 = Value(array());
{ double i_53472 = 1.0;
for (; ({ double t119108 = i_53472; less(Value(t119108), lengthOf(r_53470, SITE(80742)), 0); }); (void)(i_53472 = (i_53472 + 3.0))) {
(void)({ const Value t119109 = o_53471; ({ const Value t119110[] = {element(r_53470, i_53472), Value(({ Value t119112 = element(r_53470, (i_53472 + 1.0)); (num(t119112) * std::cos(({ Value t119111 = element(r_53470, (i_53472 + 2.0)); (num(t119111) * G.RAD6_1315); }))); })), Value(({ Value t119114 = element(r_53470, (i_53472 + 1.0)); (num(t119114) * std::sin(({ Value t119113 = element(r_53470, (i_53472 + 2.0)); (num(t119113) * G.RAD6_1315); }))); }))}; invoke(t119109, NM(5), SITE(80743), t119110, uint32_t(3)); }); });
} }
return o_53471;
}
// arm3 49656
Value f8477(double x_53823, double y_53824, double a2_53825, double len_53826, double w_53827, double deep4_53828, Value m3_53821, Value s2_53820) { Globals& G = *now_; 
double x12_53829 = (x_53823 + (std::sin(a2_53825) * len_53826)); double y12_53830 = (y_53824 + (std::cos(a2_53825) * len_53826)); double u_53831 = (std::cos(a2_53825) * w_53827); double v_53832 = ((-std::sin(a2_53825)) * w_53827);
(void)({ const Value t119847 = m3_53821; ({ const Value t119848[] = {listed({listed({Value((x_53823 - u_53831)), Value((y_53824 - v_53832))}), listed({Value((x12_53829 - (u_53831 * 0.8))), Value((y12_53830 - (v_53832 * 0.8)))}), listed({Value((x12_53829 + (u_53831 * 0.8))), Value((y12_53830 + (v_53832 * 0.8)))}), listed({Value((x_53823 + u_53831)), Value((y_53824 + v_53832))})})}; invoke(t119847, NM(5), SITE(81270), t119848, uint32_t(1)); }); });
if (!truthy(deep4_53828)) {
{
(void)({ const Value t119849 = m3_53821; ({ const Value t119850[] = {({ const Value t119851[] = {Value(x12_53829), Value((y12_53830 + 0.03)), Value(0.1), add(s2_53820, lengthOf(m3_53821, SITE(81271)))}; call(G.spiky_1406, undefined, t119851, uint32_t(4)); })}; invoke(t119849, NM(5), SITE(81272), t119850, uint32_t(1)); }); });
return undefined;
}
}
double n3_53833 = (2.0 + (less(({ const Value t119852[] = {s2_53820, add(Value(40.0), lengthOf(m3_53821, SITE(81273)))}; call(G.hash_29, undefined, t119852, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_53834 = 0.0;
for (; (i_53834 < n3_53833); (i_53834 = (i_53834 + 1.0))) {
(void)({ double t119857 = ((a2_53825 * 0.4) + ({ double t119855 = (i_53834 - ((n3_53833 - 1.0) / 2.0)); (t119855 * (0.75 + (0.4 * num(({ const Value t119854[] = {s2_53820, add(Value(50.0), lengthOf(m3_53821, SITE(81274)))}; call(G.hash_29, undefined, t119854, uint32_t(2)); }))))); })); f8477(x12_53829, (y12_53830 - 0.02), t119857, (len_53826 * (0.55 + (0.25 * num(({ const Value t119856[] = {s2_53820, add(Value(60.0), lengthOf(m3_53821, SITE(81275)))}; call(G.hash_29, undefined, t119856, uint32_t(2)); }))))), (w_53827 * 0.75), (deep4_53828 - 1.0), m3_53821, s2_53820); });
} }
return undefined;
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
// r 55279
Value f8663(Value n3_54936, Value o_54925) { Globals& G = *now_; 
return ({ const Value t122662[] = {get(o_54925, NM(72), SITE(82959)), n3_54936}; call(G.hash_29, undefined, t122662, uint32_t(2)); });
}
Value w8663(const Call& c) { (void)c; const Value o_54925 = c.fn->held_()[0]; return Value(f8663(c[0], o_54925)); }
// function 55289
Value w8666(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54928 = c.fn->held_()[0]; const double H5_54929 = num(c.fn->held_()[1]); const double rise_54932 = num(c.fn->held_()[2]);  Value e_54943 = c[0]; 
return listed({listed({Value(({ double t122663 = (num(w_54928) / 2.0); (t122663 - (0.75 * std::cos(((num(e_54943) * G.TAU6_260) / 6.0)))); })), Value(((H5_54929 + (rise_54932 * 0.3)) - (0.75 * std::sin(((num(e_54943) * G.TAU6_260) / 6.0)))))}), listed({Value(({ double t122664 = (num(w_54928) / 2.0); (t122664 + (0.75 * std::cos(((num(e_54943) * G.TAU6_260) / 6.0)))); })), Value(((H5_54929 + (rise_54932 * 0.3)) + (0.75 * std::sin(((num(e_54943) * G.TAU6_260) / 6.0)))))})});
}
// loads 56429
Value w8774(const Call& c) { (void)c;     Value k_55350 = c[0]; Value e_55351 = c[1]; 
return element((less(get(e_55351, NM(300), SITE(83454)), Value(0.3), 1) ? made(SHAPE(1461), {listed({listed({listed({TX(611), Value(5.0)}), listed({TX(235), Value(4.0)}), listed({TX(6614), Value(1.0)}), listed({TX(243), Value((truthy(get(e_55351, NM(1369), SITE(83452))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(235), Value(4.0)}), listed({TX(6614), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(611), Value(5.0)}), listed({TX(235), Value(1.0)}), listed({TX(6614), Value(0.6)}), listed({TX(243), Value((truthy(get(e_55351, NM(1369), SITE(83453))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(6614), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(6614), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(611), Value(3.0)}), listed({TX(235), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(611), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(611), Value(1.0)}), listed({TX(235), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(611), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1462), {listed({listed({listed({TX(2365), Value(4.0)}), listed({TX(235), Value(3.0)}), listed({TX(6615), Value(0.6)}), listed({TX(6616), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2365), Value(3.0)}), listed({TX(235), Value(3.0)}), listed({TX(6615), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2365), Value(3.0)}), listed({TX(235), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2365), Value(1.0)}), listed({TX(6616), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(6616), Value(1.0)}), listed({TX(2365), Value(1.0)}), listed({TX(6615), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2365), Value(1.0)}), listed({TX(6616), Value(1.0)}), listed({TX(6615), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2365), Value(1.0)})}), Value(0.12)})})), k_55350);
}
// cowboy 57880
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value K_56062 = c[0]; Value q2_56063 = c[1]; Value T4_56064 = c[2]; 
double u_56065 = Jmod(num(({ double t125544 = (num(get(K_56062, NM(94), SITE(84769))) / 45.0); add(Value(t125544), ({ const Value t125542 = T4_56064; ({ const Value t125543[] = {Value(1.0)}; invoke(t125542, NM(97), SITE(84770), t125543, uint32_t(1)); }); })); })), 2.0); double a2_56066 = ((u_56065 < 1.0) ? u_56065 : (2.0 - u_56065)); double dir_56067 = ((u_56065 < 1.0) ? 1.0 : (-1.0)); double go4_56068 = (num(({ const Value t125545[] = {Value(a2_56066), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t125545, uint32_t(3)); })) * 44.0); bool on13_56069 = ((a2_56066 > 0.05) && (a2_56066 < 0.8));
(void)({ const Value t125546[] = {K_56062, Value((num(add(get(q2_56063, NM(81), SITE(84771)), Value(go4_56068))) - 22.0)), get(q2_56063, NM(74), SITE(84772)), Value(dir_56067), Value((Jmod(num(get(q2_56063, NM(78), SITE(84773))), 89.0) + 1.0)), (on13_56069 ? Value(((go4_56068 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1608, undefined, t125546, uint32_t(6)); });
if (less(({ const Value t125547 = T4_56064; ({ const Value t125548[] = {Value(3.0)}; invoke(t125547, NM(97), SITE(84774), t125548, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125549[] = {K_56062, Value((num(add(get(q2_56063, NM(81), SITE(84775)), Value(go4_56068))) - 26.0)), add(get(q2_56063, NM(74), SITE(84776)), Value(3.0)), Value(dir_56067), Value((Jmod(num(get(q2_56063, NM(78), SITE(84777))), 83.0) + 4.0)), (on13_56069 ? Value((((go4_56068 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1608, undefined, t125549, uint32_t(6)); });
}
if (less(({ const Value t125550 = T4_56064; ({ const Value t125551[] = {Value(4.0)}; invoke(t125550, NM(97), SITE(84778), t125551, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125552 = K_56062; ({ const Value t125553[] = {TX(495), Value(({ double t125554 = (num(add(get(q2_56063, NM(81), SITE(84779)), Value(go4_56068))) - 18.0); (t125554 + (3.0 * std::sin((num(get(K_56062, NM(94), SITE(84780))) * 0.4)))); })), get(q2_56063, NM(74), SITE(84781)), made(SHAPE(383), {Value(dir_56067), (on13_56069 ? Value((go4_56068 / 0.3)) : ({ 0.0; undefined; })), TX(5990), Value((num(get(K_56062, NM(94), SITE(84782))) * 6.0))})}; invoke(t125552, NM(914), SITE(84783), t125553, uint32_t(4)); }); });
}
return undefined;
}
// function 58892
Value w8996(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56516 = c.fn->held_()[0]; const Value t_56517 = c.fn->held_()[1];  Value q2_56521 = c[0]; Value i_56522 = c[1]; 
return listed({({ const Value t126516[] = {get(get(K_56516, NM(90), SITE(85324)), NM(72), SITE(85325)), add(Value(1935.0), i_56522), Value(double(i32(num(get(t_56517, NM(81), SITE(85326)))) | i32(0.0)))}; call(G.hash_29, undefined, t126516, uint32_t(3)); }), q2_56521});
}
// rim 59723
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value X_56639 = c[0]; Value z_56640 = c[1]; Value base9_56641 = c[2]; Value k_56642 = c[3]; Value sd_56643 = c[4]; 
if (less(z_56640, Value(55.0), 0)) {
return base9_56641;
}
Value e_56644 = ({ const Value t126682[] = {sd_56643, X_56639}; call(G.edge3_1696, undefined, t126682, uint32_t(2)); }); Value top2_56645 = (less(z_56640, Value(300.0), 0) ? base9_56641 : Value((num(base9_56641) - 3.0))); double low9_56646 = (G.RIM2_1689 - num(top2_56645));
if (less(z_56640, e_56644, 0)) {
return Value(({ Value t126687 = add(base9_56641, Value(({ double t126684 = (0.4 + (0.012 * (num(z_56640) - 53.0))); (t126684 * num(({ const Value t126683[] = {sd_56643, k_56642, Value((num(X_56639) / 60.0))}; call(G.noise_30, undefined, t126683, uint32_t(3)); }))); }))); (num(t126687) - ({ double t126686 = (num(z_56640) * 0.055); (t126686 * num(({ const Value t126685[] = {Value((num(z_56640) - num(e_56644))), Value((-34.0)), Value(0.0)}; call(G.ease_28, undefined, t126685, uint32_t(3)); }))); })); }));
}
if (less(z_56640, Value(5000.0), 0)) {
{
double at11_56647 = (less(z_56640, Value(100.0), 0) ? 0.0 : (less(z_56640, Value(1000.0), 0) ? 1.0 : 2.0)); double w_56648 = ((num(z_56640) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at11_56647))) + 220.0); double q2_56649 = ({ double t126692 = ({ double t126690 = (Jpow(num(({ const Value t126688[] = {sd_56643, add(Value(1964.0), k_56642), Value((num(X_56639) / w_56648))}; call(G.ridge2_1694, undefined, t126688, uint32_t(3)); })), 1.5) * 0.8); (t126690 + (0.24 * num(({ const Value t126689[] = {sd_56643, add(Value(1970.0), k_56642), Value((num(X_56639) / (w_56648 * 0.3)))}; call(G.ridge2_1694, undefined, t126689, uint32_t(3)); })))); }); (t126692 + (0.05 * num(({ const Value t126691[] = {sd_56643, add(Value(1975.0), k_56642), Value((num(X_56639) / (w_56648 * 0.08)))}; call(G.noise_30, undefined, t126691, uint32_t(3)); })))); }); double u_56650 = (less(z_56640, Value(100.0), 0) ? (-0.4) : (less(z_56640, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_56649)) : (less(z_56640, Value(2000.0), 0) ? (0.1 + (0.95 * q2_56649)) : (0.28 + (0.72 * q2_56649)))));
return Value(((num(({ const Value t126693[] = {Value(u_56650)}; call(G.strat_1693, undefined, t126693, uint32_t(1)); })) - low9_56646) - ((u_56650 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_56640, Value(9000.0), 0)) {
{
double q2_56651 = ({ double t126698 = ({ double t126696 = (Jpow(num(({ const Value t126694[] = {sd_56643, Value(1980.0), Value((num(X_56639) / 3300.0))}; call(G.ridge2_1694, undefined, t126694, uint32_t(3)); })), 1.4) * 0.62); (t126696 + (0.34 * num(({ const Value t126695[] = {sd_56643, Value(1981.0), Value((num(X_56639) / 1250.0))}; call(G.ridge2_1694, undefined, t126695, uint32_t(3)); })))); }); (t126698 + (0.1 * num(({ const Value t126697[] = {sd_56643, Value(1982.0), Value((num(X_56639) / 420.0))}; call(G.ridge2_1694, undefined, t126697, uint32_t(3)); })))); });
return ({ const Value t126699[] = {Value((0.12 + (0.82 * q2_56651)))}; call(G.strat_1693, undefined, t126699, uint32_t(1)); });
}
}
if (less(z_56640, Value(20000.0), 0)) {
{
double q2_56652 = (0.5 + (0.5 * num(({ const Value t126700[] = {sd_56643, Value(1983.0), Value((num(X_56639) / 5200.0))}; call(G.noise_30, undefined, t126700, uint32_t(3)); })))); double g_56653 = ({ double t126703 = (num(({ const Value t126701[] = {sd_56643, Value(1984.0), Value((num(X_56639) / 1700.0))}; call(G.ridge2_1694, undefined, t126701, uint32_t(3)); })) * 0.5); (t126703 + (0.5 * num(({ const Value t126702[] = {sd_56643, Value(1985.0), Value((num(X_56639) / 620.0))}; call(G.ridge2_1694, undefined, t126702, uint32_t(3)); })))); });
return ({ Value t126706 = ({ const Value t126704[] = {Value(((0.74 + (0.42 * q2_56652)) - (0.3 * (1.0 - g_56653))))}; call(G.strat_1693, undefined, t126704, uint32_t(1)); }); add(t126706, ({ const Value t126705[] = {z_56640}; call(G.dip_1695, undefined, t126705, uint32_t(1)); })); });
}
}
return Value(({ double t126710 = ({ double t126708 = (G.RIM2_1689 + 262.0); (t126708 + (40.0 * num(({ const Value t126707[] = {sd_56643, Value(1986.0), Value((num(X_56639) / 16000.0))}; call(G.noise_30, undefined, t126707, uint32_t(3)); })))); }); (t126710 + (12.0 * num(({ const Value t126709[] = {sd_56643, Value(1987.0), Value((num(X_56639) / 3000.0))}; call(G.noise_30, undefined, t126709, uint32_t(3)); })))); }));
}
// dusk3 59950
Value w9059(const Call& c) { (void)c;     Value e_56674 = c[0]; 
return Value(less(get(e_56674, NM(179), SITE(85480)), Value(0.45), 1));
}
// volcano 60642
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value K_57076 = c[0]; Value i_57077 = c[1]; Value T4_57078 = c[2]; 
Value P14_57079 = ({ const Value t127668[] = {K_57076, T4_57078}; call(G.kit3_1717, undefined, t127668, uint32_t(2)); }); Value d_57080 = get(get(K_57076, NM(190), SITE(86027)), NM(179), SITE(86028)); double u_57081 = Jmod((num(get(K_57076, NM(94), SITE(86029))) / 46.0), 1.0); double fire4_57082 = ({ double t127672 = ({ Value t127671 = ({ const Value t127669[] = {Value(u_57081), Value(0.04), Value(0.12)}; call(G.ease_28, undefined, t127669, uint32_t(3)); }); (num(t127671) * (1.0 - num(({ const Value t127670[] = {Value(u_57081), Value(0.42), Value(0.52)}; call(G.ease_28, undefined, t127670, uint32_t(3)); })))); }); (t127672 * (0.35 + (0.65 * num(d_57080)))); });
(void)({ const Value t127673 = P14_57079; ({ const Value t127674[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t127673, NM(203), SITE(86030), t127674, uint32_t(2)); }); });
(void)({ const Value t127675 = P14_57079; ({ const Value t127676[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t127675, NM(210), SITE(86031), t127676, uint32_t(2)); }); });
for (Walk t127677(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t127677.next();) { const Value t127678 = listOf(t127677.now()); Value a2_57083 = element(t127678, 0.0); Value b_57084 = element(t127678, 1.0);
(void)({ const Value t127679 = P14_57079; ({ const Value t127680[] = {listed({listed({listed({a2_57083, b_57084}), listed({Value((num(a2_57083) - 0.6)), Value((num(b_57084) * 0.5))}), listed({Value((num(a2_57083) - 1.6)), Value(0.6)})})}), ({ const Value t127681 = K_57076; ({ const Value t127682[] = {({ const Value t127683 = K_57076; ({ const Value t127684[] = {({ const Value t127685 = K_57076; ({ const Value t127686[] = {get(get(K_57076, NM(190), SITE(86032)), NM(62), SITE(86033)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_57076, NM(190), SITE(86034)), NM(223), SITE(86035))))))}; invoke(t127685, NM(189), SITE(86036), t127686, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_57082)}; invoke(t127683, NM(189), SITE(86037), t127684, uint32_t(3)); }); }), Value(0.8)}; invoke(t127681, NM(188), SITE(86038), t127682, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_57079, NM(191), SITE(86039))))))}; invoke(t127679, NM(205), SITE(86040), t127680, uint32_t(3)); }); });
}
if ((fire4_57082 > 0.02)) {
{
{ double e_57085 = 0.0;
for (; (e_57085 < 9.0); (e_57085 = (e_57085 + 1.0))) {
{
Value v_57086 = ({ Value t127688 = get(K_57076, NM(94), SITE(86041)); f45(t127688, 0.7, e_57085, Value(9.0), undefined); });
(void)({ Value t127698 = get(K_57076, NM(99), SITE(86042)); Value t127699 = ({ const Value t127689 = P14_57079; ({ const Value t127690[] = {Value(({ double t127692 = ((num(({ const Value t127691[] = {Value(e_57085), Value(3.0)}; call(G.hash_29, undefined, t127691, uint32_t(2)); })) - 0.5) * 5.0); (t127692 * num(add(Value(1.0), v_57086))); }))}; invoke(t127689, NM(76), SITE(86043), t127690, uint32_t(1)); }); }); Value t127700 = ({ const Value t127693 = P14_57079; ({ const Value t127694[] = {Value((13.6 + (num(v_57086) * 11.0)))}; invoke(t127693, NM(198), SITE(86044), t127694, uint32_t(1)); }); }); double t127701 = ({ double t127695 = (1.5 + (2.0 * num(v_57086))); (t127695 * num(get(P14_57079, NM(191), SITE(86045)))); }); Value t127702 = ({ const Value t127696 = K_57076; ({ const Value t127697[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_57086}; invoke(t127696, NM(189), SITE(86046), t127697, uint32_t(3)); }); }); double t127703 = ((0.5 * fire4_57082) * (1.0 - num(v_57086))); f52(t127698, t127699, t127700, t127701, t127702, Value(t127703), Value(e_57085)); });
}
} }
(void)({ const Value t127704 = P14_57079; ({ const Value t127705[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_57082))}; invoke(t127704, NM(219), SITE(86047), t127705, uint32_t(5)); }); });
}
}
for (Walk t127706(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t127706.next();) { Value a2_57087 = t127706.now();
(void)({ const Value t127707[] = {P14_57079, a2_57087, Value((-0.5)), Value((9.0 + double(i32(num(a2_57087)) & i32(3.0)))), Value(double(i32(num(a2_57087)) & i32(15.0)))}; call(G.palm_1452, undefined, t127707, uint32_t(5)); });
}
(void)({ const Value t127708 = P14_57079; ({ const Value t127709[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t127708, NM(204), SITE(86048), t127709, uint32_t(5)); }); });
(void)({ const Value t127710[] = {K_57076, i_57077, Value((num(get(i_57077, NM(74), SITE(86049))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-10.0)), made(SHAPE(1161), {Value(1.0), TX(940)})}), listed({Value(9.0), made(SHAPE(171), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1492), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_1723, undefined, t127710, uint32_t(4)); });
return undefined;
}
// farmhouse 61548
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value K_57609 = c[0]; Value i_57610 = c[1]; Value T4_57611 = c[2]; 
Value P14_57612 = ({ const Value t129265[] = {K_57609, T4_57611, made(SHAPE(171), {Value((less(({ const Value t129266 = T4_57611; ({ const Value t129267[] = {Value(1.0)}; invoke(t129266, NM(97), SITE(86984), t129267, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129265, uint32_t(3)); }); Value W6_57613 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t129268 = P14_57612; ({ const Value t129269[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W6_57613, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t129268, NM(213), SITE(86985), t129269, uint32_t(8)); }); });
(void)({ const Value t129270 = P14_57612; ({ const Value t129271[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W6_57613, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t129270, NM(123), SITE(86986), t129271, uint32_t(8)); }); });
(void)({ const Value t129272 = P14_57612; ({ const Value t129273[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_57610, NM(72), SITE(86987))}; invoke(t129272, NM(214), SITE(86988), t129273, uint32_t(9)); }); });
(void)({ const Value t129274 = P14_57612; ({ const Value t129275[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_57610, NM(72), SITE(86989)), Value(1.0))}; invoke(t129274, NM(214), SITE(86990), t129275, uint32_t(9)); }); });
(void)({ const Value t129276 = P14_57612; ({ const Value t129277[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_57610, NM(72), SITE(86991)), Value(2.0))}; invoke(t129276, NM(214), SITE(86992), t129277, uint32_t(9)); }); });
(void)({ const Value t129278 = P14_57612; ({ const Value t129279[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t129278, NM(203), SITE(86993), t129279, uint32_t(2)); }); });
(void)({ const Value t129280 = P14_57612; ({ const Value t129281[] = {({ const Value t129282 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t129283[] = {Value(function(w9211, "", 1, {}, 2))}; invoke(t129282, NM(41), SITE(86994), t129283, uint32_t(1)); }); }), W6_57613, Value(1.4)}; invoke(t129280, NM(205), SITE(86995), t129281, uint32_t(3)); }); });
(void)({ const Value t129284 = P14_57612; ({ const Value t129285[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t129284, NM(213), SITE(86996), t129285, uint32_t(8)); }); });
(void)({ const Value t129286 = P14_57612; ({ const Value t129287[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t129286, NM(204), SITE(86997), t129287, uint32_t(5)); }); });
(void)({ const Value t129288 = P14_57612; ({ const Value t129289[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W6_57613, Value(1.2)}; invoke(t129288, NM(205), SITE(86998), t129289, uint32_t(3)); }); });
(void)({ const Value t129290 = P14_57612; ({ const Value t129291[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t129290, NM(204), SITE(86999), t129291, uint32_t(5)); }); });
Value l_57614 = Value(array());
(void)({ const Value t129292 = P14_57612; ({ const Value t129293[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t129292, NM(205), SITE(87000), t129293, uint32_t(3)); }); });
Value w_57615 = ({ const Value t129294 = K_57609; ({ const Value t129295[] = {TX(7010), Value((0.6 + (num(({ const Value t129296 = get(get(K_57609, NM(91), SITE(87001)), NM(285), SITE(87002)); truthy(t129296) ? t129296 : Value(3.0); })) * 0.3)))}; invoke(t129294, NM(335), SITE(87003), t129295, uint32_t(2)); }); });
{ double e_57617 = 0.0;
for (; (e_57617 < 10.0); (e_57617 = (e_57617 + 1.0))) {
(void)({ const Value t129298 = l_57614; ({ const Value t129299[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_57615, Value((({ double t129300 = e_57617; (t129300 * G.TAU6_260); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_57615, Value((({ double t129301 = e_57617; (t129301 * G.TAU6_260); }) / 10.0))))))))})})}; invoke(t129298, NM(5), SITE(87004), t129299, uint32_t(1)); }); });
} }
(void)({ const Value t129302 = P14_57612; ({ const Value t129303[] = {l_57614, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t129302, NM(205), SITE(87005), t129303, uint32_t(3)); }); });
(void)({ const Value t129304 = P14_57612; ({ const Value t129305[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t129304, NM(203), SITE(87006), t129305, uint32_t(2)); }); });
for (Walk t129306(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t129306.next();) { const Value t129307 = listOf(t129306.now()); Value a2_57618 = element(t129307, 0.0); Value h4_57619 = element(t129307, 1.0);
(void)({ const Value t129308 = P14_57612; ({ const Value t129309[] = {a2_57618, Value((-0.4)), h4_57619, TX(70), Value(double(i32(num(a2_57618)) & i32(7.0)))}; invoke(t129308, NM(221), SITE(87007), t129309, uint32_t(5)); }); });
}
(void)({ const Value t129310[] = {K_57609, i_57610, Value((num(get(i_57610, NM(74), SITE(87008))) - 1.0)), listed({listed({Value(4.0), TX(1267), ({ Value t129311 = G.PAINT_1727; element(t129311, Jmod(num(get(i_57610, NM(72), SITE(87009))), 7.0)); })})})}; call(G.cars2_1724, undefined, t129310, uint32_t(4)); });
if (truthy(({ const Value t129312[] = {K_57609}; call(G.day6_1718, undefined, t129312, uint32_t(1)); }))) {
{
(void)({ const Value t129313 = K_57609; ({ const Value t129314[] = {TX(495), Value((num(get(i_57610, NM(81), SITE(87010))) - 3.0)), Value((num(get(i_57610, NM(74), SITE(87011))) - 1.0)), made(SHAPE(1498), {Value((-1.0)), TX(7011), Value((num(get(K_57609, NM(94), SITE(87012))) * 7.0))})}; invoke(t129313, NM(914), SITE(87013), t129314, uint32_t(4)); }); });
{ double e_57620 = 0.0;
for (; (e_57620 < 5.0); (e_57620 = (e_57620 + 1.0))) {
(void)({ const Value t129316 = P14_57612; ({ const Value t129317[] = {Value((12.6 + (e_57620 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t129318 = (num(get(K_57609, NM(94), SITE(87014))) * 2.0); (t129318 + e_57620); }))))), Value(0.8), Value(0.9), ({ Value t129319 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t129319, Jmod(e_57620, 3.0)); }), Value(false)}; invoke(t129316, NM(204), SITE(87015), t129317, uint32_t(6)); }); });
} }
(void)({ const Value t129320 = P14_57612; ({ const Value t129321[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_57612, NM(196), SITE(87016)), Value(0.8)}; invoke(t129320, NM(205), SITE(87017), t129321, uint32_t(3)); }); });
}
}
return undefined;
}
// function 61945
Value w9264(const Call& c) { (void)c;   const Value K_57885 = c.fn->held_()[0]; const Value q2_57886 = c.fn->held_()[1];  Value X_57892 = c[0]; 
return ({ const Value t129916 = get(K_57885, NM(62), SITE(87447)); ({ const Value t129917[] = {X_57892, get(q2_57886, NM(74), SITE(87448))}; invoke(t129916, NM(6), SITE(87449), t129917, uint32_t(2)); }); });
}
// prospector 62598
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value K_58281 = c[0]; Value q2_58282 = c[1]; Value T4_58283 = c[2]; 
Value P14_58284 = f89(K_58281, T4_58283, undefined);
(void)({ const Value t130887[] = {P14_58284, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_1752, undefined, t130887, uint32_t(5)); });
(void)({ const Value t130888[] = {K_58281, P14_58284, Value((-4.6)), Value(1.4), get(q2_58282, NM(78), SITE(88032))}; call(G.creek_1746, undefined, t130888, uint32_t(5)); });
(void)({ const Value t130889[] = {K_58281, q2_58282, Value((-0.3)), made(SHAPE(1547), {TX(770), Value((-1.0)), Value(2.0), TX(6626), TX(7090)})}; call(G.doer_1745, undefined, t130889, uint32_t(4)); });
(void)({ const Value t130890 = P14_58284; ({ const Value t130891[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t130890, NM(203), SITE(88033), t130891, uint32_t(2)); }); });
(void)({ const Value t130892 = K_58281; ({ const Value t130893[] = {TX(752), add(get(q2_58282, NM(81), SITE(88034)), Value(2.4)), get(q2_58282, NM(74), SITE(88035)), made(SHAPE(1548), {Value(1.0), TX(7091), Value(0.3), get(K_58281, NM(94), SITE(88036))})}; invoke(t130892, NM(914), SITE(88037), t130893, uint32_t(4)); }); });
(void)({ const Value t130894 = P14_58284; ({ const Value t130895[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t130894, NM(204), SITE(88038), t130895, uint32_t(5)); }); });
(void)({ const Value t130896 = P14_58284; ({ const Value t130897[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_58284, NM(196), SITE(88039)), Value(1.0)}; invoke(t130896, NM(205), SITE(88040), t130897, uint32_t(3)); }); });
return undefined;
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
// banana 64309
Value w9474(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59108 = c[0]; 
Value L2_59109 = Value(array()); double n3_59110 = 7.0;
{ double i_59111 = 0.0;
for (; (i_59111 < n3_59110); (i_59111 = (i_59111 + 1.0))) {
{
double a2_59112 = ({ double t132805 = ((-1.15) + ((2.3 * i_59111) / (n3_59110 - 1.0))); (t132805 + (0.2 * (num(({ const Value t132804[] = {s2_59108, Value(i_59111)}; call(G.hash_29, undefined, t132804, uint32_t(2)); })) - 0.5))); }); double r_59113 = (0.62 + (0.2 * num(({ const Value t132806[] = {s2_59108, Value(i_59111), Value(2.0)}; call(G.hash_29, undefined, t132806, uint32_t(3)); })))); double x_59114 = ((std::sin(a2_59112) * r_59113) * 0.8); double y_59115 = (0.28 + ((std::cos(a2_59112) * r_59113) * 0.86)); double w_59116 = 0.07;
(void)({ const Value t132807 = L2_59109; ({ const Value t132808[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_59114 * 0.5) - w_59116)), Value((0.26 + ((y_59115 - 0.22) * 0.62)))}), listed({Value(((x_59114 * 0.86) - (w_59116 * 0.4))), Value(y_59115)}), listed({Value(x_59114), Value((y_59115 - 0.1))}), listed({Value(((x_59114 * 0.8) + w_59116)), Value((y_59115 - 0.16))}), listed({Value(((x_59114 * 0.4) + w_59116)), Value((0.26 + ((y_59115 - 0.3) * 0.4)))})})}; invoke(t132807, NM(5), SITE(89151), t132808, uint32_t(1)); }); });
}
} }
return ({ const Value t132809[] = {L2_59109, listed({({ const Value t132810[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_1794, undefined, t132810, uint32_t(6)); }), ({ const Value t132811[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_1794, undefined, t132811, uint32_t(6)); })})}; call(G.many2_1793, undefined, t132809, uint32_t(2)); });
}
// weddingtaxi 65094
Value w9612(const Call& c) { Globals& G = *now_; (void)c;     Value K_59654 = c[0]; Value q2_59655 = c[1]; Value T4_59656 = c[2]; 
Value P14_59657 = ({ const Value t133911[] = {K_59654, q2_59655, T4_59656}; call(G.straight2_1836, undefined, t133911, uint32_t(3)); });
(void)({ const Value t133912[] = {K_59654, q2_59655, made(SHAPE(1594), {TX(1032), get(q2_59655, NM(81), SITE(89759)), Value(4.9), TX(7204), TX(7205)})}; call(G.van_1850, undefined, t133912, uint32_t(3)); });
{ double e_59658 = 0.0;
for (; (e_59658 < 9.0); (e_59658 = (e_59658 + 1.0))) {
(void)({ const Value t133914 = P14_59657; ({ const Value t133915[] = {Value(((-2.2) + (e_59658 * 0.55))), Value((2.22 + (0.12 * double(i32(e_59658) & i32(1.0))))), Value(0.13), ({ const Value t133916 = T4_59656; ({ const Value t133917[] = {({ Value t133918 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t133918, Jmod(e_59658, 3.0)); })}; invoke(t133916, NM(134), SITE(89760), t133917, uint32_t(1)); }); }), Value(true)}; invoke(t133914, NM(207), SITE(89761), t133915, uint32_t(5)); }); });
} }
{ double j_59659 = 0.0;
for (; (j_59659 < 7.0); (j_59659 = (j_59659 + 1.0))) {
{
Value X_59660 = ({ Value t133920 = add(get(q2_59655, NM(81), SITE(89762)), Value(3.4)); add(t133920, Value((j_59659 * 0.9))); }); double t_59661 = ({ double t133921 = (num(get(K_59654, NM(94), SITE(89763))) * 4.4); (t133921 + j_59659); });
if (truthy(double(i32(j_59659) & i32(1.0)))) { (void)({ const Value t133922 = K_59654; ({ const Value t133923[] = {X_59660, get(q2_59655, NM(74), SITE(89764)), ({ Obj* t133924 = object(4); copyInto(t133924, ({ const Value t133925 = K_59654; ({ const Value t133926[] = {({ Value t133927 = get(q2_59655, NM(78), SITE(89765)); add(t133927, Value(j_59659)); })}; invoke(t133925, NM(323), SITE(89766), t133926, uint32_t(1)); }); })); t133924->put(NM(84), TX(940)); t133924->put(NM(79), ({ 0.0; undefined; })); t133924->put(NM(85), Value(((std::sin((t_59661 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t133924}; })}; invoke(t133922, NM(96), SITE(89767), t133923, uint32_t(3)); }); });
 } else { (void)({ Value t133929 = get(q2_59655, NM(74), SITE(89768)); Value t133930 = ({ Value t133928 = get(q2_59655, NM(78), SITE(89769)); add(t133928, Value(j_59659)); }); f2462(K_59654, X_59660, t133929, t133930, made(SHAPE(1130), {Value(t_59661), Value((truthy(Jmod(j_59659, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 66042
Value w9714(const Call& c) { (void)c;     Value a2_60272 = c[0]; 
return listed({listed({a2_60272, Value(0.4)}), listed({add(a2_60272, Value(0.4)), Value(4.6)})});
}
// along 67103
Value w9821(const Call& c) { (void)c;     Value l_60631 = restArgs(c, 0); 
return Value(function(w9822, "", 3, {l_60631}, 2));
}
// win3 70743
Value f10042(double a2_62246, double b_62247, double w_62248, double h5_62249, Value k_62250, Value P14_62238, Value K_62235, Value sh2_62243, Value pale2_62241) { Globals& G = *now_; 
(void)({ const Value t141439 = P14_62238; ({ const Value t141440[] = {listed({listed({Value((a2_62246 - w_62248)), Value(b_62247)}), listed({Value((a2_62246 - w_62248)), Value(((b_62247 + h5_62249) - w_62248))}), listed({Value((a2_62246 - w_62248)), Value((b_62247 + h5_62249)), Value(a2_62246), Value((b_62247 + h5_62249))}), listed({Value((a2_62246 + w_62248)), Value((b_62247 + h5_62249)), Value((a2_62246 + w_62248)), Value(((b_62247 + h5_62249) - w_62248))}), listed({Value((a2_62246 + w_62248)), Value(b_62247)})}), (less(k_62250, Value(0.7), 0) ? ({ const Value t141441[] = {K_62235, k_62250}; call(G.pane3_1915, undefined, t141441, uint32_t(2)); }) : sh2_62243)}; invoke(t141439, NM(456), SITE(94623), t141440, uint32_t(2)); }); });
(void)({ const Value t141442 = P14_62238; ({ const Value t141443[] = {listed({listed({listed({Value(a2_62246), Value(b_62247)}), listed({Value(a2_62246), Value((b_62247 + h5_62249))})}), listed({listed({Value((a2_62246 - w_62248)), Value((b_62247 + (h5_62249 * 0.5)))}), listed({Value((a2_62246 + w_62248)), Value((b_62247 + (h5_62249 * 0.5)))})})}), pale2_62241, Value(0.8)}; invoke(t141442, NM(205), SITE(94624), t141443, uint32_t(3)); }); });
return undefined;
}
// step3 71008
Value f10068(double a2_62454, double w2_62455, double y2_62456, double h4_62457, Value P14_62440, Value roof4_62444, Value gold_62445, Value T4_62439) { 
(void)({ const Value t142066 = P14_62440; ({ const Value t142067[] = {listed({listed({Value((a2_62454 - w2_62455)), Value(y2_62456)}), listed({Value((a2_62454 - (w2_62455 * 0.78))), Value((y2_62456 + h4_62457))}), listed({Value((a2_62454 + (w2_62455 * 0.78))), Value((y2_62456 + h4_62457))}), listed({Value((a2_62454 + w2_62455)), Value(y2_62456)})}), roof4_62444}; invoke(t142066, NM(203), SITE(94988), t142067, uint32_t(2)); }); });
for (Walk t142068(listed({Value((-1.0)), Value(1.0)})); t142068.next();) { Value d_62458 = t142068.now();
(void)({ const Value t142069 = P14_62440; ({ const Value t142070[] = {listed({listed({Value((a2_62454 + (num(d_62458) * w2_62455))), Value(y2_62456)}), listed({Value((a2_62454 + (num(d_62458) * (w2_62455 + 1.0)))), Value((y2_62456 + 0.2)), Value((a2_62454 + (num(d_62458) * (w2_62455 + 1.2)))), Value((y2_62456 + 1.3))})}), null, gold_62445}; invoke(t142069, NM(456), SITE(94989), t142070, uint32_t(3)); }); });
}
if (less(get(T4_62439, NM(191), SITE(94990)), Value(2.4), 1)) {
(void)({ const Value t142071 = P14_62440; ({ const Value t142072[] = {listed({({ Arr* t142073 = array(1); spread(t142073, ({ const Value t142074 = global(NM(126), SITE(94991)); ({ const Value t142075[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w10069, "", 2, {Value(a2_62454), Value(w2_62455), Value(y2_62456)}, 2))}; invoke(t142074, NM(127), SITE(94992), t142075, uint32_t(2)); }); })); Value{t142073}; })}), gold_62445, Value(1.0)}; invoke(t142071, NM(205), SITE(94993), t142072, uint32_t(3)); }); });
}
return undefined;
}
// monkeybridge 71192
Value w10082(const Call& c) { Globals& G = *now_; (void)c;     Value K_62582 = c[0]; Value i_62583 = c[1]; Value T4_62584 = c[2]; 
const Value t142458 = T4_62584; needObject(t142458); Value r_62585 = get(t142458, NM(97), SITE(95199)); Value y_62586 = add(({ const Value t142459 = K_62582; ({ const Value t142460[] = {Value(3.0), get(i_62583, NM(74), SITE(95200))}; invoke(t142459, NM(261), SITE(95201), t142460, uint32_t(2)); }); }), Value(1.0)); Value P14_62587 = ({ const Value t142461[] = {K_62582, get(T4_62584, NM(76), SITE(95202)), y_62586, get(T4_62584, NM(191), SITE(95203)), get(T4_62584, NM(195), SITE(95204))}; call(G.pen4_1916, undefined, t142461, uint32_t(5)); }); const Value t142462 = K_62582; needObject(t142462); Value c2_62588 = get(t142462, NM(99), SITE(95205));
(void)({ const double t142463 = 0.9; set(c2_62588, NM(135), Value(t142463), SITE(95206)); t142463; });

for (Walk t142464(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t142464.next();) { Value a2_62599 = t142464.now();
(void)f10083(add(a2_62599, Value((2.0 * num(({ const Value t142465[] = {Value(double(i32(std::fabs(num(a2_62599))) | i32(0.0)))}; call(r_62585, undefined, t142465, uint32_t(1)); }))))), i_62583, P14_62587, T4_62584);
}
for (Walk t142466(listed({Value((-12.4)), Value(12.2)})); t142466.next();) { Value a2_62600 = t142466.now();
(void)f10083(a2_62600, i_62583, P14_62587, T4_62584);
}
Value wood4_62590 = ({ const Value t142467 = T4_62584; ({ const Value t142468[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t142467, NM(197), SITE(95207), t142468, uint32_t(1)); }); }); Value l_62591 = Value(array());
{ double e_62601 = 0.0;
for (; (e_62601 <= 10.0); (e_62601 = (e_62601 + 1.0))) {
(void)({ const Value t142470 = l_62591; ({ const Value t142471[] = {listed({Value(((-11.0) + (e_62601 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_62601 / 10.0) * M_PI)))))})}; invoke(t142470, NM(5), SITE(95208), t142471, uint32_t(1)); }); });
} }
(void)({ const Value t142472 = P14_62587; ({ const Value t142473[] = {listed({l_62591}), wood4_62590, Value(Jmax(1.3, (0.22 * num(get(T4_62584, NM(191), SITE(95209))))))}; invoke(t142472, NM(205), SITE(95210), t142473, uint32_t(3)); }); });
(void)({ const Value t142474 = P14_62587; ({ const Value t142475[] = {({ Arr* t142476 = array(2); t142476->push(({ const Value t142477 = l_62591; ({ const Value t142478[] = {Value(function(w10085, "", 1, {}, 2))}; invoke(t142477, NM(41), SITE(95211), t142478, uint32_t(1)); }); })); spread(t142476, ({ const Value t142479 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t142480[] = {Value(function(w10086, "", 1, {l_62591}, 2))}; invoke(t142479, NM(447), SITE(95212), t142480, uint32_t(1)); }); })); Value{t142476}; }), wood4_62590, Value(Jmax(1.0, (0.1 * num(get(T4_62584, NM(191), SITE(95213))))))}; invoke(t142474, NM(205), SITE(95214), t142475, uint32_t(3)); }); });
if ((less(get(get(K_62582, NM(190), SITE(95215)), NM(179), SITE(95216)), Value(0.75), 0) && less(get(T4_62584, NM(191), SITE(95217)), Value(1.6), 1))) {
{
double u_62605 = (0.5 + (0.42 * std::sin((num(get(K_62582, NM(94), SITE(95218))) * 0.12)))); double a2_62606 = ((-11.0) + (22.0 * u_62605)); double b_62607 = (1.4 + (2.0 * std::sin((u_62605 * M_PI)))); Value Q_62608 = ({ const Value t142481[] = {K_62582, ({ const Value t142482 = P14_62587; ({ const Value t142483[] = {Value(a2_62606)}; invoke(t142482, NM(76), SITE(95219), t142483, uint32_t(1)); }); }), ({ const Value t142484 = P14_62587; ({ const Value t142485[] = {Value(b_62607)}; invoke(t142484, NM(198), SITE(95220), t142485, uint32_t(1)); }); }), get(T4_62584, NM(191), SITE(95221)), get(T4_62584, NM(195), SITE(95222)), Value(((std::cos((num(get(K_62582, NM(94), SITE(95223))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t142481, uint32_t(6)); }); double s2_62609 = (std::sin((num(get(K_62582, NM(94), SITE(95224))) * 3.0)) * 0.2);
(void)({ const Value t142486 = Q_62608; ({ const Value t142487[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_62609), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_62609)), Value(0.0)})})}), ({ const Value t142488 = T4_62584; ({ const Value t142489[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t142488, NM(197), SITE(95225), t142489, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_62584, NM(191), SITE(95226))))))}; invoke(t142486, NM(205), SITE(95227), t142487, uint32_t(3)); }); });
(void)({ const Value t142490 = Q_62608; ({ const Value t142491[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t142492 = T4_62584; ({ const Value t142493[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t142492, NM(197), SITE(95228), t142493, uint32_t(1)); }); })}; invoke(t142490, NM(203), SITE(95229), t142491, uint32_t(2)); }); });
(void)({ const Value t142494[] = {K_62582, ({ const Value t142495 = Q_62608; ({ const Value t142496[] = {Value(0.0)}; invoke(t142495, NM(76), SITE(95230), t142496, uint32_t(1)); }); }), ({ const Value t142497 = Q_62608; ({ const Value t142498[] = {Value(0.0)}; invoke(t142497, NM(198), SITE(95231), t142498, uint32_t(1)); }); }), get(T4_62584, NM(191), SITE(95232)), Value(1.66), Value(0.27), get(i_62583, NM(74), SITE(95233))}; call(G.cone4_1957, undefined, t142494, uint32_t(7)); });
}
}
(void)({ const Value t142499[] = {K_62582, P14_62587, Value((2.0 + (3.0 * std::sin((num(get(K_62582, NM(94), SITE(95234))) * 0.06))))), Value(5.0), ({ const Value t142500 = T4_62584; ({ const Value t142501[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t142500, NM(197), SITE(95235), t142501, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t142499, uint32_t(5)); });
if (less(get(get(K_62582, NM(190), SITE(95236)), NM(179), SITE(95237)), Value(0.01), 1)) {
(void)({ const Value t142502[] = {K_62582, P14_62587, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_1953, Value(0.8), Value(2.4)}; call(G.lampRow_1966, undefined, t142502, uint32_t(6)); });
}
return undefined;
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
// lev_ 77749
Value w10609(const Call& c) { (void)c;     Value K_65528 = c[0]; Value X_65529 = c[1]; 
return ({ Value t150472 = ({ const Value t150469 = ({ const Value t150468 = ({ Value t150461; t150461 = ({ const Value t150463 = get(({ Value t150462 = get(K_65528, NM(344), SITE(100029)); element(t150462, get(K_65528, NM(345), SITE(100030))); }), NM(394), SITE(100031)); if (t150463.none()) goto L150460; get(t150463, NM(395), SITE(100032)); }); L150460: t150461; }); truthy(t150468) ? t150468 : ({ Value t150465; t150465 = ({ const Value t150467 = get(({ Value t150466 = get(K_65528, NM(344), SITE(100033)); element(t150466, get(K_65528, NM(347), SITE(100034))); }), NM(394), SITE(100035)); if (t150467.none()) goto L150464; get(t150467, NM(395), SITE(100036)); }); L150464: t150465; }); }); truthy(t150469) ? t150469 : Value(0.0); }); add(t150472, Value(Jmax(0.0, (num(({ const Value t150470 = get(K_65528, NM(90), SITE(100037)); ({ const Value t150471[] = {X_65529}; invoke(t150470, NM(338), SITE(100038), t150471, uint32_t(1)); }); })) - 5.5)))); });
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
// function 79450
Value w10720(const Call& c) { (void)c;     const Value t152507 = listOf(c[0]); Value x_66226 = element(t152507, 0.0); Value y_66227 = element(t152507, 1.0); 
return listed({x_66226, Value((num(y_66227) - 3.0))});
}
// mareandfoal 80158
Value w10793(const Call& c) { (void)c;     Value K_66734 = c[0]; Value q2_66735 = c[1]; Value T4_66736 = c[2]; 
double d_66737 = (less(({ const Value t154135 = T4_66736; ({ const Value t154136[] = {Value(1.0)}; invoke(t154135, NM(97), SITE(101996), t154136, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_66738 = ({ Value t154137 = listed({TX(6640), TX(6641), TX(7481), TX(1946)}); element(t154137, Jmod(double(i32(num(get(q2_66735, NM(78), SITE(101997)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t154138 = K_66734; ({ const Value t154139[] = {TX(958), get(q2_66735, NM(81), SITE(101998)), get(q2_66735, NM(74), SITE(101999)), made(SHAPE(1470), {Value(d_66737), Value(((std::sin((num(get(K_66734, NM(94), SITE(102000))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_66738, TX(553), get(K_66734, NM(94), SITE(102001))})}; invoke(t154138, NM(914), SITE(102002), t154139, uint32_t(4)); }); });
(void)({ const Value t154140 = K_66734; ({ const Value t154141[] = {TX(958), add(get(q2_66735, NM(81), SITE(102003)), Value((2.8 * d_66737))), Value((num(get(q2_66735, NM(74), SITE(102004))) - 0.6)), made(SHAPE(1677), {Value((-d_66737)), Value(0.0), Value(0.56), TX(7600), TX(7601), Value((num(get(K_66734, NM(94), SITE(102005))) * 2.0))})}; invoke(t154140, NM(914), SITE(102006), t154141, uint32_t(4)); }); });
if (less(({ const Value t154142 = T4_66736; ({ const Value t154143[] = {Value(3.0)}; invoke(t154142, NM(97), SITE(102007), t154143, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t154144 = K_66734; ({ const Value t154145[] = {TX(958), Value((num(get(q2_66735, NM(81), SITE(102008))) - (6.0 * d_66737))), add(get(q2_66735, NM(74), SITE(102009)), Value(5.0)), made(SHAPE(1470), {Value(d_66737), Value(1.0), TX(365), TX(465), add(get(K_66734, NM(94), SITE(102010)), Value(2.0))})}; invoke(t154144, NM(914), SITE(102011), t154145, uint32_t(4)); }); });
}
return undefined;
}
// r 82187
Value f10971(double i_67333, Value sd_67330) { Globals& G = *now_; 
return ({ const Value t155206[] = {sd_67330, Value(3.0), Value(i_67333)}; call(G.hash_29, undefined, t155206, uint32_t(3)); });
}
// stack 82235
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67364 = c[0]; Value w_67365 = c[1]; Value h4_67366 = c[2]; Value sd_67367 = c[3]; 
double n3_67368 = Jmax(2.0, Jround((num(h4_67366) / 10.0))); double hh_67369 = (num(h4_67366) / n3_67368);
{ Box* i_67370 = box(Value(0.0));
for (bool t155266 = false;; t155266 = true) { if (t155266) { i_67370 = box(i_67370->v); (i_67370->v = Value((num(i_67370->v) + 1.0)));
 } if (!less(i_67370->v, Value(n3_67368), 0)) break;
{
double W6_67372 = (num(w_67365) * (0.66 + (0.3 * num(f10978(1.0, sd_67367, i_67370))))); double x_67373 = ({ double t155267 = (num(w_67365) - W6_67372); (t155267 * (num(f10978(2.0, sd_67367, i_67370)) - 0.5)); }); Value q2_67374 = ({ Value t155268 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2364, 4.0)}); element(t155268, double(i32((num(f10978(3.0, sd_67367, i_67370)) * 5.0)) | i32(0.0))); });
(void)({ const Value t155269 = B8_67364; ({ const Value t155270[] = {Value((x_67373 - (W6_67372 / 2.0))), Value((num(i_67370->v) * hh_67369)), Value(W6_67372), Value((hh_67369 - 0.7)), q2_67374}; invoke(t155269, NM(204), SITE(102732), t155270, uint32_t(5)); }); });
(void)({ const Value t155271 = B8_67364; ({ const Value t155272[] = {Value(((x_67373 - (W6_67372 / 2.0)) + 0.7)), Value(((x_67373 + (W6_67372 / 2.0)) - 0.7)), Value(((num(i_67370->v) * hh_67369) + 0.8)), Value(((num(add(i_67370->v, Value(1.0))) * hh_67369) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_67367, i_67370->v), Value(0.66)}; invoke(t155271, NM(1568), SITE(102733), t155272, uint32_t(10)); }); });
if (less(f10978(4.0, sd_67367, i_67370), Value(0.7), 0)) {
(void)({ const Value t155273 = B8_67364; ({ const Value t155274[] = {Value((x_67373 - (W6_67372 / 2.0))), Value(((num(add(i_67370->v, Value(1.0))) * hh_67369) - 0.8)), Value((W6_67372 * (0.4 + (0.6 * num(f10978(5.0, sd_67367, i_67370)))))), Value(1.5), add(sd_67367, i_67370->v)}; invoke(t155273, NM(25), SITE(102734), t155274, uint32_t(5)); }); });
}
if (less(f10978(6.0, sd_67367, i_67370), Value(0.3), 0)) {
(void)({ const Value t155275 = B8_67364; ({ const Value t155276[] = {Value((x_67373 + (W6_67372 * 0.2))), Value(((num(i_67370->v) * hh_67369) + 1.0)), Value((W6_67372 * 0.2)), Value((hh_67369 - 3.0)), ({ const Value t155277 = B8_67364; ({ const Value t155278[] = {G.ROSE_2359, Value(0.5), Value(0.3)}; invoke(t155277, NM(171), SITE(102735), t155278, uint32_t(3)); }); }), Value(0.0)}; invoke(t155275, NM(204), SITE(102736), t155276, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t155279[] = {B8_67364, Value((num(w_67365) * 0.5)), h4_67366, sd_67367}; call(G.roofing_2373, undefined, t155279, uint32_t(4)); });
return undefined;
}
// hang 82268
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67388 = c[0]; Value w_67389 = c[1]; Value h4_67390 = c[2]; Value sd_67391 = c[3]; 
double n3_67393 = Jmax(3.0, Jround((num(h4_67390) / 16.0))); Value st4_67394 = ({ Value t155311 = G.STONE3_2364; element(t155311, Jmod(num(add(sd_67391, Value(3.0))), 5.0)); });
double y_67395 = 8.0;
{ double i_67398 = 0.0;
for (; (i_67398 < n3_67393); (i_67398 = (i_67398 + 1.0))) {
{
double W6_67399 = ({ double t155313 = (num(w_67389) * (1.0 - (0.62 * Jpow((i_67398 / n3_67393), 1.2)))); (t155313 * (0.94 + (0.12 * num(f10982(i_67398, sd_67391))))); }); double hh_67400 = (num(h4_67390) / n3_67393);
(void)({ const Value t155314 = B8_67388; ({ const Value t155315[] = {Value(((-W6_67399) / 2.0)), Value(((-y_67395) - hh_67400)), Value(W6_67399), Value((hh_67400 + (truthy(i_67398) ? 0.0 : 8.0))), (truthy(double(i32(i_67398) & i32(1.0))) ? ({ const Value t155316[] = {st4_67394, element(G.METAL2_2365, 0.0), Value(0.3)}; call(G.mixc2_2356, undefined, t155316, uint32_t(3)); }) : st4_67394)}; invoke(t155314, NM(204), SITE(102754), t155315, uint32_t(5)); }); });
(void)({ const Value t155317 = B8_67388; ({ const Value t155318[] = {Value((((-W6_67399) / 2.0) + 0.8)), Value(((W6_67399 / 2.0) - 0.8)), Value((((-y_67395) - hh_67400) + 0.8)), Value(((-y_67395) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_67391, Value(i_67398)), Value(0.66)}; invoke(t155317, NM(1568), SITE(102755), t155318, uint32_t(10)); }); });
if (truthy(({ const double t155319 = i_67398; !truthy(t155319) ? Value(t155319) : Value(less(f10982((i_67398 + 9.0), sd_67391), Value(0.6), 0)); }))) {
(void)({ const Value t155320 = B8_67388; ({ const Value t155321[] = {Value((((-W6_67399) / 2.0) - 0.6)), Value(((-y_67395) - 0.8)), Value((W6_67399 + 1.2)), Value(1.4), add(sd_67391, Value(i_67398))}; invoke(t155320, NM(25), SITE(102756), t155321, uint32_t(5)); }); });
}
(void)(y_67395 = (y_67395 + hh_67400));
}
} }
(void)({ const Value t155322 = B8_67388; ({ const Value t155323[] = {Value(((-num(w_67389)) / 2.0)), Value((-y_67395)), w_67389, Value(y_67395), Value(0.24)}; invoke(t155322, NM(40), SITE(102757), t155323, uint32_t(5)); }); });
double R3_67396 = (num(w_67389) * 0.2);
(void)({ const Value t155324 = B8_67388; ({ const Value t155325[] = {listed({listed({Value((-R3_67396)), Value((-y_67395))}), listed({Value(((-R3_67396) * 1.2)), Value(((-y_67395) - (R3_67396 * 1.6))), Value(0.0), Value(((-y_67395) - (R3_67396 * 1.9)))}), listed({Value((R3_67396 * 1.2)), Value(((-y_67395) - (R3_67396 * 1.6))), Value(R3_67396), Value((-y_67395))})}), ({ const Value t155326 = B8_67388; ({ const Value t155327[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155326, NM(171), SITE(102758), t155327, uint32_t(3)); }); })}; invoke(t155324, NM(203), SITE(102759), t155325, uint32_t(2)); }); });
(void)({ const Value t155328 = B8_67388; ({ const Value t155329[] = {listed({listed({Value(((-R3_67396) * 1.05)), Value(((-y_67395) - (R3_67396 * 0.7)))}), listed({Value((R3_67396 * 1.05)), Value(((-y_67395) - (R3_67396 * 0.7)))})})}; invoke(t155328, NM(195), SITE(102760), t155329, uint32_t(1)); }); });
if (truthy(get(B8_67388, NM(86), SITE(102761)))) {
(void)({ const Value t155330 = B8_67388; ({ const Value t155331[] = {Value(0.0), Value(((-y_67395) - R3_67396)), Value((R3_67396 * 3.0)), G.WARM17_2357, Value(0.5)}; invoke(t155330, NM(280), SITE(102762), t155331, uint32_t(5)); }); });
}
(void)({ const Value t155332 = B8_67388; ({ const Value t155333[] = {listed({listed({Value(0.0), Value(((-y_67395) - (R3_67396 * 1.9)))}), listed({Value(0.0), Value((((-y_67395) - (R3_67396 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t155332, NM(195), SITE(102763), t155333, uint32_t(3)); }); });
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
// crates 82985
Value w11070(const Call& c) { (void)c;     Value E2_67849 = c[0]; 
(void)({ const Value t156380 = E2_67849; ({ const Value t156381[] = {TX(1995), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_67849, NM(78), SITE(103263)))) & i32(3.0)))}; invoke(t156380, NM(421), SITE(103264), t156381, uint32_t(6)); }); });
if (less(get(E2_67849, NM(891), SITE(103265)), Value(0.3), 1)) {
(void)({ const Value t156382 = E2_67849; ({ const Value t156383[] = {Value(1.0), Value(1.9), made(SHAPE(1703), {TX(900), TX(909), Value((-1.0)), TX(6059), Value(0.0)})}; invoke(t156382, NM(877), SITE(103266), t156383, uint32_t(3)); }); });
}
return undefined;
}
// remember 83280
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value w_67967 = c[0]; Value k_67968 = c[1]; Value make6_67969 = c[2]; 
Value m3_67970 = ({ const Value t156620 = G.places_2419; ({ const Value t156621[] = {w_67967}; invoke(t156620, NM(147), SITE(103428), t156621, uint32_t(1)); }); });
if (!truthy(m3_67970)) {
(void)({ const Value t156622 = G.places_2419; ({ const Value t156623[] = {w_67967, (m3_67970 = construct(global(NM(369), SITE(103429)), nullptr, uint32_t(0)))}; invoke(t156622, NM(150), SITE(103430), t156623, uint32_t(2)); }); });
}
Value q2_67971 = ({ const Value t156624 = m3_67970; ({ const Value t156625[] = {k_67968}; invoke(t156624, NM(147), SITE(103431), t156625, uint32_t(1)); }); });
if (!truthy(q2_67971)) {
{
if (less(get(m3_67970, NM(148), SITE(103432)), Value(24.0), 1)) {
(void)({ const Value t156626 = m3_67970; ({ const Value t156627[] = {get(({ const Value t156629 = ({ const Value t156628 = m3_67970; invoke(t156628, NM(415), SITE(103433), nullptr, uint32_t(0)); }); invoke(t156629, NM(469), SITE(103434), nullptr, uint32_t(0)); }), NM(470), SITE(103435))}; invoke(t156626, NM(471), SITE(103436), t156627, uint32_t(1)); }); });
}
(void)({ const Value t156630 = m3_67970; ({ const Value t156631[] = {k_67968, (q2_67971 = call(make6_67969, undefined, nullptr, uint32_t(0)))}; invoke(t156630, NM(150), SITE(103437), t156631, uint32_t(2)); }); });
}
}
return q2_67971;
}
// function 84913
Value w11152(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_68098 = c.fn->held_()[0]; const Value w_68097 = c.fn->held_()[1]; const Value side7_68099 = c.fn->held_()[2];   
bool hall2_68100 = ({ Value t156851 = get(q2_68098, NM(100), SITE(103612)); !equal(t156851, ({ 0.0; undefined; })); }); Value L2_68101 = (hall2_68100 ? ({ const Value t156852[] = {w_68097, q2_68098}; call(G.hallPlace_2421, undefined, t156852, uint32_t(2)); }) : ({ const Value t156853[] = {w_68097, q2_68098}; call(G.domePlace_2422, undefined, t156853, uint32_t(2)); }));
if (less(side7_68099, Value(0.0), 0)) {
return ({ const Value t156854 = global(NM(2), SITE(103613)); ({ const Value t156855[] = {({ const Value t156856 = global(NM(2), SITE(103614)); ({ const Value t156857[] = {L2_68101}; invoke(t156856, NM(1454), SITE(103615), t156857, uint32_t(1)); }); }), made(SHAPE(1724), {Value(function(w11153, "s", 1, {}, 2)), side7_68099, (hall2_68100 ? get(q2_68098, NM(98), SITE(103616)) : ({ Value t156858 = get(q2_68098, NM(1584), SITE(103617)); add(t156858, get(q2_68098, NM(65), SITE(103618))); }))})}; invoke(t156854, NM(400), SITE(103619), t156855, uint32_t(2)); }); });
}
Value sum5_68102 = (hall2_68100 ? ({ Value t156859 = get(q2_68098, NM(100), SITE(103620)); add(t156859, get(q2_68098, NM(169), SITE(103621))); }) : Value((2.0 * num(get(q2_68098, NM(1027), SITE(103622)))))); Value s2_68103 = Value(function(w11154, "s2", 1, {sum5_68102}, 2)); Value seed2_68104 = add(get(L2_68101, NM(72), SITE(103623)), Value(7.0));
if (hall2_68100) {
{
Value h4_68108 = ({ Obj* t156860 = object(2); copyInto(t156860, q2_68098); t156860->put(NM(72), seed2_68104); Value{t156860}; });
return ({ Obj* t156861 = object(11); copyInto(t156861, ({ const Value t156862[] = {w_68097, q2_68098}; call(G.hallPlace_2421, undefined, t156862, uint32_t(2)); })); t156861->put(NM(155), h4_68108); t156861->put(NM(1), add(TX(1748), seed2_68104)); t156861->put(NM(72), seed2_68104); t156861->put(NM(1563), get(L2_68101, NM(72), SITE(103624))); t156861->put(NM(77), side7_68099); t156861->put(NM(81), s2_68103); t156861->put(NM(305), get(q2_68098, NM(98), SITE(103625))); t156861->put(NM(336), Value(function(w11155, "ground", 1, {w_68097, s2_68103, q2_68098, sum5_68102}, 2))); t156861->put(NM(209), Value(function(w11156, "roof", 2, {h4_68108, w_68097}, 2))); t156861->put(NM(1560), Value(function(w11157, "may", 2, {h4_68108, w_68097}, 2))); Value{t156861}; });
}
}

return made(SHAPE(1725), {q2_68098, add(TX(1500), seed2_68104), seed2_68104, get(L2_68101, NM(72), SITE(103626)), TX(1394), side7_68099, s2_68103, ({ double t156863 = (60.0 - num(get(q2_68098, NM(1584), SITE(103627)))); add(Value(t156863), get(q2_68098, NM(65), SITE(103628))); }), Value(function(w11159, "a", 1, {q2_68098}, 2)), Value(function(w11160, "b", 1, {q2_68098}, 2)), Value(function(w11161, "ground", 1, {w_68097, s2_68103, q2_68098, sum5_68102}, 2)), Value(function(w11162, "may", 2, {q2_68098}, 2))});
}
// at11 88704
Value w11452(const Call& c) { (void)c;   const Value P14_69654 = c.fn->held_()[0]; const Value a2_69655 = c.fn->held_()[1]; const Value h4_69656 = c.fn->held_()[2]; const Value w_69661 = c.fn->held_()[3]; const Value y02_69660 = c.fn->held_()[4];  const Value t160620 = listOf(c[0]); Value x_69668 = element(t160620, 0.0); Value y_69669 = element(t160620, 1.0); 
return listed({({ const Value t160621 = P14_69654; ({ const Value t160622[] = {add(a2_69655, Value(((num(x_69668) * num(h4_69656)) * num(w_69661))))}; invoke(t160621, NM(76), SITE(105691), t160622, uint32_t(1)); }); }), ({ const Value t160623 = P14_69654; ({ const Value t160624[] = {add(y02_69660, Value((num(y_69669) * num(h4_69656))))}; invoke(t160623, NM(198), SITE(105692), t160624, uint32_t(1)); }); })});
}
// nightTex 89255
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value K_69829 = c[0]; Value px3_69830 = c[1]; Value a2_69831 = c[2]; Value b_69832 = c[3]; Value d_69833 = c[4]; 
double key7_69834 = ({ Value t160883 = add(Value(({ double t160882 = ({ double t160881 = (num(px3_69830) * 1000.0); (t160881 + (num(a2_69831) * 100.0)); }); (t160882 + (num(b_69832) * 10.0)); })), d_69833); (num(t160883) * (equal(get(get(K_69829, NM(99), SITE(105863)), NM(278), SITE(105864)), Value(true)) ? (-1.0) : 1.0)); });
Value t_69835 = ({ const Value t160884 = G.NIGHT_2706; ({ const Value t160885[] = {Value(key7_69834)}; invoke(t160884, NM(147), SITE(105865), t160885, uint32_t(1)); }); });
if (({ Value t160886 = t_69835; !equal(t160886, ({ 0.0; undefined; })); })) {
return t_69835;
}
Value o_69836 = ({ const Value t160887[] = {Value((16.0 * num(px3_69830))), Value((32.0 * num(px3_69830)))}; call(G.can2_2703, undefined, t160887, uint32_t(2)); }); Value g_69837 = ({ Value t160889; t160889 = ({ const Value t160890 = o_69836; if (t160890.none()) goto L160888; const Value t160891 = get(t160890, NM(592), SITE(105866)); if (t160891.none()) goto L160888; ({ const Value t160892[] = {TX(304)}; call(t160891, t160890, t160892, uint32_t(1)); }); }); L160888: t160889; });
if ((!truthy(g_69837) || !truthy(get(get(K_69829, NM(99), SITE(105867)), NM(2741), SITE(105868))))) {
return null;
}

{ double e_69842 = 0.0;
for (; (e_69842 < 32.0); (e_69842 = (e_69842 + 1.0))) {
{ double k_69843 = 0.0;
for (; (k_69843 < 16.0); (k_69843 = (k_69843 + 1.0))) {
{
Value v_69844 = ({ double t160895 = e_69842; f11481(t160895, k_69843, 1.0); }); Value al_69845 = (less(v_69844, Value(0.3), 0) ? a2_69831 : (less(v_69844, Value(0.62), 0) ? b_69832 : (less(v_69844, Value(0.74), 0) ? d_69833 : Value(0.0)))); Value u_69846 = ({ double t160896 = e_69842; f11481(t160896, k_69843, 3.0); }); Value col_69847 = (less(v_69844, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_69846)))), Value(110.0)}) : (less(u_69846, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_69846, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_69848 = ((less(v_69844, Value(0.3), 3) && less(v_69844, Value(0.62), 0)) && less(f11481(e_69842, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t160900 = (truthy(al_69845) ? glue({TX(73), ({ const Value t160897 = col_69847; ({ const Value t160898[] = {Value(function(w11482, "", 1, {}, 2))}; invoke(t160897, NM(41), SITE(105869), t160898, uint32_t(1)); }); }), TX(25), Value((((0.6 + (0.4 * num(({ double t160899 = e_69842; f11481(t160899, k_69843, 4.0); })))) * num(al_69845)) / 6.0)), TX(74)}) : TX(7791)); set(g_69837, NM(49), t160900, SITE(105870)); t160900; });
(void)({ const Value t160901 = g_69837; ({ const Value t160902[] = {Value(({ double t160903 = (k_69843 * num(px3_69830)); (t160903 + (row7_69848 ? 0.0 : (num(px3_69830) * 0.14))); })), Value(({ double t160904 = (e_69842 * num(px3_69830)); (t160904 + (num(px3_69830) * 0.24)); })), (row7_69848 ? px3_69830 : Value((num(px3_69830) * 0.72))), Value((num(px3_69830) * 0.56))}; invoke(t160901, NM(235), SITE(105871), t160902, uint32_t(4)); }); });
}
} }
} }
(void)(t_69835 = ({ const Value t160905 = get(K_69829, NM(99), SITE(105872)); ({ const Value t160906[] = {o_69836, TX(6451)}; invoke(t160905, NM(2741), SITE(105873), t160906, uint32_t(2)); }); }));
(void)({ const Value t160907 = G.NIGHT_2706; ({ const Value t160908[] = {Value(key7_69834), t_69835}; invoke(t160907, NM(150), SITE(105874), t160908, uint32_t(2)); }); });
if (less(get(G.NIGHT_2706, NM(148), SITE(105875)), Value(70.0), 1)) {
(void)({ const Value t160909 = G.NIGHT_2706; ({ const Value t160910[] = {get(({ const Value t160912 = ({ const Value t160911 = G.NIGHT_2706; invoke(t160911, NM(415), SITE(105876), nullptr, uint32_t(0)); }); invoke(t160912, NM(469), SITE(105877), nullptr, uint32_t(0)); }), NM(470), SITE(105878))}; invoke(t160909, NM(471), SITE(105879), t160910, uint32_t(1)); }); });
}
return t_69835;
}
// at11 90678
Value f11526(double e_70045, Value z_70046, Value i_70036, Value x02_70037, Value x12_70038, double n3_70043, Value K_70035) { Globals& G = *now_; 
Value X_70047 = ({ Value t161190 = get(i_70036, NM(81), SITE(105982)); add(t161190, ({ const Value t161189[] = {x02_70037, x12_70038, Value((e_70045 / n3_70043))}; call(G.mix_26, undefined, t161189, uint32_t(3)); })); });
return listed({({ const Value t161191 = K_70035; ({ const Value t161192[] = {X_70047, z_70046}; invoke(t161191, NM(260), SITE(105983), t161192, uint32_t(2)); }); }), add(({ const Value t161193 = K_70035; ({ const Value t161194[] = {(less(z_70046, Value(52.0), 0) ? ({ const Value t161195 = get(K_70035, NM(90), SITE(105984)); ({ const Value t161196[] = {X_70047}; invoke(t161195, NM(338), SITE(105985), t161196, uint32_t(1)); }); }) : ({ const Value t161197 = get(K_70035, NM(62), SITE(105986)); ({ const Value t161198[] = {X_70047, z_70046}; invoke(t161197, NM(6), SITE(105987), t161198, uint32_t(2)); }); })), z_70046}; invoke(t161193, NM(261), SITE(105988), t161194, uint32_t(2)); }); }), Value(1.0))});
}
// quay3 91158
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_70142 = c[0]; Value P14_70143 = c[1]; Value w_70144 = c[2]; Value T4_70145 = c[3]; Value s2_70146 = c[4]; 
(void)({ const Value t161370 = P14_70143; ({ const Value t161371[] = {Value((-num(w_70144))), Value((-9.0)), Value((2.0 * num(w_70144))), Value(11.0), ({ const Value t161372 = T4_70145; ({ const Value t161373[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t161372, NM(197), SITE(106070), t161373, uint32_t(1)); }); })}; invoke(t161370, NM(204), SITE(106071), t161371, uint32_t(5)); }); });
(void)({ const Value t161374 = P14_70143; ({ const Value t161375[] = {Value((-num(w_70144))), Value(0.6), Value((2.0 * num(w_70144))), Value(1.6), ({ const Value t161376 = T4_70145; ({ const Value t161377[] = {(equal(s2_70146, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(104.0), Value(130.0), Value(76.0)}))}; invoke(t161376, NM(197), SITE(106072), t161377, uint32_t(1)); }); }), Value(false)}; invoke(t161374, NM(204), SITE(106073), t161375, uint32_t(6)); }); });
if (!equal(s2_70146, ({ 0.0; undefined; }))) {
{
{ double e_70147 = 0.0;
for (; (e_70147 < 14.0); (e_70147 = (e_70147 + 1.0))) {
if ((std::fabs((e_70147 - 6.5)) > 2.4)) {
(void)({ const Value t161379[] = {K_70142, P14_70143, Value(({ double t161381 = ((-num(w_70144)) + 8.0); (t161381 + (({ double t161380 = e_70147; (t161380 * ((2.0 * num(w_70144)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t161382[] = {s2_70146, Value(e_70147)}; call(G.hash_29, undefined, t161382, uint32_t(2)); }))))), TX(2118), Value(Jmod(e_70147, 6.0)), null, Value(1.6)}; call(G.grow2_2680, undefined, t161379, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// kannon 91577
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value K_70293 = c[0]; Value i_70294 = c[1]; Value T4_70295 = c[2]; 
(void)({ const double t161816 = 0.9; set(get(K_70293, NM(99), SITE(106316)), NM(135), Value(t161816), SITE(106317)); t161816; });
Value P14_70296 = ({ const Value t161817[] = {K_70293, get(T4_70295, NM(76), SITE(106318)), add(get(T4_70295, NM(33), SITE(106319)), Value(1.0)), Value((num(get(T4_70295, NM(191), SITE(106320))) * 0.46)), get(T4_70295, NM(195), SITE(106321))}; call(G.pen5_2630, undefined, t161817, uint32_t(5)); }); Value q2_70297 = ({ const Value t161818 = T4_70295; ({ const Value t161819[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t161818, NM(197), SITE(106322), t161819, uint32_t(1)); }); }); Value dk_70298 = ({ const Value t161820 = T4_70295; ({ const Value t161821[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t161820, NM(197), SITE(106323), t161821, uint32_t(1)); }); }); double k_70299 = 0.62;

(void)({ const Value t161822 = P14_70296; ({ const Value t161823[] = {Value(f11558((-14.0), k_70299)), Value(0.0), Value(f11558(28.0, k_70299)), Value(6.0), ({ const Value t161824 = T4_70295; ({ const Value t161825[] = {G.CONC2_2759}; invoke(t161824, NM(197), SITE(106324), t161825, uint32_t(1)); }); })}; invoke(t161822, NM(204), SITE(106325), t161823, uint32_t(5)); }); });
(void)({ const Value t161826 = P14_70296; ({ const Value t161827[] = {listed({listed({Value(f11558((-11.0), k_70299)), Value(6.0)}), listed({Value(f11558((-13.0), k_70299)), Value(34.0), Value(f11558((-10.0), k_70299)), Value(52.0)}), listed({Value(f11558((-12.0), k_70299)), Value(66.0), Value(f11558((-7.0), k_70299)), Value(72.0)}), listed({Value(f11558((-5.0), k_70299)), Value(74.0), Value(f11558((-4.0), k_70299)), Value(76.0)}), listed({Value(f11558((-6.4), k_70299)), Value(82.0), Value(f11558((-4.0), k_70299)), Value(90.0)}), listed({Value(f11558(0.0, k_70299)), Value(97.0), Value(f11558(4.0, k_70299)), Value(90.0)}), listed({Value(f11558(6.4, k_70299)), Value(82.0), Value(f11558(4.0, k_70299)), Value(76.0)}), listed({Value(f11558(5.0, k_70299)), Value(74.0), Value(f11558(7.0, k_70299)), Value(72.0)}), listed({Value(f11558(12.0, k_70299)), Value(66.0), Value(f11558(10.0, k_70299)), Value(52.0)}), listed({Value(f11558(13.0, k_70299)), Value(34.0), Value(f11558(11.0, k_70299)), Value(6.0)})}), q2_70297}; invoke(t161826, NM(456), SITE(106326), t161827, uint32_t(2)); }); });
(void)({ const Value t161828 = P14_70296; ({ const Value t161829[] = {listed({listed({listed({Value(f11558((-7.0), k_70299)), Value(60.0)}), listed({Value(f11558((-3.0), k_70299)), Value(40.0)}), listed({Value(f11558((-4.0), k_70299)), Value(8.0)})}), listed({listed({Value(f11558(7.0, k_70299)), Value(60.0)}), listed({Value(f11558(3.0, k_70299)), Value(40.0)}), listed({Value(f11558(5.0, k_70299)), Value(8.0)})}), listed({listed({Value(f11558((-6.0), k_70299)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f11558(6.0, k_70299)), Value(66.0)})}), listed({listed({Value(f11558((-3.0), k_70299)), Value(82.0)}), listed({Value(f11558(3.0, k_70299)), Value(82.0)})})}), dk_70298, Value(1.0)}; invoke(t161828, NM(205), SITE(106327), t161829, uint32_t(3)); }); });
(void)({ const Value t161830 = P14_70296; ({ const Value t161831[] = {listed({listed({Value(f11558((-3.6), k_70299)), Value(85.0)}), listed({Value(f11558((-3.4), k_70299)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f11558(3.4, k_70299)), Value(79.4), Value(f11558(3.6, k_70299)), Value(85.0)}), listed({Value(f11558(2.6, k_70299)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f11558((-2.6), k_70299)), Value(89.6), Value(f11558((-3.6), k_70299)), Value(85.0)})}), ({ const Value t161832 = T4_70295; ({ const Value t161833[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t161832, NM(197), SITE(106328), t161833, uint32_t(1)); }); }), Value(false)}; invoke(t161830, NM(456), SITE(106329), t161831, uint32_t(3)); }); });
if (less(get(P14_70296, NM(191), SITE(106330)), Value(0.5), 1)) {
{
for (Walk t161834(listed({Value((-1.0)), Value(1.0)})); t161834.next();) { Value d_70302 = t161834.now();
(void)({ const Value t161835 = P14_70296; ({ const Value t161836[] = {listed({listed({Value((num(d_70302) * f11558(0.8, k_70299))), Value(85.2)}), listed({Value((num(d_70302) * f11558(1.7, k_70299))), Value(84.7), Value((num(d_70302) * f11558(2.6, k_70299))), Value(85.2)})}), null, dk_70298}; invoke(t161835, NM(456), SITE(106331), t161836, uint32_t(3)); }); });
}
(void)({ const Value t161837 = P14_70296; ({ const Value t161838[] = {listed({listed({Value(f11558((-0.9), k_70299)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f11558(0.9, k_70299)), Value(81.4)})}), null, dk_70298}; invoke(t161837, NM(456), SITE(106332), t161838, uint32_t(3)); }); });
(void)({ const Value t161839 = P14_70296; ({ const Value t161840[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f11558(0.3, k_70299)), Value(83.0)}), listed({Value(f11558((-0.3), k_70299)), Value(82.8)})})}), dk_70298, Value(0.8)}; invoke(t161839, NM(205), SITE(106333), t161840, uint32_t(3)); }); });
}
}
(void)({ const Value t161841 = P14_70296; ({ const Value t161842[] = {listed({listed({Value(f11558((-3.2), k_70299)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f11558(3.2, k_70299)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f11558((-3.2), k_70299)), Value(89.6)})}), dk_70298, Value(false)}; invoke(t161841, NM(456), SITE(106334), t161842, uint32_t(3)); }); });
(void)({ const Value t161843 = P14_70296; ({ const Value t161844[] = {listed({listed({Value(f11558((-3.0), k_70299)), Value(60.0)}), listed({Value(f11558((-1.4), k_70299)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f11558(1.4, k_70299)), Value(63.6), Value(f11558(3.0, k_70299)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f11558((-3.0), k_70299)), Value(60.0)})}), q2_70297}; invoke(t161843, NM(456), SITE(106335), t161844, uint32_t(2)); }); });
if (less(({ const Value t161845[] = {K_70293}; call(G.eve3_2639, undefined, t161845, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t161846[] = {K_70293, P14_70296, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t161846, uint32_t(8)); });
}
return undefined;
}
// squidboats 91922
Value w11589(const Call& c) { Globals& G = *now_; (void)c;     Value K_70553 = c[0]; Value i_70554 = c[1]; Value T4_70555 = c[2]; 
const Value t162600 = K_70553; needObject(t162600); Value L2_70556 = get(t162600, NM(190), SITE(106728)); Value y_70557 = ({ const Value t162601 = K_70553; ({ const Value t162602[] = {Value(0.0), get(i_70554, NM(74), SITE(106729))}; invoke(t162601, NM(261), SITE(106730), t162602, uint32_t(2)); }); }); double n3_70558 = 7.0;
{ double e_70559 = 0.0;
for (; (e_70559 < n3_70558); (e_70559 = (e_70559 + 1.0))) {
{
Value x_70560 = ({ Value t162608 = get(T4_70555, NM(76), SITE(106731)); add(t162608, Value(({ double t162607 = ({ double t162606 = ((e_70559 - (n3_70558 / 2.0)) * 230.0); (t162606 + (170.0 * num(({ const Value t162604 = T4_70555; ({ const Value t162605[] = {Value(e_70559)}; invoke(t162604, NM(97), SITE(106732), t162605, uint32_t(1)); }); })))); }); (t162607 * num(get(T4_70555, NM(191), SITE(106733)))); }))); });
if (less(({ const Value t162609[] = {K_70553}; call(G.eve3_2639, undefined, t162609, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t162613 = get(K_70553, NM(99), SITE(106735)); ({ const Value t162612 = ({ const Value t162610 = T4_70555; ({ const Value t162611[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t162610, NM(197), SITE(106734), t162611, uint32_t(1)); }); }); set(t162613, NM(49), t162612, SITE(106736)); t162612; }); });
(void)({ const Value t162614 = get(K_70553, NM(99), SITE(106737)); ({ const Value t162615[] = {Value((num(x_70560) - 2.6)), Value((num(y_70557) - 1.8)), Value(5.2), Value(1.8)}; invoke(t162614, NM(235), SITE(106738), t162615, uint32_t(4)); }); });
}
}
if (less(({ const Value t162616[] = {K_70553}; call(G.eve3_2639, undefined, t162616, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t162617[] = {K_70553, x_70560, Value((num(y_70557) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t162618[] = {K_70553}; call(G.eve3_2639, undefined, t162618, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t162617, uint32_t(6)); });
(void)({ Value t162623 = get(K_70553, NM(99), SITE(106740)); ({ const Value t162622 = ({ const Value t162619 = K_70553; ({ const Value t162620[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t162621[] = {K_70553}; call(G.eve3_2639, undefined, t162621, uint32_t(1)); })}; invoke(t162619, NM(188), SITE(106739), t162620, uint32_t(2)); }); }); set(t162623, NM(49), t162622, SITE(106741)); t162622; }); });
(void)({ const Value t162624 = get(K_70553, NM(99), SITE(106742)); ({ const Value t162625[] = {Value((num(x_70560) - 2.4)), Value((num(y_70557) - 2.8)), Value(4.8), Value(1.4)}; invoke(t162624, NM(235), SITE(106743), t162625, uint32_t(4)); }); });
(void)({ Value t162630 = get(K_70553, NM(99), SITE(106745)); ({ const Value t162629 = ({ const Value t162626 = K_70553; ({ const Value t162627[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t162628[] = {K_70553}; call(G.eve3_2639, undefined, t162628, uint32_t(1)); }))))}; invoke(t162626, NM(188), SITE(106744), t162627, uint32_t(2)); }); }); set(t162630, NM(49), t162629, SITE(106746)); t162629; }); });
(void)({ const Value t162631 = get(K_70553, NM(99), SITE(106747)); ({ const Value t162632[] = {Value((num(x_70560) - 1.2)), y_70557, Value(2.4), Value(5.0)}; invoke(t162631, NM(235), SITE(106748), t162632, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// rail 92565
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value t_70959 = c[0]; 
return Value(Jmin(1.0, ({ double t163668 = ({ double t163666 = (0.06 + (0.7 * num(({ const Value t163664[] = {t_70959, Value(8.2), Value(1.2)}; call(G.bump_2799, undefined, t163664, uint32_t(3)); })))); (t163666 + (0.4 * num(({ const Value t163665[] = {t_70959, Value(13.0), Value(3.0)}; call(G.bump_2799, undefined, t163665, uint32_t(3)); })))); }); (t163668 + (0.9 * num(({ const Value t163667[] = {t_70959, Value(19.6), Value(2.0)}; call(G.bump_2799, undefined, t163667, uint32_t(3)); })))); })));
}
// granny 92719
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K_71048 = c[0]; Value q2_71049 = c[1]; Value T4_71050 = c[2]; 
(void)({ const Value t163969[] = {K_71048, get(q2_71049, NM(81), SITE(107440)), get(q2_71049, NM(74), SITE(107441)), get(q2_71049, NM(78), SITE(107442)), Value(30.0), Value(0.5), Value(object()), Value(function(w11670, "", 3, {K_71048, q2_71049, T4_71050}, 2))}; call(G.goes_2747, undefined, t163969, uint32_t(8)); });
return undefined;
}
// roof 93724
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_71733 = c[0]; Value i_71734 = c[1]; Value B8_71735 = c[2]; Value T4_71736 = c[3]; Value box10_71737 = c[4]; 
Value P14_71738 = ({ const Value t165986[] = {K_71733, ({ const Value t165987 = B8_71735; ({ const Value t165988[] = {Value(0.0)}; invoke(t165987, NM(76), SITE(108594), t165988, uint32_t(1)); }); }), ({ const Value t165989 = B8_71735; ({ const Value t165990[] = {Value(0.0)}; invoke(t165989, NM(198), SITE(108595), t165990, uint32_t(1)); }); }), get(B8_71735, NM(191), SITE(108596)), get(T4_71736, NM(196), SITE(108597))}; call(G.pen5_2630, undefined, t165986, uint32_t(5)); }); Value F6_71739 = ({ const Value t165991[] = {Value(22.0)}; call(box10_71737, undefined, t165991, uint32_t(1)); }); double y_71740 = 4.9; const Value t165992 = K_71733; needObject(t165992); Value c2_71742 = get(t165992, NM(99), SITE(108598)); Value L2_71743 = get(t165992, NM(190), SITE(108599)); Value acc_71744 = f11773(get(T4_71736, NM(833), SITE(108600)), K_71733, T4_71736);
(void)({ const Value t165993 = c2_71742; invoke(t165993, NM(132), SITE(108601), nullptr, uint32_t(0)); });
(void)({ const Value t165994 = c2_71742; ({ const Value t165995[] = {({ const Value t165996 = B8_71735; ({ const Value t165997[] = {Value((-13.0))}; invoke(t165996, NM(76), SITE(108602), t165997, uint32_t(1)); }); }), ({ const Value t165998 = B8_71735; ({ const Value t165999[] = {Value(y_71740)}; invoke(t165998, NM(198), SITE(108603), t165999, uint32_t(1)); }); })}; invoke(t165994, NM(139), SITE(108604), t165995, uint32_t(2)); }); });
(void)({ const Value t166000 = c2_71742; ({ const Value t166001[] = {({ const Value t166002 = B8_71735; ({ const Value t166003[] = {Value(13.0)}; invoke(t166002, NM(76), SITE(108605), t166003, uint32_t(1)); }); }), ({ const Value t166004 = B8_71735; ({ const Value t166005[] = {Value(y_71740)}; invoke(t166004, NM(198), SITE(108606), t166005, uint32_t(1)); }); })}; invoke(t166000, NM(138), SITE(108607), t166001, uint32_t(2)); }); });
(void)({ const Value t166006 = c2_71742; ({ const Value t166007[] = {({ const Value t166008 = F6_71739; ({ const Value t166009[] = {Value(13.0)}; invoke(t166008, NM(76), SITE(108608), t166009, uint32_t(1)); }); }), ({ const Value t166010 = F6_71739; ({ const Value t166011[] = {Value(y_71740)}; invoke(t166010, NM(198), SITE(108609), t166011, uint32_t(1)); }); })}; invoke(t166006, NM(138), SITE(108610), t166007, uint32_t(2)); }); });
(void)({ const Value t166012 = c2_71742; ({ const Value t166013[] = {({ const Value t166014 = F6_71739; ({ const Value t166015[] = {Value((-13.0))}; invoke(t166014, NM(76), SITE(108611), t166015, uint32_t(1)); }); }), ({ const Value t166016 = F6_71739; ({ const Value t166017[] = {Value(y_71740)}; invoke(t166016, NM(198), SITE(108612), t166017, uint32_t(1)); }); })}; invoke(t166012, NM(138), SITE(108613), t166013, uint32_t(2)); }); });
(void)({ const Value t166018 = c2_71742; invoke(t166018, NM(137), SITE(108614), nullptr, uint32_t(0)); });
(void)({ const Value t166026 = ({ const Value t166019 = K_71733; ({ const Value t166020[] = {({ const Value t166021 = K_71733; ({ const Value t166022[] = {({ const Value t166023 = T4_71736; ({ const Value t166024[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t166023, NM(601), SITE(108615), t166024, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t166025[] = {K_71733}; call(G.eve3_2639, undefined, t166025, uint32_t(1)); }))))}; invoke(t166021, NM(189), SITE(108616), t166022, uint32_t(3)); }); })}; invoke(t166019, NM(188), SITE(108617), t166020, uint32_t(1)); }); }); set(c2_71742, NM(49), t166026, SITE(108618)); t166026; });
(void)({ const Value t166027 = c2_71742; invoke(t166027, NM(134), SITE(108619), nullptr, uint32_t(0)); });
(void)({ const Value t166028 = P14_71738; ({ const Value t166029[] = {Value((-13.4)), Value((y_71740 - 0.05)), Value(26.8), Value(1.1), f11773(listed({Value(240.0), Value(240.0), Value(236.0)}), K_71733, T4_71736)}; invoke(t166028, NM(204), SITE(108620), t166029, uint32_t(5)); }); });
(void)({ const Value t166030 = P14_71738; ({ const Value t166031[] = {Value((-13.4)), Value((y_71740 - 0.05)), Value(26.8), Value(0.34), acc_71744, Value(false)}; invoke(t166030, NM(204), SITE(108621), t166031, uint32_t(6)); }); });
for (Walk t166032(listed({listed({Value((-8.0)), TX(7939), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(7940), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(7941), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t166032.next();) { const Value t166033 = listOf(t166032.now()); Value a2_71746 = element(t166033, 0.0); Value t_71747 = element(t166033, 1.0); Value q2_71748 = element(t166033, 2.0);
(void)({ const Value t166034 = P14_71738; ({ const Value t166035[] = {t_71747, a2_71746, Value((y_71740 + 0.42)), Value(0.46), ({ const Value t166036 = K_71733; ({ const Value t166037[] = {(less(({ const Value t166042[] = {K_71733}; call(G.eve3_2639, undefined, t166042, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t166038 = K_71733; ({ const Value t166039[] = {q2_71748, G.WHITE23_2619, Value(0.1)}; invoke(t166038, NM(189), SITE(108622), t166039, uint32_t(3)); }); }) : ({ const Value t166040 = L2_71743; ({ const Value t166041[] = {q2_71748}; invoke(t166040, NM(229), SITE(108623), t166041, uint32_t(1)); }); })), Value(0.96)}; invoke(t166036, NM(188), SITE(108624), t166037, uint32_t(2)); }); })}; invoke(t166034, NM(60), SITE(108625), t166035, uint32_t(5)); }); });
}
if (less(({ const Value t166043[] = {K_71733}; call(G.eve3_2639, undefined, t166043, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t166048 = ({ const Value t166044 = K_71733; ({ const Value t166045[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t166046[] = {({ const Value t166047[] = {K_71733}; call(G.eve3_2639, undefined, t166047, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t166046, uint32_t(3)); }))))}; invoke(t166044, NM(188), SITE(108626), t166045, uint32_t(2)); }); }); set(c2_71742, NM(49), t166048, SITE(108627)); t166048; });
{ double e_71749 = (-11.0);
for (; (e_71749 <= 11.0); (void)(e_71749 = (e_71749 + 3.2))) {
(void)({ const Value t166050 = c2_71742; ({ const Value t166051[] = {({ const Value t166052 = B8_71735; ({ const Value t166053[] = {Value(e_71749)}; invoke(t166052, NM(76), SITE(108628), t166053, uint32_t(1)); }); }), ({ const Value t166054 = B8_71735; ({ const Value t166055[] = {Value((y_71740 - 0.12))}; invoke(t166054, NM(198), SITE(108629), t166055, uint32_t(1)); }); }), Value((1.7 * num(get(B8_71735, NM(191), SITE(108630))))), Value(1.7)}; invoke(t166050, NM(235), SITE(108631), t166051, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// during 93966
Value w11792(const Call& c) { (void)c;     Value a2_71790 = c[0]; Value b_71791 = c[1]; Value t166098 = c[2]; if (t166098.undef()) t166098 = Value(function(w11793, "f3", 0, {}, 2)); Value f3_71792 = t166098; 
return Value(function(w11794, "", 1, {a2_71790, b_71791, f3_71792}, 2));
}
// high3 93983
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value X_71823 = c[0]; Value z_71824 = c[1]; Value base9_71825 = c[2]; Value k_71826 = c[3]; Value sd_71827 = c[4]; 
return Value(({ double t166122 = (less(z_71824, Value(52.0), 0) ? (num(base9_71825) - 1.0) : (num(base9_71825) - 14.0)); (t166122 + (less(z_71824, Value(9000.0), 1) ? (260.0 * num(({ const Value t166121[] = {sd_71827, add(k_71826, Value(100.0)), X_71823, Value((num(z_71824) * 0.3))}; call(G.ribs2_2832, undefined, t166121, uint32_t(4)); }))) : 0.0)); }));
}
// species 94343
Value w11822(const Call& c) { (void)c;     Value r_71913 = c[0]; 
return (less(r_71913, Value(0.3), 0) ? listed({TX(2150), Value(4.0), Value(8.0)}) : (less(r_71913, Value(0.56), 0) ? listed({TX(2111), Value(6.0), Value(12.0)}) : (less(r_71913, Value(0.78), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : (less(r_71913, Value(0.9), 0) ? listed({TX(7775), Value(6.0), Value(11.0)}) : listed({TX(2187), Value(10.0), Value(16.0)})))));
}
// function 95346
Value w11888(const Call& c) { (void)c;   const Value a2_72151 = c.fn->held_()[0]; const Value b_72152 = c.fn->held_()[1];  Value q2_72156 = c[0]; 
return Value((less(get(q2_72156, NM(81), SITE(109100)), a2_72151, 3) && less(get(q2_72156, NM(81), SITE(109101)), b_72152, 0)));
}
// see3 96389
Value f11980(Value q2_72632, Box* see3_72629, Box* W6_72628) { 
if (truthy(get(q2_72632, NM(184), SITE(109594)))) {
return ({ const Value t167420 = get(q2_72632, NM(184), SITE(109595)); ({ const Value t167421[] = {see3_72629->v}; invoke(t167420, NM(12), SITE(109596), t167421, uint32_t(1)); }); });
}
for (Walk t167422(q2_72632); t167422.next();) { Value p_72633 = t167422.now();
(void)(W6_72628->v = Value(({ Value t167423 = W6_72628->v; double t167424 = (std::fabs(num(element(p_72633, 0.0))) * 2.2); Jmax(Jmax(num(t167423), t167424), (num(element(p_72633, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w11980(const Call& c) { (void)c; Box* see3_72629 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W6_72628 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f11980(c[0], see3_72629, W6_72628)); }
// function 96818
Value w12079(const Call& c) { (void)c;     Value p_73098 = c[0]; 
return element(p_73098, 0.0);
}
// function 97149
Value w12170(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0];  Value f3_73588 = c[0]; 
return Value((num(({ const Value t168828[] = {f3_73588}; call(o_73579, undefined, t168828, uint32_t(1)); })) - 0.7));
}
// o 97156
Value w12173(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73598 = c.fn->held_()[0]; const Value z_73600 = c.fn->held_()[1];  Value f3_73606 = c[0]; 
return ({ const Value t168853 = self; ({ const Value t168854[] = {get(Q_73598, NM(77), SITE(110481)), f3_73606, z_73600}; invoke(t168853, NM(367), SITE(110482), t168854, uint32_t(3)); }); });
}
// r 97431
Value f12234(double n4_73874, Value sd_73864, Value side7_73868, Box* i_73869) { Globals& G = *now_; 
return ({ const Value t169237[] = {sd_73864, add(Value(7801.0), side7_73868), i_73869->v, Value(n4_73874)}; call(G.hash_29, undefined, t169237, uint32_t(4)); });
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
// P14 100619
Value w12483(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_74979 = c.fn->held_()[0]; const Value X_74977 = c.fn->held_()[1]; const Value out7_74927 = c.fn->held_()[2]; const Value at11_74926 = c.fn->held_()[3]; const Value side7_74946 = c.fn->held_()[4];  Value o_74983 = c[0]; Value d_74984 = c[1]; 
double w_74985 = (num(d_74984) * (1.35 + (1.6 * (1.0 - num(({ const Value t171446[] = {o_74983, e_74979, add(e_74979, Value(5.0))}; call(G.ease_28, undefined, t171446, uint32_t(3)); })))))); Value c2_74986 = ({ const Value t171447 = self; ({ const Value t171448[] = {add(X_74977, Value(w_74985)), out7_74927}; invoke(t171447, NM(199), SITE(112600), t171448, uint32_t(2)); }); });
return ({ const Value t171449[] = {c2_74986, Value((num(side7_74946) * num(o_74983))), add((less(o_74983, add(e_74979, Value(0.7)), 0) ? get(c2_74986, NM(176), SITE(112601)) : ({ const Value t171450 = self; ({ const Value t171451[] = {c2_74986, side7_74946, o_74983, add(X_74977, Value(w_74985))}; invoke(t171450, NM(1172), SITE(112602), t171451, uint32_t(4)); }); })), Value(0.06))}; call(at11_74926, undefined, t171449, uint32_t(3)); });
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
// function 104082
Value w12759(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76255 = c.fn->held_()[0];   
for (Walk t174838(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t174838.next();) { Value x_76257 = t174838.now();
(void)({ const Value t174839 = P14_76255; ({ const Value t174840[] = {({ const Value t174841[] = {x_76257, Value(210.0), add(x_76257, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3162, undefined, t174841, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t174839, NM(154), SITE(115059), t174840, uint32_t(3)); }); });
}
return undefined;
}
// lid 104518
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76329 = c[0]; 
(void)({ const Value t175321 = P14_76329; ({ const Value t175322[] = {({ const Value t175323[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3162, undefined, t175323, uint32_t(4)); }), TX(2349)}; invoke(t175321, NM(154), SITE(115194), t175322, uint32_t(2)); }); });
(void)({ const Value t175324 = P14_76329; ({ const Value t175325[] = {({ const Value t175326[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3162, undefined, t175326, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175324, NM(154), SITE(115195), t175325, uint32_t(3)); }); });
return undefined;
}
// keip 104673
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76355 = c[0]; Value y_76356 = c[1]; Value t175554 = c[2]; if (t175554.undef()) t175554 = Value(0.0); Value x_76357 = t175554; 
return ({ const Value t175555[] = {P14_76355, y_76356, TX(2315), x_76357, G.KEI_3181}; call(G.plate3_5882, undefined, t175555, uint32_t(5)); });
}
// back 105441
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76471 = c[0]; 
(void)({ const Value t176140 = P14_76471; ({ const Value t176141[] = {({ const Value t176142[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3162, undefined, t176142, uint32_t(5)); }), Value(1.2), TX(2299), Value(0.8)}; invoke(t176140, NM(156), SITE(115424), t176141, uint32_t(4)); }); });
(void)f4074(P14_76471, 126.0, 146.0, MISSING);
Value f3_76472 = ({ const Value t176143[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_3164, undefined, t176143, uint32_t(5)); });
(void)({ const Value t176144 = P14_76471; ({ const Value t176145[] = {f3_76472, TX(2318)}; invoke(t176144, NM(154), SITE(115425), t176145, uint32_t(2)); }); });
(void)({ const Value t176146 = P14_76471; ({ const Value t176147[] = {f3_76472, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176146, NM(192), SITE(115426), t176147, uint32_t(4)); }); });
(void)({ const Value t176148 = P14_76471; ({ const Value t176149[] = {f3_76472, Value(0.7), TX(1408), Value(0.7)}; invoke(t176148, NM(156), SITE(115427), t176149, uint32_t(4)); }); });
(void)({ const Value t176150 = P14_76471; ({ const Value t176151[] = {({ const Value t176152[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3162, undefined, t176152, uint32_t(5)); }), TX(2317)}; invoke(t176150, NM(154), SITE(115428), t176151, uint32_t(2)); }); });
(void)({ const Value t176153 = P14_76471; ({ const Value t176154[] = {({ const Value t176155[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3163, undefined, t176155, uint32_t(4)); }), TX(2317)}; invoke(t176153, NM(154), SITE(115429), t176154, uint32_t(2)); }); });
(void)({ const Value t176156 = P14_76471; ({ const Value t176157[] = {({ const Value t176158[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3163, undefined, t176158, uint32_t(4)); }), Value(0.8), TX(1408), Value(0.7)}; invoke(t176156, NM(156), SITE(115430), t176157, uint32_t(4)); }); });
(void)({ const Value t176159 = P14_76471; ({ const Value t176160[] = {({ const Value t176161[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3162, undefined, t176161, uint32_t(5)); }), TX(2304)}; invoke(t176159, NM(154), SITE(115431), t176160, uint32_t(2)); }); });
(void)({ const Value t176162 = P14_76471; ({ const Value t176163[] = {({ const Value t176164[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3162, undefined, t176164, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t176162, NM(154), SITE(115432), t176163, uint32_t(2)); }); });
(void)({ const Value t176165 = P14_76471; ({ const Value t176166[] = {({ const Value t176167[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3161, undefined, t176167, uint32_t(3)); }), TX(22)}; invoke(t176165, NM(154), SITE(115433), t176166, uint32_t(2)); }); });
(void)({ const Value t176168 = P14_76471; ({ const Value t176169[] = {({ const Value t176170[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3161, undefined, t176170, uint32_t(3)); }), TX(1551)}; invoke(t176168, NM(154), SITE(115434), t176169, uint32_t(2)); }); });
(void)f4073(P14_76471, 104.0, made(SHAPE(1872), {Value((-45.0))}));
return undefined;
}
// face 105831
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76556 = c[0]; 
(void)({ const Value t176531 = P14_76556; ({ const Value t176532[] = {({ const Value t176533[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3162, undefined, t176533, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t176531, NM(154), SITE(115553), t176532, uint32_t(3)); }); });
return undefined;
}
// back 105841
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76559 = c[0]; 
(void)f4059(P14_76559, 123.0, 118.0, 402.0, made(SHAPE(1880), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t176543 = P14_76559; ({ const Value t176544[] = {({ const Value t176545[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3162, undefined, t176545, uint32_t(4)); }), TX(2317)}; invoke(t176543, NM(169), SITE(115556), t176544, uint32_t(2)); }); });
(void)f4076(P14_76559, Value(112.0), MISSING);
(void)({ const Value t176546[] = {P14_76559, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3251, undefined, t176546, uint32_t(4)); });
for (Walk t176547(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t176547.next();) { Value x_76560 = t176547.now();
(void)({ const Value t176548 = P14_76559; ({ const Value t176549[] = {({ const Value t176550[] = {Value((num(x_76560) - 4.0)), Value(406.0), add(x_76560, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3162, undefined, t176550, uint32_t(5)); }), TX(22)}; invoke(t176548, NM(154), SITE(115557), t176549, uint32_t(2)); }); });
}
(void)({ const Value t176551[] = {P14_76559, Value(122.0), Value(406.0)}; call(G.tops_3241, undefined, t176551, uint32_t(3)); });
return undefined;
}
// first 105849
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76561 = c[0]; 
(void)({ const Value t176552 = P14_76561; ({ const Value t176553[] = {TX(8202), Value(2.6), TX(2336), Value(1.0)}; invoke(t176552, NM(156), SITE(115558), t176553, uint32_t(4)); }); });
(void)({ const Value t176554 = P14_76561; ({ const Value t176555[] = {({ const Value t176556[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3162, undefined, t176556, uint32_t(4)); }), TX(2304)}; invoke(t176554, NM(169), SITE(115559), t176555, uint32_t(2)); }); });
return undefined;
}
// mirrorglass 106420
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76702 = c[0]; Value x_76703 = c[1]; Value y_76704 = c[2]; 
return ({ const Value t177271 = P14_76702; ({ const Value t177272[] = {({ const Value t177273[] = {x_76703, y_76704, Value(5.0), Value(3.2)}; call(G.ov_3163, undefined, t177273, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t177271, NM(169), SITE(115792), t177272, uint32_t(2)); }); });
}
// rear 106428
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76705 = c[0]; 
(void)({ const Value t177274 = P14_76705; ({ const Value t177275[] = {({ const Value t177276[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3162, undefined, t177276, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t177274, NM(154), SITE(115793), t177275, uint32_t(2)); }); });
(void)({ const Value t177277[] = {P14_76705, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3272, undefined, t177277, uint32_t(4)); });
(void)({ const Value t177278[] = {P14_76705, Value(34.3), Value(117.0)}; call(G.mirrorglass_3273, undefined, t177278, uint32_t(3)); });
(void)({ const Value t177279[] = {P14_76705, Value(32.0), Value(17.0)}; call(G.tyre_3263, undefined, t177279, uint32_t(3)); });
(void)({ const Value t177280 = P14_76705; ({ const Value t177281[] = {TX(8243), Value(4.0), TX(2304), Value(1.0)}; invoke(t177280, NM(1709), SITE(115794), t177281, uint32_t(4)); }); });
(void)({ const Value t177282 = P14_76705; ({ const Value t177283[] = {({ const Value t177284[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3163, undefined, t177284, uint32_t(3)); }), TX(2317)}; invoke(t177282, NM(169), SITE(115795), t177283, uint32_t(2)); }); });
(void)({ const Value t177285[] = {P14_76705, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177285, uint32_t(5)); });
(void)({ const Value t177286[] = {P14_76705, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177286, uint32_t(5)); });
(void)({ const Value t177287 = P14_76705; ({ const Value t177288[] = {({ const Value t177289[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3163, undefined, t177289, uint32_t(4)); }), TX(2317)}; invoke(t177287, NM(154), SITE(115796), t177288, uint32_t(2)); }); });
(void)({ const Value t177290 = P14_76705; ({ const Value t177291[] = {({ const Value t177292[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3163, undefined, t177292, uint32_t(4)); }), TX(1408)}; invoke(t177290, NM(154), SITE(115797), t177291, uint32_t(2)); }); });
(void)({ const Value t177293[] = {P14_76705, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177293, uint32_t(6)); });
(void)({ const Value t177294 = P14_76705; ({ const Value t177295[] = {TX(8244), Value(0.6), TX(1408), Value(0.7)}; invoke(t177294, NM(156), SITE(115798), t177295, uint32_t(4)); }); });
(void)({ const Value t177296 = P14_76705; ({ const Value t177297[] = {({ const Value t177298[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3162, undefined, t177298, uint32_t(5)); }), TX(2349), Value(0.4)}; invoke(t177296, NM(154), SITE(115799), t177297, uint32_t(3)); }); });
Value t_76706 = ({ const Value t177299[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3161, undefined, t177299, uint32_t(4)); });
(void)({ const Value t177300 = P14_76705; ({ const Value t177301[] = {t_76706, TX(1430)}; invoke(t177300, NM(154), SITE(115800), t177301, uint32_t(2)); }); });
(void)({ const Value t177302 = P14_76705; ({ const Value t177303[] = {t_76706, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t177302, NM(192), SITE(115801), t177303, uint32_t(4)); }); });
(void)({ const Value t177304 = P14_76705; ({ const Value t177305[] = {t_76706, Value(0.5), TX(2299), Value(0.7)}; invoke(t177304, NM(156), SITE(115802), t177305, uint32_t(4)); }); });
(void)({ const Value t177306 = P14_76705; ({ const Value t177307[] = {TX(23), ({ const Value t177308[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3162, undefined, t177308, uint32_t(5)); })}; invoke(t177306, NM(217), SITE(115803), t177307, uint32_t(2)); }); });
(void)({ const Value t177309 = P14_76705; ({ const Value t177310[] = {TX(1711), ({ const Value t177311[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3163, undefined, t177311, uint32_t(4)); })}; invoke(t177309, NM(217), SITE(115804), t177310, uint32_t(2)); }); });
(void)({ const Value t177312 = P14_76705; ({ const Value t177313[] = {TX(8245), Value(1.4), TX(2304), Value(1.0)}; invoke(t177312, NM(1709), SITE(115805), t177313, uint32_t(4)); }); });
(void)({ const Value t177314 = P14_76705; ({ const Value t177315[] = {({ const Value t177316[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3161, undefined, t177316, uint32_t(4)); }), TX(2304)}; invoke(t177314, NM(154), SITE(115806), t177315, uint32_t(2)); }); });
(void)({ const Value t177317 = P14_76705; ({ const Value t177318[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t177317, NM(542), SITE(115807), t177318, uint32_t(4)); }); });
(void)({ const Value t177319[] = {P14_76705, Value(150.0), TX(1430), Value(0.0), TX(2349)}; call(G.lid2_3269, undefined, t177319, uint32_t(5)); });
return undefined;
}
// first 107287
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76847 = c[0]; Value back4_76848 = c[1]; 
(void)({ const Value t178344[] = {P14_76847, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_3277, undefined, t178344, uint32_t(4)); });
(void)({ const Value t178345 = P14_76847; ({ const Value t178346[] = {TX(8315), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t178345, NM(169), SITE(116148), t178346, uint32_t(2)); }); });
(void)({ const Value t178347 = P14_76847; ({ const Value t178348[] = {TX(8316), Value(4.0), TX(2336), Value(1.0)}; invoke(t178347, NM(1709), SITE(116149), t178348, uint32_t(4)); }); });
(void)({ const Value t178349 = P14_76847; ({ const Value t178350[] = {TX(8317), Value(2.6), TX(2336), Value(1.0)}; invoke(t178349, NM(156), SITE(116150), t178350, uint32_t(4)); }); });
Value e_76849 = ({ const Value t178351[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3163, undefined, t178351, uint32_t(4)); });
(void)f13000(P14_76847, e_76849, back4_76848);
(void)({ const Value t178352 = P14_76847; ({ const Value t178353[] = {TX(8318), Value(1.6), TX(2336), Value(1.0)}; invoke(t178352, NM(156), SITE(116151), t178353, uint32_t(4)); }); });
(void)({ const Value t178354 = P14_76847; ({ const Value t178355[] = {({ const Value t178356[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3162, undefined, t178356, uint32_t(5)); }), TX(1551)}; invoke(t178354, NM(154), SITE(116152), t178355, uint32_t(2)); }); });
if (!truthy(back4_76848)) {
{
for (Walk t178357(listed({Value((-34.0)), Value(34.0)})); t178357.next();) { Value x_76853 = t178357.now();
(void)f4084(P14_76847, x_76853, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t178358 = P14_76847; ({ const Value t178359[] = {({ const Value t178360[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3162, undefined, t178360, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t178358, NM(169), SITE(116153), t178359, uint32_t(2)); }); });
(void)({ const Value t178361 = P14_76847; ({ const Value t178362[] = {({ const Value t178363[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3162, undefined, t178363, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t178361, NM(169), SITE(116154), t178362, uint32_t(2)); }); });
(void)({ const Value t178364 = P14_76847; ({ const Value t178365[] = {({ const Value t178366[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3162, undefined, t178366, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t178364, NM(154), SITE(116155), t178365, uint32_t(2)); }); });
(void)({ const Value t178367 = P14_76847; ({ const Value t178368[] = {({ const Value t178369[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3162, undefined, t178369, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t178367, NM(154), SITE(116156), t178368, uint32_t(2)); }); });
}
}
return undefined;
}
// function 107355
Value w13006(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76862 = c.fn->held_()[0];   
return ({ const Value t178454[] = {P14_76862, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3275, undefined, t178454, uint32_t(3)); });
}
// draw 109326
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77325 = c[0]; 
Value R3_77326 = ({ const Value t182151[] = {TX(9039)}; call(G.m_3292, undefined, t182151, uint32_t(1)); });
(void)({ const Value t182152 = P14_77325; ({ const Value t182153[] = {R3_77326, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t182152, NM(156), SITE(117442), t182153, uint32_t(4)); }); });
(void)({ const Value t182154 = P14_77325; ({ const Value t182155[] = {({ const Value t182156[] = {TX(9040)}; call(G.s_3291, undefined, t182156, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t182154, NM(1709), SITE(117443), t182155, uint32_t(4)); }); });
(void)({ const Value t182157 = P14_77325; ({ const Value t182158[] = {({ const Value t182159[] = {TX(9041)}; call(G.s_3291, undefined, t182159, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t182157, NM(1709), SITE(117444), t182158, uint32_t(4)); }); });
(void)({ const Value t182160 = P14_77325; ({ const Value t182161[] = {TX(9042), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t182160, NM(1709), SITE(117445), t182161, uint32_t(4)); }); });
Value F6_77327 = ({ const Value t182162[] = {TX(9043)}; call(G.m_3292, undefined, t182162, uint32_t(1)); });
(void)({ const Value t182163 = P14_77325; ({ const Value t182164[] = {F6_77327, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t182163, NM(154), SITE(117446), t182164, uint32_t(2)); }); });
(void)({ const Value t182165 = P14_77325; ({ const Value t182166[] = {F6_77327, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t182165, NM(192), SITE(117447), t182166, uint32_t(4)); }); });
(void)({ const Value t182167 = P14_77325; ({ const Value t182168[] = {F6_77327, Value(0.35), TX(1408), Value(0.8)}; invoke(t182167, NM(156), SITE(117448), t182168, uint32_t(4)); }); });
for (Walk t182169(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t182169.next();) { const Value t182170 = listOf(t182169.now()); Value x_77330 = element(t182170, 0.0); Value w_77331 = element(t182170, 1.0);
{
(void)({ const Value t182171 = P14_77325; ({ const Value t182172[] = {({ const Value t182173[] = {x_77330, Value(11.7), w_77331, Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t182173, uint32_t(5)); }), TX(1408)}; invoke(t182171, NM(154), SITE(117449), t182172, uint32_t(2)); }); });
(void)({ const Value t182174 = P14_77325; ({ const Value t182175[] = {({ const Value t182176[] = {x_77330, Value(11.7), w_77331, Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t182176, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t182174, NM(156), SITE(117450), t182175, uint32_t(4)); }); });
}
}
(void)({ const Value t182177 = P14_77325; ({ const Value t182178[] = {({ const Value t182179[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182179, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t182177, NM(154), SITE(117451), t182178, uint32_t(2)); }); });
(void)({ const Value t182180 = P14_77325; ({ const Value t182181[] = {({ const Value t182182[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182182, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t182180, NM(156), SITE(117452), t182181, uint32_t(4)); }); });
(void)({ const Value t182183 = P14_77325; ({ const Value t182184[] = {({ const Value t182185[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box4_3295, undefined, t182185, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t182183, NM(154), SITE(117453), t182184, uint32_t(2)); }); });
(void)({ const Value t182186 = P14_77325; ({ const Value t182187[] = {({ const Value t182188[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box4_3295, undefined, t182188, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t182186, NM(156), SITE(117454), t182187, uint32_t(4)); }); });

(void)f13104((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_77325);
(void)f13104(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_77325);
(void)f13104((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_77325);
(void)f13104(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_77325);
(void)f13104((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_77325);
(void)f13104(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_77325);
(void)f13103((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77325);
(void)f13103((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_77325);
(void)f13103((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_77325);
(void)f13103(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_77325);
(void)f13103(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77325);
(void)f13103((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77325);
(void)f13103((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_77325);
(void)f13103(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_77325);
(void)f13103(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_77325);
(void)f13104((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_77325);
(void)f13104(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_77325);
(void)f13103(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_77325);
return undefined;
}
// mir 113937
Value w13315(const Call& c) { (void)c;     Value d_78510 = c[0]; 
return ({ const Value t190872 = d_78510; ({ const Value t190873[] = {regex(TX(4270), "g"), Value(function(w13316, "", 3, {}, 2))}; invoke(t190872, NM(1497), SITE(120539), t190873, uint32_t(2)); }); });
}
// sp 114612
Value f13347(Value a2_78671, Value w_78672, Value P14_78669) { 
double q2_78673 = ((num(a2_78671) * M_PI) / 180.0); double c2_78674 = std::cos(q2_78673); double s2_78675 = std::sin(q2_78673); Value d_78677 = glue({TX(2295), f13348(4.0, 2.4, c2_78674, s2_78675), TX(2296), f13348(15.0, 1.5, c2_78674, s2_78675), TX(8002), f13348(18.0, 1.6, c2_78674, s2_78675), TX(183), f13348(19.4, 3.8, c2_78674, s2_78675), TX(2296), f13348(19.4, (-3.8), c2_78674, s2_78675), TX(8002), f13348(18.0, (-1.6), c2_78674, s2_78675), TX(183), f13348(15.0, (-1.5), c2_78674, s2_78675), TX(2296), f13348(4.0, (-2.4), c2_78674, s2_78675), TX(2297)});
(void)({ const Value t192105 = P14_78669; ({ const Value t192106[] = {d_78677, TX(2317)}; invoke(t192105, NM(154), SITE(120997), t192106, uint32_t(2)); }); });
(void)({ const Value t192107 = P14_78669; ({ const Value t192108[] = {d_78677, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t192107, NM(192), SITE(120998), t192108, uint32_t(4)); }); });
(void)({ const Value t192109 = P14_78669; ({ const Value t192110[] = {d_78677, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t192109, NM(156), SITE(120999), t192110, uint32_t(4)); }); });
(void)({ const Value t192111 = P14_78669; ({ const Value t192112[] = {glue({TX(2295), f13348(5.0, 0.0, c2_78674, s2_78675), TX(2296), f13348(16.0, 0.0, c2_78674, s2_78675)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t192111, NM(156), SITE(121000), t192112, uint32_t(4)); }); });
return undefined;
}
// dash 114743
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78697 = c[0]; 
Value red_78698 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_78699 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t192334[] = {P14_78697, TX(11004), Value((-29.0)), Value((-23.4)), red_78698, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3414, undefined, t192334, uint32_t(6)); });
(void)({ const Value t192335 = P14_78697; ({ const Value t192336[] = {TX(11005), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_78699, Value(0.9)}), listed({Value(1.0), lo_78699, Value(0.25)})})}; invoke(t192335, NM(192), SITE(121087), t192336, uint32_t(4)); }); });
(void)({ const Value t192337 = P14_78697; ({ const Value t192338[] = {TX(11006), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t192337, NM(156), SITE(121088), t192338, uint32_t(4)); }); });
Value b_78700 = TX(11007);
(void)({ const Value t192339 = P14_78697; ({ const Value t192340[] = {b_78700, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t192339, NM(154), SITE(121089), t192340, uint32_t(2)); }); });
(void)({ const Value t192341 = P14_78697; ({ const Value t192342[] = {b_78700, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.7), TX(1408), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t192341, NM(192), SITE(121090), t192342, uint32_t(4)); }); });
(void)({ const Value t192343 = P14_78697; ({ const Value t192344[] = {b_78700, Value(0.5), TX(1408), Value(0.9)}; invoke(t192343, NM(156), SITE(121091), t192344, uint32_t(4)); }); });

(void)f13353((-39.0), (-22.0), (-29.4), (-18.6), P14_78697);
(void)f13353((-39.0), (-22.0), (-40.4), (-29.8), P14_78697);
(void)f13353(17.0, 34.4, (-29.4), (-18.6), P14_78697);
(void)f13353(17.0, 35.4, (-40.4), (-29.8), P14_78697);
{ double i_78706 = 0.0;
for (; (i_78706 < 4.0); (i_78706 = (i_78706 + 1.0))) {
{
(void)({ const Value t192346 = P14_78697; ({ const Value t192347[] = {({ const Value t192348[] = {Value((19.0 + (i_78706 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3402, undefined, t192348, uint32_t(5)); }), TX(1408)}; invoke(t192346, NM(154), SITE(121092), t192347, uint32_t(2)); }); });
(void)({ const Value t192349 = P14_78697; ({ const Value t192350[] = {({ const Value t192351[] = {Value((20.0 + (i_78706 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3402, undefined, t192351, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t192349, NM(154), SITE(121093), t192350, uint32_t(2)); }); });
}
} }
(void)({ const Value t192352[] = {P14_78697, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3411, undefined, t192352, uint32_t(6)); });
(void)({ const Value t192353[] = {P14_78697, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3411, undefined, t192353, uint32_t(6)); });
(void)({ const Value t192354 = P14_78697; ({ const Value t192355[] = {({ const Value t192356[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3402, undefined, t192356, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t192354, NM(154), SITE(121094), t192355, uint32_t(2)); }); });
(void)({ const Value t192357 = P14_78697; ({ const Value t192358[] = {({ const Value t192359[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3402, undefined, t192359, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t192357, NM(192), SITE(121095), t192358, uint32_t(4)); }); });
(void)({ const Value t192360[] = {P14_78697, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_3411, undefined, t192360, uint32_t(6)); });
(void)({ const Value t192361[] = {P14_78697, Value((-50.0)), Value((-24.0)), Value((-70.0)), Value(60.0), Value(6.6), Value(8.0), listed({Value(140.0), Value(26.0), Value(22.0)})}; call(G.pillar_3416, undefined, t192361, uint32_t(8)); });
(void)({ const Value t192362[] = {P14_78697, Value((-46.6)), Value((-24.0)), Value((-66.0)), Value(60.0), Value(1.6), Value(2.0), TX(1408)}; call(G.pillar_3416, undefined, t192362, uint32_t(8)); });
(void)({ const Value t192363[] = {P14_78697, Value(100.0), Value((-24.0)), Value(122.0), Value(60.0), Value(8.0), Value(10.0), listed({Value(140.0), Value(26.0), Value(22.0)})}; call(G.pillar_3416, undefined, t192363, uint32_t(8)); });
(void)({ const Value t192364[] = {P14_78697, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3415, undefined, t192364, uint32_t(5)); });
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
// bonnet 118370
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79610 = c[0]; 
Value d_79611 = ({ const Value t198865[] = {TX(12279)}; call(G.shut_3318, undefined, t198865, uint32_t(1)); });
(void)({ const Value t198866 = P14_79610; ({ const Value t198867[] = {d_79611}; invoke(t198866, NM(154), SITE(123528), t198867, uint32_t(1)); }); });
(void)({ const Value t198868 = P14_79610; ({ const Value t198869[] = {d_79611, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198868, NM(192), SITE(123529), t198869, uint32_t(4)); }); });
(void)({ const Value t198870 = P14_79610; ({ const Value t198871[] = {({ const Value t198872[] = {TX(12280)}; call(G.run4_3319, undefined, t198872, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198870, NM(156), SITE(123530), t198871, uint32_t(4)); }); });
(void)({ const Value t198873 = P14_79610; ({ const Value t198874[] = {({ const Value t198875[] = {TX(12281)}; call(G.run4_3319, undefined, t198875, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198873, NM(156), SITE(123531), t198874, uint32_t(4)); }); });
return undefined;
}
// draw 119583
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80107 = c[0]; Value L2_80108 = c[1]; Value X_80109 = c[2]; 
const Value t201108 = listOf(({ const Value t201107[] = {P14_80107, L2_80108, X_80109, made(SHAPE(1895), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201107, uint32_t(4)); })); Value x_80110 = element(t201108, 0.0); Value y_80111 = element(t201108, 1.0);
(void)({ const Value t201109[] = {P14_80107, ({ const Value t201110[] = {Value((num(x_80110) * 1.1)), Value(0.0), Value((num(x_80110) * 0.92)), y_80111, Value(3.0)}; call(G.between4_3493, undefined, t201110, uint32_t(5)); }), Value(0.0), y_80111, Value(0.07)}; call(G.raise_3486, undefined, t201109, uint32_t(5)); });
(void)({ const Value t201111[] = {P14_80107, ({ const Value t201112[] = {Value((num(x_80110) * 1.4)), Value(0.0), Value((num(x_80110) * 1.34)), y_80111, Value(5.0)}; call(G.two5_3491, undefined, t201112, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3485, undefined, t201111, uint32_t(4)); });
(void)({ const Value t201113[] = {P14_80107, Value((num(x_80110) * 1.42)), Value((num(x_80110) * 1.4)), Value(0.0), add(L2_80108, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1892), {Value(5.0)})}; call(G.wing_3481, undefined, t201113, uint32_t(8)); });
(void)({ const Value t201114[] = {P14_80107, Value((num(x_80110) * 0.62)), Value((num(x_80110) * 0.42)), Value(0.0), Value((num(L2_80108) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1902), {Value(14.0)})}; call(G.swell_3480, undefined, t201114, uint32_t(8)); });
(void)({ const Value t201115 = P14_80107; ({ const Value t201116[] = {glue({TX(2295), ({ const Value t201117[] = {Value(((-num(x_80110)) * 0.6))}; call(G.N5_3479, undefined, t201117, uint32_t(1)); }), TX(12579), ({ const Value t201118[] = {Value((num(x_80110) * 0.6))}; call(G.N5_3479, undefined, t201118, uint32_t(1)); }), TX(12579), ({ const Value t201119[] = {Value((num(x_80110) * 0.42))}; call(G.N5_3479, undefined, t201119, uint32_t(1)); }), TX(25), ({ const Value t201120[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201120, uint32_t(1)); }), TX(2314), ({ const Value t201121[] = {Value((num(L2_80108) * 0.33))}; call(G.N5_3479, undefined, t201121, uint32_t(1)); }), TX(183), ({ const Value t201122[] = {Value(((-num(x_80110)) * 0.42))}; call(G.N5_3479, undefined, t201122, uint32_t(1)); }), TX(25), ({ const Value t201123[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201123, uint32_t(1)); }), TX(2297)}), Value(3.0), Value((num(L2_80108) * 0.32)), listed({listed({Value(0.0), TX(1408), Value(0.85)}), listed({Value(0.35), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t201115, NM(192), SITE(124218), t201116, uint32_t(4)); }); });
(void)({ const Value t201124 = P14_80107; ({ const Value t201125[] = {glue({TX(2295), ({ const Value t201126[] = {Value(((-num(x_80110)) * 0.6))}; call(G.N5_3479, undefined, t201126, uint32_t(1)); }), TX(12579), ({ const Value t201127[] = {Value(((-num(x_80110)) * 0.42))}; call(G.N5_3479, undefined, t201127, uint32_t(1)); }), TX(25), ({ const Value t201128[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201128, uint32_t(1)); }), TX(2314), ({ const Value t201129[] = {Value((num(L2_80108) * 0.33))}; call(G.N5_3479, undefined, t201129, uint32_t(1)); }), TX(183), ({ const Value t201130[] = {Value((num(x_80110) * 0.42))}; call(G.N5_3479, undefined, t201130, uint32_t(1)); }), TX(25), ({ const Value t201131[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201131, uint32_t(1)); }), TX(2296), ({ const Value t201132[] = {Value((num(x_80110) * 0.6))}; call(G.N5_3479, undefined, t201132, uint32_t(1)); }), TX(12580)}), Value(0.5), TX(1408), Value(0.7)}; invoke(t201124, NM(156), SITE(124219), t201125, uint32_t(4)); }); });
return undefined;
}
// levelName 120400
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value level2_80421 = c[0]; Value r_80422 = c[1]; 
return ({ Value t202086 = get(element(G.LEVELS3_3519, level2_80421), NM(18), SITE(124947)); add(t202086, (truthy(lengthOf(({ const Value t202085[] = {level2_80421, r_80422}; call(G.changed_3520, undefined, t202085, uint32_t(2)); }), SITE(124948))) ? TX(12606) : TX(26))); });
}
// function 122480
Value w13835(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81645 = c.fn->held_()[0]; const Value seen2_81649 = c.fn->held_()[1];  Value q2_81666 = c[0]; 
return ({ const bool t205443 = ({ double t205440 = ({ Value t205439 = ({ Value t205438 = get(q2_81666, NM(81), SITE(127855)); add(t205438, Value((G.PIECE_3101 * 1.5))); }); (num(t205439) - num(get(K_81645, NM(81), SITE(127856)))); }); (t205440 > (num(seen2_81649) * 0.82)); }); !t205443 ? Value(t205443) : ({ const Value t205441 = get(q2_81666, NM(413), SITE(127857)); ({ const Value t205442[] = {Value(function(w13836, "", 1, {}, 2))}; invoke(t205441, NM(8), SITE(127858), t205442, uint32_t(1)); }); }); });
}
// function 122659
Value w13849(const Call& c) { (void)c;     Value l2_81795 = c[0]; 
return Value((equal(get(l2_81795, NM(9), SITE(128223)), TX(166)) || equal(get(l2_81795, NM(9), SITE(128224)), TX(1475))));
}
// under6 123254
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value i_82090 = c[0]; Value x_82091 = c[1]; Value r_82092 = c[2]; Value tilt2_82093 = c[3]; 
double y_82094 = INFINITY;
for (Walk t206276(({ const Value t206278[] = {i_82090}; call(G.large_3630, undefined, t206278, uint32_t(1)); })); t206276.next();) { const Value t206277 = listOf(t206276.now()); Value a2_82095 = element(t206277, 0.0); Value b_82096 = element(t206277, 1.0); Value q2_82097 = element(t206277, 2.0); Value a0_82098 = element(t206277, 3.0); Value a1_82099 = element(t206277, 4.0);
{ double j_82100 = 0.0;
for (; (j_82100 <= 16.0); (j_82100 = (j_82100 + 1.0))) {
{
Value g_82101 = ({ const Value t206280[] = {({ const Value t206281[] = {a0_82098, a1_82099, Value((j_82100 / 16.0))}; call(G.mix8_3598, undefined, t206281, uint32_t(3)); })}; call(G.rad_3599, undefined, t206280, uint32_t(1)); }); double X_82102 = (num(add(a2_82095, Value(((std::cos(num(g_82101)) * num(q2_82097)) * 0.8)))) - num(x_82091)); double Y_82103 = ((num(b_82096) - ((std::sin(num(g_82101)) * num(q2_82097)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_82102)), r_82092, 0)) {
(void)(y_82094 = ({ double t206282 = y_82094; Jmin(t206282, (Y_82103 - (num(tilt2_82093) * std::sqrt(((num(r_82092) * num(r_82092)) - (X_82102 * X_82102)))))); }));
}
}
} }
}
return Value(y_82094);
}
// chief 123262
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value i_82104 = c[0]; Value C3_82105 = c[1]; 
Value dial_82106 = ({ const Value t206286 = ({ Value t206284; t206284 = ({ const Value t206285 = C3_82105; if (t206285.none()) goto L206283; get(t206285, NM(1921), SITE(128615)); }); L206283: t206284; }); truthy(t206286) ? t206286 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L2_82107 = ({ const Value t206287[] = {i_82104}; call(G.norm2_3628, undefined, t206287, uint32_t(1)); }); Value on13_82108 = ({ const Value t206288 = L2_82107; ({ const Value t206289[] = {Value(function(w13923, "", 1, {}, 2))}; invoke(t206288, NM(475), SITE(128616), t206289, uint32_t(1)); }); });
if ((less(on13_82108, Value(0.0), 3) && !equal(get(element(L2_82107, on13_82108), NM(1852), SITE(128617)), TX(4722)))) {
{
Value c3_82112 = element(L2_82107, on13_82108);
return made(SHAPE(1964), {(truthy(get(c3_82112, NM(513), SITE(128622))) ? ({ Value t206290 = get(get(C3_82105, NM(513), SITE(128618)), NM(0), SITE(128619)); add(t206290, get(c3_82112, NM(0), SITE(128620))); }) : get(c3_82112, NM(0), SITE(128621))), (truthy(get(c3_82112, NM(513), SITE(128627))) ? ({ Value t206291 = get(get(C3_82105, NM(513), SITE(128623)), NM(33), SITE(128624)); add(t206291, get(c3_82112, NM(33), SITE(128625))); }) : get(c3_82112, NM(33), SITE(128626))), Value((({ double t206293 = (truthy(get(c3_82112, NM(513), SITE(128629))) ? 99.0 : (num(get(c3_82112, NM(32), SITE(128628))) / 2.0)); Jmin(t206293, ({ Value t206292 = get(c3_82112, NM(155), SITE(128630)); (num(t206292) * (truthy(get(c3_82112, NM(513), SITE(128631))) ? 1.5 : (equal(i_82104, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_82112, NM(3057), SITE(128632))) ? Value((-1.0)) : on13_82108), get(c3_82112, NM(513), SITE(128633)), Value(1.0)});
}
}
Box* n3_82109 = box(({ const Value t206294 = L2_82107; ({ const Value t206295[] = {Value(function(w13924, "", 1, {}, 2))}; invoke(t206294, NM(475), SITE(128634), t206295, uint32_t(1)); }); }));
if (less(n3_82109->v, Value(0.0), 0)) {
{
Box* best2_82114 = box(Value(INFINITY));
(void)({ const Value t206296 = L2_82107; ({ const Value t206297[] = {Value(function(w13925, "", 2, {dial_82106, Value(reinterpret_cast<uint64_t>(best2_82114), 0), Value(reinterpret_cast<uint64_t>(n3_82109), 0)}, 2))}; invoke(t206296, NM(12), SITE(128635), t206297, uint32_t(1)); }); });
}
}
Value c2_82110 = element(L2_82107, n3_82109->v);
return (!truthy(c2_82110) ? made(SHAPE(1965), {element(dial_82106, 0.0), element(dial_82106, 1.0), element(dial_82106, 2.0), Value((-1.0))}) : made(SHAPE(1966), {(truthy(get(c2_82110, NM(1852), SITE(128637))) ? get(c2_82110, NM(0), SITE(128636)) : element(dial_82106, 0.0)), (truthy(get(c2_82110, NM(1852), SITE(128639))) ? get(c2_82110, NM(33), SITE(128638)) : element(dial_82106, 1.0)), (truthy(get(c2_82110, NM(1852), SITE(128642))) ? Value(({ Value t206299 = get(c2_82110, NM(97), SITE(128640)); Jmax(num(t206299), ({ Value t206298 = element(dial_82106, 2.0); Jmin(num(t206298), (num(get(c2_82110, NM(97), SITE(128641))) * 1.1)); })); })) : element(dial_82106, 2.0)), n3_82109->v, get(c2_82110, NM(513), SITE(128643))}));
}
// function 123857
Value w13992(const Call& c) { (void)c;     const Value t207224 = listOf(c[0]); Value b_82534 = element(t207224, 0.0); Value h4_82535 = element(t207224, 1.0); Value i_82536 = c[1]; 
return listed({b_82534, h4_82535, Value(false), i_82536});
}
// crank2 124205
Value w14032(const Call& c) { (void)c;     Value D9_82700 = c[0]; Value b_82701 = c[1]; Value h4_82702 = c[2]; Value t207772 = c[3]; if (t207772.undef()) t207772 = Value(4.0); Value x_82703 = t207772; Value t207773 = c[4]; if (t207773.undef()) t207773 = Value(8.6); Value y_82704 = t207773; 
double l_82705 = Jhypot(num(x_82703), num(y_82704)); Value e_82706 = listed({add(b_82701, Value((num(x_82703) * (1.0 + (0.6 / l_82705))))), add(h4_82702, Value((num(y_82704) * (1.0 + (0.6 / l_82705)))))});
(void)({ const Value t207774 = D9_82700; ({ const Value t207775[] = {({ const Value t207776 = D9_82700; ({ const Value t207777[] = {b_82701, h4_82702, Value(2.4)}; invoke(t207776, NM(40), SITE(129762), t207777, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t207774, NM(154), SITE(129763), t207775, uint32_t(4)); }); });
(void)({ const Value t207778 = D9_82700; ({ const Value t207779[] = {({ const Value t207780 = D9_82700; ({ const Value t207781[] = {b_82701, h4_82702, Value(2.4)}; invoke(t207780, NM(40), SITE(129764), t207781, uint32_t(3)); }); }), Value(0.35), TX(2336), Value(0.8), Value(1.0)}; invoke(t207778, NM(306), SITE(129765), t207779, uint32_t(5)); }); });
(void)({ const Value t207782 = D9_82700; ({ const Value t207783[] = {listed({listed({b_82701, h4_82702}), listed({add(b_82701, x_82703), add(h4_82702, y_82704)})}), Value(1.7), TX(2336), Value(0.95), Value(3.0)}; invoke(t207782, NM(156), SITE(129766), t207783, uint32_t(5)); }); });
(void)({ const Value t207784 = D9_82700; ({ const Value t207785[] = {listed({listed({Value((num(b_82701) - 0.3)), h4_82702}), listed({Value((num(add(b_82701, x_82703)) - 0.3)), add(h4_82702, y_82704)})}), Value(0.35), TX(1551), Value(0.4), Value(3.0)}; invoke(t207784, NM(156), SITE(129767), t207785, uint32_t(5)); }); });
(void)({ const Value t207786 = D9_82700; ({ const Value t207787[] = {({ const Value t207788 = D9_82700; ({ Arr* t207789 = array(2); spread(t207789, e_82706); t207789->push(Value(2.0)); const Value t207789r = invoke(t207788, NM(40), SITE(129768), t207789->a, uint32_t(t207789->n)); keep(t207789); t207789r; }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t207786, NM(154), SITE(129769), t207787, uint32_t(4)); }); });
(void)({ const Value t207790 = D9_82700; ({ const Value t207791[] = {({ const Value t207792 = D9_82700; ({ Arr* t207793 = array(2); spread(t207793, e_82706); t207793->push(Value(2.0)); const Value t207793r = invoke(t207792, NM(40), SITE(129770), t207793->a, uint32_t(t207793->n)); keep(t207793); t207793r; }); }), Value(0.3), TX(2318), Value(0.8), Value(6.0)}; invoke(t207790, NM(306), SITE(129771), t207791, uint32_t(5)); }); });
return undefined;
}
// engine 126044
Value w14204(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_5922;
}
// function 127249
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83675 = c[0]; 
for (Walk t211118(listed({Value((-0.8)), Value(0.8)})); t211118.next();) { Value a2_83676 = t211118.now();
(void)({ const Value t211119 = p3_83675; ({ const Value t211120[] = {listed({listed({a2_83676, Value(0.0)}), listed({a2_83676, Value(0.9)})}), TX(2404), Value(0.04)}; invoke(t211119, NM(156), SITE(131725), t211120, uint32_t(3)); }); });
}
(void)({ const Value t211121 = p3_83675; ({ const Value t211122[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(2477), G.INK6_3773, Value(0.02)}; invoke(t211121, NM(97), SITE(131726), t211122, uint32_t(7)); }); });
(void)({ const Value t211123 = p3_83675; ({ const Value t211124[] = {TX(13216), Value(0.0), Value(0.7), Value(0.36), TX(13217)}; invoke(t211123, NM(93), SITE(131727), t211124, uint32_t(5)); }); });
return undefined;
}
// pace 130269
Value w14598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84936 = c[0]; Value v_84937 = c[1]; 
Value m3_84938 = get(self, NM(191), SITE(134845));
if (truthy(m3_84938)) {
{
(void)({ const bool t214953 = true; set(self, NM(3249), Value(t214953), SITE(134846)); t214953; });
(void)({ const Value t214954 = x_84936; set(m3_84938, NM(0), t214954, SITE(134847)); t214954; });
(void)({ const Value t214955 = v_84937; set(m3_84938, NM(2365), t214955, SITE(134848)); t214955; });
(void)({ const double t214957 = ({ const double t214956 = 0.0; set(m3_84938, NM(32), Value(t214956), SITE(134849)); t214956; }); set(m3_84938, NM(3250), Value(t214957), SITE(134850)); t214957; });
}
}
return undefined;
}
// right 130976
Value w14651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t215913; t215913 = ({ const Value t215916 = ({ const Value t215915 = ({ Value t215914 = G.ENDS_3497; element(t215914, get(self, NM(898), SITE(135698))); }); if (t215915.none()) goto L215912; get(t215915, NM(3150), SITE(135699)); }); if (t215916.none()) goto L215912; get(t215916, NM(77), SITE(135700)); }); L215912: t215913; }), TX(32)));
}
// crossing 132113
Value w14790(const Call& c) { (void)c;     Value g_85866 = c[0]; Value finish2_85867 = c[1]; 
{ double k_85868 = 1.0;
for (; ({ double t217514 = k_85868; less(Value(t217514), lengthOf(g_85866, SITE(137439)), 0); }); (k_85868 = (k_85868 + 1.0))) {
if (less(element(g_85866, k_85868), finish2_85867, 3)) {
return Value((({ double t217517 = (k_85868 - 1.0); (t217517 + ({ double t217516 = (num(finish2_85867) - num(element(g_85866, (k_85868 - 1.0)))); (t217516 / ({ Value t217515 = element(g_85866, k_85868); (num(t217515) - num(element(g_85866, (k_85868 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// function 132305
Value w14806(const Call& c) { (void)c;     Value p2_85900 = c[0]; 
return get(get(p2_85900, NM(99), SITE(137660)), NM(877), SITE(137661));
}
// function 133250
Value w14909(const Call& c) { (void)c;     Value e_86216 = c[0]; 
return Value(({ double t219101 = (({ double t219100 = ({ Value t219097 = ({ const Value t219093 = e_86216; ({ const Value t219094[] = {TX(1708), TX(1654)}; invoke(t219093, NM(6), SITE(138930), t219094, uint32_t(2)); }); }); (num(t219097) * num(({ const Value t219095 = e_86216; ({ const Value t219096[] = {Value((-2.0)), Value(4.0)}; invoke(t219095, NM(350), SITE(138931), t219096, uint32_t(2)); }); }))); }); (t219100 * num(({ const Value t219098 = e_86216; ({ const Value t219099[] = {Value(18.0), Value(128.0)}; invoke(t219098, NM(368), SITE(138932), t219099, uint32_t(2)); }); }))); }) * 0.9); (t219101 * double(less(get(e_86216, NM(155), SITE(138933)), Value(1700.0), 0))); }));
}
// function 133279
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value e_86244 = c[0]; 
return Value((({ double t219349 = ({ double t219346 = ({ Value t219344 = ({ const Value t219341 = e_86244; ({ const Value t219342[] = {TX(13493), TX(177)}; invoke(t219341, NM(6), SITE(139054), t219342, uint32_t(2)); }); }); (num(t219344) * (truthy(({ const Value t219343[] = {e_86244, TX(13494), TX(13495)}; call(G.at9_3975, undefined, t219343, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t219346 * num(({ Value t219345 = get(e_86244, NM(292), SITE(139055)); add(t219345, Value((0.3 * num(get(e_86244, NM(3415), SITE(139056)))))); }))); }); (t219349 * num(add(Value(0.35), ({ const Value t219347 = e_86244; ({ const Value t219348[] = {Value(20.0), Value(160.0)}; invoke(t219347, NM(368), SITE(139057), t219348, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133337
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value e_86298 = c[0]; 
return Value(({ double t219709 = ({ double t219706 = ({ Value t219704 = ({ const Value t219702[] = {e_86298, TX(13508), TX(1760), TX(7215), TX(13509), TX(13515)}; call(G.at9_3975, undefined, t219702, uint32_t(6)); }); (num(t219704) * (truthy(({ const Value t219703 = get(e_86298, NM(1290), SITE(139226)); truthy(t219703) ? t219703 : Value(less(get(e_86298, NM(69), SITE(139227)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t219706 * num(({ Value t219705 = get(e_86298, NM(292), SITE(139228)); add(t219705, Value((0.9 * num(get(e_86298, NM(3415), SITE(139229)))))); }))); }); (t219709 * num((equal(get(e_86298, NM(348), SITE(139231)), TX(13509)) ? Value(1.0) : ({ const Value t219707 = e_86298; ({ const Value t219708[] = {Value(270.0), Value(95.0)}; invoke(t219707, NM(368), SITE(139230), t219708, uint32_t(2)); }); })))); }));
}
// function 133361
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value e_86320 = c[0]; 
return Value(({ double t219838 = ({ Value t219835 = ({ const Value t219832[] = {e_86320, TX(1879), TX(2212), TX(162), TX(13523), TX(7780)}; call(G.at9_3975, undefined, t219832, uint32_t(6)); }); (num(t219835) * num(({ const Value t219833 = e_86320; ({ const Value t219834[] = {Value((-5.0)), Value(1.0)}; invoke(t219833, NM(350), SITE(139296), t219834, uint32_t(2)); }); }))); }); (t219838 * num(({ const Value t219836 = e_86320; ({ const Value t219837[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t219836, NM(368), SITE(139297), t219837, uint32_t(3)); }); }))); }));
}
// function 133423
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value e_86378 = c[0]; 
return Value((({ double t220338 = (truthy(({ const Value t220329 = ({ const Value t220325 = e_86378; ({ const Value t220326[] = {Value(2500.0)}; invoke(t220325, NM(173), SITE(139503), t220326, uint32_t(1)); }); }); truthy(t220329) ? t220329 : ({ const Value t220327 = e_86378; ({ const Value t220328[] = {TX(97)}; invoke(t220327, NM(6), SITE(139504), t220328, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t220338 * num(((equal(get(e_86378, NM(62), SITE(139513)), TX(12)) || equal(get(e_86378, NM(62), SITE(139514)), TX(19))) ? (equal(get(e_86378, NM(301), SITE(139508)), Value(365.0)) ? ({ const Value t220330[] = {get(e_86378, NM(68), SITE(139505)), Value(23.7), Value(23.95)}; call(G.up3_3973, undefined, t220330, uint32_t(3)); }) : Value((equal(get(e_86378, NM(301), SITE(139507)), Value(1.0)) ? (1.0 - num(({ const Value t220331[] = {get(e_86378, NM(68), SITE(139506)), Value(0.8), Value(1.3)}; call(G.up3_3973, undefined, t220331, uint32_t(3)); }))) : 0.0))) : (equal(get(e_86378, NM(62), SITE(139512)), TX(634)) ? Value(({ double t220336 = ({ double t220334 = (equal(get(e_86378, NM(1789), SITE(139509)), Value(6.0)) ? 1.0 : 0.0); (t220334 * num(({ const Value t220332 = e_86378; ({ const Value t220333[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t220332, NM(368), SITE(139510), t220333, uint32_t(3)); }); }))); }); (t220336 * num(({ const Value t220335[] = {e_86378, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_3976, undefined, t220335, uint32_t(4)); }))); })) : (equal(get(e_86378, NM(301), SITE(139511)), Value(185.0)) ? ({ const Value t220337[] = {e_86378, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_3976, undefined, t220337, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 133482
Value w15119(const Call& c) { (void)c;     Value e_86429 = c[0]; 
return Value(1.0);
}
// function 133563
Value w15152(const Call& c) { (void)c;     Value e_86467 = c[0]; 
return Value(({ double t220717 = ({ double t220714 = ({ bool t220711 = (less(get(e_86467, NM(155), SITE(139692)), Value(1300.0), 1) && less(get(e_86467, NM(155), SITE(139693)), Value(2300.0), 0)); (double(t220711) * num(({ const Value t220709 = e_86467; ({ const Value t220710[] = {TX(13492), TX(1708)}; invoke(t220709, NM(6), SITE(139694), t220710, uint32_t(2)); }); }))); }); (t220714 * num(({ Value t220713 = ({ Value t220712 = get(e_86467, NM(3414), SITE(139695)); add(t220712, get(e_86467, NM(3415), SITE(139696))); }); add(t220713, Value((0.3 * num(get(e_86467, NM(223), SITE(139697)))))); }))); }); (t220717 * num(({ const Value t220715 = e_86467; ({ const Value t220716[] = {Value(95.0), Value(190.0)}; invoke(t220715, NM(368), SITE(139698), t220716, uint32_t(2)); }); }))); }));
}
// function 133639
Value w15222(const Call& c) { (void)c;     Value e_86537 = c[0]; 
return Value((({ double t221185 = ({ Value t221182 = ({ const Value t221179 = e_86537; ({ const Value t221180[] = {TX(1708), TX(44)}; invoke(t221179, NM(6), SITE(139960), t221180, uint32_t(2)); }); }); (num(t221182) * num(({ Value t221181 = get(e_86537, NM(292), SITE(139961)); add(t221181, Value((0.4 * num(get(e_86537, NM(3415), SITE(139962)))))); }))); }); (t221185 * num(add(Value(0.6), ({ const Value t221183 = e_86537; ({ const Value t221184[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t221183, NM(368), SITE(139963), t221184, uint32_t(3)); }); })))); }) * 1.2));
}
// function 133643
Value w15226(const Call& c) { (void)c;     Value e_86541 = c[0]; 
return Value(({ double t221218 = ({ double t221216 = (0.15 + (0.8 * num(({ const Value t221212 = e_86541; ({ const Value t221213[] = {Value(1500.0)}; invoke(t221212, NM(173), SITE(139979), t221213, uint32_t(1)); }); })))); (t221216 * num(({ const Value t221214 = e_86541; ({ const Value t221215[] = {TX(168), TX(97), TX(13171)}; invoke(t221214, NM(6), SITE(139980), t221215, uint32_t(3)); }); }))); }); (t221218 * ({ double t221217 = (0.5 + (0.6 * num(get(e_86541, NM(3415), SITE(139981))))); (t221217 + (0.3 * num(get(e_86541, NM(292), SITE(139982))))); })); }));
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
// flat9 138396
Value w15746(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_88694 = c.fn->held_()[0]; const Value box10_88708 = c.fn->held_()[1]; const Value st4_88707 = c.fn->held_()[2];   
return f1872(x_88694, box10_88708, get(self, NM(90), SITE(147105)), st4_88707);
}
// code 138716
Value w15793(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value p_88841 = c.fn->held_()[0];  Value c2_88848 = c[0]; 
return Value(({ Value t228930 = ({ const Value t228928 = self; ({ const Value t228929[] = {p_88841, c2_88848}; invoke(t228928, NM(1593), SITE(147392), t228929, uint32_t(2)); }); }); less(t228930, Value(G.ON_4112), 1); }));
}
// text 140391
Value w16008(const Call& c) { (void)c;      
return TX(13857);
}
// function 140542
Value w16050(const Call& c) { (void)c;   const Value id_89261 = c.fn->held_()[0];  Value x_89263 = c[0]; 
return Value(({ Value t229737 = get(x_89263, NM(1), SITE(148018)); equal(t229737, Value(num(id_89261))); }));
}
// look 140711
Value w16076(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89340 = c[0]; Value id_89341 = c[1]; 
(void)({ const Value t230043[] = {s2_89340}; call(G.free2_4290, undefined, t230043, uint32_t(1)); });
Value c2_89342 = ({ const Value t230044[] = {s2_89340, id_89341}; call(G.own7_4226, undefined, t230044, uint32_t(2)); });
(void)({ const Value t230045[] = {({ const Value t230049 = ({ const Value t230046 = c2_89342; !truthy(t230046) ? t230046 : Value(!truthy(get(c2_89342, NM(1804), SITE(148243)))); }); !truthy(t230049) ? t230049 : Value(({ Value t230048 = get(c2_89342, NM(892), SITE(148244)); less(t230048, ({ const Value t230047[] = {s2_89340}; call(G.stamp2_4225, undefined, t230047, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230045, uint32_t(2)); });
if (truthy(get(c2_89342, NM(1818), SITE(148245)))) {
{
(void)({ const Value t230050 = G.W5_4348; ({ const Value t230051[] = {s2_89340, c2_89342, TX(2727)}; invoke(t230050, NM(1792), SITE(148246), t230051, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230052[] = {s2_89340}; call(G.evening_4291, undefined, t230052, uint32_t(1)); });
(void)({ const Value t230053[] = {c2_89342, Value(0.05)}; call(G.learn_4244, undefined, t230053, uint32_t(2)); });
double n3_89343 = 0.0;
for (Walk t230054(get(c2_89342, NM(1801), SITE(148247))); t230054.next();) { Value x_89344 = t230054.now();
{
if (truthy(({ const bool t230056 = !truthy(get(x_89344, NM(1784), SITE(148248))); !t230056 ? Value(t230056) : ({ const Value t230055[] = {c2_89342, x_89344}; call(G.plain10_4253, undefined, t230055, uint32_t(2)); }); }))) {
{
(void)({ const bool t230057 = true; set(x_89344, NM(1784), Value(t230057), SITE(148249)); t230057; });
(n3_89343 = (n3_89343 + 1.0));
}
}
if (truthy(({ const Value t230058 = get(x_89344, NM(1784), SITE(148250)); !truthy(t230058) ? t230058 : Value(!truthy(get(x_89344, NM(1763), SITE(148251)))); }))) {
{
(void)({ const Value t230062 = ({ const Value t230059[] = {({ Value t230061 = add(({ const Value t230060 = get(x_89344, NM(86), SITE(148252)); truthy(t230060) ? t230060 : Value(0.0); }), Value(0.1)); add(t230061, Value(((0.5 * num(get(c2_89342, NM(1863), SITE(148253)))) / 100.0))); })}; call(G.r2_4129, undefined, t230059, uint32_t(1)); }); set(x_89344, NM(86), t230062, SITE(148254)); t230062; });
if ((less(get(c2_89342, NM(1863), SITE(148255)), Value(70.0), 3) || less(get(x_89344, NM(86), SITE(148256)), Value(1.0), 3))) {
{
(void)({ const bool t230063 = true; set(x_89344, NM(1763), Value(t230063), SITE(148257)); t230063; });
(n3_89343 = (n3_89343 + 1.0));
}
}
}
}
}
}
(void)({ const Value t230065 = ({ const Value t230064[] = {s2_89340}; call(G.stamp2_4225, undefined, t230064, uint32_t(1)); }); set(c2_89342, NM(1813), t230065, SITE(148258)); t230065; });
if (truthy(n3_89343)) {
(void)({ const Value t230066[] = {s2_89340, glue({TX(13922), ({ const Value t230067[] = {get(c2_89342, NM(78), SITE(148259))}; call(G.the_4153, undefined, t230067, uint32_t(1)); }), TX(2582), ({ const Value t230074 = ({ const Value t230072 = ({ const Value t230070 = ({ const Value t230068 = get(c2_89342, NM(1801), SITE(148260)); ({ const Value t230069[] = {Value(function(w16077, "", 1, {}, 2))}; invoke(t230068, NM(4), SITE(148261), t230069, uint32_t(1)); }); }); ({ const Value t230071[] = {Value(function(w16078, "", 1, {s2_89340, c2_89342}, 2))}; invoke(t230070, NM(41), SITE(148262), t230071, uint32_t(1)); }); }); ({ const Value t230073[] = {Value((-2.0))}; invoke(t230072, NM(187), SITE(148263), t230073, uint32_t(1)); }); }); ({ const Value t230075[] = {TX(183)}; invoke(t230074, NM(42), SITE(148264), t230075, uint32_t(1)); }); })})}; call(G.note_4199, undefined, t230066, uint32_t(2)); });
}
return undefined;
}
// function 140982
Value w16103(const Call& c) { (void)c;     Value l_89440 = c[0]; 
return get(l_89440, NM(1919), SITE(148672));
}
// function 141405
Value w16155(const Call& c) { Globals& G = *now_; (void)c;     const Value t230886 = listOf(c[0]); Value k_89552 = element(t230886, 0.0); Value v_89553 = element(t230886, 1.0); 
return glue({k_89552, TX(183), ({ const Value t230887[] = {v_89553}; call(G.money_4132, undefined, t230887, uint32_t(1)); })});
}
// guard 142302
Value w16186(const Call& c) { (void)c;     Value s2_89623 = c[0]; Value c2_89624 = c[1]; 
if ((((!truthy(get(c2_89624, NM(820), SITE(149037))) && less(get(c2_89624, NM(452), SITE(149038)), Value(0.0), 1)) && !truthy(get(c2_89624, NM(1964), SITE(149039)))) && ({ Value t231007 = get(s2_89623, NM(852), SITE(149040)); less(t231007, get(c2_89624, NM(452), SITE(149041)), 0); }))) {
(void)({ const Value t231008 = TX(2963); set(c2_89624, NM(820), t231008, SITE(149042)); t231008; });
}
if (((!truthy(get(c2_89624, NM(820), SITE(149043))) && less(get(c2_89624, NM(1849), SITE(149044)), Value(0.0), 1)) && ({ Value t231011 = get(s2_89623, NM(1849), SITE(149045)); less(t231011, Value(({ Value t231010 = get(c2_89624, NM(1849), SITE(149046)); Jmin(num(t231010), num(({ const Value t231009 = get(c2_89624, NM(431), SITE(149047)); truthy(t231009) ? t231009 : get(c2_89624, NM(1849), SITE(149048)); }))); })), 0); }))) {
(void)({ const Value t231012 = TX(2749); set(c2_89624, NM(820), t231012, SITE(149049)); t231012; });
}
return c2_89624;
}
// function 142322
Value w16196(const Call& c) { (void)c;   const Value s2_89630 = c.fn->held_()[0]; const Value x_89641 = c.fn->held_()[1];  Value r_89642 = c[0]; 
Value m3_89643 = f4474(s2_89630, get(x_89641, NM(107), SITE(149190)), r_89642);
return Value((!truthy(get(m3_89643, NM(820), SITE(149191))) || !truthy(({ const Value t231133 = regex(TX(14132), ""); ({ const Value t231134[] = {get(m3_89643, NM(820), SITE(149192))}; invoke(t231133, NM(186), SITE(149193), t231134, uint32_t(1)); }); }))));
}
// function 142433
Value w16264(const Call& c) { (void)c;     Value x_89787 = c[0]; 
return Value(!truthy(({ const Value t231897 = regex(TX(14377), ""); ({ const Value t231898[] = {get(get(x_89787, NM(524), SITE(149944)), NM(820), SITE(149945))}; invoke(t231897, NM(186), SITE(149946), t231898, uint32_t(1)); }); })));
}
// slip 142765
Value w16369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_90015 = c[0]; Value t_90016 = c[1]; 
const Value t232563 = get(self, NM(3283), SITE(150839)); needObject(t232563); Value S37_90017 = get(t232563, NM(616), SITE(150840)); Value r_90018 = get(S37_90017, NM(2158), SITE(150841)); Value run9_90019 = get(r_90018, NM(304), SITE(150842)); Value res_90020 = ({ const Value t232564 = self; ({ const Value t232565[] = {t_90016}; invoke(t232564, NM(2210), SITE(150843), t232565, uint32_t(1)); }); }); Value o_90021 = ({ const Value t232566 = self; ({ const Value t232567[] = {res_90020}; invoke(t232566, NM(1905), SITE(150844), t232567, uint32_t(1)); }); }); Value th_90022 = get(run9_90019, NM(1968), SITE(150845)); Value y_90023 = ({ const Value t232569 = ({ const Value t232568 = get(run9_90019, NM(1920), SITE(150846)); !truthy(t232568) ? t232568 : Value(!truthy(get(run9_90019, NM(59), SITE(150847)))); }); !truthy(t232569) ? t232569 : get(run9_90019, NM(1921), SITE(150848)); }); Value w_90024 = ({ const Value t232572 = o_90021; !truthy(t232572) ? t232572 : ({ Value t232571 = ({ Value t232570 = G.WHY_4354; element(t232570, get(o_90021, NM(1922), SITE(150849))); }); element(t232571, (truthy(get(o_90021, NM(231), SITE(150850))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_90018, NM(2201), SITE(150851)))) {
(void)({ const Value t232573 = self; ({ const Value t232574[] = {r_90018, res_90020}; invoke(t232573, NM(390), SITE(150852), t232574, uint32_t(2)); }); });
}
(void)({ const Value t232622 = glue({TX(4381), (truthy(o_90021) ? (truthy(get(o_90021, NM(231), SITE(150854))) ? TX(3225) : glue({({ const Value t232575[] = {get(th_90022, NM(18), SITE(150853))}; call(G.h2_4352, undefined, t232575, uint32_t(1)); }), TX(14526)})) : (looseEqual(get(res_90020, NM(1919), SITE(150858)), null) ? TX(4368) : (less(get(res_90020, NM(1438), SITE(150857)), Value(0.0), 0) ? glue({({ const Value t232576[] = {get(res_90020, NM(1919), SITE(150855))}; call(G.f_4351, undefined, t232576, uint32_t(1)); }), TX(14527)}) : ({ const Value t232577[] = {get(res_90020, NM(1919), SITE(150856))}; call(G.f_4351, undefined, t232577, uint32_t(1)); })))), TX(14528), (truthy(o_90021) ? glue({TX(14529), w_90024, (truthy(({ const Value t232579 = regex(TX(14530), ""); ({ const Value t232580[] = {w_90024}; invoke(t232579, NM(186), SITE(150860), t232580, uint32_t(1)); }); })) ? glue({TX(183), ({ const Value t232578[] = {get(o_90021, NM(1923), SITE(150859))}; call(G.f_4351, undefined, t232578, uint32_t(1)); }), TX(2638)}) : TX(26)), TX(14531)}) : TX(26)), (truthy(({ const Value t232584 = get(get(S37_90017, NM(2184), SITE(150864)), NM(1017), SITE(150865)); !truthy(t232584) ? t232584 : Value((!looseEqual(get(res_90020, NM(1919), SITE(150866)), null) || less(get(res_90020, NM(1438), SITE(150867)), Value(0.0), 0))); })) ? ({ const Value t232582 = glue({TX(14532), ({ const Value t232581[] = {get(res_90020, NM(1438), SITE(150861)), Value(equal(get(run9_90019, NM(221), SITE(150862)), TX(3079)))}; call(G.startWord_4355, undefined, t232581, uint32_t(2)); }), TX(4446)}); ({ const Value t232583[] = {regex(TX(14533), ""), TX(26)}; invoke(t232582, NM(1497), SITE(150863), t232583, uint32_t(2)); }); }) : TX(26)), TX(14534), (truthy(th_90022) ? glue({TX(14535), ({ const Value t232585[] = {get(th_90022, NM(18), SITE(150868))}; call(G.h2_4352, undefined, t232585, uint32_t(1)); }), TX(14536)}) : TX(26)), TX(14537), (truthy(y_90023) ? ({ Value t232590 = ({ const Value t232586 = get(run9_90019, NM(1921), SITE(150869)); ({ const Value t232587[] = {Value(2.0)}; invoke(t232586, NM(145), SITE(150870), t232587, uint32_t(1)); }); }); f16371(TX(14106), t232590, ({ const Value t232588 = get(th_90022, NM(1921), SITE(150871)); ({ const Value t232589[] = {Value(2.0)}; invoke(t232588, NM(145), SITE(150872), t232589, uint32_t(1)); }); }), th_90022); }) : TX(26)), (truthy(({ const Value t232607 = ({ const Value t232604 = th_90022; !truthy(t232604) ? t232604 : Value(!truthy(y_90023)); }); !truthy(t232607) ? t232607 : Value((std::fabs(num(({ const Value t232605 = self; ({ const Value t232606[] = {run9_90019}; invoke(t232605, NM(822), SITE(150879), t232606, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t232603 = (less(({ const Value t232595 = self; ({ const Value t232596[] = {run9_90019}; invoke(t232595, NM(822), SITE(150875), t232596, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t232593 = ({ const Value t232591 = self; ({ const Value t232592[] = {run9_90019}; invoke(t232591, NM(822), SITE(150873), t232592, uint32_t(1)); }); }); ({ const Value t232594[] = {Value(2.0)}; invoke(t232593, NM(145), SITE(150874), t232594, uint32_t(1)); }); }) : TX(3155)); f16371(TX(14235), t232603, (less(({ const Value t232601 = self; ({ const Value t232602[] = {run9_90019}; invoke(t232601, NM(822), SITE(150878), t232602, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t232599 = Value((-num(({ const Value t232597 = self; ({ const Value t232598[] = {run9_90019}; invoke(t232597, NM(822), SITE(150876), t232598, uint32_t(1)); }); })))); ({ const Value t232600[] = {Value(2.0)}; invoke(t232599, NM(145), SITE(150877), t232600, uint32_t(1)); }); }) : TX(3155)), th_90022); }) : TX(26)), ({ Value t232612 = (truthy(({ const Value t232609 = get(res_90020, NM(1438), SITE(150881)); truthy(t232609) ? t232609 : Value(!looseEqual(get(res_90020, NM(1919), SITE(150882)), null)); })) ? ({ const Value t232608[] = {get(res_90020, NM(1438), SITE(150880))}; call(G.f_4351, undefined, t232608, uint32_t(1)); }) : TX(3155)); f16371(TX(14104), t232612, ({ const Value t232611 = th_90022; !truthy(t232611) ? t232611 : ({ const Value t232610[] = {get(th_90022, NM(1438), SITE(150883))}; call(G.f_4351, undefined, t232610, uint32_t(1)); }); }), th_90022); }), ({ Value t232616 = glue({TX(13347), ({ const Value t232613[] = {get(res_90020, NM(1919), SITE(150884))}; call(G.f_4351, undefined, t232613, uint32_t(1)); }), TX(14538)}); f16371(TX(14105), t232616, ({ const Value t232615 = th_90022; !truthy(t232615) ? t232615 : glue({TX(13347), ({ const Value t232614[] = {get(th_90022, NM(1919), SITE(150885))}; call(G.f_4351, undefined, t232614, uint32_t(1)); }), TX(14538)}); }), th_90022); }), (truthy(y_90023) ? ({ Value t232619 = ({ Value t232617 = get(res_90020, NM(1919), SITE(150886)); f16370(t232617, get(run9_90019, NM(1921), SITE(150887))); }); f16371(TX(14539), t232619, ({ Value t232618 = get(th_90022, NM(1919), SITE(150888)); f16370(t232618, get(th_90022, NM(1921), SITE(150889))); }), th_90022); }) : TX(26)), (truthy(({ const bool t232621 = !truthy(th_90022); !t232621 ? Value(t232621) : element(get(get(S37_90017, NM(304), SITE(150892)), NM(2200), SITE(150893)), 0.0); })) ? f16371(TX(14540), ({ const Value t232620[] = {element(element(get(get(S37_90017, NM(304), SITE(150890)), NM(2200), SITE(150891)), 0.0), 0.0)}; call(G.f_4351, undefined, t232620, uint32_t(1)); }), undefined, th_90022) : TX(26)), TX(14541)}); set(el2_90015, NM(2214), t232622, SITE(150894)); t232622; });
(void)({ const bool t232623 = false; set(el2_90015, NM(919), Value(t232623), SITE(150895)); t232623; });
(void)({ const bool t232624 = true; set(get(S37_90017, NM(304), SITE(150896)), NM(295), Value(t232624), SITE(150897)); t232624; });
return undefined;
}
// function 143388
Value w16409(const Call& c) { (void)c;     Value c2_90085 = c[0]; 
return ({ const Value t232763 = c2_90085; ({ const Value t232764[] = {TX(3502), Value(function(w16410, "", 1, {c2_90085}, 2))}; invoke(t232763, NM(2073), SITE(151047), t232764, uint32_t(2)); }); });
}
// function 143917
Value w16487(const Call& c) { (void)c;     Value c2_90309 = c[0]; 
return ({ const Value t233353 = get(c2_90309, NM(571), SITE(151654)); ({ const Value t233354[] = {({ const Value t233355 = c2_90309; ({ const Value t233356[] = {add(get(get(get(get(c2_90309, NM(601), SITE(151655)), NM(6), SITE(151656)), NM(2894), SITE(151657)), NM(0), SITE(151658)), Value(0.52))}; invoke(t233355, NM(76), SITE(151659), t233356, uint32_t(1)); }); }), get(get(c2_90309, NM(2067), SITE(151660)), NM(799), SITE(151661)), Value(function(w16488, "", 1, {c2_90309}, 2))}; invoke(t233353, NM(6), SITE(151662), t233354, uint32_t(3)); }); });
}
// function 144901
Value w16632(const Call& c) { (void)c;   const double u_90608 = num(c.fn->held_()[0]);  Value p_90610 = c[0]; 
double L2_90611 = (0.25 + (0.75 * u_90608));
(void)({ const Value t234104 = p_90610; ({ const Value t234105[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_90611))})}), TX(14704), Value(0.003)}; invoke(t234104, NM(156), SITE(152173), t234105, uint32_t(3)); }); });
(void)({ const Value t234106 = p_90610; ({ const Value t234107[] = {Value(0.0), Value((-L2_90611)), Value(0.012), TX(14705), Value(0.0)}; invoke(t234106, NM(80), SITE(152174), t234107, uint32_t(5)); }); });
for (Walk t234108(listed({Value((-1.0)), Value(1.0)})); t234108.next();) { Value d_90612 = t234108.now();
{ double n3_90613 = 0.0;
for (; (n3_90613 < 3.0); (n3_90613 = (n3_90613 + 1.0))) {
(void)({ const Value t234110 = p_90610; ({ const Value t234111[] = {listed({listed({Value(0.0), Value((-L2_90611))}), listed({Value((num(d_90612) * 0.02)), Value((((-L2_90611) + 0.012) - (n3_90613 * 0.01)))}), listed({Value((num(d_90612) * 0.028)), Value((((-L2_90611) - 0.008) - (n3_90613 * 0.01)))})}), TX(14705), Value(0.003)}; invoke(t234110, NM(156), SITE(152175), t234111, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 145138
Value w16668(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90728 = c[0]; 
const Value t234319 = c2_90728; needObject(t234319); Value P14_90729 = get(t234319, NM(601), SITE(152330)); Value w_90730 = ({ const Value t234320[] = {TX(2706), get(P14_90729, NM(420), SITE(152331))}; construct(G.Way2_4405, t234320, uint32_t(2)); });
(void)({ const Value t234343 = ({ const Value t234341 = ({ const Value t234339 = ({ const Value t234337 = ({ const Value t234335 = ({ const Value t234333 = ({ const Value t234331 = ({ const Value t234329 = ({ const Value t234327 = ({ const Value t234325 = ({ const Value t234323 = ({ const Value t234321 = w_90730; ({ const Value t234322[] = {Value((-1.0))}; invoke(t234321, NM(613), SITE(152332), t234322, uint32_t(1)); }); }); ({ const Value t234324[] = {TX(166), Value(1.6)}; invoke(t234323, NM(890), SITE(152333), t234324, uint32_t(2)); }); }); ({ const Value t234326[] = {Value(1.0)}; invoke(t234325, NM(613), SITE(152334), t234326, uint32_t(1)); }); }); ({ const Value t234328[] = {TX(969), Value(1.2)}; invoke(t234327, NM(890), SITE(152335), t234328, uint32_t(2)); }); }); ({ const Value t234330[] = {Value((num(get(P14_90729, NM(99), SITE(152336))) - 0.8)), Value(1.0)}; invoke(t234329, NM(886), SITE(152337), t234330, uint32_t(2)); }); }); ({ const Value t234332[] = {Value(1.0)}; invoke(t234331, NM(613), SITE(152338), t234332, uint32_t(1)); }); }); ({ const Value t234334[] = {TX(769), Value(1.8)}; invoke(t234333, NM(890), SITE(152339), t234334, uint32_t(2)); }); }); ({ const Value t234336[] = {TX(907), Value(1.4)}; invoke(t234335, NM(890), SITE(152340), t234336, uint32_t(2)); }); }); ({ const Value t234338[] = {TX(969), Value(1.2)}; invoke(t234337, NM(890), SITE(152341), t234338, uint32_t(2)); }); }); ({ const Value t234340[] = {TX(773), Value(1.6)}; invoke(t234339, NM(890), SITE(152342), t234340, uint32_t(2)); }); }); ({ const Value t234342[] = {get(P14_90729, NM(420), SITE(152343)), Value(1.0)}; invoke(t234341, NM(886), SITE(152344), t234342, uint32_t(2)); }); }); invoke(t234343, NM(82), SITE(152345), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90730, NM(93), SITE(152346)), listed({listed({Value((num(get(w_90730, NM(93), SITE(152347))) - 5.6)), TX(2706), TX(14721)})}), Value(array()), Value(function(w16669, "at", 1, {w_90730}, 2))});
}
// at 145201
Value w16690(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90774 = c.fn->held_()[0]; const Value P14_90773 = c.fn->held_()[1];  Value t_90776 = c[0]; 
return made(SHAPE(2350), {({ const Value t234479[] = {({ const Value t234480 = w_90774; ({ const Value t234481[] = {t_90776}; invoke(t234480, NM(6), SITE(152445), t234481, uint32_t(1)); }); }), t_90776}; call(G.rings2_4484, undefined, t234479, uint32_t(2)); }), (less(t_90776, Value(5.8), 0) ? listed({Value(function(w16691, "", 1, {P14_90773, t_90776}, 2))}) : Value(array()))});
}
// function 145248
Value w16707(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145705
Value w16771(const Call& c) { Globals& G = *now_; (void)c;   const Value u_90852 = c.fn->held_()[0]; Box* n3_90851 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_90854 = c[0]; 
(void)({ const Value t234717 = get(p_90854, NM(0), SITE(152636)); invoke(t234717, NM(54), SITE(152637), nullptr, uint32_t(0)); });
(void)({ const Value t234718 = get(p_90854, NM(0), SITE(152638)); invoke(t234718, NM(132), SITE(152639), nullptr, uint32_t(0)); });
(void)({ const Value t234719 = get(p_90854, NM(0), SITE(152640)); ({ const Value t234720[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_90852)))), Value(0.6), Value(1.0)}; invoke(t234719, NM(227), SITE(152641), t234720, uint32_t(4)); }); });
(void)({ const Value t234721 = get(p_90854, NM(0), SITE(152642)); invoke(t234721, NM(254), SITE(152643), nullptr, uint32_t(0)); });
(void)({ const Value t234722 = p_90854; ({ const Value t234723[] = {TX(14752), ({ Value t234724 = listed({TX(14753), TX(3561), TX(3852)}); element(t234724, n3_90851->v); }), G.INK12_4493, Value(0.01)}; invoke(t234722, NM(755), SITE(152644), t234723, uint32_t(4)); }); });
(void)({ const Value t234725 = p_90854; ({ const Value t234726[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t234727 = listed({TX(14754), TX(3854), TX(3543)}); element(t234727, n3_90851->v); }), G.INK12_4493, Value(0.01)}; invoke(t234725, NM(80), SITE(152645), t234726, uint32_t(6)); }); });
(void)({ const Value t234728 = p_90854; ({ const Value t234729[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t234730 = listed({TX(14755), TX(14756), TX(4184)}); element(t234730, n3_90851->v); }), Value(0.05)}; invoke(t234728, NM(146), SITE(152646), t234729, uint32_t(7)); }); });
(void)({ const Value t234731 = get(p_90854, NM(0), SITE(152647)); invoke(t234731, NM(61), SITE(152648), nullptr, uint32_t(0)); });
return undefined;
}
// function 145721
Value w16773(const Call& c) { (void)c;   const double S03_90860 = num(c.fn->held_()[0]); const Value u_90862 = c.fn->held_()[1]; const Value c2_90855 = c.fn->held_()[2];  Value p_90863 = c[0]; 
{ double r_90864 = 0.0;
for (; (r_90864 < 6.0); (r_90864 = (r_90864 + 1.0))) {
{ double n3_90865 = 0.0;
for (; (n3_90865 < 15.0); (n3_90865 = (n3_90865 + 1.0))) {
{
double a2_90866 = ({ double t234741 = ((S03_90860 + 0.45) + (r_90864 * 0.42)); (t234741 + (n3_90865 * 0.17)); }); double q2_90867 = (Jmod(({ double t234742 = (n3_90865 * 37.0); (t234742 + (r_90864 * 61.0)); }), 100.0) / 100.0);
if (((a2_90866 > (S03_90860 + 3.0)) || less(Value(q2_90867), u_90862, 1))) {
continue;
}
double y_90868 = ((0.95 + (r_90864 * 0.2)) + 0.2); double j_90869 = (0.05 * std::fabs(std::sin(((num(get(c2_90855, NM(93), SITE(152663))) * (6.0 + (q2_90867 * 4.0))) + (q2_90867 * 9.0)))));
(void)({ const Value t234743 = p_90863; ({ const Value t234744[] = {listed({listed({Value((a2_90866 - 0.03)), Value(((y_90868 - 0.06) + j_90869))}), listed({Value((a2_90866 - 0.05)), Value(((y_90868 + 0.05) + j_90869))})}), ({ Value t234745 = listed({TX(3853), TX(3854), TX(3543)}); element(t234745, Jmod(n3_90865, 3.0)); }), Value(0.02)}; invoke(t234743, NM(156), SITE(152664), t234744, uint32_t(3)); }); });
(void)({ const Value t234746 = p_90863; ({ const Value t234747[] = {listed({listed({Value((a2_90866 + 0.03)), Value(((y_90868 - 0.06) + j_90869))}), listed({Value((a2_90866 + 0.055)), Value(((y_90868 + 0.05) + j_90869))})}), ({ Value t234748 = listed({TX(3853), TX(3854), TX(3543)}); element(t234748, Jmod(n3_90865, 3.0)); }), Value(0.02)}; invoke(t234746, NM(156), SITE(152665), t234747, uint32_t(3)); }); });
(void)({ const Value t234749 = p_90863; ({ const Value t234750[] = {Value(a2_90866), Value(((y_90868 - 0.01) + j_90869)), Value(0.034), ({ Value t234751 = listed({TX(3853), TX(3854), TX(3543)}); element(t234751, Jmod(n3_90865, 3.0)); }), Value(0.0)}; invoke(t234749, NM(80), SITE(152666), t234750, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 145737
Value w16775(const Call& c) { (void)c;     Value c2_90871 = c[0]; 
if (truthy(({ const bool t234758 = !equal(get(get(c2_90871, NM(81), SITE(152671)), NM(463), SITE(152672)), Value(1.0)); t234758 ? Value(t234758) : ({ const Value t234756 = listed({TX(1654), TX(1823), TX(3061)}); ({ const Value t234757[] = {get(get(c2_90871, NM(601), SITE(152673)), NM(897), SITE(152674))}; invoke(t234756, NM(241), SITE(152675), t234757, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_90872 = ({ const Value t234759 = c2_90871; ({ const Value t234760[] = {Value((num(element(get(get(c2_90871, NM(601), SITE(152676)), NM(417), SITE(152677)), 1.0)) - 0.1))}; invoke(t234759, NM(76), SITE(152678), t234760, uint32_t(1)); }); }); double y_90873 = ({ Value t234761 = get(get(c2_90871, NM(2067), SITE(152679)), NM(799), SITE(152680)); (num(t234761) - (0.03 * num(get(get(c2_90871, NM(2067), SITE(152681)), NM(107), SITE(152682))))); }); Value k_90874 = get(get(c2_90871, NM(2067), SITE(152683)), NM(107), SITE(152684));
{ double n3_90875 = 0.0;
for (; (n3_90875 < 5.0); (n3_90875 = (n3_90875 + 1.0))) {
{
Value u_90876 = ({ Value t234763 = get(c2_90871, NM(93), SITE(152685)); f45(t234763, 2.2, n3_90875, Value(5.0), undefined); });
(void)({ const Value t234764 = get(c2_90871, NM(571), SITE(152686)); ({ const Value t234765[] = {add(x_90872, Value(((num(u_90876) * 0.3) * num(k_90874)))), Value((y_90873 + ((num(u_90876) * 0.05) * num(k_90874)))), Value(function(w16776, "", 1, {}, 2))}; invoke(t234764, NM(6), SITE(152687), t234765, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 145745
Value w16777(const Call& c) { (void)c;     Value c2_90878 = c[0]; 
const Value t234768 = c2_90878; needObject(t234768); Value P14_90879 = get(t234768, NM(601), SITE(152689)); double u_90880 = Jmod(num(get(c2_90878, NM(93), SITE(152690))), 31.0);
if (((u_90880 > 14.0) || equal(get(P14_90879, NM(897), SITE(152691)), TX(3061)))) {
return undefined;
}
Value a2_90881 = add(get(P14_90879, NM(2079), SITE(152692)), Value(0.3)); double y_90882 = (truthy(({ const bool t234769 = equal(get(P14_90879, NM(897), SITE(152693)), TX(3796)); t234769 ? Value(t234769) : get(get(get(c2_90878, NM(601), SITE(152694)), NM(6), SITE(152695)), NM(2098), SITE(152696)); })) ? 2.42 : 2.78); double fly3_90883 = ((u_90880 > 11.0) ? ((u_90880 - 11.0) / 3.0) : 0.0); double hop2_90884 = (std::floor((u_90880 / 2.4)) * 0.09);
(void)({ const Value t234770 = get(c2_90878, NM(571), SITE(152697)); ({ const Value t234771[] = {({ const Value t234772 = c2_90878; ({ const Value t234773[] = {add(add((truthy(get(get(get(c2_90878, NM(601), SITE(152699)), NM(6), SITE(152700)), NM(2098), SITE(152701))) ? a2_90881 : add(get(P14_90879, NM(99), SITE(152698)), Value(0.4))), Value(hop2_90884)), Value((fly3_90883 * 1.6)))}; invoke(t234772, NM(76), SITE(152702), t234773, uint32_t(1)); }); }), Value(({ Value t234774 = get(get(c2_90878, NM(2067), SITE(152703)), NM(799), SITE(152704)); (num(t234774) - ((y_90882 + (fly3_90883 * 1.6)) * num(get(get(c2_90878, NM(2067), SITE(152705)), NM(107), SITE(152706))))); })), Value(function(w16778, "", 1, {Value(fly3_90883), c2_90878}, 2))}; invoke(t234770, NM(6), SITE(152707), t234771, uint32_t(3)); }); });
return undefined;
}
// function 145834
Value w16800(const Call& c) { (void)c;     Value c2_90936 = c[0]; 
return Value(!truthy(get(c2_90936, NM(1842), SITE(152817))));
}
// function 147127
Value w16976(const Call& c) { (void)c;   const double L2_91372 = num(c.fn->held_()[0]); const Value R3_91370 = c.fn->held_()[1];  Value p2_91374 = c[0]; 
{ double a2_91375 = (-0.2);
for (; (a2_91375 < L2_91372); (void)(a2_91375 = (a2_91375 + 0.5))) {
(void)({ const Value t236297 = p2_91374; ({ const Value t236298[] = {Value(a2_91375), Value((0.7 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2251), Value(double(i32((70.0 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((100.0 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((66.0 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t236297, NM(80), SITE(153733), t236298, uint32_t(5)); }); });
} }
(void)({ const Value t236299 = p2_91374; ({ const Value t236300[] = {Value(0.0), Value(0.0), Value(L2_91372), Value(0.8), TX(14963), Value(0.0)}; invoke(t236299, NM(97), SITE(153734), t236300, uint32_t(6)); }); });
(void)({ const Value t236301 = p2_91374; ({ const Value t236302[] = {Value(0.0), Value(0.2), Value(L2_91372), Value(0.3), TX(2495), Value(0.0)}; invoke(t236301, NM(97), SITE(153735), t236302, uint32_t(6)); }); });
(void)({ const Value t236303 = p2_91374; ({ const Value t236304[] = {Value(0.0), Value(0.26), Value(L2_91372), Value(0.05), TX(3850), Value(0.0)}; invoke(t236303, NM(97), SITE(153736), t236304, uint32_t(6)); }); });
{ double a2_91376 = 0.1;
for (; (a2_91376 < L2_91372); (void)(a2_91376 = (a2_91376 + 1.5))) {
(void)({ const Value t236306 = p2_91374; ({ const Value t236307[] = {Value(a2_91376), Value(0.0), Value(0.06), Value(2.1), TX(2404), Value(0.0)}; invoke(t236306, NM(97), SITE(153737), t236307, uint32_t(6)); }); });
} }
{ double y_91377 = 0.55;
for (; (y_91377 < 2.1); (void)(y_91377 = (y_91377 + 0.13))) {
(void)({ const Value t236309 = p2_91374; ({ const Value t236310[] = {listed({listed({Value(0.0), Value(y_91377)}), listed({Value(L2_91372), Value(y_91377)})}), TX(14964), Value(0.007)}; invoke(t236309, NM(156), SITE(153738), t236310, uint32_t(3)); }); });
} }
{ double a2_91378 = 0.0;
for (; (a2_91378 < L2_91372); (void)(a2_91378 = (a2_91378 + 0.13))) {
(void)({ const Value t236312 = p2_91374; ({ const Value t236313[] = {listed({listed({Value(a2_91378), Value(0.5)}), listed({Value(a2_91378), Value(2.1)})}), TX(14965), Value(0.006)}; invoke(t236312, NM(156), SITE(153739), t236313, uint32_t(3)); }); });
} }
(void)({ const Value t236314 = p2_91374; ({ const Value t236315[] = {Value((L2_91372 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(3877)}; invoke(t236314, NM(97), SITE(153740), t236315, uint32_t(5)); }); });
(void)({ const Value t236316 = p2_91374; ({ const Value t236317[] = {TX(14966), Value(((L2_91372 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(13197), TX(34), Value(600.0)}; invoke(t236316, NM(93), SITE(153741), t236317, uint32_t(7)); }); });
(void)({ const Value t236318 = p2_91374; ({ const Value t236319[] = {TX(14967), Value(((L2_91372 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(2404)}; invoke(t236318, NM(93), SITE(153742), t236319, uint32_t(5)); }); });
return undefined;
}
// whoFor 148524
Value w17093(const Call& c) { (void)c;     Value a2_91713 = c[0]; 
Value w_91714 = ({ Value t236941 = made(SHAPE(2379), {element(a2_91713, 3.0), element(a2_91713, 2.0), element(a2_91713, 3.0), element(a2_91713, 3.0)}); element(t236941, element(a2_91713, 0.0)); });
return (equal(w_91714, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_91714);
}
// function 148838
Value w17107(const Call& c) { (void)c;     Value p2_91741 = c[0]; 
return ({ const Value t236967 = p2_91741; ({ const Value t236968[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(13147), Value(1.0), Value(0.004)}; invoke(t236967, NM(97), SITE(154124), t236968, uint32_t(7)); }); });
}
// function 148890
Value w17121(const Call& c) { (void)c;   const Value x_91773 = c.fn->held_()[0];  Value p_91779 = c[0]; 
return ({ const Value t237068 = p_91779; ({ const Value t237069[] = {Value((num(x_91773) - 0.5)), Value(0.0), Value(function(w17122, "", 1, {}, 2))}; invoke(t237068, NM(404), SITE(154202), t237069, uint32_t(3)); }); });
}
// at 148975
Value w17152(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91857 = c.fn->held_()[0]; const Value t0_91858 = c.fn->held_()[1]; const double x_91856 = num(c.fn->held_()[2]);  Value t_91860 = c[0]; 
return made(SHAPE(2388), {({ const Value t237258 = w_91857; ({ const Value t237259[] = {t_91860}; invoke(t237258, NM(6), SITE(154371), t237259, uint32_t(1)); }); }), made(SHAPE(2397), {(less(t_91860, add(t0_91858, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_91860, add(t0_91858, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t237260[] = {t_91860, t0_91858, add(t0_91858, Value(1.8))}; call(G.on9_4650, undefined, t237260, uint32_t(3)); })) ? listed({Value(function(w17153, "", 1, {t_91860, t0_91858, Value(x_91856)}, 2))}) : Value(array()))});
}
// function 149082
Value w17182(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91951 = c[0]; 
const Value t237527 = c2_91951; needObject(t237527); Value P14_91952 = get(t237527, NM(601), SITE(154574)); Value g_91953 = ({ const Value t237528[] = {get(c2_91951, NM(878), SITE(154575)), Value((num(get(P14_91952, NM(37), SITE(154576))) - 0.5))}; construct(G.Way2_4405, t237528, uint32_t(2)); }); Value h4_91954 = ({ const Value t237529[] = {TX(2707), get(P14_91952, NM(420), SITE(154577))}; construct(G.Way2_4405, t237529, uint32_t(2)); }); Value a2_91955 = get(P14_91952, NM(3691), SITE(154578));
(void)({ const Value t237532 = ({ const Value t237530 = g_91953; ({ const Value t237531[] = {a2_91955, Value(1.35)}; invoke(t237530, NM(886), SITE(154579), t237531, uint32_t(2)); }); }); ({ const Value t237533[] = {Value(1.0)}; invoke(t237532, NM(613), SITE(154580), t237533, uint32_t(1)); }); });
Value t0_91956 = get(g_91953, NM(93), SITE(154581));
(void)({ const Value t237542 = ({ const Value t237540 = ({ const Value t237538 = ({ const Value t237536 = ({ const Value t237534 = g_91953; ({ const Value t237535[] = {TX(45), Value(3.0)}; invoke(t237534, NM(890), SITE(154582), t237535, uint32_t(2)); }); }); ({ const Value t237537[] = {TX(907), Value(0.8)}; invoke(t237536, NM(890), SITE(154583), t237537, uint32_t(2)); }); }); ({ const Value t237539[] = {TX(728), Value(3.0)}; invoke(t237538, NM(890), SITE(154584), t237539, uint32_t(2)); }); }); ({ const Value t237541[] = {Value((num(get(P14_91952, NM(37), SITE(154585))) - 0.5)), Value(1.35)}; invoke(t237540, NM(886), SITE(154586), t237541, uint32_t(2)); }); }); ({ const Value t237543[] = {Value(1.0)}; invoke(t237542, NM(82), SITE(154587), t237543, uint32_t(1)); }); });
(void)({ const Value t237552 = ({ const Value t237550 = ({ const Value t237548 = ({ const Value t237546 = ({ const Value t237544 = h4_91954; ({ const Value t237545[] = {Value((num(t0_91956) - 0.3))}; invoke(t237544, NM(903), SITE(154588), t237545, uint32_t(1)); }); }); ({ const Value t237547[] = {Value((-1.0))}; invoke(t237546, NM(613), SITE(154589), t237547, uint32_t(1)); }); }); ({ const Value t237549[] = {TX(922), Value(3.0)}; invoke(t237548, NM(890), SITE(154590), t237549, uint32_t(2)); }); }); ({ const Value t237551[] = {TX(901), Value(4.2), made(SHAPE(95), {TX(4026), TX(402)})}; invoke(t237550, NM(890), SITE(154591), t237551, uint32_t(3)); }); }); invoke(t237552, NM(82), SITE(154592), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t237553[] = {g_91953, h4_91954}; call(G.long_4652, undefined, t237553, uint32_t(2)); }), listed({listed({add(t0_91956, Value(0.2)), TX(3060), TX(15031)}), listed({add(t0_91956, Value(3.2)), TX(2707), TX(15056)})}), Value(array()), Value(function(w17183, "at", 1, {h4_91954, g_91953}, 2))});
}
// function 149354
Value w17245(const Call& c) { (void)c;   const Value file2_92077 = c.fn->held_()[0];  Value r_92081 = c[0]; 
if (!truthy(get(r_92081, NM(1220), SITE(154841)))) {
throw Thrown{({ Value t237828 = add(file2_92077, TX(183)); add(t237828, get(r_92081, NM(2351), SITE(154842))); })};
}
return ({ const Value t237829 = r_92081; invoke(t237829, NM(3381), SITE(154843), nullptr, uint32_t(0)); });
}
// VOICE3 149916
Value w17304(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92268 = c[0]; 
return (truthy(element(G.OWN9_4603, room7_92268)) ? ({ const Value t238470 = get(element(G.OWN9_4603, room7_92268), NM(1322), SITE(155430)); truthy(t238470) ? t238470 : get(element(G.OWN9_4603, room7_92268), NM(2052), SITE(155431)); }) : room7_92268);
}
// floor8 150766
Value w17463(const Call& c) { Globals& G = *now_; (void)c;     Value p_92708 = c[0]; Value G14_92709 = c[1]; Value m3_92710 = c[2]; Value t240090 = c[3]; if (t240090.undef()) t240090 = Value(1.0); Value u_92711 = t240090; 
if (less(get(m3_92710, NM(2056), SITE(157054)), Value(0.05), 1)) {
{
double r_92712 = (0.06 + (0.15 * num(get(m3_92710, NM(2056), SITE(157055)))));
(void)({ const Value t240091 = p_92708; ({ const Value t240092[] = {get(G14_92709, NM(1805), SITE(157056)), Value(0.012), Value((r_92712 * num(u_92711))), Value(((0.02 * num(u_92711)) + 0.004)), TX(15130), Value(0.0)}; invoke(t240091, NM(586), SITE(157057), t240092, uint32_t(6)); }); });
(void)({ const Value t240093 = p_92708; ({ const Value t240094[] = {Value((num(get(G14_92709, NM(1805), SITE(157058))) - (r_92712 * 0.3))), Value(0.018), Value((r_92712 * 0.3)), Value(0.005), TX(15131), Value(0.0)}; invoke(t240093, NM(586), SITE(157059), t240094, uint32_t(6)); }); });
if (less(get(m3_92710, NM(2056), SITE(157060)), Value(0.4), 1)) {
(void)({ const Value t240095 = p_92708; ({ const Value t240096[] = {add(get(G14_92709, NM(1805), SITE(157061)), Value((r_92712 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(15132), Value(0.0)}; invoke(t240095, NM(586), SITE(157062), t240096, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_92710, NM(1439), SITE(157063)))) {
{
Value x_92713 = (equal(get(G14_92709, NM(9), SITE(157066)), TX(1209)) ? add(get(G14_92709, NM(1805), SITE(157064)), Value(0.1)) : Value((num(get(G14_92709, NM(507), SITE(157065))) - 0.42)));
(void)({ const Value t240097 = p_92708; ({ const Value t240098[] = {x_92713, Value(0.01), Value(0.19), Value(0.02), TX(15133), Value(0.0)}; invoke(t240097, NM(586), SITE(157067), t240098, uint32_t(6)); }); });
(void)({ const Value t240099 = p_92708; ({ const Value t240100[] = {add(x_92713, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(15134), Value(0.0)}; invoke(t240099, NM(586), SITE(157068), t240100, uint32_t(6)); }); });
(void)({ const Value t240101 = p_92708; ({ const Value t240102[] = {Value((num(x_92713) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(15135), Value(0.0)}; invoke(t240101, NM(586), SITE(157069), t240102, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92710, NM(57), SITE(157070)))) {
{
(void)({ const Value t240103 = p_92708; ({ const Value t240104[] = {get(G14_92709, NM(204), SITE(157071)), Value(0.01), Value(0.06), Value(0.011), TX(15136), Value(0.0)}; invoke(t240103, NM(586), SITE(157072), t240104, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92710, NM(1355), SITE(157073)))) {
for (Walk t240105(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t240105.next();) { const Value t240106 = listOf(t240105.now()); Value a2_92714 = element(t240106, 0.0); Value r_92715 = element(t240106, 1.0);
(void)({ const Value t240107 = p_92708; ({ const Value t240108[] = {({ const Value t240109[] = {({ Value t240110 = get(get(G14_92709, NM(508), SITE(157074)), NM(0), SITE(157075)); add(t240110, get(get(G14_92709, NM(508), SITE(157076)), NM(97), SITE(157077))); }), Value(({ Value t240111 = get(get(G14_92709, NM(330), SITE(157078)), NM(0), SITE(157079)); (num(t240111) - num(get(get(G14_92709, NM(330), SITE(157080)), NM(97), SITE(157081)))); })), a2_92714}; call(G.mix29_4705, undefined, t240109, uint32_t(3)); }), Value(0.008), r_92715, Value(0.008), TX(4787), Value(0.0)}; invoke(t240107, NM(586), SITE(157082), t240108, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92710, NM(2137), SITE(157083)))) {
(void)({ const Value t240112 = p_92708; ({ const Value t240113[] = {Value((num(get(({ const Value t240114[] = {G14_92709}; call(G.pipe5_4711, undefined, t240114, uint32_t(1)); }), NM(0), SITE(157084))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(15137), Value(0.0)}; invoke(t240112, NM(586), SITE(157085), t240113, uint32_t(6)); }); });
}
return undefined;
}
// constructor 151353
Value w17549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_92929 = c[0]; Value el2_92930 = c[1]; Value snd_92931 = c[2]; 
(void)({ const Value t240502 = app_92929; set(self, NM(3283), t240502, SITE(157380)); t240502; });
(void)({ const Value t240503 = el2_92930; set(self, NM(290), t240503, SITE(157381)); t240503; });
(void)({ const Value t240504 = snd_92931; set(self, NM(870), t240504, SITE(157382)); t240504; });
Value b_92932 = ({ const Value t240507 = ({ const Value t240505 = global(NM(30), SITE(157383)); ({ const Value t240506[] = {TX(15194)}; invoke(t240505, NM(591), SITE(157384), t240506, uint32_t(1)); }); }); set(self, NM(204), t240507, SITE(157385)); t240507; });
(void)({ const Value t240508 = TX(15195); set(b_92932, NM(2209), t240508, SITE(157386)); t240508; });
(void)({ const Value t240509 = TX(15196); set(b_92932, NM(2214), t240509, SITE(157387)); t240509; });
(void)({ const Value t240512 = ({ const Value t240510 = b_92932; ({ const Value t240511[] = {TX(2250)}; invoke(t240510, NM(2232), SITE(157388), t240511, uint32_t(1)); }); }); set(self, NM(1956), t240512, SITE(157389)); t240512; });
(void)({ const Value t240516 = ({ const Value t240513[] = {({ const Value t240514 = b_92932; ({ const Value t240515[] = {TX(303)}; invoke(t240514, NM(2232), SITE(157390), t240515, uint32_t(1)); }); }), made(SHAPE(2457), {Value(function(w17550, "now", 0, {self}, 2)), Value(function(w17551, "sound", 0, {snd_92931}, 2)), Value(function(w17552, "hold", 0, {snd_92931}, 2)), Value(function(w17553, "tick", 1, {snd_92931}, 2))})}; construct(G.Film_4750, t240513, uint32_t(2)); }); set(self, NM(484), t240516, SITE(157391)); t240516; });
(void)({ Value t240518 = get(self, NM(484), SITE(157392)); ({ const Value t240517 = Value(function(w17554, "", 1, {app_92929, self}, 2)); set(t240518, NM(3711), t240517, SITE(157393)); t240517; }); });
(void)({ const Value t240519 = b_92932; ({ const Value t240520[] = {TX(4120), Value(function(w17555, "", 1, {self}, 2))}; invoke(t240519, NM(2215), SITE(157394), t240520, uint32_t(2)); }); });
return self;
}
// function 151511
Value w17585(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93014 = c.fn->held_()[0]; const Value r_93018 = c.fn->held_()[1]; const Value a2_93016 = c.fn->held_()[2]; const Value y_93017 = c.fn->held_()[3];   
(void)({ const Value t240760 = get(p_93014, NM(0), SITE(157568)); invoke(t240760, NM(132), SITE(157569), nullptr, uint32_t(0)); });
{ double i_93019 = 0.0;
for (; (i_93019 <= 28.0); (i_93019 = (i_93019 + 1.0))) {
{
double e_93020 = ({ double t240762 = (i_93019 / 28.0); (t240762 * num(G.TAU78_4757)); }); double q2_93021 = (num(r_93018) * ({ double t240763 = (1.0 + (0.12 * std::sin(num(add(Value((e_93020 * 3.0)), a2_93016))))); (t240763 + (0.07 * std::sin(((e_93020 * 5.0) + (num(r_93018) * 9.0))))); }));
(void)({ const Value t240764 = get(p_93014, NM(0), SITE(157570)); ({ const Value t240765[] = {add(a2_93016, Value((std::cos(e_93020) * q2_93021))), add(y_93017, Value(((std::sin(e_93020) * q2_93021) * 0.13)))}; invoke(t240764, NM(138), SITE(157571), t240765, uint32_t(2)); }); });
}
} }
(void)({ const Value t240766 = get(p_93014, NM(0), SITE(157572)); invoke(t240766, NM(137), SITE(157573), nullptr, uint32_t(0)); });
(void)({ const Value t240767 = TX(15205); set(get(p_93014, NM(0), SITE(157574)), NM(49), t240767, SITE(157575)); t240767; });
(void)({ const Value t240768 = get(p_93014, NM(0), SITE(157576)); invoke(t240768, NM(134), SITE(157577), nullptr, uint32_t(0)); });
return undefined;
}
// sign 151934
Value w17635(const Call& c) { (void)c;     Value l_93290 = c[0]; 
return Value(((num(({ Value t241372 = get(element(l_93290, 2.0), NM(191), SITE(157863)); add(t241372, get(element(l_93290, 3.0), NM(191), SITE(157864))); })) / 2.0) + 0.1));
}
// show 152335
Value w17691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93470 = c[0]; 
Value s2_93471 = get(self, NM(1094), SITE(158266));
if (equal(get(s2_93471, NM(897), SITE(158267)), p_93470)) {
return undefined;
}
(void)({ const Value t241960 = (less(get(s2_93471, NM(557), SITE(158270)), Value(0.5), 1) ? get(s2_93471, NM(897), SITE(158268)) : get(s2_93471, NM(359), SITE(158269))); set(s2_93471, NM(359), t241960, SITE(158271)); t241960; });
(void)({ const Value t241961 = get(self, NM(3742), SITE(158272)); set(s2_93471, NM(3743), t241961, SITE(158273)); t241961; });
(void)({ const Value t241962 = p_93470; set(s2_93471, NM(897), t241962, SITE(158274)); t241962; });
(void)({ const double t241963 = (truthy(get(self, NM(497), SITE(158275))) ? 1.0 : 0.0); set(s2_93471, NM(557), Value(t241963), SITE(158276)); t241963; });
(void)({ const Value t241964 = null; set(self, NM(3742), t241964, SITE(158277)); t241964; });
return undefined;
}
// function 152444
Value w17700(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at11_93489 = c.fn->held_()[0];   
return Value((num(at11_93489) - num(get(self, NM(93), SITE(158438)))));
}
// place 152557
Value w17714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93551 = c[0]; 
const Value t242253 = self; needObject(t242253); Value L2_93552 = get(t242253, NM(190), SITE(158589)); Value pd_93553 = get(t242253, NM(3747), SITE(158590)); Value q2_93554 = element(G.PLACES7_4809, id_93551); Value b_93555 = ({ const Value t242254 = q2_93554; ({ const Value t242255[] = {get(L2_93552, NM(141), SITE(158591)), get(self, NM(755), SITE(158592))}; invoke(t242254, NM(204), SITE(158593), t242255, uint32_t(2)); }); }); double z_93556 = (equal(id_93551, TX(2782)) ? 0.6 : 1.0); double k_93557 = (num(get(L2_93552, NM(3748), SITE(158594))) * num(pd_93553)); double hi_93558 = ({ double t242259 = G.HIGH8_4765; Jmin(t242259, ((({ double t242258 = ({ double t242257 = ({ Value t242256 = get(get(L2_93552, NM(2491), SITE(158595)), NM(155), SITE(158596)); (num(t242256) / num(get(L2_93552, NM(305), SITE(158597)))); }); Jmax(t242257, num((truthy(get(self, NM(423), SITE(158599))) ? Value(0.0) : get(L2_93552, NM(798), SITE(158598))))); }); (t242258 / num(get(L2_93552, NM(3748), SITE(158600)))); }) / z_93556) + 0.3)); }); double lo_93559 = ({ double t242260 = G.DEEP5_4766; Jmax(t242260, (((-num(get(L2_93552, NM(3077), SITE(158601)))) / z_93556) - 0.3)); }); Value c2_93560 = ({ const Value t242261 = self; ({ const Value t242262[] = {Value((({ Value t242263 = element(b_93555, 1.0); (num(t242263) - num(element(b_93555, 0.0))); }) * k_93557)), Value(((hi_93558 - lo_93559) * k_93557))}; invoke(t242261, NM(1461), SITE(158602), t242262, uint32_t(2)); }); }); Value x_93561 = ({ const Value t242264 = c2_93560; ({ const Value t242265[] = {TX(304)}; invoke(t242264, NM(592), SITE(158603), t242265, uint32_t(1)); }); }); Value p_93562 = ({ const Value t242266[] = {x_93561, Value(k_93557)}; construct(G.Pen5_4812, t242266, uint32_t(2)); });
(void)({ const Value t242267 = p_93562; ({ const Value t242268[] = {Value(((-num(element(b_93555, 0.0))) * k_93557)), Value((hi_93558 * k_93557)), Value(function(w17715, "", 1, {q2_93554, b_93555, self}, 2))}; invoke(t242267, NM(6), SITE(158604), t242268, uint32_t(3)); }); });
return made(SHAPE(2477), {c2_93560, b_93555, Value(hi_93558), Value(lo_93559)});
}
// function 152792
Value w17726(const Call& c) { Globals& G = *now_; (void)c;     Value __93687 = c[0]; Value i_93688 = c[1]; 
return listed({({ const Value t242710[] = {Value(1.0), i_93688}; call(G.hash_29, undefined, t242710, uint32_t(2)); }), ({ const Value t242711[] = {Value(2.0), i_93688}; call(G.hash_29, undefined, t242711, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t242712[] = {Value(3.0), i_93688}; call(G.hash_29, undefined, t242712, uint32_t(2)); })), 2.4))))});
}
// function 153583
Value w17851(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_94162 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_94163 = c[0]; 
return ({ const Value t243805 = self; ({ const Value t243806[] = {p2_94163, i_94162->v}; invoke(t243805, NM(786), SITE(159815), t243806, uint32_t(2)); }); });
}
// function 154735
Value w18017(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94783 = c.fn->held_()[0]; const bool up6_94785 = truthy(c.fn->held_()[1]);  Value p2_94788 = c[0]; 
(void)({ const Value t245278 = p2_94788; ({ const Value t245279[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t245278, NM(281), SITE(160538), t245279, uint32_t(4)); }); });
bool sits_94789 = (less(t_94783, Value(4.3), 1) && less(t_94783, Value(7.0), 0));
if (sits_94789) {
(void)({ const Value t245280 = p2_94788; ({ const Value t245281[] = {Value(0.62), Value(0.03), Value(function(w18018, "", 1, {t_94783}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t245282[] = {Value(0.62), Value(1.0), Value(({ Value t245285 = ({ const Value t245283[] = {t_94783, Value(4.3), Value(4.6)}; call(G.st3_4843, undefined, t245283, uint32_t(3)); }); (num(t245285) * (1.0 - num(({ const Value t245284[] = {t_94783, Value(6.75), Value(7.0)}; call(G.st3_4843, undefined, t245284, uint32_t(3)); })))); }))}; call(G.mix37_4888, undefined, t245282, uint32_t(3)); }))))}; invoke(t245280, NM(404), SITE(160539), t245281, uint32_t(6)); }); });
} else {
(void)({ const Value t245286[] = {p2_94788, made(SHAPE(2515), {t_94783, (up6_94785 ? TX(771) : Value(0.0)), Value((up6_94785 ? 1.0 : 0.0)), Value(((up6_94785 || (less(t_94783, Value(7.4), 1) && less(t_94783, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_94785 ? 1.0 : 0.0)), Value((less(t_94783, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t245287[] = {Value((num(t_94783) * 2.4))}; call(G.sin9_4891, undefined, t245287, uint32_t(1)); })))) : (up6_94785 ? 0.0 : (0.35 * (1.0 - num(({ const Value t245288[] = {t_94783, Value(8.4), Value(9.2)}; call(G.st3_4843, undefined, t245288, uint32_t(3)); })))))))})}; call(G.dog2_3758, undefined, t245286, uint32_t(2)); });
}
return undefined;
}
// kid 154844
Value w18035(const Call& c) { (void)c;     Value q2_94837 = c[0]; 
return made(SHAPE(2518), {Value(8.6), Value(9.0), listed({TX(150), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(965), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3642), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(965), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3642), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(965), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3642), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4133), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6222), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w18036, "live", 2, {}, 2)), Value(function(w18043, "over", 1, {}, 2))});
}
// function 155233
Value w18103(const Call& c) { (void)c;   const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); const double Y_94982 = num(c.fn->held_()[2]);  Value p2_95004 = c[0]; 
(void)({ const Value t245986 = p2_95004; ({ const Value t245987[] = {Value(0.0), Value(0.0), Value(W6_94983), Value(H5_94984), TX(15656), Value(0.0)}; invoke(t245986, NM(97), SITE(160779), t245987, uint32_t(6)); }); });
{ double i_95005 = 0.0;
for (; ((i_95005 * 0.19) < H5_94984); (i_95005 = (i_95005 + 1.0))) {
(void)({ const Value t245989 = p2_95004; ({ const Value t245990[] = {listed({listed({Value(0.0), Value(((i_95005 * 0.19) - Y_94982))}), listed({Value(W6_94983), Value(((i_95005 * 0.19) - Y_94982))})}), TX(15657), Value(0.004)}; invoke(t245989, NM(156), SITE(160780), t245990, uint32_t(3)); }); });
} }
return undefined;
}
// function 155402
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value l_95088 = c[0]; 
return ({ const Value t246203 = l_95088; !truthy(t246203) ? t246203 : ({ const Value t246202[] = {l_95088}; call(G.useHorns2_4237, undefined, t246202, uint32_t(1)); }); });
}
// function 155556
Value w18163(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(469), SITE(161199))) ? ({ const Value t246395 = self; invoke(t246395, NM(857), SITE(161197), nullptr, uint32_t(0)); }) : ({ const Value t246396 = self; ({ const Value t246397[] = {Value(true)}; invoke(t246396, NM(271), SITE(161198), t246397, uint32_t(1)); }); }));
}
// box 155789
Value w18203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95204 = c[0]; Value t246789 = c[1]; if (t246789.undef()) t246789 = get(g_95204, NM(1843), SITE(161678)); Value rows2_95205 = t246789; 
if (equal(get(g_95204, NM(9), SITE(161679)), TX(2773))) {
return ({ const Value t246790 = self; ({ const Value t246791[] = {g_95204}; invoke(t246790, NM(3766), SITE(161680), t246791, uint32_t(1)); }); });
}
return glue({TX(15944), (truthy(get(g_95204, NM(1301), SITE(161681))) ? TX(15945) : TX(26)), TX(4409), (truthy(get(g_95204, NM(1829), SITE(161683))) ? glue({TX(15946), ({ const Value t246792[] = {get(g_95204, NM(1829), SITE(161682))}; call(G.h3_4931, undefined, t246792, uint32_t(1)); }), TX(15947)}) : TX(26)), (truthy(get(g_95204, NM(60), SITE(161685))) ? glue({TX(14529), ({ const Value t246793[] = {get(g_95204, NM(60), SITE(161684))}; call(G.h3_4931, undefined, t246793, uint32_t(1)); }), TX(4446)}) : TX(26)), ({ const Value t246796 = ({ const Value t246794 = rows2_95205; ({ const Value t246795[] = {Value(function(w18204, "", 1, {self}, 2))}; invoke(t246794, NM(41), SITE(161686), t246795, uint32_t(1)); }); }); ({ const Value t246797[] = {TX(26)}; invoke(t246796, NM(42), SITE(161687), t246797, uint32_t(1)); }); }), TX(4392)});
}
// function 155905
Value w18261(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys3_95322 = c.fn->held_()[0]; const Value c2_95321 = c.fn->held_()[1]; const bool shift_95325 = truthy(c.fn->held_()[2]);  const Value t247184 = listOf(c[0]); Value n3_95328 = element(t247184, 0.0); Value t_95329 = element(t247184, 1.0); 
return glue({TX(15968), (truthy(keys3_95322) ? TX(26) : ({ const Value t247185 = self; ({ const Value t247186[] = {n3_95328, c2_95321, Value(shift_95325)}; invoke(t247185, NM(3769), SITE(162053), t247186, uint32_t(3)); }); })), TX(14529), t_95329, TX(16004)});
}
// function 156098
Value w18317(const Call& c) { (void)c;   const Value c2_95440 = c.fn->held_()[0];  Value b_95441 = c[0]; 
return Value(({ Value t247553 = get(b_95441, NM(78), SITE(162451)); equal(t247553, get(c2_95440, NM(78), SITE(162452))); }));
}
// handDown 156752
Value w18364(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_4976) {
return undefined;
}
(void)(G.handSelf_5020 = false);
(void)(G.handOff_5019 = G.handOn_5017);
(void)({ const Value t247925[] = {Value(!truthy(G.handOn_5017))}; call(G.hand4_5021, undefined, t247925, uint32_t(1)); });
(void)(G.handAt_5018 = ({ const Value t247926 = global(NM(997), SITE(162781)); invoke(t247926, NM(907), SITE(162782), nullptr, uint32_t(0)); }));
return undefined;
}
// muchKey 157037
Value w18426(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(288), SITE(163013)), TX(2607)) ? TX(16224) : (equal(get(G.S36_4966, NM(288), SITE(163012)), TX(15)) ? TX(16225) : TX(26)));
}
// function 157226
Value w18454(const Call& c) { (void)c;     Value n3_95567 = c[0]; Value v_95568 = c[1]; 
return (truthy(({ const Value t248265 = global(NM(126), SITE(163105)); ({ const Value t248266[] = {n3_95567}; invoke(t248265, NM(1505), SITE(163106), t248266, uint32_t(1)); }); })) ? n3_95567 : listed({v_95568, n3_95567}));
}
// function 157291
Value w18498(const Call& c) { Globals& G = *now_; (void)c;     Value p_95634 = c[0]; Value i_95635 = c[1]; 
return ({ const Value t248569[] = {p_95634, i_95635, TX(35)}; call(G.padPart_5107, undefined, t248569, uint32_t(3)); });
}
// sound 157349
Value w18524(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248657 = ({ const bool t248652 = ((equal(get(G.S36_4966, NM(2189), SITE(163482)), Value(0.9)) && !truthy(get(G.S36_4966, NM(692), SITE(163483)))) && !truthy(get(G.S36_4966, NM(2197), SITE(163484)))); !t248652 ? Value(t248652) : ({ const Value t248650 = ({ const Value t248648 = global(NM(2), SITE(163485)); ({ const Value t248649[] = {G.TALKS_4965}; invoke(t248648, NM(415), SITE(163486), t248649, uint32_t(1)); }); }); ({ const Value t248651[] = {Value(function(w18525, "", 1, {}, 2))}; invoke(t248650, NM(268), SITE(163487), t248651, uint32_t(1)); }); }); }); !truthy(t248657) ? t248657 : ({ const Value t248655 = ({ const Value t248653 = global(NM(2), SITE(163488)); ({ const Value t248654[] = {G.MIX2_4962}; invoke(t248653, NM(415), SITE(163489), t248654, uint32_t(1)); }); }); ({ const Value t248656[] = {Value(function(w18526, "", 1, {}, 2))}; invoke(t248655, NM(268), SITE(163490), t248656, uint32_t(1)); }); }); });
}
// aid 157706
Value w18566(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95700 = c[0]; 
return ({ const Value t248938[] = {a2_95700}; call(G.helped_5001, undefined, t248938, uint32_t(1)); });
}
// function 158118
Value w18667(const Call& c) { Globals& G = *now_; (void)c;     Value v_95768 = c[0]; Value ix_95769 = c[1]; Value nr_95770 = c[2]; 
if ((Jmod(num(nr_95770), 2.0) == 0.0)) {
(void)({ const Value t249247 = G.traces_4955; ({ const Value t249248[] = {v_95768, ix_95769, Value(equal(get(G.S36_4966, NM(988), SITE(163989)), TX(2058)))}; invoke(t249247, NM(5), SITE(163990), t249248, uint32_t(3)); }); });
}
Value t_95771 = element(v_95768, get(ix_95769, NM(93), SITE(163991))); Value k_95772 = element(v_95768, get(ix_95769, NM(1739), SITE(163992))); double goal_95773 = (less(get(G.U_107, NM(107), SITE(163993)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_95771, get(G.trip2_5165, NM(93), SITE(163994)), 0)) {
(void)({ const double t249249 = 0.0; set(G.trip2_5165, NM(1145), Value(t249249), SITE(163995)); t249249; });
}
if (less(k_95772, Value(1.0), 0)) {
{
(void)({ const double t249250 = 0.0; set(G.trip2_5165, NM(1145), Value(t249250), SITE(163996)); t249250; });
(void)({ const double t249251 = 0.0; set(G.trip2_5165, NM(38), Value(t249251), SITE(163997)); t249251; });
}
} else {
{
if (!truthy(get(G.trip2_5165, NM(1145), SITE(163998)))) {
{
(void)({ const Value t249252 = t_95771; set(G.trip2_5165, NM(1145), t249252, SITE(163999)); t249252; });
(void)({ const Value t249253 = null; set(G.trip2_5165, NM(907), t249253, SITE(164000)); t249253; });
}
}
if ((looseEqual(get(G.trip2_5165, NM(907), SITE(164001)), null) && less(k_95772, Value(goal_95773), 3))) {
(void)({ Value t249259 = G.trip2_5165; ({ const double t249258 = ({ Value t249257 = (less(get(G.trip2_5165, NM(107), SITE(164006)), Value(goal_95773), 0) ? ({ Value t249256 = get(G.trip2_5165, NM(93), SITE(164002)); add(t249256, Value(({ double t249255 = ({ double t249254 = (num(t_95771) - num(get(G.trip2_5165, NM(93), SITE(164003)))); (t249254 * (goal_95773 - num(get(G.trip2_5165, NM(107), SITE(164004))))); }); (t249255 / Jmax(0.001, (num(k_95772) - num(get(G.trip2_5165, NM(107), SITE(164005)))))); }))); }) : t_95771); (num(t249257) - num(get(G.trip2_5165, NM(1145), SITE(164007)))); }); set(t249259, NM(907), Value(t249258), SITE(164008)); t249258; }); });
}
(void)({ Value t249261 = G.trip2_5165; ({ const double t249260 = Jmax(num(get(G.trip2_5165, NM(38), SITE(164009))), num(k_95772)); set(t249261, NM(38), Value(t249260), SITE(164010)); t249260; }); });
}
}
(void)({ const Value t249262 = t_95771; set(G.trip2_5165, NM(93), t249262, SITE(164011)); t249262; });
(void)({ const Value t249263 = k_95772; set(G.trip2_5165, NM(107), t249263, SITE(164012)); t249263; });
return undefined;
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f36, "townfolk.js:54 of2"},
{(const void*)f56, "shadows.js:6 u"},
{(const void*)f62, "shadows.js:27 out7"},
{(const void*)f68, "shadows.js:40 turn4"},
{(const void*)f82, "leafwork.js:28 P14"},
{(const void*)w131, "form.js:50 function"},
{(const void*)f134, "water.js:87 chop"},
{(const void*)f136, "waterface.js:8 at11"},
{(const void*)w147, "waterface.js:36 function"},
{(const void*)f206, "alpsview.js:106 P14"},
{(const void*)f220, "germanyland.js:77 hut2"}, {(const void*)w220, "germanyland.js:77 hut2"},
{(const void*)f322, "road.js:31 near11"},
{(const void*)w643, "wildkin.js:16 on"},
{(const void*)w715, "stationroom.js:89 function"},
{(const void*)f728, "roadstop.js:19 run9"},
{(const void*)f772, "restplace.js:22 slab2"}, {(const void*)w772, "restplace.js:22 slab2"},
{(const void*)g831, "stationlocal.js:55 function"}, {(const void*)w831, "stationlocal.js:55 function"},
{(const void*)g965, "stationlocal.js:131 function"}, {(const void*)w965, "stationlocal.js:131 function"},
{(const void*)g999, "stationlocal.js:159 function"}, {(const void*)w999, "stationlocal.js:159 function"},
{(const void*)w1030, "stationwild.js:17 function"},
{(const void*)g1046, "stationwild.js:20 function"}, {(const void*)w1046, "stationwild.js:20 function"},
{(const void*)g1079, "stationwild.js:36 function"}, {(const void*)w1079, "stationwild.js:36 function"},
{(const void*)w1084, "stationwild.js:39 function"},
{(const void*)w1094, "stationwild.js:42 function"},
{(const void*)g1118, "stationwild.js:55 function"}, {(const void*)w1118, "stationwild.js:55 function"},
{(const void*)w1205, "stationrest.js:58 function"},
{(const void*)f1427, "africabeasts.js:97 neck"},
{(const void*)f1434, "africabeasts.js:103 limb6"},
{(const void*)w1499, "carart.js:1189 go4"},
{(const void*)w1504, "carart.js:1203 function"},
{(const void*)w1563, "carart.js:1340 function"},
{(const void*)w1631, "roadcut.js:21 function"},
{(const void*)w1635, "roadcut.js:30 function"},
{(const void*)f1707, "roadpaint.js:61 to"},
{(const void*)g1774, "cloudpaint.js:188 shape4"}, {(const void*)w1774, "cloudpaint.js:188 shape4"},
{(const void*)g1811, "weather.js:160 fetchLive"}, {(const void*)w1811, "weather.js:160 fetchLive"},
{(const void*)w1850, "light.js:123 function"},
{(const void*)f1863, "lightview.js:28 cone"},
{(const void*)f1897, "roadview.js:316 mouth"},
{(const void*)f1978, "roadview.js:456 rested"}, {(const void*)w1978, "roadview.js:456 rested"},
{(const void*)f2001, "roadview.js:493 h5"},
{(const void*)f2005, "roadview.js:502 face4"},
{(const void*)w2120, "roadview.js:172 keep"},
{(const void*)w2235, "alpsland.js:65 function"},
{(const void*)f2256, "nevadaview.js:74 haze2"},
{(const void*)w2388, "nevadaland.js:177 function"},
{(const void*)w2420, "nevadacity.js:141 function"},
{(const void*)w2543, "africamarket.js:69 function"},
{(const void*)f2608, "asiaview.js:162 path4"},
{(const void*)w2686, "asiaplaces.js:139 function"},
{(const void*)w2697, "africaplaces.js:48 function"},
{(const void*)f2708, "africaplaces.js:80 medinahouse"}, {(const void*)w2708, "africaplaces.js:80 medinahouse"},
{(const void*)f2784, "floridaview.js:322 hotel2"}, {(const void*)w2784, "floridaview.js:322 hotel2"},
{(const void*)w2950, "mooncity.js:108 function"},
{(const void*)f2988, "mooncity.js:131 welders"}, {(const void*)w2988, "mooncity.js:131 welders"},
{(const void*)f3018, "mooncity.js:179 bridge"},
{(const void*)w3116, "moonlockview.js:42 function"},
{(const void*)f3147, "moonlockview.js:111 G14"},
{(const void*)w3327, "japantokyo.js:160 function"},
{(const void*)w3397, "japantowns.js:30 function"},
{(const void*)f3401, "japantowns.js:34 ryokan"},
{(const void*)f3431, "japansights.js:60 shrines"}, {(const void*)w3431, "japansights.js:60 shrines"},
{(const void*)w3465, "japanroad.js:7 centre"},
{(const void*)w3524, "gallery.js:17 function"},
{(const void*)w3527, "gallery.js:17 function"},
{(const void*)w3771, "meet.js:9 blind"},
{(const void*)f3802, "meet.js:73 at11"},
{(const void*)w3810, "meet.js:82 function"},
{(const void*)w3816, "skin.js:11 function"},
{(const void*)w3840, "skin.js:22 function"},
{(const void*)w3875, "solid.js:17 function"},
{(const void*)f3980, "solid.js:84 quad"},
{(const void*)w4051, "traffic.js:151 function"},
{(const void*)f4097, "fleet.js:7 add9"},
{(const void*)w4143, "shopwrecks.js:25 function"},
{(const void*)w4403, "career.js:327 function"},
{(const void*)f4431, "career.js:380 weekStart"},
{(const void*)w4434, "career.js:384 function"},
{(const void*)w4622, "shoprudy.js:25 function"},
{(const void*)w4740, "shopollie.js:55 function"},
{(const void*)w4763, "shopollie.js:70 function"},
{(const void*)w4842, "shopdrive.js:41 function"},
{(const void*)w5027, "shopshed.js:226 function"},
{(const void*)w5350, "shopfilm.js:53 function"},
{(const void*)w5413, "main.js:381 function"},
{(const void*)f5416, "main.js:396 getOut"},
{(const void*)w5510, "ready.js:20 function"},
{(const void*)w5637, "draw.js:159 function"},
{(const void*)f5732, "dials2.js:93 Q"},
{(const void*)w5751, "dials2.js:152 function"},
{(const void*)w5794, "dials2.js:267 live"},
{(const void*)w5920, "dials.js:101 labels"},
{(const void*)w5960, "dials.js:192 back"},
{(const void*)w5999, "dials.js:291 live"},
{(const void*)w6025, "dials.js:336 function"},
{(const void*)f6028, "dials.js:340 hole3"},
{(const void*)w6034, "dials.js:351 back"},
{(const void*)w6048, "dials.js:364 function"},
{(const void*)w6113, "dials.js:469 health"},
{(const void*)w6134, "trains.js:9 isTrain"},
{(const void*)w6145, "shadows.js:12 each"},
{(const void*)w6253, "germanyview.js:87 PX0"},
{(const void*)w6295, "germanchurches.js:36 draw"},
{(const void*)f6346, "germanydom.js:66 p"},
{(const void*)w6364, "alpsview.js:7 hex"},
{(const void*)w6483, "germanysights.js:18 winding"},
{(const void*)f6516, "germanysights.js:97 top2"},
{(const void*)w6615, "germanyland.js:67 share"},
{(const void*)w6640, "germanyregions.js:7 blossom"},
{(const void*)w6741, "europe.js:23 function"},
{(const void*)w6768, "roadfine.js:4 of"},
{(const void*)w6860, "roadfast.js:50 function"},
{(const void*)w6999, "traffic.js:15 constructor"},
{(const void*)w7012, "traffic.js:27 home"},
{(const void*)w7122, "figure.js:86 spray"},
{(const void*)w7226, "roadbeasts.js:33 reach"},
{(const void*)w7271, "roadside.js:92 bays"},
{(const void*)w7309, "stationroom.js:20 constructor"},
{(const void*)w7357, "roadstop.js:96 shop"},
{(const void*)w7447, "stationlocal.js:37 function"},
{(const void*)g7507, "stationplays.js:88 function"}, {(const void*)w7507, "stationplays.js:88 function"},
{(const void*)w7674, "stationlife.js:153 pace"},
{(const void*)f7681, "stationlife.js:164 n3"},
{(const void*)w7728, "stationlife.js:212 function"},
{(const void*)w7762, "stationlife.js:251 dart"},
{(const void*)w7840, "africabeasts.js:10 function"},
{(const void*)w8037, "roadage.js:78 function"},
{(const void*)w8306, "wild.js:131 tick"},
{(const void*)w8394, "light.js:10 mixc"},
{(const void*)w8411, "light.js:51 function"},
{(const void*)f8477, "roadview.js:107 arm3"},
{(const void*)w8482, "roadview.js:110 function"},
{(const void*)w8499, "roadview.js:135 poly"},
{(const void*)w8535, "alpssights.js:46 function"},
{(const void*)f8663, "alpsland.js:61 r"}, {(const void*)w8663, "alpsland.js:61 r"},
{(const void*)w8666, "alpsland.js:61 function"},
{(const void*)w8774, "alps.js:69 loads"},
{(const void*)w8904, "nevadaview.js:271 cowboy"},
{(const void*)w8996, "nevadaland.js:121 function"},
{(const void*)w9051, "nevadacanyon.js:14 rim"},
{(const void*)w9059, "nevadathird.js:4 dusk3"},
{(const void*)w9127, "nevadasights.js:66 volcano"},
{(const void*)w9210, "nevadasights.js:161 farmhouse"},
{(const void*)w9264, "nevadalittles.js:63 function"},
{(const void*)w9336, "nevadalittles.js:149 prospector"},
{(const void*)w9388, "nevadacity.js:47 irontower"},
{(const void*)w9474, "africaplants.js:21 banana"},
{(const void*)w9612, "africalittles.js:79 weddingtaxi"},
{(const void*)w9714, "africaview.js:78 function"},
{(const void*)w9821, "africamarket.js:58 along"},
{(const void*)f10042, "asiaplaces.js:172 win3"},
{(const void*)f10068, "asiaplaces.js:199 step3"},
{(const void*)w10082, "asiaplaces.js:214 monkeybridge"},
{(const void*)w10528, "floridaview.js:208 rocketpark"},
{(const void*)w10609, "floridaview.js:297 lev_"},
{(const void*)w10623, "floridaplaces.js:7 dark2"},
{(const void*)w10662, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w10720, "floridaplaces.js:209 function"},
{(const void*)w10793, "floridaplaces.js:286 mareandfoal"},
{(const void*)f10971, "moonstamp.js:58 r"},
{(const void*)w10977, "moonstamp.js:64 stack"},
{(const void*)w10981, "moonstamp.js:68 hang"},
{(const void*)w11019, "moontown.js:43 function"},
{(const void*)w11022, "moontown.js:45 campus"},
{(const void*)w11070, "moontown.js:100 crates"},
{(const void*)w11099, "mooncity.js:14 remember"},
{(const void*)w11152, "mooncity.js:239 function"},
{(const void*)w11452, "japankit.js:116 at11"},
{(const void*)w11480, "japantokyo.js:32 nightTex"},
{(const void*)f11526, "japansights.js:7 at11"},
{(const void*)w11539, "japansights.js:78 quay3"},
{(const void*)w11557, "japanplaces.js:34 kannon"},
{(const void*)w11589, "japanplaces.js:63 squidboats"},
{(const void*)w11653, "japanlittles.js:40 rail"},
{(const void*)w11669, "japanlittles.js:62 granny"},
{(const void*)w11772, "japancars.js:39 roof"},
{(const void*)w11792, "japan.js:5 during"},
{(const void*)w11800, "japan.js:13 high3"},
{(const void*)w11822, "japan.js:73 species"},
{(const void*)w11888, "stamps.js:70 function"},
{(const void*)f11980, "close.js:19 see3"}, {(const void*)w11980, "close.js:19 see3"},
{(const void*)w12079, "moon.js:84 function"},
{(const void*)w12170, "moon.js:145 function"},
{(const void*)w12173, "moon.js:146 o"},
{(const void*)f12234, "moon.js:190 r"},
{(const void*)w12312, "houses.js:9 hintOf"},
{(const void*)w12328, "meet.js:1 wall"},
{(const void*)w12360, "loose.js:50 move"},
{(const void*)w12414, "scene.js:71 function"},
{(const void*)w12417, "scene.js:74 function"},
{(const void*)w12483, "scene.js:135 P14"},
{(const void*)w12519, "scene.js:175 function"},
{(const void*)g12584, "sky.js:13 making"}, {(const void*)w12584, "sky.js:13 making"},
{(const void*)w12642, "solid.js:4 hex5"},
{(const void*)w12759, "traffic.js:236 function"},
{(const void*)w12792, "traffic.js:283 lid"},
{(const void*)w12812, "traffic.js:299 keip"},
{(const void*)w12864, "traffic.js:415 back"},
{(const void*)w12890, "traffic.js:465 face"},
{(const void*)w12892, "traffic.js:466 back"},
{(const void*)w12893, "traffic.js:467 first"},
{(const void*)w12944, "traffic.js:544 mirrorglass"},
{(const void*)w12945, "traffic.js:548 rear"},
{(const void*)w12999, "traffic.js:642 first"},
{(const void*)w13006, "traffic.js:649 function"},
{(const void*)w13102, "eight.js:572 draw"},
{(const void*)w13315, "icons.js:15 mir"},
{(const void*)f13347, "icons.js:311 sp"},
{(const void*)w13352, "icons.js:362 dash"},
{(const void*)w13429, "cars3.js:378 dash"},
{(const void*)w13457, "cars2.js:177 function"},
{(const void*)w13476, "cars2.js:373 bonnet"},
{(const void*)w13555, "hoods.js:76 draw"},
{(const void*)w13640, "rules.js:38 levelName"},
{(const void*)w13835, "view.js:83 function"},
{(const void*)w13849, "view.js:113 function"},
{(const void*)w13921, "clocks.js:211 under6"},
{(const void*)w13922, "clocks.js:215 chief"},
{(const void*)w13992, "room.js:34 function"},
{(const void*)w14032, "street.js:3 crank2"},
{(const void*)w14204, "shopthings.js:1 engine"},
{(const void*)w14386, "shopwrecks.js:99 function"},
{(const void*)w14598, "crash.js:40 pace"},
{(const void*)w14651, "ride.js:43 right"},
{(const void*)w14790, "rival.js:19 crossing"},
{(const void*)w14806, "crowd.js:67 function"},
{(const void*)w14909, "surroundlife.js:16 function"},
{(const void*)w14937, "surroundlife.js:45 function"},
{(const void*)w14991, "surroundlife.js:101 function"},
{(const void*)w15013, "surroundlife.js:125 function"},
{(const void*)w15071, "surroundlife.js:186 function"},
{(const void*)w15119, "surroundlife.js:211 function"},
{(const void*)w15152, "surround.js:60 function"},
{(const void*)w15222, "surround.js:134 function"},
{(const void*)w15226, "surround.js:138 function"},
{(const void*)w15276, "surround.js:185 sees"},
{(const void*)w15296, "surround.js:218 function"},
{(const void*)w15321, "surround.js:246 function"},
{(const void*)w15385, "station.js:98 function"},
{(const void*)w15746, "tour.js:158 flat9"},
{(const void*)w15793, "pad.js:35 code"},
{(const void*)w16008, "career.js:458 text"},
{(const void*)w16050, "career.js:514 function"},
{(const void*)w16076, "career.js:530 look"},
{(const void*)w16103, "career.js:557 function"},
{(const void*)w16155, "career.js:641 function"},
{(const void*)w16186, "career.js:864 guard"},
{(const void*)w16196, "career.js:873 function"},
{(const void*)w16264, "career.js:925 function"},
{(const void*)w16369, "careerrun.js:92 slip"},
{(const void*)w16409, "shoprudy.js:66 function"},
{(const void*)w16487, "shopmarta.js:45 function"},
{(const void*)w16632, "shopollie.js:112 function"},
{(const void*)w16668, "shopollie.js:179 function"},
{(const void*)w16690, "shopollie.js:184 at"},
{(const void*)w16707, "shopollie.js:191 function"},
{(const void*)w16771, "shopdrive.js:60 function"},
{(const void*)w16773, "shopdrive.js:61 function"},
{(const void*)w16775, "shopdrive.js:62 function"},
{(const void*)w16777, "shopdrive.js:63 function"},
{(const void*)w16800, "shophome.js:8 function"},
{(const void*)w16976, "shopshed.js:69 function"},
{(const void*)w17093, "shopacts.js:184 whoFor"},
{(const void*)w17107, "shoplife.js:20 function"},
{(const void*)w17121, "shoplife.js:23 function"},
{(const void*)w17152, "shoplife.js:32 at"},
{(const void*)w17182, "shoplife.js:42 function"},
{(const void*)w17245, "shopvoice.js:46 function"},
{(const void*)w17304, "shop.js:10 VOICE3"},
{(const void*)w17463, "shopdeal.js:19 floor8"},
{(const void*)w17549, "shopfilm.js:35 constructor"},
{(const void*)w17585, "firstplaces.js:17 function"},
{(const void*)w17635, "firstplaces.js:117 sign"},
{(const void*)w17691, "firstevening.js:50 show"},
{(const void*)w17700, "firstevening.js:68 function"},
{(const void*)w17714, "firstevening.js:94 place"},
{(const void*)w17726, "firstevening.js:136 function"},
{(const void*)w17851, "tin.js:114 function"},
{(const void*)w18017, "weekcard.js:131 function"},
{(const void*)w18035, "weekcard.js:142 kid"},
{(const void*)w18103, "weekcard.js:186 function"},
{(const void*)w18141, "careerview.js:68 function"},
{(const void*)w18163, "careerview.js:100 function"},
{(const void*)w18203, "careerview.js:154 box"},
{(const void*)w18261, "careerview.js:212 function"},
{(const void*)w18317, "main.js:50 function"},
{(const void*)w18364, "main.js:212 handDown"},
{(const void*)w18426, "main.js:249 muchKey"},
{(const void*)w18454, "main.js:286 function"},
{(const void*)w18498, "main.js:320 function"},
{(const void*)w18524, "main.js:337 sound"},
{(const void*)w18566, "main.js:393 aid"},
{(const void*)w18667, "main.js:458 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
