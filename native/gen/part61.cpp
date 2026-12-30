#include "game.hpp"
// dressed 9395
Value f47(Value land_7328, Value n3_7329, Value q2_7330) { Globals& G = *now_; if (missing(q2_7330)) q2_7330 = Value(object()); 
Value P14_7331 = ({ const Value t449 = get(land_7328, NM(129), SITE(335)); truthy(t449) ? t449 : Value(object()); }); bool hot3_7334 = less(({ const Value t450 = get(q2_7330, NM(104), SITE(336)); !t450.none() ? t450 : Value(15.0); }), Value(21.0), 1); bool cold3_7335 = less(({ const Value t451 = get(q2_7330, NM(104), SITE(337)); !t451.none() ? t451 : Value(15.0); }), Value(8.0), 0); bool she_7336 = (Jmod(num(n3_7329), 2.0) == 1.0); bool kid3_7337 = (Jmod(num(n3_7329), 8.0) == 7.0); bool old3_7338 = (Jmod(num(n3_7329), 8.0) == 4.0);
Value o_7339 = made(SHAPE(10), {f49((kid3_7337 ? G.BRIGHT_333 : ({ const Value t452 = get(P14_7331, NM(137), SITE(338)); truthy(t452) ? t452 : G.TOP_329; })), 1.0, n3_7329, land_7328), f49(({ const Value t453 = get(P14_7331, NM(131), SITE(339)); truthy(t453) ? t453 : G.LEGS_330; }), 2.0, n3_7329, land_7328), (old3_7338 ? TX(63) : f49(({ const Value t454 = get(P14_7331, NM(132), SITE(340)); truthy(t454) ? t454 : G.HAIR_331; }), 3.0, n3_7329, land_7328)), f49(({ const Value t455 = get(P14_7331, NM(133), SITE(341)); truthy(t455) ? t455 : G.SKIN_332; }), 4.0, n3_7329, land_7328), f49(listed({TX(64), TX(65), TX(66)}), 5.0, n3_7329, land_7328), Value((kid3_7337 ? 0.66 : ((she_7336 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f48(6.0, n3_7329, land_7328))))))), Value(she_7336)});
if (she_7336) {
{
(void)({ const double t456 = 1.0; put(o_7339, (less(f48(7.0, n3_7329, land_7328), Value(0.4), 0) ? TX(67) : (less(f48(7.0, n3_7329, land_7328), Value(0.7), 0) ? TX(68) : TX(69))), Value(t456)); t456; });
if ((({ Value t457 = f48(8.0, n3_7329, land_7328); less(t457, Value((equal(get(land_7328, NM(49), SITE(342)), TX(53)) ? 0.75 : 0.4)), 0); }) && !kid3_7337)) {
{
(void)({ const double t458 = (0.6 + (0.35 * num(f48(9.0, n3_7329, land_7328)))); set(o_7339, NM(138), Value(t458), SITE(343)); t458; });
(void)({ const Value t459 = ((equal(get(land_7328, NM(49), SITE(345)), TX(53)) || hot3_7334) ? f49(G.BRIGHT_333, 10.0, n3_7329, land_7328) : get(o_7339, NM(131), SITE(344))); set(o_7339, NM(131), t459, SITE(346)); t459; });
}
}
}
} else {
if ((less(f48(7.0, n3_7329, land_7328), Value(0.2), 0) && !kid3_7337)) {
(void)({ const double t460 = 1.0; set(o_7339, NM(139), Value(t460), SITE(347)); t460; });
}
}
if ((hot3_7334 && !old3_7338)) {
{
(void)({ const double t461 = 1.0; set(o_7339, NM(140), Value(t461), SITE(348)); t461; });
if ((!truthy(get(o_7339, NM(138), SITE(349))) && less(f48(11.0, n3_7329, land_7328), Value(0.45), 0))) {
(void)({ const double t462 = 1.0; set(o_7339, NM(141), Value(t462), SITE(350)); t462; });
}
}
}
if (cold3_7335) {
{
(void)({ const double t463 = 0.25; set(o_7339, NM(142), Value(t463), SITE(351)); t463; });
if (less(f48(12.0, n3_7329, land_7328), Value(0.6), 0)) {
{
(void)({ const double t464 = 3.0; set(o_7339, NM(143), Value(t464), SITE(352)); t464; });
(void)({ const Value t465 = f49(G.BRIGHT_333, 13.0, n3_7329, land_7328); set(o_7339, NM(144), t465, SITE(353)); t465; });
}
}
}
} else {
if (less(f48(12.0, n3_7329, land_7328), Value(0.22), 0)) {
{
(void)({ const double t466 = ((equal(get(land_7328, NM(49), SITE(354)), TX(70)) && less(f48(14.0, n3_7329, land_7328), Value(0.5), 0)) ? 6.0 : (less(f48(14.0, n3_7329, land_7328), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7339, NM(143), Value(t466), SITE(355)); t466; });
(void)({ const Value t467 = (equal(get(o_7339, NM(143), SITE(356)), Value(6.0)) ? TX(71) : f49(G.BRIGHT_333, 13.0, n3_7329, land_7328)); set(o_7339, NM(144), t467, SITE(357)); t467; });
}
}
}
if ((less(f48(15.0, n3_7329, land_7328), Value(0.3), 0) && !kid3_7337)) {
{
(void)({ const double t468 = 1.0; set(o_7339, NM(145), Value(t468), SITE(358)); t468; });
(void)({ const Value t469 = f49(G.TOP_329, 16.0, n3_7329, land_7328); set(o_7339, NM(146), t469, SITE(359)); t469; });
}
}
if (less(f48(17.0, n3_7329, land_7328), Value(0.22), 0)) {
{
(void)({ const Value t470 = f49(G.TOP_329, 18.0, n3_7329, land_7328); set(o_7339, NM(147), t470, SITE(360)); t470; });
(void)({ const Value t471 = TX(72); set(o_7339, NM(57), t471, SITE(361)); t471; });
}
}
if ((less(({ const Value t472 = get(q2_7330, NM(103), SITE(362)); truthy(t472) ? t472 : Value(0.0); }), Value(0.25), 1) && less(f48(19.0, n3_7329, land_7328), Value(0.62), 0))) {
{
(void)({ const double t473 = 1.0; set(o_7339, NM(148), Value(t473), SITE(363)); t473; });
(void)({ const Value t474 = TX(73); set(o_7339, NM(57), t474, SITE(364)); t474; });
(void)({ const Value t475 = f49(listed({TX(74), TX(75), TX(76), TX(77), TX(78)}), 20.0, n3_7329, land_7328); set(o_7339, NM(149), t475, SITE(365)); t475; });
}
}
return o_7339;
}
// stem2 10016
bool f86(Value l_7619, Value sh3_7601, Value all6_7605, Value name_7600, Value kind3_7603) { Globals& G = *now_; 
return (equal(l_7619, get(sh3_7601, NM(209), SITE(657))) || ((((!!truthy(get(sh3_7601, NM(208), SITE(658))) && less(lengthOf(all6_7605, SITE(659)), Value(1.0), 1)) && less(element(({ const Value t913[] = {listed({l_7619})}; call(G.box_375, undefined, t913, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t914 = regex(TX(96), ""); ({ const Value t915[] = {name_7600}; invoke(t914, NM(210), SITE(660), t915, uint32_t(1)); }); }))) && !equal(kind3_7603, TX(95))));
}
// done2 13393
Value f241(Value f3_8934, Value c2_8913, Value wall4_8920, Value fl_8919, Value css12_8914) { 
(void)({ const Value t3210 = c2_8913; invoke(t3210, NM(164), SITE(2045), nullptr, uint32_t(0)); });
(void)({ const Value t3211 = f3_8934; set(c2_8913, NM(25), t3211, SITE(2046)); t3211; });
(void)({ const Value t3212 = c2_8913; invoke(t3212, NM(161), SITE(2047), nullptr, uint32_t(0)); });
if ((equal(f3_8934, wall4_8920) && less(fl_8919, Value(0.01), 1))) {
{
(void)({ const Value t3214 = ({ const Value t3213[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_8919)))}; call(css12_8914, undefined, t3213, uint32_t(2)); }); set(c2_8913, NM(25), t3214, SITE(2048)); t3214; });
(void)({ const Value t3215 = c2_8913; invoke(t3215, NM(161), SITE(2049), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3216 = c2_8913; invoke(t3216, NM(163), SITE(2050), nullptr, uint32_t(0)); });
return undefined;
}
// ride 14013
Value f242(Value K_8938, Value i_8939, Value T4_8940, double chair3_8941) { Globals& G = *now_; 
const Value t3217 = K_8938; needObject(t3217); Value c2_8942 = get(t3217, NM(128), SITE(2051)); Value css12_8943 = get(t3217, NM(233), SITE(2052)); Value L3_8944 = get(t3217, NM(171), SITE(2053)); const Value t3218 = T4_8940; needObject(t3218); Value m3_8945 = get(t3218, NM(235), SITE(2054)); Value X_8946 = get(t3218, NM(83), SITE(2055)); Value y_8947 = get(t3218, NM(8), SITE(2056)); Value r_8948 = get(t3218, NM(126), SITE(2057)); double d_8949 = (less(({ const Value t3219[] = {Value(1.0)}; call(r_8948, undefined, t3219, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_8950 = 5.0; double W8_8951 = 430.0; double H6_8952 = (95.0 + (55.0 * num(({ const Value t3220[] = {Value(2.0)}; call(r_8948, undefined, t3220, uint32_t(1)); })))); bool stop2_8954 = less(get(L3_8944, NM(352), SITE(2058)), Value((-4.0)), 0); Value ti_8955 = ({ const Value t3221 = K_8938; ({ const Value t3222[] = {TX(120), Value((stop2_8954 ? 0.0 : 1.0))}; invoke(t3221, NM(363), SITE(2059), t3222, uint32_t(2)); }); });
Value base10_8958 = ({ const Value t3223 = K_8938; ({ const Value t3224[] = {Value((num(({ const Value t3225 = get(K_8938, NM(78), SITE(2060)); ({ const Value t3226[] = {get(i_8939, NM(77), SITE(2061)), get(i_8939, NM(108), SITE(2062))}; invoke(t3225, NM(53), SITE(2063), t3226, uint32_t(2)); }); })) - 14.0)), get(i_8939, NM(108), SITE(2064))}; invoke(t3223, NM(297), SITE(2065), t3224, uint32_t(2)); }); });
(void)({ const Value t3227 = c2_8942; invoke(t3227, NM(159), SITE(2066), nullptr, uint32_t(0)); });
(void)f245((-0.02), 2.5, Value(function(w246, "", 0, {}, 2)), c2_8942, X_8946, d_8949, W8_8951, m3_8945, y_8947, H6_8952, i_8939);
(void)({ const Value t3228 = c2_8942; ({ const Value t3229[] = {add(X_8946, Value((((d_8949 * W8_8951) * 2.5) * num(m3_8945)))), base10_8958}; invoke(t3228, NM(165), SITE(2067), t3229, uint32_t(2)); }); });
(void)({ const Value t3230 = c2_8942; ({ const Value t3231[] = {Value((num(X_8946) - (((d_8949 * W8_8951) * 0.02) * num(m3_8945)))), base10_8958}; invoke(t3230, NM(165), SITE(2068), t3231, uint32_t(2)); }); });
(void)({ const Value t3232 = c2_8942; invoke(t3232, NM(164), SITE(2069), nullptr, uint32_t(0)); });
(void)({ const Value t3236 = ({ const Value t3233[] = {({ const Value t3234 = K_8938; ({ const Value t3235[] = {get(K_8938, NM(364), SITE(2070)), get(L3_8944, NM(274), SITE(2071)), get(T4_8940, NM(365), SITE(2072))}; invoke(t3234, NM(234), SITE(2073), t3235, uint32_t(3)); }); })}; call(css12_8943, undefined, t3233, uint32_t(1)); }); set(c2_8942, NM(25), t3236, SITE(2074)); t3236; });
(void)({ const Value t3237 = c2_8942; invoke(t3237, NM(161), SITE(2075), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = get(T4_8940, NM(48), SITE(2076)); set(c2_8942, NM(158), t3238, SITE(2077)); t3238; });
(void)({ const double t3239 = 0.7; set(c2_8942, NM(162), Value(t3239), SITE(2078)); t3239; });
(void)({ const Value t3240 = c2_8942; invoke(t3240, NM(163), SITE(2079), nullptr, uint32_t(0)); });
Value wood4_8959 = ({ const Value t3241 = T4_8940; ({ const Value t3242[] = {(less(get(K_8938, NM(332), SITE(2080)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t3241, NM(240), SITE(2081), t3242, uint32_t(1)); }); });
(void)({ const Value t3243 = wood4_8959; set(c2_8942, NM(25), t3243, SITE(2082)); t3243; });
(void)({ const Value t3244 = c2_8942; invoke(t3244, NM(159), SITE(2083), nullptr, uint32_t(0)); });
{ double e_8970 = 0.0;
for (; (e_8970 < 70.0); (e_8970 = (e_8970 + 1.0))) {
{
double u_8971 = (0.1 + (2.1 * num(({ const Value t3246[] = {Value(31.0), Value(e_8970)}; call(r_8948, undefined, t3246, uint32_t(2)); })))); double v_8972 = ((u_8971 < 1.04) ? (0.1 + (0.56 * num(({ const Value t3247[] = {Value(32.0), Value(e_8970)}; call(r_8948, undefined, t3247, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t3248[] = {Value(32.0), Value(e_8970)}; call(r_8948, undefined, t3248, uint32_t(2)); }))))); double hh_8973 = (11.0 + (8.0 * num(({ const Value t3249[] = {Value(33.0), Value(e_8970)}; call(r_8948, undefined, t3249, uint32_t(2)); })))); Value x_8974 = add(X_8946, Value((((d_8949 * W8_8951) * u_8971) * num(m3_8945)))); double yy_8975 = (num(y_8947) - ((f244(u_8971, H6_8952, i_8939) * v_8972) * num(m3_8945)));
if ((((f244(u_8971, H6_8952, i_8939) * (1.0 - v_8972)) < 14.0) && (u_8971 < 1.05))) {
continue;
}
(void)({ const Value t3250 = c2_8942; ({ const Value t3251[] = {Value((num(x_8974) - ((hh_8973 * 0.2) * num(m3_8945)))), Value(yy_8975)}; invoke(t3250, NM(166), SITE(2084), t3251, uint32_t(2)); }); });
(void)({ const Value t3252 = c2_8942; ({ const Value t3253[] = {x_8974, Value((yy_8975 - (hh_8973 * num(m3_8945))))}; invoke(t3252, NM(165), SITE(2085), t3253, uint32_t(2)); }); });
(void)({ const Value t3254 = c2_8942; ({ const Value t3255[] = {add(x_8974, Value(((hh_8973 * 0.2) * num(m3_8945)))), Value(yy_8975)}; invoke(t3254, NM(165), SITE(2086), t3255, uint32_t(2)); }); });
}
} }
(void)({ const Value t3256 = c2_8942; invoke(t3256, NM(161), SITE(2087), nullptr, uint32_t(0)); });
(void)({ const Value t3257 = get(T4_8940, NM(48), SITE(2088)); set(c2_8942, NM(158), t3257, SITE(2089)); t3257; });
(void)({ const double t3258 = 0.7; set(c2_8942, NM(162), Value(t3258), SITE(2090)); t3258; });
(void)({ const Value t3259 = c2_8942; invoke(t3259, NM(159), SITE(2091), nullptr, uint32_t(0)); });
{ double e_8976 = 0.0;
for (; (e_8976 < n3_8950); (e_8976 = (e_8976 + 1.0))) {
{
Value a2_8977 = f243((e_8976 / n3_8950), X_8946, d_8949, W8_8951, m3_8945, y_8947, H6_8952); Value b_8978 = f243(((e_8976 + 1.0) / n3_8950), X_8946, d_8949, W8_8951, m3_8945, y_8947, H6_8952);
for (Walk t3261(listed({Value(0.0), Value((2.2 * num(m3_8945)))})); t3261.next();) { Value o_8979 = t3261.now();
{
(void)({ const Value t3262 = c2_8942; ({ const Value t3263[] = {element(a2_8977, 0.0), add(element(a2_8977, 1.0), o_8979)}; invoke(t3262, NM(166), SITE(2092), t3263, uint32_t(2)); }); });
(void)({ const Value t3264 = c2_8942; ({ const Value t3265[] = {Value((num(({ Value t3266 = element(a2_8977, 0.0); add(t3266, element(b_8978, 0.0)); })) / 2.0)), add(Value(({ double t3268 = (num(({ Value t3267 = element(a2_8977, 1.0); add(t3267, element(b_8978, 1.0)); })) / 2.0); (t3268 + (5.0 * num(m3_8945))); })), o_8979), element(b_8978, 0.0), add(element(b_8978, 1.0), o_8979)}; invoke(t3264, NM(212), SITE(2093), t3265, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t3269 = c2_8942; invoke(t3269, NM(163), SITE(2094), nullptr, uint32_t(0)); });
(void)({ const double t3270 = Jmax(1.0, (0.8 * num(m3_8945))); set(c2_8942, NM(162), Value(t3270), SITE(2095)); t3270; });
(void)({ const Value t3271 = c2_8942; invoke(t3271, NM(159), SITE(2096), nullptr, uint32_t(0)); });
{ double e_8980 = 1.0;
for (; (e_8980 <= n3_8950); (e_8980 = (e_8980 + 1.0))) {
{
Value a2_8981 = f243((e_8980 / n3_8950), X_8946, d_8949, W8_8951, m3_8945, y_8947, H6_8952);
(void)({ const Value t3273 = c2_8942; ({ const Value t3274[] = {element(a2_8981, 0.0), ({ Value t3275 = element(a2_8981, 1.0); add(t3275, Value((12.5 * num(m3_8945)))); })}; invoke(t3273, NM(166), SITE(2097), t3274, uint32_t(2)); }); });
(void)({ const Value t3276 = c2_8942; ({ const Value t3277[] = {element(a2_8981, 0.0), Value((num(element(a2_8981, 1.0)) - num(m3_8945)))}; invoke(t3276, NM(165), SITE(2098), t3277, uint32_t(2)); }); });
(void)({ const Value t3278 = c2_8942; ({ const Value t3279[] = {Value(({ Value t3280 = element(a2_8981, 0.0); (num(t3280) - (2.2 * num(m3_8945))); })), Value(({ Value t3281 = element(a2_8981, 1.0); (num(t3281) - (0.6 * num(m3_8945))); }))}; invoke(t3278, NM(166), SITE(2099), t3279, uint32_t(2)); }); });
(void)({ const Value t3282 = c2_8942; ({ const Value t3283[] = {({ Value t3284 = element(a2_8981, 0.0); add(t3284, Value((2.2 * num(m3_8945)))); }), Value(({ Value t3285 = element(a2_8981, 1.0); (num(t3285) - (0.6 * num(m3_8945))); }))}; invoke(t3282, NM(165), SITE(2100), t3283, uint32_t(2)); }); });
}
} }
(void)({ const Value t3286 = c2_8942; invoke(t3286, NM(163), SITE(2101), nullptr, uint32_t(0)); });
Value col_8960 = ({ const Value t3287 = T4_8940; ({ const Value t3288[] = {({ Value t3291 = ({ const Value t3289 = listed({TX(121), TX(122), TX(123), TX(124)}); ({ const Value t3290[] = {G.hex_547}; invoke(t3289, NM(16), SITE(2102), t3290, uint32_t(1)); }); }); element(t3291, Jmod(num(get(i_8939, NM(106), SITE(2103))), 4.0)); })}; invoke(t3287, NM(240), SITE(2104), t3288, uint32_t(1)); }); }); double N8_8961 = 11.0;
{ double j_8982 = 0.0;
for (; (j_8982 < (N8_8961 * 2.0)); (j_8982 = (j_8982 + 1.0))) {
{
bool back5_8983 = (j_8982 >= N8_8961); double t_8984 = Jmod(({ double t3293 = ((num(ti_8955) * 5.0) / W8_8951); (t3293 + (Jmod(j_8982, N8_8961) / N8_8961)); }), 1.0); double q2_8985 = (back5_8983 ? (1.0 - t_8984) : t_8984); double e_8986 = Jmin((n3_8950 - 1.0), double(i32((q2_8985 * n3_8950)) | i32(0.0))); double g_8987 = ((q2_8985 * n3_8950) - e_8986); Value a2_8988 = f243((e_8986 / n3_8950), X_8946, d_8949, W8_8951, m3_8945, y_8947, H6_8952); Value b_8989 = f243(((e_8986 + 1.0) / n3_8950), X_8946, d_8949, W8_8951, m3_8945, y_8947, H6_8952); double x_8990 = ({ double t3296 = ({ double t3295 = (Jpow((1.0 - g_8987), 2.0) * num(element(a2_8988, 0.0))); (t3295 + ((((2.0 * g_8987) * (1.0 - g_8987)) * num(({ Value t3294 = element(a2_8988, 0.0); add(t3294, element(b_8989, 0.0)); }))) / 2.0)); }); (t3296 + ((g_8987 * g_8987) * num(element(b_8989, 0.0)))); }); double yy_8991 = ({ double t3301 = ({ double t3300 = ({ double t3299 = (Jpow((1.0 - g_8987), 2.0) * num(element(a2_8988, 1.0))); (t3299 + (((2.0 * g_8987) * (1.0 - g_8987)) * ({ double t3298 = (num(({ Value t3297 = element(a2_8988, 1.0); add(t3297, element(b_8989, 1.0)); })) / 2.0); (t3298 + (5.0 * num(m3_8945))); }))); }); (t3300 + ((g_8987 * g_8987) * num(element(b_8989, 1.0)))); }); (t3301 + (back5_8983 ? (2.2 * num(m3_8945)) : 0.0)); }); double k_8992 = Jmax(num(m3_8945), 0.8);
if (((x_8990 < (num(get(get(K_8938, NM(82), SITE(2105)), NM(7), SITE(2106))) - 5.0)) || less(Value(x_8990), add(get(K_8938, NM(300), SITE(2107)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3302 = 0.7; set(c2_8942, NM(162), Value(t3302), SITE(2108)); t3302; });
(void)({ const Value t3303 = get(T4_8940, NM(48), SITE(2109)); set(c2_8942, NM(158), t3303, SITE(2110)); t3303; });
(void)({ const Value t3304 = c2_8942; invoke(t3304, NM(159), SITE(2111), nullptr, uint32_t(0)); });
(void)({ const Value t3305 = c2_8942; ({ const Value t3306[] = {Value(x_8990), Value(yy_8991)}; invoke(t3305, NM(166), SITE(2112), t3306, uint32_t(2)); }); });
(void)({ const Value t3307 = c2_8942; ({ const Value t3308[] = {Value(x_8990), Value((yy_8991 + (1.6 * k_8992)))}; invoke(t3307, NM(165), SITE(2113), t3308, uint32_t(2)); }); });
(void)({ const Value t3309 = c2_8942; invoke(t3309, NM(163), SITE(2114), nullptr, uint32_t(0)); });
if (truthy(chair3_8941)) {
{
(void)({ const Value t3310 = c2_8942; invoke(t3310, NM(159), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t3311 = c2_8942; ({ const Value t3312[] = {Value((x_8990 - (1.2 * k_8992))), Value((yy_8991 + (1.6 * k_8992)))}; invoke(t3311, NM(166), SITE(2116), t3312, uint32_t(2)); }); });
(void)({ const Value t3313 = c2_8942; ({ const Value t3314[] = {Value((x_8990 - (1.2 * k_8992))), Value((yy_8991 + (2.9 * k_8992)))}; invoke(t3313, NM(165), SITE(2117), t3314, uint32_t(2)); }); });
(void)({ const Value t3315 = c2_8942; ({ const Value t3316[] = {Value((x_8990 + (1.0 * k_8992))), Value((yy_8991 + (2.9 * k_8992)))}; invoke(t3315, NM(165), SITE(2118), t3316, uint32_t(2)); }); });
(void)({ const Value t3317 = c2_8942; invoke(t3317, NM(163), SITE(2119), nullptr, uint32_t(0)); });
if (((!back5_8983 && less(get(K_8938, NM(332), SITE(2120)), Value(0.3), 1)) || less(({ const Value t3318[] = {Value(5.0), Value(j_8982)}; call(r_8948, undefined, t3318, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3319 = col_8960; set(c2_8942, NM(25), t3319, SITE(2121)); t3319; });
(void)({ const Value t3320 = c2_8942; ({ const Value t3321[] = {Value((x_8990 - (0.8 * k_8992))), Value((yy_8991 + (1.7 * k_8992))), Value((1.3 * k_8992)), Value((1.2 * k_8992))}; invoke(t3320, NM(44), SITE(2122), t3321, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3322 = col_8960; set(c2_8942, NM(25), t3322, SITE(2123)); t3322; });
(void)({ const Value t3323 = c2_8942; invoke(t3323, NM(159), SITE(2124), nullptr, uint32_t(0)); });
(void)({ const Value t3324 = c2_8942; ({ const Value t3325[] = {Value((x_8990 - (1.1 * k_8992))), Value((yy_8991 + (1.6 * k_8992))), Value((2.2 * k_8992)), Value((2.1 * k_8992))}; invoke(t3324, NM(214), SITE(2125), t3325, uint32_t(4)); }); });
(void)({ const Value t3326 = c2_8942; invoke(t3326, NM(161), SITE(2126), nullptr, uint32_t(0)); });
(void)({ const Value t3327 = c2_8942; invoke(t3327, NM(163), SITE(2127), nullptr, uint32_t(0)); });
(void)({ const Value t3332 = ({ const Value t3328[] = {({ const Value t3329[] = {K_8938, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3330 = L3_8944; ({ const Value t3331[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3330, NM(101), SITE(2128), t3331, uint32_t(4)); }); }))))}; call(G.lamp_548, undefined, t3329, uint32_t(3)); })}; call(css12_8943, undefined, t3328, uint32_t(1)); }); set(c2_8942, NM(25), t3332, SITE(2129)); t3332; });
(void)({ const Value t3333 = c2_8942; ({ const Value t3334[] = {Value((x_8990 - (0.8 * k_8992))), Value((yy_8991 + (1.9 * k_8992))), Value((1.6 * k_8992)), Value((0.8 * k_8992))}; invoke(t3333, NM(44), SITE(2130), t3334, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_8993 = f243(1.0, X_8946, d_8949, W8_8951, m3_8945, y_8947, H6_8952); Value at14_8994 = Value(function(w247, "at14", 2, {a2_8993, Value(d_8949), m3_8945}, 2));
(void)({ const Value t3335 = get(T4_8940, NM(48), SITE(2131)); set(c2_8942, NM(158), t3335, SITE(2132)); t3335; });
(void)({ const double t3336 = 0.8; set(c2_8942, NM(162), Value(t3336), SITE(2133)); t3336; });
(void)({ Value t3339 = listed({listed({Value((-3.0)), Value(f248((-3.0), a2_8993, y_8947, W8_8951, m3_8945, H6_8952, i_8939))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f248(19.0, a2_8993, y_8947, W8_8951, m3_8945, H6_8952, i_8939))}), listed({Value(8.0), Value(f248(8.0, a2_8993, y_8947, W8_8951, m3_8945, H6_8952, i_8939))})}); f249(t3339, ({ const Value t3337 = T4_8940; ({ const Value t3338[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3337, NM(240), SITE(2134), t3338, uint32_t(1)); }); }), c2_8942, at14_8994); });
(void)({ const Value t3340 = c2_8942; invoke(t3340, NM(163), SITE(2135), nullptr, uint32_t(0)); });
(void)({ Value t3343 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f249(t3343, ({ const Value t3341 = T4_8940; ({ const Value t3342[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3341, NM(240), SITE(2136), t3342, uint32_t(1)); }); }), c2_8942, at14_8994); });
(void)({ Value t3346 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f249(t3346, ({ const Value t3344 = T4_8940; ({ const Value t3345[] = {(less(get(K_8938, NM(332), SITE(2137)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3344, NM(240), SITE(2138), t3345, uint32_t(1)); }); }), c2_8942, at14_8994); });
(void)({ const Value t3347 = c2_8942; invoke(t3347, NM(163), SITE(2139), nullptr, uint32_t(0)); });
(void)({ const Value t3352 = ({ const Value t3348[] = {({ const Value t3349[] = {K_8938, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3350 = L3_8944; ({ const Value t3351[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3350, NM(101), SITE(2140), t3351, uint32_t(4)); }); }))))}; call(G.lamp_548, undefined, t3349, uint32_t(3)); })}; call(css12_8943, undefined, t3348, uint32_t(1)); }); set(c2_8942, NM(25), t3352, SITE(2141)); t3352; });
{ double e_9003 = 0.0;
for (; (e_9003 < 4.0); (e_9003 = (e_9003 + 1.0))) {
{
Value p_9004 = ({ const Value t3354[] = {Value(((d_8949 > 0.0) ? (4.4 + (e_9003 * 3.5)) : (6.9 + (e_9003 * 3.5)))), Value((-1.0))}; call(at14_8994, undefined, t3354, uint32_t(2)); });
(void)({ const Value t3355 = c2_8942; ({ const Value t3356[] = {element(p_9004, 0.0), element(p_9004, 1.0), Value((2.5 * num(m3_8945))), Value((2.2 * num(m3_8945)))}; invoke(t3355, NM(44), SITE(2142), t3356, uint32_t(4)); }); });
}
} }
}
double w_8962 = 15.0;
(void)({ const Value t3357 = get(T4_8940, NM(48), SITE(2143)); set(c2_8942, NM(158), t3357, SITE(2144)); t3357; });
(void)({ const double t3358 = 0.8; set(c2_8942, NM(162), Value(t3358), SITE(2145)); t3358; });
(void)({ const Value t3359 = c2_8942; invoke(t3359, NM(159), SITE(2146), nullptr, uint32_t(0)); });
(void)({ const Value t3360 = c2_8942; ({ const Value t3361[] = {Value((num(X_8946) - ((d_8949 * w_8962) * num(m3_8945)))), add(y_8947, Value(1.0))}; invoke(t3360, NM(166), SITE(2147), t3361, uint32_t(2)); }); });
(void)({ const Value t3362 = c2_8942; ({ const Value t3363[] = {Value((num(X_8946) - ((d_8949 * w_8962) * num(m3_8945)))), Value((num(y_8947) - (7.0 * num(m3_8945))))}; invoke(t3362, NM(165), SITE(2148), t3363, uint32_t(2)); }); });
(void)({ const Value t3364 = c2_8942; ({ const Value t3365[] = {add(X_8946, Value(((d_8949 * 4.0) * num(m3_8945)))), Value((num(y_8947) - (12.0 * num(m3_8945))))}; invoke(t3364, NM(165), SITE(2149), t3365, uint32_t(2)); }); });
(void)({ const Value t3366 = c2_8942; ({ const Value t3367[] = {add(X_8946, Value(((d_8949 * 4.0) * num(m3_8945)))), add(y_8947, Value(1.0))}; invoke(t3366, NM(165), SITE(2150), t3367, uint32_t(2)); }); });
(void)({ const Value t3368 = c2_8942; invoke(t3368, NM(164), SITE(2151), nullptr, uint32_t(0)); });
(void)({ const Value t3371 = ({ const Value t3369 = T4_8940; ({ const Value t3370[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3369, NM(240), SITE(2152), t3370, uint32_t(1)); }); }); set(c2_8942, NM(25), t3371, SITE(2153)); t3371; });
(void)({ const Value t3372 = c2_8942; invoke(t3372, NM(161), SITE(2154), nullptr, uint32_t(0)); });
(void)({ const Value t3373 = c2_8942; invoke(t3373, NM(163), SITE(2155), nullptr, uint32_t(0)); });
(void)({ const Value t3378 = ({ const Value t3374[] = {({ const Value t3375[] = {K_8938, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3376 = L3_8944; ({ const Value t3377[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3376, NM(101), SITE(2156), t3377, uint32_t(4)); }); }))))}; call(G.lamp_548, undefined, t3375, uint32_t(3)); })}; call(css12_8943, undefined, t3374, uint32_t(1)); }); set(c2_8942, NM(25), t3378, SITE(2157)); t3378; });
(void)({ const Value t3379 = c2_8942; ({ const Value t3380[] = {Value(({ double t3381 = (num(X_8946) - ((d_8949 * (w_8962 - 2.0)) * num(m3_8945))); Jmin(t3381, (num(X_8946) - ((d_8949 * 2.0) * num(m3_8945)))); })), Value((num(y_8947) - (5.0 * num(m3_8945)))), Value(((w_8962 - 4.0) * num(m3_8945))), Value((2.6 * num(m3_8945)))}; invoke(t3379, NM(44), SITE(2158), t3380, uint32_t(4)); }); });
return undefined;
}
// function 19392
Value w349(const Call& c) { Globals& G = *now_; (void)c;   const Value r_9496 = c.fn->held_()[0]; const Value R3_9495 = c.fn->held_()[1];  Value q2_9752 = c[0]; Value i_9753 = c[1]; 
if (truthy(({ const Value t4937 = i_9753; !truthy(t4937) ? t4937 : ({ const Value t4935 = r_9496; ({ const Value t4936[] = {Value((num(get(R3_9495, NM(466), SITE(3080))) * 0.5))}; invoke(t4935, NM(430), SITE(3081), t4936, uint32_t(1)); }); }); }))) {
(void)({ const Value t4938 = global(NM(50), SITE(3082)); ({ const Value t4939[] = {q2_9752, G.GRAVEL_669}; invoke(t4938, NM(427), SITE(3083), t4939, uint32_t(2)); }); });
}
return undefined;
}
// line8 20217
Value f476(Value Xa_10313, Value Ha_10314, Value Xb_10315, Value Hb_10316) { 
double g3_10317 = ({ double t5864 = (num(Hb_10316) - num(Ha_10314)); (t5864 / (num(Xb_10315) - num(Xa_10313))); });
return listed({Value(g3_10317), Value(function(w477, "", 1, {Ha_10314, Value(g3_10317), Xa_10313}, 2))});
}
// drawVehicle 20312
Value f479(Value c2_10327, Value o_10328, Value X_10329, Value Y_10330, double m3_10331, Value H6_10332) { Globals& G = *now_; 
Value tone3_10333 = get(o_10328, NM(203), SITE(3779)); Value list5_10334 = ({ Value t5874 = get(o_10328, NM(135), SITE(3780)); Value t5875 = get(o_10328, NM(555), SITE(3781)); Value t5876 = get(o_10328, NM(77), SITE(3782)); f472(t5874, t5875, t5876, get(o_10328, NM(114), SITE(3783)), H6_10332); }); Value roll4_10335 = ({ const Value t5877 = get(o_10328, NM(544), SITE(3784)); truthy(t5877) ? t5877 : Value(0.0); }); bool big3_10336 = (m3_10331 > 7.0);
(void)({ const Value t5878 = c2_10327; invoke(t5878, NM(31), SITE(3785), nullptr, uint32_t(0)); });
(void)({ const Value t5880 = ({ const Value t5879 = TX(82); set(c2_10327, NM(157), t5879, SITE(3786)); t5879; }); set(c2_10327, NM(156), t5880, SITE(3787)); t5880; });
{ double n3_10337 = (num(lengthOf(list5_10334, SITE(3788))) - 1.0);
for (; (n3_10337 >= 0.0); (n3_10337 = (n3_10337 - 1.0))) {
{
if ((({ Value t5882 = get(o_10328, NM(295), SITE(3789)); !equal(t5882, ({ 0.0; undefined; })); }) && ({ Value t5883 = get(o_10328, NM(295), SITE(3790)); !equal(t5883, Value(n3_10337)); }))) {
continue;
}
const Value t5884 = element(list5_10334, n3_10337); needObject(t5884); Value q2_10338 = get(t5884, NM(554), SITE(3791)); Value x02_10339 = get(t5884, NM(83), SITE(3792)); Value h4_10340 = get(t5884, NM(182), SITE(3793)); Value a2_10341 = get(t5884, NM(95), SITE(3794)); double w_10342 = (num(({ const Value t5885 = get(o_10328, NM(4), SITE(3795)); truthy(t5885) ? t5885 : Value(1.1); })) / m3_10331); Value pin_10343 = (truthy(n3_10337) ? get(get(element(list5_10334, 0.0), NM(554), SITE(3796)), NM(436), SITE(3797)) : null);
(void)({ const Value t5886 = c2_10327; invoke(t5886, NM(31), SITE(3798), nullptr, uint32_t(0)); });
(void)({ const Value t5887 = c2_10327; ({ const Value t5888[] = {({ const Value t5889[] = {x02_10339}; call(X_10329, undefined, t5889, uint32_t(1)); }), ({ const Value t5890[] = {h4_10340}; call(Y_10330, undefined, t5890, uint32_t(1)); })}; invoke(t5887, NM(180), SITE(3799), t5888, uint32_t(2)); }); });
(void)({ const Value t5891 = c2_10327; ({ const Value t5892[] = {Value((-num(a2_10341)))}; invoke(t5891, NM(556), SITE(3800), t5892, uint32_t(1)); }); });
(void)({ const Value t5893 = c2_10327; ({ const Value t5894[] = {Value((num(get(o_10328, NM(114), SITE(3801))) * m3_10331)), Value((-m3_10331))}; invoke(t5893, NM(155), SITE(3802), t5894, uint32_t(2)); }); });
(void)({ const Value t5895 = get(o_10328, NM(48), SITE(3803)); set(c2_10327, NM(158), t5895, SITE(3804)); t5895; });
(void)({ const double t5896 = w_10342; set(c2_10327, NM(162), Value(t5896), SITE(3805)); t5896; });
Value al_10344 = get(c2_10327, NM(45), SITE(3806));
Value night_2_10346 = ({ const Value t5897 = get(o_10328, NM(284), SITE(3807)); truthy(t5897) ? t5897 : Value(function(w481, "", 1, {}, 2)); }); Value low9_10347 = ({ const Value t5899 = get(o_10328, NM(188), SITE(3808)); truthy(t5899) ? t5899 : ({ const Value t5898[] = {TX(249)}; call(night_2_10346, undefined, t5898, uint32_t(1)); }); }); Value rub2_10348 = ({ const Value t5900[] = {TX(250)}; call(night_2_10346, undefined, t5900, uint32_t(1)); }); Value side7_10349 = ({ const Value t5901 = c2_10327; ({ const Value t5902[] = {Value(0.0), ({ const Value t5903 = get(q2_10338, NM(428), SITE(3809)); truthy(t5903) ? t5903 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t5901, NM(265), SITE(3810), t5902, uint32_t(4)); }); });
(void)({ const Value t5904 = side7_10349; ({ const Value t5905[] = {Value(0.0), get(o_10328, NM(48), SITE(3811))}; invoke(t5904, NM(43), SITE(3812), t5905, uint32_t(2)); }); });
(void)({ const Value t5906 = side7_10349; ({ const Value t5907[] = {Value(0.45), get(o_10328, NM(48), SITE(3813))}; invoke(t5906, NM(43), SITE(3814), t5907, uint32_t(2)); }); });
(void)({ const Value t5908 = side7_10349; ({ const Value t5909[] = {Value(0.85), low9_10347}; invoke(t5908, NM(43), SITE(3815), t5909, uint32_t(2)); }); });
(void)({ const Value t5910 = side7_10349; ({ const Value t5911[] = {Value(1.0), low9_10347}; invoke(t5910, NM(43), SITE(3816), t5911, uint32_t(2)); }); });
(void)({ pin_10343; undefined; });
(void)({ const Value t5912 = low9_10347; set(c2_10327, NM(158), t5912, SITE(3817)); t5912; });
(void)f480(get(q2_10338, NM(557), SITE(3818)), tone3_10333, 0.7, 0.7, c2_10327, al_10344, w_10342);
Value metal_10350 = ({ const Value t5913 = get(o_10328, NM(558), SITE(3819)); truthy(t5913) ? t5913 : get(o_10328, NM(48), SITE(3820)); });
if ((m3_10331 > 4.0)) {
{
(void)f455(c2_10327, q2_10338, night_2_10346, get(o_10328, NM(135), SITE(3821)));
(void)({ const Value t5914 = low9_10347; set(c2_10327, NM(158), t5914, SITE(3822)); t5914; });
}
}
if (truthy(get(q2_10338, NM(531), SITE(3823)))) {
{
for (Walk t5915(get(q2_10338, NM(531), SITE(3824))); t5915.next();) { const Value t5916 = listOf(t5915.now()); Value p_10358 = element(t5916, 0.0); Value col_10359 = element(t5916, 1.0); Value back5_10360 = element(t5916, 2.0);
if (truthy(back5_10360)) {
{
(void)({ const Value t5918 = ({ const Value t5917[] = {col_10359}; call(night_2_10346, undefined, t5917, uint32_t(1)); }); set(c2_10327, NM(25), t5918, SITE(3825)); t5918; });
(void)({ const Value t5919 = c2_10327; ({ const Value t5920[] = {p_10358}; invoke(t5919, NM(161), SITE(3826), t5920, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t5921(get(q2_10338, NM(4), SITE(3827))); t5921.next();) { const Value t5922 = listOf(t5921.now()); Value x_10361 = element(t5922, 0.0); Value r_10362 = element(t5922, 1.0);
{
(void)f456(c2_10327, o_10328, q2_10338, x_10361, r_10362, Value(m3_10331), Value(w_10342), night_2_10346, metal_10350, roll4_10335);
(void)({ const Value t5923 = rub2_10348; set(c2_10327, NM(158), t5923, SITE(3828)); t5923; });
(void)({ const double t5924 = (num(al_10344) * 0.7); set(c2_10327, NM(45), Value(t5924), SITE(3829)); t5924; });
(void)({ const double t5925 = (w_10342 * 0.7); set(c2_10327, NM(162), Value(t5925), SITE(3830)); t5925; });
if ((!truthy(get(q2_10338, NM(344), SITE(3831))) && big3_10336)) {
{
(void)({ const Value t5926 = c2_10327; invoke(t5926, NM(159), SITE(3832), nullptr, uint32_t(0)); });
(void)({ const Value t5927 = c2_10327; ({ const Value t5928[] = {x_10361, r_10362, r_10362, Value(0.0), Value(G.TAU13_712)}; invoke(t5927, NM(175), SITE(3833), t5928, uint32_t(5)); }); });
(void)({ const Value t5929 = c2_10327; invoke(t5929, NM(163), SITE(3834), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5930 = al_10344; set(c2_10327, NM(45), t5930, SITE(3835)); t5930; });
}
}
if (((m3_10331 > 5.0) && !truthy(n3_10337))) {
(void)f461(c2_10327, o_10328, q2_10338, m3_10331, night_2_10346, Value(true));
}
if (truthy(({ const Value t5931 = get(q2_10338, NM(559), SITE(3836)); !truthy(t5931) ? t5931 : Value((m3_10331 > 4.0)); }))) {
(void)({ const Value t5932 = get(q2_10338, NM(559), SITE(3837)); ({ const Value t5933[] = {Value(function(w482, "", 2, {c2_10327, o_10328, Value(m3_10331), Value(w_10342), night_2_10346}, 2))}; invoke(t5932, NM(21), SITE(3838), t5933, uint32_t(1)); }); });
}
if (truthy(({ const Value t5936 = get(q2_10338, NM(121), SITE(3839)); truthy(t5936) ? t5936 : ({ const bool t5935 = !truthy(n3_10337); !t5935 ? Value(t5935) : ({ Value t5934 = G.POSTS_711; element(t5934, get(o_10328, NM(135), SITE(3840))); }); }); }))) {
(void)({ Value t5939 = ({ const Value t5938 = get(q2_10338, NM(121), SITE(3841)); truthy(t5938) ? t5938 : ({ Value t5937 = G.POSTS_711; element(t5937, get(o_10328, NM(135), SITE(3842))); }); }); f469(c2_10327, t5939, night_2_10346, get(o_10328, NM(161), SITE(3843)), Value(w_10342)); });
}
(void)({ const Value t5940 = side7_10349; set(c2_10327, NM(158), t5940, SITE(3844)); t5940; });
if (truthy(({ const Value t5941 = get(q2_10338, NM(133), SITE(3845)); !truthy(t5941) ? t5941 : get(o_10328, NM(93), SITE(3846)); }))) {
{
(void)({ Value t5942 = get(q2_10338, NM(133), SITE(3847)); f480(t5942, get(o_10328, NM(161), SITE(3848)), MISSING, MISSING, c2_10327, al_10344, w_10342); });
(void)f480(get(q2_10338, NM(560), SITE(3849)), null, 0.7, 0.5, c2_10327, al_10344, w_10342);
}
}
(void)({ Value t5944 = get(q2_10338, NM(96), SITE(3850)); f480(t5944, (truthy(n3_10337) ? ({ const Value t5943 = get(o_10328, NM(561), SITE(3851)); truthy(t5943) ? t5943 : get(o_10328, NM(161), SITE(3852)); }) : get(o_10328, NM(161), SITE(3853))), MISSING, MISSING, c2_10327, al_10344, w_10342); });
if (truthy(get(q2_10338, NM(531), SITE(3854)))) {
{
for (Walk t5945(get(q2_10338, NM(531), SITE(3855))); t5945.next();) { const Value t5946 = listOf(t5945.now()); Value p_10365 = element(t5946, 0.0); Value col_10366 = element(t5946, 1.0); Value back5_10367 = element(t5946, 2.0);
if (!truthy(back5_10367)) {
{
(void)({ const Value t5948 = ({ const Value t5947[] = {col_10366}; call(night_2_10346, undefined, t5947, uint32_t(1)); }); set(c2_10327, NM(25), t5948, SITE(3856)); t5948; });
(void)({ const Value t5949 = c2_10327; ({ const Value t5950[] = {p_10365}; invoke(t5949, NM(161), SITE(3857), t5950, uint32_t(1)); }); });
if ((m3_10331 > 6.0)) {
{
(void)({ const Value t5951 = low9_10347; set(c2_10327, NM(158), t5951, SITE(3858)); t5951; });
(void)({ const double t5952 = (num(al_10344) * 0.6); set(c2_10327, NM(45), Value(t5952), SITE(3859)); t5952; });
(void)({ const double t5953 = (w_10342 * 0.7); set(c2_10327, NM(162), Value(t5953), SITE(3860)); t5953; });
(void)({ const Value t5954 = c2_10327; ({ const Value t5955[] = {p_10365}; invoke(t5954, NM(163), SITE(3861), t5955, uint32_t(1)); }); });
(void)({ const Value t5956 = al_10344; set(c2_10327, NM(45), t5956, SITE(3862)); t5956; });
}
}
}
}
}
}
}
if (truthy(({ const Value t5958 = ({ const Value t5957 = get(o_10328, NM(321), SITE(3863)); !truthy(t5957) ? t5957 : get(q2_10338, NM(96), SITE(3864)); }); !truthy(t5958) ? t5958 : Value((m3_10331 > 4.0)); }))) {
{
Value T4_10368 = ({ const Value t5959 = get(q2_10338, NM(428), SITE(3865)); truthy(t5959) ? t5959 : Value(1.5); }); bool box10_10369 = less(T4_10368, Value(2.6), 1); Value g_10370 = ({ const Value t5960 = c2_10327; ({ const Value t5961[] = {Value(0.0), T4_10368, Value(0.0), Value(0.25)}; invoke(t5960, NM(265), SITE(3866), t5961, uint32_t(4)); }); });
for (Walk t5962((box10_10369 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t5962.next();) { const Value t5963 = listOf(t5962.now()); Value t_10371 = element(t5963, 0.0); Value a3_10372 = element(t5963, 1.0);
(void)({ const Value t5964 = g_10370; ({ const Value t5965[] = {t_10371, glue({TX(85), get(o_10328, NM(321), SITE(3867)), TX(1), a3_10372, TX(21)})}; invoke(t5964, NM(43), SITE(3868), t5965, uint32_t(2)); }); });
}
for (Walk t5966((box10_10369 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t5966.next();) { const Value t5967 = listOf(t5966.now()); Value t_10373 = element(t5967, 0.0); Value a3_10374 = element(t5967, 1.0);
(void)({ const Value t5968 = g_10370; ({ const Value t5969[] = {t_10373, glue({TX(251), a3_10374, TX(21)})}; invoke(t5968, NM(43), SITE(3869), t5969, uint32_t(2)); }); });
}
(void)({ const Value t5970 = g_10370; set(c2_10327, NM(25), t5970, SITE(3870)); t5970; });
(void)({ const Value t5971 = c2_10327; ({ const Value t5972[] = {get(q2_10338, NM(96), SITE(3871))}; invoke(t5971, NM(161), SITE(3872), t5972, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t5974 = ({ const Value t5973 = get(o_10328, NM(562), SITE(3873)); !truthy(t5973) ? t5973 : get(q2_10338, NM(96), SITE(3874)); }); !truthy(t5974) ? t5974 : Value((m3_10331 > 4.0)); }))) {
for (Walk t5975((truthy(n3_10337) ? ({ const Value t5976 = get(o_10328, NM(563), SITE(3875)); truthy(t5976) ? t5976 : get(o_10328, NM(562), SITE(3876)); }) : get(o_10328, NM(562), SITE(3877)))); t5975.next();) { Value l_10375 = t5975.now();
(void)({ Value t5978 = get(q2_10338, NM(96), SITE(3878)); double t5979 = ({ Value t5977 = get(l_10375, NM(7), SITE(3879)); (num(t5977) * num((truthy(get(l_10375, NM(321), SITE(3881))) ? Value(1.0) : get(o_10328, NM(114), SITE(3880))))); }); Value t5980 = get(l_10375, NM(8), SITE(3882)); Value t5981 = get(l_10375, NM(128), SITE(3883)); f454(c2_10327, t5978, (w_10342 * 1.5), Value(t5979), t5980, t5981, (num(al_10344) * num(get(l_10375, NM(135), SITE(3884))))); });
}
}
(void)({ const Value t5982 = side7_10349; set(c2_10327, NM(158), t5982, SITE(3885)); t5982; });
if (truthy(({ const Value t5983 = get(o_10328, NM(562), SITE(3886)); !truthy(t5983) ? t5983 : Value((m3_10331 > 4.0)); }))) {
(void)f480(get(q2_10338, NM(96), SITE(3887)), null, 0.8, MISSING, c2_10327, al_10344, w_10342);
}
if (truthy(({ const Value t5984 = get(o_10328, NM(564), SITE(3888)); !truthy(t5984) ? t5984 : Value(!truthy(n3_10337)); }))) {
(void)f485(c2_10327, o_10328, q2_10338, al_10344, w_10342);
}
if (truthy(({ const Value t5985 = get(q2_10338, NM(565), SITE(3889)); !truthy(t5985) ? t5985 : Value(!truthy(get(q2_10338, NM(276), SITE(3890)))); }))) {
(void)f480(get(q2_10338, NM(565), SITE(3891)), tone3_10333, 0.8, MISSING, c2_10327, al_10344, w_10342);
}
if (truthy(get(q2_10338, NM(566), SITE(3892)))) {
{
(void)({ const Value t5986 = c2_10327; invoke(t5986, NM(31), SITE(3893), nullptr, uint32_t(0)); });
(void)({ const Value t5987 = c2_10327; ({ const Value t5988[] = {get(q2_10338, NM(96), SITE(3894))}; invoke(t5987, NM(290), SITE(3895), t5988, uint32_t(1)); }); });
(void)({ const Value t5990 = ({ const Value t5989 = get(o_10328, NM(561), SITE(3896)); truthy(t5989) ? t5989 : metal_10350; }); set(c2_10327, NM(25), t5990, SITE(3897)); t5990; });
(void)({ const double t5991 = (num(al_10344) * 0.8); set(c2_10327, NM(45), Value(t5991), SITE(3898)); t5991; });
(void)({ const Value t5992 = c2_10327; ({ const Value t5993[] = {get(q2_10338, NM(566), SITE(3899))}; invoke(t5992, NM(161), SITE(3900), t5993, uint32_t(1)); }); });
if (truthy(get(q2_10338, NM(567), SITE(3901)))) {
{
(void)({ const Value t5994 = metal_10350; set(c2_10327, NM(25), t5994, SITE(3902)); t5994; });
(void)({ const double t5995 = (num(al_10344) * 0.4); set(c2_10327, NM(45), Value(t5995), SITE(3903)); t5995; });
(void)({ const Value t5996 = c2_10327; ({ const Value t5997[] = {get(q2_10338, NM(567), SITE(3904))}; invoke(t5996, NM(161), SITE(3905), t5997, uint32_t(1)); }); });
}
}
(void)({ const Value t5998 = c2_10327; invoke(t5998, NM(38), SITE(3906), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10338, NM(568), SITE(3907)))) {
{
(void)({ const Value t5999 = c2_10327; invoke(t5999, NM(31), SITE(3908), nullptr, uint32_t(0)); });
if (truthy(get(q2_10338, NM(96), SITE(3909)))) {
(void)({ const Value t6000 = c2_10327; ({ const Value t6001[] = {get(q2_10338, NM(96), SITE(3910))}; invoke(t6000, NM(290), SITE(3911), t6001, uint32_t(1)); }); });
}
(void)({ const Value t6003 = ({ const Value t6002 = get(o_10328, NM(568), SITE(3912)); truthy(t6002) ? t6002 : metal_10350; }); set(c2_10327, NM(25), t6003, SITE(3913)); t6003; });
(void)({ const double t6004 = (num(al_10344) * (truthy(get(o_10328, NM(568), SITE(3914))) ? 1.0 : 0.35)); set(c2_10327, NM(45), Value(t6004), SITE(3915)); t6004; });
(void)({ const Value t6005 = c2_10327; ({ const Value t6006[] = {get(q2_10338, NM(568), SITE(3916))}; invoke(t6005, NM(161), SITE(3917), t6006, uint32_t(1)); }); });
(void)({ const Value t6007 = c2_10327; invoke(t6007, NM(38), SITE(3918), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6012 = ({ const Value t6009 = get(q2_10338, NM(569), SITE(3919)); !truthy(t6009) ? t6009 : Value(!({ Value t6008 = get(o_10328, NM(135), SITE(3920)); isIn(t6008, G.RIDER_709); })); }); !truthy(t6012) ? t6012 : Value(!truthy(({ const Value t6010 = G.FOLK_732; ({ const Value t6011[] = {get(o_10328, NM(135), SITE(3921))}; invoke(t6010, NM(57), SITE(3922), t6011, uint32_t(1)); }); }))); }))) {
(void)({ Value t6014 = get(q2_10338, NM(569), SITE(3923)); f480(t6014, ({ const Value t6013 = get(o_10328, NM(561), SITE(3924)); truthy(t6013) ? t6013 : tone3_10333; }), 0.9, MISSING, c2_10327, al_10344, w_10342); });
}
if (truthy(({ const Value t6015 = get(q2_10338, NM(565), SITE(3925)); !truthy(t6015) ? t6015 : get(q2_10338, NM(276), SITE(3926)); }))) {
(void)f480(get(q2_10338, NM(565), SITE(3927)), tone3_10333, 0.6, MISSING, c2_10327, al_10344, w_10342);
}
if (truthy(({ const Value t6016 = get(q2_10338, NM(236), SITE(3928)); !truthy(t6016) ? t6016 : Value((m3_10331 > 4.0)); }))) {
{
(void)({ const Value t6018 = ({ const Value t6017 = get(o_10328, NM(266), SITE(3929)); truthy(t6017) ? t6017 : TX(252); }); set(c2_10327, NM(25), t6018, SITE(3930)); t6018; });
(void)({ const Value t6019 = c2_10327; ({ const Value t6020[] = {get(q2_10338, NM(236), SITE(3931))}; invoke(t6019, NM(161), SITE(3932), t6020, uint32_t(1)); }); });
if (truthy(({ const bool t6021 = !truthy(n3_10337); !t6021 ? Value(t6021) : get(q2_10338, NM(96), SITE(3933)); }))) {
(void)f461(c2_10327, o_10328, q2_10338, m3_10331, night_2_10346, undefined);
}
if (truthy(get(o_10328, NM(321), SITE(3934)))) {
{
Value T4_10376 = ({ const Value t6022 = get(q2_10338, NM(428), SITE(3935)); truthy(t6022) ? t6022 : Value(1.5); }); Value g_10377 = ({ const Value t6023 = c2_10327; ({ const Value t6024[] = {Value(0.0), T4_10376, Value(0.0), Value((num(T4_10376) * 0.45))}; invoke(t6023, NM(265), SITE(3936), t6024, uint32_t(4)); }); });
(void)({ const Value t6025 = g_10377; ({ const Value t6026[] = {Value(0.0), glue({TX(85), get(o_10328, NM(321), SITE(3937)), TX(253)})}; invoke(t6025, NM(43), SITE(3938), t6026, uint32_t(2)); }); });
(void)({ const Value t6027 = g_10377; ({ const Value t6028[] = {Value(1.0), glue({TX(85), get(o_10328, NM(321), SITE(3939)), TX(254)})}; invoke(t6027, NM(43), SITE(3940), t6028, uint32_t(2)); }); });
(void)({ const Value t6029 = g_10377; set(c2_10327, NM(25), t6029, SITE(3941)); t6029; });
(void)({ const Value t6030 = c2_10327; ({ const Value t6031[] = {get(q2_10338, NM(236), SITE(3942))}; invoke(t6030, NM(161), SITE(3943), t6031, uint32_t(1)); }); });
}
}
}
}
if ((m3_10331 > 8.0)) {
{
(void)f458(c2_10327, q2_10338, night_2_10346, o_10328);
if (!truthy(n3_10337)) {
(void)({ Value t6032 = get(o_10328, NM(135), SITE(3944)); Value t6033 = get(o_10328, NM(161), SITE(3945)); f459(c2_10327, t6032, night_2_10346, t6033, w_10342, equal(q2_10338, G.CAB_716)); });
}
}
}
if ((!truthy(n3_10337) && ({ Value t6034 = get(o_10328, NM(135), SITE(3946)); isIn(t6034, G.RIDER_709); }))) {
(void)f464(c2_10327, o_10328, night_2_10346, low9_10347, w_10342, m3_10331);
}
if (truthy(({ const Value t6035 = get(q2_10338, NM(183), SITE(3947)); !truthy(t6035) ? t6035 : Value((m3_10331 > 5.0)); }))) {
(void)f480(get(q2_10338, NM(183), SITE(3948)), null, 0.7, 0.5, c2_10327, al_10344, w_10342);
}
if (truthy(({ const Value t6040 = ({ const Value t6038 = ({ const bool t6036 = !truthy(n3_10337); !t6036 ? Value(t6036) : get(o_10328, NM(570), SITE(3949)); }); !truthy(t6038) ? t6038 : ({ const Value t6037 = get(q2_10338, NM(571), SITE(3950)); truthy(t6037) ? t6037 : get(q2_10338, NM(249), SITE(3951)); }); }); !truthy(t6040) ? t6040 : ({ Value t6039 = G.LOADS_731; element(t6039, get(o_10328, NM(570), SITE(3952))); }); }))) {
{
(void)({ const Value t6041 = c2_10327; invoke(t6041, NM(159), SITE(3953), nullptr, uint32_t(0)); });
Value R3_10378 = ({ const Value t6042 = get(q2_10338, NM(571), SITE(3954)); truthy(t6042) ? t6042 : get(q2_10338, NM(249), SITE(3955)); }); Value solid3_10379 = ({ const Value t6043 = G.LOADS_731; const Value t6044 = element(t6043, get(o_10328, NM(570), SITE(3956))); ({ const Value t6045[] = {c2_10327, element(R3_10378, 0.0), element(R3_10378, 1.0), ({ const Value t6046 = element(R3_10378, 2.0); !t6046.none() ? t6046 : get(q2_10338, NM(428), SITE(3957)); })}; call(t6044, t6043, t6045, uint32_t(4)); }); });
if (truthy(solid3_10379)) {
{
(void)({ const Value t6047 = (equal(get(o_10328, NM(570), SITE(3958)), TX(256)) ? TX(255) : tone3_10333); set(c2_10327, NM(25), t6047, SITE(3959)); t6047; });
(void)({ const Value t6048 = c2_10327; invoke(t6048, NM(161), SITE(3960), nullptr, uint32_t(0)); });
}
}
(void)({ const double t6049 = (w_10342 * 0.85); set(c2_10327, NM(162), Value(t6049), SITE(3961)); t6049; });
(void)({ const Value t6050 = get(o_10328, NM(48), SITE(3962)); set(c2_10327, NM(158), t6050, SITE(3963)); t6050; });
(void)({ const double t6051 = (num(al_10344) * 0.9); set(c2_10327, NM(45), Value(t6051), SITE(3964)); t6051; });
(void)({ const Value t6052 = c2_10327; invoke(t6052, NM(163), SITE(3965), nullptr, uint32_t(0)); });
(void)({ const Value t6053 = al_10344; set(c2_10327, NM(45), t6053, SITE(3966)); t6053; });
}
}
double px3_10351 = (1.0 / m3_10331);
if (truthy(({ const Value t6057 = ({ const Value t6056 = ({ const Value t6054 = get(o_10328, NM(247), SITE(3967)); !truthy(t6054) ? t6054 : Value((m3_10331 > 5.0)); }); !truthy(t6056) ? t6056 : Value((({ Value t6055 = get(q2_10338, NM(532), SITE(3968)); (num(t6055) - num(get(q2_10338, NM(533), SITE(3969)))); }) > 6.4)); }); !truthy(t6057) ? t6057 : Value(!truthy(get(q2_10338, NM(344), SITE(3970)))); }))) {
{ Value e_10385 = add(get(q2_10338, NM(533), SITE(3971)), Value(1.1)); double k_10386 = Jround(((({ Value t6059 = get(q2_10338, NM(532), SITE(3972)); (num(t6059) - num(get(q2_10338, NM(533), SITE(3973)))); }) - 2.2) / 2.9)); double j_10387 = 0.0;
for (; (j_10387 <= k_10386); (j_10387 = (j_10387 + 1.0))) {
(void)f483(add(e_10385, Value((({ double t6061 = j_10387; (t6061 * (({ Value t6060 = get(q2_10338, NM(532), SITE(3974)); (num(t6060) - num(get(q2_10338, NM(533), SITE(3975)))); }) - 2.2)); }) / k_10386))), Value(1.02), TX(257), 1.8, 1.4, c2_10327, px3_10351);
} }
}
if (truthy(({ const Value t6063 = get(q2_10338, NM(534), SITE(3976)); !truthy(t6063) ? t6063 : Value(({ double t6062 = n3_10337; (t6062 == (num(lengthOf(list5_10334, SITE(3977))) - 1.0)); })); }))) {
{
if (truthy(get(o_10328, NM(535), SITE(3978)))) {
(void)({ Value t6064 = element(get(q2_10338, NM(534), SITE(3979)), 0.0); f478(c2_10327, t6064, element(get(q2_10338, NM(534), SITE(3980)), 1.0), Jmax(0.3, (8.5 / m3_10331)), TX(258)); });
}
if (truthy(({ const Value t6068 = ({ const Value t6065 = get(o_10328, NM(535), SITE(3981)); truthy(t6065) ? t6065 : get(o_10328, NM(247), SITE(3982)); }); truthy(t6068) ? t6068 : Value(!truthy(({ const bool t6067 = (m3_10331 > 8.0); !t6067 ? Value(t6067) : ({ const Value t6066[] = {q2_10338}; call(G.glazed_703, undefined, t6066, uint32_t(1)); }); }))); }))) {
(void)({ Value t6069 = add(element(get(q2_10338, NM(534), SITE(3983)), 0.0), Value(px3_10351)); Value t6070 = element(get(q2_10338, NM(534), SITE(3984)), 1.0); Value t6071 = (truthy(get(o_10328, NM(535), SITE(3986))) ? TX(259) : (truthy(get(o_10328, NM(247), SITE(3985))) ? TX(260) : TX(261))); double t6072 = (truthy(get(o_10328, NM(535), SITE(3987))) ? 2.8 : 2.0); f483(t6069, t6070, t6071, t6072, Jmax((truthy(get(o_10328, NM(535), SITE(3988))) ? 3.4 : 2.0), (0.16 * m3_10331)), c2_10327, px3_10351); });
}
if (truthy(get(o_10328, NM(572), SITE(3989)))) {
{
Value y_10388 = ({ Value t6075 = element(get(q2_10338, NM(534), SITE(3990)), 1.0); add(t6075, Value((truthy(({ const Value t6074 = get(q2_10338, NM(96), SITE(3991)); !truthy(t6074) ? t6074 : ({ const Value t6073[] = {q2_10338}; call(G.glazed_703, undefined, t6073, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f478(c2_10327, element(get(q2_10338, NM(534), SITE(3992)), 0.0), y_10388, Jmax(0.22, (6.0 / m3_10331)), TX(262));
(void)f483(add(element(get(q2_10338, NM(534), SITE(3993)), 0.0), Value(px3_10351)), y_10388, TX(263), 3.0, 2.8, c2_10327, px3_10351);
}
}
if (truthy(get(o_10328, NM(573), SITE(3994)))) {
(void)({ Value t6076 = add(element(get(q2_10338, NM(534), SITE(3995)), 0.0), Value((px3_10351 * 0.6))); double t6077 = Jmax(0.45, (num(element(get(q2_10338, NM(534), SITE(3996)), 1.0)) - 0.28)); f483(t6076, Value(t6077), get(o_10328, NM(573), SITE(3997)), 1.6, 2.4, c2_10327, px3_10351); });
}
}
}
if (truthy(({ const bool t6078 = !truthy(n3_10337); !t6078 ? Value(t6078) : get(q2_10338, NM(257), SITE(3998)); }))) {
{
if (truthy(get(o_10328, NM(574), SITE(3999)))) {
(void)({ Value t6079 = element(get(q2_10338, NM(257), SITE(4000)), 0.0); f478(c2_10327, t6079, element(get(q2_10338, NM(257), SITE(4001)), 1.0), Jmax(0.55, (13.0 / m3_10331)), TX(264)); });
}
if (truthy(({ const Value t6080 = get(o_10328, NM(247), SITE(4002)); truthy(t6080) ? t6080 : get(o_10328, NM(574), SITE(4003)); }))) {
(void)({ Value t6081 = element(get(q2_10338, NM(257), SITE(4004)), 0.0); Value t6082 = element(get(q2_10338, NM(257), SITE(4005)), 1.0); Value t6083 = (truthy(get(o_10328, NM(574), SITE(4006))) ? TX(265) : TX(266)); double t6084 = (truthy(get(o_10328, NM(574), SITE(4007))) ? 4.0 : 2.6); f483(t6081, t6082, t6083, t6084, (truthy(get(o_10328, NM(574), SITE(4008))) ? 4.0 : 2.8), c2_10327, px3_10351); });
}
if (truthy(get(o_10328, NM(572), SITE(4009)))) {
{
(void)({ double t6085 = (num(element(get(q2_10338, NM(257), SITE(4010)), 0.0)) - 0.12); f478(c2_10327, Value(t6085), Value((num(element(get(q2_10338, NM(257), SITE(4011)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_10331)), TX(262)); });
(void)({ double t6086 = (num(element(get(q2_10338, NM(257), SITE(4012)), 0.0)) - 0.12); f483(Value(t6086), Value((num(element(get(q2_10338, NM(257), SITE(4013)), 1.0)) - 0.14)), TX(263), 3.0, 2.8, c2_10327, px3_10351); });
}
}
if (truthy(get(q2_10338, NM(575), SITE(4014)))) {
(void)({ Value t6087 = element(get(q2_10338, NM(575), SITE(4015)), 0.0); Value t6088 = element(get(q2_10338, NM(575), SITE(4016)), 1.0); f483(t6087, t6088, ((Jmod((num(get(o_10328, NM(123), SITE(4017))) * 2.0), 1.0) < 0.4) ? TX(267) : TX(268)), 3.2, 2.6, c2_10327, px3_10351); });
}
}
}
(void)({ const Value t6089 = c2_10327; invoke(t6089, NM(38), SITE(4018), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t6090 = c2_10327; invoke(t6090, NM(38), SITE(4019), nullptr, uint32_t(0)); });
return undefined;
}
// ext 25717
Value w583(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ double t7884 = (num(x_10991) - 0.07); f555(Value(t7884), Value((num(y_10992) - 0.4)), 0.14, 0.36, TX(366), undefined, area5_10986); });
(void)({ double t7885 = (num(x_10991) - 0.03); f555(Value(t7885), Value((num(y_10992) - 0.04)), 0.06, 0.06, TX(367), Value(false), area5_10986); });
(void)f556(listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.08))}), listed({add(x_10991, Value(0.22)), add(y_10992, Value(0.04))})}), 0.03, TX(367), line8_10984, c2_10980, w_10981);
return undefined;
}
// shovel 25726
Value w585(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7891 = listed({listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.5))}), listed({add(x_10991, Value(0.18)), Value(0.22)})}); f556(t7891, 0.032, ({ const Value t7890[] = {TX(368)}; call(tint4_10983, undefined, t7890, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7892[] = {listed({listed({add(x_10991, Value(0.1)), Value(0.24)}), listed({add(x_10991, Value(0.25)), Value(0.26)}), listed({add(x_10991, Value(0.29)), Value(0.06)}), listed({add(x_10991, Value(0.2)), Value(0.0)}), listed({add(x_10991, Value(0.11)), Value(0.05)})}), ({ const Value t7893[] = {TX(81)}; call(tint4_10983, undefined, t7893, uint32_t(1)); })}; call(area5_10986, undefined, t7892, uint32_t(2)); });
return undefined;
}
// function 26644
Value w673(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_11117 = num(c.fn->held_()[1]); const Value other2_11097 = c.fn->held_()[2]; const Value R3_11127 = c.fn->held_()[3]; const bool young_11083 = truthy(c.fn->held_()[4]); const Value crest2_11141 = c.fn->held_()[5]; const Value C5_11134 = c.fn->held_()[6]; const bool fine_11087 = truthy(c.fn->held_()[7]); const double drop3_11119 = num(c.fn->held_()[8]); const bool near13_11088 = truthy(c.fn->held_()[9]); const Value N8_11139 = c.fn->held_()[10]; const Value ha_11140 = c.fn->held_()[11]; const double hs_11137 = num(c.fn->held_()[12]);   
(void)({ const Value t9051 = c2_11072->v; ({ const Value t9052[] = {Value(0.0), Value((-bob_11117))}; invoke(t9051, NM(180), SITE(5869), t9052, uint32_t(2)); }); });
(void)({ const Value t9053 = other2_11097; set(c2_11072->v, NM(25), t9053, SITE(5870)); t9053; });
Value chin_11322 = f669(0.27, (-0.09), N8_11139, ha_11140, hs_11137); Value thr_11323 = f669(0.06, (-0.15), N8_11139, ha_11140, hs_11137); Value top2_11324 = f669((-0.08), 0.14, N8_11139, ha_11140, hs_11137); Value S38_11325 = ({ const Value t9054 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t9055[] = {Value(function(w674, "", 1, {R3_11127}, 2))}; invoke(t9054, NM(16), SITE(5871), t9055, uint32_t(1)); }); }); Value low9_11326 = ({ const Value t9056[] = {Value(0.05), Value((num(element(chin_11322, 1.0)) - 0.17))}; call(G.max3_871, undefined, t9056, uint32_t(2)); }); double len2_11327 = (young_11083 ? 0.05 : 0.085);
(void)({ const Value t9057 = c2_11072->v; invoke(t9057, NM(159), SITE(5872), nullptr, uint32_t(0)); });
(void)({ const Value t9058 = c2_11072->v; ({ const Value t9059[] = {Value(({ double t9060 = (num(element(crest2_11141, 2.0)) * 0.5); (t9060 + (num(element(top2_11324, 0.0)) * 0.5)); })), Value((({ double t9061 = (num(element(crest2_11141, 3.0)) * 0.5); (t9061 + (num(element(top2_11324, 1.0)) * 0.5)); }) - 0.02))}; invoke(t9058, NM(166), SITE(5873), t9059, uint32_t(2)); }); });
(void)({ const Value t9062 = c2_11072->v; ({ const Value t9063[] = {element(top2_11324, 0.0), element(top2_11324, 1.0)}; invoke(t9062, NM(165), SITE(5874), t9063, uint32_t(2)); }); });
(void)({ const Value t9064 = c2_11072->v; ({ const Value t9065[] = {element(chin_11322, 0.0), element(chin_11322, 1.0)}; invoke(t9064, NM(165), SITE(5875), t9065, uint32_t(2)); }); });
(void)f670(listed({listed({element(chin_11322, 0.0), element(chin_11322, 1.0)}), listed({Value((num(element(chin_11322, 0.0)) - 0.035)), ({ const Value t9066[] = {element(chin_11322, 1.0), low9_11326, Value(0.6)}; call(G.mix3_223, undefined, t9066, uint32_t(3)); })}), listed({Value((num(element(chin_11322, 0.0)) - 0.085)), low9_11326}), listed({Value((num(({ const Value t9067[] = {element(chin_11322, 0.0), element(thr_11323, 0.0), Value(0.7)}; call(G.mix3_223, undefined, t9067, uint32_t(3)); })) - 0.04)), add(low9_11326, Value(0.03))})}), len2_11327, 0.05, c2_11072);
Value p_11328 = listed({Value((num(({ const Value t9068[] = {element(chin_11322, 0.0), element(thr_11323, 0.0), Value(0.7)}; call(G.mix3_223, undefined, t9068, uint32_t(3)); })) - 0.04)), add(low9_11326, Value(0.03))});
(void)f670(listed({p_11328, listed({Value((num(element(C5_11134, 0.0)) - 0.05)), ({ const Value t9069[] = {Value(0.14), Value((num(element(C5_11134, 1.0)) - 0.07))}; call(G.max3_871, undefined, t9069, uint32_t(2)); })}), element(S38_11325, 4.0)}), len2_11327, 0.065, c2_11072);
(void)f670(listed({element(S38_11325, 4.0), element(S38_11325, 3.0), element(S38_11325, 2.0), element(S38_11325, 1.0), element(S38_11325, 0.0)}), 0.055, 0.075, c2_11072);
(void)({ const Value t9070 = c2_11072->v; invoke(t9070, NM(164), SITE(5876), nullptr, uint32_t(0)); });
(void)({ const Value t9071 = c2_11072->v; invoke(t9071, NM(161), SITE(5877), nullptr, uint32_t(0)); });
if (!fine_11087) {
return ({ ({ const Value t9072 = c2_11072->v; ({ const Value t9073[] = {Value(0.0), Value(bob_11117)}; invoke(t9072, NM(180), SITE(5878), t9073, uint32_t(2)); }); }); undefined; });
}
Value g2_11329 = ({ const Value t9074 = c2_11072->v; ({ const Value t9075[] = {Value(0.0), Value((1.1 - drop3_11119)), Value(0.0), Value(0.2)}; invoke(t9074, NM(265), SITE(5879), t9075, uint32_t(4)); }); });
(void)({ const Value t9076 = g2_11329; ({ const Value t9077[] = {Value(0.0), TX(489)}; invoke(t9076, NM(43), SITE(5880), t9077, uint32_t(2)); }); });
(void)({ const Value t9078 = g2_11329; ({ const Value t9079[] = {Value(0.5), TX(490)}; invoke(t9078, NM(43), SITE(5881), t9079, uint32_t(2)); }); });
(void)({ const Value t9080 = g2_11329; ({ const Value t9081[] = {Value(1.0), TX(491)}; invoke(t9080, NM(43), SITE(5882), t9081, uint32_t(2)); }); });
(void)({ const Value t9082 = g2_11329; set(c2_11072->v, NM(25), t9082, SITE(5883)); t9082; });
(void)({ const Value t9083 = c2_11072->v; invoke(t9083, NM(161), SITE(5884), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9084 = c2_11072->v; invoke(t9084, NM(159), SITE(5885), nullptr, uint32_t(0)); });
{ double i_11331 = 0.0;
for (; (i_11331 < 22.0); (i_11331 = (i_11331 + 1.0))) {
{
Value u_11332 = ({ const Value t9086[] = {Value(i_11331), Value(91.0)}; call(G.hash_226, undefined, t9086, uint32_t(2)); }); Value v_11333 = ({ const Value t9087[] = {Value(i_11331), Value(92.0)}; call(G.hash_226, undefined, t9087, uint32_t(2)); }); Value X_11334 = ({ const Value t9088[] = {add(element(element(S38_11325, 2.0), 0.0), Value(0.06)), add(element(thr_11323, 0.0), Value(0.02)), u_11332}; call(G.mix3_223, undefined, t9088, uint32_t(3)); }); Value Y_11335 = ({ const Value t9089[] = {Value(({ double t9090 = (num(element(element(S38_11325, 1.0), 1.0)) - 0.02); (t9090 - (0.16 * num(u_11332))); })), ({ const Value t9091[] = {Value(0.2), Value((num(element(C5_11134, 1.0)) - 0.02))}; call(G.max3_871, undefined, t9091, uint32_t(2)); }), v_11333}; call(G.mix3_223, undefined, t9089, uint32_t(3)); });
(void)({ const Value t9092 = c2_11072->v; ({ const Value t9093[] = {X_11334, Y_11335}; invoke(t9092, NM(166), SITE(5886), t9093, uint32_t(2)); }); });
(void)({ const Value t9094 = c2_11072->v; ({ const Value t9095[] = {Value((num(X_11334) - 0.014)), Value((num(Y_11335) - 0.03)), add(X_11334, Value(0.004)), Value((num(Y_11335) - 0.062))}; invoke(t9094, NM(212), SITE(5887), t9095, uint32_t(4)); }); });
}
} }
(void)({ const Value t9096 = TX(492); set(c2_11072->v, NM(158), t9096, SITE(5888)); t9096; });
(void)({ const double t9097 = 0.012; set(c2_11072->v, NM(162), Value(t9097), SITE(5889)); t9097; });
(void)({ const Value t9098 = c2_11072->v; invoke(t9098, NM(163), SITE(5890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9099 = c2_11072->v; ({ const Value t9100[] = {Value(0.0), Value(bob_11117)}; invoke(t9099, NM(180), SITE(5891), t9100, uint32_t(2)); }); });
return undefined;
}
// lines 30236
Value w816(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const Value css12_12416 = c.fn->held_()[1]; const Value mixc16_12417 = c.fn->held_()[2]; const Value line8_12422 = c.fn->held_()[3];  Value p_12446 = c[0]; Value t12826 = c[1]; if (t12826.undef()) t12826 = Value(0.8); Value w_12447 = t12826; Value t12827 = c[2]; if (t12827.undef()) t12827 = Value(0.7); Value al_12448 = t12827; Value col_12449 = c[3]; 
(void)({ const Value t12828 = c2_12414; invoke(t12828, NM(159), SITE(8219), nullptr, uint32_t(0)); });
for (Walk t12829(p_12446); t12829.next();) { Value l_12450 = t12829.now();
(void)({ const Value t12830 = l_12450; ({ const Value t12831[] = {Value(function(w817, "", 2, {c2_12414, self}, 2))}; invoke(t12830, NM(21), SITE(8220), t12831, uint32_t(1)); }); });
}
(void)({ const Value t12835 = ({ const Value t12832[] = {({ const Value t12834 = col_12449; truthy(t12834) ? t12834 : ({ const Value t12833[] = {line8_12422, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12417, undefined, t12833, uint32_t(3)); }); }), al_12448}; call(css12_12416, undefined, t12832, uint32_t(2)); }); set(c2_12414, NM(158), t12835, SITE(8221)); t12835; });
(void)({ const Value t12836 = w_12447; set(c2_12414, NM(162), t12836, SITE(8222)); t12836; });
(void)({ const Value t12837 = c2_12414; invoke(t12837, NM(163), SITE(8223), nullptr, uint32_t(0)); });
return undefined;
}
// restBack 30884
Value f839(Value K_12570, Value i_12571) { Globals& G = *now_; 
const Value t13123 = K_12570; needObject(t13123); Value c2_12572 = get(t13123, NM(128), SITE(8436)); Value world_12573 = get(t13123, NM(119), SITE(8437)); Value css12_12574 = get(t13123, NM(233), SITE(8438)); Value mixc16_12575 = get(t13123, NM(234), SITE(8439)); Value L3_12576 = get(t13123, NM(171), SITE(8440)); Value PX_12577 = get(t13123, NM(296), SITE(8441)); Value PY_12578 = get(t13123, NM(297), SITE(8442)); Value X02_12579 = get(t13123, NM(117), SITE(8443)); Value X12_12580 = get(t13123, NM(118), SITE(8444)); Value white2_12581 = get(t13123, NM(332), SITE(8445)); double a2_12582 = Jmax((({ Value t13124 = get(i_12571, NM(77), SITE(8446)); (num(t13124) - num(get(G.STOP_674, NM(100), SITE(8447)))); }) - 30.0), num(X02_12579)); double b_12583 = Jmin(num(add(({ Value t13125 = get(i_12571, NM(77), SITE(8448)); add(t13125, get(G.STOP_674, NM(100), SITE(8449))); }), Value(30.0))), num(X12_12580));
if ((b_12583 <= a2_12582)) {
return undefined;
}
Value XS_12584 = ({ const Value t13126 = K_12570; ({ const Value t13127[] = {Value(a2_12582), Value(b_12583), Value(3.0)}; invoke(t13126, NM(366), SITE(8450), t13127, uint32_t(3)); }); }); double n3_12585 = (num(lengthOf(XS_12584, SITE(8451))) - 1.0);
Value near13_12586 = Value(function(w840, "near13", 1, {i_12571}, 2)); Value far7_12587 = Value(function(w841, "far7", 1, {i_12571}, 2));
(void)f752(K_12570, i_12571, XS_12584);
Value tar5_12590 = ({ const Value t13128[] = {({ const Value t13129 = L3_12576; ({ const Value t13130[] = {({ const Value t13134 = ({ Value t13132; t13132 = ({ const Value t13133 = get(get(world_12573, NM(78), SITE(8452)), NM(522), SITE(8453)); if (t13133.none()) goto L13131; get(t13133, NM(364), SITE(8454)); }); L13131: t13132; }); truthy(t13134) ? t13134 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13129, NM(267), SITE(8455), t13130, uint32_t(1)); }); }), get(L3_12576, NM(48), SITE(8456)), Value(0.08)}; call(mixc16_12575, undefined, t13128, uint32_t(3)); });
(void)({ const Value t13135 = c2_12572; invoke(t13135, NM(159), SITE(8457), nullptr, uint32_t(0)); });
(void)f843(near13_12586, undefined, n3_12585, XS_12584, c2_12572, PX_12577, PY_12578, world_12573);
(void)f843(far7_12587, Value(true), n3_12585, XS_12584, c2_12572, PX_12577, PY_12578, world_12573);
(void)({ const Value t13136 = c2_12572; invoke(t13136, NM(164), SITE(8458), nullptr, uint32_t(0)); });
(void)({ const Value t13141 = ({ const Value t13137[] = {(less(white2_12581, Value(0.3), 1) ? ({ const Value t13138[] = {tar5_12590, ({ const Value t13139 = L3_12576; ({ const Value t13140[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13139, NM(267), SITE(8459), t13140, uint32_t(1)); }); }), Value((0.25 * num(white2_12581)))}; call(mixc16_12575, undefined, t13138, uint32_t(3)); }) : tar5_12590)}; call(css12_12574, undefined, t13137, uint32_t(1)); }); set(c2_12572, NM(25), t13141, SITE(8460)); t13141; });
(void)({ const Value t13142[] = {Value(function(w844, "", 0, {c2_12572}, 2))}; call(G.plain_440, undefined, t13142, uint32_t(1)); });
if (less(get(get(K_12570, NM(120), SITE(8461)), NM(488), SITE(8462)), Value(0.05), 1)) {
{
(void)({ const Value t13145 = ({ const Value t13143[] = {({ const Value t13144[] = {get(L3_12576, NM(274), SITE(8463)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12575, undefined, t13144, uint32_t(3)); }), Value((0.24 * num(get(get(K_12570, NM(120), SITE(8464)), NM(488), SITE(8465)))))}; call(css12_12574, undefined, t13143, uint32_t(2)); }); set(c2_12572, NM(25), t13145, SITE(8466)); t13145; });
(void)({ const Value t13146 = c2_12572; invoke(t13146, NM(161), SITE(8467), nullptr, uint32_t(0)); });
}
}
Value mark_12591 = ({ const Value t13147[] = {get(L3_12576, NM(48), SITE(8468)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12575, undefined, t13147, uint32_t(3)); }); Value P14_12592 = ({ const Value t13148[] = {K_12570}; call(G.paintOf_1094, undefined, t13148, uint32_t(1)); }); Value slab2_12593 = Value(function(w845, "slab2", 5, {X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573}, 2));

(void)f847(Value(function(w848, "", 1, {near13_12586, i_12571}, 2)), 0.7, 1.4, c2_12572, n3_12585, XS_12584, css12_12574, mark_12591, PX_12577, PY_12578, world_12573);
Value own8_12595 = ({ const Value t13149[] = {world_12573, i_12571}; call(G.lookOf3_1091, undefined, t13149, uint32_t(2)); }); Value lawn_12596 = (equal(get(own8_12595, NM(887), SITE(8477)), Value(false)) ? null : (truthy(get(own8_12595, NM(887), SITE(8476))) ? ({ const Value t13150[] = {get(own8_12595, NM(887), SITE(8469))}; call(P14_12592, undefined, t13150, uint32_t(1)); }) : (truthy(get(K_12570, NM(364), SITE(8475))) ? ({ const Value t13151[] = {get(K_12570, NM(364), SITE(8470)), ({ const Value t13152 = L3_12576; ({ const Value t13153[] = {({ const Value t13154 = get(get(get(K_12570, NM(78), SITE(8471)), NM(851), SITE(8472)), NM(888), SITE(8473)); truthy(t13154) ? t13154 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t13152, NM(267), SITE(8474), t13153, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_12581) * 1.4)))))}; call(mixc16_12575, undefined, t13151, uint32_t(3)); }) : null)));
if (truthy(lawn_12596)) {
(void)({ double t13155 = (num(get(i_12571, NM(77), SITE(8478))) - 40.0); Value t13156 = add(get(i_12571, NM(77), SITE(8479)), Value(40.0)); f845(Value(t13155), t13156, Value((G.KERB2_1093 + 0.1)), Value(27.9), lawn_12596, Value(0.85), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
}
(void)({ double t13159 = (num(get(i_12571, NM(77), SITE(8480))) - 22.0); Value t13160 = add(get(i_12571, NM(77), SITE(8481)), Value(16.0)); double t13161 = G.KERB2_1093; double t13162 = (G.KERB2_1093 + 0.95); f845(Value(t13159), t13160, Value(t13161), Value(t13162), ({ const Value t13157[] = {({ const Value t13158[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_12581) * 0.6))}; call(G.mix32_1095, undefined, t13158, uint32_t(3)); })}; call(P14_12592, undefined, t13157, uint32_t(1)); }), undefined, X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
(void)({ double t13167 = (num(({ Value t13163 = get(i_12571, NM(77), SITE(8482)); add(t13163, get(G.WC_1085, NM(95), SITE(8483))); })) - 0.4); Value t13168 = add(({ Value t13164 = get(i_12571, NM(77), SITE(8484)); add(t13164, get(G.WC_1085, NM(96), SITE(8485))); }), Value(0.4)); double t13169 = G.KERB2_1093; Value t13170 = add(get(G.WC_1085, NM(108), SITE(8486)), Value(0.1)); f845(Value(t13167), t13168, Value(t13169), t13170, ({ const Value t13165[] = {({ const Value t13166[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_12581) * 0.6))}; call(G.mix32_1095, undefined, t13166, uint32_t(3)); })}; call(P14_12592, undefined, t13165, uint32_t(1)); }), undefined, X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
for (Walk t13171(G.TABLES_1082); t13171.next();) { Value x_12618 = t13171.now();
(void)({ double t13174 = (num(add(get(i_12571, NM(77), SITE(8487)), x_12618)) - 1.9); Value t13175 = add(add(get(i_12571, NM(77), SITE(8488)), x_12618), Value(1.9)); double t13176 = (G.TZ_1084 - 0.75); double t13177 = (G.TZ_1084 + 0.75); f845(Value(t13174), t13175, Value(t13176), Value(t13177), ({ const Value t13172[] = {({ const Value t13173[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_12581) * 0.7))}; call(G.mix32_1095, undefined, t13173, uint32_t(3)); })}; call(P14_12592, undefined, t13172, uint32_t(1)); }), Value(0.8), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
}
(void)({ double t13179 = (num(get(i_12571, NM(77), SITE(8489))) - 40.0); Value t13180 = add(get(i_12571, NM(77), SITE(8490)), Value(40.0)); double t13181 = (G.KERB2_1093 - 0.14); double t13182 = G.KERB2_1093; f845(Value(t13179), t13180, Value(t13181), Value(t13182), ({ const Value t13178[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_12592, undefined, t13178, uint32_t(1)); }), undefined, X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
{ double q2_12619 = (-3.0);
for (; (q2_12619 <= 3.0); (q2_12619 = (q2_12619 + 1.0))) {
{
Value X_12620 = ({ Value t13184 = get(i_12571, NM(77), SITE(8491)); add(t13184, Value((q2_12619 * 6.6))); });
(void)({ double t13185 = (num(X_12620) - 0.06); f845(Value(t13185), add(X_12620, Value(0.06)), Value(14.5), Value(17.2), mark_12591, Value(0.5), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
(void)({ double t13186 = (num(X_12620) - 0.06); f845(Value(t13186), add(X_12620, Value(0.06)), Value(19.8), Value(22.1), mark_12591, Value(0.4), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
}
} }
(void)({ Value t13187 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f804(K_12570, i_12571, slab2_12593, mark_12591, t13187, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_12576, NM(203), SITE(8492)), Value(0.01), 1)) {
for (Walk t13188(G.LAMPS3_1086); t13188.next();) { Value x_12621 = t13188.now();
{
const Value t13189 = listOf(f842(add(get(i_12571, NM(77), SITE(8493)), x_12621), Value(24.2), PX_12577, PY_12578, world_12573)); Value X_12622 = element(t13189, 0.0); Value Y_12623 = element(t13189, 1.0); double m3_12624 = ({ Value t13190 = get(K_12570, NM(181), SITE(8494)); (num(t13190) / num(add(Value(24.2), get(K_12570, NM(285), SITE(8495))))); }); Value g_12625 = ({ const Value t13191 = c2_12572; ({ const Value t13192[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t13191, NM(42), SITE(8496), t13192, uint32_t(6)); }); });
(void)({ const Value t13193 = g_12625; ({ const Value t13194[] = {Value(0.0), ({ const Value t13195[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_12576, NM(203), SITE(8497)))))}; call(css12_12574, undefined, t13195, uint32_t(2)); })}; invoke(t13193, NM(43), SITE(8498), t13194, uint32_t(2)); }); });
(void)({ const Value t13196 = g_12625; ({ const Value t13197[] = {Value(1.0), ({ const Value t13198[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12574, undefined, t13198, uint32_t(2)); })}; invoke(t13196, NM(43), SITE(8499), t13197, uint32_t(2)); }); });
(void)({ const Value t13199 = c2_12572; invoke(t13199, NM(31), SITE(8500), nullptr, uint32_t(0)); });
(void)({ const Value t13200 = c2_12572; ({ const Value t13201[] = {X_12622, Y_12623}; invoke(t13200, NM(180), SITE(8501), t13201, uint32_t(2)); }); });
(void)({ const Value t13202 = c2_12572; ({ const Value t13203[] = {Value((7.5 * m3_12624)), Value((1.9 * m3_12624))}; invoke(t13202, NM(155), SITE(8502), t13203, uint32_t(2)); }); });
(void)({ const Value t13204 = g_12625; set(c2_12572, NM(25), t13204, SITE(8503)); t13204; });
(void)({ const Value t13205 = c2_12572; ({ const Value t13206[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t13205, NM(44), SITE(8504), t13206, uint32_t(4)); }); });
(void)({ const Value t13207 = c2_12572; invoke(t13207, NM(38), SITE(8505), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w839(const Call& c) { (void)c;  return Value(f839(c[0], c[1])); }
// function 30969
Value w855(const Call& c) { (void)c;   const Value draw4_12657 = c.fn->held_()[0];  Value K2_12662 = c[0]; Value B13_12663 = c[1]; 
return ({ const Value t13303[] = {K2_12662, B13_12663}; call(draw4_12657, undefined, t13303, uint32_t(2)); });
}
// function 31022
Value w875(const Call& c) { (void)c;   const Value name_12700 = c.fn->held_()[0]; const Value X_12704 = c.fn->held_()[1]; const Value h4_12703 = c.fn->held_()[2]; const Value q2_12699 = c.fn->held_()[3]; const Value i_12627 = c.fn->held_()[4];  Value K2_12707 = c[0]; Value B12_12708 = c[1]; 
return f878(K2_12707, B12_12708, name_12700, X_12704, h4_12703, add(q2_12699, ({ const Value t13411 = get(i_12627, NM(106), SITE(8608)); truthy(t13411) ? t13411 : Value(0.0); })));
}
// function 31685
static Sleeper g936(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12947 = c[0]; 
Value l_12948 = ({ const Value t14446[] = {S37_12947, Value(function(w937, "", 1, {}, 2)), Value(2.0)}; call(G.group_1109, undefined, t14446, uint32_t(3)); });
(void)(co_await Each{({ const Value t14447 = S37_12947; ({ Arr* t14448 = array(1); spread(t14448, ({ const Value t14449 = l_12948; ({ const Value t14450[] = {Value(function(w938, "", 2, {S37_12947}, 2))}; invoke(t14449, NM(16), SITE(9182), t14450, uint32_t(1)); }); })); const Value t14448r = invoke(t14447, NM(270), SITE(9183), t14448->a, uint32_t(t14448->n)); keep(t14448); t14448r; }); })});
(void)(co_await Each{({ const Value t14451 = element(l_12948, 0.0); ({ const Value t14452[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t14451, NM(922), SITE(9184), t14452, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14453 = element(l_12948, 1.0); ({ const Value t14454[] = {TX(470), Value(3.0)}; invoke(t14453, NM(922), SITE(9185), t14454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14455 = S37_12947; ({ Arr* t14456 = array(1); spread(t14456, ({ const Value t14457 = l_12948; ({ const Value t14458[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t14457, NM(16), SITE(9186), t14458, uint32_t(1)); }); })); const Value t14456r = invoke(t14455, NM(270), SITE(9187), t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); })});
(void)(co_await Each{({ const Value t14459 = S37_12947; ({ Arr* t14460 = array(1); spread(t14460, ({ const Value t14461 = l_12948; ({ const Value t14462[] = {Value(function(w940, "", 1, {}, 2))}; invoke(t14461, NM(16), SITE(9188), t14462, uint32_t(1)); }); })); const Value t14460r = invoke(t14459, NM(270), SITE(9189), t14460->a, uint32_t(t14460->n)); keep(t14460); t14460r; }); })});
(void)(co_await Each{({ const Value t14463 = S37_12947; ({ Arr* t14464 = array(1); spread(t14464, ({ const Value t14465 = l_12948; ({ const Value t14466[] = {Value(function(w941, "", 1, {}, 2))}; invoke(t14465, NM(16), SITE(9190), t14466, uint32_t(1)); }); })); const Value t14464r = invoke(t14463, NM(270), SITE(9191), t14464->a, uint32_t(t14464->n)); keep(t14464); t14464r; }); })});
co_return undefined;
}
Value w936(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g936(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32189
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_13123 = c.fn->held_()[0]; const Value S37_13121 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15526 = m3_13123; ({ const Value t15527[] = {add(element(get(S37_13121, NM(322), SITE(9930)), 1.0), Value(1.0)), get(m3_13123, NM(108), SITE(9931)), made(SHAPE(181), {Value(3.0)})}; invoke(t15526, NM(918), SITE(9932), t15527, uint32_t(3)); }); })});
(void)({ const bool t15528 = true; set(m3_13123, NM(928), Value(t15528), SITE(9933)); t15528; });
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32393
Value w1059(const Call& c) { (void)c;     Value S38_13194 = c[0]; 
return ({ Obj* t15993 = object(6); copyInto(t15993, ({ const Value t15994 = S38_13194; ({ const Value t15995[] = {({ const Value t15996 = S38_13194; ({ const Value t15997[] = {TX(672), TX(886), TX(39), TX(671)}; invoke(t15996, NM(919), SITE(10262), t15997, uint32_t(4)); }); })}; invoke(t15994, NM(909), SITE(10263), t15995, uint32_t(1)); }); })); t15993->put(NM(143), Value(2.0)); t15993->put(NM(144), TX(1048)); t15993->put(NM(130), TX(1049)); t15993->put(NM(131), TX(1050)); t15993->put(NM(141), Value(1.0)); Value{t15993}; });
}
// function 32461
static Sleeper g1070(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12854 = c.fn->held_()[0]; Value S37_13219 = c[0]; 
Value a2_13220 = ({ const Value t16113 = S37_13219; ({ const Value t16114[] = {({ const Value t16115 = S37_13219; ({ const Value t16116[] = {TX(679), ({ Obj* t16117 = object(2); copyInto(t16117, CREW_12854); t16117->put(NM(653), ({ 0.0; undefined; })); Value{t16117}; })}; invoke(t16115, NM(909), SITE(10343), t16116, uint32_t(2)); }); }), TX(687)}; invoke(t16113, NM(920), SITE(10344), t16114, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16118 = a2_13220; ({ const Value t16119[] = {get(S37_13219, NM(7), SITE(10345)), get(S37_13219, NM(108), SITE(10346)), made(SHAPE(191), {Value(true)})}; invoke(t16118, NM(918), SITE(10347), t16119, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16120 = a2_13220; ({ const Value t16121[] = {TX(908), Value(1.7)}; invoke(t16120, NM(922), SITE(10348), t16121, uint32_t(2)); }); })});
(void)({ const Value t16122 = S37_13219; ({ const Value t16123[] = {TX(707), Value((-24.0)), a2_13220, Value(0.6)}; invoke(t16122, NM(902), SITE(10349), t16123, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16124 = a2_13220; ({ const Value t16125[] = {TX(692), ({ const Value t16126 = S37_13219; ({ const Value t16127[] = {Value(5.0), Value(8.0)}; invoke(t16126, NM(115), SITE(10350), t16127, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t16124, NM(922), SITE(10351), t16125, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16128 = a2_13220; ({ const Value t16129[] = {TX(470), Value(1.6)}; invoke(t16128, NM(922), SITE(10352), t16129, uint32_t(2)); }); })});
if (truthy(({ const Value t16130 = S37_13219; ({ const Value t16131[] = {Value(0.5)}; invoke(t16130, NM(221), SITE(10353), t16131, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t16132 = a2_13220; ({ const Value t16133[] = {TX(919), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t16132, NM(922), SITE(10354), t16133, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t16134 = a2_13220; ({ const Value t16135[] = {TX(908), Value(1.7)}; invoke(t16134, NM(922), SITE(10355), t16135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16136 = a2_13220; ({ const Value t16137[] = {TX(908), Value(1.7)}; invoke(t16136, NM(922), SITE(10356), t16137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16138 = a2_13220; ({ const Value t16139[] = {TX(687), made(SHAPE(191), {Value(true)})}; invoke(t16138, NM(924), SITE(10357), t16139, uint32_t(2)); }); })});
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32516
Value w1081(const Call& c) { (void)c;   const Value S37_13241 = c.fn->held_()[0]; const Value KIMONO_12855 = c.fn->held_()[1];  Value i_13243 = c[0]; 
return ({ const Value t16301 = S37_13241; ({ const Value t16302[] = {({ const Value t16303 = S37_13241; ({ const Value t16304[] = {TX(886), made(SHAPE(211), {element(KIMONO_12855, Jmod(num(({ double t16307 = (num(i_13243) * 2.0); add(Value(t16307), ({ const Value t16305 = S37_13241; ({ const Value t16306[] = {Value(0.0), Value(1.0)}; invoke(t16305, NM(919), SITE(10453), t16306, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_12855, Jmod(num(({ double t16310 = (num(i_13243) * 2.0); add(Value(t16310), ({ const Value t16308 = S37_13241; ({ const Value t16309[] = {Value(0.0), Value(1.0)}; invoke(t16308, NM(919), SITE(10454), t16309, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t16303, NM(909), SITE(10455), t16304, uint32_t(2)); }); }), TX(12)}; invoke(t16301, NM(920), SITE(10456), t16302, uint32_t(2)); }); });
}
// function 32702
Value w1109(const Call& c) { (void)c;     Value a2_13301 = c[0]; 
return ({ const Value t16699 = a2_13301; ({ const Value t16700[] = {Value(1.0)}; invoke(t16699, NM(924), SITE(10684), t16700, uint32_t(1)); }); });
}
// function 33199
Value w1173(const Call& c) { (void)c;   Box* busy3_13414 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_13414->v, NM(860), SITE(11426));
}
// function 33804
Value w1232(const Call& c) { (void)c;   const Value S37_13572 = c.fn->held_()[0];  Value q2_13576 = c[0]; Value i_13577 = c[1]; 
return ({ const Value t19082 = q2_13576; ({ const Value t19083[] = {Value((num(add(get(S37_13572, NM(7), SITE(12363)), Value(4.0))) - num(i_13577))), get(S37_13572, NM(108), SITE(12364)), made(SHAPE(191), {Value(true)})}; invoke(t19082, NM(918), SITE(12365), t19083, uint32_t(3)); }); });
}
// function 34135
Value w1270(const Call& c) { (void)c;   const Value S37_13672 = c.fn->held_()[0];  Value a2_13681 = c[0]; Value k_13682 = c[1]; 
return ({ const Value t19616 = a2_13681; ({ const Value t19617[] = {({ const Value t19618 = S37_13672; ({ const Value t19619[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t19618, NM(919), SITE(12675), t19619, uint32_t(4)); }); }), ({ const Value t19620 = S37_13672; ({ const Value t19621[] = {Value(3.0), Value(6.0)}; invoke(t19620, NM(115), SITE(12676), t19621, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13682) ? ({ 0.0; undefined; }) : ({ const Value t19622 = S37_13672; ({ const Value t19623[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t19622, NM(919), SITE(12677), t19623, uint32_t(2)); }); }))})}; invoke(t19616, NM(922), SITE(12678), t19617, uint32_t(3)); }); });
}
// function 34359
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13763 = c[0]; 
Value a2_13764 = ({ const Value t20138 = S37_13763; ({ const Value t20139[] = {({ const Value t20140 = S37_13763; ({ const Value t20141[] = {TX(39), TX(671), TX(886)}; invoke(t20140, NM(919), SITE(13011), t20141, uint32_t(3)); }); }), ({ const Value t20142 = S37_13763; ({ const Value t20143[] = {TX(12), TX(9)}; invoke(t20142, NM(919), SITE(13012), t20143, uint32_t(2)); }); })}; invoke(t20138, NM(920), SITE(13013), t20139, uint32_t(2)); }); });
(void)({ const Value t20144 = ({ 0.0; undefined; }); set(a2_13764, NM(57), t20144, SITE(13014)); t20144; });
(void)({ const Value t20145 = TX(1228); set(a2_13764, NM(654), t20145, SITE(13015)); t20145; });
(void)(co_await Each{({ const Value t20146 = a2_13764; ({ const Value t20147[] = {get(S37_13763, NM(7), SITE(13016)), get(S37_13763, NM(108), SITE(13017))}; invoke(t20146, NM(918), SITE(13018), t20147, uint32_t(2)); }); })});
Value e_13765 = ({ const Value t20148 = S37_13763; ({ const Value t20149[] = {TX(1229), add(get(S37_13763, NM(7), SITE(13019)), Value(0.75)), Value((num(get(S37_13763, NM(108), SITE(13020))) - 0.04)), made(SHAPE(258), {TX(2)})}; invoke(t20148, NM(927), SITE(13021), t20149, uint32_t(4)); }); }); Value s2_13766 = ({ const Value t20150 = S37_13763; ({ const Value t20151[] = {TX(1044), get(S37_13763, NM(7), SITE(13022)), add(get(S37_13763, NM(108), SITE(13023)), Value(0.03))}; invoke(t20150, NM(927), SITE(13024), t20151, uint32_t(3)); }); });
(void)({ const double t20152 = 1.0; set(a2_13764, NM(114), Value(t20152), SITE(13025)); t20152; });
(void)({ const Value t20153 = TX(866); set(a2_13764, NM(458), t20153, SITE(13026)); t20153; });
Value o_13767 = (truthy(({ const Value t20156 = S37_13763; ({ const Value t20157[] = {Value(0.6)}; invoke(t20156, NM(221), SITE(13028), t20157, uint32_t(1)); }); })) ? ({ const Value t20154 = S37_13763; ({ const Value t20155[] = {TX(684), TX(12)}; invoke(t20154, NM(920), SITE(13027), t20155, uint32_t(2)); }); }) : null);
if (truthy(o_13767)) {
(void)({ const Value t20158 = S37_13763; ({ const Value t20159[] = {({ const Value t20160 = Value(function(w1302, "", 0, {S37_13763, o_13767}, 0)); call(t20160, undefined, nullptr, uint32_t(0)); })}; invoke(t20158, NM(317), SITE(13029), t20159, uint32_t(1)); }); });
}
{ double i_13768 = 0.0;
for (; (i_13768 < 6.0); (i_13768 = (i_13768 + 1.0))) {
{
(void)(co_await Each{({ const Value t20162 = a2_13764; ({ const Value t20163[] = {TX(1010), ({ const Value t20164 = S37_13763; ({ const Value t20165[] = {Value(5.0), Value(8.0)}; invoke(t20164, NM(115), SITE(13030), t20165, uint32_t(2)); }); }), made(SHAPE(104), {TX(934)})}; invoke(t20162, NM(922), SITE(13031), t20163, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20166 = a2_13764; ({ const Value t20167[] = {TX(866), ({ const Value t20168 = S37_13763; ({ const Value t20169[] = {Value(2.0), Value(4.0)}; invoke(t20168, NM(115), SITE(13032), t20169, uint32_t(2)); }); })}; invoke(t20166, NM(922), SITE(13033), t20167, uint32_t(2)); }); })});
}
} }
(void)({ const double t20170 = 0.0; set(a2_13764, NM(458), Value(t20170), SITE(13034)); t20170; });
(void)(co_await Each{({ const Value t20171 = a2_13764; ({ const Value t20172[] = {TX(762), Value(3.0)}; invoke(t20171, NM(922), SITE(13035), t20172, uint32_t(2)); }); })});
(void)({ const bool t20174 = ({ const bool t20173 = true; set(s2_13766, NM(928), Value(t20173), SITE(13036)); t20173; }); set(e_13765, NM(928), Value(t20174), SITE(13037)); t20174; });
(void)(co_await Each{({ const Value t20175 = a2_13764; invoke(t20175, NM(924), SITE(13038), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34401
static Sleeper g1304(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13773 = c[0]; 
Value a2_13774 = ({ const Value t20225 = S37_13773; ({ const Value t20226[] = {({ const Value t20227 = S37_13773; ({ const Value t20228[] = {TX(672), TX(39)}; invoke(t20227, NM(919), SITE(13071), t20228, uint32_t(2)); }); }), TX(12)}; invoke(t20225, NM(920), SITE(13072), t20226, uint32_t(2)); }); }); Value b_13775 = ({ const Value t20229 = S37_13773; ({ const Value t20230[] = {TX(810), get(S37_13773, NM(7), SITE(13073)), get(S37_13773, NM(108), SITE(13074)), made(SHAPE(196), {Value(1.1)})}; invoke(t20229, NM(927), SITE(13075), t20230, uint32_t(4)); }); });
(void)({ const bool t20231 = true; set(b_13775, NM(952), Value(t20231), SITE(13076)); t20231; });
(void)({ const double t20232 = 0.8; set(a2_13774, NM(142), Value(t20232), SITE(13077)); t20232; });
(void)(co_await Each{({ const Value t20233 = a2_13774; ({ const Value t20234[] = {Value((num(get(S37_13773, NM(7), SITE(13078))) - 0.8)), get(S37_13773, NM(108), SITE(13079))}; invoke(t20233, NM(918), SITE(13080), t20234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20235 = a2_13774; ({ const Value t20236[] = {TX(180), Value(2.0)}; invoke(t20235, NM(922), SITE(13081), t20236, uint32_t(2)); }); })});
(void)({ const bool t20237 = false; set(b_13775, NM(952), Value(t20237), SITE(13082)); t20237; });
(void)({ const Value t20238 = S37_13773; ({ const Value t20239[] = {TX(983), Value((-20.0)), b_13775}; invoke(t20238, NM(902), SITE(13083), t20239, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20240 = a2_13774; ({ const Value t20241[] = {TX(346), Value(3.0)}; invoke(t20240, NM(922), SITE(13084), t20241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20242 = a2_13774; ({ const Value t20243[] = {get(S37_13773, NM(7), SITE(13085)), get(S37_13773, NM(108), SITE(13086))}; invoke(t20242, NM(918), SITE(13087), t20243, uint32_t(2)); }); })});
(void)({ const double t20245 = ({ const double t20244 = 1.0; set(a2_13774, NM(141), Value(t20244), SITE(13088)); t20244; }); set(a2_13774, NM(140), Value(t20245), SITE(13089)); t20245; });
(void)(co_await Each{({ const Value t20246 = a2_13774; ({ const Value t20247[] = {TX(629), ({ const Value t20248 = S37_13773; ({ const Value t20249[] = {Value(16.0), Value(28.0)}; invoke(t20248, NM(115), SITE(13090), t20249, uint32_t(2)); }); }), made(SHAPE(259), {Value(1.0)})}; invoke(t20246, NM(922), SITE(13091), t20247, uint32_t(3)); }); })});
(void)({ const Value t20250 = a2_13774; ({ const Value t20251[] = {TX(1207), Value((-20.0))}; invoke(t20250, NM(967), SITE(13092), t20251, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20252 = a2_13774; ({ const Value t20253[] = {TX(629), Value(8.0)}; invoke(t20252, NM(922), SITE(13093), t20253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20254 = a2_13774; ({ const Value t20255[] = {TX(708), Value(1.4)}; invoke(t20254, NM(922), SITE(13094), t20255, uint32_t(2)); }); })});
(void)({ const bool t20256 = true; set(b_13775, NM(928), Value(t20256), SITE(13095)); t20256; });
(void)(co_await Each{({ const Value t20257 = a2_13774; ({ const Value t20258[] = {Value((-1.0))}; invoke(t20257, NM(924), SITE(13096), t20258, uint32_t(1)); }); })});
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40820
Value w1532(const Call& c) { (void)c;     Value a2_14736 = c[0]; Value b_14737 = c[1]; 
return Value((num(a2_14736) - num(b_14737)));
}
// bezierCurveTo 44394
Value w1597(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double c2_15369 = num(c.fn->held_()[1]); const double d_15370 = num(c.fn->held_()[2]);  Value a2_15380 = c[0]; Value b_15381 = c[1]; Value e_15382 = c[2]; Value g_15383 = c[3]; Value x_15384 = c[4]; Value y_15385 = c[5]; 
return ({ const Value t25569 = o_15374; ({ Arr* t25570 = array(3); spread(t25570, f1594(a2_15380, b_15381, c2_15369, d_15370)); spread(t25570, f1594(e_15382, g_15383, c2_15369, d_15370)); spread(t25570, f1594(x_15384, y_15385, c2_15369, d_15370)); const Value t25570r = invoke(t25569, NM(213), SITE(16766), t25570->a, uint32_t(t25570->n)); keep(t25570); t25570r; }); });
}
// function 44658
Value w1616(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value l_15517 = c[0]; 
return ({ const Value t25827 = ({ const Value t25826[] = {l_15517}; call(G.split_1277, undefined, t25826, uint32_t(1)); }); ({ const Value t25828[] = {Value(function(w1617, "", 1, {ax2_15506}, 2))}; invoke(t25827, NM(16), SITE(16908), t25828, uint32_t(1)); }); });
}
// alone 48276
double f1730(Value r_16670, Value X_16671, Value u_16672, Value near13_16647, Value f3_16621, Value dz_16622, Value H6_16629, Value st4_16624, Value stay_16635, Value S03_16636, Value carX_16628, Value a2_16630, Value STILL_16638, Value da_16637) { Globals& G = *now_; 
if ((equal(r_16670, near13_16647) || !truthy(near13_16647))) {
return 1.0;
}
Value N8_16673 = f1726(near13_16647, MISSING, stay_16635, STILL_16638, da_16637, dz_16622, H6_16629); double M7_16674 = (num(f3_16621) / num(add(get(N8_16673, NM(623), SITE(18765)), dz_16622))); Value G16_16675 = get(near13_16647, NM(303), SITE(18766)); Value d_16676 = ({ Value t28766 = ({ Value t28764 = element(get(H6_16629, NM(1192), SITE(18767)), 0.0); add(t28764, Value(({ double t28763 = (({ Value t28762 = get(st4_16624, NM(122), SITE(18768)); (num(t28762) * num(get(near13_16647, NM(108), SITE(18769)))); }) * 0.4); (t28763 * (truthy(stay_16635) ? 0.12 : 1.0)); }))); }); add(t28766, Value((num(G16_16675) * num(({ const Value t28765[] = {get(H6_16629, NM(106), SITE(18770)), add(Value(3100.0), get(near13_16647, NM(1186), SITE(18771)))}; call(G.hash_226, undefined, t28765, uint32_t(2)); }))))); }); double mid5_16677 = Jround((({ Value t28767 = add(add(S03_16636, get(N8_16673, NM(112), SITE(18772))), d_16676); (num(t28767) - ((num(carX_16628) - num(X_16671)) / M7_16674)); }) / num(G16_16675)));
double k_16678 = 1.0;
{ Box* i_16679 = box(Value((mid5_16677 - 1.0)));
for (bool t28768 = false;; t28768 = true) { if (t28768) { i_16679 = box(i_16679->v); (i_16679->v = Value((num(i_16679->v) + 1.0)));
 } if (!less(i_16679->v, Value((mid5_16677 + 1.0)), 2)) break;
{
double die2_16681 = ({ Value t28769 = f1731(0.0, H6_16629, near13_16647, i_16679, N8_16673); (num(t28769) / num(get(near13_16647, NM(60), SITE(18773)))); });
if ((die2_16681 > 1.0)) {
continue;
}
Value on13_16682 = ({ const Value t28770[] = {Value((((num(get(a2_16630, NM(1175), SITE(18774))) * 1.12) - die2_16681) / 0.16))}; call(G.clamp4_222, undefined, t28770, uint32_t(1)); }); Value x_16683 = add(carX_16628, Value((({ double t28772 = ((({ double t28771 = (num(i_16679->v) * num(G16_16675)); (t28771 + (((num(f1731(1.0, H6_16629, near13_16647, i_16679, N8_16673)) - 0.5) * num(G16_16675)) * 0.42)); }) - num(d_16676)) - num(S03_16636)); (t28772 - num(get(N8_16673, NM(112), SITE(18775)))); }) * M7_16674))); double half5_16684 = ({ double t28776 = ((num(({ const Value t28773[] = {element(get(near13_16647, NM(4), SITE(18776)), 0.0), element(get(near13_16647, NM(4), SITE(18777)), 1.0), Value(Jpow(num(f1731(2.0, H6_16629, near13_16647, i_16679, N8_16673)), 1.5))}; call(G.mix3_223, undefined, t28773, uint32_t(3)); })) * M7_16674) * 0.78); (t28776 + (({ double t28775 = (num(({ const Value t28774[] = {element(get(r_16670, NM(4), SITE(18778)), 0.0), element(get(r_16670, NM(4), SITE(18779)), 1.0), Value(Jpow(num(u_16672), 1.5))}; call(G.mix3_223, undefined, t28774, uint32_t(3)); })) * num(f3_16621)); (t28775 / num(add(get(r_16670, NM(108), SITE(18780)), dz_16622))); }) * 0.6)); });
(void)(k_16678 = ({ double t28777 = k_16678; (t28777 * (1.0 - (num(on13_16682) * std::exp((-Jpow(((num(X_16671) - num(x_16683)) / half5_16684), 6.0)))))); }));
}
} }
return k_16678;
}
// function 49087
Value w1747(const Call& c) { (void)c;   const Value stop2_16916 = c.fn->held_()[0];   
return ({ const Value t29054 = stop2_16916; invoke(t29054, NM(1217), SITE(19002), nullptr, uint32_t(0)); });
}
// function 50174
Value w1765(const Call& c) { (void)c;     Value a2_16999 = c[0]; Value b_17000 = c[1]; 
return (({ Value t29177 = element(b_17000, 0.0); less(t29177, element(a2_16999, 0.0), 1); }) ? b_17000 : a2_16999);
}
// drawOut 52293
Value f1787(Value x_17120, Value place9_17121, Value X_17122, Value Y_17123, Value k_17124, Value o_17125) { Globals& G = *now_; if (missing(o_17125)) o_17125 = Value(object()); 
Value q2_17126 = element(G.OUT2_1583, place9_17121);
if (!truthy(q2_17126)) {
return undefined;
}
if (!truthy(G.W2_1585)) {
{
(void)call(G.fetchOut_1587, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_17127 = element(G.ART_1315, place9_17121);
(void)({ const Value t29605 = x_17120; invoke(t29605, NM(31), SITE(19289), nullptr, uint32_t(0)); });
if (less(get(o_17125, NM(114), SITE(19290)), Value(0.0), 0)) {
{
(void)({ const Value t29606 = x_17120; ({ const Value t29607[] = {X_17122, Value(0.0)}; invoke(t29606, NM(180), SITE(19291), t29607, uint32_t(2)); }); });
(void)({ const Value t29608 = x_17120; ({ const Value t29609[] = {Value((-1.0)), Value(1.0)}; invoke(t29608, NM(155), SITE(19292), t29609, uint32_t(2)); }); });
(void)({ const Value t29610 = x_17120; ({ const Value t29611[] = {Value((-num(X_17122))), Value(0.0)}; invoke(t29610, NM(180), SITE(19293), t29611, uint32_t(2)); }); });
}
}
(void)({ const Value t29614 = ({ const Value t29612 = G.W2_1585; ({ const Value t29613[] = {x_17120, k_17124}; invoke(t29612, NM(1277), SITE(19294), t29613, uint32_t(2)); }); }); ({ const Value t29615[] = {X_17122, Y_17123, Value(function(w1788, "", 1, {q2_17126, A3_17127, o_17125}, 2))}; invoke(t29614, NM(53), SITE(19295), t29615, uint32_t(3)); }); });
(void)({ const Value t29616 = x_17120; invoke(t29616, NM(38), SITE(19296), nullptr, uint32_t(0)); });
return undefined;
}
// function 52372
Value w1804(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0]; Box* e_17207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_17143 = c.fn->held_()[2]; const Value q2_17130 = c.fn->held_()[3]; const double mid5_17156 = num(c.fn->held_()[4]); const Value dip2_17155 = c.fn->held_()[5]; const Value sd_17153 = c.fn->held_()[6];  Value p_17210 = c[0]; Value i_17211 = c[1]; 
return ({ const Value t29945 = c2_17132; const Value t29946 = element(t29945, (truthy(i_17211) ? TX(102) : TX(103))); ({ const Value t29947[] = {element(p_17210, 0.0), Value(({ Value t29949 = element(p_17210, 1.0); (num(t29949) - (({ Value t29948 = e_17207->v; f1802(t29948, element(p_17210, 3.0), q2_17130, mid5_17156, dip2_17155, sd_17153); }) * num(m3_17143))); }))}; call(t29946, t29945, t29947, uint32_t(2)); }); });
}
// function 52513
Value w1815(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value c2_17132 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2]; const Value PX_17136 = c.fn->held_()[3]; const Value z_17142 = c.fn->held_()[4]; const Value PY_17137 = c.fn->held_()[5]; const Value world_17138 = c.fn->held_()[6];  Value X_17322 = c[0]; Value t_17323 = c[1]; Value i_17324 = c[2]; 
double l_17325 = (0.25 + (0.9 * Jpow(num(({ const Value t30013[] = {sd_17153, Value(1052.0), i_17324}; call(G.hash_226, undefined, t30013, uint32_t(3)); })), 2.0))); double g_17326 = (num(({ const Value t30014[] = {sd_17153, Value(1053.0), i_17324}; call(G.hash_226, undefined, t30014, uint32_t(3)); })) - 0.5); const Value t30015 = listOf(f1808(X_17322, Value((num(t_17323) - 0.2)), PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17327 = element(t30015, 0.0); Value y_17328 = element(t30015, 1.0);
(void)({ const Value t30016 = c2_17132; ({ const Value t30017[] = {x_17327, y_17328}; invoke(t30016, NM(166), SITE(19458), t30017, uint32_t(2)); }); });
(void)({ const Value t30018 = c2_17132; ({ const Value t30019[] = {add(x_17327, Value(((g_17326 * 0.9) * num(m3_17143)))), add(y_17328, Value(((l_17325 * 0.4) * num(m3_17143)))), add(x_17327, Value((((g_17326 * 0.6) * l_17325) * num(m3_17143)))), add(y_17328, Value((l_17325 * num(m3_17143))))}; invoke(t30018, NM(212), SITE(19459), t30019, uint32_t(4)); }); });
if (truthy(double(i32(num(i_17324)) & i32(1.0)))) {
{
(void)({ const Value t30020 = c2_17132; ({ const Value t30021[] = {add(x_17327, Value(((g_17326 * 0.5) * num(m3_17143)))), add(y_17328, Value(((l_17325 * 0.35) * num(m3_17143))))}; invoke(t30020, NM(166), SITE(19460), t30021, uint32_t(2)); }); });
(void)({ const Value t30022 = c2_17132; ({ const Value t30023[] = {add(x_17327, Value((((g_17326 * 0.5) - 0.22) * num(m3_17143)))), add(y_17328, Value(((l_17325 * 0.75) * num(m3_17143))))}; invoke(t30022, NM(165), SITE(19461), t30023, uint32_t(2)); }); });
}
}
return undefined;
}
// put6 52957
Value f1842(Value x_17550, Value o_17551, Value PY_17524, Value H6_17532) { Globals& G = *now_; 
return ({ const Value t30417[] = {({ const Value t30418[] = {x_17550}; call(H6_17532, undefined, t30418, uint32_t(1)); }), add(Value(G.OURS_230), o_17551)}; call(PY_17524, undefined, t30417, uint32_t(2)); });
}
// slabs 53067
Value f1858(Value K_17631, Value R3_17632, Value a2_17633, Value b_17634, Value calm2_17635, Value near13_17636, Value far7_17637) { Globals& G = *now_; 
const Value t30463 = K_17631; needObject(t30463); Value c2_17638 = get(t30463, NM(128), SITE(19824)); Value PX_17639 = get(t30463, NM(296), SITE(19825)); Value PY_17640 = get(t30463, NM(297), SITE(19826)); Value world_17641 = get(t30463, NM(119), SITE(19827)); Value css12_17642 = get(t30463, NM(233), SITE(19828)); Value BLACK22_17643 = get(t30463, NM(1024), SITE(19829)); Value H6_17644 = get(world_17641, NM(40), SITE(19830)); Value Q2_17645 = ({ const Value t30464 = world_17641; ({ const Value t30465[] = {Value((num(add(a2_17633, b_17634)) / 2.0))}; invoke(t30464, NM(116), SITE(19831), t30465, uint32_t(1)); }); });
(void)({ const Value t30466 = c2_17638; invoke(t30466, NM(159), SITE(19832), nullptr, uint32_t(0)); });
{ double l_17646 = 1.0;
for (; ({ double t30468 = l_17646; less(Value(t30468), add(get(Q2_17645, NM(115), SITE(19833)), Value(0.5)), 0); }); (l_17646 = (l_17646 + 1.0))) {
(void)({ const Value t30469[] = {K_17631, R3_17632, Value(({ double t30471 = G.OURS_230; (t30471 + ({ double t30470 = G.LANE_229; (t30470 * (l_17646 - 0.5)); })); })), Value(function(w1859, "", 1, {R3_17632, a2_17633, b_17634}, 2))}; call(G.path2_1610, undefined, t30469, uint32_t(4)); });
} }
(void)({ const Value t30473 = ({ const Value t30472[] = {BLACK22_17643, Value(0.28)}; call(css12_17642, undefined, t30472, uint32_t(2)); }); set(c2_17638, NM(158), t30473, SITE(19834)); t30473; });
(void)({ const double t30474 = 0.8; set(c2_17638, NM(162), Value(t30474), SITE(19835)); t30474; });
(void)({ const Value t30475 = c2_17638; invoke(t30475, NM(163), SITE(19836), nullptr, uint32_t(0)); });
if (less(calm2_17635, Value(0.03), 1)) {
{
(void)({ const Value t30476 = c2_17638; invoke(t30476, NM(159), SITE(19837), nullptr, uint32_t(0)); });
{ double X_17649 = (std::ceil((num(a2_17633) / 5.0)) * 5.0);
for (; less(Value(X_17649), b_17634, 2); (void)(X_17649 = (X_17649 + 5.0))) {
{
Value n3_17650 = ({ const Value t30478[] = {Value(X_17649)}; call(near13_17636, undefined, t30478, uint32_t(1)); }); Value e_17651 = ({ const Value t30479[] = {Value(X_17649)}; call(far7_17637, undefined, t30479, uint32_t(1)); }); Value y_17652 = ({ const Value t30480[] = {Value(X_17649)}; call(H6_17644, undefined, t30480, uint32_t(1)); });
(void)({ const Value t30481 = c2_17638; ({ const Value t30482[] = {({ const Value t30483[] = {Value(X_17649), n3_17650}; call(PX_17639, undefined, t30483, uint32_t(2)); }), ({ const Value t30484[] = {y_17652, n3_17650}; call(PY_17640, undefined, t30484, uint32_t(2)); })}; invoke(t30481, NM(166), SITE(19838), t30482, uint32_t(2)); }); });
(void)({ const Value t30485 = c2_17638; ({ const Value t30486[] = {({ const Value t30487[] = {Value(X_17649), e_17651}; call(PX_17639, undefined, t30487, uint32_t(2)); }), ({ const Value t30488[] = {y_17652, e_17651}; call(PY_17640, undefined, t30488, uint32_t(2)); })}; invoke(t30485, NM(165), SITE(19839), t30486, uint32_t(2)); }); });
}
} }
(void)({ const Value t30490 = ({ const Value t30489[] = {BLACK22_17643, Value((0.52 * num(calm2_17635)))}; call(css12_17642, undefined, t30489, uint32_t(2)); }); set(c2_17638, NM(158), t30490, SITE(19840)); t30490; });
(void)({ const double t30491 = 1.15; set(c2_17638, NM(162), Value(t30491), SITE(19841)); t30491; });
(void)({ const Value t30492 = c2_17638; invoke(t30492, NM(163), SITE(19842), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// to 56035
Value f2010(double u_19154, double v2_19155, Value X_19148, double l_19150, Value x02_19142, Box* SP_18674, double N8_19141, Box* c2_18573, Box* Y_18731, Box* i_19145) { Globals& G = *now_; 
Value x_19156 = add(X_19148, Value((l_19150 * u_19154))); Value j2_19157 = ({ const Value t34150[] = {Value(({ double t34151 = (num(x_19156) - num(x02_19142)); (t34151 / num(SP_18674->v)); })), Value(0.0), Value((N8_19141 - 1.001))}; call(G.clamp4_222, undefined, t34150, uint32_t(3)); }); double a2_19158 = std::floor(num(j2_19157));
(void)({ const Value t34152 = c2_18573->v; ({ const Value t34153[] = {x_19156, Value(({ Value t34155 = add(element(Y_18731->v, i_19145->v), Value((l_19150 * v2_19155))); Jmax(num(t34155), num(add(({ const Value t34154[] = {element(Y_18731->v, a2_19158), element(Y_18731->v, (a2_19158 + 1.0)), Value((num(j2_19157) - a2_19158))}; call(G.mix3_223, undefined, t34154, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t34152, NM(165), SITE(22036), t34153, uint32_t(2)); }); });
return undefined;
}
// dim12 56181
Value f2023(Value o_19256, Box* tone3_18672, Value z_19224, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ const Value t34445[] = {({ const Value t34446[] = {f2236(z_19224, ({ const Value t34447 = L3_18630->v; ({ const Value t34448[] = {o_19256}; invoke(t34447, NM(267), SITE(22184), t34448, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22185)), Value((0.2 + (0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22186)))))))}; call(G.mixc2_1629, undefined, t34446, uint32_t(3)); })}; call(G.css2_1628, undefined, t34445, uint32_t(1)); });
}
// function 56364
Value w2034(const Call& c) { (void)c;      
return made(SHAPE(334), {({ const Value t34855 = ({ const Value t34854[] = {Value(512.0)}; construct(global(NM(1286), SITE(22440)), t34854, uint32_t(1)); }); ({ const Value t34856[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t34855, NM(161), SITE(22441), t34856, uint32_t(1)); }); }), Value(array())});
}
// folk3 57388
Value f2097(Value X_19860, Value z_19861, Value o_19862, Box* note2_18677, Box* c2_18573, Box* PX_18609, Value box10_18574, Box* right_18608, Box* WX_18631, Box* f3_18594, Box* dz_18586, Box* PY_18610, Value world_18575, Box* land_18591, Box* tone3_18672, Box* L3_18630, Box* line8_18668, Box* airy2_18670, Box* time_18588, Box* carX_18604, Box* s2_18596, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* k_18593, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
if (truthy(note2_18677->v)) {
return ({ ({ const Value t36250 = note2_18677->v; ({ const Value t36251[] = {listed({TX(1816), X_19860, z_19861, o_19862, get(c2_18573->v, NM(45), SITE(23247))})}; invoke(t36250, NM(2), SITE(23248), t36251, uint32_t(1)); }); }); undefined; });
}
Value x_19863 = f2216(X_19860, z_19861, carX_18604, s2_18596, f3_18594, dz_18586);
if ((less(x_19863, Value((num(get(box10_18574, NM(7), SITE(23249))) - 25.0)), 0) || less(x_19863, add(right_18608->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t36254 = WX_18631->v; !truthy(t36254) ? t36254 : Value(!truthy((o_19862 = ({ const Value t36252 = WX_18631->v; ({ const Value t36253[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), X_19860, o_19862}; invoke(t36252, NM(1443), SITE(23250), t36253, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_19864 = ({ double t36255 = (num(f3_18594->v) / num(add(z_19861, dz_18586->v))); (t36255 * num(get(G.FINE_863, NM(235), SITE(23251)))); }); double y_19865 = ({ double t36260 = f2217((less(z_19861, Value(52.0), 0) ? ({ const Value t36256 = world_18575; ({ const Value t36257[] = {X_19860}; invoke(t36256, NM(40), SITE(23252), t36257, uint32_t(1)); }); }) : ({ const Value t36258 = land_18591->v; ({ const Value t36259[] = {X_19860, z_19861}; invoke(t36258, NM(53), SITE(23253), t36259, uint32_t(2)); }); })), z_19861, yh_18606, H0_18603, f3_18594, dz_18586); (t36260 + (less(z_19861, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L3_18630->v, NM(262), SITE(23254)), Value(0.05), 1)) {
{
(void)({ Value t36263 = c2_18573->v; ({ const Value t36262 = ({ const Value t36261[] = {G.BLACK7_1705, Value((0.28 * num(get(L3_18630->v, NM(262), SITE(23255)))))}; call(G.css2_1628, undefined, t36261, uint32_t(2)); }); set(t36263, NM(25), t36262, SITE(23256)); t36262; }); });
(void)({ const Value t36264 = c2_18573->v; invoke(t36264, NM(159), SITE(23257), nullptr, uint32_t(0)); });
(void)({ const Value t36265 = c2_18573->v; ({ const Value t36266[] = {x_19863, Value(y_19865), Value((0.35 * m3_19864)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t36265, NM(160), SITE(23258), t36266, uint32_t(7)); }); });
(void)({ const Value t36267 = c2_18573->v; invoke(t36267, NM(161), SITE(23259), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36268 = get(o_19862, NM(538), SITE(23260)); !truthy(t36268) ? t36268 : Value((m3_19864 > 3.0)); }))) {
{
Value T5_19868 = ({ const Value t36270 = ({ Value t36269 = G.SEAT3_1734; element(t36269, get(o_19862, NM(538), SITE(23261))); }); truthy(t36270) ? t36270 : get(G.SEAT3_1734, NM(745), SITE(23262)); }); Value k2_19869 = ({ const Value t36271 = get(o_19862, NM(135), SITE(23263)); truthy(t36271) ? t36271 : Value(1.0); });
(void)({ Value t36277 = c2_18573->v; ({ const Value t36276 = ({ const Value t36272[] = {({ const Value t36273[] = {f2236(z_19861, ({ const Value t36274 = L3_18630->v; ({ const Value t36275[] = {element(T5_19868, 0.0)}; invoke(t36274, NM(267), SITE(23264), t36275, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23265)), Value((0.3 * num(get(L3_18630->v, NM(203), SITE(23266)))))}; call(G.mixc2_1629, undefined, t36273, uint32_t(3)); })}; call(G.css2_1628, undefined, t36272, uint32_t(1)); }); set(t36277, NM(25), t36276, SITE(23267)); t36276; }); });
(void)({ Value t36280 = c2_18573->v; ({ const Value t36279 = ({ const Value t36278[] = {line8_18668->v, Value((0.6 * (1.0 - f2234(z_19861, st4_18576, here3_18601))))}; call(G.css2_1628, undefined, t36278, uint32_t(2)); }); set(t36280, NM(158), t36279, SITE(23268)); t36279; }); });
(void)({ const double t36281 = 0.8; set(c2_18573->v, NM(162), Value(t36281), SITE(23269)); t36281; });
(void)({ const Value t36282 = c2_18573->v; invoke(t36282, NM(159), SITE(23270), nullptr, uint32_t(0)); });
(void)({ const Value t36283 = c2_18573->v; ({ const Value t36284[] = {Value((num(x_19863) - ((num(element(T5_19868, 1.0)) * num(k2_19869)) * m3_19864))), Value((y_19865 - ((0.41 * num(k2_19869)) * m3_19864))), Value((((num(element(T5_19868, 1.0)) * 2.0) * num(k2_19869)) * m3_19864)), Value(((0.41 * num(k2_19869)) * m3_19864))}; invoke(t36283, NM(214), SITE(23271), t36284, uint32_t(4)); }); });
(void)({ const Value t36285 = c2_18573->v; invoke(t36285, NM(161), SITE(23272), nullptr, uint32_t(0)); });
(void)({ const Value t36286 = c2_18573->v; invoke(t36286, NM(163), SITE(23273), nullptr, uint32_t(0)); });
if (truthy(element(T5_19868, 2.0))) {
{
(void)({ const Value t36287 = c2_18573->v; invoke(t36287, NM(159), SITE(23274), nullptr, uint32_t(0)); });
(void)({ const Value t36288 = c2_18573->v; ({ const Value t36289[] = {Value((num(x_19863) - ((num(element(T5_19868, 1.0)) * num(k2_19869)) * m3_19864))), Value((y_19865 - ((0.2 * num(k2_19869)) * m3_19864)))}; invoke(t36288, NM(166), SITE(23275), t36289, uint32_t(2)); }); });
(void)({ const Value t36290 = c2_18573->v; ({ const Value t36291[] = {add(x_19863, Value(((num(element(T5_19868, 1.0)) * num(k2_19869)) * m3_19864))), Value((y_19865 - ((0.2 * num(k2_19869)) * m3_19864)))}; invoke(t36290, NM(165), SITE(23276), t36291, uint32_t(2)); }); });
(void)({ const Value t36292 = c2_18573->v; invoke(t36292, NM(163), SITE(23277), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36300 = c2_18573->v; f740(t36300, x_19863, Value(y_19865), Value(m3_19864), ({ Obj* t36293 = object(10); copyInto(t36293, o_19862); t36293->put(NM(846), ({ const Value t36294[] = {o_19862}; call(G.own2_965, undefined, t36294, uint32_t(1)); })); t36293->put(NM(123), time_18588->v); t36293->put(NM(130), f2098(({ const Value t36295 = get(o_19862, NM(130), SITE(23278)); truthy(t36295) ? t36295 : element(G.SHIRTS_1750, 0.0); }), tone3_18672, z_19861, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36293->put(NM(131), f2098(({ const Value t36296 = get(o_19862, NM(131), SITE(23279)); truthy(t36296) ? t36296 : element(G.TROUSERS_1751, 0.0); }), tone3_18672, z_19861, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36293->put(NM(132), f2098(get(o_19862, NM(132), SITE(23280)), tone3_18672, z_19861, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36293->put(NM(144), f2098(get(o_19862, NM(144), SITE(23281)), tone3_18672, z_19861, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36293->put(NM(133), f2098(({ const Value t36297 = get(o_19862, NM(133), SITE(23282)); truthy(t36297) ? t36297 : TX(303); }), tone3_18672, z_19861, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36293->put(NM(147), f2098(({ const Value t36298 = get(o_19862, NM(147), SITE(23283)); truthy(t36298) ? t36298 : TX(964); }), tone3_18672, z_19861, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36293->put(NM(48), ({ const Value t36299[] = {line8_18668->v, Value((0.7 * (1.0 - f2234(z_19861, st4_18576, here3_18601))))}; call(G.css2_1628, undefined, t36299, uint32_t(2)); })); Value{t36293}; })); });
(void)({ Value t36302; t36302 = ({ const Value t36303 = WX_18631->v; if (t36303.none()) goto L36301; ({ const Value t36304[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_19863, Value(y_19865), Value(m3_19864), o_19862}; invoke(t36303, NM(1444), SITE(23284), t36304, uint32_t(5)); }); }); L36301: t36302; });
return undefined;
}
Value w2097(const Call& c) { (void)c; Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_18574 = c.fn->held_()[3]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_18575 = c.fn->held_()[9]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st4_18576 = c.fn->held_()[18]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2097(c[0], c[1], c[2], note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// board9 58205
Value f2161(Value X_20269, Value z_20270, Value up6_20271, Value W8_20272, Value H6_20273, Value fill_20274, Value rim4_20275, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* smear_18673, Box* line8_18668, Box* c2_18573, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double m3_20276 = (num(f3_18594->v) / num(add(z_20270, dz_18586->v))); Value x_20277 = f2216(X_20269, z_20270, carX_18604, s2_18596, f3_18594, dz_18586); double y_20278 = f2217(({ const Value t37341 = world_18575; ({ const Value t37342[] = {X_20269}; invoke(t37341, NM(40), SITE(23857), t37342, uint32_t(1)); }); }), z_20270, yh_18606, H0_18603, f3_18594, dz_18586); double blur3_20279 = ((num(smear_18673->v) * m3_20276) * 0.4);
(void)({ Value t37345 = c2_18573->v; ({ const Value t37344 = ({ const Value t37343[] = {line8_18668->v, Value(0.9)}; call(G.css2_1628, undefined, t37343, uint32_t(2)); }); set(t37345, NM(158), t37344, SITE(23858)); t37344; }); });
(void)({ const double t37346 = Jmax(1.4, (0.07 * m3_20276)); set(c2_18573->v, NM(162), Value(t37346), SITE(23859)); t37346; });
(void)({ const Value t37347 = c2_18573->v; invoke(t37347, NM(159), SITE(23860), nullptr, uint32_t(0)); });
(void)({ const Value t37348 = c2_18573->v; ({ const Value t37349[] = {x_20277, Value(y_20278)}; invoke(t37348, NM(166), SITE(23861), t37349, uint32_t(2)); }); });
(void)({ const Value t37350 = c2_18573->v; ({ const Value t37351[] = {x_20277, Value((y_20278 - (num(up6_20271) * m3_20276)))}; invoke(t37350, NM(165), SITE(23862), t37351, uint32_t(2)); }); });
(void)({ const Value t37352 = c2_18573->v; invoke(t37352, NM(163), SITE(23863), nullptr, uint32_t(0)); });
(void)({ Value t37355 = c2_18573->v; ({ const double t37354 = (1.0 - (0.55 * num(({ const Value t37353[] = {Value((blur3_20279 / 22.0))}; call(G.clamp4_222, undefined, t37353, uint32_t(1)); })))); set(t37355, NM(45), Value(t37354), SITE(23864)); t37354; }); });
(void)({ const Value t37356 = c2_18573->v; invoke(t37356, NM(159), SITE(23865), nullptr, uint32_t(0)); });
(void)({ const Value t37357 = c2_18573->v; ({ const Value t37358[] = {Value(((num(x_20277) - (num(W8_20272) / 2.0)) - (blur3_20279 / 2.0))), Value(((y_20278 - (num(up6_20271) * m3_20276)) - num(H6_20273))), add(W8_20272, Value(blur3_20279)), H6_20273}; invoke(t37357, NM(214), SITE(23866), t37358, uint32_t(4)); }); });
(void)({ const Value t37359 = fill_20274; set(c2_18573->v, NM(25), t37359, SITE(23867)); t37359; });
(void)({ const Value t37360 = c2_18573->v; invoke(t37360, NM(161), SITE(23868), nullptr, uint32_t(0)); });
(void)({ const Value t37361 = rim4_20275; set(c2_18573->v, NM(158), t37361, SITE(23869)); t37361; });
(void)({ const double t37362 = 1.0; set(c2_18573->v, NM(162), Value(t37362), SITE(23870)); t37362; });
(void)({ const Value t37363 = c2_18573->v; invoke(t37363, NM(163), SITE(23871), nullptr, uint32_t(0)); });
return listed({x_20277, Value(({ double t37364 = (y_20278 - (num(up6_20271) * m3_20276)); (t37364 - (num(H6_20273) / 2.0)); }))});
}
Value w2161(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2161(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603)); }
// function 60255
Value w2363(const Call& c) { (void)c;   const Value K_21363 = c.fn->held_()[0]; const Value R3_21369 = c.fn->held_()[1]; const double d_21380 = num(c.fn->held_()[2]);  Value z_21381 = c[0]; 
return listed({({ const Value t39550 = K_21363; ({ const Value t39551[] = {({ Value t39556 = ({ const Value t39552 = R3_21369; ({ const Value t39553[] = {z_21381}; invoke(t39552, NM(83), SITE(25325), t39553, uint32_t(1)); }); }); add(t39556, Value(((d_21380 * num(({ const Value t39554 = R3_21369; ({ const Value t39555[] = {z_21381}; invoke(t39554, NM(4), SITE(25326), t39555, uint32_t(1)); }); }))) / 2.0))); }), z_21381}; invoke(t39550, NM(296), SITE(25327), t39551, uint32_t(2)); }); }), ({ const Value t39557 = K_21363; ({ const Value t39558[] = {({ const Value t39559 = get(K_21363, NM(78), SITE(25328)); ({ const Value t39560[] = {({ Value t39565 = ({ const Value t39561 = R3_21369; ({ const Value t39562[] = {z_21381}; invoke(t39561, NM(83), SITE(25329), t39562, uint32_t(1)); }); }); add(t39565, Value(((d_21380 * num(({ const Value t39563 = R3_21369; ({ const Value t39564[] = {z_21381}; invoke(t39563, NM(4), SITE(25330), t39564, uint32_t(1)); }); }))) / 2.0))); }), z_21381}; invoke(t39559, NM(53), SITE(25331), t39560, uint32_t(2)); }); }), z_21381}; invoke(t39557, NM(297), SITE(25332), t39558, uint32_t(2)); }); })});
}
// dim12 60674
Value f2372(Value q2_21450, Value css12_21432, Value mixc16_21433, Value K_21426, Value o_21430, Value L3_21434) { 
return ({ const Value t39633[] = {({ const Value t39634[] = {({ const Value t39635 = K_21426; ({ const Value t39636[] = {get(o_21430, NM(108), SITE(25371)), ({ const Value t39637 = L3_21434; ({ const Value t39638[] = {q2_21450}; invoke(t39637, NM(267), SITE(25372), t39638, uint32_t(1)); }); })}; invoke(t39635, NM(284), SITE(25373), t39636, uint32_t(2)); }); }), get(L3_21434, NM(78), SITE(25374)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21434, NM(263), SITE(25375)))))))}; call(mixc16_21433, undefined, t39634, uint32_t(3)); })}; call(css12_21432, undefined, t39633, uint32_t(1)); });
}
Value w2372(const Call& c) { (void)c; const Value css12_21432 = c.fn->held_()[0]; const Value mixc16_21433 = c.fn->held_()[1]; const Value K_21426 = c.fn->held_()[2]; const Value o_21430 = c.fn->held_()[3]; const Value L3_21434 = c.fn->held_()[4]; return Value(f2372(c[0], css12_21432, mixc16_21433, K_21426, o_21430, L3_21434)); }
// function 62511
Value w2417(const Call& c) { (void)c;     Value q2_21738 = c[0]; 
return Value((truthy(get(q2_21738, NM(338), SITE(25794))) ? 1.0 : 0.0));
}
// function 64654
Value w2532(const Call& c) { (void)c;     Value v_22496 = c[0]; 
return Value((num(v_22496) * 0.8));
}
// g 69296
double f2589(Value X_22885, Value K_22861) { 
return ({ Value t42704 = ({ const Value t42700 = get(K_22861, NM(119), SITE(27279)); ({ const Value t42701[] = {X_22885}; invoke(t42700, NM(40), SITE(27280), t42701, uint32_t(1)); }); }); (num(t42704) - num(({ const Value t42702 = get(K_22861, NM(119), SITE(27281)); ({ const Value t42703[] = {get(K_22861, NM(77), SITE(27282))}; invoke(t42702, NM(40), SITE(27283), t42703, uint32_t(1)); }); }))); });
}
// kraalRing 70037
Value f2603(Value K_22962, Value P14_22963, Value mat5_22964, double x_22965, double r_22966, Value s2_22967) { 
Value wood4_22968 = ({ const Value t42874[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_22964, undefined, t42874, uint32_t(1)); });
return made(SHAPE(433), {Value(function(w2605, "back", 0, {Value(x_22965), Value(r_22966), s2_22967, P14_22963, wood4_22968}, 2)), Value(function(w2606, "front", 0, {Value(x_22965), Value(r_22966), s2_22967, P14_22963, wood4_22968}, 2))});
}
// mat5 72777
Value f2698(Value q2_23703, Value K_23686, Value z_23693) { 
return ({ const Value t44380 = K_23686; ({ const Value t44381[] = {({ const Value t44382 = K_23686; ({ const Value t44383[] = {({ const Value t44384 = K_23686; ({ const Value t44385[] = {z_23693, ({ const Value t44386 = get(K_23686, NM(171), SITE(28308)); ({ const Value t44387[] = {q2_23703}; invoke(t44386, NM(267), SITE(28309), t44387, uint32_t(1)); }); })}; invoke(t44384, NM(284), SITE(28310), t44385, uint32_t(2)); }); }), get(get(K_23686, NM(171), SITE(28311)), NM(78), SITE(28312)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_23686, NM(171), SITE(28313)), NM(263), SITE(28314)))))))}; invoke(t44382, NM(234), SITE(28315), t44383, uint32_t(3)); }); })}; invoke(t44380, NM(233), SITE(28316), t44381, uint32_t(1)); }); });
}
Value w2698(const Call& c) { (void)c; const Value K_23686 = c.fn->held_()[0]; const Value z_23693 = c.fn->held_()[1]; return Value(f2698(c[0], K_23686, z_23693)); }
// tower3 73194
Value f2713(Value K_23789, Value x_23790, Value y_23791, double w_23792, Value h4_23793, Value o_23794) { Globals& G = *now_; 
const Value t44518 = K_23789; needObject(t44518); Value c2_23795 = get(t44518, NM(128), SITE(28398)); Value L3_23796 = get(t44518, NM(171), SITE(28399)); Value css12_23797 = get(t44518, NM(233), SITE(28400)); Value mixc16_23798 = get(t44518, NM(234), SITE(28401)); double air_23800 = ({ double t44522 = (num(({ const Value t44519 = K_23789; ({ const Value t44520[] = {get(o_23794, NM(108), SITE(28402))}; invoke(t44519, NM(292), SITE(28403), t44520, uint32_t(1)); }); })) * 0.82); (t44522 + (0.1 * num(({ const Value t44521[] = {get(o_23794, NM(108), SITE(28404)), Value(1500.0), Value(8000.0)}; call(G.ease_225, undefined, t44521, uint32_t(3)); })))); }); double n3_23802 = (less(h4_23793, Value(26.0), 1) ? 26.0 : 16.0); Value l_23803 = Value(array()); Value sh3_23804 = ({ const Value t44523[] = {Value(2.2), Value(5.0), f2714(1.0, MISSING, o_23794)}; call(G.mix3_223, undefined, t44523, uint32_t(3)); }); double lean5_23805 = ((num(f2714(2.0, MISSING, o_23794)) - 0.5) * 0.3); double step4_23806 = (less(f2714(3.0, MISSING, o_23794), Value(0.5), 0) ? (0.3 + (0.3 * num(f2714(4.0, MISSING, o_23794)))) : 0.0);
{ double i_23815 = 0.0;
for (; (i_23815 <= n3_23802); (i_23815 = (i_23815 + 1.0))) {
{
double a2_23816 = ((-1.0) + ((2.0 * i_23815) / n3_23802));
double v_23817 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_23816), num(sh3_23804)))), 0.62);
if (truthy(({ const double t44525 = step4_23806; !truthy(t44525) ? Value(t44525) : Value(((a2_23816 * (less(f2714(5.0, MISSING, o_23794), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_23817 = (v_23817 * (1.0 - step4_23806)));
}
(void)({ const Value t44526 = l_23803; ({ const Value t44527[] = {listed({add(x_23790, Value((((a2_23816 + ((lean5_23805 * v_23817) * 0.5)) * w_23792) / 2.0))), Value(({ double t44529 = (num(y_23791) - ({ double t44528 = (num(h4_23793) * v_23817); (t44528 * (1.0 + (0.07 * (num(f2714(10.0, i_23815, o_23794)) - 0.5)))); })); (t44529 - (truthy(double(i32(i_23815) & i32(1.0))) ? Jmin(1.8, (num(h4_23793) * 0.03)) : 0.0)); }))})}; invoke(t44526, NM(2), SITE(28405), t44527, uint32_t(1)); }); });
}
} }

(void)f2716(c2_23795, l_23803);
Value leaf4_23808 = f2715(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc16_23798, L3_23796, air_23800);
(void)({ const Value t44531 = ({ const Value t44530[] = {leaf4_23808}; call(css12_23797, undefined, t44530, uint32_t(1)); }); set(c2_23795, NM(25), t44531, SITE(28406)); t44531; });
(void)({ const Value t44532 = c2_23795; invoke(t44532, NM(161), SITE(28407), nullptr, uint32_t(0)); });
if (less(h4_23793, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t44533 = c2_23795; invoke(t44533, NM(31), SITE(28408), nullptr, uint32_t(0)); });
(void)f2716(c2_23795, l_23803);
(void)({ const Value t44534 = c2_23795; invoke(t44534, NM(290), SITE(28409), nullptr, uint32_t(0)); });
(void)({ const Value t44535 = c2_23795; invoke(t44535, NM(159), SITE(28410), nullptr, uint32_t(0)); });
Value m3_23809 = ({ const Value t44536[] = {Value(Jround((w_23792 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_222, undefined, t44536, uint32_t(3)); });
{ double i_23820 = 0.0;
for (; less(Value(i_23820), m3_23809, 0); (i_23820 = (i_23820 + 1.0))) {
{
double a2_23821 = ((-0.86) + ((1.72 * ({ double t44538 = (i_23820 + 0.5); (t44538 + (0.5 * (num(f2714(20.0, i_23820, o_23794)) - 0.5))); })) / num(m3_23809))); double top2_23822 = ((0.8 - ((0.34 * a2_23821) * a2_23821)) - (0.22 * num(f2714(21.0, i_23820, o_23794)))); double bot_23823 = (0.1 + (0.3 * num(f2714(22.0, i_23820, o_23794)))); double b_23824 = (w_23792 * (0.045 + (0.05 * num(f2714(23.0, i_23820, o_23794))))); Value X_23825 = add(x_23790, Value((((a2_23821 + (lean5_23805 * 0.3)) * w_23792) / 2.0)));
if (less(f2714(24.0, i_23820, o_23794), Value(0.2), 0)) {
continue;
}
(void)({ const Value t44539 = c2_23795; ({ const Value t44540[] = {Value((num(X_23825) - (b_23824 * 0.7))), Value((num(y_23791) - (num(h4_23793) * top2_23822)))}; invoke(t44539, NM(166), SITE(28411), t44540, uint32_t(2)); }); });
(void)({ const Value t44541 = c2_23795; ({ const Value t44542[] = {add(X_23825, Value((b_23824 * 0.4))), Value((num(y_23791) - (num(h4_23793) * (top2_23822 + 0.06))))}; invoke(t44541, NM(165), SITE(28412), t44542, uint32_t(2)); }); });
(void)({ const Value t44543 = c2_23795; ({ const Value t44544[] = {add(X_23825, Value(b_23824)), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44545[] = {Value(top2_23822), Value(bot_23823), Value(0.35)}; call(G.mix3_223, undefined, t44545, uint32_t(3)); })))))}; invoke(t44543, NM(165), SITE(28413), t44544, uint32_t(2)); }); });
(void)({ const Value t44546 = c2_23795; ({ const Value t44547[] = {add(X_23825, Value((b_23824 * 0.7))), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44548[] = {Value(top2_23822), Value(bot_23823), Value(0.6)}; call(G.mix3_223, undefined, t44548, uint32_t(3)); })))))}; invoke(t44546, NM(165), SITE(28414), t44547, uint32_t(2)); }); });
(void)({ const Value t44549 = c2_23795; ({ const Value t44550[] = {add(X_23825, Value((b_23824 * 0.9))), Value((num(y_23791) - (num(h4_23793) * bot_23823)))}; invoke(t44549, NM(165), SITE(28415), t44550, uint32_t(2)); }); });
(void)({ const Value t44551 = c2_23795; ({ const Value t44552[] = {Value((num(X_23825) - (b_23824 * 0.5))), Value((num(y_23791) - (num(h4_23793) * (bot_23823 - 0.03))))}; invoke(t44551, NM(165), SITE(28416), t44552, uint32_t(2)); }); });
(void)({ const Value t44553 = c2_23795; ({ const Value t44554[] = {Value((num(X_23825) - (b_23824 * 1.1))), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44555[] = {Value(top2_23822), Value(bot_23823), Value(0.7)}; call(G.mix3_223, undefined, t44555, uint32_t(3)); })))))}; invoke(t44553, NM(165), SITE(28417), t44554, uint32_t(2)); }); });
(void)({ const Value t44556 = c2_23795; ({ const Value t44557[] = {Value((num(X_23825) - (b_23824 * 0.5))), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44558[] = {Value(top2_23822), Value(bot_23823), Value(0.3)}; call(G.mix3_223, undefined, t44558, uint32_t(3)); })))))}; invoke(t44556, NM(165), SITE(28418), t44557, uint32_t(2)); }); });
(void)({ const Value t44559 = c2_23795; invoke(t44559, NM(164), SITE(28419), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44561 = ({ const Value t44560[] = {f2715(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc16_23798, L3_23796, air_23800), Value(0.92)}; call(css12_23797, undefined, t44560, uint32_t(2)); }); set(c2_23795, NM(25), t44561, SITE(28420)); t44561; });
(void)({ const Value t44562 = c2_23795; invoke(t44562, NM(161), SITE(28421), nullptr, uint32_t(0)); });
if (less(h4_23793, Value(16.0), 1)) {
{
(void)({ const Value t44564 = ({ const Value t44563[] = {f2715(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc16_23798, L3_23796, air_23800), Value(0.5)}; call(css12_23797, undefined, t44563, uint32_t(2)); }); set(c2_23795, NM(158), t44564, SITE(28422)); t44564; });
(void)({ const double t44565 = 0.7; set(c2_23795, NM(162), Value(t44565), SITE(28423)); t44565; });
(void)({ const Value t44566 = c2_23795; invoke(t44566, NM(163), SITE(28424), nullptr, uint32_t(0)); });
}
}
if (less(h4_23793, Value(16.0), 1)) {
{
(void)({ const Value t44567 = c2_23795; invoke(t44567, NM(159), SITE(28425), nullptr, uint32_t(0)); });
{ double i_23826 = 0.0;
for (; ({ double t44569 = i_23826; (t44569 < (num(m3_23809) * 3.0)); }); (i_23826 = (i_23826 + 1.0))) {
{
Value X_23827 = add(x_23790, Value(((((-0.9) + (1.8 * num(f2714(30.0, i_23826, o_23794)))) * w_23792) / 2.0))); double y02_23828 = (num(y_23791) - (num(h4_23793) * (0.2 + (0.55 * num(f2714(31.0, i_23826, o_23794))))));
(void)({ const Value t44570 = c2_23795; ({ const Value t44571[] = {X_23827, Value(y02_23828)}; invoke(t44570, NM(166), SITE(28426), t44571, uint32_t(2)); }); });
(void)({ const Value t44572 = c2_23795; ({ const Value t44573[] = {add(X_23827, Value(((num(f2714(32.0, i_23826, o_23794)) - 0.5) * 2.0))), Value((y02_23828 + (num(h4_23793) * (0.08 + (0.16 * num(f2714(33.0, i_23826, o_23794)))))))}; invoke(t44572, NM(165), SITE(28427), t44573, uint32_t(2)); }); });
}
} }
(void)({ const Value t44575 = ({ const Value t44574[] = {f2715(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc16_23798, L3_23796, air_23800), Value(0.45)}; call(css12_23797, undefined, t44574, uint32_t(2)); }); set(c2_23795, NM(158), t44575, SITE(28428)); t44575; });
(void)({ const double t44576 = 0.8; set(c2_23795, NM(162), Value(t44576), SITE(28429)); t44576; });
(void)({ const Value t44577 = c2_23795; invoke(t44577, NM(163), SITE(28430), nullptr, uint32_t(0)); });
}
}
Value d_23810 = get(o_23794, NM(262), SITE(28431)); double hard_23811 = ({ double t44578 = (0.2 + (0.5 * num(get(L3_23796, NM(262), SITE(28432))))); (t44578 * (0.35 + (0.65 * num(get(L3_23796, NM(263), SITE(28433)))))); });
(void)({ const Value t44579 = c2_23795; invoke(t44579, NM(159), SITE(28434), nullptr, uint32_t(0)); });
(void)({ const Value t44580 = c2_23795; ({ const Value t44581[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.02))), Value((num(y_23791) - (num(h4_23793) * 1.1)))}; invoke(t44580, NM(166), SITE(28435), t44581, uint32_t(2)); }); });
(void)({ const Value t44582 = c2_23795; ({ const Value t44583[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.1))), Value((num(y_23791) - (num(h4_23793) * 0.6)))}; invoke(t44582, NM(165), SITE(28436), t44583, uint32_t(2)); }); });
(void)({ const Value t44584 = c2_23795; ({ const Value t44585[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.04))), Value((num(y_23791) - (num(h4_23793) * 0.3)))}; invoke(t44584, NM(165), SITE(28437), t44585, uint32_t(2)); }); });
(void)({ const Value t44586 = c2_23795; ({ const Value t44587[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.12))), add(y_23791, Value(2.0))}; invoke(t44586, NM(165), SITE(28438), t44587, uint32_t(2)); }); });
(void)({ const Value t44588 = c2_23795; ({ const Value t44589[] = {Value((num(x_23790) - (num(d_23810) * w_23792))), add(y_23791, Value(2.0))}; invoke(t44588, NM(165), SITE(28439), t44589, uint32_t(2)); }); });
(void)({ const Value t44590 = c2_23795; ({ const Value t44591[] = {Value((num(x_23790) - (num(d_23810) * w_23792))), Value((num(y_23791) - (num(h4_23793) * 1.1)))}; invoke(t44590, NM(165), SITE(28440), t44591, uint32_t(2)); }); });
(void)({ const Value t44592 = c2_23795; invoke(t44592, NM(164), SITE(28441), nullptr, uint32_t(0)); });
(void)({ const Value t44595 = ({ const Value t44593[] = {({ const Value t44594[] = {f2715(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc16_23798, L3_23796, air_23800), get(L3_23796, NM(78), SITE(28442)), Value(0.2)}; call(mixc16_23798, undefined, t44594, uint32_t(3)); }), Value(hard_23811)}; call(css12_23797, undefined, t44593, uint32_t(2)); }); set(c2_23795, NM(25), t44595, SITE(28443)); t44595; });
(void)({ const Value t44596 = c2_23795; invoke(t44596, NM(161), SITE(28444), nullptr, uint32_t(0)); });
(void)({ const Value t44597 = c2_23795; invoke(t44597, NM(159), SITE(28445), nullptr, uint32_t(0)); });
{ double i_23829 = 0.0;
for (; (i_23829 <= 12.0); (i_23829 = (i_23829 + 1.0))) {
(void)({ const Value t44599 = c2_23795; ({ const Value t44600[] = {Value(({ double t44601 = (num(x_23790) - (w_23792 * 0.6)); (t44601 + (((w_23792 * 1.2) * i_23829) / 12.0)); })), Value((num(y_23791) - (num(h4_23793) * (0.09 + (0.07 * num(f2714(40.0, i_23829, o_23794)))))))}; invoke(t44599, NM(165), SITE(28446), t44600, uint32_t(2)); }); });
} }
(void)({ const Value t44602 = c2_23795; ({ const Value t44603[] = {add(x_23790, Value(w_23792)), add(y_23791, Value(3.0))}; invoke(t44602, NM(165), SITE(28447), t44603, uint32_t(2)); }); });
(void)({ const Value t44604 = c2_23795; ({ const Value t44605[] = {Value((num(x_23790) - w_23792)), add(y_23791, Value(3.0))}; invoke(t44604, NM(165), SITE(28448), t44605, uint32_t(2)); }); });
(void)({ const Value t44606 = c2_23795; invoke(t44606, NM(164), SITE(28449), nullptr, uint32_t(0)); });
(void)({ const Value t44608 = ({ const Value t44607[] = {f2715((truthy(get(o_23794, NM(459), SITE(28450))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc16_23798, L3_23796, air_23800)}; call(css12_23797, undefined, t44607, uint32_t(1)); }); set(c2_23795, NM(25), t44608, SITE(28451)); t44608; });
(void)({ const Value t44609 = c2_23795; invoke(t44609, NM(161), SITE(28452), nullptr, uint32_t(0)); });
(void)({ const Value t44610 = c2_23795; invoke(t44610, NM(38), SITE(28453), nullptr, uint32_t(0)); });
(void)({ const Value t44611 = c2_23795; invoke(t44611, NM(159), SITE(28454), nullptr, uint32_t(0)); });
(void)({ const Value t44612 = l_23803; ({ const Value t44613[] = {Value(function(w2718, "", 2, {c2_23795}, 2))}; invoke(t44612, NM(21), SITE(28455), t44613, uint32_t(1)); }); });
(void)({ const Value t44616 = ({ const Value t44614[] = {({ const Value t44615[] = {get(K_23789, NM(48), SITE(28456)), get(L3_23796, NM(274), SITE(28457)), Value(air_23800)}; call(mixc16_23798, undefined, t44615, uint32_t(3)); }), Value(0.6)}; call(css12_23797, undefined, t44614, uint32_t(2)); }); set(c2_23795, NM(158), t44616, SITE(28458)); t44616; });
(void)({ const double t44617 = 0.9; set(c2_23795, NM(162), Value(t44617), SITE(28459)); t44617; });
(void)({ const Value t44618 = c2_23795; invoke(t44618, NM(163), SITE(28460), nullptr, uint32_t(0)); });
return undefined;
}
// H6 73638
Value f2765(Value X_24193, Value world_24171) { 
return ({ const Value t45427 = world_24171; ({ const Value t45428[] = {X_24193}; invoke(t45427, NM(40), SITE(28956), t45428, uint32_t(1)); }); });
}
// at14 75139
Value f2774(double e_24313, double id_24276, Value time_24275) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t45693[] = {Value(id_24276), Value(e_24313)}; call(G.hash_226, undefined, t45693, uint32_t(2)); })) - 0.5)))), Value(({ double t45695 = (num(add(Value(2.35), ({ const Value t45694[] = {Value(id_24276), Value(e_24313), Value(2.0)}; call(G.hash_226, undefined, t45694, uint32_t(3)); }))) - 0.3); (t45695 + (0.03 * std::sin(((num(time_24275) * 4.0) + e_24313)))); }))});
}
// h4 75578
Value f2794(double X_24534, Value dx_24518, Value i0_24515, Value N8_24516, Value Y_24520) { Globals& G = *now_; 
Value u_24535 = ({ const Value t46247[] = {Value(((X_24534 / num(dx_24518)) - num(i0_24515))), Value(0.0), Value((num(N8_24516) - 1.001))}; call(G.clamp4_222, undefined, t46247, uint32_t(3)); }); double j_24536 = double(i32(num(u_24535)) | i32(0.0));
return ({ const Value t46248[] = {element(Y_24520, j_24536), element(Y_24520, (j_24536 + 1.0)), Value((num(u_24535) - j_24536))}; call(G.mix3_223, undefined, t46248, uint32_t(3)); });
}
// function 75993
Value w2824(const Call& c) { (void)c;   const double fl_24823 = num(c.fn->held_()[0]);  Value __24826 = c[0]; Value e_24827 = c[1]; 
return listed({listed({Value((2.0 + (num(e_24827) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_24827) * 3.6))), Value(((fl_24823 * 3.3) + 1.5))})});
}
// t 89204
Value f3071(Value q2_27032, Value K_27022, Value n3_27030) { Globals& G = *now_; 
Value v_27033 = ({ const Value t51656[] = {q2_27032}; call(G.hx5_2739, undefined, t51656, uint32_t(1)); });
return ({ const Value t51657 = K_27022; ({ const Value t51658[] = {({ const Value t51659 = K_27022; ({ const Value t51660[] = {({ const Value t51661 = K_27022; ({ const Value t51662[] = {({ const Value t51663 = get(K_27022, NM(171), SITE(32536)); ({ const Value t51664[] = {v_27033}; invoke(t51663, NM(267), SITE(32537), t51664, uint32_t(1)); }); }), listed({Value(((num(element(v_27033, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_27033, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_27033, 2.0)) * 0.68) + 3.0))}), n3_27030}; invoke(t51661, NM(234), SITE(32538), t51662, uint32_t(3)); }); }), get(get(K_27022, NM(171), SITE(32539)), NM(78), SITE(32540)), Value(0.06)}; invoke(t51659, NM(234), SITE(32541), t51660, uint32_t(3)); }); })}; invoke(t51657, NM(233), SITE(32542), t51658, uint32_t(1)); }); });
}
Value w3071(const Call& c) { (void)c; const Value K_27022 = c.fn->held_()[0]; const Value n3_27030 = c.fn->held_()[1]; return Value(f3071(c[0], K_27022, n3_27030)); }
// r 89253
Value f3079(double i_27091, double sd_27080) { Globals& G = *now_; 
return ({ const Value t51816[] = {Value(sd_27080), Value(80.0), Value(i_27091)}; call(G.hash_226, undefined, t51816, uint32_t(3)); });
}
// rockAt 89826
Value f3152(double u_27454, Value mixc16_27437, Value day17_27444) { 
return ({ const Value t52807[] = {({ const Value t52808[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_27454)}; call(mixc16_27437, undefined, t52808, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_27444))))}; call(mixc16_27437, undefined, t52807, uint32_t(3)); });
}
// function 90234
Value w3188(const Call& c) { (void)c;   const Value PX_27699 = c.fn->held_()[0]; const double TZ2_27707 = num(c.fn->held_()[1]); const Value PY_27700 = c.fn->held_()[2];  const Value t53446 = listOf(c[0]); Value X_27721 = element(t53446, 0.0); Value H6_27722 = element(t53446, 1.0); 
return listed({({ const Value t53447[] = {X_27721, Value(TZ2_27707)}; call(PX_27699, undefined, t53447, uint32_t(2)); }), ({ const Value t53448[] = {H6_27722, Value(TZ2_27707)}; call(PY_27700, undefined, t53448, uint32_t(2)); })});
}
// edge4 90499
Value f3213(Value K_27906, Value Q2_27907) { Globals& G = *now_; 
const Value t53856 = K_27906; needObject(t53856); Value X02_27908 = get(t53856, NM(117), SITE(33844)); Value X12_27909 = get(t53856, NM(118), SITE(33845)); Value world_27910 = get(t53856, NM(119), SITE(33846)); double z_27911 = 22.6;
if ((less(get(K_27906, NM(285), SITE(33847)), Value(1.0), 0) && less(add(Value(z_27911), get(K_27906, NM(285), SITE(33848))), Value(10.0), 1))) {
{ Box* i_27912 = box(Value(std::floor((num(X02_27908) / 13.0))));
for (bool t53857 = false;; t53857 = true) { if (t53857) { i_27912 = box(i_27912->v); (i_27912->v = Value((num(i_27912->v) + 1.0)));
 } if (!({ Value t53858 = i_27912->v; less(t53858, Value(std::ceil((num(X12_27909) / 13.0))), 2); })) break;
{
double X_27913 = (num(add(i_27912->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t53867 = ({ const bool t53864 = ((less(f3214(0.0, Q2_27907, i_27912), Value(0.5), 1) || less(Value(X_27913), add(({ const Value t53859 = Q2_27907; ({ const Value t53860[] = {Value(z_27911)}; invoke(t53859, NM(95), SITE(33849), t53860, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_27913 > (num(({ const Value t53861 = Q2_27907; ({ const Value t53862[] = {Value(z_27911)}; invoke(t53861, NM(96), SITE(33850), t53862, uint32_t(1)); }); })) - 14.0))); t53864 ? Value(t53864) : ({ const Value t53863[] = {world_27910, Value(X_27913)}; call(G.lockAt_2648, undefined, t53863, uint32_t(2)); }); }); truthy(t53867) ? t53867 : ({ const Value t53865 = get(K_27906, NM(197), SITE(33851)); ({ const Value t53866[] = {Value(function(w3217, "", 1, {Value(X_27913)}, 2))}; invoke(t53865, NM(55), SITE(33852), t53866, uint32_t(1)); }); }); }))) {
continue;
}
Value o_27917 = get(get(K_27906, NM(128), SITE(33853)), NM(45), SITE(33854));
(void)({ Value t53870 = get(K_27906, NM(128), SITE(33856)); ({ const double t53869 = (num(o_27917) * (1.0 - (0.5 * num(({ const Value t53868[] = {Value((num(get(K_27906, NM(370), SITE(33855))) / 1.6))}; call(G.clamp4_222, undefined, t53868, uint32_t(1)); }))))); set(t53870, NM(45), Value(t53869), SITE(33857)); t53869; }); });
if (equal(get(Q2_27907, NM(56), SITE(33858)), TX(2107))) {
(void)({ const Value t53871[] = {K_27906, glue({TX(2158), Value(f3216(6.0, i_27912, Q2_27907))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t53872 = K_27906; ({ const Value t53873[] = {Value(X_27913), Value(z_27911)}; invoke(t53872, NM(296), SITE(33859), t53873, uint32_t(2)); }); }), ({ const Value t53874 = K_27906; ({ const Value t53875[] = {({ const Value t53876 = world_27910; ({ const Value t53877[] = {Value(X_27913)}; invoke(t53876, NM(40), SITE(33860), t53877, uint32_t(1)); }); }), Value(z_27911)}; invoke(t53874, NM(297), SITE(33861), t53875, uint32_t(2)); }); }), Value(({ Value t53878 = get(K_27906, NM(181), SITE(33862)); (num(t53878) / num(add(Value(z_27911), get(K_27906, NM(285), SITE(33863))))); })), Value(function(w3218, "", 1, {Value(reinterpret_cast<uint64_t>(i_27912), 0), Q2_27907}, 2))}; call(G.lay_6361, undefined, t53871, uint32_t(9)); });
} else {
if (equal(get(Q2_27907, NM(56), SITE(33864)), TX(1784))) {
(void)({ const Value t53879[] = {K_27906, TX(2159), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t53880 = K_27906; ({ const Value t53881[] = {Value(X_27913), Value(z_27911)}; invoke(t53880, NM(296), SITE(33865), t53881, uint32_t(2)); }); }), ({ const Value t53882 = K_27906; ({ const Value t53883[] = {({ const Value t53884 = world_27910; ({ const Value t53885[] = {Value(X_27913)}; invoke(t53884, NM(40), SITE(33866), t53885, uint32_t(1)); }); }), Value(z_27911)}; invoke(t53882, NM(297), SITE(33867), t53883, uint32_t(2)); }); }), Value(({ Value t53886 = get(K_27906, NM(181), SITE(33868)); (num(t53886) / num(add(Value(z_27911), get(K_27906, NM(285), SITE(33869))))); })), Value(function(w3219, "", 1, {}, 2))}; call(G.lay_6361, undefined, t53879, uint32_t(9)); });
} else {
(void)({ const Value t53887[] = {K_27906, glue({TX(2160), Value(f3216(8.0, i_27912, Q2_27907))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t53888 = K_27906; ({ const Value t53889[] = {Value(X_27913), Value(z_27911)}; invoke(t53888, NM(296), SITE(33870), t53889, uint32_t(2)); }); }), ({ const Value t53890 = K_27906; ({ const Value t53891[] = {({ const Value t53892 = world_27910; ({ const Value t53893[] = {Value(X_27913)}; invoke(t53892, NM(40), SITE(33871), t53893, uint32_t(1)); }); }), Value(z_27911)}; invoke(t53890, NM(297), SITE(33872), t53891, uint32_t(2)); }); }), Value(({ Value t53894 = get(K_27906, NM(181), SITE(33873)); (num(t53894) / num(add(Value(z_27911), get(K_27906, NM(285), SITE(33874))))); })), Value(function(w3220, "", 1, {Value(reinterpret_cast<uint64_t>(i_27912), 0), Q2_27907}, 2))}; call(G.lay_6361, undefined, t53887, uint32_t(9)); });
}
}
(void)({ const Value t53895 = o_27917; set(get(K_27906, NM(128), SITE(33875)), NM(45), t53895, SITE(33876)); t53895; });
}
} }
}
return undefined;
}
// css 90548
Value w3229(const Call& c) { (void)c;      
return TX(2);
}
// paint4 94415
Value f3381(Value c2_29106, double al_29125, Value x_29117, double u_29118, Value base10_29121, Value css12_29108, Value rock3_29127, Value mixc16_29109, Value L3_29107, Value d_29120, Value snow2_29128, Value far7_29113, double sun_29123) { Globals& G = *now_; 
(void)({ const Value t56446 = c2_29106; invoke(t56446, NM(31), SITE(35480), nullptr, uint32_t(0)); });
(void)({ const Value t56447 = c2_29106; const Value t56449 = get(t56447, NM(45), SITE(35481)); const double t56450 = (num(t56449) * al_29125); set(t56447, NM(45), Value(t56450), SITE(35482)); t56450; });
double R3_29141 = 24.0; double n3_29142 = 90.0;
(void)({ const Value t56451 = c2_29106; invoke(t56451, NM(159), SITE(35483), nullptr, uint32_t(0)); });
{ double i_29148 = 0.0;
for (; (i_29148 <= n3_29142); (i_29148 = (i_29148 + 1.0))) {
(void)({ const Value t56453 = c2_29106; const Value t56454 = element(t56453, (truthy(i_29148) ? TX(102) : TX(103))); ({ const Value t56455[] = {add(x_29117, Value((f3382(i_29148, n3_29142, R3_29141) * u_29118))), Value(f3379((f3380(Value(f3382(i_29148, n3_29142, R3_29141)), far7_29113) - 380.0), base10_29121, u_29118))}; call(t56454, t56453, t56455, uint32_t(2)); }); });
} }
(void)({ const Value t56456 = c2_29106; ({ const Value t56457[] = {add(x_29117, Value((R3_29141 * u_29118))), add(base10_29121, Value(40.0))}; invoke(t56456, NM(165), SITE(35484), t56457, uint32_t(2)); }); });
(void)({ const Value t56458 = c2_29106; ({ const Value t56459[] = {Value((num(x_29117) - (R3_29141 * u_29118))), add(base10_29121, Value(40.0))}; invoke(t56458, NM(165), SITE(35485), t56459, uint32_t(2)); }); });
(void)({ const Value t56460 = c2_29106; invoke(t56460, NM(164), SITE(35486), nullptr, uint32_t(0)); });
Value g_29144 = ({ const Value t56461 = c2_29106; ({ const Value t56462[] = {Value(0.0), Value(f3379(3400.0, base10_29121, u_29118)), Value(0.0), add(base10_29121, Value(6.0))}; invoke(t56461, NM(265), SITE(35487), t56462, uint32_t(4)); }); });
(void)({ const Value t56463 = g_29144; ({ const Value t56464[] = {Value(0.0), ({ const Value t56465[] = {rock3_29127}; call(css12_29108, undefined, t56465, uint32_t(1)); })}; invoke(t56463, NM(43), SITE(35488), t56464, uint32_t(2)); }); });
(void)({ const Value t56466 = g_29144; ({ const Value t56467[] = {Value(0.6), ({ const Value t56468[] = {({ const Value t56469[] = {rock3_29127, get(L3_29107, NM(274), SITE(35489)), Value(0.12)}; call(mixc16_29109, undefined, t56469, uint32_t(3)); })}; call(css12_29108, undefined, t56468, uint32_t(1)); })}; invoke(t56466, NM(43), SITE(35490), t56467, uint32_t(2)); }); });
(void)({ const Value t56470 = g_29144; ({ const Value t56471[] = {Value(1.0), ({ const Value t56472[] = {({ const Value t56473[] = {rock3_29127, get(L3_29107, NM(274), SITE(35491)), Value(0.55)}; call(mixc16_29109, undefined, t56473, uint32_t(3)); })}; call(css12_29108, undefined, t56472, uint32_t(1)); })}; invoke(t56470, NM(43), SITE(35492), t56471, uint32_t(2)); }); });
(void)({ const Value t56474 = g_29144; set(c2_29106, NM(25), t56474, SITE(35493)); t56474; });
(void)({ const Value t56475 = c2_29106; invoke(t56475, NM(161), SITE(35494), nullptr, uint32_t(0)); });
Value line8_29145 = ({ const Value t56476[] = {d_29120}; call(G.snowOn2_3009, undefined, t56476, uint32_t(1)); });
if (less(line8_29145, Value(3780.0), 0)) {
{
(void)({ const Value t56477 = c2_29106; invoke(t56477, NM(159), SITE(35495), nullptr, uint32_t(0)); });
Value l_29149 = Value(array());
{ double i_29150 = 0.0;
for (; (i_29150 <= n3_29142); (i_29150 = (i_29150 + 1.0))) {
{
double r_29151 = f3382(i_29150, n3_29142, R3_29141);
if (({ double t56479 = f3380(Value(r_29151), far7_29113); (t56479 > (num(line8_29145) - 260.0)); })) {
(void)({ const Value t56480 = l_29149; ({ const Value t56481[] = {Value(r_29151)}; invoke(t56480, NM(2), SITE(35496), t56481, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_29149, SITE(35497)), Value(2.0), 1)) {
{
(void)({ const Value t56482 = l_29149; ({ const Value t56483[] = {Value(function(w3383, "", 2, {c2_29106, x_29117, Value(u_29118), far7_29113, base10_29121}, 2))}; invoke(t56482, NM(21), SITE(35498), t56483, uint32_t(1)); }); });
Value a2_29152 = element(l_29149, 0.0); Value b_29153 = ({ const Value t56484 = l_29149; ({ const Value t56485[] = {Value((-1.0))}; invoke(t56484, NM(53), SITE(35499), t56485, uint32_t(1)); }); }); double k_29154 = 46.0;
{ double i_29157 = k_29154;
for (; (i_29157 >= 0.0); (i_29157 = (i_29157 - 1.0))) {
{
Value r_29158 = ({ const Value t56487[] = {a2_29152, b_29153, Value((i_29157 / k_29154))}; call(G.mix3_223, undefined, t56487, uint32_t(3)); }); double t_29159 = (truthy(double(i32(i_29157) & i32(1.0))) ? 1.0 : 0.0); double h4_29160 = ({ double t56491 = f3380(r_29158, far7_29113); Jmin(t56491, num(({ Value t56490 = add(line8_29145, Value(((truthy(t_29159) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t56488[] = {Value(9.0), Value(i_29157)}; call(G.hash_226, undefined, t56488, uint32_t(2)); }))))))); add(t56490, Value((160.0 * num(({ const Value t56489[] = {Value(3.0), Value(8.0), Value((num(r_29158) * 2.0))}; call(G.noise_227, undefined, t56489, uint32_t(3)); }))))); }))); });
(void)({ const Value t56492 = c2_29106; ({ const Value t56493[] = {add(x_29117, Value(({ double t56495 = (num(r_29158) * u_29118); (t56495 * num(({ const Value t56494[] = {Value(0.9), Value(1.0), Value(t_29159)}; call(G.mix3_223, undefined, t56494, uint32_t(3)); }))); }))), Value(f3379((h4_29160 - 380.0), base10_29121, u_29118))}; invoke(t56492, NM(165), SITE(35500), t56493, uint32_t(2)); }); });
}
} }
(void)({ const Value t56496 = c2_29106; invoke(t56496, NM(164), SITE(35501), nullptr, uint32_t(0)); });
(void)({ const Value t56498 = ({ const Value t56497[] = {snow2_29128}; call(css12_29108, undefined, t56497, uint32_t(1)); }); set(c2_29106, NM(25), t56498, SITE(35502)); t56498; });
(void)({ const Value t56499 = c2_29106; invoke(t56499, NM(161), SITE(35503), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_29113)) {
{
(void)({ const Value t56500 = c2_29106; invoke(t56500, NM(159), SITE(35504), nullptr, uint32_t(0)); });
{ double i_29161 = 0.0;
for (; (i_29161 <= 30.0); (i_29161 = (i_29161 + 1.0))) {
{
double r_29162 = ((i_29161 / 30.0) * 9.0);
(void)({ const Value t56502 = c2_29106; const Value t56503 = element(t56502, (truthy(i_29161) ? TX(102) : TX(103))); ({ const Value t56504[] = {Value((num(x_29117) - ((sun_29123 * r_29162) * u_29118))), Value(f3379((f3380(Value(((-sun_29123) * r_29162)), far7_29113) - 380.0), base10_29121, u_29118))}; call(t56503, t56502, t56504, uint32_t(2)); }); });
}
} }
(void)({ const Value t56505 = c2_29106; ({ const Value t56506[] = {Value((num(x_29117) - ((sun_29123 * 3.2) * u_29118))), base10_29121}; invoke(t56505, NM(165), SITE(35505), t56506, uint32_t(2)); }); });
(void)({ const Value t56507 = c2_29106; ({ const Value t56508[] = {add(x_29117, Value(((sun_29123 * 0.5) * u_29118))), base10_29121}; invoke(t56507, NM(165), SITE(35506), t56508, uint32_t(2)); }); });
(void)({ const Value t56509 = c2_29106; ({ const Value t56510[] = {Value((num(x_29117) - ((sun_29123 * 0.5) * u_29118))), Value(f3379(1700.0, base10_29121, u_29118))}; invoke(t56509, NM(165), SITE(35507), t56510, uint32_t(2)); }); });
(void)({ const Value t56511 = c2_29106; ({ const Value t56512[] = {add(x_29117, Value(((sun_29123 * 0.12) * u_29118))), Value(f3379(2700.0, base10_29121, u_29118))}; invoke(t56511, NM(165), SITE(35508), t56512, uint32_t(2)); }); });
(void)({ const Value t56513 = c2_29106; invoke(t56513, NM(164), SITE(35509), nullptr, uint32_t(0)); });
(void)({ const Value t56517 = ({ const Value t56514[] = {({ const Value t56515[] = {rock3_29127, ({ const Value t56516[] = {get(L3_29107, NM(13), SITE(35510)), get(L3_29107, NM(78), SITE(35511)), Value(0.4)}; call(mixc16_29109, undefined, t56516, uint32_t(3)); }), Value(0.5)}; call(mixc16_29109, undefined, t56515, uint32_t(3)); }), Value(((0.3 * num(get(L3_29107, NM(262), SITE(35512)))) + 0.1))}; call(css12_29108, undefined, t56514, uint32_t(2)); }); set(c2_29106, NM(25), t56517, SITE(35513)); t56517; });
(void)({ const Value t56518 = c2_29106; invoke(t56518, NM(161), SITE(35514), nullptr, uint32_t(0)); });
(void)({ const Value t56519 = c2_29106; invoke(t56519, NM(159), SITE(35515), nullptr, uint32_t(0)); });
{ double i_29163 = 0.0;
for (; (i_29163 < 13.0); (i_29163 = (i_29163 + 1.0))) {
{
double q2_29164 = (((i_29163 / 12.0) * 2.0) - 1.0); double r0_29165 = (q2_29164 * 0.9); double r12_29166 = (q2_29164 * (2.4 + (1.4 * num(({ const Value t56521[] = {Value(4.0), Value(i_29163)}; call(G.hash_226, undefined, t56521, uint32_t(2)); }))))); double h0_29167 = ({ double t56523 = ((f3380(Value(r0_29165), far7_29113) - 380.0) - 250.0); (t56523 - (300.0 * num(({ const Value t56522[] = {Value(5.0), Value(i_29163)}; call(G.hash_226, undefined, t56522, uint32_t(2)); })))); });
(void)({ const Value t56524 = c2_29106; ({ const Value t56525[] = {add(x_29117, Value((r0_29165 * u_29118))), Value(f3379(Jmin(h0_29167, (f3380(Value(r0_29165), far7_29113) - 420.0)), base10_29121, u_29118))}; invoke(t56524, NM(166), SITE(35516), t56525, uint32_t(2)); }); });
(void)({ const Value t56526 = c2_29106; ({ const Value t56527[] = {add(x_29117, Value((r12_29166 * u_29118))), Value(f3379(({ double t56529 = (f3380(Value(r12_29166), far7_29113) - 520.0); Jmin(t56529, ((h0_29167 - 700.0) - (500.0 * num(({ const Value t56528[] = {Value(6.0), Value(i_29163)}; call(G.hash_226, undefined, t56528, uint32_t(2)); }))))); }), base10_29121, u_29118))}; invoke(t56526, NM(165), SITE(35517), t56527, uint32_t(2)); }); });
}
} }
(void)({ const Value t56532 = ({ const Value t56530[] = {({ const Value t56531[] = {rock3_29127, get(L3_29107, NM(13), SITE(35518)), Value(0.5)}; call(mixc16_29109, undefined, t56531, uint32_t(3)); }), Value(0.22)}; call(css12_29108, undefined, t56530, uint32_t(2)); }); set(c2_29106, NM(158), t56532, SITE(35519)); t56532; });
(void)({ const double t56533 = 0.9; set(c2_29106, NM(162), Value(t56533), SITE(35520)); t56533; });
(void)({ const Value t56534 = c2_29106; invoke(t56534, NM(163), SITE(35521), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56535 = c2_29106; invoke(t56535, NM(38), SITE(35522), nullptr, uint32_t(0)); });
return undefined;
}
// function 94609
Value w3397(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_29264 = c.fn->held_()[0]; const Value o_29289 = c.fn->held_()[1]; const Value H22_29255 = c.fn->held_()[2]; const Value Y_29242 = c.fn->held_()[3]; const Value c2_29243 = c.fn->held_()[4]; const Value x02_29239 = c.fn->held_()[5]; const Value SP_29241 = c.fn->held_()[6]; const Value sd_29252 = c.fn->held_()[7]; const Value n3_29235 = c.fn->held_()[8]; const Value i0_29237 = c.fn->held_()[9]; const Value dx_29240 = c.fn->held_()[10]; const Value z_29236 = c.fn->held_()[11]; const Value here3_29257 = c.fn->held_()[12];  Value l_29292 = c[0]; 
{ double r_29293 = 1.0;
for (; less(Value(r_29293), G16_29264, 0); (r_29293 = (r_29293 + 1.0))) {
{
bool pen__29294 = false;
{ double e_29295 = 0.0;
for (; ({ double t56775 = e_29295; less(Value(t56775), lengthOf(l_29292, SITE(35650)), 0); }); (e_29295 = (e_29295 + 1.0))) {
{
Value i_29296 = element(l_29292, e_29295); double v_29297 = (num(({ Value t56776 = add(Value(r_29293), o_29289); add(t56776, Value(f3396(i_29296, sd_29252, n3_29235, i0_29237, dx_29240, z_29236))); })) / num(G16_29264)); double k_29298 = (((v_29297 * v_29297) * 0.45) + (v_29297 * 0.55)); double g_29299 = (({ Value t56777 = element(H22_29255, i_29296); (num(t56777) - num(element(Y_29242, i_29296))); }) / num(G16_29264));
if (((v_29297 < 0.0) || (v_29297 > 1.0))) {
{
(void)(pen__29294 = false);
continue;
}
}
if ((g_29299 < 1.3)) {
{
if (pen__29294) {
{
Value q2_29300 = ({ double t56778 = (num(i_29296) - 1.0); f3394(Value(t56778), i_29296, (1.3 * num(G16_29264)), here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); });
if (truthy(q2_29300)) {
(void)({ const Value t56779 = c2_29243; ({ const Value t56780[] = {element(q2_29300, 0.0), ({ const Value t56781[] = {element(q2_29300, 1.0), element(q2_29300, 2.0), Value(k_29298)}; call(G.mix3_223, undefined, t56781, uint32_t(3)); })}; invoke(t56779, NM(165), SITE(35651), t56780, uint32_t(2)); }); });
}
}
}
(void)(pen__29294 = false);
continue;
}
}
if (truthy(({ const bool t56782 = !pen__29294; !t56782 ? Value(t56782) : Value(e_29295); }))) {
{
Value q2_29301 = ({ double t56783 = (num(i_29296) - 1.0); f3394(i_29296, Value(t56783), (1.3 * num(G16_29264)), here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); });
if (truthy(q2_29301)) {
{
(void)({ const Value t56784 = c2_29243; ({ const Value t56785[] = {element(q2_29301, 0.0), ({ const Value t56786[] = {element(q2_29301, 1.0), element(q2_29301, 2.0), Value(k_29298)}; call(G.mix3_223, undefined, t56786, uint32_t(3)); })}; invoke(t56784, NM(166), SITE(35652), t56785, uint32_t(2)); }); });
(void)(pen__29294 = true);
}
}
}
}
(void)({ const Value t56787 = c2_29243; const Value t56788 = element(t56787, (pen__29294 ? TX(102) : TX(103))); ({ const Value t56789[] = {add(x02_29239, Value((num(i_29296) * num(SP_29241)))), ({ const Value t56790[] = {element(Y_29242, i_29296), element(H22_29255, i_29296), Value(k_29298)}; call(G.mix3_223, undefined, t56790, uint32_t(3)); })}; call(t56788, t56787, t56789, uint32_t(2)); }); });
(void)(pen__29294 = true);
}
} }
}
} }
return undefined;
}
// mist3 94772
Value f3413(Value K_29424, Value n3_29425, Value z_29426, Value i0_29427, Value N8_29428, Value x02_29429, Value dx_29430, Value SP_29431, Value Y_29432) { Globals& G = *now_; 
const Value t57032 = K_29424; needObject(t57032); Value c2_29433 = get(t57032, NM(128), SITE(35787)); Value L3_29434 = get(t57032, NM(171), SITE(35788)); Value css12_29435 = get(t57032, NM(233), SITE(35789)); Value mixc16_29436 = get(t57032, NM(234), SITE(35790)); Value here3_29437 = get(t57032, NM(120), SITE(35791)); Value t_29438 = ({ const Value t57033[] = {K_29424}; call(G.hourOf_2954, undefined, t57033, uint32_t(1)); }); double dawn_29439 = ({ Value t57036 = ({ const Value t57034[] = {t_29438, Value(3.5), Value(5.8)}; call(G.ease_225, undefined, t57034, uint32_t(3)); }); (num(t57036) * (1.0 - num(({ const Value t57035[] = {t_29438, Value(7.6), Value(10.0)}; call(G.ease_225, undefined, t57035, uint32_t(3)); })))); }); Value sd_29440 = get(get(K_29424, NM(119), SITE(35792)), NM(106), SITE(35793)); double G16_29441 = (num(z_29426) * 0.6); Value T4_29442 = ({ const Value t57037 = K_29424; ({ const Value t57038[] = {add(TX(2205), n3_29425), Value(1.2)}; invoke(t57037, NM(363), SITE(35794), t57038, uint32_t(2)); }); });
(void)({ const Value t57039 = c2_29433; invoke(t57039, NM(31), SITE(35795), nullptr, uint32_t(0)); });
(void)({ const Value t57043 = ({ const Value t57040[] = {({ const Value t57041[] = {get(L3_29434, NM(274), SITE(35796)), ({ const Value t57042[] = {get(L3_29434, NM(48), SITE(35797)), G.WHITE23_2945, Value((0.8 * num(get(L3_29434, NM(263), SITE(35798)))))}; call(mixc16_29436, undefined, t57042, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_29434, NM(263), SITE(35799))))))}; call(mixc16_29436, undefined, t57041, uint32_t(3)); })}; call(css12_29435, undefined, t57040, uint32_t(1)); }); set(c2_29433, NM(25), t57043, SITE(35800)); t57043; });
{ Box* i_29443 = box(Value((std::floor((((num(i0_29427) * num(dx_29430)) - num(T4_29442)) / G16_29441)) - 1.0)));
for (bool t57044 = false;; t57044 = true) { if (t57044) { i_29443 = box(i_29443->v); (i_29443->v = Value((num(i_29443->v) + 1.0)));
 } if (!({ Value t57045 = i_29443->v; less(t57045, Value((std::ceil((((num(add(i0_29427, N8_29428)) * num(dx_29430)) - num(T4_29442)) / G16_29441)) + 1.0)), 2); })) break;
{
Value X_29445 = add(Value((num(({ Value t57046 = i_29443->v; add(t57046, f3414(1.0, sd_29440, n3_29425, i_29443)); })) * G16_29441)), T4_29442); double a2_29446 = ({ double t57053 = ({ double t57052 = ({ Value t57050 = ({ const Value t57047 = get(K_29424, NM(119), SITE(35801)); ({ const Value t57048[] = {X_29445, Value(function(w3415, "", 1, {}, 2))}; invoke(t57047, NM(302), SITE(35802), t57048, uint32_t(2)); }); }); (num(t57050) * ({ double t57049 = ((0.06 + (0.6 * dawn_29439)) + (0.42 * num(get(here3_29437, NM(488), SITE(35803))))); (t57049 + (0.2 * num(get(here3_29437, NM(186), SITE(35804))))); })); }); (t57052 * ({ double t57051 = (0.4 + (0.6 * num(get(L3_29434, NM(263), SITE(35805))))); (t57051 + (0.2 * num(get(L3_29434, NM(325), SITE(35806))))); })); }); (t57053 - (num(f3414(0.0, sd_29440, n3_29425, i_29443)) * 0.5)); });
if ((a2_29446 < 0.04)) {
continue;
}
Value x_29447 = ({ const Value t57054 = K_29424; ({ const Value t57055[] = {X_29445, z_29426}; invoke(t57054, NM(296), SITE(35807), t57055, uint32_t(2)); }); }); Value j_29448 = ({ const Value t57056[] = {Value(Jround(((num(x_29447) - num(x02_29429)) / num(SP_29431)))), Value(0.0), Value((num(N8_29428) - 1.0))}; call(G.clamp4_222, undefined, t57056, uint32_t(3)); }); double foot8_29449 = ({ Value t57061 = get(K_29424, NM(294), SITE(35808)); Jmin(num(t57061), num(({ const Value t57057 = K_29424; ({ const Value t57058[] = {Value((num(({ const Value t57059 = get(K_29424, NM(119), SITE(35809)); ({ const Value t57060[] = {X_29445}; invoke(t57059, NM(40), SITE(35810), t57060, uint32_t(1)); }); })) - 1.0)), z_29426}; invoke(t57057, NM(297), SITE(35811), t57058, uint32_t(2)); }); }))); }); Value y_29450 = ({ const Value t57062[] = {Value(foot8_29449), element(Y_29432, j_29448), Value((0.15 + (0.4 * num(f3414(2.0, sd_29440, n3_29425, i_29443)))))}; call(G.mix3_223, undefined, t57062, uint32_t(3)); }); double w_29451 = (50.0 + (100.0 * num(f3414(3.0, sd_29440, n3_29425, i_29443)))); double h4_29452 = (4.0 + (6.0 * num(f3414(4.0, sd_29440, n3_29425, i_29443))));
if ((less(x_29447, Value((num(get(get(K_29424, NM(82), SITE(35812)), NM(7), SITE(35813))) - w_29451)), 0) || less(x_29447, add(get(K_29424, NM(300), SITE(35814)), Value(w_29451)), 1))) {
continue;
}
for (Walk t57063(listed({Value(1.0), Value(0.7), Value(0.44)})); t57063.next();) { Value q2_29455 = t57063.now();
{
(void)({ const double t57064 = (Jmin(0.5, a2_29446) * 0.4); set(c2_29433, NM(45), Value(t57064), SITE(35815)); t57064; });
(void)({ const Value t57065 = c2_29433; invoke(t57065, NM(159), SITE(35816), nullptr, uint32_t(0)); });
(void)({ const Value t57066 = c2_29433; ({ const Value t57067[] = {Value((num(x_29447) - (w_29451 * num(q2_29455)))), y_29450}; invoke(t57066, NM(166), SITE(35817), t57067, uint32_t(2)); }); });
(void)({ const Value t57068 = c2_29433; ({ const Value t57069[] = {Value((num(x_29447) - ((w_29451 * 0.5) * num(q2_29455)))), Value((num(y_29450) - ((h4_29452 * num(q2_29455)) * 1.3))), add(x_29447, Value(((w_29451 * 0.1) * num(q2_29455)))), Value((num(y_29450) - (h4_29452 * num(q2_29455)))), add(x_29447, Value((w_29451 * num(q2_29455)))), add(y_29450, Value((h4_29452 * 0.15)))}; invoke(t57068, NM(213), SITE(35818), t57069, uint32_t(6)); }); });
(void)({ const Value t57070 = c2_29433; ({ const Value t57071[] = {add(x_29447, Value(((w_29451 * 0.4) * num(q2_29455)))), add(y_29450, Value(((h4_29452 * 0.7) * num(q2_29455)))), Value((num(x_29447) - ((w_29451 * 0.5) * num(q2_29455)))), add(y_29450, Value(((h4_29452 * 0.6) * num(q2_29455)))), Value((num(x_29447) - (w_29451 * num(q2_29455)))), y_29450}; invoke(t57070, NM(213), SITE(35819), t57071, uint32_t(6)); }); });
(void)({ const Value t57072 = c2_29433; invoke(t57072, NM(161), SITE(35820), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t57073 = c2_29433; invoke(t57073, NM(38), SITE(35821), nullptr, uint32_t(0)); });
return undefined;
}
// function 95369
Value w3466(const Call& c) { (void)c;   const Value a2_29841 = c.fn->held_()[0]; const Value w_29842 = c.fn->held_()[1]; const double n3_29854 = num(c.fn->held_()[2]); const double g_29851 = num(c.fn->held_()[3]); const double top2_29852 = num(c.fn->held_()[4]);  Value __29863 = c[0]; Value k_29864 = c[1]; 
return listed({listed({({ Value t58067 = add(a2_29841, Value(0.1)); add(t58067, Value(((num(k_29864) * (num(w_29842) - 0.2)) / n3_29854))); }), Value(g_29851)}), listed({({ Value t58068 = add(a2_29841, Value(0.1)); add(t58068, Value(((num(k_29864) * (num(w_29842) - 0.2)) / n3_29854))); }), Value(top2_29852)})});
}
// templehall 96616
Value f3585(Value K_30652, Value i_30653, Value T4_30654) { Globals& G = *now_; 
Value P14_30655 = ({ const Value t60219[] = {K_30652, T4_30654}; call(G.at6_3072, undefined, t60219, uint32_t(2)); }); Value s2_30656 = get(i_30653, NM(106), SITE(37340)); double w_30657 = (20.0 + (8.0 * num(({ const Value t60220 = T4_30654; ({ const Value t60221[] = {Value(1.0)}; invoke(t60220, NM(126), SITE(37341), t60221, uint32_t(1)); }); }))));
(void)({ const Value t60222[] = {K_30652, P14_30655, listed({listed({Value(((-w_30657) * 0.82)), Value(11.0), TX(2246)}), listed({Value((w_30657 * 0.8)), Value(10.0), TX(2293)}), listed({Value((w_30657 * 1.02)), Value(8.0), TX(2254)})}), s2_30656}; call(G.trees_3077, undefined, t60222, uint32_t(4)); });
(void)f3545(K_30652, P14_30655, 0.0, w_30657, made(SHAPE(556), {s2_30656, Value(less(({ const Value t60223 = T4_30654; ({ const Value t60224[] = {Value(2.0)}; invoke(t60223, NM(126), SITE(37342), t60224, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t60226 = listed({TX(2314), TX(2315), TX(2316), TX(2317)}); element(t60226, ({ const Value t60225[] = {s2_30656, Value(4.0)}; call(G.mod2_3019, undefined, t60225, uint32_t(2)); })); })}));
for (Walk t60227(listed({Value(((-w_30657) * 0.56)), Value((w_30657 * 0.56))})); t60227.next();) { Value a2_30659 = t60227.now();
(void)({ const Value t60228[] = {K_30652, P14_30655, a2_30659, Value(2.4)}; call(G.lantern_3066, undefined, t60228, uint32_t(4)); });
}
(void)f3586(K_30652, P14_30655, ((-w_30657) * 0.98), s2_30656);
Value t_30658 = ({ const Value t60229[] = {K_30652}; call(G.hourOf_2954, undefined, t60229, uint32_t(1)); });
if ((less(t_30658, Value(6.0), 1) && less(t_30658, Value(18.0), 0))) {
(void)({ const Value t60230[] = {K_30652, add(get(i_30653, NM(77), SITE(37343)), Value(3.0)), Value((num(get(i_30653, NM(108), SITE(37344))) - 0.4)), Value(3.0), s2_30656, Value((w_30657 * 0.6))}; call(G.crowd_3074, undefined, t60230, uint32_t(6)); });
}
return undefined;
}
Value w3585(const Call& c) { (void)c;  return Value(f3585(c[0], c[1], c[2])); }
// function 101007
Value w3676(const Call& c) { (void)c;     Value q2_31418 = c[0]; 
return Value((truthy(get(q2_31418, NM(1667), SITE(38235))) ? 1.0 : 0.0));
}
// function 102098
Value w3754(const Call& c) { (void)c;     Value u_32072 = c[0]; 
return Value((1.0 - num(u_32072)));
}
// g 102125
double f3757(double v_32111, double s__32112, double w0_32095) { 
return (((s__32112 * w0_32095) * 0.5) * Jpow((1.0 - (v_32111 / 5.0)), 0.7));
}
// clear2 107293
bool f3940(Value i_33510, Value j_33511, Value box10_33504) { Globals& G = *now_; 
return less(({ const Value t65538[] = {element(element(box10_33504, i_33510), 0.0), element(element(box10_33504, i_33510), 1.0), element(element(box10_33504, j_33511), 0.0), element(element(box10_33504, j_33511), 1.0)}; call(G.cross3_3413, undefined, t65538, uint32_t(4)); }), Value(0.15), 1);
}
// function 107575
Value w3974(const Call& c) { (void)c;   const Value s2_33588 = c.fn->held_()[0]; const double N8_33661 = num(c.fn->held_()[1]);  Value __33668 = c[0]; Value i_33669 = c[1]; 
return ({ Value t66021 = get(s2_33588, NM(222), SITE(40695)); add(t66021, Value(({ Value t66020 = get(s2_33588, NM(4), SITE(40696)); (num(t66020) * (0.5 - (0.5 * std::cos(((M_PI * num(i_33669)) / N8_33661))))); }))); });
}
// handmade 109602
Value f4183(Value L3_34763, Value F6_34779, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; 
Value bam_34856 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_34857 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4184((G.EL2_3504 - 0.75), 5.3, 0.12, L3_34763, F6_34779, bam_34856, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)f4184((G.ER2_3505 + 0.7), 5.5, (-0.08), L3_34763, F6_34779, bam_34856, out10_34764, cache2_34769, sc_34762, S03_34766);
double W8_34859 = (({ double t68043 = G.ER2_3505; (t68043 - G.EL2_3504); }) + 1.5); double n3_34860 = 20.0;
{ double i_34870 = 0.0;
for (; (i_34870 < n3_34860); (i_34870 = (i_34870 + 1.0))) {
{ double j_34871 = 0.0;
for (; (j_34871 < 2.0); (j_34871 = (j_34871 + 1.0))) {
(void)({ const Value t68046 = L3_34763; ({ const Value t68047[] = {({ double t68048 = (i_34870 / n3_34860); f4186(t68048, (j_34871 * 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68049 = ((i_34870 + 1.0) / n3_34860); f4186(t68049, (j_34871 * 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68050 = ((i_34870 + 1.0) / n3_34860); f4186(t68050, ((j_34871 * 0.42) + 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68051 = (i_34870 / n3_34860); f4186(t68051, ((j_34871 * 0.42) + 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), (truthy(double(i32(({ double t68052 = i_34870; (t68052 + j_34871); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t68046, NM(1626), SITE(42096), t68047, uint32_t(6)); }); });
} }
} }
{ double i_34872 = 0.0;
for (; (i_34872 < 46.0); (i_34872 = (i_34872 + 1.0))) {
{
double u_34873 = ((i_34872 + 0.5) / 46.0); Value p_34874 = ({ double t68054 = (num(F6_34779) - 0.07); double t68055 = ((G.EL2_3504 - 0.7) + (u_34873 * W8_34859)); f4188(Value(t68054), Value(t68055), Value(((f4185(u_34873) - 0.1) - (0.22 * std::fabs(std::sin(((u_34873 * M_PI) * 7.0)))))), out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t68056 = L3_34763; ({ const Value t68057[] = {listed({Value((num(element(p_34874, 0.0)) - 0.1)), Value((num(element(p_34874, 1.0)) - 0.1)), element(p_34874, 2.0)}), listed({add(element(p_34874, 0.0), Value(0.1)), Value((num(element(p_34874, 1.0)) - 0.1)), element(p_34874, 2.0)}), listed({add(element(p_34874, 0.0), Value(0.1)), add(element(p_34874, 1.0), Value(0.1)), element(p_34874, 2.0)}), listed({Value((num(element(p_34874, 0.0)) - 0.1)), add(element(p_34874, 1.0), Value(0.1)), element(p_34874, 2.0)}), element(gold_34857, (truthy(Jmod(i_34872, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68056, NM(1626), SITE(42097), t68057, uint32_t(6)); }); });
}
} }
for (Walk t68058(listed({listed({Value((G.EL2_3504 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3505 + 0.7)), Value((-0.08))})})); t68058.next();) { const Value t68059 = listOf(t68058.now()); Value o_34875 = element(t68059, 0.0); Value l_34876 = element(t68059, 1.0);
{ double i_34877 = 0.0;
for (; (i_34877 < 26.0); (i_34877 = (i_34877 + 1.0))) {
{
double h4_34878 = (0.5 + (i_34877 * 0.16)); double t_34879 = (i_34877 * 1.1);
Value p_34880 = ({ double t68062 = ((num(F6_34779) - 0.1) - (0.03 * std::cos(t_34879))); f4188(Value(t68062), add(({ Value t68061 = add(o_34875, Value(0.06)); add(t68061, Value(((num(l_34876) * h4_34878) / 5.3))); }), Value((0.1 * std::sin(t_34879)))), Value(h4_34878), out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t68063 = L3_34763; ({ const Value t68064[] = {listed({Value((num(element(p_34880, 0.0)) - 0.09)), Value((num(element(p_34880, 1.0)) - 0.09)), element(p_34880, 2.0)}), listed({add(element(p_34880, 0.0), Value(0.09)), Value((num(element(p_34880, 1.0)) - 0.09)), element(p_34880, 2.0)}), listed({add(element(p_34880, 0.0), Value(0.09)), add(element(p_34880, 1.0), Value(0.09)), element(p_34880, 2.0)}), listed({Value((num(element(p_34880, 0.0)) - 0.09)), add(element(p_34880, 1.0), Value(0.09)), element(p_34880, 2.0)}), element(gold_34857, (truthy(Jmod(i_34877, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68063, NM(1626), SITE(42098), t68064, uint32_t(6)); }); });
}
} }
}
for (Walk t68065(listed({Value(0.22), Value(0.5), Value(0.78)})); t68065.next();) { Value u_34881 = t68065.now();
(void)({ const Value t68066 = get(out10_34764, NM(258), SITE(42099)); ({ const Value t68067[] = {made(SHAPE(591), {({ double t68070 = (num(F6_34779) - 0.4); f4188(Value(t68070), Value(({ double t68069 = G.EL2_3504; (t68069 + (num(u_34881) * ({ double t68068 = G.ER2_3505; (t68068 - G.EL2_3504); }))); })), Value(4.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t68073 = (num(F6_34779) - 0.8); f4188(Value(t68073), Value(({ double t68072 = G.EL2_3504; (t68072 + (num(u_34881) * ({ double t68071 = G.ER2_3505; (t68071 - G.EL2_3504); }))); })), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766); })})}; invoke(t68066, NM(2), SITE(42100), t68067, uint32_t(1)); }); });
}
return undefined;
}
// out10 113047
Value f4384(Value q2_36091, Value sec7_36087) { 
return add(add(TX(1643), ({ const Value t69644 = ({ const Value t69642 = ({ Arr* t69635 = array(2); spread(t69635, ({ const Value t69636 = sec7_36087; ({ const Value t69637[] = {Value(function(w4385, "", 1, {}, 2))}; invoke(t69636, NM(16), SITE(43139), t69637, uint32_t(1)); }); })); spread(t69635, ({ const Value t69640 = ({ const Value t69639 = ({ const Value t69638 = sec7_36087; invoke(t69638, NM(211), SITE(43140), nullptr, uint32_t(0)); }); invoke(t69639, NM(201), SITE(43141), nullptr, uint32_t(0)); }); ({ const Value t69641[] = {Value(function(w4386, "", 1, {}, 2))}; invoke(t69640, NM(16), SITE(43142), t69641, uint32_t(1)); }); })); Value{t69635}; }); ({ const Value t69643[] = {Value(function(w4387, "", 1, {}, 2))}; invoke(t69642, NM(16), SITE(43143), t69643, uint32_t(1)); }); }); ({ const Value t69645[] = {TX(2502)}; invoke(t69644, NM(17), SITE(43144), t69645, uint32_t(1)); }); })), TX(2503));
}
// f3 113389
Value w4445(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// fore2 113427
bool f4454(double i2_36491, Value skin3_36368, Value kind3_36369, Value nor_36359, Value m3_36358, Value ring6_36356, Value E2_36100) { Globals& G = *now_; 
if (truthy(skin3_36368)) {
return equal(element(kind3_36369, i2_36491), Value(2.0));
}
Value a2_36492 = ({ Value t70822 = element(nor_36359, i2_36491); element(t70822, (num(m3_36358) - 1.0)); }); Value b_36493 = ({ Value t70823 = element(nor_36359, (i2_36491 + 1.0)); element(t70823, (num(m3_36358) - 1.0)); }); Value N8_36494 = ({ const Value t70824[] = {listed({Value(0.0), ({ Value t70825 = element(a2_36492, 1.0); add(t70825, element(b_36493, 1.0)); }), ({ Value t70826 = element(a2_36492, 2.0); add(t70826, element(b_36493, 2.0)); })})}; call(G.norm2_3622, undefined, t70824, uint32_t(1)); }); bool over21_36495 = ({ double t70831 = (num(({ Value t70829 = element(({ Value t70827 = element(ring6_36356, i2_36491); element(t70827, (num(m3_36358) - 1.0)); }), 1.0); add(t70829, element(({ Value t70828 = element(ring6_36356, (i2_36491 + 1.0)); element(t70828, (num(m3_36358) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t70831), add(({ const Value t70830 = get(E2_36100, NM(655), SITE(43780)); truthy(t70830) ? t70830 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_36494, 2.0), Value((over21_36495 ? 0.16 : 0.5)), 1) && (({ Value t70832 = element(N8_36494, 2.0); less(t70832, Value((num(element(N8_36494, 1.0)) * 0.9)), 1); }) || over21_36495));
}
// function 113615
Value w4501(const Call& c) { (void)c;   const Value p_36677 = c.fn->held_()[0]; const Value a2_36685 = c.fn->held_()[1]; const double kS_36114 = num(c.fn->held_()[2]); const double S37_36106 = num(c.fn->held_()[3]); const double sideY_36115 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value v_36727 = c[0]; 
return (truthy(get(p_36677, NM(635), SITE(43878))) ? ({ Value t71031 = add(a2_36685, Value(3.0)); f4420(t71031, element(v_36727, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); }) : listed({Value(0.0), Value(0.0)}));
}
// function 113788
Value w4533(const Call& c) { (void)c;   const Value s2_36967 = c.fn->held_()[0]; const Value M_2_36951 = c.fn->held_()[1]; const double S37_36106 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36986 = c[0]; 
return listed({Value(((6.0 + (({ double t71099 = ({ double t71098 = (num(element(p_36986, 0.0)) * num(s2_36967)); (t71098 - num(get(M_2_36951, NM(7), SITE(43899)))); }); (t71099 / num(get(M_2_36951, NM(4), SITE(43900)))); }) * 6.0)) / S37_36106)), Value((((S37_36106 - 6.0) - (({ double t71101 = ({ Value t71100 = element(p_36986, 1.0); (num(t71100) - num(get(M_2_36951, NM(8), SITE(43901)))); }); (t71101 / num(get(M_2_36951, NM(182), SITE(43902)))); }) * 6.0)) / TT_36108))});
}
// function 116404
Value w4600(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37263 = c.fn->held_()[0];   
(void)({ const Value t71831 = P14_37263; ({ const Value t71832[] = {({ const Value t71833[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3628, undefined, t71833, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t71831, NM(181), SITE(44227), t71832, uint32_t(2)); }); });
return undefined;
}
// function 132146
Value w4656(const Call& c) { (void)c;     Value h4_37597 = c[0]; 
return Value(equal(get(h4_37597, NM(56), SITE(44611)), TX(156)));
}
// function 137179
Value w4697(const Call& c) { Globals& G = *now_; (void)c;     Value n3_37860 = c[0]; 
return Value(Jround(num(({ const Value t73258[] = {n3_37860, Value(0.0), Value(255.0)}; call(G.clamp16_4186, undefined, t73258, uint32_t(3)); }))));
}
// on13 137179
Value f4700(Value r_37864, double deg_37865, Value B12_37840) { 
double a2_37866 = ((deg_37865 * M_PI) / 180.0);
return listed({({ Value t73261 = get(B12_37840, NM(126), SITE(45098)); add(t73261, Value((num(r_37864) * std::sin(a2_37866)))); }), ({ Value t73262 = get(B12_37840, NM(53), SITE(45099)); add(t73262, Value((num(r_37864) * std::cos(a2_37866)))); })});
}
// function 140817
Value w4721(const Call& c) { (void)c;   const double v_38135 = num(c.fn->held_()[0]);  Value n3_38136 = c[0]; 
return Value((num(n3_38136) * v_38135));
}
// function 151335
Value w4823(const Call& c) { (void)c;   const Value id_38694 = c.fn->held_()[0];  Value g_38701 = c[0]; 
return Value(!equal(get(g_38701, NM(930), SITE(46141)), id_38694));
}
// function 151461
Value w4839(const Call& c) { (void)c;     Value f3_38758 = c[0]; 
return get(f3_38758, NM(477), SITE(46355));
}
// on13 153069
Value f4989(Value k_39212, Value mine5_39203, Value car3_39200, Value out10_39207) { 
if (truthy(({ const Value t76109 = mine5_39203; !truthy(t76109) ? t76109 : Value(!truthy(element(get(car3_39200, NM(2048), SITE(47468)), k_39212))); }))) {
(void)({ const Value t76110 = out10_39207; ({ const Value t76111[] = {k_39212}; invoke(t76110, NM(2), SITE(47469), t76111, uint32_t(1)); }); });
}
return undefined;
}
// age 153186
Value f5002(Value s2_39266, Value car3_39267, double k_39268) { Globals& G = *now_; 
if (truthy(({ const Value t76230 = get(car3_39267, NM(1952), SITE(47545)); truthy(t76230) ? t76230 : Value(!truthy(({ Value t76229 = G.CARS4_4615; element(t76229, get(car3_39267, NM(110), SITE(47546))); }))); }))) {
return undefined;
}
for (Walk t76231(get(car3_39267, NM(1912), SITE(47547))); t76231.next();) { Value x_39269 = t76231.now();
if (!looseEqual(get(x_39269, NM(236), SITE(47548)), null)) {
(void)({ const double t76233 = Jmin(1.0, num(({ const Value t76232[] = {add(get(x_39269, NM(236), SITE(47549)), Value((0.035 * k_39268)))}; call(G.r3_4602, undefined, t76232, uint32_t(1)); }))); set(x_39269, NM(236), Value(t76233), SITE(47550)); t76233; });
}
}
if (truthy(({ const bool t76235 = less(lengthOf(get(car3_39267, NM(1912), SITE(47551)), SITE(47552)), Value(3.0), 0); !t76235 ? Value(t76235) : ({ const Value t76234[] = {s2_39266, Value((0.035 * k_39268))}; call(G.hit_4611, undefined, t76234, uint32_t(2)); }); }))) {
{
Value f3_39270 = ({ const Value t76236[] = {s2_39266, ({ const Value t76238 = ({ const Value t76237[] = {get(car3_39267, NM(110), SITE(47553))}; call(G.canHave_4642, undefined, t76237, uint32_t(1)); }); ({ const Value t76239[] = {Value(function(w5003, "", 1, {car3_39267}, 2))}; invoke(t76238, NM(52), SITE(47554), t76239, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76236, uint32_t(2)); });
if (truthy(f3_39270)) {
(void)({ const Value t76240 = get(car3_39267, NM(1912), SITE(47555)); ({ const Value t76241[] = {made(SHAPE(761), {f3_39270, Value(false), Value(0.1)})}; invoke(t76240, NM(2), SITE(47556), t76241, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 154648
Value w5082(const Call& c) { (void)c;     Value c2_39540 = c[0]; 
return add(TX(3286), c2_39540);
}
// crash 155094
Value f5129(Value s2_39714, Value e_39715, Value car3_39716, double kmh_39717, Value notes_39718, Value out10_39719) { Globals& G = *now_; 
Value c2_39720 = ({ Value t77974 = G.CARS4_4615; element(t77974, get(car3_39716, NM(110), SITE(49272))); }); Value part_39721 = ({ const Value t77975[] = {Value(Jpow((kmh_39717 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp29_4600, undefined, t77975, uint32_t(3)); }); double v0_39722 = (truthy(c2_39720) ? f4985(car3_39716) : 0.0); Value body0_39723 = get(car3_39716, NM(6), SITE(49273)); Value cost_39724 = (truthy(c2_39720) ? ({ const Value t77976[] = {({ Value t77978 = ({ const Value t77977[] = {get(car3_39716, NM(110), SITE(49274)), Value((90.0 * num(part_39721)))}; call(G.bodyBill_4698, undefined, t77977, uint32_t(2)); }); add(t77978, Value(((num(part_39721) * num(get(c2_39720, NM(2016), SITE(49275)))) * 0.15))); })}; call(G.round52_4605, undefined, t77976, uint32_t(1)); }) : Value(0.0)); bool tot_39725 = (truthy(c2_39720) ? less(cost_39724, Value((v0_39722 * 0.75)), 1) : less(part_39721, Value(0.5), 1));
(void)({ const Value t77979[] = {s2_39714, Value((tot_39725 ? (-3.0) : (-1.0)))}; call(G.known2_4685, undefined, t77979, uint32_t(2)); });
(void)f5060(s2_39714, TX(1812), undefined);
(void)({ const bool t77980 = true; set(out10_39719, NM(1440), Value(t77980), SITE(49276)); t77980; });
(void)({ const bool t77981 = tot_39725; set(out10_39719, NM(2131), Value(t77981), SITE(49277)); t77981; });
(void)({ const double t77983 = Jmax((tot_39725 ? 5.0 : 30.0), ({ Value t77982 = get(car3_39716, NM(6), SITE(49278)); (num(t77982) - (90.0 * num(part_39721))); })); set(car3_39716, NM(6), Value(t77983), SITE(49279)); t77983; });
if ((less(part_39721, Value(0.1), 1) || tot_39725)) {
(void)({ const Value t77985 = out10_39719; Value t77984 = get(t77985, NM(2132), SITE(49280)); if (!truthy(t77984)) { t77984 = (tot_39725 ? TX(3361) : TX(3362)); set(t77985, NM(2132), t77984, SITE(49281)); } t77984; });
}
(void)({ const Value t77986 = get(e_39715, NM(2039), SITE(49282)); ({ const Value t77987[] = {(tot_39725 ? TX(3363) : TX(3364))}; invoke(t77986, NM(2), SITE(49283), t77987, uint32_t(1)); }); });
if (truthy(({ const Value t77988 = get(e_39715, NM(910), SITE(49284)); !truthy(t77988) ? t77988 : Value(!truthy(get(e_39715, NM(60), SITE(49285)))); }))) {
{
(void)({ const Value t77989 = notes_39718; ({ const Value t77990[] = {TX(3365)}; invoke(t77989, NM(2), SITE(49286), t77990, uint32_t(1)); }); });
(void)({ const Value t77991[] = {s2_39714, Value((-12.0))}; call(G.known2_4685, undefined, t77991, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_39716, NM(1952), SITE(49287)))) {
{
Value had_39726 = get(car3_39716, NM(2142), SITE(49288)); Value bill_39727 = f5128(s2_39714, car3_39716, cost_39724);
(void)({ const Value t77993 = e_39715; Value t77992 = get(t77993, NM(1440), SITE(49289)); if (!truthy(t77992)) { t77992 = Value(tot_39725); set(t77993, NM(1440), t77992, SITE(49290)); } t77992; });
(void)({ const Value t77994 = notes_39718; ({ const Value t77995[] = {(truthy(bill_39727) ? glue({({ const Value t77996[] = {bill_39727}; call(G.money_4604, undefined, t77996, uint32_t(1)); }), TX(3366)}) : TX(3367))}; invoke(t77994, NM(2), SITE(49291), t77995, uint32_t(1)); }); });
(void)({ const Value t77997[] = {s2_39714, glue({TX(3368), (truthy(get(e_39715, NM(60), SITE(49294))) ? glue({get(({ Value t77998 = G.RIVALS_4668; element(t77998, get(e_39715, NM(957), SITE(49292))); }), NM(115), SITE(49293)), TX(3369)}) : TX(3370)), TX(197), ({ const Value t77999[] = {get(car3_39716, NM(110), SITE(49295))}; call(G.carName_4621, undefined, t77999, uint32_t(1)); }), (truthy(had_39726) ? TX(3371) : TX(2)), TX(2706), Value(Jround(kmh_39717)), TX(3372), (truthy(bill_39727) ? glue({TX(3373), ({ const Value t78000[] = {bill_39727}; call(G.money_4604, undefined, t78000, uint32_t(1)); }), TX(2801)}) : TX(3374))}), TX(2754)}; call(G.note_4681, undefined, t77997, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t78001 = get(e_39715, NM(847), SITE(49296)); !truthy(t78001) ? t78001 : Value(!truthy(get(e_39715, NM(2139), SITE(49297)))); }))) {
{
({ const Value t78002 = s2_39714; const Value t78004 = get(t78002, NM(2029), SITE(49298)); const double t78005 = (num(t78004) + 1.0); set(t78002, NM(2029), Value(t78005), SITE(49299)); t78005; });
(void)({ const double t78006 = 0.0; set(s2_39714, NM(1803), Value(t78006), SITE(49300)); t78006; });
(void)({ const double t78007 = Jmin(5.0, num(add(get(s2_39714, NM(2028), SITE(49301)), Value(1.0)))); set(s2_39714, NM(2028), Value(t78007), SITE(49302)); t78007; });
if (less(get(s2_39714, NM(2029), SITE(49303)), Value(3.0), 3)) {
{
(void)({ const Value t78009 = add(({ const Value t78008[] = {s2_39714}; call(G.stamp2_4718, undefined, t78008, uint32_t(1)); }), Value(12.0)); set(s2_39714, NM(2030), t78009, SITE(49304)); t78009; });
}
}
if (tot_39725) {
{
double v_39728 = (truthy(get(car3_39716, NM(2087), SITE(49307))) ? 0.0 : Jmax(0.0, ({ Value t78010 = get(e_39715, NM(2104), SITE(49305)); (num(t78010) - num(get(e_39715, NM(94), SITE(49306)))); })));
(void)f4981(s2_39714, Value(v_39728), TX(3318));
(void)({ const Value t78013 = ({ const Value t78011 = get(s2_39714, NM(1391), SITE(49308)); ({ const Value t78012[] = {Value(function(w5130, "", 1, {car3_39716}, 2))}; invoke(t78011, NM(52), SITE(49309), t78012, uint32_t(1)); }); }); set(s2_39714, NM(1391), t78013, SITE(49310)); t78013; });
(void)({ const bool t78015 = ({ const bool t78014 = true; set(e_39715, NM(1440), Value(t78014), SITE(49311)); t78014; }); set(e_39715, NM(928), Value(t78015), SITE(49312)); t78015; });
(void)({ const Value t78016 = notes_39718; ({ const Value t78017[] = {(truthy(get(car3_39716, NM(2087), SITE(49314))) ? add(TX(3375), (equal(get(car3_39716, NM(2087), SITE(49313)), TX(2453)) ? TX(3376) : TX(3377))) : glue({TX(3375), ({ const Value t78018[] = {Value(v_39728)}; call(G.money_4604, undefined, t78018, uint32_t(1)); }), TX(3378)}))}; invoke(t78016, NM(2), SITE(49315), t78017, uint32_t(1)); }); });
(void)({ const Value t78019[] = {s2_39714, glue({TX(3379), ({ const Value t78020[] = {get(car3_39716, NM(110), SITE(49316)), ({ const Value t78021[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78021, uint32_t(2)); })}; call(G.the_4625, undefined, t78020, uint32_t(2)); }), TX(2706), Value(Jround(kmh_39717)), TX(3380), ({ const Value t78022[] = {Value(v_39728)}; call(G.money_4604, undefined, t78022, uint32_t(1)); }), TX(3381), ({ const Value t78023[] = {get(car3_39716, NM(110), SITE(49317)), TX(3382), TX(3383)}; call(G.by2_4632, undefined, t78023, uint32_t(3)); }), TX(2801)}), TX(2754)}; call(G.note_4681, undefined, t78019, uint32_t(3)); });
}
} else {
{
double v_39730 = Jmax(0.0, (num(cost_39724) - num(get(e_39715, NM(94), SITE(49318)))));
(void)f4981(s2_39714, Value((-Jmin(num(cost_39724), num(get(e_39715, NM(94), SITE(49319)))))), TX(3113));
(void)({ const Value t78024 = body0_39723; set(car3_39716, NM(6), t78024, SITE(49320)); t78024; });
(void)({ const Value t78026 = add(({ const Value t78025[] = {s2_39714}; call(G.stamp2_4718, undefined, t78025, uint32_t(1)); }), Value(1.0)); set(car3_39716, NM(924), t78026, SITE(49321)); t78026; });
(void)({ const Value t78029 = glue({({ const Value t78027[] = {get(car3_39716, NM(110), SITE(49322)), ({ const Value t78028[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78028, uint32_t(2)); })}; call(G.The_4626, undefined, t78027, uint32_t(2)); }), TX(3384)}); set(car3_39716, NM(1879), t78029, SITE(49323)); t78029; });
(void)({ const Value t78030 = notes_39718; ({ const Value t78031[] = {glue({TX(3385), ({ const Value t78032[] = {Value(v_39730)}; call(G.money_4604, undefined, t78032, uint32_t(1)); }), TX(3386), ({ const Value t78033[] = {Value(Jmin(num(cost_39724), num(get(e_39715, NM(94), SITE(49324)))))}; call(G.money_4604, undefined, t78033, uint32_t(1)); }), TX(2801)})}; invoke(t78030, NM(2), SITE(49325), t78031, uint32_t(1)); }); });
(void)({ const Value t78034[] = {s2_39714, glue({TX(3359), Value(Jround(kmh_39717)), TX(3387), ({ const Value t78035[] = {Value(v_39730)}; call(G.money_4604, undefined, t78035, uint32_t(1)); }), TX(3388)}), TX(2754)}; call(G.note_4681, undefined, t78034, uint32_t(3)); });
}
}
}
} else {
{
Value bill_39731 = (truthy(c2_39720) ? ({ const Value t78036[] = {({ const Value t78037[] = {get(car3_39716, NM(110), SITE(49326)), Value((num(body0_39723) - num(get(car3_39716, NM(6), SITE(49327)))))}; call(G.bodyBill_4698, undefined, t78037, uint32_t(2)); })}; call(G.round52_4605, undefined, t78036, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t78038 = notes_39718; ({ const Value t78039[] = {(tot_39725 ? (truthy(get(e_39715, NM(847), SITE(49328))) ? TX(3389) : TX(3390)) : glue({(truthy(get(e_39715, NM(847), SITE(49329))) ? TX(3391) : TX(3392)), (truthy(bill_39731) ? glue({TX(3393), ({ const Value t78040[] = {bill_39731}; call(G.money_4604, undefined, t78040, uint32_t(1)); }), TX(2801)}) : TX(2))}))}; invoke(t78038, NM(2), SITE(49330), t78039, uint32_t(1)); }); });
(void)({ const Value t78041[] = {s2_39714, (tot_39725 ? glue({TX(3379), ({ const Value t78042[] = {get(car3_39716, NM(110), SITE(49331)), ({ const Value t78043[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78043, uint32_t(2)); })}; call(G.the_4625, undefined, t78042, uint32_t(2)); }), TX(2706), Value(Jround(kmh_39717)), TX(3372), (truthy(get(e_39715, NM(847), SITE(49332))) ? TX(3394) : TX(3395))}) : glue({TX(3359), Value(Jround(kmh_39717)), TX(3396), ({ const Value t78044[] = {get(car3_39716, NM(110), SITE(49333)), ({ const Value t78045[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78045, uint32_t(2)); })}; call(G.the_4625, undefined, t78044, uint32_t(2)); }), TX(2762), (truthy(get(e_39715, NM(847), SITE(49334))) ? TX(3397) : TX(3398))})), TX(2754)}; call(G.note_4681, undefined, t78041, uint32_t(3)); });
if (tot_39725) {
{
Value v_39732 = (truthy(get(car3_39716, NM(2087), SITE(49337))) ? Value(0.0) : ({ const Value t78046[] = {Value((num(get(({ Value t78047 = G.CARS4_4615; element(t78047, get(car3_39716, NM(110), SITE(49335))); }), NM(2012), SITE(49336))) * 0.12))}; call(G.round52_4605, undefined, t78046, uint32_t(1)); }));
(void)f4981(s2_39714, v_39732, TX(3247));
(void)({ const Value t78050 = ({ const Value t78048 = get(s2_39714, NM(1391), SITE(49338)); ({ const Value t78049[] = {Value(function(w5131, "", 1, {car3_39716}, 2))}; invoke(t78048, NM(52), SITE(49339), t78049, uint32_t(1)); }); }); set(s2_39714, NM(1391), t78050, SITE(49340)); t78050; });
(void)({ const bool t78052 = ({ const bool t78051 = true; set(e_39715, NM(1440), Value(t78051), SITE(49341)); t78051; }); set(e_39715, NM(928), Value(t78052), SITE(49342)); t78052; });
(void)({ const Value t78053 = notes_39718; ({ const Value t78054[] = {(truthy(get(car3_39716, NM(2087), SITE(49344))) ? (equal(get(car3_39716, NM(2087), SITE(49343)), TX(2453)) ? TX(3399) : TX(3400)) : glue({TX(3401), ({ const Value t78055[] = {v_39732}; call(G.money_4604, undefined, t78055, uint32_t(1)); }), TX(2801)}))}; invoke(t78053, NM(2), SITE(49345), t78054, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 155608
Value w5181(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_39883 = c.fn->held_()[0]; const Value s2_39882 = c.fn->held_()[1];  Value q2_39904 = c[0]; 
Value m3_39905 = (truthy(get(q2_39904, NM(910), SITE(50215))) ? listed({made(SHAPE(787), {TX(2)})}) : ({ const Value t78937 = refs_39883; ({ const Value t78938[] = {Value(function(w5182, "", 1, {s2_39882, q2_39904}, 2))}; invoke(t78937, NM(16), SITE(50214), t78938, uint32_t(1)); }); })); Value good_39906 = ({ const Value t78943 = ({ const Value t78939 = m3_39905; ({ const Value t78940[] = {Value(function(w5183, "", 1, {}, 2))}; invoke(t78939, NM(355), SITE(50216), t78940, uint32_t(1)); }); }); truthy(t78943) ? t78943 : ({ const Value t78941 = m3_39905; ({ const Value t78942[] = {Value(function(w5184, "", 1, {}, 2))}; invoke(t78941, NM(355), SITE(50217), t78942, uint32_t(1)); }); }); }); double fast_39907 = (truthy(({ const Value t78952 = get(q2_39904, NM(2093), SITE(50223)); !truthy(t78952) ? t78952 : ({ Value t78950; t78950 = ({ const Value t78951 = good_39906; if (t78951.none()) goto L78949; get(t78951, NM(930), SITE(50224)); }); L78949: t78950; }); })) ? ({ double t78948 = f4986(get(good_39906, NM(930), SITE(50218)), undefined, undefined); (t78948 / num(({ const Value t78944 = global(NM(14), SITE(50219)); ({ Arr* t78945 = array(1); spread(t78945, ({ const Value t78946 = get(q2_39904, NM(1391), SITE(50220)); ({ const Value t78947[] = {Value(function(w5185, "", 1, {}, 2))}; invoke(t78946, NM(16), SITE(50221), t78947, uint32_t(1)); }); })); const Value t78945r = invoke(t78944, NM(287), SITE(50222), t78945->a, uint32_t(t78945->n)); keep(t78945); t78945r; }); }))); }) : 1.0);
return made(SHAPE(826), {q2_39904, (truthy(good_39906) ? TX(2) : ({ const Value t78959 = element(({ const Value t78957 = ({ const Value t78955 = ({ const Value t78953 = m3_39905; ({ const Value t78954[] = {Value(function(w5186, "", 1, {}, 2))}; invoke(t78953, NM(16), SITE(50225), t78954, uint32_t(1)); }); }); ({ const Value t78956[] = {Value(function(w5187, "", 1, {}, 2))}; invoke(t78955, NM(52), SITE(50226), t78956, uint32_t(1)); }); }); ({ const Value t78958[] = {Value(function(w5188, "", 2, {}, 2))}; invoke(t78957, NM(67), SITE(50227), t78958, uint32_t(1)); }); }), 0.0); truthy(t78959) ? t78959 : TX(3656); })), (truthy(good_39906) ? ({ const Value t78960 = get(good_39906, NM(2096), SITE(50228)); !t78960.none() ? t78960 : Value(0.0); }) : ({ Value t78962 = get(q2_39904, NM(2018), SITE(50229)); add(t78962, ({ const Value t78961 = get(q2_39904, NM(2095), SITE(50230)); truthy(t78961) ? t78961 : Value(0.0); })); })), ({ const Value t78965 = ({ const Value t78964 = ({ const Value t78963 = get(q2_39904, NM(2093), SITE(50231)); !truthy(t78963) ? t78963 : Value((fast_39907 >= 1.04)); }); !truthy(t78964) ? t78964 : Value(!truthy(get(q2_39904, NM(2053), SITE(50232)))); }); !truthy(t78965) ? t78965 : Value(!truthy(get(q2_39904, NM(857), SITE(50233)))); }), Value(({ double t78977 = ({ double t78976 = ({ Value t78972 = ({ Value t78971 = ({ Value t78968 = ({ const Value t78966[] = {q2_39904}; call(G.RANK_4850, undefined, t78966, uint32_t(1)); }); add(t78968, Value((truthy(({ const Value t78967 = get(q2_39904, NM(2093), SITE(50234)); !truthy(t78967) ? t78967 : Value(less(get(get(s2_39882, NM(1913), SITE(50235)), NM(962), SITE(50236)), Value(2.0), 1)); })) ? ((fast_39907 < 1.015) ? 5.0 : ((fast_39907 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t78971, Value((truthy(({ const Value t78970 = get(q2_39904, NM(2058), SITE(50237)); !truthy(t78970) ? t78970 : get(({ Value t78969 = get(s2_39882, NM(2031), SITE(50238)); element(t78969, get(q2_39904, NM(2058), SITE(50239))); }), NM(2059), SITE(50240)); })) ? 0.5 : 0.0))); }); (num(t78972) - (equal(get(q2_39904, NM(193), SITE(50241)), TX(3278)) ? 1.0 : 0.0)); }); (t78976 + (truthy(({ const Value t78975 = get(q2_39904, NM(1448), SITE(50242)); !truthy(t78975) ? t78975 : ({ const Value t78973 = refs_39883; ({ const Value t78974[] = {Value(function(w5189, "", 1, {s2_39882, q2_39904}, 2))}; invoke(t78973, NM(55), SITE(50243), t78974, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t78977 - (((equal(get(q2_39904, NM(56), SITE(50244)), TX(3256)) && !truthy(get(q2_39904, NM(1448), SITE(50245)))) && less(get(s2_39882, NM(64), SITE(50246)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 156461
Value w5231(const Call& c) { (void)c;   const Value d_40051 = c.fn->held_()[0];  Value q2_40060 = c[0]; 
return Value((num(q2_40060) * (0.2 + (0.8 * num(d_40051)))));
}
// function 156675
Value w5262(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40190 = c[0]; 
return ({ const Value t79614[] = {p2_40190, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1628), TX(3837)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1630), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3838), TX(3839)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3840), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1631), TX(3841)})})}; call(G.tins_1543, undefined, t79614, uint32_t(2)); });
}
// function 156687
Value w5268(const Call& c) { (void)c;     Value p2_40196 = c[0]; 
(void)({ const Value t79634 = p2_40196; ({ const Value t79635[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3818)}; invoke(t79634, NM(126), SITE(50703), t79635, uint32_t(5)); }); });
(void)({ const Value t79636 = p2_40196; ({ const Value t79637[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3847)}; invoke(t79636, NM(126), SITE(50704), t79637, uint32_t(5)); }); });
(void)({ const Value t79638 = p2_40196; ({ const Value t79639[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3848)}; invoke(t79638, NM(126), SITE(50705), t79639, uint32_t(5)); }); });
(void)({ const Value t79640 = p2_40196; ({ const Value t79641[] = {TX(3849), Value(0.46), Value(1.45), Value(0.12), TX(3850)}; invoke(t79640, NM(122), SITE(50706), t79641, uint32_t(5)); }); });
(void)({ const Value t79642 = p2_40196; ({ const Value t79643[] = {TX(3851), Value(0.46), Value(1.32), Value(0.055), TX(3850), TX(11), Value(500.0)}; invoke(t79642, NM(122), SITE(50707), t79643, uint32_t(7)); }); });
(void)({ const Value t79644 = p2_40196; ({ const Value t79645[] = {Value(0.83), Value(1.0), Value(0.028), TX(3852)}; invoke(t79644, NM(112), SITE(50708), t79645, uint32_t(4)); }); });
return undefined;
}
// man 157405
Value f5322(Value t_40372, Value who4_40373, Value keys4_40374, Value base10_40375) { Globals& G = *now_; if (missing(base10_40375)) base10_40375 = Value(object()); 
double n3_40376 = 0.0;
while ((({ double t80038 = (n3_40376 + 1.0); less(Value(t80038), lengthOf(keys4_40374, SITE(50982)), 0); }) && less(element(element(keys4_40374, (n3_40376 + 1.0)), 0.0), t_40372, 2))) {
(n3_40376 = (n3_40376 + 1.0));
}
const Value t80039 = listOf(element(keys4_40374, n3_40376)); Value t0_40377 = element(t80039, 0.0); Value x02_40378 = element(t80039, 1.0); Value pose3_40379 = element(t80039, 2.0); Value t80040 = element(t80039, 3.0); if (t80040.undef()) t80040 = Value(object()); Value o_40380 = t80040; Value nx_40381 = element(keys4_40374, (n3_40376 + 1.0)); Value m3_40382 = ({ Obj* t80041 = object(7); t80041->put(NM(909), who4_40373); t80041->put(NM(7), x02_40378); t80041->put(NM(113), pose3_40379); t80041->put(NM(122), Value((num(t_40372) - num(t0_40377)))); t80041->put(NM(114), Value(1.0)); copyInto(t80041, base10_40375); copyInto(t80041, o_40380); Value{t80041}; });
if (truthy(({ const Value t80042 = nx_40381; !truthy(t80042) ? t80042 : Value((std::fabs((num(element(nx_40381, 1.0)) - num(x02_40378))) > 0.02)); }))) {
{
Value u_40383 = (truthy(get(o_40380, NM(969), SITE(50983))) ? ({ const Value t80043[] = {t_40372, t0_40377, element(nx_40381, 0.0)}; call(G.S15_4921, undefined, t80043, uint32_t(3)); }) : ({ const Value t80044[] = {Value(({ double t80045 = (num(t_40372) - num(t0_40377)); (t80045 / (num(element(nx_40381, 0.0)) - num(t0_40377))); }))}; call(G.clamp33_4919, undefined, t80044, uint32_t(1)); }));
(void)({ const Value t80047 = ({ const Value t80046[] = {x02_40378, element(nx_40381, 1.0), u_40383}; call(G.mix20_4918, undefined, t80046, uint32_t(3)); }); set(m3_40382, NM(7), t80047, SITE(50984)); t80047; });
if (!truthy(get(o_40380, NM(969), SITE(50985)))) {
{
(void)({ const double t80049 = ({ double t80048 = ((num(get(m3_40382, NM(7), SITE(50986))) - num(x02_40378)) / 0.42); (t80048 * Jsign((num(element(nx_40381, 1.0)) - num(x02_40378)))); }); set(m3_40382, NM(111), Value(t80049), SITE(50987)); t80049; });
(void)({ const double t80050 = Jsign((num(element(nx_40381, 1.0)) - num(x02_40378))); set(m3_40382, NM(114), Value(t80050), SITE(50988)); t80050; });
if (truthy(get(o_40380, NM(533), SITE(50989)))) {
{
(void)({ const double t80051 = (-num(get(m3_40382, NM(114), SITE(50990)))); set(m3_40382, NM(114), Value(t80051), SITE(50991)); t80051; });
(void)({ const double t80052 = (-num(get(m3_40382, NM(111), SITE(50992)))); set(m3_40382, NM(111), Value(t80052), SITE(50993)); t80052; });
}
}
}
}
}
}
return m3_40382;
}
Value w5322(const Call& c) { (void)c;  return Value(f5322(c[0], c[1], c[2], c[3])); }
// function 158465
Value w5418(const Call& c) { (void)c;     Value p2_40709 = c[0]; 
return ({ const Value t80780 = p2_40709; ({ const Value t80781[] = {Value(0.98), Value(0.735), Value(function(w5419, "", 1, {}, 2))}; invoke(t80780, NM(431), SITE(51386), t80781, uint32_t(3)); }); });
}
// function 158850
Value w5448(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40831 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const Value D9_40817 = c.fn->held_()[2]; const Value R3_40816 = c.fn->held_()[3]; const bool sn_40823 = truthy(c.fn->held_()[4]); const Value d_40818 = c.fn->held_()[5];  Value p2_40854 = c[0]; 
double E2_40855 = 2.62; double top2_40856 = (E2_40855 + (W8_40831 * 0.36));
(void)({ const Value t81097 = p2_40854; ({ const Value t81098[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W8_40831), Value(0.0)}), listed({Value(W8_40831), Value(E2_40855)}), listed({Value((W8_40831 / 2.0)), Value(top2_40856)}), listed({Value(0.0), Value(E2_40855)})}), ({ const Value t81099[] = {get(D9_40817, NM(341), SITE(51564))}; call(dim12_40819, undefined, t81099, uint32_t(1)); })}; invoke(t81097, NM(221), SITE(51565), t81098, uint32_t(2)); }); });
(void)({ const Value t81100 = get(p2_40854, NM(7), SITE(51566)); invoke(t81100, NM(31), SITE(51567), nullptr, uint32_t(0)); });
(void)({ const Value t81101 = get(p2_40854, NM(7), SITE(51568)); invoke(t81101, NM(159), SITE(51569), nullptr, uint32_t(0)); });
(void)({ const Value t81102 = get(p2_40854, NM(7), SITE(51570)); ({ const Value t81103[] = {Value(0.0), Value(0.0)}; invoke(t81102, NM(166), SITE(51571), t81103, uint32_t(2)); }); });
(void)({ const Value t81104 = get(p2_40854, NM(7), SITE(51572)); ({ const Value t81105[] = {Value(W8_40831), Value(0.0)}; invoke(t81104, NM(165), SITE(51573), t81105, uint32_t(2)); }); });
(void)({ const Value t81106 = get(p2_40854, NM(7), SITE(51574)); ({ const Value t81107[] = {Value(W8_40831), Value(E2_40855)}; invoke(t81106, NM(165), SITE(51575), t81107, uint32_t(2)); }); });
(void)({ const Value t81108 = get(p2_40854, NM(7), SITE(51576)); ({ const Value t81109[] = {Value((W8_40831 / 2.0)), Value(top2_40856)}; invoke(t81108, NM(165), SITE(51577), t81109, uint32_t(2)); }); });
(void)({ const Value t81110 = get(p2_40854, NM(7), SITE(51578)); ({ const Value t81111[] = {Value(0.0), Value(E2_40855)}; invoke(t81110, NM(165), SITE(51579), t81111, uint32_t(2)); }); });
(void)({ const Value t81112 = get(p2_40854, NM(7), SITE(51580)); invoke(t81112, NM(164), SITE(51581), nullptr, uint32_t(0)); });
(void)({ const Value t81113 = get(p2_40854, NM(7), SITE(51582)); invoke(t81113, NM(290), SITE(51583), nullptr, uint32_t(0)); });
if (truthy(get(D9_40817, NM(2218), SITE(51584)))) {
{
{ double r_40860 = 0.0;
for (; (r_40860 < 58.0); (r_40860 = (r_40860 + 1.0))) {
{ double c2_40861 = (-1.0);
for (; (c2_40861 < (W8_40831 / 0.22)); (c2_40861 = (c2_40861 + 1.0))) {
if (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_40862 = ({ double t81116 = (c2_40861 * 0.22); (t81116 + (truthy(double(i32(r_40860) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_40863 = ({ const Value t81117[] = {Value(q2_40862), Value(0.0), Value(W8_40831)}; call(G.clamp36_5015, undefined, t81117, uint32_t(3)); }); Value e_40864 = ({ const Value t81118[] = {Value((q2_40862 + 0.21)), Value(0.0), Value(W8_40831)}; call(G.clamp36_5015, undefined, t81118, uint32_t(3)); });
if (less(e_40864, l_40863, 1)) {
(void)({ const Value t81119 = p2_40854; ({ const Value t81120[] = {l_40863, Value((r_40860 * 0.075)), Value((num(e_40864) - num(l_40863))), Value(0.068), ({ const Value t81121[] = {({ const Value t81122[] = {({ const Value t81123[] = {get(D9_40817, NM(341), SITE(51585))}; call(G.hex12_5025, undefined, t81123, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc15_5023, undefined, t81122, uint32_t(3)); })}; call(dim12_40819, undefined, t81121, uint32_t(1)); }), Value(0.0)}; invoke(t81119, NM(126), SITE(51586), t81120, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_40865 = 0.0;
for (; (n3_40865 < (W8_40831 * 300.0)); (n3_40865 = (n3_40865 + 1.0))) {
(void)({ const Value t81125 = p2_40854; ({ const Value t81126[] = {Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * W8_40831)), Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t81127[] = {({ const Value t81128[] = {({ const Value t81129[] = {get(D9_40817, NM(341), SITE(51587))}; call(G.hex12_5025, undefined, t81129, uint32_t(1)); }), (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc15_5023, undefined, t81128, uint32_t(3)); }), Value(0.6)}; call(dim12_40819, undefined, t81127, uint32_t(2)); }), Value(0.0)}; invoke(t81125, NM(126), SITE(51588), t81126, uint32_t(6)); }); });
} }
}
(void)({ const Value t81130 = p2_40854; ({ const Value t81131[] = {Value(0.0), Value(0.0), Value(W8_40831), Value(0.26), ({ const Value t81132[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim12_40819, undefined, t81132, uint32_t(1)); })}; invoke(t81130, NM(126), SITE(51589), t81131, uint32_t(5)); }); });
(void)({ const Value t81133 = get(p2_40854, NM(7), SITE(51590)); invoke(t81133, NM(38), SITE(51591), nullptr, uint32_t(0)); });
(void)({ const Value t81134 = p2_40854; ({ const Value t81135[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_40855), ({ const Value t81136[] = {get(D9_40817, NM(1056), SITE(51592))}; call(dim12_40819, undefined, t81136, uint32_t(1)); }), Value(0.0)}; invoke(t81134, NM(126), SITE(51593), t81135, uint32_t(6)); }); });
(void)({ const Value t81137 = p2_40854; ({ const Value t81138[] = {Value((W8_40831 - 0.05)), Value(0.0), Value(0.08), Value(E2_40855), ({ const Value t81139[] = {get(D9_40817, NM(1056), SITE(51594))}; call(dim12_40819, undefined, t81139, uint32_t(1)); }), Value(0.0)}; invoke(t81137, NM(126), SITE(51595), t81138, uint32_t(6)); }); });
for (Walk t81140(listed({Value(0.0), Value(1.0)})); t81140.next();) { Value u_40866 = t81140.now();
{

(void)({ const Value t81141 = p2_40854; ({ const Value t81142[] = {listed({listed({Value(f5450((-0.32), u_40866, W8_40831)), Value((E2_40855 - 0.26))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.06))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.3))}), listed({Value(f5450((-0.32), u_40866, W8_40831)), Value((E2_40855 - 0.02))})}), ({ const Value t81143[] = {get(D9_40817, NM(1056), SITE(51596))}; call(dim12_40819, undefined, t81143, uint32_t(1)); })}; invoke(t81141, NM(221), SITE(51597), t81142, uint32_t(2)); }); });
(void)({ const Value t81144 = p2_40854; ({ const Value t81145[] = {listed({listed({Value(f5450((-0.36), u_40866, W8_40831)), Value((E2_40855 - 0.03))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.29))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.4))}), listed({Value(f5450((-0.4), u_40866, W8_40831)), Value((E2_40855 + 0.05))})}), ({ const Value t81146[] = {(sn_40823 ? TX(4071) : ({ const Value t81147 = get(D9_40817, NM(249), SITE(51598)); truthy(t81147) ? t81147 : TX(4106); }))}; call(dim12_40819, undefined, t81146, uint32_t(1)); })}; invoke(t81144, NM(221), SITE(51599), t81145, uint32_t(2)); }); });
}
}
(void)({ const Value t81148 = p2_40854; ({ const Value t81149[] = {listed({listed({Value((W8_40831 - 0.26)), Value(0.1)}), listed({Value((W8_40831 - 0.26)), Value((E2_40855 - 0.1))}), listed({Value((W8_40831 + 0.16)), Value((E2_40855 - 0.02))})}), ({ const Value t81150[] = {TX(4107)}; call(dim12_40819, undefined, t81150, uint32_t(1)); }), Value(0.07)}; invoke(t81148, NM(255), SITE(51600), t81149, uint32_t(3)); }); });
(void)({ const Value t81151 = p2_40854; ({ const Value t81152[] = {listed({listed({Value((W8_40831 - 0.26)), Value(0.12)}), listed({Value((W8_40831 - 0.1)), Value(0.04)})}), ({ const Value t81153[] = {TX(4107)}; call(dim12_40819, undefined, t81153, uint32_t(1)); }), Value(0.07)}; invoke(t81151, NM(255), SITE(51601), t81152, uint32_t(3)); }); });
for (Walk t81154(listed({Value(0.8), Value(2.0)})); t81154.next();) { Value y_40869 = t81154.now();
(void)({ const Value t81155 = p2_40854; ({ const Value t81156[] = {Value((W8_40831 - 0.31)), y_40869, Value(0.1), Value(0.04), ({ const Value t81157[] = {TX(4108)}; call(dim12_40819, undefined, t81157, uint32_t(1)); }), Value(0.0)}; invoke(t81155, NM(126), SITE(51602), t81156, uint32_t(6)); }); });
}
(void)({ const Value t81158 = p2_40854; ({ const Value t81159[] = {Value((W8_40831 / 2.0)), Value(3.05), Value(function(w5451, "", 1, {dim12_40819, D9_40817, d_40818}, 2))}; invoke(t81158, NM(431), SITE(51603), t81159, uint32_t(3)); }); });
return undefined;
}
// function 159812
Value w5536(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41084 = c[0]; 
return ({ const Value t82054[] = {p2_41084, Value(object())}; call(G.compressor_1525, undefined, t82054, uint32_t(2)); });
}
// function 160925
Value w5605(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41272 = c.fn->held_()[0]; const Value t2_41265 = c.fn->held_()[1]; const Value G16_41258 = c.fn->held_()[2]; const Value z_41264 = c.fn->held_()[3]; const Value P14_41257 = c.fn->held_()[4];  Value p_41278 = c[0]; 
if (less(t_41272, add(t2_41265, Value(0.7)), 1)) {
(void)({ const Value t82630[] = {p_41278, G16_41258}; call(G.wiper_5107, undefined, t82630, uint32_t(2)); });
}
if (less(t_41272, Value((num(get(z_41264, NM(122), SITE(52336))) - 1.5)), 1)) {
(void)({ const Value t82631 = p_41278; ({ const Value t82632[] = {Value((num(get(P14_41257, NM(183), SITE(52337))) - 0.5)), Value(1.06), Value(function(w5606, "", 1, {}, 2))}; invoke(t82631, NM(431), SITE(52338), t82632, uint32_t(3)); }); });
}
return undefined;
}
// at 161797
Value w5823(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42052 = c.fn->held_()[0]; const double sx_42053 = num(c.fn->held_()[1]); const Value y_42054 = c.fn->held_()[2]; const Value c2_42050 = c.fn->held_()[3];  Value t_42055 = c[0]; 
Value u_42056 = ({ const Value t83955[] = {t_42055, Value(0.7), Value(1.4)}; call(G.S21_5146, undefined, t83955, uint32_t(3)); }); Value hx7_42057 = ({ const Value t83956[] = {add(x02_42052, Value(0.42)), Value((sx_42053 + 0.04)), u_42056}; call(G.mix27_5142, undefined, t83956, uint32_t(3)); }); Value hy2_42058 = ({ const Value t83957[] = {Value(1.12), add(y_42054, Value(0.09)), u_42056}; call(G.mix27_5142, undefined, t83957, uint32_t(3)); }); Value m3_42059 = ({ Value t83958 = get(c2_42050, NM(909), SITE(53207)); Value t83959 = listed({listed({Value(0.0), x02_42052, TX(4082)}), listed({Value(1.55), x02_42052, TX(180), made(SHAPE(104), {TX(3932)})}), listed({Value(3.2), x02_42052, TX(4082)})}); f5322(t_42055, t83958, t83959, made(SHAPE(183), {Value(1.0)})); });
(void)({ const Value t83960 = made(SHAPE(979), {Value((less(t_42055, Value(1.55), 0) ? (0.5 * num(u_42056)) : (less(t_42055, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_42059, NM(633), t83960, SITE(53208)); t83960; });
if (less(t_42055, Value(1.55), 0)) {
(void)f5323(m3_42059, hx7_42057, hy2_42058, made(SHAPE(856), {Value(1.0)}));
} else {
if (less(t_42055, Value(3.2), 0)) {
(void)f5323(m3_42059, Value(sx_42053), ({ Value t83962 = add(y_42054, Value(0.14)); add(t83962, Value((0.03 * num(({ const Value t83961[] = {t_42055, Value(1.62)}; call(G.swing2_4923, undefined, t83961, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5323(m3_42059, add(x02_42052, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(969), {made(SHAPE(980), {Value(({ Value t83965 = ({ const Value t83963[] = {t_42055, Value(0.06), Value(0.42)}; call(G.S21_5146, undefined, t83963, uint32_t(3)); }); (num(t83965) * (1.0 - num(({ const Value t83964[] = {t_42055, Value(3.45), Value(3.85)}; call(G.S21_5146, undefined, t83964, uint32_t(3)); })))); }))}), listed({m3_42059}), (less(t_42055, Value(3.6), 0) ? listed({Value(function(w5824, "", 1, {hx7_42057, hy2_42058, t_42055}, 2))}) : Value(array()))});
}
// function 161936
Value w5853(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_42171 = truthy(c.fn->held_()[0]); const Value i1_42156 = c.fn->held_()[1]; const Value i2_42157 = c.fn->held_()[2]; const Value c2_42155 = c.fn->held_()[3]; const Value G16_42158 = c.fn->held_()[4];  Value p2_42182 = c[0]; 
return f1767(p2_42182, (old3_42171 ? i1_42156 : i2_42157), made(SHAPE(882), {Value(0.0), Value(((old3_42171 && equal(get(c2_42155, NM(909), SITE(53327)), TX(2884))) && equal(i1_42156, ({ const Value t84164[] = {get(G16_42158, NM(110), SITE(53328))}; call(G.bodyOf_89, undefined, t84164, uint32_t(1)); }))))}));
}
// build8 161951
Value f5854(Value id_42183, Value c2_42184) { Globals& G = *now_; 
Value b_42185 = (truthy(get(c2_42184, NM(345), SITE(53329))) ? ({ const Value t84165[] = {f5857(id_42183, c2_42184)}; call(G.half4_5162, undefined, t84165, uint32_t(1)); }) : f5857(id_42183, c2_42184)); Value a2_42186 = (equal(get(c2_42184, NM(909), SITE(53332)), TX(2880)) ? ({ Obj* t84166 = object(2); copyInto(t84166, b_42185); t84166->put(NM(246), ({ const Value t84167 = get(b_42185, NM(246), SITE(53330)); ({ const Value t84168[] = {Value(function(w5855, "", 1, {}, 2))}; invoke(t84167, NM(52), SITE(53331), t84168, uint32_t(1)); }); })); Value{t84166}; }) : b_42185); Value q2_42187 = ({ const Value t84173 = ({ const Value t84169 = get(get(c2_42184, NM(425), SITE(53333)), NM(1133), SITE(53334)); truthy(t84169) ? t84169 : Value((equal(get(get(c2_42184, NM(425), SITE(53335)), NM(56), SITE(53336)), TX(1285)) && equal(id_42183, TX(1110)))); }); !truthy(t84173) ? t84173 : ({ Value t84171; t84171 = ({ const Value t84172 = element(G.FITS_5164, id_42183); if (t84172.none()) goto L84170; element(t84172, get(c2_42184, NM(909), SITE(53337))); }); L84170: t84171; }); });
return (truthy(q2_42187) ? ({ Obj* t84174 = object(2); copyInto(t84174, a2_42186); t84174->put(NM(246), ({ const Value t84175 = get(a2_42186, NM(246), SITE(53338)); ({ const Value t84176[] = {Value(function(w5856, "", 1, {id_42183, q2_42187}, 2))}; invoke(t84175, NM(16), SITE(53339), t84176, uint32_t(1)); }); })); Value{t84174}; }) : a2_42186);
}
// function 164244
Value w5884(const Call& c) { (void)c;     Value q2_42344 = c[0]; 
return ({ const Value t84481 = ({ Arr* t84478 = array(1); spread(t84478, ({ const Value t84479 = Value(toStr(q2_42344)); ({ const Value t84480[] = {regex(TX(4556), "g")}; invoke(t84479, NM(2269), SITE(53562), t84480, uint32_t(1)); }); })); Value{t84478}; }); ({ const Value t84482[] = {Value(function(w5885, "", 1, {}, 2))}; invoke(t84481, NM(16), SITE(53563), t84482, uint32_t(1)); }); });
}
// LEAST 22
Value w6110(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_159);
}
// berth 656
Value w6191(const Call& c) { Globals& G = *now_; (void)c;     Value w_43401 = c[0]; 
return ((!truthy(get(G.low_60, NM(2365), SITE(57119))) || !truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))) ? ({ const Value t88001[] = {w_43401}; call(G.flanks_72, undefined, t88001, uint32_t(1)); }) : (truthy(call(G.eights_70, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_69 + 3.0)), Value((({ double t88002 = (num(w_43401) - num(call(G.eights_70, undefined, nullptr, uint32_t(0)))); (t88002 + G.COL_69); }) + 3.0))}) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t88003 = !truthy(get(G.EYE_75, NM(1784), SITE(57117))); !t88003 ? Value(t88003) : get(G.HUD_63, NM(218), SITE(57118)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_67, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_75, NM(1784), SITE(57116))) ? Value(14.0) : add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t88004[] = {Value((num(w_43401) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t88004, uint32_t(3)); }), Value(0.0)}))));
}
// live 1326
Value w6284(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43702 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value oilP2_43701 = c.fn->held_()[3]; const Value volt2_43706 = c.fn->held_()[4]; const Value ITAL_43715 = c.fn->held_()[5];  Value p_43882 = c[0]; Value S37_43883 = c[1]; Value D9_43884 = c[2]; Value v_43885 = c[3]; 
Value t_43886 = get(v_43885, NM(122), SITE(57878));
(void)({ const Value t88976 = listed({({ const Value t88971[] = {t_43886}; call(oilT2_43702, undefined, t88971, uint32_t(1)); }), ({ const Value t88972[] = {t_43886}; call(water5_43703, undefined, t88972, uint32_t(1)); }), ({ const Value t88973[] = {t_43886, D9_43884}; call(fuel2_43704, undefined, t88973, uint32_t(2)); }), ({ const Value t88974[] = {t_43886}; call(oilP2_43701, undefined, t88974, uint32_t(1)); }), ({ const Value t88975[] = {t_43886}; call(volt2_43706, undefined, t88975, uint32_t(1)); })}); ({ const Value t88977[] = {Value(function(w6285, "", 2, {p_43882, self}, 2))}; invoke(t88976, NM(21), SITE(57879), t88977, uint32_t(1)); }); });
(void)({ const Value t88978 = p_43882; ({ const Value t88979[] = {get(v_43885, NM(35), SITE(57880)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t88980 = v_43885; ({ const Value t88981[] = {TX(5239), TX(5252)}; invoke(t88980, NM(239), SITE(57881), t88981, uint32_t(2)); }); }), ({ Obj* t88982 = object(2); copyInto(t88982, ITAL_43715); t88982->put(NM(2461), Value(17.0)); Value{t88982}; })}; invoke(t88978, NM(2508), SITE(57882), t88979, uint32_t(6)); }); });
(void)({ const Value t88983 = p_43882; ({ const Value t88984[] = {get(v_43885, NM(899), SITE(57883)), Value((-28.0)), Value(54.0), Value(14.5), TX(5239), ({ Obj* t88985 = object(2); copyInto(t88985, ITAL_43715); t88985->put(NM(2461), Value(36.0)); Value{t88985}; })}; invoke(t88983, NM(2508), SITE(57884), t88984, uint32_t(6)); }); });
(void)({ const Value t88986 = p_43882; ({ const Value t88987[] = {get(v_43885, NM(2517), SITE(57885)), Value((-28.0)), Value(66.6), Value(6.8), TX(5240), made(SHAPE(1117), {Value(1.0), Value(36.0)})}; invoke(t88986, NM(37), SITE(57886), t88987, uint32_t(6)); }); });
(void)({ const Value t88988 = p_43882; ({ const Value t88989[] = {Value((-40.0)), Value(0.0), ({ const Value t88990 = p_43882; ({ const Value t88991[] = {S37_43883, get(v_43885, NM(0), SITE(57887))}; invoke(t88990, NM(1385), SITE(57888), t88991, uint32_t(2)); }); }), TX(5253), Value(82.0), Value(5.4), TX(5239), Value(18.0)}; invoke(t88988, NM(552), SITE(57889), t88989, uint32_t(8)); }); });
(void)({ const Value t88992 = p_43882; ({ const Value t88993[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5254)}; invoke(t88992, NM(231), SITE(57890), t88993, uint32_t(4)); }); });
(void)({ const Value t88994 = p_43882; ({ const Value t88995[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5255)}; invoke(t88994, NM(47), SITE(57891), t88995, uint32_t(5)); }); });
return undefined;
}
// back 1584
Value w6303(const Call& c) { (void)c;   const Value TAU87_43708 = c.fn->held_()[0];  Value p_43997 = c[0]; Value S37_43998 = c[1]; Value D9_43999 = c[2]; 
Value x_44000 = get(p_43997, NM(7), SITE(58089)); Value W8_44001 = TX(2626);
(void)({ const Value t89343 = p_43997; ({ const Value t89344[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t89345 = p_43997; ({ const Value t89346[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5350), TX(5351), TX(5352)}; invoke(t89345, NM(1062), SITE(58090), t89346, uint32_t(7)); }); }), TX(5353), Value(1.4)}; invoke(t89343, NM(278), SITE(58091), t89344, uint32_t(5)); }); });
(void)({ const Value t89347 = p_43997; ({ const Value t89348[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5354), TX(5355), Value(1.0)}; invoke(t89347, NM(278), SITE(58092), t89348, uint32_t(5)); }); });
for (Walk t89349(listed({Value((-1.0)), Value(1.0)})); t89349.next();) { Value m3_44002 = t89349.now();
{
(void)({ const Value t89350 = p_43997; ({ const Value t89351[] = {Value(((num(m3_44002) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5356), TX(5357), Value(1.0)}; invoke(t89350, NM(82), SITE(58093), t89351, uint32_t(8)); }); });
{ double i_44003 = 0.0;
for (; (i_44003 < 3.0); (i_44003 = (i_44003 + 1.0))) {
{
double Y_44004 = ((-30.0) + (i_44003 * 37.0));
(void)({ const Value t89353 = p_43997; ({ const Value t89354[] = {Value(((num(m3_44002) * 141.0) - 6.0)), Value((Y_44004 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t89355 = p_43997; ({ const Value t89356[] = {Value(((num(m3_44002) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_44002) * 141.0) + 6.0)), Value(0.0), TX(5358), TX(5359), TX(4230)}; invoke(t89355, NM(1062), SITE(58094), t89356, uint32_t(7)); }); }), TX(5360), Value(0.8)}; invoke(t89353, NM(82), SITE(58095), t89354, uint32_t(8)); }); });
(void)({ const Value t89357 = p_43997; ({ const Value t89358[] = {Value((num(m3_44002) * 141.0)), Value(Y_44004), Value(5.4), TX(245)}; invoke(t89357, NM(231), SITE(58096), t89358, uint32_t(4)); }); });
(void)({ const Value t89359 = p_43997; ({ const Value t89360[] = {Value((num(m3_44002) * 141.0)), Value(Y_44004), Value(4.6), Value(1.0), TX(5361)}; invoke(t89359, NM(47), SITE(58097), t89360, uint32_t(5)); }); });
(void)({ const Value t89361 = p_43997; ({ const Value t89362[] = {TX(5359), Value(1.1), Value((num(m3_44002) * 141.0)), Value(Y_44004), Value(((num(m3_44002) * 141.0) + 2.0)), Value((Y_44004 - 3.6))}; invoke(t89361, NM(48), SITE(58098), t89362, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t89363 = p_43997; ({ const Value t89364[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(245)}; invoke(t89363, NM(231), SITE(58099), t89364, uint32_t(4)); }); });
{ double i_44005 = 0.0;
for (; (i_44005 < 150.0); (i_44005 = (i_44005 + 1.0))) {
{
double a2_44006 = ((i_44005 * num(TAU87_43708)) / 150.0); double c2_44007 = std::cos(a2_44006); double s2_44008 = std::sin(a2_44006);
(void)({ const Value t89366 = p_43997; ({ const Value t89367[] = {(truthy(Jmod(i_44005, 2.0)) ? TX(5362) : TX(5325)), Value(1.6), Value((c2_44007 * 92.0)), Value(((-2.0) + (s2_44008 * 92.0))), Value((c2_44007 * 96.4)), Value(((-2.0) + (s2_44008 * 96.4)))}; invoke(t89366, NM(48), SITE(58100), t89367, uint32_t(6)); }); });
}
} }
(void)({ const Value t89368 = p_43997; ({ const Value t89369[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5363)}; invoke(t89368, NM(47), SITE(58101), t89369, uint32_t(5)); }); });
(void)({ const Value t89370 = p_43997; ({ const Value t89371[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_44000, NM(42), SITE(58103))) ? ({ const Value t89372 = p_43997; ({ const Value t89373[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5168), TX(5364)}; invoke(t89372, NM(1062), SITE(58102), t89373, uint32_t(6)); }); }) : TX(5365))}; invoke(t89370, NM(231), SITE(58104), t89371, uint32_t(4)); }); });
(void)({ const Value t89374 = p_43997; ({ const Value t89375[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(376), TX(5366)}; invoke(t89374, NM(683), SITE(58105), t89375, uint32_t(5)); }); });
(void)({ const Value t89376 = p_43997; ({ const Value t89377[] = {S37_43998, get(S37_43998, NM(1097), SITE(58106)), get(S37_43998, NM(288), SITE(58107)), Value(78.0), Value(3.4), TX(5367)}; invoke(t89376, NM(901), SITE(58108), t89377, uint32_t(6)); }); });
(void)({ const Value t89378 = p_43997; ({ const Value t89379[] = {S37_43998, Value(79.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_44001, TX(5368), W8_44001}), TX(5369)})}; invoke(t89378, NM(2509), SITE(58109), t89379, uint32_t(3)); }); });
(void)({ const Value t89380 = p_43997; ({ const Value t89381[] = {S37_43998, Value(60.0), Value(10.6), W8_44001, made(SHAPE(1126), {made(SHAPE(1085), {Value(0.8), Value(0.17), Value(0.35)}), TX(5289), Value(1000.0)})}; invoke(t89380, NM(2510), SITE(58110), t89381, uint32_t(5)); }); });
(void)({ const Value t89382 = p_43997; ({ const Value t89383[] = {TX(5173), Value(0.0), Value(21.0), Value(8.0), TX(5370), made(SHAPE(1127), {Value(700.0)})}; invoke(t89382, NM(596), SITE(58111), t89383, uint32_t(6)); }); });
(void)({ const Value t89384 = p_43997; ({ const Value t89385[] = {add(TX(5175), get(S37_43998, NM(2511), SITE(58112))), Value(0.0), Value(30.0), Value(6.6), TX(5368), made(SHAPE(108), {Value(5.4)})}; invoke(t89384, NM(596), SITE(58113), t89385, uint32_t(6)); }); });
return undefined;
}
// cut3 1824
Value f6317(Value X_44113, double y_44114, double w_44115, double h4_44116, double c2_44117) { 
return listed({Value(((num(X_44113) - (w_44115 / 2.0)) + c2_44117)), Value((y_44114 - (h4_44116 / 2.0))), Value((num(add(X_44113, Value((w_44115 / 2.0)))) - c2_44117)), Value((y_44114 - (h4_44116 / 2.0))), add(X_44113, Value((w_44115 / 2.0))), Value(((y_44114 - (h4_44116 / 2.0)) + c2_44117)), add(X_44113, Value((w_44115 / 2.0))), Value(((y_44114 + (h4_44116 / 2.0)) - c2_44117)), Value((num(add(X_44113, Value((w_44115 / 2.0)))) - c2_44117)), Value((y_44114 + (h4_44116 / 2.0))), Value(((num(X_44113) - (w_44115 / 2.0)) + c2_44117)), Value((y_44114 + (h4_44116 / 2.0))), Value((num(X_44113) - (w_44115 / 2.0))), Value(((y_44114 + (h4_44116 / 2.0)) - c2_44117)), Value((num(X_44113) - (w_44115 / 2.0))), Value(((y_44114 - (h4_44116 / 2.0)) + c2_44117))});
}
// function 1967
Value w6329(const Call& c) { (void)c;   const Value p_44187 = c.fn->held_()[0];  const Value t89907 = listOf(c[0]); Value c2_44198 = element(t89907, 0.0); Value on13_44199 = element(t89907, 1.0); Value i_44200 = c[1]; 
return ({ const Value t89908 = p_44187; ({ const Value t89909[] = {Value(((-64.0) + (num(i_44200) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_44199) ? c2_44198 : TX(5475))}; invoke(t89908, NM(82), SITE(58422), t89909, uint32_t(6)); }); });
}
// max 2469
Value w6370(const Call& c) { (void)c;     Value r_44516 = c[0]; 
return Value((std::ceil(((num(r_44516) * 1.1) / 1000.0)) * 1000.0));
}
// bodyOf 3221
Value w6440(const Call& c) { Globals& G = *now_; (void)c;     Value i_45004 = c[0]; 
return (truthy(({ const bool t91826 = less(i_45004, Value((-10.0)), 0); !t91826 ? Value(t91826) : element(G.ROWS_88, i_45004); })) ? element(element(G.ROWS_88, i_45004), 0.0) : i_45004);
}
// doomOf 3807
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value place9_45010 = c[0]; 
return ({ const Value t91841 = ({ const Value t91839 = ({ const Value t91837 = global(NM(50), SITE(59535)); ({ const Value t91838[] = {G.DOOMED_93}; invoke(t91837, NM(442), SITE(59536), t91838, uint32_t(1)); }); }); ({ const Value t91840[] = {Value(function(w6446, "", 1, {place9_45010}, 2))}; invoke(t91839, NM(355), SITE(59537), t91840, uint32_t(1)); }); }); truthy(t91841) ? t91841 : TX(2); });
}
// live 5680
Value w6625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46038 = c[0]; Value S37_46039 = c[1]; Value D9_46040 = c[2]; Value v_46041 = c[3]; 
(void)({ const Value t94509 = self; ({ const Value t94510[] = {p_46038, S37_46039, Value(function(w6626, "", 1, {v_46041}, 2))}; invoke(t94509, NM(175), SITE(61242), t94510, uint32_t(3)); }); });
(void)({ const Value t94511 = p_46038; ({ const Value t94512[] = {get(v_46041, NM(35), SITE(61243)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t94513 = v_46041; ({ const Value t94514[] = {TX(6131), TX(6141)}; invoke(t94513, NM(239), SITE(61244), t94514, uint32_t(2)); }); }), TX(6142), made(SHAPE(1146), {Value(40.0), Value(0.06)})}; invoke(t94511, NM(2516), SITE(61245), t94512, uint32_t(7)); }); });
(void)({ const Value t94515 = p_46038; ({ const Value t94516[] = {get(v_46041, NM(899), SITE(61246)), Value((-64.0)), Value(36.0), Value(21.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t94515, NM(2516), SITE(61247), t94516, uint32_t(7)); }); });
(void)({ const Value t94517 = p_46038; ({ const Value t94518[] = {get(v_46041, NM(2517), SITE(61248)), Value((-39.0)), Value(17.0), Value(7.4), TX(6131), made(SHAPE(1155), {TX(5618), Value(700.0), Value(25.0)})}; invoke(t94517, NM(37), SITE(61249), t94518, uint32_t(6)); }); });
(void)({ const Value t94519 = p_46038; ({ const Value t94520[] = {get(v_46041, NM(2539), SITE(61250)), Value(64.0), Value(36.0), Value(17.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t94519, NM(2516), SITE(61251), t94520, uint32_t(7)); }); });
(void)({ const Value t94521 = p_46038; ({ const Value t94522[] = {TX(5173), Value(39.0), Value(17.0), Value(7.4), TX(6131), made(SHAPE(1155), {TX(5618), Value(700.0), Value(25.0)})}; invoke(t94521, NM(37), SITE(61252), t94522, uint32_t(6)); }); });
(void)({ const Value t94523 = p_46038; ({ const Value t94524[] = {(truthy(get(v_46041, NM(101), SITE(61256))) ? Value(Jround(num(({ const Value t94525 = G.U_21; ({ const Value t94526[] = {TX(4965), get(get(v_46041, NM(122), SITE(61253)), NM(2515), SITE(61254))}; invoke(t94525, NM(302), SITE(61255), t94526, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94523, NM(2516), SITE(61257), t94524, uint32_t(7)); }); });
(void)({ const Value t94527 = p_46038; ({ const Value t94528[] = {(truthy(get(v_46041, NM(101), SITE(61261))) ? Value(Jround(num(({ const Value t94529 = G.U_21; ({ const Value t94530[] = {TX(4965), get(get(v_46041, NM(122), SITE(61258)), NM(2323), SITE(61259))}; invoke(t94529, NM(302), SITE(61260), t94530, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94527, NM(2516), SITE(61262), t94528, uint32_t(7)); }); });
for (Walk t94531(listed({Value((-1.0)), Value(1.0)})); t94531.next();) { Value m3_46043 = t94531.now();
(void)({ const Value t94532 = p_46038; ({ const Value t94533[] = {Value((num(m3_46043) * 118.0)), Value((-58.0)), Value(8.0), TX(6143), get(v_46041, NM(242), SITE(61263)), TX(6144)}; invoke(t94532, NM(257), SITE(61264), t94533, uint32_t(6)); }); });
}
return undefined;
}
// T 6021
Value w6670(const Call& c) { (void)c;     Value f3_46210 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_46210))));
}
// back 6053
Value w6675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46223 = c[0]; Value S37_46224 = c[1]; 
(void)({ const Value t95027 = p_46223; ({ const Value t95028[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5396), TX(6040), Value(1.4)}; invoke(t95027, NM(278), SITE(61594), t95028, uint32_t(5)); }); });
(void)({ const Value t95029 = p_46223; ({ const Value t95030[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6232), TX(6233)}; invoke(t95029, NM(82), SITE(61595), t95030, uint32_t(7)); }); });
(void)({ const Value t95031 = p_46223; ({ const Value t95032[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6232), TX(6233)}; invoke(t95031, NM(82), SITE(61596), t95032, uint32_t(7)); }); });
{ double i_46228 = 0.0;
for (; (i_46228 < 5.0); (i_46228 = (i_46228 + 1.0))) {
(void)({ const Value t95034 = p_46223; ({ const Value t95035[] = {TX(6234), Value(1.0), Value((-134.0)), Value((34.0 - (i_46228 * 24.0))), Value(22.0), Value((34.0 - (i_46228 * 24.0)))}; invoke(t95034, NM(48), SITE(61597), t95035, uint32_t(6)); }); });
} }
(void)({ const Value t95036[] = {Value(36.0), Value(function(w6676, "", 2, {p_46223, S37_46224, self}, 2))}; call(G.rowOf_137, undefined, t95036, uint32_t(2)); });
double n3_46225 = ({ Value t95037 = get(S37_46224, NM(288), SITE(61598)); (num(t95037) / num(get(S37_46224, NM(2534), SITE(61599)))); }); Value e_46226 = ({ const Value t95038 = p_46223; ({ const Value t95039[] = {S37_46224, Value((152.0 / n3_46225)), Value(9.6)}; invoke(t95038, NM(304), SITE(61600), t95039, uint32_t(3)); }); });
{ Value i_46231 = Value(0.0);
for (; less(i_46231, Value(n3_46225), 2); (void)(i_46231 = add(i_46231, e_46226))) {
(void)({ const Value t95041 = p_46223; ({ const Value t95042[] = {Value(({ double t95044 = ({ Value t95043 = i_46231; (num(t95043) * num(get(S37_46224, NM(2534), SITE(61601)))); }); (t95044 / num(get(S37_46224, NM(2511), SITE(61602)))); })), ({ const Value t95045[] = {({ const Value t95046 = self; ({ const Value t95047[] = {Value((num(i_46231) / n3_46225))}; invoke(t95046, NM(83), SITE(61603), t95047, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_98, undefined, t95045, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t95049 = ({ Value t95048 = i_46231; (num(t95048) * num(get(S37_46224, NM(2534), SITE(61604)))); }); less(Value(t95049), get(S37_46224, NM(1097), SITE(61605)), 3); }) ? TX(6235) : TX(6236)), ({ Obj* t95050 = object(2); copyInto(t95050, G.SQUARE_131); t95050->put(NM(122), Value(0.13)); Value{t95050}; })}; invoke(t95041, NM(2508), SITE(61606), t95042, uint32_t(6)); }); });
} }
Value x_46227 = get(p_46223, NM(7), SITE(61607));
(void)({ const Value t95051 = TX(6236); set(x_46227, NM(158), t95051, SITE(61608)); t95051; });
(void)({ const double t95052 = 1.4; set(x_46227, NM(162), Value(t95052), SITE(61609)); t95052; });
(void)({ const Value t95053 = x_46227; invoke(t95053, NM(159), SITE(61610), nullptr, uint32_t(0)); });
{ double i_46232 = 0.0;
for (; (i_46232 <= 40.0); (i_46232 = (i_46232 + 1.0))) {
(void)({ const Value t95055 = x_46227; ({ const Value t95056[] = {({ const Value t95057 = self; ({ const Value t95058[] = {Value((i_46232 / 40.0))}; invoke(t95057, NM(83), SITE(61611), t95058, uint32_t(1)); }); }), Value((num(({ const Value t95059 = self; ({ const Value t95060[] = {Value((i_46232 / 40.0))}; invoke(t95059, NM(830), SITE(61612), t95060, uint32_t(1)); }); })) - 3.0))}; invoke(t95055, NM(165), SITE(61613), t95056, uint32_t(2)); }); });
} }
(void)({ const Value t95061 = x_46227; invoke(t95061, NM(163), SITE(61614), nullptr, uint32_t(0)); });
(void)({ const Value t95062 = p_46223; ({ const Value t95063[] = {add(TX(5421), get(S37_46224, NM(2511), SITE(61615))), Value((-56.0)), Value(64.0), Value(7.8), TX(4163)}; invoke(t95062, NM(596), SITE(61616), t95063, uint32_t(5)); }); });
(void)({ const Value t95064 = p_46223; ({ const Value t95065[] = {TX(5372), Value(90.0), Value(62.0), Value(7.8), TX(4163)}; invoke(t95064, NM(596), SITE(61617), t95065, uint32_t(5)); }); });
(void)({ const Value t95066 = p_46223; ({ const Value t95067[] = {TX(6233), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t95066, NM(48), SITE(61618), t95067, uint32_t(6)); }); });
return undefined;
}
// back 6200
Value w6691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46288 = c[0]; Value S37_46289 = c[1]; Value D9_46290 = c[2]; 
(void)({ const Value t95245 = p_46288; ({ const Value t95246[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t95247 = p_46288; ({ const Value t95248[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95247, NM(1047), SITE(61738), t95248, uint32_t(3)); }); })}; invoke(t95245, NM(82), SITE(61739), t95246, uint32_t(6)); }); });
(void)({ const Value t95249 = p_46288; ({ const Value t95250[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5339)}; invoke(t95249, NM(82), SITE(61740), t95250, uint32_t(6)); }); });
(void)({ const Value t95251 = p_46288; ({ const Value t95252[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6262), TX(6263), Value(9.0)}; invoke(t95251, NM(621), SITE(61741), t95252, uint32_t(8)); }); });
(void)({ const Value t95253 = p_46288; ({ const Value t95254[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6264), TX(6265), Value(1.2)}; invoke(t95253, NM(82), SITE(61742), t95254, uint32_t(8)); }); });
(void)({ const Value t95255[] = {Value(38.0), Value(function(w6692, "", 2, {p_46288, S37_46289, self}, 2))}; call(G.rowOf_137, undefined, t95255, uint32_t(2)); });
double n3_46291 = ({ Value t95256 = get(S37_46289, NM(288), SITE(61743)); (num(t95256) / num(get(S37_46289, NM(2534), SITE(61744)))); }); Value e_46292 = ({ const Value t95257 = p_46288; ({ const Value t95258[] = {S37_46289, Value((280.0 / n3_46291)), Value(8.0), Value(0.85)}; invoke(t95257, NM(304), SITE(61745), t95258, uint32_t(4)); }); });
{ Value i_46295 = Value(0.0);
for (; less(i_46295, Value(n3_46291), 2); (void)(i_46295 = add(i_46295, e_46292))) {
(void)({ const Value t95260 = p_46288; ({ const Value t95261[] = {Value(toStr(Value(({ double t95263 = ({ Value t95262 = i_46295; (num(t95262) * num(get(S37_46289, NM(2534), SITE(61746)))); }); (t95263 / num(get(S37_46289, NM(2511), SITE(61747)))); })))), ({ const Value t95264[] = {({ const Value t95265 = self; ({ const Value t95266[] = {Value((num(i_46295) / n3_46291))}; invoke(t95265, NM(83), SITE(61748), t95266, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_98, undefined, t95264, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t95268 = ({ Value t95267 = i_46295; (num(t95267) * num(get(S37_46289, NM(2534), SITE(61749)))); }); less(Value(t95268), get(S37_46289, NM(1097), SITE(61750)), 3); }) ? TX(6254) : TX(6266)), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t95260, NM(37), SITE(61751), t95261, uint32_t(6)); }); });
} }
(void)({ const Value t95269 = p_46288; ({ const Value t95270[] = {TX(6267), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t95269, NM(48), SITE(61752), t95270, uint32_t(6)); }); });
(void)({ const Value t95271 = p_46288; ({ const Value t95272[] = {TX(6267), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t95271, NM(48), SITE(61753), t95272, uint32_t(6)); }); });
{ double i_46296 = 0.0;
for (; (i_46296 < 7.0); (i_46296 = (i_46296 + 1.0))) {
(void)({ const Value t95274 = p_46288; ({ const Value t95275[] = {Value(((-138.0) + (i_46296 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t95276 = p_46288; ({ const Value t95277[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6268), TX(5972)}; invoke(t95276, NM(1062), SITE(61754), t95277, uint32_t(6)); }); }), TX(5574)}; invoke(t95274, NM(82), SITE(61755), t95275, uint32_t(7)); }); });
} }
return undefined;
}
// bed3 6856
Value w6752(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_46611 = c.fn->held_()[0]; const Value cx_46620 = c.fn->held_()[1]; const Value y_46622 = c.fn->held_()[2];  Value r_46633 = c[0]; Value h4_46634 = c[1]; 
if ((!truthy(get(self, NM(762), SITE(62646))) && !truthy(get(self, NM(276), SITE(62647))))) {
return undefined;
}
(void)({ const Value t96176 = TX(6342); set(x_46611, NM(25), t96176, SITE(62648)); t96176; });
(void)({ const Value t96177 = x_46611; invoke(t96177, NM(159), SITE(62649), nullptr, uint32_t(0)); });
if (truthy(get(x_46611, NM(1508), SITE(62650)))) { (void)({ const Value t96178 = x_46611; ({ const Value t96179[] = {Value((num(cx_46620) - num(r_46633))), Value((num(y_46622) - num(h4_46634))), Value((num(r_46633) * 2.0)), Value((num(h4_46634) * 2.0)), h4_46634}; invoke(t96178, NM(1508), SITE(62651), t96179, uint32_t(5)); }); });
 } else { (void)({ const Value t96180 = x_46611; ({ const Value t96181[] = {Value((num(cx_46620) - num(r_46633))), Value((num(y_46622) - num(h4_46634))), Value((num(r_46633) * 2.0)), Value((num(h4_46634) * 2.0))}; invoke(t96180, NM(214), SITE(62652), t96181, uint32_t(4)); }); });
 }
(void)({ const Value t96182 = x_46611; invoke(t96182, NM(161), SITE(62653), nullptr, uint32_t(0)); });
return undefined;
}
// css 6904
Value w6758(const Call& c) { (void)c;     Value v_46654 = c[0]; Value t96196 = c[1]; if (t96196.undef()) t96196 = Value(1.0); Value a2_46655 = t96196; 
return glue({TX(85), ({ const Value t96197 = v_46654; ({ const Value t96198[] = {Value(function(w6759, "", 1, {}, 2))}; invoke(t96197, NM(16), SITE(62661), t96198, uint32_t(1)); }); }), TX(1), a2_46655, TX(21)});
}
// function 8059
Value w6902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47289 = c[0]; 
return ({ const Value t97623 = self; ({ const Value t97624[] = {TX(6442), Value(toStr(({ const Value t97628 = ({ Value t97626; t97626 = ({ const Value t97627 = get(e_47289, NM(2605), SITE(64006)); if (t97627.none()) goto L97625; get(t97627, NM(1492), SITE(64007)); }); L97625: t97626; }); truthy(t97628) ? t97628 : get(e_47289, NM(2605), SITE(64008)); })))}; invoke(t97623, NM(2601), SITE(64009), t97624, uint32_t(2)); }); });
}
// send 8223
Value w6926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_47352 = c[0]; 
(void)({ const bool t97862 = false; set(self, NM(2606), Value(t97862), SITE(64247)); t97862; });
Value w_47353 = get(self, NM(80), SITE(64248));
if (truthy(({ const Value t97866 = ({ const bool t97864 = (!truthy(get(self, NM(101), SITE(64249))) || !truthy(lengthOf(get(self, NM(611), SITE(64250)), SITE(64251)))); t97864 ? Value(t97864) : ({ const Value t97863 = get(self, NM(923), SITE(64252)); !truthy(t97863) ? t97863 : Value(!truthy(last4_47352)); }); }); truthy(t97866) ? t97866 : Value(({ Value t97865 = call(G.now_200, undefined, nullptr, uint32_t(0)); less(t97865, get(self, NM(856), SITE(64253)), 0); })); }))) {
return undefined;
}
Value rows3_47354 = ({ const Value t97867 = get(self, NM(611), SITE(64254)); ({ const Value t97868[] = {Value(0.0)}; invoke(t97867, NM(318), SITE(64255), t97868, uint32_t(1)); }); }); Value text2_47355 = add(({ const Value t97871 = ({ const Value t97869 = rows3_47354; ({ const Value t97870[] = {Value(function(w6927, "", 1, {}, 2))}; invoke(t97869, NM(16), SITE(64256), t97870, uint32_t(1)); }); }); ({ const Value t97872[] = {TX(1864)}; invoke(t97871, NM(17), SITE(64257), t97872, uint32_t(1)); }); }), TX(1864));
if (equal(w_47353, TX(6426))) {
{
{ try {
(void)({ const Value t97874 = get(self, NM(1961), SITE(64258)); ({ const Value t97875[] = {made(SHAPE(1212), {G.sid_201, text2_47355})}; invoke(t97874, NM(2586), SITE(64259), t97875, uint32_t(1)); }); });
}
 catch (Thrown& t97873) { (void)t97873; 
} }
return undefined;
}
}
(void)({ const bool t97876 = true; set(self, NM(923), Value(t97876), SITE(64260)); t97876; });
(void)({ const Value t97884 = ({ const Value t97882 = ({ const Value t97880 = ({ const Value t97877[] = {({ const Value t97878 = get(global(NM(1111), SITE(64262)), NM(2581), SITE(64263)); truthy(t97878) ? t97878 : TX(1976); }), made(SHAPE(1213), {TX(6449), made(SHAPE(1214), {TX(6450), G.sid_201}), text2_47355, ({ const Value t97879 = last4_47352; !truthy(t97879) ? t97879 : Value(less(lengthOf(text2_47355, SITE(64264)), Value(60000.0), 0)); }), TX(6451)})}; call(global(NM(1208), SITE(64261)), undefined, t97877, uint32_t(2)); }); ({ const Value t97881[] = {Value(function(w6928, "", 1, {self}, 2))}; invoke(t97880, NM(1219), SITE(64265), t97881, uint32_t(1)); }); }); ({ const Value t97883[] = {Value(function(w6929, "", 1, {rows3_47354, self}, 2))}; invoke(t97882, NM(2597), SITE(64266), t97883, uint32_t(1)); }); }); ({ const Value t97885[] = {Value(function(w6930, "", 0, {self}, 2))}; invoke(t97884, NM(2635), SITE(64267), t97885, uint32_t(1)); }); });
return undefined;
}
// S2 8445
Value w6959(const Call& c) { (void)c;     Value t_47458 = c[0]; 
return Value(({ double t98152 = (num(t_47458) * num(t_47458)); (t98152 * (3.0 - (2.0 * num(t_47458)))); }));
}
// function 9963
Value w7068(const Call& c) { (void)c;   const Value X_48081 = c.fn->held_()[0];  Value q2_48082 = c[0]; 
return Value(((equal(get(q2_48082, NM(56), SITE(65330)), TX(52)) && less(X_48081, get(q2_48082, NM(77), SITE(65331)), 1)) && less(X_48081, get(q2_48082, NM(75), SITE(65332)), 0)));
}
// near 11381
Value w7140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48382 = c[0]; Value b_48383 = c[1]; 
return ({ const Value t99711 = ({ const Value t99709 = self; ({ const Value t99710[] = {a2_48382, b_48383}; invoke(t99709, NM(74), SITE(65722), t99710, uint32_t(2)); }); }); ({ const Value t99712[] = {Value(function(w7141, "", 1, {}, 2))}; invoke(t99711, NM(55), SITE(65723), t99712, uint32_t(1)); }); });
}
// box 11653
Value w7155(const Call& c) { (void)c; Value self = c.self;    Value a2_48419 = c[0]; Value b_48420 = c[1]; Value w_48421 = c[2]; Value h4_48422 = c[3]; Value f3_48423 = c[4]; Value s2_48424 = c[5]; 
(void)({ const Value t99768 = self; ({ const Value t99769[] = {listed({listed({a2_48419, b_48420}), listed({add(a2_48419, w_48421), b_48420}), listed({add(a2_48419, w_48421), add(b_48420, h4_48422)}), listed({a2_48419, add(b_48420, h4_48422)})}), f3_48423, s2_48424}; invoke(t99768, NM(245), SITE(65762), t99769, uint32_t(3)); }); });
return undefined;
}
// draw 12339
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48846 = c[0]; Value r_48847 = c[1]; Value s2_48848 = c[2]; 
Value q2_48849 = (less(({ const Value t100846[] = {Value(1.0)}; call(r_48847, undefined, t100846, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_481 : G.GREY_489); Value R3_48850 = (less(({ const Value t100847[] = {Value(2.0)}; call(r_48847, undefined, t100847, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_487 : G.TILE2_488);
(void)({ const Value t100848[] = {P14_48846, Value(43.0), Value(15.0), Value(18.0), q2_48849, R3_48850, add(s2_48848, Value(5.0))}; call(G.apse_494, undefined, t100848, uint32_t(7)); });
(void)({ const Value t100849 = P14_48846; ({ const Value t100850[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_48849}; invoke(t100849, NM(82), SITE(66468), t100850, uint32_t(5)); }); });
(void)({ const Value t100851 = P14_48846; ({ const Value t100852[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t100853 = P14_48846; ({ const Value t100854[] = {R3_48850}; invoke(t100853, NM(249), SITE(66469), t100854, uint32_t(1)); }); })}; invoke(t100851, NM(245), SITE(66470), t100852, uint32_t(2)); }); });
(void)({ const Value t100855[] = {P14_48846, ({ const Value t100856 = global(NM(154), SITE(66471)); ({ const Value t100857[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w7215, "", 2, {}, 2))}; invoke(t100856, NM(100), SITE(66472), t100857, uint32_t(2)); }); }), G.DARK2_497}; call(G.gothic_496, undefined, t100855, uint32_t(3)); });
(void)({ const Value t100858[] = {P14_48846, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_48848, Value(0.3)}; call(G.win_491, undefined, t100858, uint32_t(9)); });
{ double e_48853 = 0.0;
for (; (e_48853 < 8.0); (e_48853 = (e_48853 + 1.0))) {
{
(void)({ const Value t100860 = P14_48846; ({ const Value t100861[] = {Value((12.0 + (e_48853 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_48849}; invoke(t100860, NM(82), SITE(66473), t100861, uint32_t(5)); }); });
(void)({ const Value t100862[] = {P14_48846, Value((12.0 + (e_48853 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_48849, Value(0.1)}; call(G.tri_490, undefined, t100862, uint32_t(7)); });
}
} }
(void)({ const Value t100863 = P14_48846; ({ const Value t100864[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_48849}; invoke(t100863, NM(82), SITE(66474), t100864, uint32_t(5)); }); });
(void)({ const Value t100865[] = {P14_48846, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_497}; call(G.gothic_496, undefined, t100865, uint32_t(3)); });
(void)({ const Value t100866[] = {P14_48846, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_493, undefined, t100866, uint32_t(4)); });
for (Walk t100867(listed({Value(0.0), Value(10.0)})); t100867.next();) { Value a2_48854 = t100867.now();
{
(void)({ const Value t100868 = P14_48846; ({ const Value t100869[] = {a2_48854, Value((-2.0)), Value(1.4), Value(44.0), q2_48849}; invoke(t100868, NM(82), SITE(66475), t100869, uint32_t(5)); }); });
(void)({ const Value t100870[] = {P14_48846, a2_48854, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_487, Value(0.1)}; call(G.tri_490, undefined, t100870, uint32_t(7)); });
}
}
(void)({ const Value t100871 = P14_48846; ({ const Value t100872[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t100873 = P14_48846; ({ const Value t100874[] = {(less(({ const Value t100875[] = {Value(3.0)}; call(r_48847, undefined, t100875, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_486 : G.SLATE2_487)}; invoke(t100873, NM(249), SITE(66476), t100874, uint32_t(1)); }); })}; invoke(t100871, NM(245), SITE(66477), t100872, uint32_t(2)); }); });
(void)({ const Value t100876[] = {P14_48846, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_492, undefined, t100876, uint32_t(4)); });
return undefined;
}
// people 12823
Value w7259(const Call& c) { (void)c;     Value K_49047 = c[0]; Value i_49048 = c[1]; Value z_49049 = c[2]; Value l_49050 = c[3]; 
if (less(get(get(K_49047, NM(171), SITE(66778)), NM(352), SITE(66779)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t101375(l_49050); t101375.next();) { const Value t101376 = listOf(t101375.now()); Value a2_49051 = element(t101376, 0.0); Value o_49052 = element(t101376, 1.0); Value t101377 = element(t101376, 2.0); if (t101377.undef()) t101377 = Value(0.0); Value e_49053 = t101377;
(void)({ const Value t101378 = K_49047; ({ const Value t101379[] = {add(get(i_49048, NM(77), SITE(66780)), a2_49051), z_49049, ({ Obj* t101380 = object(3); copyInto(t101380, ({ const Value t101381 = K_49047; ({ const Value t101382[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t101383 = get(i_49048, NM(106), SITE(66781)); add(t101383, Value((num(a2_49051) * 7.0))); }))) | i32(0.0))), e_49053))) & i32(4095.0)))}; invoke(t101381, NM(353), SITE(66782), t101382, uint32_t(1)); }); })); t101380->put(NM(114), Value((truthy(double(i32(num(a2_49051)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t101380, o_49052); Value{t101380}; })}; invoke(t101378, NM(125), SITE(66783), t101379, uint32_t(3)); }); });
}
return undefined;
}
// function 13551
Value w7307(const Call& c) { (void)c;   const Value c2_49371 = c.fn->held_()[0]; const Value X_49373 = c.fn->held_()[1]; const Value m3_49372 = c.fn->held_()[2]; const Value y_49374 = c.fn->held_()[3];  const Value t102230 = listOf(c[0]); Value a2_49380 = element(t102230, 0.0); Value b_49381 = element(t102230, 1.0); Value e_49382 = c[1]; 
return ({ const Value t102231 = c2_49371; const Value t102232 = element(t102231, (truthy(e_49382) ? TX(102) : TX(103))); ({ const Value t102233[] = {add(X_49373, Value((num(a2_49380) * num(m3_49372)))), Value((num(y_49374) - (num(b_49381) * num(m3_49372))))}; call(t102232, t102231, t102233, uint32_t(2)); }); });
}
// snowman 14426
Value w7369(const Call& c) { Globals& G = *now_; (void)c;     Value K_49816 = c[0]; Value q2_49817 = c[1]; Value T4_49818 = c[2]; 
const Value t103499 = K_49816; needObject(t103499); Value c2_49819 = get(t103499, NM(128), SITE(68266)); Value css12_49820 = get(t103499, NM(233), SITE(68267)); Value L3_49821 = get(t103499, NM(171), SITE(68268)); const Value t103500 = T4_49818; needObject(t103500); Value x_49822 = get(t103500, NM(7), SITE(68269)); Value y_49823 = get(t103500, NM(8), SITE(68270)); Value m3_49824 = get(t103500, NM(235), SITE(68271));
(void)({ const Value t103501 = T4_49818; ({ const Value t103502[] = {x_49822, y_49823, Value(0.7)}; invoke(t103501, NM(315), SITE(68272), t103502, uint32_t(3)); }); });
(void)({ const Value t103506 = ({ const Value t103503[] = {({ const Value t103504 = K_49816; ({ const Value t103505[] = {get(L3_49821, NM(78), SITE(68273)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_49821, NM(263), SITE(68274))))))}; invoke(t103504, NM(234), SITE(68275), t103505, uint32_t(3)); }); })}; call(css12_49820, undefined, t103503, uint32_t(1)); }); set(c2_49819, NM(25), t103506, SITE(68276)); t103506; });
(void)({ const Value t103507 = get(T4_49818, NM(239), SITE(68277)); set(c2_49819, NM(158), t103507, SITE(68278)); t103507; });
(void)({ const double t103508 = 0.9; set(c2_49819, NM(162), Value(t103508), SITE(68279)); t103508; });
for (Walk t103509(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t103509.next();) { const Value t103510 = listOf(t103509.now()); Value b_49825 = element(t103510, 0.0); Value r_49826 = element(t103510, 1.0);
{
(void)({ const Value t103511 = c2_49819; invoke(t103511, NM(159), SITE(68280), nullptr, uint32_t(0)); });
(void)({ const Value t103512 = c2_49819; ({ const Value t103513[] = {x_49822, Value((num(y_49823) - (num(b_49825) * num(m3_49824)))), Value((num(r_49826) * num(m3_49824))), Value(0.0), Value(G.TAU11_539)}; invoke(t103512, NM(175), SITE(68281), t103513, uint32_t(5)); }); });
(void)({ const Value t103514 = c2_49819; invoke(t103514, NM(161), SITE(68282), nullptr, uint32_t(0)); });
(void)({ const Value t103515 = c2_49819; invoke(t103515, NM(163), SITE(68283), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103518 = ({ const Value t103516 = T4_49818; ({ const Value t103517[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t103516, NM(161), SITE(68284), t103517, uint32_t(1)); }); }); set(c2_49819, NM(25), t103518, SITE(68285)); t103518; });
(void)({ const Value t103519 = c2_49819; invoke(t103519, NM(159), SITE(68286), nullptr, uint32_t(0)); });
(void)({ const Value t103520 = c2_49819; ({ const Value t103521[] = {x_49822, Value((num(y_49823) - (1.86 * num(m3_49824))))}; invoke(t103520, NM(166), SITE(68287), t103521, uint32_t(2)); }); });
(void)({ const Value t103522 = c2_49819; ({ const Value t103523[] = {add(x_49822, Value((0.38 * num(m3_49824)))), Value((num(y_49823) - (1.8 * num(m3_49824))))}; invoke(t103522, NM(165), SITE(68288), t103523, uint32_t(2)); }); });
(void)({ const Value t103524 = c2_49819; ({ const Value t103525[] = {x_49822, Value((num(y_49823) - (1.77 * num(m3_49824))))}; invoke(t103524, NM(165), SITE(68289), t103525, uint32_t(2)); }); });
(void)({ const Value t103526 = c2_49819; invoke(t103526, NM(161), SITE(68290), nullptr, uint32_t(0)); });
(void)({ const Value t103527 = TX(286); set(c2_49819, NM(25), t103527, SITE(68291)); t103527; });
(void)({ const Value t103528 = c2_49819; ({ const Value t103529[] = {Value((num(x_49822) - (0.28 * num(m3_49824)))), Value((num(y_49823) - (2.14 * num(m3_49824)))), Value((0.56 * num(m3_49824))), Value((0.08 * num(m3_49824)))}; invoke(t103528, NM(44), SITE(68292), t103529, uint32_t(4)); }); });
(void)({ const Value t103530 = c2_49819; ({ const Value t103531[] = {Value((num(x_49822) - (0.2 * num(m3_49824)))), Value((num(y_49823) - (2.5 * num(m3_49824)))), Value((0.4 * num(m3_49824))), Value((0.38 * num(m3_49824)))}; invoke(t103530, NM(44), SITE(68293), t103531, uint32_t(4)); }); });
for (Walk t103532(listed({Value(1.15), Value(1.38)})); t103532.next();) { Value b_49827 = t103532.now();
(void)({ const Value t103533 = c2_49819; ({ const Value t103534[] = {add(x_49822, Value((0.02 * num(m3_49824)))), Value((num(y_49823) - (num(b_49827) * num(m3_49824)))), Value(1.5), Value(1.5)}; invoke(t103533, NM(44), SITE(68294), t103534, uint32_t(4)); }); });
}
if (less(get(get(K_49816, NM(171), SITE(68295)), NM(352), SITE(68296)), Value((-2.0)), 1)) {
{
(void)({ const Value t103535 = K_49816; ({ const Value t103536[] = {add(get(q2_49817, NM(77), SITE(68297)), Value(1.6)), get(q2_49817, NM(108), SITE(68298)), ({ const Value t103537[] = {K_49816, get(q2_49817, NM(110), SITE(68299)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.kid_557, undefined, t103537, uint32_t(3)); })}; invoke(t103535, NM(125), SITE(68300), t103536, uint32_t(3)); }); });
(void)({ const Value t103538 = K_49816; ({ const Value t103539[] = {Value((num(get(q2_49817, NM(77), SITE(68301))) - 1.5)), get(q2_49817, NM(108), SITE(68302)), ({ const Value t103540[] = {K_49816, add(get(q2_49817, NM(110), SITE(68303)), Value(1.0)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.kid_557, undefined, t103540, uint32_t(3)); })}; invoke(t103538, NM(125), SITE(68304), t103539, uint32_t(3)); }); });
}
}
return undefined;
}
// skiers 14624
Value w7380(const Call& c) { Globals& G = *now_; (void)c;     Value K_49910 = c[0]; Value q2_49911 = c[1]; Value T4_49912 = c[2]; 
{ double j_49913 = 0.0;
for (; (j_49913 < 3.0); (j_49913 = (j_49913 + 1.0))) {
{
Value a2_49914 = ({ const Value t103876[] = {K_49910, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t103877 = T4_49912; ({ const Value t103878[] = {Value(1.0)}; invoke(t103877, NM(126), SITE(68554), t103878, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103876, uint32_t(5)); });
(void)({ const Value t103879 = K_49910; ({ const Value t103880[] = {Value(({ Value t103883 = ({ Value t103881 = get(q2_49911, NM(77), SITE(68555)); add(t103881, get(a2_49914, NM(7), SITE(68556))); }); (num(t103883) - (({ Value t103882 = get(a2_49914, NM(114), SITE(68557)); (num(t103882) * j_49913); }) * 1.5)); })), get(q2_49911, NM(108), SITE(68558)), ({ Obj* t103884 = object(7); copyInto(t103884, ({ const Value t103885 = K_49910; ({ const Value t103886[] = {({ Value t103887 = get(q2_49911, NM(110), SITE(68559)); add(t103887, Value(j_49913)); })}; invoke(t103885, NM(353), SITE(68560), t103886, uint32_t(1)); }); })); t103884->put(NM(111), Value(({ double t103888 = ((num(get(a2_49914, NM(80), SITE(68561))) / 0.72) * M_PI); (t103888 + j_49913); }))); t103884->put(NM(57), TX(628)); t103884->put(NM(143), Value(3.0)); t103884->put(NM(144), ({ Value t103889 = G.HATS_556; element(t103889, j_49913); })); t103884->put(NM(114), get(a2_49914, NM(114), SITE(68562))); t103884->put(NM(135), Value(((j_49913 == 2.0) ? 0.7 : 1.0))); Value{t103884}; })}; invoke(t103879, NM(125), SITE(68563), t103880, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 15884
Value w7446(const Call& c) { (void)c;   const double W8_50499 = num(c.fn->held_()[0]);  Value __50501 = c[0]; Value q2_50502 = c[1]; 
return listed({listed({Value(((-W8_50499) + ((num(q2_50502) * W8_50499) / 11.0))), Value(0.0)}), listed({Value(((-W8_50499) + ((num(q2_50502) * W8_50499) / 11.0))), Value(1.5)})});
}
// hall 16770
Value w7520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51072 = c[0]; Value r_51073 = c[1]; Value s2_51074 = c[2]; 
(void)({ const Value t107306 = P14_51072; ({ const Value t107307[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t107309 = G.BRICKS_596; element(t107309, double(i32((num(({ const Value t107308[] = {Value(2.0)}; call(r_51073, undefined, t107308, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t107306, NM(82), SITE(70683), t107307, uint32_t(5)); }); });
(void)({ const Value t107310 = P14_51072; ({ const Value t107311[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_51074, made(SHAPE(424), {Value(1.0), Value(0.4)})}; invoke(t107310, NM(254), SITE(70684), t107311, uint32_t(10)); }); });
(void)({ const Value t107312 = P14_51072; ({ const Value t107313[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t107312, NM(82), SITE(70685), t107313, uint32_t(5)); }); });
if (less(({ const Value t107314[] = {Value(3.0)}; call(r_51073, undefined, t107314, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t107315 = P14_51072; ({ const Value t107316[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_51072, NM(235), SITE(70686))))))}; invoke(t107315, NM(246), SITE(70687), t107316, uint32_t(3)); }); });
(void)({ const Value t107317 = P14_51072; ({ const Value t107318[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t107317, NM(231), SITE(70688), t107318, uint32_t(4)); }); });
(void)({ const Value t107319 = P14_51072; ({ const Value t107320[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t107319, NM(246), SITE(70689), t107320, uint32_t(3)); }); });
}
} else {
(void)({ const Value t107321 = P14_51072; ({ const Value t107322[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t107321, NM(255), SITE(70690), t107322, uint32_t(6)); }); });
}
return undefined;
}
// bordertower 18569
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value K_51780 = c[0]; Value q2_51781 = c[1]; Value T4_51782 = c[2]; 
Value P14_51783 = f126(K_51780, T4_51782, undefined);
(void)({ const Value t109058 = P14_51783; ({ const Value t109059[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t109058, NM(82), SITE(71842), t109059, uint32_t(5)); }); });
(void)({ const Value t109060 = P14_51783; ({ const Value t109061[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t109060, NM(82), SITE(71843), t109061, uint32_t(5)); }); });
(void)({ const Value t109062 = P14_51783; ({ const Value t109063[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_51781, NM(110), SITE(71844))}; invoke(t109062, NM(254), SITE(71845), t109063, uint32_t(9)); }); });
(void)({ const Value t109064 = P14_51783; ({ const Value t109065[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t109064, NM(82), SITE(71846), t109065, uint32_t(5)); }); });
(void)({ const Value t109066 = P14_51783; ({ const Value t109067[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_51781, NM(110), SITE(71847)), Value(1.0))}; invoke(t109066, NM(254), SITE(71848), t109067, uint32_t(9)); }); });
Value l_51784 = Value(array());
{ double e_51785 = 0.0;
for (; (e_51785 < 9.0); (e_51785 = (e_51785 + 1.0))) {
(void)({ const Value t109069 = l_51784; ({ const Value t109070[] = {listed({listed({Value((3.0 + (e_51785 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_51785 * 1.6))), Value(2.7)})})}; invoke(t109069, NM(2), SITE(71849), t109070, uint32_t(1)); }); });
} }
for (Walk t109071(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t109071.next();) { Value b_51786 = t109071.now();
(void)({ const Value t109072 = l_51784; ({ const Value t109073[] = {listed({listed({Value(3.0), b_51786}), listed({Value(15.8), b_51786})})}; invoke(t109072, NM(2), SITE(71850), t109073, uint32_t(1)); }); });
}
(void)({ const Value t109074 = P14_51783; ({ const Value t109075[] = {l_51784, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t109074, NM(246), SITE(71851), t109075, uint32_t(3)); }); });
if (truthy(({ const Value t109076[] = {K_51780}; call(G.out_642, undefined, t109076, uint32_t(1)); }))) {
{
(void)({ const Value t109077[] = {K_51780, q2_51781, Value((-3.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one2_644, undefined, t109077, uint32_t(4)); });
(void)({ const Value t109078[] = {K_51780, q2_51781, Value((-4.0)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one2_644, undefined, t109078, uint32_t(5)); });
}
}
return undefined;
}
// function 18591
Value w7667(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51793 = c.fn->held_()[0]; const Value late3_51790 = c.fn->held_()[1]; const Value b_51792 = c.fn->held_()[2]; const double on13_51789 = num(c.fn->held_()[3]);  Value v_51794 = c[0]; Value q2_51795 = c[1]; 
return ({ const Value t109085[] = {({ const Value t109086[] = {v_51794, element(g_51793, q2_51795), Value((0.6 * num(late3_51790)))}; call(G.mix3_223, undefined, t109086, uint32_t(3)); }), element(b_51792, q2_51795), Value(on13_51789)}; call(G.mix3_223, undefined, t109085, uint32_t(3)); });
}
// function 21424
Value w7792(const Call& c) { (void)c;   const Value prep_52216 = c.fn->held_()[0]; const Value L3_52207 = c.fn->held_()[1]; const Value V3_52201 = c.fn->held_()[2]; const Value moto2_52198 = c.fn->held_()[3];  Value o2_52218 = c[0]; 
(void)({ const Value t110065[] = {o2_52218}; call(prep_52216, undefined, t110065, uint32_t(1)); });
(void)({ const Value t110066 = L3_52207; set(o2_52218, NM(147), t110066, SITE(72697)); t110066; });
(void)({ const double t110067 = 1200.0; set(o2_52218, NM(337), Value(t110067), SITE(72698)); t110067; });
(void)({ const double t110068 = 9.0; set(o2_52218, NM(479), Value(t110068), SITE(72699)); t110068; });
(void)({ const double t110069 = 9.0; set(o2_52218, NM(1041), Value(t110069), SITE(72700)); t110069; });
(void)({ const Value t110071 = ({ const Value t110070 = V3_52201; set(o2_52218, NM(596), t110070, SITE(72701)); t110070; }); set(o2_52218, NM(470), t110071, SITE(72702)); t110071; });
(void)({ const double t110072 = 7.5; set(o2_52218, NM(84), Value(t110072), SITE(72703)); t110072; });
(void)({ const bool t110073 = !truthy(moto2_52198); set(o2_52218, NM(2721), Value(t110073), SITE(72704)); t110073; });
(void)({ const double t110074 = 3.4; set(o2_52218, NM(2722), Value(t110074), SITE(72705)); t110074; });
(void)({ const double t110075 = 3.4; set(o2_52218, NM(600), Value(t110075), SITE(72706)); t110075; });
(void)({ const double t110076 = 0.4; set(o2_52218, NM(303), Value(t110076), SITE(72707)); t110076; });
(void)({ const double t110077 = Jmax(num(get(o2_52218, NM(13), SITE(72708))), 72.0); set(o2_52218, NM(13), Value(t110077), SITE(72709)); t110077; });
(void)({ const double t110078 = Jmax(num(get(o2_52218, NM(594), SITE(72710))), 190.0); set(o2_52218, NM(594), Value(t110078), SITE(72711)); t110078; });
return undefined;
}
// function 22584
Value w7917(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_52844 = c[0]; 
return ({ const Value t111573 = self; ({ const Value t111574[] = {o_52844}; invoke(t111573, NM(568), SITE(74247), t111574, uint32_t(1)); }); });
}
// plan 22728
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52882 = get(self, NM(830), SITE(74393)); Value q2_52883 = get(T4_52882, NM(467), SITE(74394)); Value a2_52884 = get(self, NM(1433), SITE(74395)); Value fast_52885 = get(T4_52882, NM(949), SITE(74396)); double top2_52886 = ({ double t111699 = (truthy(fast_52885) ? 1.55 : 0.95); Jmin(t111699, (std::fabs(num(get(T4_52882, NM(167), SITE(74397)))) * 0.11)); }); double acc_52887 = (truthy(fast_52885) ? 2.6 : 1.05);
Value x_52888 = get(T4_52882, NM(924), SITE(74398)); Value u_52889 = get(T4_52882, NM(1462), SITE(74399));
{ double i_52890 = 0.0;
for (; ({ double t111701 = i_52890; (t111701 <= G.SEE_809); }); (i_52890 = (i_52890 + 1.0))) {
{
(void)({ double t111705 = i_52890; ({ const Value t111704 = ({ const Value t111702 = self; ({ const Value t111703[] = {x_52888, q2_52883}; invoke(t111702, NM(8), SITE(74400), t111703, uint32_t(2)); }); }); put(a2_52884, Value(t111705), t111704); t111704; }); });
{ double j_52891 = 0.0;
for (; (j_52891 < 2.0); (j_52891 = (j_52891 + 1.0))) {
{
double d_52892 = ({ Value t111707 = get(self, NM(2737), SITE(74401)); (num(t111707) - num(x_52888)); }); Value w_52893 = ({ const Value t111708[] = {Value((Jsign(d_52892) * Jmin((4.5 * std::fabs(d_52892)), std::sqrt(((1.7 * acc_52887) * std::fabs(d_52892)))))), Value((-top2_52886)), Value(top2_52886)}; call(G.clamp4_222, undefined, t111708, uint32_t(3)); });
double b_52894 = (({ double t111709 = (((std::fabs(num(w_52893)) < std::fabs(num(u_52889))) || ((num(w_52893) * num(u_52889)) < 0.0)) ? Jmax(acc_52887, 2.2) : acc_52887); (t111709 * G.STEP2_808); }) / 2.0);
(void)(u_52889 = ({ Value t111711 = u_52889; add(t111711, ({ const Value t111710[] = {Value((num(w_52893) - num(u_52889))), Value((-b_52894)), Value(b_52894)}; call(G.clamp4_222, undefined, t111710, uint32_t(3)); })); }));
(void)(x_52888 = ({ Value t111713 = x_52888; add(t111713, Value((({ Value t111712 = u_52889; (num(t111712) * G.STEP2_808); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// strip 22748
Value w7932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_52900 = c[0]; Value t1_52901 = c[1]; Value o_52902 = c[2]; 
Value a2_52903 = get(self, NM(1433), SITE(74410)); Value i_52904 = ({ const Value t111718[] = {Value(Jround((num(t0_52900) / G.STEP2_808))), Value(0.0), Value(G.SEE_809)}; call(G.clamp4_222, undefined, t111718, uint32_t(3)); }); Value j_52905 = ({ const Value t111719[] = {Value(std::ceil((num(t1_52901) / G.STEP2_808))), i_52904, Value(G.SEE_809)}; call(G.clamp4_222, undefined, t111719, uint32_t(3)); });
double lo_52906 = 99.0; double hi_52907 = (-99.0);
{ Value k_52913 = i_52904;
for (; less(k_52913, j_52905, 2); (k_52913 = Value((num(k_52913) + 1.0)))) {
{
(void)(lo_52906 = ({ double t111721 = lo_52906; Jmin(t111721, num(element(a2_52903, k_52913))); }));
(void)(hi_52907 = ({ double t111722 = hi_52907; Jmax(t111722, num(element(a2_52903, k_52913))); }));
}
} }
if (truthy(({ const Value t111729 = ({ const Value t111723 = o_52902; !truthy(t111723) ? t111723 : Value(less(get(o_52902, NM(114), SITE(74411)), Value(0.0), 1)); }); !truthy(t111729) ? t111729 : Value((less(t0_52900, Value(1.2), 0) || (std::fabs(({ Value t111728 = ({ const Value t111724 = self; ({ const Value t111725[] = {get(self, NM(519), SITE(74412))}; invoke(t111724, NM(8), SITE(74413), t111725, uint32_t(1)); }); }); (num(t111728) - num(({ const Value t111726 = self; ({ const Value t111727[] = {get(self, NM(2737), SITE(74414))}; invoke(t111726, NM(8), SITE(74415), t111727, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_52914 = ({ const Value t111730 = self; ({ const Value t111731[] = {get(self, NM(519), SITE(74416))}; invoke(t111730, NM(8), SITE(74417), t111731, uint32_t(1)); }); });
(void)(lo_52906 = ({ double t111732 = lo_52906; Jmin(Jmin(t111732, num(g_52914)), Jmax(num(element(a2_52903, 0.0)), num(g_52914))); }));
(void)(hi_52907 = ({ double t111733 = hi_52907; Jmax(Jmax(t111733, num(g_52914)), Jmin(num(element(a2_52903, 0.0)), num(g_52914))); }));
}
}
Value h4_52908 = ({ const Value t111734[] = {get(self, NM(830), SITE(74418))}; call(G.halfOf_800, undefined, t111734, uint32_t(1)); }); Value q2_52909 = get(get(self, NM(830), SITE(74419)), NM(467), SITE(74420)); Value z_52910 = ({ const Value t111735 = get(get(self, NM(830), SITE(74421)), NM(4), SITE(74422)); ({ const Value t111736[] = {(truthy(o_52902) ? get(o_52902, NM(77), SITE(74423)) : get(get(self, NM(830), SITE(74424)), NM(77), SITE(74425)))}; invoke(t111735, NM(116), SITE(74426), t111736, uint32_t(1)); }); }); double e_52911 = (truthy(({ const Value t111743 = ({ const Value t111741 = o_52902; !truthy(t111741) ? t111741 : Value(!equal(get(self, NM(135), SITE(74431)), null)); }); !truthy(t111743) ? t111743 : Value(({ double t111742 = lo_52906; (t111742 > (num(get(q2_52909, NM(115), SITE(74432))) - 0.5)); })); })) ? ({ Value t111740 = ({ double t111739 = ({ double t111738 = G.LANE_229; (t111738 * ({ Value t111737 = get(z_52910, NM(115), SITE(74427)); (num(t111737) - num(get(q2_52909, NM(115), SITE(74428)))); })); }); add(Value(t111739), get(z_52910, NM(1308), SITE(74429))); }); (num(t111740) - num(get(q2_52909, NM(1308), SITE(74430)))); }) : 0.0);
double off3_52912 = (({ Value t111744 = get(get(self, NM(830), SITE(74433)), NM(79), SITE(74434)); less(t111744, Value(Jmax((num(t1_52901) * num(get(get(self, NM(830), SITE(74435)), NM(167), SITE(74436)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1345), {Value((((({ double t111746 = G.OURS_230; (t111746 + ({ double t111745 = G.LANE_229; (t111745 * lo_52906); })); }) - num(h4_52908)) + e_52911) - off3_52912)), add(add(Value(({ double t111748 = G.OURS_230; (t111748 + ({ double t111747 = G.LANE_229; (t111747 * hi_52907); })); })), h4_52908), Value(e_52911)), t1_52901});
}
// walls 23638
Value w8003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53350 = c[0]; Value v_53351 = c[1]; Value t113153 = c[2]; if (t113153.undef()) t113153 = ({ const Value t113154 = get(self, NM(4), SITE(75932)); ({ const Value t113155[] = {s2_53350}; invoke(t113154, NM(116), SITE(75933), t113155, uint32_t(1)); }); }); Value q2_53352 = t113153; 
Value W8_53353 = get(self, NM(80), SITE(75934)); double d_53354 = (less(v_53351, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_53355 = (70.0 + (std::fabs(num(v_53351)) * 3.5));
bool near13_53356 = false;
{ double x_53360 = (-80.0);
for (; ((x_53360 <= ahead3_53355) && !near13_53356); (void)(x_53360 = (x_53360 + 10.0))) {
(void)(near13_53356 = !!truthy(get(({ const Value t113157 = W8_53353; ({ const Value t113158[] = {add(s2_53350, Value((d_53354 * x_53360)))}; invoke(t113157, NM(53), SITE(75935), t113158, uint32_t(1)); }); }), NM(453), SITE(75936))));
} }
if (!near13_53356) {
return null;
}
Value a2_53357 = ({ const Value t113159[] = {q2_53352}; call(G.nearOf_239, undefined, t113159, uint32_t(1)); }); Value b_53358 = ({ const Value t113160[] = {q2_53352}; call(G.farOf_240, undefined, t113160, uint32_t(1)); });
for (Walk t113161(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_53351))), Value((std::fabs(num(v_53351)) * 2.2))})); t113161.next();) { Value x_53361 = t113161.now();
{
Value p_53362 = ({ const Value t113162 = get(self, NM(4), SITE(75937)); ({ const Value t113163[] = {add(s2_53350, Value((d_53354 * num(x_53361))))}; invoke(t113162, NM(116), SITE(75938), t113163, uint32_t(1)); }); });
(void)(a2_53357 = Value(({ Value t113165 = a2_53357; Jmax(num(t113165), num(({ const Value t113164[] = {p_53362}; call(G.nearOf_239, undefined, t113164, uint32_t(1)); }))); })));
(void)(b_53358 = Value(({ Value t113167 = b_53358; Jmin(num(t113167), num(({ const Value t113166[] = {p_53362}; call(G.farOf_240, undefined, t113166, uint32_t(1)); }))); })));
}
}
Value h4_53359 = add(({ const Value t113168[] = {self}; call(G.halfOf_800, undefined, t113168, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_53357)) - num(h4_53359))) / 2.4))), Value(Jmax(0.0, num(({ const Value t113169 = get(self, NM(552), SITE(75939)); ({ const Value t113170[] = {Value((((num(b_53358) - 30.0) - num(h4_53359)) / 3.7)), q2_53352}; invoke(t113169, NM(924), SITE(75940), t113170, uint32_t(2)); }); }))))});
}
// drive 24924
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value t_53784 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t114633[] = {Value((num(t_53784) * 5.0))}; call(G.sin2_846, undefined, t114633, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t114634[] = {Value((num(t_53784) * 0.8))}; call(G.sin2_846, undefined, t114634, uint32_t(1)); }))))});
}
// catch 25012
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value t_53846 = c[0]; 
return made(SHAPE(1394), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t114742[] = {Value((num(t_53846) * 3.0))}; call(G.sin2_846, undefined, t114742, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// gun 25053
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value t_53875 = c[0]; 
return made(SHAPE(1373), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t114797[] = {Value((num(t_53875) * 60.0))}; call(G.sin2_846, undefined, t114797, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t114798[] = {Value((num(t_53875) * 70.0))}; call(G.sin2_846, undefined, t114798, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// gunup 25054
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value t_53876 = c[0]; 
return made(SHAPE(1405), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t114799[] = {Value((num(t_53876) * 70.0))}; call(G.sin2_846, undefined, t114799, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// overone 25056
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value t_53878 = c[0]; 
return made(SHAPE(1364), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t114801[] = {Value((num(t_53878) * 5.0))}; call(G.sin2_846, undefined, t114801, uint32_t(1)); }))))), Value(0.47)}), G.E_860, Value((-0.4))});
}
// DRESS 29561
Value w8303(const Call& c) { (void)c;     Value q__54463 = c[0]; 
return Value(!!truthy(({ const Value t115864 = ({ const Value t115863 = ({ const Value t115862 = q__54463; !truthy(t115862) ? t115862 : get(q__54463, NM(182), SITE(78360)); }); !truthy(t115863) ? t115863 : get(q__54463, NM(221), SITE(78361)); }); !truthy(t115864) ? t115864 : Value(less(get(q__54463, NM(428), SITE(78362)), Value(1.1), 0)); })));
}
// front 30374
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54601 = c[0]; Value T4_54602 = c[1]; Value L3_54603 = c[2]; 
for (Walk t116413(L3_54603); t116413.next();) { const Value t116414 = listOf(t116413.now()); Value k_54604 = element(t116414, 0.0); Value x_54605 = element(t116414, 1.0);
{
if (equal(k_54604, TX(1608))) {
{
(void)({ const Value t116415 = B12_54601; ({ const Value t116416[] = {x_54605, Value(0.0), Value(1.3), Value(1.9), ({ const Value t116417 = T4_54602; ({ const Value t116418[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t116417, NM(633), SITE(78818), t116418, uint32_t(1)); }); })}; invoke(t116415, NM(214), SITE(78819), t116416, uint32_t(5)); }); });
(void)({ const Value t116419 = B12_54601; ({ const Value t116420[] = {add(x_54605, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t116421 = T4_54602; ({ const Value t116422[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t116421, NM(633), SITE(78820), t116422, uint32_t(1)); }); }), Value(false)}; invoke(t116419, NM(214), SITE(78821), t116420, uint32_t(6)); }); });
(void)({ const Value t116423 = B12_54601; ({ const Value t116424[] = {TX(6715), add(x_54605, Value(0.65)), Value(1.48), Value(0.3), TX(6716), Value(700.0), TX(11)}; invoke(t116423, NM(37), SITE(78822), t116424, uint32_t(7)); }); });
}
} else {
if (equal(k_54604, TX(4817))) {
{
(void)({ const Value t116425 = B12_54601; ({ const Value t116426[] = {x_54605, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t116425, NM(214), SITE(78823), t116426, uint32_t(5)); }); });
{ double e_54606 = 0.0;
for (; (e_54606 < 2.0); (e_54606 = (e_54606 + 1.0))) {
{ double q2_54607 = 0.0;
for (; (q2_54607 < 4.0); (q2_54607 = (q2_54607 + 1.0))) {
(void)({ const Value t116429 = B12_54601; ({ const Value t116430[] = {({ Value t116431 = add(x_54605, Value(0.08)); add(t116431, Value((q2_54607 * 0.35))); }), Value((0.06 + (e_54606 * 0.58))), Value(0.28), Value(0.46), ({ const Value t116432 = T4_54602; ({ const Value t116433[] = {(truthy(e_54606) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t116432, NM(633), SITE(78824), t116433, uint32_t(1)); }); }), Value(false)}; invoke(t116429, NM(214), SITE(78825), t116430, uint32_t(6)); }); });
} }
} }
(void)({ const Value t116434 = B12_54601; ({ const Value t116435[] = {listed({listed({listed({x_54605, Value(0.6)}), listed({add(x_54605, Value(1.5)), Value(0.6)})})})}; invoke(t116434, NM(246), SITE(78826), t116435, uint32_t(1)); }); });
}
} else {
if (equal(k_54604, TX(641))) {
{
(void)({ const Value t116436 = B12_54601; ({ const Value t116437[] = {x_54605, Value(0.0), Value(0.8), Value(1.25), ({ const Value t116438 = T4_54602; ({ const Value t116439[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t116438, NM(633), SITE(78827), t116439, uint32_t(1)); }); })}; invoke(t116436, NM(214), SITE(78828), t116437, uint32_t(5)); }); });
{ double e_54608 = 0.0;
for (; (e_54608 < 3.0); (e_54608 = (e_54608 + 1.0))) {
(void)({ const Value t116441 = B12_54601; ({ const Value t116442[] = {add(x_54605, Value(0.08)), Value((0.18 + (e_54608 * 0.36))), Value(0.64), Value(0.28), ({ const Value t116443 = T4_54602; ({ const Value t116444[] = {(truthy(double(i32(e_54608) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t116443, NM(633), SITE(78829), t116444, uint32_t(1)); }); }), Value(false)}; invoke(t116441, NM(214), SITE(78830), t116442, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_54604, TX(6717))) {
{
(void)({ const Value t116445 = B12_54601; ({ const Value t116446[] = {x_54605, Value(0.0), Value(0.6), Value(0.38), ({ const Value t116447 = T4_54602; ({ const Value t116448[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t116447, NM(633), SITE(78831), t116448, uint32_t(1)); }); })}; invoke(t116445, NM(214), SITE(78832), t116446, uint32_t(5)); }); });
{ double q2_54609 = 0.0;
for (; (q2_54609 < 5.0); (q2_54609 = (q2_54609 + 1.0))) {
(void)({ const Value t116450 = B12_54601; ({ const Value t116451[] = {({ Value t116452 = add(x_54605, Value(0.05)); add(t116452, Value((q2_54609 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_54609) & i32(1.0))))), Value(0.1), ({ const Value t116453 = T4_54602; ({ const Value t116454[] = {(truthy(Jmod(q2_54609, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t116455 = T4_54602; ({ const Value t116456[] = {Value(80.0)}; invoke(t116455, NM(126), SITE(78833), t116456, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t116453, NM(633), SITE(78834), t116454, uint32_t(1)); }); })}; invoke(t116450, NM(231), SITE(78835), t116451, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_54604, TX(930))) {
{
(void)({ const Value t116457 = B12_54601; ({ const Value t116458[] = {x_54605, Value(0.0), Value(0.42), Value(0.85), ({ const Value t116459 = T4_54602; ({ const Value t116460[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t116459, NM(633), SITE(78836), t116460, uint32_t(1)); }); })}; invoke(t116457, NM(214), SITE(78837), t116458, uint32_t(5)); }); });
(void)({ const Value t116461 = B12_54601; ({ const Value t116462[] = {Value((num(x_54605) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t116463 = T4_54602; ({ const Value t116464[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t116463, NM(633), SITE(78838), t116464, uint32_t(1)); }); })}; invoke(t116461, NM(214), SITE(78839), t116462, uint32_t(5)); }); });
}
} else {
if (equal(k_54604, TX(6718))) {
{
(void)({ const Value t116465 = B12_54601; ({ const Value t116466[] = {x_54605, Value(0.0), Value(0.95), Value(1.85), ({ const Value t116467 = T4_54602; ({ const Value t116468[] = {get(T4_54602, NM(867), SITE(78840))}; invoke(t116467, NM(633), SITE(78841), t116468, uint32_t(1)); }); })}; invoke(t116465, NM(214), SITE(78842), t116466, uint32_t(5)); }); });
(void)({ const Value t116469 = B12_54601; ({ const Value t116470[] = {add(x_54605, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t116471 = T4_54602; ({ const Value t116472[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t116471, NM(633), SITE(78843), t116472, uint32_t(1)); }); }), Value(false)}; invoke(t116469, NM(214), SITE(78844), t116470, uint32_t(6)); }); });
{ double e_54610 = 0.0;
for (; (e_54610 < 3.0); (e_54610 = (e_54610 + 1.0))) {
{ double q2_54611 = 0.0;
for (; (q2_54611 < 3.0); (q2_54611 = (q2_54611 + 1.0))) {
(void)({ const Value t116475 = B12_54601; ({ const Value t116476[] = {({ Value t116477 = add(x_54605, Value(0.14)); add(t116477, Value((q2_54611 * 0.17))); }), Value((0.64 + (e_54610 * 0.33))), Value(0.11), Value(0.22), ({ const Value t116478 = T4_54602; ({ const Value t116479[] = {({ Value t116481 = G.GOODS2_1062; element(t116481, Jmod(({ double t116480 = (e_54610 * 3.0); (t116480 + q2_54611); }), 7.0)); })}; invoke(t116478, NM(633), SITE(78845), t116479, uint32_t(1)); }); }), Value(false)}; invoke(t116475, NM(214), SITE(78846), t116476, uint32_t(6)); }); });
} }
} }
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
// roofTop 30419
Value w8356(const Call& c) { (void)c;     Value id_54617 = c[0]; Value i_54618 = c[1]; Value front6_54619 = c[2]; 
return Value(function(w8357, "", 1, {front6_54619, id_54617, i_54618}, 2));
}
// seats 33904
Value w8462(const Call& c) { Globals& G = *now_; (void)c;     Value T4_55001 = c[0]; 
return listed({listed({Value(({ Value t117981 = get(T4_55001, NM(7), SITE(80187)); (num(t117981) - G.SEAT_1083); })), Value((G.TZ_1084 - 0.04)), Value(1.0)}), listed({({ Value t117982 = get(T4_55001, NM(7), SITE(80188)); add(t117982, Value(G.SEAT_1083)); }), Value((G.TZ_1084 - 0.04)), Value((-1.0))}), listed({Value((({ Value t117983 = get(T4_55001, NM(7), SITE(80189)); (num(t117983) - G.SEAT_1083); }) - 0.16)), Value((G.TZ_1084 + 0.42)), Value(1.0)}), listed({add(({ Value t117984 = get(T4_55001, NM(7), SITE(80190)); add(t117984, Value(G.SEAT_1083)); }), Value(0.16)), Value((G.TZ_1084 + 0.42)), Value((-1.0))})});
}
// meal 33906
Value w8463(const Call& c) { (void)c;     Value t117985 = c[0]; if (t117985.undef()) t117985 = Value(object()); Value o_55002 = t117985; 
return Value(function(w8464, "", 1, {o_55002}, 0));
}
// function 35520
static Sleeper g8498(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55098 = c[0]; 
Value a2_55099 = ({ const Value t118494 = S37_55098; ({ const Value t118495[] = {TX(684), TX(12)}; invoke(t118494, NM(920), SITE(80562), t118495, uint32_t(2)); }); }); Value b_55100 = ({ const Value t118496 = S37_55098; ({ const Value t118497[] = {TX(684), TX(9)}; invoke(t118496, NM(920), SITE(80563), t118497, uint32_t(2)); }); }); Value d_55101 = ({ const Value t118498 = S37_55098; ({ const Value t118499[] = {({ const Value t118500[] = {S37_55098}; call(G.breed_1130, undefined, t118500, uint32_t(1)); }), a2_55099}; invoke(t118498, NM(921), SITE(80564), t118499, uint32_t(2)); }); }); Value e_55102 = ({ const Value t118501 = S37_55098; ({ const Value t118502[] = {({ const Value t118503[] = {S37_55098}; call(G.breed_1130, undefined, t118503, uint32_t(1)); }), b_55100}; invoke(t118501, NM(921), SITE(80565), t118502, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118504 = S37_55098; ({ const Value t118505[] = {({ const Value t118506 = a2_55099; ({ const Value t118507[] = {Value((num(get(S37_55098, NM(7), SITE(80566))) - 1.4)), get(S37_55098, NM(108), SITE(80567))}; invoke(t118506, NM(918), SITE(80568), t118507, uint32_t(2)); }); }), ({ const Value t118508 = b_55100; ({ const Value t118509[] = {add(get(S37_55098, NM(7), SITE(80569)), Value(1.4)), get(S37_55098, NM(108), SITE(80570))}; invoke(t118508, NM(918), SITE(80571), t118509, uint32_t(2)); }); })}; invoke(t118504, NM(270), SITE(80572), t118505, uint32_t(2)); }); })});
(void)({ const bool t118511 = ({ const bool t118510 = true; set(e_55102, NM(923), Value(t118510), SITE(80573)); t118510; }); set(d_55101, NM(923), Value(t118511), SITE(80574)); t118511; });
Value D9_55103 = add(({ const Value t118512 = S37_55098; ({ const Value t118513[] = {d_55101}; invoke(t118512, NM(345), SITE(80575), t118513, uint32_t(1)); }); }), Value(0.08)); Value F6_55104 = add(({ const Value t118514 = S37_55098; ({ const Value t118515[] = {e_55102}; invoke(t118514, NM(345), SITE(80576), t118515, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t118516 = S37_55098; ({ const Value t118517[] = {({ const Value t118518 = d_55101; ({ const Value t118519[] = {Value((num(get(S37_55098, NM(7), SITE(80577))) - num(D9_55103))), Value((num(get(S37_55098, NM(108), SITE(80578))) - 0.5))}; invoke(t118518, NM(918), SITE(80579), t118519, uint32_t(2)); }); }), ({ const Value t118520 = e_55102; ({ const Value t118521[] = {add(get(S37_55098, NM(7), SITE(80580)), F6_55104), Value((num(get(S37_55098, NM(108), SITE(80581))) - 0.5))}; invoke(t118520, NM(918), SITE(80582), t118521, uint32_t(2)); }); })}; invoke(t118516, NM(270), SITE(80583), t118517, uint32_t(2)); }); })});
(void)({ const double t118522 = 1.0; set(d_55101, NM(114), Value(t118522), SITE(80584)); t118522; });
(void)({ const double t118523 = (-1.0); set(e_55102, NM(114), Value(t118523), SITE(80585)); t118523; });
(void)({ const double t118525 = ({ const double t118524 = 0.4; set(e_55102, NM(761), Value(t118524), SITE(80586)); t118524; }); set(d_55101, NM(761), Value(t118525), SITE(80587)); t118525; });
(void)({ const Value t118526[] = {S37_55098, d_55101, Value((-22.0))}; call(G.bark_1131, undefined, t118526, uint32_t(3)); });
Value q2_55105 = ({ const Value t118527 = S37_55098; ({ const Value t118528[] = {({ const Value t118529[] = {S37_55098, a2_55099, b_55100, ({ const Value t118530 = S37_55098; ({ const Value t118531[] = {Value(9.0), Value(18.0)}; invoke(t118530, NM(115), SITE(80588), t118531, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t118529, uint32_t(4)); })}; invoke(t118527, NM(317), SITE(80589), t118528, uint32_t(1)); }); });
{ double i_55106 = 0.0;
for (; (i_55106 < 3.0); (i_55106 = (i_55106 + 1.0))) {
{
(void)(co_await Each{({ const Value t118533 = S37_55098; ({ const Value t118534[] = {({ const Value t118535 = S37_55098; ({ const Value t118536[] = {Value(1.0), Value(3.0)}; invoke(t118535, NM(115), SITE(80590), t118536, uint32_t(2)); }); })}; invoke(t118533, NM(856), SITE(80591), t118534, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118537 = S37_55098; ({ const Value t118538[] = {({ const Value t118539 = d_55101; ({ const Value t118540[] = {({ Value t118541 = get(S37_55098, NM(7), SITE(80592)); add(t118541, (truthy(double(i32(i_55106) & i32(1.0))) ? Value((-num(D9_55103))) : D9_55103)); }), Value((num(get(S37_55098, NM(108), SITE(80593))) - 0.5))}; invoke(t118539, NM(918), SITE(80594), t118540, uint32_t(2)); }); }), ({ const Value t118542 = e_55102; ({ const Value t118543[] = {({ Value t118544 = get(S37_55098, NM(7), SITE(80595)); add(t118544, (truthy(double(i32(i_55106) & i32(1.0))) ? F6_55104 : Value((-num(F6_55104))))); }), Value((num(get(S37_55098, NM(108), SITE(80596))) - 0.9))}; invoke(t118542, NM(918), SITE(80597), t118543, uint32_t(2)); }); })}; invoke(t118537, NM(270), SITE(80598), t118538, uint32_t(2)); }); })});
(void)({ const double t118546 = (({ Value t118545 = get(d_55101, NM(7), SITE(80599)); less(t118545, get(e_55102, NM(7), SITE(80600)), 0); }) ? 1.0 : (-1.0)); set(d_55101, NM(114), Value(t118546), SITE(80601)); t118546; });
(void)({ const double t118547 = (-num(get(d_55101, NM(114), SITE(80602)))); set(e_55102, NM(114), Value(t118547), SITE(80603)); t118547; });
}
} }
(void)(co_await Each{({ const Value t118548 = S37_55098; ({ const Value t118549[] = {Value(function(w8499, "", 0, {q2_55105}, 2))}; invoke(t118548, NM(935), SITE(80604), t118549, uint32_t(1)); }); })});
(void)({ const double t118551 = ({ const double t118550 = 0.0; set(e_55102, NM(761), Value(t118550), SITE(80605)); t118550; }); set(d_55101, NM(761), Value(t118551), SITE(80606)); t118551; });
(void)({ const bool t118553 = ({ const bool t118552 = false; set(e_55102, NM(923), Value(t118552), SITE(80607)); t118552; }); set(d_55101, NM(923), Value(t118553), SITE(80608)); t118553; });
(void)(co_await Each{({ const Value t118554 = S37_55098; ({ const Value t118555[] = {({ const Value t118556 = a2_55099; ({ const Value t118557[] = {Value(1.0)}; invoke(t118556, NM(924), SITE(80609), t118557, uint32_t(1)); }); }), ({ const Value t118558 = b_55100; ({ const Value t118559[] = {Value((-1.0))}; invoke(t118558, NM(924), SITE(80610), t118559, uint32_t(1)); }); })}; invoke(t118554, NM(270), SITE(80611), t118555, uint32_t(2)); }); })});
co_return undefined;
}
Value w8498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// who 37338
Value w8615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t120598 = c[0]; if (t120598.undef()) t120598 = TX(684); Value kind3_55472 = t120598; Value t120599 = c[1]; if (t120599.undef()) t120599 = Value(object()); Value o_55473 = t120599; 
Value N8_55474 = get(self, NM(939), SITE(82124)); Value P14_55475 = ({ Obj* t120600 = object(2); copyInto(t120600, G.CLOTH2_1171); copyInto(t120600, get(get(get(get(self, NM(873), SITE(82125)), NM(4), SITE(82126)), NM(78), SITE(82127)), NM(129), SITE(82128))); Value{t120600}; }); Value L3_55476 = get(N8_55474, NM(78), SITE(82129)); Value q2_55477 = Value(function(w8616, "q2", 1, {self}, 2)); bool warm15_55478 = less(get(N8_55474, NM(104), SITE(82130)), Value(21.0), 1); bool cold3_55479 = less(get(N8_55474, NM(104), SITE(82131)), Value(8.0), 0);
if (equal(kind3_55472, TX(684))) {
(void)(kind3_55472 = ({ const Value t120601 = self; ({ const Value t120602[] = {TX(672), TX(672), TX(886), TX(886), TX(39), TX(671), TX(718)}; invoke(t120601, NM(919), SITE(82132), t120602, uint32_t(7)); }); }));
}
Value she_55480 = ({ const Value t120606 = ({ const Value t120605 = ({ const Value t120603 = regex(TX(6751), ""); ({ const Value t120604[] = {kind3_55472}; invoke(t120603, NM(210), SITE(82133), t120604, uint32_t(1)); }); }); !truthy(t120605) ? t120605 : Value(!equal(kind3_55472, TX(679))); }); !truthy(t120606) ? t120606 : Value(!equal(kind3_55472, TX(759))); }); Value old3_55481 = ({ const Value t120607 = kind3_55472; ({ const Value t120608[] = {TX(39)}; invoke(t120607, NM(354), SITE(82134), t120608, uint32_t(1)); }); }); bool kid3_55482 = ((equal(kind3_55472, TX(944)) || equal(kind3_55472, TX(721))) || equal(kind3_55472, TX(1121)));
Value a2_55483 = made(SHAPE(1442), {({ const Value t120609[] = {(truthy(({ const bool t120614 = kid3_55482; t120614 ? Value(t120614) : ({ const bool t120613 = equal(L3_55476, TX(33)); !t120613 ? Value(t120613) : ({ const Value t120611 = self; ({ const Value t120612[] = {Value(0.5)}; invoke(t120611, NM(221), SITE(82137), t120612, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1172 : ({ const Value t120610 = get(P14_55475, NM(137), SITE(82135)); truthy(t120610) ? t120610 : get(G.CLOTH2_1171, NM(137), SITE(82136)); }))}; call(q2_55477, undefined, t120609, uint32_t(1)); }), ({ const Value t120615[] = {({ const Value t120616 = get(P14_55475, NM(131), SITE(82138)); truthy(t120616) ? t120616 : get(G.CLOTH2_1171, NM(131), SITE(82139)); })}; call(q2_55477, undefined, t120615, uint32_t(1)); }), (truthy(old3_55481) ? ({ const Value t120617 = self; ({ const Value t120618[] = {TX(63), TX(6752), TX(6753)}; invoke(t120617, NM(919), SITE(82140), t120618, uint32_t(3)); }); }) : ({ const Value t120619[] = {({ const Value t120620 = get(P14_55475, NM(132), SITE(82141)); truthy(t120620) ? t120620 : get(G.CLOTH2_1171, NM(132), SITE(82142)); })}; call(q2_55477, undefined, t120619, uint32_t(1)); })), ({ const Value t120621[] = {({ const Value t120622 = get(P14_55475, NM(133), SITE(82143)); truthy(t120622) ? t120622 : get(G.CLOTH2_1171, NM(133), SITE(82144)); })}; call(q2_55477, undefined, t120621, uint32_t(1)); }), ({ const Value t120623 = self; ({ const Value t120624[] = {TX(64), TX(65), TX(66)}; invoke(t120623, NM(919), SITE(82145), t120624, uint32_t(3)); }); })});
if ((warm15_55478 && !truthy(old3_55481))) {
{
(void)({ const double t120625 = 1.0; set(a2_55483, NM(140), Value(t120625), SITE(82146)); t120625; });
if (truthy(({ const Value t120626 = self; ({ const Value t120627[] = {Value((equal(L3_55476, TX(33)) ? 0.75 : ((equal(L3_55476, TX(35)) || equal(L3_55476, TX(42))) ? 0.45 : 0.3)))}; invoke(t120626, NM(221), SITE(82147), t120627, uint32_t(1)); }); }))) {
(void)({ const double t120628 = 1.0; set(a2_55483, NM(141), Value(t120628), SITE(82148)); t120628; });
}
}
}
if (cold3_55479) {
{
if (truthy(({ const Value t120629 = self; ({ const Value t120630[] = {Value(0.6)}; invoke(t120629, NM(221), SITE(82149), t120630, uint32_t(1)); }); }))) {
{
(void)({ const double t120631 = 3.0; set(a2_55483, NM(143), Value(t120631), SITE(82150)); t120631; });
(void)({ const Value t120633 = ({ const Value t120632[] = {G.BRIGHT2_1172}; call(q2_55477, undefined, t120632, uint32_t(1)); }); set(a2_55483, NM(144), t120633, SITE(82151)); t120633; });
}
}
(void)({ const double t120634 = 0.25; set(a2_55483, NM(142), Value(t120634), SITE(82152)); t120634; });
}
}
if (truthy(she_55480)) {
{
(void)({ const double t120637 = 1.0; put(a2_55483, ({ const Value t120635 = self; ({ const Value t120636[] = {TX(67), TX(160), TX(69), TX(67)}; invoke(t120635, NM(919), SITE(82153), t120636, uint32_t(4)); }); }), Value(t120637)); t120637; });
if (truthy(({ const Value t120638 = self; ({ const Value t120639[] = {Value((equal(L3_55476, TX(53)) ? 0.7 : 0.35))}; invoke(t120638, NM(221), SITE(82154), t120639, uint32_t(1)); }); }))) {
{
(void)({ const Value t120642 = ({ const Value t120640 = self; ({ const Value t120641[] = {Value(0.55), Value(1.05)}; invoke(t120640, NM(115), SITE(82155), t120641, uint32_t(2)); }); }); set(a2_55483, NM(138), t120642, SITE(82156)); t120642; });
(void)({ const double t120643 = 0.0; set(a2_55483, NM(141), Value(t120643), SITE(82157)); t120643; });
(void)({ const Value t120646 = ({ const Value t120644[] = {((equal(L3_55476, TX(53)) || warm15_55478) ? G.BRIGHT2_1172 : ({ const Value t120645 = get(P14_55475, NM(131), SITE(82158)); truthy(t120645) ? t120645 : get(G.CLOTH2_1171, NM(131), SITE(82159)); }))}; call(q2_55477, undefined, t120644, uint32_t(1)); }); set(a2_55483, NM(131), t120646, SITE(82160)); t120646; });
}
}
}
} else {
{
if (truthy(({ const Value t120650 = ({ const Value t120649 = ({ const Value t120647 = self; ({ const Value t120648[] = {Value(0.22)}; invoke(t120647, NM(221), SITE(82161), t120648, uint32_t(1)); }); }); !truthy(t120649) ? t120649 : Value(!kid3_55482); }); !truthy(t120650) ? t120650 : Value(!equal(kind3_55472, TX(718))); }))) {
(void)({ const double t120651 = 1.0; set(a2_55483, NM(139), Value(t120651), SITE(82162)); t120651; });
}
if (truthy(({ const Value t120654 = ({ const Value t120652 = self; ({ const Value t120653[] = {Value((truthy(old3_55481) ? 0.5 : 0.12))}; invoke(t120652, NM(221), SITE(82163), t120653, uint32_t(1)); }); }); !truthy(t120654) ? t120654 : Value(!kid3_55482); }))) {
(void)({ const double t120655 = 1.0; set(a2_55483, NM(666), Value(t120655), SITE(82164)); t120655; });
}
if (truthy(({ const Value t120658 = ({ const Value t120656 = self; ({ const Value t120657[] = {Value(0.18)}; invoke(t120656, NM(221), SITE(82165), t120657, uint32_t(1)); }); }); !truthy(t120658) ? t120658 : Value(!kid3_55482); }))) {
(void)({ const Value t120661 = ({ const Value t120659 = self; ({ const Value t120660[] = {Value(0.4), Value(1.0)}; invoke(t120659, NM(115), SITE(82166), t120660, uint32_t(2)); }); }); set(a2_55483, NM(142), t120661, SITE(82167)); t120661; });
}
}
}
if (kid3_55482) {
(void)({ const Value t120664 = (equal(kind3_55472, TX(1121)) ? Value(0.5) : ({ const Value t120662 = self; ({ const Value t120663[] = {Value(0.6), Value(0.76)}; invoke(t120662, NM(115), SITE(82168), t120663, uint32_t(2)); }); })); set(a2_55483, NM(135), t120664, SITE(82169)); t120664; });
} else {
if (equal(kind3_55472, TX(718))) {
(void)({ const double t120665 = 0.93; set(a2_55483, NM(135), Value(t120665), SITE(82170)); t120665; });
} else {
(void)({ const double t120669 = ({ double t120668 = (truthy(she_55480) ? 0.94 : 1.0); (t120668 * num(({ const Value t120666 = self; ({ const Value t120667[] = {Value(0.96), Value(1.05)}; invoke(t120666, NM(115), SITE(82171), t120667, uint32_t(2)); }); }))); }); set(a2_55483, NM(135), Value(t120669), SITE(82172)); t120669; });
}
}
if (truthy(old3_55481)) {
{
(void)({ const double t120670 = 0.8; set(a2_55483, NM(948), Value(t120670), SITE(82173)); t120670; });
if (truthy(({ const Value t120671 = self; ({ const Value t120672[] = {Value(0.35)}; invoke(t120671, NM(221), SITE(82174), t120672, uint32_t(1)); }); }))) {
(void)({ const Value t120673 = TX(6714); set(a2_55483, NM(57), t120673, SITE(82175)); t120673; });
}
}
}
if (truthy(({ const bool t120676 = !truthy(get(a2_55483, NM(143), SITE(82176))); !t120676 ? Value(t120676) : ({ const Value t120674 = self; ({ const Value t120675[] = {Value((warm15_55478 ? 0.3 : 0.14))}; invoke(t120674, NM(221), SITE(82177), t120675, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t120686 = (truthy(({ const bool t120685 = equal(L3_55476, TX(34)); !t120685 ? Value(t120685) : ({ const Value t120683 = self; ({ const Value t120684[] = {Value(0.5)}; invoke(t120683, NM(221), SITE(82180), t120684, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t120682 = equal(L3_55476, TX(70)); !t120682 ? Value(t120682) : ({ const Value t120680 = self; ({ const Value t120681[] = {Value(0.5)}; invoke(t120680, NM(221), SITE(82179), t120681, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t120679 = equal(L3_55476, TX(53)); !t120679 ? Value(t120679) : she_55480; })) ? Value(8.0) : ({ const Value t120677 = self; ({ const Value t120678[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t120677, NM(919), SITE(82178), t120678, uint32_t(3)); }); })))); set(a2_55483, NM(143), t120686, SITE(82181)); t120686; });
(void)({ const Value t120690 = (equal(get(a2_55483, NM(143), SITE(82184)), Value(6.0)) ? TX(71) : (equal(get(a2_55483, NM(143), SITE(82183)), Value(5.0)) ? ({ const Value t120687 = self; ({ const Value t120688[] = {TX(1017), TX(6754), TX(431)}; invoke(t120687, NM(919), SITE(82182), t120688, uint32_t(3)); }); }) : ({ const Value t120689[] = {G.BRIGHT2_1172}; call(q2_55477, undefined, t120689, uint32_t(1)); }))); set(a2_55483, NM(144), t120690, SITE(82185)); t120690; });
}
}
if (truthy(({ const bool t120693 = (less(get(N8_55474, NM(104), SITE(82186)), Value(17.0), 1) && !truthy(get(N8_55474, NM(203), SITE(82187)))); !t120693 ? Value(t120693) : ({ const Value t120691 = self; ({ const Value t120692[] = {Value(((equal(L3_55476, TX(33)) || equal(L3_55476, TX(34))) ? 0.4 : 0.12))}; invoke(t120691, NM(221), SITE(82188), t120692, uint32_t(1)); }); }); }))) {
(void)({ const double t120694 = 1.0; set(a2_55483, NM(667), Value(t120694), SITE(82189)); t120694; });
}
Value J4_55484 = ({ Value t120715 = made(SHAPE(1443), {made(SHAPE(1444), {TX(1330), Value(4.0), TX(2190), Value(1.0), ({ const Value t120695 = self; ({ const Value t120696[] = {Value(0.0), Value(0.5)}; invoke(t120695, NM(919), SITE(82190), t120696, uint32_t(2)); }); })}), made(SHAPE(1445), {TX(6755), Value(1.0), TX(6756), (truthy(({ const Value t120697 = self; ({ const Value t120698[] = {Value(0.4)}; invoke(t120697, NM(221), SITE(82191), t120698, uint32_t(1)); }); })) ? TX(1228) : Value(0.0)), Value(1.0)}), made(SHAPE(1446), {TX(80), TX(80), Value(8.0), TX(6757)}), made(SHAPE(1447), {TX(74), TX(74), Value(1.0), TX(6758), Value(1.02)}), made(SHAPE(1448), {({ const Value t120699 = self; ({ const Value t120700[] = {Value(0.5), Value(1.0)}; invoke(t120699, NM(115), SITE(82192), t120700, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t120701 = self; ({ const Value t120702[] = {Value(0.4)}; invoke(t120701, NM(221), SITE(82193), t120702, uint32_t(1)); }); })) ? TX(6759) : Value(0.0)), Value((truthy(({ const Value t120703 = self; ({ const Value t120704[] = {Value(0.6)}; invoke(t120703, NM(221), SITE(82194), t120704, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1449), {TX(565), TX(6760), ({ const Value t120705 = self; ({ const Value t120706[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t120705, NM(919), SITE(82195), t120706, uint32_t(3)); }); }), ({ const Value t120707 = self; ({ const Value t120708[] = {Value(0.0), Value(0.6)}; invoke(t120707, NM(919), SITE(82196), t120708, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t120709 = self; ({ const Value t120710[] = {Value(0.3)}; invoke(t120709, NM(221), SITE(82197), t120710, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1450), {TX(2413), TX(2413), TX(711), Value(0.0), Value(0.0), TX(5182)}), made(SHAPE(1451), {Value(5.0), ({ const Value t120711 = self; ({ const Value t120712[] = {TX(1017), TX(6754)}; invoke(t120711, NM(919), SITE(82198), t120712, uint32_t(2)); }); }), TX(84), TX(6736), TX(409), Value(0.0), Value(1.03)}), made(SHAPE(1452), {Value(1.0), TX(1143), TX(6761), Value(0.0), Value(0.0), Value(0.0), ({ const Value t120713 = self; ({ const Value t120714[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t120713, NM(919), SITE(82199), t120714, uint32_t(3)); }); })})}); element(t120715, kind3_55472); });
return ({ Obj* t120716 = object(5); t120716->put(NM(56), kind3_55472); t120716->put(NM(136), she_55480); copyInto(t120716, a2_55483); copyInto(t120716, J4_55484); copyInto(t120716, o_55473); Value{t120716}; });
}
// shut3 37573
Value f8653(Value x_55576, Value z_55577, Value L3_55565, Value a2_55562, Value w_55566, Value h4_55567) { Globals& G = *now_; 
return ({ const Value t121057 = ({ const Value t121055[] = {L3_55565, a2_55562, x_55576, z_55577, made(SHAPE(1439), {Value(false)})}; call(G.touch_6092, undefined, t121055, uint32_t(5)); }); truthy(t121057) ? t121057 : ({ const Value t121056[] = {L3_55565, x_55576, z_55577, Value((num(w_55566) * 0.8)), h4_55567}; call(G.deepIn_1158, undefined, t121056, uint32_t(5)); }); });
}
// function 37868
Value w8702(const Call& c) { (void)c;   const Value late3_55707 = c.fn->held_()[0];  Value q2_55722 = c[0]; 
return Value(!truthy(({ const Value t121522 = late3_55707; ({ const Value t121523[] = {q2_55722}; invoke(t121522, NM(57), SITE(82976), t121523, uint32_t(1)); }); })));
}
// alone 38047
Value w8739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55872 = c[0]; Value a2_55873 = c[1]; 
Value P14_55874 = get(self, NM(929), SITE(83253));
if (!truthy(P14_55874)) {
return undefined;
}
(void)({ Value t121850 = ({ Obj* t121837 = object(2); copyInto(t121837, K_55872); t121837->put(NM(873), self); Value{t121837}; }); Value t121851 = ({ const Value t121838 = K_55872; ({ const Value t121839[] = {({ Value t121840 = get(P14_55874, NM(77), SITE(83254)); add(t121840, get(a2_55873, NM(7), SITE(83255))); }), get(a2_55873, NM(108), SITE(83256))}; invoke(t121838, NM(296), SITE(83257), t121839, uint32_t(2)); }); }); Value t121852 = ({ const Value t121841 = K_55872; ({ const Value t121842[] = {({ Value t121847 = ({ const Value t121843 = get(K_55872, NM(119), SITE(83258)); ({ const Value t121844[] = {({ Value t121845 = get(P14_55874, NM(77), SITE(83259)); add(t121845, get(a2_55873, NM(7), SITE(83260))); })}; invoke(t121843, NM(40), SITE(83261), t121844, uint32_t(1)); }); }); add(t121847, ({ const Value t121846 = get(a2_55873, NM(635), SITE(83262)); truthy(t121846) ? t121846 : Value(0.0); })); }), get(a2_55873, NM(108), SITE(83263))}; invoke(t121841, NM(297), SITE(83264), t121842, uint32_t(2)); }); }); f1487(t121850, a2_55873, t121851, t121852, ({ Value t121849 = get(K_55872, NM(181), SITE(83265)); (num(t121849) / num(({ Value t121848 = get(a2_55873, NM(108), SITE(83266)); add(t121848, get(K_55872, NM(285), SITE(83267))); }))); })); });
return undefined;
}
// ice 38571
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value K_56457 = c[0]; Value a2_56458 = c[1]; Value x_56459 = c[2]; Value y_56460 = c[3]; Value m3_56461 = c[4]; 
return ({ const Value t122686 = ({ const Value t122685[] = {K_56457, a2_56458, x_56459, y_56460, m3_56461}; call(G.pen2_1186, undefined, t122685, uint32_t(5)); }); ({ const Value t122687[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t122688 = K_56457; ({ const Value t122689[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t122688, NM(233), SITE(83709), t122689, uint32_t(2)); }); }), Value(false)}; invoke(t122686, NM(82), SITE(83710), t122687, uint32_t(6)); }); });
}
// function 39034
Value w8847(const Call& c) { (void)c;     const Value t123325 = listOf(c[0]); Value x_56588 = element(t123325, 0.0); Value y_56589 = element(t123325, 1.0); Value a2_56590 = element(t123325, 2.0); Value b_56591 = element(t123325, 3.0); Value t123326 = element(t123325, 4.0); if (t123326.undef()) t123326 = Value(0.0); Value k_56592 = t123326; 
return glue({TX(1643), x_56588, TX(197), y_56589, TX(1525), add(Value((num(add(x_56588, a2_56590)) / 2.0)), k_56592), TX(197), Value((num(add(y_56589, b_56591)) / 2.0)), TX(197), a2_56590, TX(197), b_56591});
}
// function 41583
Value w8935(const Call& c) { (void)c;     Value q2_57007 = c[0]; 
return ({ const Value t124093 = q2_57007; invoke(t124093, NM(1056), SITE(84774), nullptr, uint32_t(0)); });
}
// function 41610
Value w8938(const Call& c) { (void)c;   const Value S37_57029 = c.fn->held_()[0];  Value q2_57030 = c[0]; Value n3_57031 = c[1]; 
return Value(!truthy(({ const Value t124156 = S37_57029; ({ const Value t124157[] = {n3_57031}; invoke(t124156, NM(57), SITE(84801), t124157, uint32_t(1)); }); })));
}
// function 44747
Value w8975(const Call& c) { (void)c;     Value a2_57155 = c[0]; 
return ({ const Value t124417 = ({ const Value t124415 = a2_57155; ({ const Value t124416[] = {TX(1)}; invoke(t124415, NM(20), SITE(84964), t124416, uint32_t(1)); }); }); ({ const Value t124418[] = {global(NM(1043), SITE(84965))}; invoke(t124417, NM(16), SITE(84966), t124418, uint32_t(1)); }); });
}
// rubyOf 44755
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57168 = c[0]; Value b_57169 = c[1]; 
return ({ const Value t124439 = G.RUBY_1319; const Value t124440 = add(q2_57168, b_57169); Value t124438 = element(t124439, t124440); if (t124438.none()) { t124438 = add(TX(1341), ({ const Value t124446 = ({ const Value t124444 = ({ Arr* t124441 = array(2); spread(t124441, ({ const Value t124442 = listed({q2_57168, b_57169}); ({ const Value t124443[] = {Value(function(w8983, "", 1, {}, 2))}; invoke(t124442, NM(16), SITE(84978), t124443, uint32_t(1)); }); })); t124441->push(Value(1.0)); const Value t124441r = call(G.ruby_1275, undefined, t124441->a, uint32_t(t124441->n)); keep(t124441); t124441r; }); ({ const Value t124445[] = {Value(function(w8985, "", 1, {}, 2))}; invoke(t124444, NM(16), SITE(84979), t124445, uint32_t(1)); }); }); ({ const Value t124447[] = {TX(2)}; invoke(t124446, NM(17), SITE(84980), t124447, uint32_t(1)); }); })); put(t124439, t124440, t124438); } t124438; });
}
// SIZE 46153
Value w9037(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1493;
}
// caliper 46162
Value w9046(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1506;
}
// throwN 46414
Value w9145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_57402 = num(c.fn->held_()[0]); const Value j_57395 = c.fn->held_()[1];  Value rate2_57446 = c[0]; Value e_57447 = c[1]; Value f3_57448 = c[2]; 
double u_57449 = (((num(rate2_57446) * G.CELL7_1340) / 100.0) * busy3_57402); Value n3_57450 = ({ const Value t125036[] = {add(Value(u_57449), ({ const Value t125037 = self; ({ const Value t125038[] = {add(Value(60.0), e_57447), j_57395}; invoke(t125037, NM(182), SITE(85331), t125038, uint32_t(2)); }); }))}; call(G.floor4_1344, undefined, t125036, uint32_t(1)); });
{ Box* i_57451 = box(Value(0.0));
for (bool t125039 = false;; t125039 = true) { if (t125039) { i_57451 = box(i_57451->v); (i_57451->v = Value((num(i_57451->v) + 1.0)));
 } if (!({ Value t125041 = i_57451->v; less(t125041, ({ const Value t125040[] = {n3_57450, Value(6.0)}; call(G.min9_1346, undefined, t125040, uint32_t(2)); }), 0); })) break;
(void)({ const Value t125042[] = {Value(function(w9146, "", 1, {e_57447, j_57395, Value(reinterpret_cast<uint64_t>(i_57451), 0), self}, 2)), i_57451->v}; call(f3_57448, undefined, t125042, uint32_t(2)); });
} }
return undefined;
}
// dice3 46763
Value w9205(const Call& c) { (void)c;     Value seed2_57774 = c[0]; Value k_57775 = c[1]; 
Box* n3_57776 = box(Value(0.0));
return Value(function(w9206, "", 0, {seed2_57774, k_57775, Value(reinterpret_cast<uint64_t>(n3_57776), 0)}, 2));
}
// function 48035
Value w9285(const Call& c) { (void)c;   const Value q2_58424 = c.fn->held_()[0];  Value e_58430 = c[0]; Value i_58431 = c[1]; 
return Value((std::fabs((num(e_58430) - num(element(get(q2_58424, NM(2879), SITE(85801)), i_58431)))) < 5.0));
}
// function 48683
Value w9310(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126958 = listOf(c[0]); Value k2_58550 = element(t126958, 0.0); Value w_58551 = element(t126958, 1.0); 
return listed({k2_58550, Value((num(w_58551) * num(({ const Value t126959 = self; ({ const Value t126960[] = {k2_58550}; invoke(t126959, NM(2750), SITE(86205), t126960, uint32_t(1)); }); }))))});
}
// veilOver 50282
Value w9432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59230 = c[0]; Value z_59231 = c[1]; 
const Value t129348 = K_59230; needObject(t129348); Value c2_59232 = get(t129348, NM(128), SITE(88194)); Value box10_59233 = get(t129348, NM(82), SITE(88195)); Value right_59234 = get(t129348, NM(300), SITE(88196)); Value css12_59235 = get(t129348, NM(233), SITE(88197)); Value L3_59236 = get(t129348, NM(171), SITE(88198)); Value yh_59237 = get(t129348, NM(612), SITE(88199)); Value bot_59238 = get(t129348, NM(294), SITE(88200)); Value here3_59239 = get(t129348, NM(120), SITE(88201)); double a2_59240 = (1.0 - std::exp(({ double t129349 = ((-2.1) * num(z_59231)); (t129349 / num(get(here3_59239, NM(184), SITE(88202)))); })));
if ((a2_59240 < 0.03)) {
return undefined;
}
Value g_59241 = ({ const Value t129350 = c2_59232; ({ const Value t129351[] = {Value(0.0), get(box10_59233, NM(8), SITE(88203)), Value(0.0), add(yh_59237, Value(2.0))}; invoke(t129350, NM(265), SITE(88204), t129351, uint32_t(4)); }); });
(void)({ const Value t129352 = g_59241; ({ const Value t129353[] = {Value(0.0), ({ const Value t129354[] = {get(L3_59236, NM(13), SITE(88205)), Value(a2_59240)}; call(css12_59235, undefined, t129354, uint32_t(2)); })}; invoke(t129352, NM(43), SITE(88206), t129353, uint32_t(2)); }); });
(void)({ const Value t129355 = g_59241; ({ const Value t129356[] = {Value(1.0), ({ const Value t129357[] = {get(L3_59236, NM(274), SITE(88207)), Value(a2_59240)}; call(css12_59235, undefined, t129357, uint32_t(2)); })}; invoke(t129355, NM(43), SITE(88208), t129356, uint32_t(2)); }); });
(void)({ const Value t129358 = g_59241; set(c2_59232, NM(25), t129358, SITE(88209)); t129358; });
(void)({ const Value t129359 = c2_59232; ({ const Value t129360[] = {get(box10_59233, NM(7), SITE(88210)), get(box10_59233, NM(8), SITE(88211)), Value((num(right_59234) - num(get(box10_59233, NM(7), SITE(88212))))), Value((num(bot_59238) - num(get(box10_59233, NM(8), SITE(88213)))))}; invoke(t129359, NM(44), SITE(88214), t129360, uint32_t(4)); }); });
return undefined;
}
// function 50510
Value w9458(const Call& c) { (void)c;   const Value b_59443 = c.fn->held_()[0]; const Value a2_59442 = c.fn->held_()[1];  Value q3_59452 = c[0]; 
return Value((((equal(get(q3_59452, NM(56), SITE(88562)), TX(47)) || equal(get(q3_59452, NM(56), SITE(88563)), TX(56))) && less(b_59443, get(q3_59452, NM(77), SITE(88564)), 1)) && less(a2_59442, get(q3_59452, NM(75), SITE(88565)), 0)));
}
// function 50630
Value w9463(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_59541 = c.fn->held_()[0]; const Value world_59542 = c.fn->held_()[1]; const Value o_59553 = c.fn->held_()[2]; const Value z_59554 = c.fn->held_()[3]; const Value time_59545 = c.fn->held_()[4]; const Value c2_59535 = c.fn->held_()[5]; const Value x_59556 = c.fn->held_()[6]; const double m3_59555 = num(c.fn->held_()[7]); const double big3_59557 = num(c.fn->held_()[8]); const Value cloud2_59551 = c.fn->held_()[9]; const double a2_59558 = num(c.fn->held_()[10]);   
Value y_59559 = ({ const Value t129955[] = {({ const Value t129956 = world_59542; ({ const Value t129957[] = {get(o_59553, NM(77), SITE(88743))}; invoke(t129956, NM(40), SITE(88744), t129957, uint32_t(1)); }); }), z_59554}; call(PY_59541, undefined, t129955, uint32_t(2)); });
{ double j_59560 = 0.0;
for (; (j_59560 < 4.0); (j_59560 = (j_59560 + 1.0))) {
{
Value go4_59561 = ({ double t129962 = ({ double t129960 = (num(time_59545) * 2.0); (t129960 * (0.8 + (0.4 * num(({ const Value t129959[] = {Value(j_59560), Value(91.0)}; call(G.hash_226, undefined, t129959, uint32_t(2)); }))))); }); add(Value(t129962), ({ const Value t129961[] = {Value(j_59560), Value(92.0)}; call(G.hash_226, undefined, t129961, uint32_t(2)); })); }); Value u_59562 = ({ const Value t129963[] = {go4_59561}; call(G.frac2_1478, undefined, t129963, uint32_t(1)); }); Value w_59563 = ({ const Value t129964[] = {Value(j_59560), Value(93.0), Value(std::floor(num(go4_59561)))}; call(G.hash_226, undefined, t129964, uint32_t(3)); });
(void)({ double t129968 = (num(x_59556) - (({ Value t129965 = get(o_59553, NM(114), SITE(88745)); (num(t129965) * (0.6 + ((num(u_59562) * num(get(o_59553, NM(167), SITE(88746)))) * 0.16))); }) * m3_59555)); double t129969 = (num(y_59559) - ((({ double t129966 = (0.15 + (0.2 * num(w_59563))); (t129966 + ((0.4 + (0.6 * num(w_59563))) * num(u_59562))); }) * m3_59555) * big3_59557)); double t129970 = ((({ double t129967 = (0.55 + (0.5 * num(w_59563))); (t129967 + (num(add(Value(1.2), w_59563)) * num(u_59562))); }) * m3_59555) * big3_59557); double t129971 = (((0.5 + (0.8 * num(u_59562))) * m3_59555) * big3_59557); f1760(c2_59535, Value(t129968), Value(t129969), Value(t129970), Value(t129971), cloud2_59551, Value(((0.42 * (1.0 - num(u_59562))) * a2_59558))); });
}
} }
return undefined;
}
// wide4 50804
double f9474(Value z_59722, Value box10_59707, double E2_59713, Value f3_59708) { 
return ((({ Value t130239 = get(box10_59707, NM(4), SITE(89016)); (num(t130239) * num(add(z_59722, Value(E2_59713)))); }) / num(f3_59708)) + 6.0);
}
// warbird 52062
Value w9613(const Call& c) { (void)c;     Value p_60443 = c[0]; Value G16_60444 = c[1]; Value t131789 = c[2]; if (t131789.undef()) t131789 = Value(0.0); Value pitch_60445 = t131789; Value t131790 = c[3]; if (t131790.undef()) t131790 = Value(0.0); Value j_60446 = t131790; Value t131791 = c[4]; if (t131791.undef()) t131791 = Value(object()); Value o_60447 = t131791; 
return ({ const Value t131792 = p_60443; ({ const Value t131793[] = {Value(0.0), get(G16_60444, NM(126), SITE(89960)), Value(function(w9614, "", 1, {G16_60444, j_60446, o_60447}, 2)), pitch_60445}; invoke(t131792, NM(431), SITE(89961), t131793, uint32_t(4)); }); });
}
// packed 52270
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value p_60563 = c[0]; Value t132049 = c[1]; if (t132049.undef()) t132049 = Value(0.34); Value w_60564 = t132049; 
(void)({ const Value t132050 = p_60563; ({ const Value t132051[] = {Value(((-num(w_60564)) / 2.0)), Value(0.0), w_60564, Value((num(w_60564) * 0.72)), TX(7201), G.INK4_1561, Value(0.05)}; invoke(t132050, NM(126), SITE(90111), t132051, uint32_t(7)); }); });
(void)({ const Value t132052 = p_60563; ({ const Value t132053[] = {listed({listed({Value(((-num(w_60564)) / 2.0)), Value((num(w_60564) * 0.5))}), listed({Value((num(w_60564) / 2.0)), Value((num(w_60564) * 0.5))})}), TX(7225), Value(0.012)}; invoke(t132052, NM(183), SITE(90112), t132053, uint32_t(3)); }); });
for (Walk t132054(listed({Value((-0.28)), Value(0.28)})); t132054.next();) { Value a2_60565 = t132054.now();
(void)({ const Value t132055 = p_60563; ({ const Value t132056[] = {Value(((num(a2_60565) * num(w_60564)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_60564) * 0.72)), TX(7225), Value(0.0)}; invoke(t132055, NM(126), SITE(90113), t132056, uint32_t(6)); }); });
}
(void)({ const Value t132057 = p_60563; ({ const Value t132058[] = {Value(((-num(w_60564)) * 0.2)), Value((num(w_60564) * 0.16)), Value((num(w_60564) * 0.4)), Value((num(w_60564) * 0.2)), TX(4395), G.INK4_1561, Value(0.004)}; invoke(t132057, NM(126), SITE(90114), t132058, uint32_t(7)); }); });
(void)({ const Value t132059 = p_60563; ({ const Value t132060[] = {TX(7226), Value(0.0), Value((num(w_60564) * 0.2)), Value((num(w_60564) * 0.13)), TX(1628)}; invoke(t132059, NM(122), SITE(90115), t132060, uint32_t(5)); }); });
(void)({ const Value t132061 = p_60563; ({ const Value t132062[] = {glue({TX(1643), Value((num(w_60564) * 0.5)), TX(197), Value((num(w_60564) * 0.3)), TX(7227)}), Value(0.0), TX(1719), Value(0.012)}; invoke(t132061, NM(217), SITE(90116), t132062, uint32_t(4)); }); });
return undefined;
}
// cograil 59598
Value w9833(const Call& c) { Globals& G = *now_; (void)c;     Value K_61619 = c[0]; Value i_61620 = c[1]; Value T4_61621 = c[2]; 
Value R3_61622 = ({ const Value t134280[] = {K_61619}; call(G.river3_1763, undefined, t134280, uint32_t(1)); }); Value z0_61623 = (truthy(R3_61622) ? Value(Jmax(300.0, num(add(({ const Value t134281[] = {get(K_61619, NM(119), SITE(91508)), get(i_61620, NM(77), SITE(91509))}; call(G.far2_477, undefined, t134281, uint32_t(2)); }), Value(26.0))))) : get(i_61620, NM(108), SITE(91510))); double d_61624 = (less(({ const Value t134282 = T4_61621; ({ const Value t134283[] = {Value(1.0)}; invoke(t134282, NM(126), SITE(91511), t134283, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_61625 = 26.0; Value l_61627 = Value(array());
Value head6_61628 = null;
{ double e_61637 = 0.0;
for (; (e_61637 <= n3_61625); (e_61637 = (e_61637 + 1.0))) {
(void)({ const Value t134285 = l_61627; ({ const Value t134286[] = {f9834(Value((e_61637 / n3_61625)), z0_61623, i_61620, d_61624, K_61619)}; invoke(t134285, NM(2), SITE(91512), t134286, uint32_t(1)); }); });
} }
const Value t134287 = K_61619; needObject(t134287); Value c2_61629 = get(t134287, NM(128), SITE(91513));
double top2_61630 = 1000000000.0; bool on13_61631 = false;
(void)({ const Value t134288 = c2_61629; invoke(t134288, NM(159), SITE(91514), nullptr, uint32_t(0)); });
for (Walk t134289(l_61627); t134289.next();) { const Value t134290 = listOf(t134289.now()); Value x_61638 = element(t134290, 0.0); Value y_61639 = element(t134290, 1.0);
{
if (less(y_61639, Value((top2_61630 + 0.5)), 0)) {
{
(void)({ const Value t134291 = c2_61629; const Value t134292 = element(t134291, (on13_61631 ? TX(102) : TX(103))); ({ const Value t134293[] = {x_61638, y_61639}; call(t134292, t134291, t134293, uint32_t(2)); }); });
(void)(on13_61631 = true);
(void)(head6_61628 = ({ const Value t134294 = l_61627; ({ const Value t134295[] = {Value(function(w9835, "", 1, {x_61638}, 2))}; invoke(t134294, NM(355), SITE(91515), t134295, uint32_t(1)); }); }));
(void)(top2_61630 = Jmin(top2_61630, num(y_61639)));
}
} else {
(void)(on13_61631 = false);
}
}
}
if ((({ Value t134296 = element(element(l_61627, 0.0), 1.0); (num(t134296) - top2_61630); }) < 14.0)) {
return undefined;
}
(void)({ const Value t134299 = ({ const Value t134297 = T4_61621; ({ const Value t134298[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t134297, NM(240), SITE(91516), t134298, uint32_t(1)); }); }); set(c2_61629, NM(158), t134299, SITE(91517)); t134299; });
(void)({ const double t134300 = 1.6; set(c2_61629, NM(162), Value(t134300), SITE(91518)); t134300; });
(void)({ const Value t134301 = c2_61629; invoke(t134301, NM(163), SITE(91519), nullptr, uint32_t(0)); });
if (truthy(head6_61628)) {
{
Value P14_61641 = ({ Value t134303 = ({ Obj* t134302 = object(4); copyInto(t134302, T4_61621); t134302->put(NM(83), element(head6_61628, 0.0)); t134302->put(NM(8), element(head6_61628, 1.0)); t134302->put(NM(235), Value(Jmax(num(element(head6_61628, 2.0)), 0.5))); Value{t134302}; }); f126(K_61619, t134303, made(SHAPE(183), {Value(d_61624)})); });
(void)({ const Value t134304 = P14_61641; ({ const Value t134305[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t134304, NM(151), SITE(91520), t134305, uint32_t(9)); }); });
(void)({ const Value t134306 = P14_61641; ({ const Value t134307[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_61620, NM(106), SITE(91521))}; invoke(t134306, NM(254), SITE(91522), t134307, uint32_t(9)); }); });
}
}
double u_61632 = ((std::sin(num(({ double t134308 = (num(get(K_61619, NM(123), SITE(91523))) * 0.035); add(Value(t134308), get(i_61620, NM(106), SITE(91524))); }))) + 1.0) / 2.0);
if ((less(get(K_61619, NM(102), SITE(91525)), Value(7.0), 1) && less(get(K_61619, NM(102), SITE(91526)), Value(21.0), 0))) {
for (Walk t134309(listed({Value((0.04 + (0.92 * u_61632))), Value((0.96 - (0.92 * u_61632)))})); t134309.next();) { Value v_61642 = t134309.now();
{
const Value t134310 = listOf(f9834(v_61642, z0_61623, i_61620, d_61624, K_61619)); Value x_61643 = element(t134310, 0.0); Value y_61644 = element(t134310, 1.0); Value m3_61645 = element(t134310, 2.0); const Value t134311 = listOf(f9834(Value(Jmin(1.0, num(add(v_61642, Value(0.03))))), z0_61623, i_61620, d_61624, K_61619)); Value x2_61646 = element(t134311, 0.0); Value y2_61647 = element(t134311, 1.0);
bool hid_61648 = false;
{ double q2_61652 = 0.0;
for (; ({ double t134313 = q2_61652; (t134313 < (num(v_61642) * n3_61625)); }); (q2_61652 = (q2_61652 + 1.0))) {
if (({ Value t134314 = element(element(l_61627, q2_61652), 1.0); less(t134314, Value((num(y_61644) - 1.0)), 0); })) {
(void)(hid_61648 = true);
}
} }
if (hid_61648) {
continue;
}
double a2_61649 = ({ double t134315 = (num(y2_61647) - num(y_61644)); std::atan2(t134315, (num(x2_61646) - num(x_61643))); }); double W8_61650 = Jmax(6.0, (17.0 * num(m3_61645))); double H6_61651 = Jmax(2.4, (4.0 * num(m3_61645)));
(void)({ const Value t134316 = c2_61629; invoke(t134316, NM(31), SITE(91527), nullptr, uint32_t(0)); });
(void)({ const Value t134317 = c2_61629; ({ const Value t134318[] = {x_61643, Value((num(y_61644) - 0.5))}; invoke(t134317, NM(180), SITE(91528), t134318, uint32_t(2)); }); });
(void)({ const Value t134319 = c2_61629; ({ const Value t134320[] = {Value(((std::fabs(a2_61649) > (M_PI / 2.0)) ? (a2_61649 + M_PI) : a2_61649))}; invoke(t134319, NM(556), SITE(91529), t134320, uint32_t(1)); }); });
(void)({ const Value t134323 = ({ const Value t134321 = T4_61621; ({ const Value t134322[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t134321, NM(240), SITE(91530), t134322, uint32_t(1)); }); }); set(c2_61629, NM(25), t134323, SITE(91531)); t134323; });
(void)({ const Value t134324 = c2_61629; ({ const Value t134325[] = {Value(((-W8_61650) / 2.0)), Value((-H6_61651)), Value(W8_61650), Value(H6_61651)}; invoke(t134324, NM(44), SITE(91532), t134325, uint32_t(4)); }); });
(void)({ const Value t134334 = ({ const Value t134326 = K_61619; ({ const Value t134327[] = {({ const Value t134328 = K_61619; ({ const Value t134329[] = {({ const Value t134330 = get(K_61619, NM(171), SITE(91533)); ({ const Value t134331[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t134330, NM(267), SITE(91534), t134331, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t134332 = get(K_61619, NM(171), SITE(91535)); ({ const Value t134333[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t134332, NM(101), SITE(91536), t134333, uint32_t(4)); }); }))))}; invoke(t134328, NM(234), SITE(91537), t134329, uint32_t(3)); }); })}; invoke(t134326, NM(233), SITE(91538), t134327, uint32_t(1)); }); }); set(c2_61629, NM(25), t134334, SITE(91539)); t134334; });
{ double e_61653 = 0.0;
for (; (e_61653 < 7.0); (e_61653 = (e_61653 + 1.0))) {
(void)({ const Value t134336 = c2_61629; ({ const Value t134337[] = {Value((((-0.45) + (e_61653 * 0.13)) * W8_61650)), Value(((-H6_61651) * 0.8)), Value((W8_61650 * 0.1)), Value((H6_61651 * 0.38))}; invoke(t134336, NM(44), SITE(91540), t134337, uint32_t(4)); }); });
} }
(void)({ const Value t134338 = get(T4_61621, NM(48), SITE(91541)); set(c2_61629, NM(158), t134338, SITE(91542)); t134338; });
(void)({ const double t134339 = 0.7; set(c2_61629, NM(162), Value(t134339), SITE(91543)); t134339; });
(void)({ const Value t134340 = c2_61629; ({ const Value t134341[] = {Value(((-W8_61650) / 2.0)), Value((-H6_61651)), Value(W8_61650), Value(H6_61651)}; invoke(t134340, NM(361), SITE(91544), t134341, uint32_t(4)); }); });
(void)({ const Value t134342 = c2_61629; invoke(t134342, NM(38), SITE(91545), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hex4 60253
Value w9901(const Call& c) { (void)c;     Value s2_62079 = c[0]; 
return ({ const Value t135505 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t135506[] = {Value(function(w9902, "", 1, {s2_62079}, 2))}; invoke(t135505, NM(16), SITE(92289), t135506, uint32_t(1)); }); });
}
// share 60597
Value w9949(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62291 = c.fn->held_()[0]; const Value K_62282 = c.fn->held_()[1];  Value X_62299 = c[0]; 
return Value(({ Value t136130 = ({ const Value t136126[] = {({ const Value t136127[] = {sd_62291, Value(1671.0), Value((num(X_62299) / 640.0))}; call(G.noise_227, undefined, t136127, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_225, undefined, t136126, uint32_t(3)); }); (num(t136130) * num(({ const Value t136128 = get(K_62282, NM(119), SITE(92646)); ({ const Value t136129[] = {X_62299, Value(function(w9950, "", 1, {}, 2))}; invoke(t136128, NM(302), SITE(92647), t136129, uint32_t(2)); }); }))); }));
}
// function 61110
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value e_62468 = c[0]; 
return ({ const Value t136310 = ({ const Value t136309[] = {e_62468}; call(G.day2_1841, undefined, t136309, uint32_t(1)); }); !truthy(t136310) ? t136310 : Value(less(get(get(e_62468, NM(120), SITE(92805)), NM(40), SITE(92806)), Value(1700.0), 1)); });
}
// umbrella2 61150
Value w10008(const Call& c) { (void)c;     Value P14_62482 = c[0]; Value a2_62483 = c[1]; Value h4_62484 = c[2]; Value w_62485 = c[3]; Value q2_62486 = c[4]; 
(void)({ const Value t136319 = P14_62482; ({ const Value t136320[] = {listed({listed({listed({a2_62483, Value(0.0)}), listed({a2_62483, h4_62484})})}), get(P14_62482, NM(239), SITE(92826)), Value(1.0)}; invoke(t136319, NM(246), SITE(92827), t136320, uint32_t(3)); }); });
(void)({ const Value t136321 = P14_62482; ({ const Value t136322[] = {listed({listed({Value((num(a2_62483) - num(w_62485))), Value((num(h4_62484) - 0.5))}), listed({Value((num(a2_62483) - (num(w_62485) * 0.5))), Value((num(h4_62484) - 0.05))}), listed({a2_62483, add(h4_62484, Value(0.15))}), listed({add(a2_62483, Value((num(w_62485) * 0.5))), Value((num(h4_62484) - 0.05))}), listed({add(a2_62483, w_62485), Value((num(h4_62484) - 0.5))})}), q2_62486}; invoke(t136321, NM(245), SITE(92828), t136322, uint32_t(2)); }); });
return undefined;
}
// X 62065
Value f10097(Value a2_62883, Value x_62875, Value m3_62877, Value dir_62879) { 
return add(x_62875, Value(((num(a2_62883) * num(m3_62877)) * num(dir_62879))));
}
Value w10097(const Call& c) { (void)c; const Value x_62875 = c.fn->held_()[0]; const Value m3_62877 = c.fn->held_()[1]; const Value dir_62879 = c.fn->held_()[2]; return Value(f10097(c[0], x_62875, m3_62877, dir_62879)); }
// function 62725
Value w10147(const Call& c) { (void)c;     Value b_63124 = c[0]; 
return listed({listed({Value((-9.7)), b_63124}), listed({Value(9.7), b_63124})});
}
// solar 62922
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value K_63225 = c[0]; Value i_63226 = c[1]; Value T4_63227 = c[2]; 
const Value t138048 = K_63225; needObject(t138048); Value c2_63228 = get(t138048, NM(128), SITE(93799)); Value css12_63229 = get(t138048, NM(233), SITE(93800)); Value L3_63230 = get(t138048, NM(171), SITE(93801)); Value sun_63231 = get(L3_63230, NM(262), SITE(93802));
(void)({ const double t138049 = 0.8; set(get(K_63225, NM(128), SITE(93803)), NM(162), Value(t138049), SITE(93804)); t138049; });
{ double j_63232 = 0.0;
for (; (j_63232 < 3.0); (j_63232 = (j_63232 + 1.0))) {
{
Value x_63233 = ({ const Value t138051 = K_63225; ({ const Value t138052[] = {({ Value t138056 = ({ Value t138053 = get(i_63226, NM(77), SITE(93805)); add(t138053, Value(((j_63232 - 1.0) * 900.0))); }); add(t138056, Value((200.0 * num(({ const Value t138054 = T4_63227; ({ const Value t138055[] = {Value(j_63232)}; invoke(t138054, NM(126), SITE(93806), t138055, uint32_t(1)); }); }))))); }), get(i_63226, NM(108), SITE(93807))}; invoke(t138051, NM(296), SITE(93808), t138052, uint32_t(2)); }); }); Value P14_63234 = ({ const Value t138057[] = {K_63225, x_63233, get(T4_63227, NM(8), SITE(93809)), Value((num(get(T4_63227, NM(235), SITE(93810))) * 1.5)), get(T4_63227, NM(48), SITE(93811))}; call(G.pen4_1892, undefined, t138057, uint32_t(5)); });
(void)({ const Value t138061 = ({ const Value t138058[] = {({ const Value t138059 = K_63225; ({ const Value t138060[] = {get(L3_63230, NM(274), SITE(93812)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_63230, NM(263), SITE(93813)))))}; invoke(t138059, NM(234), SITE(93814), t138060, uint32_t(3)); }); }), Value(0.7)}; call(css12_63229, undefined, t138058, uint32_t(2)); }); set(c2_63228, NM(25), t138061, SITE(93815)); t138061; });
{ double e_63235 = 0.0;
for (; (e_63235 < 26.0); (e_63235 = (e_63235 + 1.0))) {
{
double a2_63236 = ((e_63235 - 12.5) * 22.0);
(void)({ const Value t138063 = c2_63228; ({ const Value t138064[] = {({ const Value t138065 = P14_63234; ({ const Value t138066[] = {Value(a2_63236)}; invoke(t138065, NM(83), SITE(93816), t138066, uint32_t(1)); }); }), ({ const Value t138067 = P14_63234; ({ const Value t138068[] = {Value(((-1.0) - (6.0 * num(({ const Value t138069[] = {Value(e_63235), Value(3.0)}; call(G.hash_226, undefined, t138069, uint32_t(2)); })))))}; invoke(t138067, NM(241), SITE(93817), t138068, uint32_t(1)); }); }), Value((15.0 * num(get(P14_63234, NM(235), SITE(93818))))), Value(1.1)}; invoke(t138063, NM(44), SITE(93819), t138064, uint32_t(4)); }); });
}
} }
(void)({ const Value t138070 = P14_63234; ({ const Value t138071[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t138072 = T4_63227; ({ const Value t138073[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t138072, NM(240), SITE(93820), t138073, uint32_t(1)); }); })}; invoke(t138070, NM(245), SITE(93821), t138071, uint32_t(2)); }); });
(void)({ const Value t138074 = P14_63234; ({ const Value t138075[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_63231, Value(0.2), 1) ? ({ const Value t138076[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_63231))))}; call(css12_63229, undefined, t138076, uint32_t(2)); }) : ({ const Value t138077 = T4_63227; ({ const Value t138078[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t138077, NM(240), SITE(93822), t138078, uint32_t(1)); }); }))}; invoke(t138074, NM(82), SITE(93823), t138075, uint32_t(5)); }); });
if (less(sun_63231, Value(0.2), 1)) {
(void)({ const Value t138079[] = {K_63225, x_63233, ({ const Value t138080 = P14_63234; ({ const Value t138081[] = {Value(131.0)}; invoke(t138080, NM(241), SITE(93824), t138081, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_63231)))}; call(G.glow_1893, undefined, t138079, uint32_t(6)); });
}
(void)({ const Value t138082 = T4_63227; ({ const Value t138083[] = {Value(({ double t138086 = ((j_63232 - 1.0) * 900.0); (t138086 + (200.0 * num(({ const Value t138084 = T4_63227; ({ const Value t138085[] = {Value(j_63232)}; invoke(t138084, NM(126), SITE(93825), t138085, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t138082, NM(1097), SITE(93826), t138083, uint32_t(2)); }); });
}
} }
return undefined;
}
// aspen 63908
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63886 = c[0]; 
double lean5_63887 = ((num(({ const Value t139924[] = {s2_63886, Value(1.0)}; call(G.hash_226, undefined, t139924, uint32_t(2)); })) - 0.5) * 0.06); Value T4_63888 = ({ const Value t139925[] = {Value(0.0), Value(0.0), Value(lean5_63887), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1959, undefined, t139925, uint32_t(6)); }); Value m3_63889 = listed({T4_63888});
{ double e_63891 = 0.0;
for (; (e_63891 < 6.0); (e_63891 = (e_63891 + 1.0))) {
{
double u_63892 = (e_63891 / 5.0); double w_63893 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_63892))))));
(void)({ const Value t139927 = m3_63889; ({ const Value t139928[] = {({ const Value t139929[] = {Value(({ double t139930 = (num(s2_63886) * 7.0); (t139930 + e_63891); })), Value(((lean5_63887 * u_63892) + ((num(({ const Value t139931[] = {s2_63886, Value(e_63891), Value(2.0)}; call(G.hash_226, undefined, t139931, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_63892))), Value(w_63893), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1958, undefined, t139929, uint32_t(7)); })}; invoke(t139927, NM(2), SITE(95024), t139928, uint32_t(1)); }); });
}
} }
Value g_63890 = ({ const Value t139932[] = {m3_63889}; call(G.group5_1960, undefined, t139932, uint32_t(1)); });
(void)({ const Value t139935 = listed({({ const Value t139933[] = {Value(0.0), Value(0.0), Value((lean5_63887 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1959, undefined, t139933, uint32_t(6)); }), ({ const Value t139934[] = {Value((lean5_63887 * 0.5)), Value(0.45), Value(lean5_63887), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1959, undefined, t139934, uint32_t(6)); })}); set(g_63890, NM(621), t139935, SITE(95025)); t139935; });
return g_63890;
}
// function 64228
Value w10292(const Call& c) { (void)c;     Value R3_63948 = c[0]; 
return Value((truthy(get(R3_63948, NM(1158), SITE(95044))) ? 1.0 : 0.0));
}
// river 65278
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value X_64136 = c[0]; Value z_64137 = c[1]; Value base10_64138 = c[2]; Value k_64139 = c[3]; Value sd_64140 = c[4]; 
if (less(z_64137, Value(50.0), 0)) {
return base10_64138;
}
Value B12_64141 = ({ const Value t140330[] = {sd_64140, X_64136}; call(G.BANK4_2022, undefined, t140330, uint32_t(2)); });
if (less(z_64137, Value(60.0), 0)) {
return Value(({ double t140332 = (G.RIVER_2014 + 2.2); (t140332 + (0.5 * num(({ const Value t140331[] = {sd_64140, k_64139, Value((num(X_64136) / 30.0))}; call(G.noise_227, undefined, t140331, uint32_t(3)); })))); }));
}
if (less(z_64137, Value(72.0), 0)) {
return Value((G.RIVER_2014 + 0.7));
}
if (less(z_64137, B12_64141, 0)) {
return Value((G.RIVER_2014 - 3.0));
}
if (less(z_64137, Value(300.0), 0)) {
{
Value on13_64146 = ({ const Value t140333[] = {Value((num(z_64137) - num(B12_64141))), Value(0.0), Value(24.0)}; call(G.ease_225, undefined, t140333, uint32_t(3)); });
return Value(({ double t140337 = ({ double t140334 = (G.RIVER_2014 - 3.0); (t140334 + (6.0 * num(on13_64146))); }); (t140337 + (({ double t140336 = ((5.0 * (num(z_64137) - num(B12_64141))) / 40.0); (t140336 + (5.0 * num(({ const Value t140335[] = {sd_64140, k_64139, Value((num(X_64136) / 120.0))}; call(G.noise_227, undefined, t140335, uint32_t(3)); })))); }) * num(on13_64146))); }));
}
}
if (less(z_64137, Value(600.0), 0)) {
{
double q3_64147 = ({ double t140340 = (num(({ const Value t140338[] = {sd_64140, Value(1990.0), Value((num(X_64136) / 380.0))}; call(G.ridge3_2018, undefined, t140338, uint32_t(3)); })) * 0.7); (t140340 + (0.3 * num(({ const Value t140339[] = {sd_64140, Value(1991.0), Value((num(X_64136) / 110.0))}; call(G.ridge3_2018, undefined, t140339, uint32_t(3)); })))); });
return Value(({ double t140342 = (G.RIVER_2014 + 8.0); (t140342 + (100.0 * num(({ const Value t140341[] = {Value(q3_64147), Value(0.45), Value(0.95)}; call(G.ease_225, undefined, t140341, uint32_t(3)); })))); }));
}
}
double w_64142 = ((num(z_64137) * 0.5) + 260.0); double q2_64143 = ({ double t140347 = ({ double t140345 = (num(({ const Value t140343[] = {sd_64140, add(Value(1992.0), k_64139), Value((num(X_64136) / w_64142))}; call(G.ridge3_2018, undefined, t140343, uint32_t(3)); })) * 0.62); (t140345 + (0.34 * num(({ const Value t140344[] = {sd_64140, add(Value(1994.0), k_64139), Value((num(X_64136) / (w_64142 * 0.36)))}; call(G.ridge3_2018, undefined, t140344, uint32_t(3)); })))); }); (t140347 + (0.08 * num(({ const Value t140346[] = {sd_64140, add(Value(1996.0), k_64139), Value((num(X_64136) / (w_64142 * 0.1)))}; call(G.noise_227, undefined, t140346, uint32_t(3)); })))); }); const Value t140348 = listOf((less(z_64137, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_64137, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_64137, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_64137, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_64144 = element(t140348, 0.0); Value up6_64145 = element(t140348, 1.0);
return ({ Value t140351 = ({ const Value t140349[] = {add(lo_64144, Value((num(up6_64145) * q2_64143)))}; call(G.strat_2017, undefined, t140349, uint32_t(1)); }); add(t140351, ({ const Value t140350[] = {z_64137}; call(G.dip_2019, undefined, t140350, uint32_t(1)); })); });
}
// byWater 67189
Value w10526(const Call& c) { Globals& G = *now_; (void)c;     Value K_65148 = c[0]; Value q2_65149 = c[1]; 
return ({ const Value t143065[] = {K_65148, made(SHAPE(1653), {get(q2_65149, NM(77), SITE(96877)), Value(118.0)})}; call(G.wet3_1836, undefined, t143065, uint32_t(2)); });
}
// w 68668
Value f10698(double y_66135) { Globals& G = *now_; 
return ((y_66135 < 57.0) ? ({ const Value t145477[] = {Value(31.0), Value(17.0), Value(Jpow((y_66135 / 57.0), 0.8))}; call(G.mix3_223, undefined, t145477, uint32_t(3)); }) : ((y_66135 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t145478[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t145479[] = {Value(y_66135), Value(58.0), Value(150.0)}; call(G.ease_225, undefined, t145479, uint32_t(3)); })), 0.7))}; call(G.mix3_223, undefined, t145478, uint32_t(3)); })));
}
// plain2 69327
Value w10745(const Call& c) { (void)c;     const Value t146224 = c[0]; needObject(t146224); Value t146225 = get(t146224, NM(197), SITE(98892)); if (t146225.undef()) t146225 = Value(420.0); Value near13_66407 = t146225; Value t146226 = get(t146224, NM(337), SITE(98893)); if (t146226.undef()) t146226 = Value(1000.0); Value far7_66408 = t146226; Value t146227 = get(t146224, NM(2156), SITE(98894)); if (t146227.undef()) t146227 = Value(0.016); Value fan3_66409 = t146227; Value t146228 = get(t146224, NM(4), SITE(98895)); if (t146228.undef()) t146228 = Value(9000.0); Value w_66410 = t146228; Value t146229 = get(t146224, NM(65), SITE(98896)); if (t146229.undef()) t146229 = Value(1.0); Value rough_66411 = t146229; Value t146230 = get(t146224, NM(84), SITE(98897)); if (t146230.undef()) t146230 = Value(0.0); Value side7_66412 = t146230; Value t146231 = get(t146224, NM(3014), SITE(98898)); if (t146231.undef()) t146231 = Value(0.0); Value crag2_66413 = t146231; 
return Value(function(w10746, "", 5, {side7_66412, rough_66411, fan3_66409, crag2_66413, near13_66407, far7_66408, w_66410}, 2));
}
// arm3 70950
Value f10955(double x_67361, double y_67362, Value a2_67363, double L3_67364, double t_67365, double d_67366, Value P14_67354, Value bark2_67357, Value T4_67353, Value ends4_67359) { 
double X_67367 = (x_67361 + (std::sin(num(a2_67363)) * L3_67364)); double Y_67368 = (y_67362 + (std::cos(num(a2_67363)) * L3_67364));
(void)({ const Value t148161 = P14_67354; ({ const Value t148162[] = {listed({listed({Value((x_67361 - t_67365)), Value((y_67362 - 0.2))}), listed({Value((x_67361 + t_67365)), Value((y_67362 - 0.2))}), listed({Value((X_67367 + (t_67365 * 0.45))), Value(Y_67368)}), listed({Value((X_67367 - (t_67365 * 0.45))), Value(Y_67368)})}), bark2_67357, Value(false)}; invoke(t148161, NM(245), SITE(99946), t148162, uint32_t(3)); }); });
(void)({ const Value t148163 = P14_67354; ({ const Value t148164[] = {listed({listed({listed({Value((x_67361 - t_67365)), Value(y_67362)}), listed({Value((X_67367 - (t_67365 * 0.45))), Value(Y_67368)})}), listed({listed({Value((x_67361 + t_67365)), Value(y_67362)}), listed({Value((X_67367 + (t_67365 * 0.45))), Value(Y_67368)})})}), get(T4_67353, NM(48), SITE(99947)), Value(0.7)}; invoke(t148163, NM(246), SITE(99948), t148164, uint32_t(3)); }); });
(void)({ const Value t148165 = ends4_67359; ({ const Value t148166[] = {listed({Value(X_67367), Value(Y_67368)})}; invoke(t148165, NM(2), SITE(99949), t148166, uint32_t(1)); }); });
if (truthy(d_67366)) {
for (Walk t148167(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t148167.next();) { Value e_67369 = t148167.now();
(void)f10955(X_67367, (Y_67368 - 0.05), Value(({ double t148170 = (num(a2_67363) * 0.7); (t148170 + (num(e_67369) * (0.55 + (0.2 * num(({ const Value t148168 = T4_67353; ({ const Value t148169[] = {lengthOf(ends4_67359, SITE(99950))}; invoke(t148168, NM(126), SITE(99951), t148169, uint32_t(1)); }); })))))); })), (L3_67364 * 0.56), (t_67365 * 0.46), (d_67366 - 1.0), P14_67354, bark2_67357, T4_67353, ends4_67359);
}
}
return undefined;
}
// green 71613
Value w11024(const Call& c) { (void)c;     Value K_67787 = c[0]; 
return ({ const Value t149587 = ({ Value t149581; t149581 = ({ const Value t149582 = get(get(K_67787, NM(119), SITE(100932)), NM(78), SITE(100933)); const Value t149583 = get(t149582, NM(3020), SITE(100934)); if (t149583.none()) goto L149580; ({ const Value t149584[] = {Value(Jmod(num(({ Value t149586 = ({ const Value t149585 = get(get(K_67787, NM(119), SITE(100935)), NM(351), SITE(100936)); !t149585.none() ? t149585 : Value(0.0); }); add(t149586, Value((num(get(get(K_67787, NM(121), SITE(100937)), NM(122), SITE(100938))) / 24.0))); })), 365.0))}; call(t149583, t149582, t149584, uint32_t(1)); }); }); L149580: t149581; }); !t149587.none() ? t149587 : Value(0.5); });
}
// function 72330
Value w11080(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67971 = c.fn->held_()[0];   
{ double e_67974 = 0.0;
for (; (e_67974 < 5.0); (e_67974 = (e_67974 + 1.0))) {
(void)({ double t150078 = ((-1.5) + (e_67974 * 0.74)); double t150079 = (0.34 + (0.16 * num(({ const Value t150074 = S37_67971; ({ const Value t150075[] = {Value((20.0 + e_67974))}; invoke(t150074, NM(126), SITE(101242), t150075, uint32_t(1)); }); })))); Value t150080 = ({ Value t150077 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2212, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t150077, Jmod(double(i32(num(({ double t150076 = e_67974; add(Value(t150076), get(S37_67971, NM(110), SITE(101243))); }))) & i32(7.0)), 5.0)); }); f2674(S37_67971, t150078, 0.08, 0.68, t150079, t150080, 4.0, (e_67974 * 7.0)); });
} }
(void)({ const Value t150081 = get(S37_67971, NM(988), SITE(101244)); ({ const Value t150082[] = {add(get(S37_67971, NM(83), SITE(101245)), Value(0.2)), add(get(S37_67971, NM(108), SITE(101246)), Value(0.3)), ({ Obj* t150083 = object(6); copyInto(t150083, ({ const Value t150084 = get(S37_67971, NM(988), SITE(101247)); ({ const Value t150085[] = {Value(double(i32(num(get(S37_67971, NM(110), SITE(101248)))) & i32(1023.0)))}; invoke(t150084, NM(353), SITE(101249), t150085, uint32_t(1)); }); })); t150083->put(NM(113), TX(866)); t150083->put(NM(538), TX(928)); t150083->put(NM(114), Value(1.0)); t150083->put(NM(143), Value(2.0)); t150083->put(NM(144), TX(750)); Value{t150083}; })}; invoke(t150081, NM(125), SITE(101250), t150082, uint32_t(3)); }); });
return undefined;
}
// taro 73062
Value w11175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68375 = c[0]; 
Value m3_68376 = Value(array()); double n3_68377 = 5.0;
{ double i_68378 = 0.0;
for (; (i_68378 < n3_68377); (i_68378 = (i_68378 + 1.0))) {
{
double u_68379 = (((i_68378 / (n3_68377 - 1.0)) * 2.0) - 1.0); double y_68380 = (0.5 + ((0.42 * num(({ const Value t151073[] = {s2_68375, Value(i_68378)}; call(G.hash_226, undefined, t151073, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_68379))))); double x_68381 = (u_68379 * 0.52); double d_68382 = ((u_68379 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t151074 = m3_68376; ({ const Value t151075[] = {({ const Value t151076[] = {Value(0.0), Value(0.0), Value((x_68381 * 0.9)), Value(y_68380), Value(0.014), Value(0.01)}; call(G.stick3_2252, undefined, t151076, uint32_t(6)); })}; invoke(t151074, NM(2), SITE(101792), t151075, uint32_t(1)); }); });
(void)({ const Value t151077 = m3_68376; ({ const Value t151078[] = {listed({listed({Value((x_68381 - (0.02 * d_68382))), Value((y_68380 + 0.1))}), listed({Value((x_68381 + (0.13 * d_68382))), Value((y_68380 + 0.11))}), listed({Value((x_68381 + (0.27 * d_68382))), Value((y_68380 - 0.04))}), listed({Value((x_68381 + (0.33 * d_68382))), Value((y_68380 - 0.24))}), listed({Value((x_68381 + (0.16 * d_68382))), Value((y_68380 - 0.14))}), listed({Value((x_68381 - (0.02 * d_68382))), Value((y_68380 - 0.1))}), listed({Value((x_68381 + (0.01 * d_68382))), Value(y_68380)})})}; invoke(t151077, NM(2), SITE(101793), t151078, uint32_t(1)); }); });
}
} }
return ({ const Value t151079[] = {m3_68376}; call(G.many3_2251, undefined, t151079, uint32_t(1)); });
}
// towering 73274
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68412 = c[0]; Value X_68413 = c[1]; Value share6_68414 = c[2]; 
return Value(({ Value t151162 = ({ const Value t151161[] = {sd_68412, Value(1910.0), Value((num(X_68413) / 5200.0))}; call(G.noise_227, undefined, t151161, uint32_t(3)); }); less(t151162, Value(((1.0 - (2.0 * num(share6_68414))) * 0.42)), 1); }));
}
// function 74114
Value w11222(const Call& c) { (void)c;   Box* j_68698 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_68701 = c[0]; 
return Value(function(w11223, "", 2, {q2_68701, Value(reinterpret_cast<uint64_t>(j_68698), 0)}, 2));
}
// nets 74129
Value w11224(const Call& c) { Globals& G = *now_; (void)c;     Value K_68707 = c[0]; Value i_68708 = c[1]; Value T4_68709 = c[2]; 
const Value t152033 = T4_68709; needObject(t152033); Value r_68710 = get(t152033, NM(126), SITE(102409)); Value lev_68711 = ({ const Value t152040 = ({ Value t152035; t152035 = ({ const Value t152039 = get(({ Value t152038 = get(K_68707, NM(372), SITE(102410)); element(t152038, get(({ const Value t152036 = get(K_68707, NM(119), SITE(102411)); ({ const Value t152037[] = {get(i_68708, NM(77), SITE(102412)), Value(12.0)}; invoke(t152036, NM(53), SITE(102413), t152037, uint32_t(2)); }); }), NM(376), SITE(102414))); }), NM(421), SITE(102415)); if (t152039.none()) goto L152034; get(t152039, NM(422), SITE(102416)); }); L152034: t152035; }); !t152040.none() ? t152040 : Value(0.0); }); Value y_68712 = ({ const Value t152041 = K_68707; ({ const Value t152042[] = {lev_68711, get(i_68708, NM(108), SITE(102417))}; invoke(t152041, NM(297), SITE(102418), t152042, uint32_t(2)); }); }); const Value t152043 = K_68707; needObject(t152043); Value c2_68713 = get(t152043, NM(128), SITE(102419)); Value css12_68714 = get(t152043, NM(233), SITE(102420)); Value L3_68715 = get(t152043, NM(171), SITE(102421));
{ double j_68716 = 0.0;
for (; (j_68716 < 2.0); (j_68716 = (j_68716 + 1.0))) {
{
Value P14_68717 = ({ const Value t152045[] = {K_68707, ({ Value t152047 = get(T4_68709, NM(83), SITE(102422)); add(t152047, Value(({ double t152046 = (j_68716 * 26.0); (t152046 * num(get(T4_68709, NM(235), SITE(102423)))); }))); }), y_68712, get(T4_68709, NM(235), SITE(102424)), get(T4_68709, NM(48), SITE(102425)), Value((truthy(j_68716) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t152045, uint32_t(6)); }); double lift6_68718 = (0.5 + (0.5 * std::sin(({ double t152050 = ({ double t152049 = (num(get(K_68707, NM(123), SITE(102426))) * 0.13); (t152049 + (num(({ const Value t152048[] = {Value(1.0)}; call(r_68710, undefined, t152048, uint32_t(1)); })) * 6.0)); }); (t152050 + (j_68716 * 2.0)); })))); double h4_68719 = (0.4 + (5.4 * num(({ const Value t152051[] = {Value(lift6_68718), Value(0.2), Value(0.8)}; call(G.ease_225, undefined, t152051, uint32_t(3)); })))); Value wood4_68720 = ({ const Value t152052 = T4_68709; ({ const Value t152053[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t152052, NM(240), SITE(102427), t152053, uint32_t(1)); }); });
(void)({ const double t152054 = 0.9; set(c2_68713, NM(162), Value(t152054), SITE(102428)); t152054; });
(void)({ const Value t152055 = P14_68717; ({ const Value t152056[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_68719 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_68720, Value(Jmax(1.1, (0.2 * num(get(T4_68709, NM(235), SITE(102429))))))}; invoke(t152055, NM(246), SITE(102430), t152056, uint32_t(3)); }); });
(void)({ const Value t152057 = P14_68717; ({ const Value t152058[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_68720}; invoke(t152057, NM(82), SITE(102431), t152058, uint32_t(5)); }); });
(void)({ const Value t152059 = P14_68717; ({ const Value t152060[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t152061 = T4_68709; ({ const Value t152062[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t152061, NM(240), SITE(102432), t152062, uint32_t(1)); }); })}; invoke(t152059, NM(245), SITE(102433), t152060, uint32_t(2)); }); });
(void)({ const Value t152063 = P14_68717; ({ const Value t152064[] = {listed({listed({Value((-6.4)), Value((h4_68719 + 1.0))}), listed({Value((-4.0)), Value((h4_68719 + 5.4)), Value(0.0), Value((h4_68719 + 6.0))}), listed({Value(4.0), Value((h4_68719 + 5.4)), Value(6.4), Value((h4_68719 + 1.0))})}), null, wood4_68720}; invoke(t152063, NM(481), SITE(102434), t152064, uint32_t(3)); }); });
(void)({ const Value t152065 = P14_68717; ({ const Value t152066[] = {listed({listed({Value((-4.0)), Value((h4_68719 + 1.6))}), listed({Value((-2.0)), Value((h4_68719 + 5.0)), Value(0.0), Value((h4_68719 + 6.0))}), listed({Value(2.0), Value((h4_68719 + 5.0)), Value(4.0), Value((h4_68719 + 1.6))})}), null, wood4_68720}; invoke(t152065, NM(481), SITE(102435), t152066, uint32_t(3)); }); });
(void)({ const Value t152067 = P14_68717; ({ const Value t152068[] = {listed({listed({Value((-6.4)), Value((h4_68719 + 1.0))}), listed({Value(0.0), Value((h4_68719 - 2.4)), Value(6.4), Value((h4_68719 + 1.0))}), listed({Value(0.0), Value((h4_68719 + 0.4)), Value((-6.4)), Value((h4_68719 + 1.0))})}), ({ const Value t152069[] = {({ const Value t152070 = K_68707; ({ const Value t152071[] = {get(L3_68715, NM(274), SITE(102436)), get(L3_68715, NM(48), SITE(102437)), Value(0.3)}; invoke(t152070, NM(234), SITE(102438), t152071, uint32_t(3)); }); }), Value(0.28)}; call(css12_68714, undefined, t152069, uint32_t(2)); })}; invoke(t152067, NM(481), SITE(102439), t152068, uint32_t(2)); }); });
if (less(get(T4_68709, NM(235), SITE(102440)), Value(1.6), 1)) {
{
Value l_68721 = Value(array());
{ double e_68722 = 1.0;
for (; (e_68722 < 8.0); (e_68722 = (e_68722 + 1.0))) {
(void)({ const Value t152073 = l_68721; ({ const Value t152074[] = {listed({listed({Value(((-6.4) + (e_68722 * 1.6))), Value(((h4_68719 + 0.8) - (std::sin(((e_68722 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_68722 * 1.6))), Value(((h4_68719 + 1.0) - (std::sin(((e_68722 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t152073, NM(2), SITE(102441), t152074, uint32_t(1)); }); });
} }
(void)({ const Value t152075 = P14_68717; ({ const Value t152076[] = {l_68721, ({ const Value t152077[] = {get(K_68707, NM(48), SITE(102442)), Value(0.3)}; call(css12_68714, undefined, t152077, uint32_t(2)); }), Value(0.6)}; invoke(t152075, NM(246), SITE(102443), t152076, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// berrystall 76929
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70201 = c[0]; Value q2_70202 = c[1]; Value T4_70203 = c[2]; 
Value P14_70204 = ({ const Value t156415[] = {K_70201, get(T4_70203, NM(7), SITE(105205)), get(T4_70203, NM(8), SITE(105206)), get(T4_70203, NM(235), SITE(105207)), get(T4_70203, NM(239), SITE(105208))}; call(G.pen5_2241, undefined, t156415, uint32_t(5)); }); Value f3_70205 = get(T4_70203, NM(161), SITE(105209)); const Value t156416 = K_70201; needObject(t156416); Value L3_70206 = get(t156416, NM(171), SITE(105210));
(void)({ const Value t156417 = T4_70203; ({ const Value t156418[] = {get(T4_70203, NM(7), SITE(105211)), get(T4_70203, NM(8), SITE(105212)), Value(2.4)}; invoke(t156417, NM(315), SITE(105213), t156418, uint32_t(3)); }); });
(void)({ const double t156419 = 0.9; set(get(K_70201, NM(128), SITE(105214)), NM(162), Value(t156419), SITE(105215)); t156419; });
(void)({ const Value t156420 = P14_70204; ({ const Value t156421[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t156422[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_70205, undefined, t156422, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70203, NM(235), SITE(105216))))))}; invoke(t156420, NM(246), SITE(105217), t156421, uint32_t(3)); }); });
{ double e_70207 = 0.0;
for (; (e_70207 < 8.0); (e_70207 = (e_70207 + 1.0))) {
(void)({ const Value t156424 = P14_70204; ({ const Value t156425[] = {listed({listed({Value(((-2.6) + (e_70207 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_70207 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_70207 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_70207 * 0.65))), Value(2.3)})}), ({ const Value t156426[] = {(truthy(double(i32(e_70207) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_70205, undefined, t156426, uint32_t(1)); }), Value(false)}; invoke(t156424, NM(245), SITE(105218), t156425, uint32_t(3)); }); });
} }
(void)({ const Value t156427 = P14_70204; ({ const Value t156428[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t156427, NM(246), SITE(105219), t156428, uint32_t(1)); }); });
(void)({ const Value t156429 = K_70201; ({ const Value t156430[] = {add(get(q2_70202, NM(77), SITE(105220)), Value(0.5)), add(get(q2_70202, NM(108), SITE(105221)), Value(0.4)), ({ Obj* t156431 = object(4); copyInto(t156431, ({ const Value t156432 = K_70201; ({ const Value t156433[] = {get(q2_70202, NM(110), SITE(105222))}; invoke(t156432, NM(353), SITE(105223), t156433, uint32_t(1)); }); })); t156431->put(NM(114), Value((-1.0))); t156431->put(NM(143), Value(3.0)); t156431->put(NM(113), TX(61)); Value{t156431}; })}; invoke(t156429, NM(125), SITE(105224), t156430, uint32_t(3)); }); });
(void)({ const Value t156434 = P14_70204; ({ const Value t156435[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t156436[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_70205, undefined, t156436, uint32_t(1)); })}; invoke(t156434, NM(82), SITE(105225), t156435, uint32_t(5)); }); });
{ double j_70208 = 0.0;
for (; (j_70208 < 4.0); (j_70208 = (j_70208 + 1.0))) {
{
(void)({ const Value t156438 = P14_70204; ({ const Value t156439[] = {Value(((-1.9) + j_70208)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t156440[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_70205, undefined, t156440, uint32_t(1)); })}; invoke(t156438, NM(82), SITE(105226), t156439, uint32_t(5)); }); });
{ double e_70209 = 0.0;
for (; (e_70209 < 5.0); (e_70209 = (e_70209 + 1.0))) {
(void)({ const Value t156442 = P14_70204; ({ const Value t156443[] = {Value(({ double t156444 = ((-1.76) + j_70208); (t156444 + (e_70209 * 0.13)); })), Value((1.02 + (double(i32(e_70209) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t156445[] = {((j_70208 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_70208 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_70205, undefined, t156445, uint32_t(1)); }), Value(false)}; invoke(t156442, NM(231), SITE(105227), t156443, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t156446 = T4_70203; ({ const Value t156447[] = {Value(1.0)}; invoke(t156446, NM(126), SITE(105228), t156447, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156448 = K_70201; ({ const Value t156449[] = {Value((num(get(q2_70202, NM(77), SITE(105229))) - 3.0)), get(q2_70202, NM(108), SITE(105230)), ({ Obj* t156450 = object(3); copyInto(t156450, ({ const Value t156451 = K_70201; ({ const Value t156452[] = {add(get(q2_70202, NM(110), SITE(105231)), Value(2.0))}; invoke(t156451, NM(353), SITE(105232), t156452, uint32_t(1)); }); })); t156450->put(NM(114), Value(1.0)); t156450->put(NM(57), TX(623)); Value{t156450}; })}; invoke(t156448, NM(125), SITE(105233), t156449, uint32_t(3)); }); });
}
if (less(get(L3_70206, NM(203), SITE(105234)), Value(0.01), 1)) {
(void)({ const Value t156453[] = {K_70201, P14_70204, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM13_2309, Value(1.0), Value(1.8)}; call(G.lampRow_2292, undefined, t156453, uint32_t(6)); });
}
return undefined;
}
// B4 77135
Value w11420(const Call& c) { (void)c;     Value w_70355 = c[0]; Value d_70356 = c[1]; Value h4_70357 = c[2]; Value m3_70358 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_70355, d_70356, h4_70357}), m3_70358});
}
// claymosque 78088
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value K_70790 = c[0]; Value i_70791 = c[1]; Value T4_70792 = c[2]; 
const Value t158032 = T4_70792; needObject(t158032); Value r_70793 = get(t158032, NM(126), SITE(106135)); Value P14_70794 = ({ const Value t158033[] = {K_70790, T4_70792, Value(1.0), Value(2.0)}; call(G.P02_2350, undefined, t158033, uint32_t(4)); }); Value q2_70795 = element(G.MUD_2367, 3.0); Value col_70796 = ({ const Value t158034 = T4_70792; ({ const Value t158035[] = {q2_70795}; invoke(t158034, NM(240), SITE(106136), t158035, uint32_t(1)); }); }); Value wood4_70797 = ({ const Value t158036 = T4_70792; ({ const Value t158037[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t158036, NM(240), SITE(106137), t158037, uint32_t(1)); }); }); Value l_70798 = Value(array());
(void)({ const Value t158038 = P14_70794; ({ const Value t158039[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t158040 = T4_70792; ({ const Value t158041[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t158040, NM(240), SITE(106138), t158041, uint32_t(1)); }); })}; invoke(t158038, NM(245), SITE(106139), t158039, uint32_t(2)); }); });
double w_70799 = 22.0;
(void)({ const Value t158042 = P14_70794; ({ const Value t158043[] = {Value((-w_70799)), Value(2.2), Value((2.0 * w_70799)), Value(8.0), col_70796}; invoke(t158042, NM(82), SITE(106140), t158043, uint32_t(5)); }); });
{ double e_70800 = 0.0;
for (; (e_70800 < 14.0); (e_70800 = (e_70800 + 1.0))) {
{
double a2_70801 = (((-w_70799) + 0.6) + (e_70800 * 3.3));
(void)({ const Value t158045 = P14_70794; ({ const Value t158046[] = {listed({listed({Value((a2_70801 - 0.7)), Value(2.2)}), listed({Value((a2_70801 - 0.5)), Value(9.0)}), listed({Value((a2_70801 - 0.5)), Value(11.6), Value(a2_70801), Value(12.2)}), listed({Value((a2_70801 + 0.5)), Value(11.6), Value((a2_70801 + 0.5)), Value(9.0)}), listed({Value((a2_70801 + 0.7)), Value(2.2)})}), col_70796}; invoke(t158045, NM(481), SITE(106141), t158046, uint32_t(2)); }); });
}
} }
for (Walk t158047(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t158047.next();) { const Value t158048 = listOf(t158047.now()); Value a2_70802 = element(t158048, 0.0); Value h4_70803 = element(t158048, 1.0); Value u_70804 = element(t158048, 2.0);
{
(void)({ const Value t158049 = P14_70794; ({ const Value t158050[] = {listed({listed({Value((num(a2_70802) - num(u_70804))), Value(2.2)}), listed({Value((num(a2_70802) - (num(u_70804) * 0.8))), Value((num(h4_70803) - 3.0))}), listed({Value((num(a2_70802) - (num(u_70804) * 0.7))), Value((num(h4_70803) - 1.4)), Value((num(a2_70802) - 0.3)), h4_70803}), listed({add(a2_70802, Value(0.3)), h4_70803}), listed({add(a2_70802, Value((num(u_70804) * 0.7))), Value((num(h4_70803) - 1.4)), add(a2_70802, Value((num(u_70804) * 0.8))), Value((num(h4_70803) - 3.0))}), listed({add(a2_70802, u_70804), Value(2.2)})}), col_70796}; invoke(t158049, NM(481), SITE(106142), t158050, uint32_t(2)); }); });
(void)({ const Value t158051 = P14_70794; ({ const Value t158052[] = {listed({listed({listed({a2_70802, h4_70803}), listed({a2_70802, add(h4_70803, Value(1.0))})})}), wood4_70797, Value(1.2)}; invoke(t158051, NM(246), SITE(106143), t158052, uint32_t(3)); }); });
(void)({ const Value t158053 = P14_70794; ({ const Value t158054[] = {a2_70802, add(h4_70803, Value(1.2)), Value(0.28), ({ const Value t158055 = T4_70792; ({ const Value t158056[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t158055, NM(240), SITE(106144), t158056, uint32_t(1)); }); })}; invoke(t158053, NM(231), SITE(106145), t158054, uint32_t(4)); }); });
{ double y_70805 = 0.0;
for (; (y_70805 < 4.0); (y_70805 = (y_70805 + 1.0))) {
for (Walk t158058(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t158058.next();) { Value d_70806 = t158058.now();
(void)({ const Value t158059 = l_70798; ({ const Value t158060[] = {listed({listed({Value((num(add(a2_70802, Value((num(d_70806) * num(u_70804))))) - 0.1)), Value((5.0 + (y_70805 * 2.5)))}), listed({add(add(a2_70802, Value((num(d_70806) * num(u_70804)))), Value(0.75)), Value((5.1 + (y_70805 * 2.5)))})})}; invoke(t158059, NM(2), SITE(106146), t158060, uint32_t(1)); }); });
}
} }
(void)({ const Value t158061 = P14_70794; ({ const Value t158062[] = {Value((num(a2_70802) - 0.3)), Value((num(h4_70803) - 3.6)), Value(0.6), Value(0.9), ({ const Value t158063[] = {K_70790, Value(0.5)}; call(G.shade6_2352, undefined, t158063, uint32_t(2)); })}; invoke(t158061, NM(82), SITE(106147), t158062, uint32_t(5)); }); });
(void)({ const Value t158064 = P14_70794; ({ const Value t158065[] = {Value((num(a2_70802) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_70797}; invoke(t158064, NM(82), SITE(106148), t158065, uint32_t(5)); }); });
}
}
{ double e_70807 = 0.0;
for (; (e_70807 < 11.0); (e_70807 = (e_70807 + 1.0))) {
if (!(Jmod(e_70807, 4.0) == 2.0)) {
(void)({ const Value t158067 = l_70798; ({ const Value t158068[] = {listed({listed({Value(((-19.0) + (e_70807 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_70807 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_70807 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_70807 * 3.7))), Value(9.1)})})}; invoke(t158067, NM(2), SITE(106149), t158068, uint32_t(2)); }); });
}
} }
(void)({ const Value t158069 = P14_70794; ({ const Value t158070[] = {l_70798, wood4_70797, Value(Jmax(1.0, (0.2 * num(get(T4_70792, NM(235), SITE(106150))))))}; invoke(t158069, NM(246), SITE(106151), t158070, uint32_t(3)); }); });
(void)({ const Value t158071[] = {K_70790, P14_70794, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2354, undefined, t158071, uint32_t(4)); });
(void)({ const Value t158072[] = {K_70790, ({ const Value t158073[] = {K_70790, get(i_70791, NM(106), SITE(106152))}; call(G.day10_2144, undefined, t158073, uint32_t(2)); }), Value(function(w11488, "", 0, {K_70790, i_70791}, 2))}; call(G.show_2146, undefined, t158072, uint32_t(3)); });
if (less(get(get(K_70790, NM(171), SITE(106153)), NM(203), SITE(106154)), Value(0.01), 1)) {
(void)({ const Value t158074[] = {K_70790, P14_70794, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2349, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158074, uint32_t(6)); });
}
(void)({ r_70793; undefined; });
return undefined;
}
// woolstore 78344
Value w11512(const Call& c) { Globals& G = *now_; (void)c;     Value K_70967 = c[0]; Value i_70968 = c[1]; Value T4_70969 = c[2]; 
Value P14_70970 = ({ const Value t158665[] = {K_70967, T4_70969, ({ const Value t158666[] = {T4_70969}; call(G.flip_2353, undefined, t158666, uint32_t(1)); })}; call(G.P02_2350, undefined, t158665, uint32_t(3)); }); const Value t158667 = T4_70969; needObject(t158667); Value r_70971 = get(t158667, NM(126), SITE(106516));
(void)({ const Value t158668 = P14_70970; ({ const Value t158669[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t158670 = T4_70969; ({ const Value t158671[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t158670, NM(240), SITE(106517), t158671, uint32_t(1)); }); })}; invoke(t158668, NM(82), SITE(106518), t158669, uint32_t(5)); }); });
(void)({ const Value t158672 = P14_70970; ({ const Value t158673[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t158674 = T4_70969; ({ const Value t158675[] = {({ Value t158677 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t158677, double(i32((num(({ const Value t158676[] = {Value(1.0)}; call(r_70971, undefined, t158676, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158674, NM(240), SITE(106519), t158675, uint32_t(1)); }); })}; invoke(t158672, NM(245), SITE(106520), t158673, uint32_t(2)); }); });
(void)({ const Value t158678 = P14_70970; ({ const Value t158679[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t158680[] = {K_70967, Value(0.5)}; call(G.shade6_2352, undefined, t158680, uint32_t(2)); })}; invoke(t158678, NM(82), SITE(106521), t158679, uint32_t(5)); }); });
(void)({ const Value t158681 = P14_70970; ({ const Value t158682[] = {TX(8111), Value(0.0), Value(4.4), Value(1.1), ({ const Value t158683 = K_70967; ({ const Value t158684[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t158683, NM(233), SITE(106522), t158684, uint32_t(2)); }); })}; invoke(t158681, NM(37), SITE(106523), t158682, uint32_t(5)); }); });
(void)({ const Value t158685 = P14_70970; ({ const Value t158686[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158687[] = {K_70967, Value(0.3)}; call(G.pane3_2240, undefined, t158687, uint32_t(2)); })}; invoke(t158685, NM(82), SITE(106524), t158686, uint32_t(5)); }); });
(void)({ const Value t158688 = P14_70970; ({ const Value t158689[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158690[] = {K_70967, Value(0.6)}; call(G.pane3_2240, undefined, t158690, uint32_t(2)); })}; invoke(t158688, NM(82), SITE(106525), t158689, uint32_t(5)); }); });
{ double e_70972 = 0.0;
for (; (e_70972 < 7.0); (e_70972 = (e_70972 + 1.0))) {
(void)({ const Value t158692 = P14_70970; ({ const Value t158693[] = {listed({listed({Value(((-15.0) + (Jmod(e_70972, 4.0) * 1.4))), Value((double(i32(e_70972) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_70972, 4.0) * 1.4))), Value((1.0 + double(i32(e_70972) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_70972, 4.0) * 1.4))), Value((1.0 + double(i32(e_70972) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_70972, 4.0) * 1.4))), Value((1.0 + double(i32(e_70972) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_70972, 4.0) * 1.4))), Value((double(i32(e_70972) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t158694 = T4_70969; ({ const Value t158695[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t158694, NM(240), SITE(106526), t158695, uint32_t(1)); }); })}; invoke(t158692, NM(481), SITE(106527), t158693, uint32_t(2)); }); });
} }
(void)({ const Value t158696 = P14_70970; ({ const Value t158697[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t158698 = T4_70969; ({ const Value t158699[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t158698, NM(240), SITE(106528), t158699, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70969, NM(235), SITE(106529))))))}; invoke(t158696, NM(246), SITE(106530), t158697, uint32_t(3)); }); });
(void)({ const Value t158700[] = {K_70967, ({ const Value t158701[] = {K_70967, get(i_70968, NM(106), SITE(106531))}; call(G.day10_2144, undefined, t158701, uint32_t(2)); }), Value(function(w11513, "", 0, {K_70967, i_70968, P14_70970}, 2))}; call(G.show_2146, undefined, t158700, uint32_t(3)); });
return undefined;
}
// harvest 78710
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value e_71314 = c[0]; 
return ({ const Value t159382 = ({ const Value t159380[] = {e_71314}; call(G.dryDay2_2389, undefined, t159380, uint32_t(1)); }); !truthy(t159382) ? t159382 : Value((({ Value t159381 = get(e_71314, NM(333), SITE(106958)); equal(t159381, ({ 0.0; undefined; })); }) || (less(get(e_71314, NM(333), SITE(106959)), Value(22.0), 1) && less(get(e_71314, NM(333), SITE(106960)), Value(105.0), 0)))); });
}
// table7 79975
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71377 = c[0]; Value x_71378 = c[1]; Value e_71379 = c[2]; 
const Value t159450 = S37_71377; needObject(t159450); Value P14_71380 = get(t159450, NM(633), SITE(106997)); Value mat5_71381 = get(t159450, NM(240), SITE(106998)); Value q2_71382 = ({ const Value t159451[] = {({ Value t159452 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t159452, Jmod(num(add(get(S37_71377, NM(110), SITE(106999)), e_71379)), 3.0)); })}; call(mat5_71381, undefined, t159451, uint32_t(1)); });
(void)({ const Value t159453 = P14_71380; ({ const Value t159454[] = {Value((num(x_71378) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_71382}; invoke(t159453, NM(82), SITE(107000), t159454, uint32_t(5)); }); });
(void)({ const Value t159455 = P14_71380; ({ const Value t159456[] = {listed({listed({listed({Value((num(x_71378) - 0.34)), Value(0.0)}), listed({Value((num(x_71378) - 0.34)), Value(0.42)})}), listed({listed({add(x_71378, Value(0.34)), Value(0.0)}), listed({add(x_71378, Value(0.34)), Value(0.42)})})}), q2_71382, Value(1.1)}; invoke(t159455, NM(246), SITE(107001), t159456, uint32_t(3)); }); });
if (truthy(get(S37_71377, NM(30), SITE(107002)))) {
{
(void)({ const Value t159457 = P14_71380; ({ const Value t159458[] = {Value((num(x_71378) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t159459[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_71381, undefined, t159459, uint32_t(1)); }), Value(false)}; invoke(t159457, NM(82), SITE(107003), t159458, uint32_t(6)); }); });
(void)({ const Value t159460 = P14_71380; ({ const Value t159461[] = {add(x_71378, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t159462[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_71381, undefined, t159462, uint32_t(1)); }), Value(false)}; invoke(t159460, NM(231), SITE(107004), t159461, uint32_t(5)); }); });
}
}
(void)({ const Value t159463[] = {S37_71377, Value((num(x_71378) - 0.72)), Value((num(e_71379) * 2.0)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.sit_2417, undefined, t159463, uint32_t(4)); });
if (less(({ const Value t159464 = S37_71377; ({ const Value t159465[] = {add(Value(20.0), e_71379)}; invoke(t159464, NM(126), SITE(107005), t159465, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t159466[] = {S37_71377, add(x_71378, Value(0.72)), Value(((num(e_71379) * 2.0) + 1.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.sit_2417, undefined, t159466, uint32_t(4)); });
}
return undefined;
}
// function 80104
Value w11638(const Call& c) { (void)c;   const Value P14_71429 = c.fn->held_()[0]; const Value mat5_71430 = c.fn->held_()[1]; const Value S37_71428 = c.fn->held_()[2];   
{ double e_71433 = 0.0;
for (; (e_71433 < 8.0); (e_71433 = (e_71433 + 1.0))) {
(void)({ const Value t159671 = P14_71429; ({ const Value t159672[] = {Value(((-0.62) + (Jmod(e_71433, 4.0) * 0.4))), Value((1.24 + (double(i32(e_71433) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t159673[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_71430, undefined, t159673, uint32_t(1)); }), Value(false)}; invoke(t159671, NM(231), SITE(107124), t159672, uint32_t(5)); }); });
} }
(void)({ const Value t159674 = S37_71428; ({ const Value t159675[] = {Value((-1.3)), made(SHAPE(1761), {Value((-0.1)), Value(1.0), TX(625)})}; invoke(t159674, NM(125), SITE(107125), t159675, uint32_t(2)); }); });
return undefined;
}
// tree2 80302
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K_71528 = c[0]; Value X_71529 = c[1]; Value m3_71530 = c[2]; Value i_71531 = c[3]; 
Value P14_71532 = ({ const Value t159909[] = {K_71528, ({ const Value t159910 = K_71528; ({ const Value t159911[] = {X_71529, Value(60.0)}; invoke(t159910, NM(296), SITE(107272), t159911, uint32_t(2)); }); }), add(({ const Value t159912 = K_71528; ({ const Value t159913[] = {({ const Value t159914 = get(K_71528, NM(119), SITE(107273)); ({ const Value t159915[] = {X_71529}; invoke(t159914, NM(40), SITE(107274), t159915, uint32_t(1)); }); }), Value(60.0)}; invoke(t159912, NM(297), SITE(107275), t159913, uint32_t(2)); }); }), Value(1.0)), m3_71530, ({ const Value t159916 = K_71528; ({ const Value t159917[] = {get(K_71528, NM(48), SITE(107276)), Value(0.6)}; invoke(t159916, NM(233), SITE(107277), t159917, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t159909, uint32_t(5)); }); Value mat5_71533 = ({ const Value t159918[] = {K_71528}; call(G.near6_2238, undefined, t159918, uint32_t(1)); }); double s2_71534 = double(i32(num(i_71531)) & i32(255.0)); double h4_71535 = (5.4 + (2.0 * num(({ const Value t159919[] = {i_71531, Value(3.0)}; call(G.hash_226, undefined, t159919, uint32_t(2)); })))); double sw_71536 = (0.1 * std::sin(num(add(Value((num(get(K_71528, NM(123), SITE(107278))) * 0.9)), i_71531))));
(void)({ const Value t159920 = P14_71532; ({ const Value t159921[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_71535 * 0.5))}), listed({Value((-0.1)), Value((h4_71535 * 0.8))})}), listed({listed({Value(0.15), Value((h4_71535 * 0.45))}), listed({Value(1.2), Value((h4_71535 * 0.8))})}), listed({listed({Value(0.1), Value((h4_71535 * 0.5))}), listed({Value((-1.3)), Value((h4_71535 * 0.85))})})}), ({ const Value t159922[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_71533, undefined, t159922, uint32_t(1)); }), Value((0.3 * num(m3_71530)))}; invoke(t159920, NM(246), SITE(107279), t159921, uint32_t(3)); }); });
(void)({ const Value t159923 = P14_71532; ({ const Value t159924[] = {({ const Value t159925[] = {Value(s2_71534), Value(sw_71536), Value(h4_71535), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2255, undefined, t159925, uint32_t(7)); }), ({ const Value t159926[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_71533, undefined, t159926, uint32_t(1)); })}; invoke(t159923, NM(245), SITE(107280), t159924, uint32_t(2)); }); });
bool red_71537 = less(({ const Value t159927[] = {i_71531, Value(5.0)}; call(G.hash_226, undefined, t159927, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t159928[] = {P14_71532, Value((s2_71534 + 3.0)), Value((sw_71536 - 0.2)), Value((h4_71535 + 0.3)), Value(2.5), Value(1.0), ({ const Value t159929[] = {(red_71537 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_71533, undefined, t159929, uint32_t(1)); }), ({ const Value t159930[] = {(red_71537 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_71533, undefined, t159930, uint32_t(1)); })}; call(G.bloom_2254, undefined, t159928, uint32_t(8)); });
return undefined;
}
// function 81805
Value w11774(const Call& c) { (void)c;     Value __71905 = c[0]; Value s2_71906 = c[1]; 
return ({ const Value t160581 = global(NM(154), SITE(107606)); ({ const Value t160582[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w11775, "", 2, {s2_71906}, 2))}; invoke(t160581, NM(100), SITE(107607), t160582, uint32_t(2)); }); });
}
// bannerplane 82057
Value w11789(const Call& c) { Globals& G = *now_; (void)c;     Value K_72048 = c[0]; Value i_72049 = c[1]; Value T4_72050 = c[2]; 
const Value t161008 = K_72048; needObject(t161008); Value c2_72051 = get(t161008, NM(128), SITE(107854)); Value css12_72052 = get(t161008, NM(233), SITE(107855)); Value L3_72053 = get(t161008, NM(171), SITE(107856)); Value time_72054 = get(t161008, NM(123), SITE(107857)); const Value t161012 = listOf(({ const Value t161009[] = {add(time_72054, Value((num(({ const Value t161010 = T4_72050; ({ const Value t161011[] = {Value(2.0)}; invoke(t161010, NM(126), SITE(107858), t161011, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2036, undefined, t161009, uint32_t(4)); })); Value u_72055 = element(t161012, 0.0); Value off3_72056 = element(t161012, 1.0); Value h4_72057 = element(t161012, 2.0); double fade__72058 = ({ double t161015 = (1.0 - num(({ const Value t161013[] = {get(L3_72053, NM(203), SITE(107859)), Value(0.25), Value(0.7)}; call(G.ease_225, undefined, t161013, uint32_t(3)); }))); (t161015 * (1.0 - num(({ const Value t161014[] = {get(get(K_72048, NM(120), SITE(107860)), NM(103), SITE(107861)), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t161014, uint32_t(3)); })))); });
if ((fade__72058 < 0.02)) {
return undefined;
}
double dir_72059 = (less(h4_72057, Value(0.0), 0) ? (-1.0) : 1.0); Value z_72060 = add(get(i_72049, NM(108), SITE(107862)), off3_72056); double m3_72061 = ({ Value t161016 = get(K_72048, NM(181), SITE(107863)); (num(t161016) / num(add(z_72060, get(K_72048, NM(285), SITE(107864))))); }); Value x_72062 = ({ const Value t161017 = K_72048; ({ const Value t161018[] = {add(get(i_72049, NM(77), SITE(107865)), u_72055), z_72060}; invoke(t161017, NM(296), SITE(107866), t161018, uint32_t(2)); }); }); double y_72063 = ({ double t161024 = ({ Value t161023 = ({ const Value t161019 = K_72048; ({ const Value t161020[] = {add(({ const Value t161021 = get(K_72048, NM(119), SITE(107867)); ({ const Value t161022[] = {get(i_72049, NM(77), SITE(107868))}; invoke(t161021, NM(40), SITE(107869), t161022, uint32_t(1)); }); }), Value(13.0)), z_72060}; invoke(t161019, NM(297), SITE(107870), t161020, uint32_t(2)); }); }); (num(t161023) - Jmin(30.0, ((0.035 * num(get(i_72049, NM(108), SITE(107871)))) * m3_72061))); }); (t161024 + (1.2 * std::sin((num(time_72054) * 0.8)))); }); Value P14_72064 = ({ const Value t161025[] = {K_72048, Value(0.0), Value(0.0), Value((m3_72061 * 1.7)), get(T4_72050, NM(48), SITE(107872)), Value(dir_72059)}; call(G.pen5_2241, undefined, t161025, uint32_t(6)); }); Value t_72065 = ({ Value t161026 = listed({TX(8228), TX(8229), TX(8230), TX(8231), TX(8232)}); element(t161026, Jmod(num(get(i_72049, NM(106), SITE(107873))), 5.0)); });
if ((less(x_72062, Value((num(get(get(K_72048, NM(82), SITE(107874)), NM(7), SITE(107875))) - (60.0 * m3_72061))), 0) || less(x_72062, add(get(K_72048, NM(300), SITE(107876)), Value((60.0 * m3_72061))), 1))) {
return undefined;
}
(void)({ const Value t161027 = c2_72051; invoke(t161027, NM(31), SITE(107877), nullptr, uint32_t(0)); });
(void)({ const Value t161028 = c2_72051; ({ const Value t161029[] = {x_72062, Value(y_72063)}; invoke(t161028, NM(180), SITE(107878), t161029, uint32_t(2)); }); });
(void)({ const Value t161030 = c2_72051; ({ const Value t161031[] = {Value(Jmax(0.12, std::fabs(num(h4_72057)))), Value(1.0)}; invoke(t161030, NM(155), SITE(107879), t161031, uint32_t(2)); }); });
(void)({ const double t161032 = fade__72058; set(c2_72051, NM(45), Value(t161032), SITE(107880)); t161032; });
(void)({ const double t161033 = 0.9; set(c2_72051, NM(162), Value(t161033), SITE(107881)); t161033; });
(void)({ const Value t161034 = P14_72064; ({ const Value t161035[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t161036 = T4_72050; ({ const Value t161037[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t161036, NM(240), SITE(107882), t161037, uint32_t(1)); }); })}; invoke(t161034, NM(481), SITE(107883), t161035, uint32_t(2)); }); });
(void)({ const Value t161038 = P14_72064; ({ const Value t161039[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t161040 = T4_72050; ({ const Value t161041[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t161040, NM(240), SITE(107884), t161041, uint32_t(1)); }); })}; invoke(t161038, NM(245), SITE(107885), t161039, uint32_t(2)); }); });
(void)({ const Value t161042 = P14_72064; ({ const Value t161043[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t161044[] = {get(K_72048, NM(48), SITE(107886)), Value(0.7)}; call(css12_72052, undefined, t161044, uint32_t(2)); })}; invoke(t161042, NM(246), SITE(107887), t161043, uint32_t(2)); }); });
double w_72066 = (num(lengthOf(t_72065, SITE(107888))) * 1.25); double a2_72067 = ((-8.0) - w_72066);
(void)({ const Value t161045 = P14_72064; ({ const Value t161046[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t161047[] = {get(K_72048, NM(48), SITE(107889)), Value(0.5)}; call(css12_72052, undefined, t161047, uint32_t(2)); }), Value(0.7)}; invoke(t161045, NM(246), SITE(107890), t161046, uint32_t(3)); }); });
Value top2_72069 = Value(array()); Value bot_72070 = Value(array());
{ double e_72073 = 0.0;
for (; (e_72073 <= 12.0); (e_72073 = (e_72073 + 1.0))) {
{
double q2_72074 = (a2_72067 + ((w_72066 * e_72073) / 12.0));
(void)({ const Value t161049 = top2_72069; ({ const Value t161050[] = {listed({Value(q2_72074), Value((1.1 + f11790(q2_72074, time_72054)))})}; invoke(t161049, NM(2), SITE(107891), t161050, uint32_t(1)); }); });
(void)({ const Value t161051 = bot_72070; ({ const Value t161052[] = {listed({Value(q2_72074), Value(((-1.1) + f11790(q2_72074, time_72054)))})}; invoke(t161051, NM(2), SITE(107892), t161052, uint32_t(1)); }); });
}
} }
(void)({ const Value t161053 = P14_72064; ({ const Value t161054[] = {({ Arr* t161055 = array(2); spread(t161055, top2_72069); spread(t161055, ({ const Value t161056 = bot_72070; invoke(t161056, NM(201), SITE(107893), nullptr, uint32_t(0)); })); Value{t161055}; }), ({ const Value t161057[] = {({ const Value t161058 = K_72048; ({ const Value t161059[] = {({ const Value t161060 = L3_72053; ({ const Value t161061[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161060, NM(267), SITE(107894), t161061, uint32_t(1)); }); }), get(L3_72053, NM(274), SITE(107895)), Value(0.15)}; invoke(t161058, NM(234), SITE(107896), t161059, uint32_t(3)); }); }), Value(0.92)}; call(css12_72052, undefined, t161057, uint32_t(2)); })}; invoke(t161053, NM(245), SITE(107897), t161054, uint32_t(2)); }); });
Value n3_72071 = lengthOf(t_72065, SITE(107898));
{ double e_72075 = 0.0;
for (; less(Value(e_72075), n3_72071, 0); (e_72075 = (e_72075 + 1.0))) {
{
double q2_72076 = ((dir_72059 > 0.0) ? (a2_72067 + (((e_72075 + 0.5) * w_72066) / num(n3_72071))) : ((a2_72067 + w_72066) - (((e_72075 + 0.5) * w_72066) / num(n3_72071))));
(void)({ const Value t161063 = P14_72064; ({ const Value t161064[] = {element(t_72065, e_72075), Value(q2_72076), Value(((-0.62) + f11790(q2_72076, time_72054))), Value(1.55), ({ const Value t161065[] = {({ const Value t161066 = K_72048; ({ const Value t161067[] = {({ const Value t161068 = L3_72053; ({ const Value t161069[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t161068, NM(267), SITE(107899), t161069, uint32_t(1)); }); }), get(L3_72053, NM(274), SITE(107900)), Value(0.15)}; invoke(t161066, NM(234), SITE(107901), t161067, uint32_t(3)); }); })}; call(css12_72052, undefined, t161065, uint32_t(1)); })}; invoke(t161063, NM(37), SITE(107902), t161064, uint32_t(5)); }); });
}
} }
(void)({ const Value t161070 = c2_72051; invoke(t161070, NM(38), SITE(107903), nullptr, uint32_t(0)); });
return undefined;
}
// roosters 83300
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value K_72977 = c[0]; Value q2_72978 = c[1]; Value T4_72979 = c[2]; 
Value f3_72980 = get(T4_72979, NM(161), SITE(109717));
{ double j_72981 = 0.0;
for (; (j_72981 < 5.0); (j_72981 = (j_72981 + 1.0))) {
{
Value X_72982 = ({ Value t163970 = ({ Value t163968 = get(q2_72978, NM(77), SITE(109718)); add(t163968, Value(((num(({ const Value t163966 = T4_72979; ({ const Value t163967[] = {Value(j_72981)}; invoke(t163966, NM(126), SITE(109719), t163967, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t163970, Value((0.4 * std::sin(({ double t163969 = (num(get(K_72977, NM(123), SITE(109720))) * 0.7); (t163969 + (j_72981 * 2.0)); }))))); }); const Value t163972 = listOf(({ const Value t163971[] = {K_72977, X_72982, get(q2_72978, NM(108), SITE(109721))}; call(G.foot4_2283, undefined, t163971, uint32_t(3)); })); Value x_72983 = element(t163972, 0.0); Value y_72984 = element(t163972, 1.0); Value m3_72985 = element(t163972, 2.0); Value P14_72986 = ({ const Value t163973[] = {K_72977, x_72983, y_72984, m3_72985, get(T4_72979, NM(239), SITE(109722)), Value((less(({ const Value t163974 = T4_72979; ({ const Value t163975[] = {Value((10.0 + j_72981))}; invoke(t163974, NM(126), SITE(109723), t163975, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t163973, uint32_t(6)); }); double k_72987 = (truthy(j_72981) ? 0.8 : 1.15); double peck_72988 = (truthy(({ const double t163977 = j_72981; !truthy(t163977) ? Value(t163977) : Value((std::sin(({ double t163976 = (num(get(K_72977, NM(123), SITE(109724))) * 2.2); (t163976 + j_72981); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t163978 = P14_72986; ({ const Value t163979[] = {listed({f11909(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_72987), f11909(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_72987)}), ({ const Value t163980[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_72980, undefined, t163980, uint32_t(1)); }), Value(1.0)}; invoke(t163978, NM(246), SITE(109725), t163979, uint32_t(3)); }); });
(void)({ const Value t163981 = P14_72986; ({ const Value t163982[] = {f11909(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_72988))}), listed({Value(0.26), Value((0.54 - peck_72988))}), listed({Value(0.36), Value((0.48 - peck_72988))}), listed({Value(0.28), Value((0.6 - peck_72988))}), listed({Value(0.14), Value((0.62 - peck_72988)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_72987), ({ const Value t163983[] = {(truthy(j_72981) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_72980, undefined, t163983, uint32_t(1)); }), Value(less(m3_72985, Value(5.0), 1))}; invoke(t163981, NM(481), SITE(109726), t163982, uint32_t(3)); }); });
if (!truthy(j_72981)) {
(void)({ const Value t163984 = P14_72986; ({ const Value t163985[] = {f11909(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_72987), ({ const Value t163986[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_72980, undefined, t163986, uint32_t(1)); })}; invoke(t163984, NM(481), SITE(109727), t163985, uint32_t(2)); }); });
}
(void)({ const Value t163987 = P14_72986; ({ const Value t163988[] = {listed({f11909(listed({listed({Value(0.2), Value((0.62 - peck_72988))}), listed({Value(0.28), Value((0.66 - peck_72988))})}), k_72987)}), ({ const Value t163989[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_72980, undefined, t163989, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_72985))))}; invoke(t163987, NM(246), SITE(109728), t163988, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 84756
Value w11994(const Call& c) { (void)c;   const Value K_73473 = c.fn->held_()[0]; const Value i_73474 = c.fn->held_()[1];  Value X_73489 = c[0]; 
return ({ const Value t165402 = get(K_73473, NM(78), SITE(110507)); ({ const Value t165403[] = {X_73489, get(i_73474, NM(108), SITE(110508))}; invoke(t165402, NM(53), SITE(110509), t165403, uint32_t(2)); }); });
}
// canoes 85545
Value w12074(const Call& c) { Globals& G = *now_; (void)c;     Value K_74050 = c[0]; Value q2_74051 = c[1]; Value T4_74052 = c[2]; 
Value f3_74053 = get(T4_74052, NM(161), SITE(111498)); const Value t167261 = listOf(({ const Value t167260[] = {K_74050, T4_74052, Value(1.1), Value(34.0)}; call(G.pace3_2586, undefined, t167260, uint32_t(4)); })); Value u_74054 = element(t167261, 0.0); Value a2_74055 = element(t167261, 1.0); double dir_74056 = (less(({ const Value t167262 = T4_74052; ({ const Value t167263[] = {Value(1.0)}; invoke(t167262, NM(126), SITE(111499), t167263, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t167264[] = {K_74050, a2_74055, Value(function(w12075, "", 0, {q2_74051, Value(dir_74056), u_74054, K_74050, T4_74052, f3_74053}, 2))}; call(G.faded2_2587, undefined, t167264, uint32_t(3)); });
return undefined;
}
// function 85820
Value w12105(const Call& c) { (void)c;   const Value a2_74262 = c.fn->held_()[0]; const double d_74264 = num(c.fn->held_()[1]); const double b_74263 = num(c.fn->held_()[2]);  Value u_74268 = c[0]; 
return listed({listed({Value((num(a2_74262) - (num(u_74268) * d_74264))), Value(((b_74263 + 0.11) + ((num(u_74268) - 0.3) * 0.15)))}), listed({Value((num(a2_74262) - (num(add(u_74268, Value(0.05))) * d_74264))), Value(((b_74263 + 0.12) + ((num(u_74268) - 0.3) * 0.15)))})});
}
// under 87438
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74573 = c[0]; const Value t168414 = c[1]; needObject(t168414); Value put6_74574 = get(t168414, NM(448), SITE(112218)); Value r_74575 = get(t168414, NM(126), SITE(112219)); Value seed2_74576 = get(t168414, NM(106), SITE(112220)); Value name_74577 = get(t168414, NM(64), SITE(112221)); Value fuel2_74578 = get(t168414, NM(441), SITE(112222)); 
double a2_74579 = (900.0 + (200.0 * num(call(r_74575, undefined, nullptr, uint32_t(0))))); double b_74580 = ({ double t168415 = (num(get(c2_74573, NM(171), SITE(112223))) - 900.0); (t168415 - (200.0 * num(call(r_74575, undefined, nullptr, uint32_t(0))))); }); Value n3_74581 = ({ const Value t168416[] = {Value(Jround(((b_74580 - a2_74579) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_222, undefined, t168416, uint32_t(3)); }); Value rest5_74582 = ({ const Value t168417 = G.KINDS6_2661; ({ const Value t168418[] = {Value(function(w12227, "", 1, {}, 2))}; invoke(t168417, NM(52), SITE(112224), t168418, uint32_t(1)); }); });
{ double i_74591 = (num(lengthOf(rest5_74582, SITE(112225))) - 1.0);
for (; (i_74591 > 0.0); (i_74591 = (i_74591 - 1.0))) {
{
double k_74592 = std::floor(({ Value t168420 = call(r_74575, undefined, nullptr, uint32_t(0)); (num(t168420) * (i_74591 + 1.0)); }));
(void)({ const Value t168421 = listed({element(rest5_74582, k_74592), element(rest5_74582, i_74591)}); const Value t168422 = listOf(t168421); ({ const Value t168423 = element(t168422, 0.0); put(rest5_74582, Value(i_74591), t168423); t168423; }); ({ const Value t168424 = element(t168422, 1.0); put(rest5_74582, Value(k_74592), t168424); t168424; }); t168421; });
}
} }
Value list5_74583 = ({ const Value t168425 = rest5_74582; ({ const Value t168426[] = {Value(0.0), Value((num(n3_74581) - 1.0))}; invoke(t168425, NM(211), SITE(112226), t168426, uint32_t(2)); }); });
(void)({ const Value t168427 = list5_74583; ({ const Value t168428[] = {Value(std::floor((num(call(r_74575, undefined, nullptr, uint32_t(0))) * num(n3_74581)))), Value(0.0), TX(156)}; invoke(t168427, NM(318), SITE(112227), t168428, uint32_t(3)); }); });
double free4_74584 = ({ double t168430 = ((b_74580 - a2_74579) - (2.0 * G.IN2_2658)); (t168430 - ({ double t168429 = (num(n3_74581) - 1.0); (t168429 * G.WALL3_2659); })); }); Value sum5_74585 = ({ const Value t168431 = list5_74583; ({ const Value t168432[] = {Value(function(w12228, "", 2, {}, 2)), Value(0.0)}; invoke(t168431, NM(498), SITE(112228), t168432, uint32_t(2)); }); }); Value halls_74586 = Value(array());
Box* x_74587 = box(Value((a2_74579 + G.IN2_2658)));
(void)({ const Value t168433 = list5_74583; ({ const Value t168434[] = {Value(function(w12229, "", 2, {Value(free4_74584), sum5_74585, halls_74586, c2_74573, Value(reinterpret_cast<uint64_t>(x_74587), 0), seed2_74576}, 2))}; invoke(t168433, NM(21), SITE(112229), t168434, uint32_t(1)); }); });
Value t_74588 = ({ const Value t168435[] = {TX(47), Value(a2_74579), made(SHAPE(1832), {Value((b_74580 - a2_74579)), add(get(c2_74573, NM(98), SITE(112230)), Value(b_74580)), call(name_74577, undefined, nullptr, uint32_t(0)), halls_74586, Value(std::floor((num(call(r_74575, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put6_74574, undefined, t168435, uint32_t(3)); });
(void)({ const Value t168436 = t_74588; set(c2_74573, NM(1290), t168436, SITE(112231)); t168436; });
(void)({ const Value t168437 = f2998(t_74588, TX(1761)); set(t_74588, NM(3040), t168437, SITE(112232)); t168437; });
Value h4_74589 = ({ const Value t168438 = halls_74586; ({ const Value t168439[] = {Value(function(w12230, "", 1, {}, 2))}; invoke(t168438, NM(355), SITE(112233), t168439, uint32_t(1)); }); });
(void)({ const Value t168440[] = {Value(({ Value t168442 = ({ const Value t168441[] = {get(h4_74589, NM(95), SITE(112234)), get(h4_74589, NM(96), SITE(112235)), Value((0.36 + (0.28 * num(call(r_74575, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_223, undefined, t168441, uint32_t(3)); }); (num(t168442) - num(get(c2_74573, NM(98), SITE(112236)))); })), TX(1761)}; call(fuel2_74578, undefined, t168440, uint32_t(2)); });
return t_74588;
}
// W8 87869
double f12287(double u_74876, Value w_74869) { 
return (num(w_74869) * ((0.34 + (0.16 * Jpow(((2.0 * u_74876) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_74876) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// basalt 88006
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74972 = c[0]; Value w_74973 = c[1]; Value h4_74974 = c[2]; Value sd_74975 = c[3]; 
double x_74976 = ((-num(w_74973)) / 2.0); double i_74977 = 0.0;
while (({ double t169123 = x_74976; (t169123 < (num(w_74973) / 2.0)); })) {
{
double W8_74978 = (2.0 + (1.6 * num(({ const Value t169124[] = {sd_74975, Value(1.0), Value(i_74977)}; call(G.hash_226, undefined, t169124, uint32_t(3)); })))); double H6_74979 = ({ double t169127 = (num(h4_74974) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t169125[] = {sd_74975, Value(2.0), Value((x_74976 / 11.0))}; call(G.noise_227, undefined, t169125, uint32_t(3)); }))))))); (t169127 + (1.4 * num(({ const Value t169126[] = {sd_74975, Value(3.0), Value(i_74977)}; call(G.hash_226, undefined, t169126, uint32_t(3)); })))); }); Value q2_74980 = ({ const Value t169128[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t169129[] = {sd_74975, Value(4.0), Value(i_74977)}; call(G.hash_226, undefined, t169129, uint32_t(3)); })}; call(G.mixc3_2682, undefined, t169128, uint32_t(3)); });
(void)({ const Value t169130 = B12_74972; ({ const Value t169131[] = {Value(x_74976), Value((-1.0)), Value((W8_74978 * 0.62)), Value((H6_74979 + 1.0)), q2_74980, Value(0.0)}; invoke(t169130, NM(82), SITE(112598), t169131, uint32_t(6)); }); });
(void)({ const Value t169132 = B12_74972; ({ const Value t169133[] = {Value((x_74976 + (W8_74978 * 0.62))), Value((-1.0)), Value((W8_74978 * 0.38)), Value((H6_74979 + 0.6)), ({ const Value t169134[] = {q2_74980, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2682, undefined, t169134, uint32_t(3)); }), Value(0.0)}; invoke(t169132, NM(82), SITE(112599), t169133, uint32_t(6)); }); });
(void)({ const Value t169135 = B12_74972; ({ const Value t169136[] = {listed({listed({Value(x_74976), Value(H6_74979)}), listed({Value((x_74976 + (W8_74978 * 0.3))), Value((H6_74979 + 0.7))}), listed({Value((x_74976 + (W8_74978 * 0.8))), Value((H6_74979 + 0.6))}), listed({Value((x_74976 + W8_74978)), Value((H6_74979 - 0.3))}), listed({Value((x_74976 + (W8_74978 * 0.62))), Value((H6_74979 - 0.1))})}), ({ const Value t169137[] = {q2_74980, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2682, undefined, t169137, uint32_t(3)); }), Value(0.0)}; invoke(t169135, NM(245), SITE(112600), t169136, uint32_t(3)); }); });
(void)(x_74976 = (x_74976 + W8_74978));
(i_74977 = (i_74977 + 1.0));
}
}
return undefined;
}
// flight2 88442
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value t_75248 = c[0]; Value T4_75249 = c[1]; 
double u_75250 = Jmod((Jmod((num(t_75248) / num(T4_75249)), 1.0) + 1.0), 1.0);
return made(SHAPE(1838), {Value(u_75250), Value(std::floor((num(t_75248) / num(T4_75249)))), Value((((((G.G8_2702 / 2.0) * num(T4_75249)) * num(T4_75249)) * u_75250) * (1.0 - u_75250)))});
}
// stage 91078
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75675 = c[0]; Value w_75676 = c[1]; Value h4_75677 = c[2]; Value sd_75678 = c[3]; 
(void)({ const Value t170627[] = {B12_75675, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170627, uint32_t(3)); });
(void)({ const Value t170628[] = {B12_75675, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2826, undefined, t170628, uint32_t(5)); });
(void)({ const Value t170629 = B12_75675; ({ const Value t170630[] = {add(TX(8508), Value((Jmod(num(sd_75678), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(12)}; invoke(t170629, NM(37), SITE(113489), t170630, uint32_t(7)); }); });
(void)({ const Value t170631 = B12_75675; ({ const Value t170632[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t170631, NM(82), SITE(113490), t170632, uint32_t(6)); }); });
(void)({ const Value t170633[] = {B12_75675, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170633, uint32_t(2)); });
(void)({ const Value t170634[] = {B12_75675, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2825, undefined, t170634, uint32_t(4)); });
return undefined;
}
// panelAt 91251
Value w12504(const Call& c) { Globals& G = *now_; (void)c;     Value q2_75752 = c[0]; Value i_75753 = c[1]; Value j_75754 = c[2]; 
Value u_75755 = ({ const Value t170879[] = {q2_75752, i_75753}; call(G.role_2818, undefined, t170879, uint32_t(2)); }); Value l_75756 = element(G.ORDER_2828, u_75755); double n3_75757 = Jround(({ double t170882 = ({ Value t170881 = ({ Value t170880 = get(q2_75752, NM(1585), SITE(113588)); element(t170880, add(i_75753, Value(1.0))); }); (num(t170881) - num(element(get(q2_75752, NM(1585), SITE(113589)), i_75753))); }); (t170882 / G.P12_2814); })); bool back5_75758 = less(get(q2_75752, NM(84), SITE(113590)), Value(0.0), 0);
Value k_75759 = element(l_75756, ({ Value t170883 = (back5_75758 ? Value(((n3_75757 - 1.0) - num(j_75754))) : j_75754); Jmod(num(t170883), num(lengthOf(l_75756, SITE(113591)))); }));
if ((equal(k_75759, TX(166)) && !equal(get(q2_75752, NM(56), SITE(113592)), TX(1410)))) {
(void)(k_75759 = (truthy(Jmod(num(j_75754), 2.0)) ? TX(2186) : TX(2188)));
}
return k_75759;
}
// lockHull 91698
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value i_75814 = c[0]; Value B12_75815 = c[1]; 
return ({ const Value t170970[] = {B12_75815, Value(12.0), Value(3.2), i_75814}; call(G.ROOF2_2833, undefined, t170970, uint32_t(4)); });
}
// H6 92440
double f12576(Value u_76199) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_76199) * M_PI) / 2.0)), 0.8)));
}
Value w12576(const Call& c) { (void)c;  return Value(f12576(c[0])); }
// oldrover 93422
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_76602 = c[0]; Value q2_76603 = c[1]; 
(void)({ const Value t173200 = K_76602; ({ const Value t173201[] = {made(SHAPE(476), {TX(2202), get(q2_76603, NM(110), SITE(114960)), get(q2_76603, NM(77), SITE(114961)), Value((less(({ const Value t173202 = q2_76603; ({ const Value t173203[] = {Value(1.0)}; invoke(t173202, NM(126), SITE(114962), t173203, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8530), Value(0.0), Value(1.0), Value(true)}), get(q2_76603, NM(108), SITE(114963)), Value(function(w12649, "", 1, {q2_76603, K_76602}, 2))}; invoke(t173200, NM(1476), SITE(114964), t173201, uint32_t(3)); }); });
if (less(({ const Value t173204 = q2_76603; ({ const Value t173205[] = {Value(2.0)}; invoke(t173204, NM(126), SITE(114965), t173205, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t173206[] = {K_76602, add(get(q2_76603, NM(77), SITE(114966)), Value(3.4)), get(q2_76603, NM(108), SITE(114967)), made(SHAPE(1288), {Value((-1.0)), TX(625)})}; call(G.who_2910, undefined, t173206, uint32_t(4)); });
}
return undefined;
}
// species 93713
Value w12677(const Call& c) { (void)c;      
return listed({TX(8541), Value(0.7), Value(3.4)});
}
// chigi 94124
Value w12725(const Call& c) { (void)c;     Value K_76943 = c[0]; Value P14_76944 = c[1]; Value x_76945 = c[2]; Value R3_76946 = c[3]; Value y_76947 = c[4]; Value col_76948 = c[5]; Value t173878 = c[6]; if (t173878.undef()) t173878 = Value(1.0); Value k_76949 = t173878; 
(void)({ const Value t173879 = P14_76944; ({ const Value t173880[] = {({ const Value t173881 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t173882[] = {Value(function(w12726, "", 1, {x_76945, R3_76946, k_76949, y_76947}, 2))}; invoke(t173881, NM(472), SITE(115349), t173882, uint32_t(1)); }); }), col_76948, Value(Jmax(1.0, ({ double t173883 = (0.16 * num(k_76949)); (t173883 * num(get(P14_76944, NM(235), SITE(115350)))); })))}; invoke(t173879, NM(246), SITE(115351), t173880, uint32_t(3)); }); });
double n3_76950 = 5.0;
{ double i_76952 = 0.0;
for (; (i_76952 < n3_76950); (i_76952 = (i_76952 + 1.0))) {
(void)({ const Value t173885 = P14_76944; ({ const Value t173886[] = {Value(({ Value t173887 = add(x_76945, Value((((i_76952 - ((n3_76950 - 1.0) / 2.0)) * num(R3_76946)) * 0.34))); (num(t173887) - (0.3 * num(k_76949))); })), add(y_76947, Value(0.22)), Value((0.6 * num(k_76949))), Value((0.28 * num(k_76949))), col_76948, Value(less(get(P14_76944, NM(235), SITE(115352)), Value(8.0), 1))}; invoke(t173885, NM(82), SITE(115353), t173886, uint32_t(6)); }); });
} }
return undefined;
}
// curtain 94172
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value K_77003 = c[0]; Value P14_77004 = c[1]; Value a2_77005 = c[2]; Value y_77006 = c[3]; Value w_77007 = c[4]; Value h4_77008 = c[5]; Value q2_77009 = c[6]; Value t_77010 = c[7]; 
Value f3_77011 = ({ const Value t173988[] = {K_77003}; call(G.near6_2238, undefined, t173988, uint32_t(1)); }); double n3_77012 = Jmax(2.0, Jround((num(w_77007) / 0.5)));
(void)({ const Value t173989 = P14_77004; ({ const Value t173990[] = {listed({listed({listed({Value((num(a2_77005) - 0.1)), y_77006}), listed({add(add(a2_77005, w_77007), Value(0.1)), y_77006})})}), ({ const Value t173991[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_77011, undefined, t173991, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_77004, NM(235), SITE(115400))))))}; invoke(t173989, NM(246), SITE(115401), t173990, uint32_t(3)); }); });
{ double i_77015 = 0.0;
for (; (i_77015 < n3_77012); (i_77015 = (i_77015 + 1.0))) {
(void)({ const Value t173993 = P14_77004; ({ const Value t173994[] = {listed({listed({add(add(a2_77005, Value(((num(w_77007) * i_77015) / n3_77012))), Value(0.02)), y_77006}), listed({Value((num(add(a2_77005, Value(((num(w_77007) * (i_77015 + 1.0)) / n3_77012)))) - 0.02)), y_77006}), listed({Value(({ double t173995 = (num(add(a2_77005, Value(((num(w_77007) * (i_77015 + 1.0)) / n3_77012)))) - 0.03); (t173995 + f12735(i_77015, K_77003, a2_77005)); })), Value((num(y_77006) - num(h4_77008)))}), listed({({ Value t173996 = add(add(a2_77005, Value(((num(w_77007) * i_77015) / n3_77012))), Value(0.03)); add(t173996, Value(f12735(i_77015, K_77003, a2_77005))); }), Value((num(y_77006) - num(h4_77008)))})}), ({ const Value t173997[] = {q2_77009}; call(f3_77011, undefined, t173997, uint32_t(1)); }), Value(false)}; invoke(t173993, NM(245), SITE(115402), t173994, uint32_t(3)); }); });
} }
if (truthy(({ const Value t173998 = t_77010; !truthy(t173998) ? t173998 : Value(((num(h4_77008) * num(get(P14_77004, NM(235), SITE(115403)))) > 5.0)); }))) {
(void)({ const Value t173999 = P14_77004; ({ const Value t174000[] = {t_77010, add(a2_77005, Value((num(w_77007) / 2.0))), Value((num(y_77006) - (num(h4_77008) * 0.82))), Value(({ double t174003 = (num(h4_77008) * 0.72); Jmin(t174003, ({ double t174002 = (num(w_77007) * 0.9); (t174002 / num(lengthOf(({ Arr* t174001 = array(1); spread(t174001, t_77010); Value{t174001}; }), SITE(115404)))); })); })), ({ const Value t174004 = K_77003; ({ const Value t174005[] = {({ const Value t174006 = get(K_77003, NM(171), SITE(115405)); ({ const Value t174007[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t174006, NM(267), SITE(115406), t174007, uint32_t(1)); }); })}; invoke(t174004, NM(233), SITE(115407), t174005, uint32_t(1)); }); })}; invoke(t173999, NM(37), SITE(115408), t174000, uint32_t(5)); }); });
}
return undefined;
}
// function 94307
Value w12753(const Call& c) { (void)c;     const Value t174157 = listOf(c[0]); Value k_77125 = element(t174157, 0.0); const Value t174158 = listOf(element(t174157, 1.0)); Value a2_77126 = element(t174158, 0.0); Value b_77127 = element(t174158, 1.0); 
return listed({k_77125, Value(function(w12754, "", 3, {a2_77126, b_77127, k_77125}, 2))});
}
// function 97925
Value w12931(const Call& c) { Globals& G = *now_; (void)c;   const Value x_78291 = c.fn->held_()[0]; const double w_78290 = num(c.fn->held_()[1]); const Value seed2_78286 = c.fn->held_()[2]; Box* e_78289 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_78285 = c.fn->held_()[4]; const double h4_78292 = num(c.fn->held_()[5]);  const Value t177020 = listOf(c[0]); Value p_78293 = element(t177020, 0.0); Value q2_78294 = element(t177020, 1.0); Value j_78295 = c[1]; 
return listed({add(x_78291, Value(({ double t177022 = (num(p_78293) * w_78290); (t177022 * (0.9 + (0.2 * num(({ const Value t177021[] = {seed2_78286, e_78289->v, j_78295}; call(G.hash_226, undefined, t177021, uint32_t(3)); }))))); }))), add(y_78285, Value((num(q2_78294) * h4_78292)))});
}
// crows 98527
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value K_78654 = c[0]; Value q2_78655 = c[1]; Value T4_78656 = c[2]; 
Value P14_78657 = ({ const Value t177977[] = {K_78654, T4_78656}; call(G.at7_3111, undefined, t177977, uint32_t(2)); }); double n3_78658 = (3.0 + double(i32((num(({ const Value t177978 = T4_78656; ({ const Value t177979[] = {Value(1.0)}; invoke(t177978, NM(126), SITE(117429), t177979, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_78659 = ({ const Value t177981 = ({ const Value t177980[] = {K_78654}; call(G.near6_2238, undefined, t177980, uint32_t(1)); }); ({ const Value t177982[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t177981, undefined, t177982, uint32_t(1)); }); });
{ double e_78660 = 0.0;
for (; (e_78660 < n3_78658); (e_78660 = (e_78660 + 1.0))) {
{
Value u_78661 = ({ double t177985 = (num(get(K_78654, NM(123), SITE(117430))) * 0.13); add(Value(t177985), ({ const Value t177984[] = {get(q2_78655, NM(110), SITE(117431)), Value(e_78660)}; call(G.hash_226, undefined, t177984, uint32_t(2)); })); }); double hop2_78662 = (Jpow(Jmax(0.0, std::sin(((num(u_78661) * G.TAU53_2944) * 3.0))), 8.0) * 0.16);
(void)({ const Value t177986[] = {P14_78657, Value((((num(({ const Value t177987[] = {get(q2_78655, NM(110), SITE(117432)), Value(e_78660), Value(2.0)}; call(G.hash_226, undefined, t177987, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_78661))))), Value((less(({ const Value t177988[] = {get(q2_78655, NM(110), SITE(117433)), Value(e_78660), Value(3.0)}; call(G.hash_226, undefined, t177988, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_78659, Value(hop2_78662)}; call(G.crowBird_3126, undefined, t177986, uint32_t(5)); });
}
} }
return undefined;
}
// streetsign 98718
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value K_78803 = c[0]; Value q2_78804 = c[1]; Value T4_78805 = c[2]; 
Value P14_78806 = ({ const Value t178448[] = {K_78803, T4_78805}; call(G.at7_3111, undefined, t178448, uint32_t(2)); }); Value f3_78807 = ({ const Value t178449[] = {K_78803}; call(G.near6_2238, undefined, t178449, uint32_t(1)); });
(void)({ const Value t178450[] = {K_78803, P14_78806, Value(0.0), Value(3.1)}; call(G.mast3_3120, undefined, t178450, uint32_t(4)); });
(void)({ const Value t178451[] = {K_78803, P14_78806, Value(0.0), Value(2.8), ({ const Value t178452[] = {K_78803, get(q2_78804, NM(77), SITE(117708))}; call(G.limitOf_3123, undefined, t178452, uint32_t(2)); })}; call(G.ring2_3119, undefined, t178451, uint32_t(5)); });
Value u_78808 = ({ const Value t178453 = T4_78805; ({ const Value t178454[] = {Value(1.0)}; invoke(t178453, NM(126), SITE(117709), t178454, uint32_t(1)); }); });
if (less(u_78808, Value(0.5), 0)) {
{
(void)({ const Value t178455 = P14_78806; ({ const Value t178456[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t178457[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78807, undefined, t178457, uint32_t(1)); })}; invoke(t178455, NM(231), SITE(117710), t178456, uint32_t(4)); }); });
(void)({ const Value t178458 = P14_78806; ({ const Value t178459[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t178460[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_78807, undefined, t178460, uint32_t(1)); }), Value(false)}; invoke(t178458, NM(231), SITE(117711), t178459, uint32_t(5)); }); });
(void)({ const Value t178461 = P14_78806; ({ const Value t178462[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t178463[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78807, undefined, t178463, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_78806, NM(235), SITE(117712))))))}; invoke(t178461, NM(246), SITE(117713), t178462, uint32_t(3)); }); });
}
} else {
if (less(u_78808, Value(0.75), 0)) {
{
(void)({ const Value t178464 = P14_78806; ({ const Value t178465[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t178466[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78807, undefined, t178466, uint32_t(1)); })}; invoke(t178464, NM(82), SITE(117714), t178465, uint32_t(5)); }); });
(void)({ const Value t178467 = P14_78806; ({ const Value t178468[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t178469[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_78807, undefined, t178469, uint32_t(1)); }), Value(false)}; invoke(t178467, NM(245), SITE(117715), t178468, uint32_t(3)); }); });
}
}
}
return undefined;
}
// catsharbour 98967
Value w13042(const Call& c) { Globals& G = *now_; (void)c;     Value K_78988 = c[0]; Value q2_78989 = c[1]; Value T4_78990 = c[2]; 
(void)({ const Value t178985 = G.littles12_3131; ({ const Value t178986[] = {K_78988, q2_78989, T4_78990}; invoke(t178985, NM(3079), SITE(118047), t178986, uint32_t(3)); }); });
Value P14_78991 = ({ const Value t178987[] = {K_78988, T4_78990}; call(G.at7_3111, undefined, t178987, uint32_t(2)); }); Value f3_78992 = ({ const Value t178988[] = {K_78988}; call(G.near6_2238, undefined, t178988, uint32_t(1)); });
(void)({ const Value t178989 = P14_78991; ({ const Value t178990[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t178991[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_78992, undefined, t178991, uint32_t(1)); })}; invoke(t178989, NM(82), SITE(118048), t178990, uint32_t(5)); }); });
(void)({ const Value t178992 = P14_78991; ({ const Value t178993[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t178994[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_78992, undefined, t178994, uint32_t(1)); }), Value(1.6)}; invoke(t178992, NM(246), SITE(118049), t178993, uint32_t(3)); }); });
{ double e_78993 = 0.0;
for (; (e_78993 < 2.0); (e_78993 = (e_78993 + 1.0))) {
(void)({ const Value t178996 = K_78988; ({ const Value t178997[] = {TX(1270), ({ Value t178998 = add(get(q2_78989, NM(77), SITE(118050)), Value(2.9)); add(t178998, Value((e_78993 * 0.6))); }), get(q2_78989, NM(108), SITE(118051)), made(SHAPE(1625), {Value((-1.0)), ({ Value t178999 = listed({TX(80), TX(8622)}); element(t178999, e_78993); })})}; invoke(t178996, NM(946), SITE(118052), t178997, uint32_t(4)); }); });
} }
return undefined;
}
// snow 99718
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value d_79399 = c[0]; 
Value l_79400 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_79401 = 1.0;
for (; ({ double t179864 = i_79401; less(Value(t179864), lengthOf(l_79400, SITE(118464)), 0); }); (i_79401 = (i_79401 + 1.0))) {
if (less(d_79399, element(element(l_79400, i_79401), 0.0), 2)) {
return ({ const Value t179865[] = {element(element(l_79400, (i_79401 - 1.0)), 1.0), element(element(l_79400, i_79401), 1.0), Value(({ double t179867 = (num(d_79399) - num(element(element(l_79400, (i_79401 - 1.0)), 0.0))); (t179867 / ({ Value t179866 = element(element(l_79400, i_79401), 0.0); (num(t179866) - num(element(element(l_79400, (i_79401 - 1.0)), 0.0))); })); }))}; call(G.mix3_223, undefined, t179865, uint32_t(3)); });
}
} }
return Value(320.0);
}
// species 99763
Value w13127(const Call& c) { (void)c;     Value r_79402 = c[0]; 
return (less(r_79402, Value(0.3), 0) ? listed({TX(2330), Value(9.0), Value(17.0)}) : (less(r_79402, Value(0.5), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : (less(r_79402, Value(0.66), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : (less(r_79402, Value(0.84), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(8546), Value(7.0), Value(11.0)})))));
}
// species 100178
Value w13137(const Call& c) { (void)c;     Value r_79412 = c[0]; 
return (less(r_79412, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79412, Value(0.7), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : listed({TX(8545), Value(7.0), Value(12.0)})));
}
// function 100338
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_79419 = c[0]; Value d_79420 = c[1]; 
double k_79421 = Jround(num(d_79420));
if (!(k_79421 == G.bloomed_3186)) {
{
(void)(G.bloomed_3186 = k_79421);
double u_79422 = ({ Value t179880 = ({ const Value t179878[] = {Value(k_79421), Value(78.0), Value(112.0)}; call(G.ease_225, undefined, t179878, uint32_t(3)); }); (num(t179880) * (1.0 - num(({ const Value t179879[] = {Value(k_79421), Value(284.0), Value(322.0)}; call(G.ease_225, undefined, t179879, uint32_t(3)); })))); });
for (Walk t179881(G.bloom3_3184); t179881.next();) { const Value t179882 = listOf(t179881.now()); Value r_79423 = element(t179882, 0.0); Value b_79424 = element(t179882, 1.0);
(void)({ const double t179883 = (num(b_79424) * u_79422); set(r_79423, NM(1289), Value(t179883), SITE(118466)); t179883; });
}
}
}
return ({ const Value t179884[] = {leaf4_79419, d_79420}; call(G.leaves2_3185, undefined, t179884, uint32_t(2)); });
}
// function 102771
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80146 = c[0]; Value q2_80147 = c[1]; 
return add(add(a2_80146, ({ const Value t180985 = element(G.NARROW_3314, q2_80147); !t180985.none() ? t180985 : Value(4.0); })), Value(1.4));
}
// face 102796
Value w13295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_80155 = c[0]; Value c2_80156 = c[1]; Value t181005 = c[2]; if (t181005.undef()) t181005 = Value(3.0); Value k_80157 = t181005; Value t181006 = c[3]; if (t181006.undef()) t181006 = Value(0.0); Value t_80158 = t181006; 
(void)({ const Value t181007 = get(self, NM(181), SITE(119332)); ({ const Value t181008[] = {made(SHAPE(1941), {p_80155, c2_80156, k_80157, t_80158, get(self, NM(236), SITE(119333)), Value(({ Value t181009 = element(element(p_80155, 0.0), 2.0); Value t181010 = element(element(p_80155, 1.0), 2.0); Value t181011 = element(element(p_80155, 2.0), 2.0); Jmin(Jmin(Jmin(num(t181009), num(t181010)), num(t181011)), num(element(element(p_80155, 3.0), 2.0))); }))})}; invoke(t181007, NM(2), SITE(119334), t181008, uint32_t(1)); }); });
return undefined;
}
// wheels 102871
Value w13308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80252 = c[0]; Value d_80253 = c[1]; Value r_80254 = c[2]; 
for (Walk t181101(l_80252); t181101.next();) { Value X_80255 = t181101.now();
{
(void)({ const Value t181102 = self; ({ const Value t181103[] = {X_80255, r_80254, r_80254, d_80253, get(G.C2_3308, NM(750), SITE(119383))}; invoke(t181102, NM(231), SITE(119384), t181103, uint32_t(5)); }); });
(void)({ const Value t181104 = self; ({ const Value t181105[] = {X_80255, r_80254, Value((num(r_80254) * 0.52)), Value((num(d_80253) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t181104, NM(231), SITE(119385), t181105, uint32_t(5)); }); });
}
}
return undefined;
}
// nevada 105464
Value w13476(const Call& c) { (void)c;     Value R3_81329 = c[0]; 
return (truthy(get(R3_81329, NM(577), SITE(120766))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R3_81329, NM(1540), SITE(120765)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// crane 106435
Value w13676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82372 = c[0]; Value h4_82373 = c[1]; Value Q2_82374 = c[2]; Value l_82375 = c[3]; const Value t185524 = c[4]; needObject(t185524); Value z_82376 = get(t185524, NM(108), SITE(121798)); Value H6_82377 = get(t185524, NM(200), SITE(121799)); Value a2_82378 = c[5]; Value b_82379 = c[6]; 
const Value t185525 = k_82372; needObject(t185525); Value L3_82380 = get(t185525, NM(171), SITE(121800)); Value F6_82381 = get(t185525, NM(283), SITE(121801)); Value pt_82382 = get(t185525, NM(3138), SITE(121802)); Value band5_82383 = get(t185525, NM(568), SITE(121803)); Value sc_82384 = get(t185525, NM(1146), SITE(121804)); Value o_82385 = Value(function(w13677, "o", 1, {Q2_82374, z_82376, self}, 2)); Value st4_82386 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at14_82387 = Value(function(w13678, "at14", 3, {pt_82382}, 2)); Value m3_82388 = ({ const Value t185526 = l_82375; ({ const Value t185527[] = {Value(function(w13679, "", 1, {h4_82373}, 2))}; invoke(t185526, NM(52), SITE(121805), t185527, uint32_t(1)); }); });
if (less(lengthOf(m3_82388, SITE(121806)), Value(2.0), 0)) {
return undefined;
}
double e_82389 = (less(H6_82377, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t185528[] = {m3_82388, Value(function(w13680, "", 1, {o_82385, Value(e_82389)}, 2)), Value((num(H6_82377) - e_82389)), Value(function(w13681, "", 1, {o_82385, Value(e_82389)}, 2)), add(H6_82377, Value(e_82389)), st4_82386, get(self, NM(3144), SITE(121807))}; call(band5_82383, undefined, t185528, uint32_t(7)); });
(void)({ const Value t185529[] = {m3_82388, Value(function(w13682, "", 1, {o_82385, Value(e_82389)}, 2)), Value((num(H6_82377) - e_82389)), Value(function(w13683, "", 1, {o_82385, Value(e_82389)}, 2)), add(H6_82377, Value(e_82389)), st4_82386, get(self, NM(3144), SITE(121808))}; call(band5_82383, undefined, t185529, uint32_t(7)); });
(void)({ const Value t185530[] = {m3_82388, Value(function(w13684, "", 1, {o_82385, Value(e_82389)}, 2)), Value((num(H6_82377) - e_82389)), Value(function(w13685, "", 1, {o_82385, Value(e_82389)}, 2)), Value((num(H6_82377) - e_82389)), ({ const Value t185531[] = {st4_82386, Value(0.5)}; call(G.dim7_3384, undefined, t185531, uint32_t(2)); }), get(self, NM(3144), SITE(121809))}; call(band5_82383, undefined, t185530, uint32_t(7)); });
{ double s2_82401 = (std::ceil((num(a2_82378) / 64.0)) * 64.0);
for (; less(Value(s2_82401), b_82379, 0); (void)(s2_82401 = (s2_82401 + 64.0))) {
if ((({ double t185533 = s2_82401; less(Value(t185533), add(get(h4_82373, NM(95), SITE(121810)), Value(26.0)), 1); }) && ({ double t185534 = s2_82401; (t185534 < (num(get(h4_82373, NM(96), SITE(121811))) - 26.0)); }))) {
(void)({ const Value t185535 = sc_82384; ({ const Value t185536[] = {L3_82380, ({ const Value t185537[] = {Value(s2_82401)}; call(F6_82381, undefined, t185537, uint32_t(1)); }), at14_82387, ({ const Value t185538[] = {({ const Value t185539[] = {Value(s2_82401)}; call(F6_82381, undefined, t185539, uint32_t(1)); })}; call(o_82385, undefined, t185538, uint32_t(1)); }), Value((e_82389 * 1.5)), H6_82377, Value((e_82389 * 1.5)), st4_82386, Value((-0.4)), get(self, NM(3144), SITE(121812))}; invoke(t185535, NM(882), SITE(121813), t185536, uint32_t(10)); }); });
}
} }
{ double i_82402 = std::floor((num(a2_82378) / 230.0));
for (; less(Value(((i_82402 + 0.5) * 230.0)), b_82379, 0); (i_82402 = (i_82402 + 1.0))) {
{
double s2_82403 = ({ double t185542 = ((i_82402 + 0.5) * 230.0); (t185542 + (74.0 * std::sin((num(({ const Value t185541[] = {get(Q2_82374, NM(106), SITE(121814)), Value(7670.0), Value(double(i32(num(z_82376)) | i32(0.0))), Value(i_82402)}; call(G.hash_226, undefined, t185541, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_82403), a2_82378, 0) || less(Value(s2_82403), b_82379, 3)) || less(Value(s2_82403), add(get(h4_82373, NM(95), SITE(121815)), Value(30.0)), 0)) || (s2_82403 > (num(get(h4_82373, NM(96), SITE(121816))) - 30.0)))) {
continue;
}
Value p_82404 = ({ const Value t185543[] = {Value(s2_82403)}; call(F6_82381, undefined, t185543, uint32_t(1)); }); double dn_82405 = (num(H6_82377) * (0.35 + (0.3 * num(({ const Value t185544[] = {get(Q2_82374, NM(106), SITE(121817)), Value(7671.0), Value(i_82402)}; call(G.hash_226, undefined, t185544, uint32_t(3)); })))));
(void)({ const Value t185545 = sc_82384; ({ const Value t185546[] = {L3_82380, p_82404, at14_82387, ({ const Value t185547[] = {p_82404}; call(o_82385, undefined, t185547, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_82377) - 1.4)), get(self, NM(3144), SITE(121818))}; invoke(t185545, NM(882), SITE(121819), t185546, uint32_t(10)); }); });
for (Walk t185548(listed({Value((-2.0)), Value(2.0)})); t185548.next();) { Value q2_82406 = t185548.now();
(void)({ const Value t185549 = sc_82384; ({ const Value t185550[] = {L3_82380, p_82404, at14_82387, add(({ const Value t185551[] = {p_82404}; call(o_82385, undefined, t185551, uint32_t(1)); }), q2_82406), Value(0.16), Value(dn_82405), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_82377) - 1.4) - dn_82405)), get(self, NM(3144), SITE(121820))}; invoke(t185549, NM(882), SITE(121821), t185550, uint32_t(10)); }); });
}
(void)({ const Value t185552 = sc_82384; ({ const Value t185553[] = {L3_82380, p_82404, at14_82387, ({ const Value t185554[] = {p_82404}; call(o_82385, undefined, t185554, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t185555 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t185555, Jmod(std::fabs(i_82402), 3.0)); }), Value(((num(H6_82377) - 4.2) - dn_82405)), get(self, NM(3144), SITE(121822))}; invoke(t185552, NM(882), SITE(121823), t185553, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 106455
Value w13689(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0]; const Value e_82424 = c.fn->held_()[1];  Value f3_82425 = c[0]; 
return add(({ const Value t185592[] = {f3_82425}; call(o_82420, undefined, t185592, uint32_t(1)); }), e_82424);
}
// o 106495
Value w13712(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82488 = c.fn->held_()[0]; const Value z_82490 = c.fn->held_()[1]; const Value e_82495 = c.fn->held_()[2];  Value f3_82497 = c[0]; 
return add(({ const Value t185655 = self; ({ const Value t185656[] = {get(Q2_82488, NM(84), SITE(121888)), f3_82497, z_82490}; invoke(t185655, NM(394), SITE(121889), t185656, uint32_t(3)); }); }), e_82495);
}
// gather 106917
Value w13777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_82843 = construct(global(NM(396), SITE(122431)), nullptr, uint32_t(0)); Value q2_82844 = get(self, NM(554), SITE(122432));
(void)({ const Value t186205 = f3299(q2_82844); set(self, NM(3154), t186205, SITE(122433)); t186205; });
(void)({ const Value t186207 = ({ const Value t186206[] = {q2_82844}; call(G.lockFolk_2839, undefined, t186206, uint32_t(1)); }); set(self, NM(2190), t186207, SITE(122434)); t186207; });
for (Walk t186208(get(self, NM(3154), SITE(122435))); t186208.next();) { Value e_82854 = t186208.now();
(void)({ Value t186209 = get(e_82854, NM(193), SITE(122436)); f13778(t186209, 12.0, 0.0, 6.2, 33.0, get(e_82854, NM(267), SITE(122437)), undefined, D9_82843); });
}
for (Walk t186210(get(self, NM(2190), SITE(122438))); t186210.next();) { Value e_82855 = t186210.now();
(void)({ Value t186211 = get(e_82855, NM(193), SITE(122439)); f13778(t186211, 2.4, 0.1, 2.5, 58.0, get(e_82855, NM(267), SITE(122440)), undefined, D9_82843); });
}
if (equal(get(q2_82844, NM(56), SITE(122441)), TX(1410))) {
{ Box* i_82856 = box(Value(0.0));
for (bool t186212 = false;; t186212 = true) { if (t186212) { i_82856 = box(i_82856->v); (i_82856->v = Value((num(i_82856->v) + 1.0)));
 } if (!less(i_82856->v, Value(6.0), 0)) break;
(void)({ Value t186213 = add(TX(8780), i_82856->v); f13778(t186213, 12.0, 0.0, 3.2, 13.0, Value(function(w13779, "", 1, {Value(reinterpret_cast<uint64_t>(i_82856), 0)}, 2)), Value(true), D9_82843); });
} }
}

(void)f13778(TX(8781), 6.4, 0.0, 1.05, 44.0, f13780(6.4, 1.05, ({ const Value t186214 = get(q2_82844, NM(64), SITE(122442)); invoke(t186214, NM(1564), SITE(122443), nullptr, uint32_t(0)); }), undefined), undefined, D9_82843);
(void)f13778(TX(8782), 3.6, 0.0, 0.52, 60.0, f13780(3.6, 0.52, (truthy(get(q2_82844, NM(84), SITE(122444))) ? TX(8783) : TX(8784)), undefined), undefined, D9_82843);
(void)({ const Value t186215 = get(q2_82844, NM(1585), SITE(122445)); ({ const Value t186216[] = {Value(function(w13782, "", 2, {D9_82843}, 2))}; invoke(t186215, NM(21), SITE(122446), t186216, uint32_t(1)); }); });
return D9_82843;
}
// area4 106983
Value w13795(const Call& c) { (void)c;     Value p_82946 = c[0]; 
double a2_82947 = 0.0;
{ double i_82948 = 0.0; double j_82949 = (num(lengthOf(p_82946, SITE(122522))) - 1.0);
for (; ({ double t186304 = i_82948; less(Value(t186304), lengthOf(p_82946, SITE(122523)), 0); }); (void)(j_82949 = ({ const double t186302 = i_82948; i_82948 = (t186302 + 1.0); t186302; }))) {
(void)(a2_82947 = ({ double t186308 = a2_82947; (t186308 + ({ double t186307 = ({ Value t186305 = element(element(p_82946, j_82949), 0.0); (num(t186305) * num(element(element(p_82946, i_82948), 1.0))); }); (t186307 - ({ Value t186306 = element(element(p_82946, i_82948), 0.0); (num(t186306) * num(element(element(p_82946, j_82949), 1.0))); })); })); }));
} }
return Value((a2_82947 / 2.0));
}
// function 107528
Value w13824(const Call& c) { (void)c;     Value a2_83061 = c[0]; Value b_83062 = c[1]; 
return Value((num(a2_83061) - num(b_83062)));
}
// function 110616
Value w13971(const Call& c) { (void)c;   const Value out10_83523 = c.fn->held_()[0];  Value s2_83529 = c[0]; 
return made(SHAPE(2001), {s2_83529, out10_83523, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())})});
}
// sheet 110632
Value w13973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83542 = c[0]; Value side7_83543 = c[1]; Value o_83544 = c[2]; Value X_83545 = c[3]; 
double d_83546 = (num(o_83544) - num((less(side7_83543, Value(0.0), 0) ? get(p_83542, NM(1665), SITE(123557)) : get(p_83542, NM(1666), SITE(123558))))); double N8_83547 = (num(lengthOf(G.NEARD_3573, SITE(123559))) - 1.0);
if (((d_83546 <= 0.0) || less(Value(d_83546), element(G.NEARD_3573, N8_83547), 3))) {
{
Value q2_83565 = (equal(X_83545, get(p_83542, NM(77), SITE(123560))) ? p_83542 : ({ Obj* t187680 = object(2); copyInto(t187680, p_83542); t187680->put(NM(77), X_83545); Value{t187680}; }));
return ({ const Value t187681 = self; ({ const Value t187682[] = {q2_83565, side7_83543, o_83544, ({ const Value t187683 = self; ({ const Value t187684[] = {p_83542, Value((num(side7_83543) * num(o_83544)))}; invoke(t187683, NM(3099), SITE(123561), t187684, uint32_t(2)); }); })}; invoke(t187681, NM(760), SITE(123562), t187682, uint32_t(4)); }); });
}
}
Value l_83548 = ({ const Value t187685 = self; ({ const Value t187686[] = {Value(std::floor((num(X_83545) / G.PIECE_3563)))}; invoke(t187685, NM(3181), SITE(123563), t187686, uint32_t(1)); }); });
double i_83549 = 0.0; double e_83550 = (num(lengthOf(l_83548, SITE(123564))) - 1.0);
while ((({ double t187687 = e_83550; (t187687 - i_83549); }) > 1.0)) {
{
double m3_83566 = double(i32(({ double t187688 = i_83549; (t187688 + e_83550); })) >> (u32(1.0) & 31));
if (less(get(element(l_83548, m3_83566), NM(77), SITE(123565)), X_83545, 2)) {
(void)(i_83549 = m3_83566);
} else {
(void)(e_83550 = m3_83566);
}
}
}
Value A3_83551 = element(l_83548, i_83549); Value B12_83552 = element(l_83548, (i_83549 + 1.0)); double n3_83553 = (less(side7_83543, Value(0.0), 0) ? 0.0 : 1.0); Value u_83554 = ({ const Value t187689[] = {Value(({ double t187691 = (num(X_83545) - num(get(A3_83551, NM(77), SITE(123566)))); (t187691 / ({ Value t187690 = get(B12_83552, NM(77), SITE(123567)); (num(t187690) - num(get(A3_83551, NM(77), SITE(123568)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t187689, uint32_t(3)); }); double r_83555 = std::fabs(num(({ const Value t187692[] = {p_83542, Value((num(side7_83543) * num(o_83544)))}; call(G.bow2_3193, undefined, t187692, uint32_t(2)); }))); Value at14_83556 = Value(function(w13974, "at14", 1, {A3_83551, side7_83543, B12_83552, Value(n3_83553), u_83554, self}, 2));
double j_83557 = (N8_83547 - 1.0);
while (((j_83557 > 0.0) && less(({ Value t187693 = G.NEARD_3573; element(t187693, j_83557); }), Value(d_83546), 1))) {
(j_83557 = (j_83557 - 1.0));
}
while (((j_83557 > 0.0) && less(({ const Value t187694[] = {Value(j_83557)}; call(at14_83556, undefined, t187694, uint32_t(1)); }), Value(r_83555), 1))) {
(j_83557 = (j_83557 - 1.0));
}
while (((j_83557 < (N8_83547 - 1.0)) && less(({ const Value t187695[] = {Value((j_83557 + 1.0))}; call(at14_83556, undefined, t187695, uint32_t(1)); }), Value(r_83555), 0))) {
(j_83557 = (j_83557 + 1.0));
}
Value r0_83558 = ({ const Value t187696[] = {Value(j_83557)}; call(at14_83556, undefined, t187696, uint32_t(1)); }); Value r12_83559 = ({ const Value t187697[] = {Value((j_83557 + 1.0))}; call(at14_83556, undefined, t187697, uint32_t(1)); }); Value v_83560 = (((num(r12_83559) - num(r0_83558)) > 0.01) ? ({ const Value t187698[] = {Value(({ double t187699 = (r_83555 - num(r0_83558)); (t187699 / (num(r12_83559) - num(r0_83558))); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t187698, uint32_t(3)); }) : Value(0.0)); Value a2_83561 = ({ Value t187700 = element(get(A3_83551, NM(182), SITE(123569)), n3_83553); element(t187700, j_83557); }); Value c2_83562 = ({ Value t187701 = element(get(B12_83552, NM(182), SITE(123570)), n3_83553); element(t187701, (j_83557 + 1.0)); }); Value f3_83563 = ({ Value t187702 = element(get(A3_83551, NM(182), SITE(123571)), n3_83553); element(t187702, (j_83557 + 1.0)); }); Value b_83564 = ({ Value t187703 = element(get(B12_83552, NM(182), SITE(123572)), n3_83553); element(t187703, j_83557); });
return (less(side7_83543, Value(0.0), 1) ? (less(v_83560, u_83554, 1) ? ({ Value t187704 = add(a2_83561, Value((num(v_83560) * (num(f3_83563) - num(a2_83561))))); add(t187704, Value((num(u_83554) * (num(c2_83562) - num(f3_83563))))); }) : ({ Value t187705 = add(a2_83561, Value((num(u_83554) * (num(b_83564) - num(a2_83561))))); add(t187705, Value((num(v_83560) * (num(c2_83562) - num(b_83564))))); })) : (less(add(u_83554, v_83560), Value(1.0), 0) ? ({ Value t187706 = add(a2_83561, Value((num(u_83554) * (num(b_83564) - num(a2_83561))))); add(t187706, Value((num(v_83560) * (num(f3_83563) - num(a2_83561))))); }) : ({ Value t187709 = add(c2_83562, Value(({ double t187707 = (1.0 - num(u_83554)); (t187707 * (num(f3_83563) - num(c2_83562))); }))); add(t187709, Value(({ double t187708 = (1.0 - num(v_83560)); (t187708 * (num(b_83564) - num(c2_83562))); }))); })));
}
// function 110944
Value w14040(const Call& c) { (void)c;   const Value X2_83876 = c.fn->held_()[0]; const Value r_83877 = c.fn->held_()[1];  Value q2_83880 = c[0]; 
return Value((less(X2_83876, Value((num(get(q2_83880, NM(77), SITE(124254))) - num(r_83877))), 1) && less(X2_83876, add(get(q2_83880, NM(75), SITE(124255)), r_83877), 0)));
}
// W8 111308
Value f14119(Value X_84257, double k_84258, Value side7_84156) { 
return listed({Value(Jmod(num(X_84257), 4000.0)), Value((num(side7_84156) * (3.0 + (3.4 * k_84258))))});
}
// function 111501
Value w14153(const Call& c) { (void)c;     Value p_84517 = c[0]; Value q2_84518 = c[1]; 
return Value(({ Value t189542 = element(p_84517, 0.0); (num(t189542) - num(element(q2_84518, 0.0))); }));
}
// move 112404
Value w14247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85167 = c[0]; Value ds_85168 = c[1]; Value dt_85169 = c[2]; Value a2_85170 = c[3]; 
double z_85171 = Jmax(600.0, (num(get(e_85167, NM(108), SITE(127052))) - num(ds_85168))); Value d_85172 = ({ const Value t191062[] = {Value((num(get(e_85167, NM(1385), SITE(127053))) - num(a2_85170)))}; call(G.wrap_3593, undefined, t191062, uint32_t(1)); });
if ((std::fabs(num(d_85172)) < 1.45)) {
(void)({ const Value t191063 = e_85167; const Value t191065 = get(t191063, NM(1385), SITE(127054)); const Value t191066 = add(t191065, Value((num(d_85172) * ((num(get(e_85167, NM(108), SITE(127055))) / z_85171) - 1.0)))); set(t191063, NM(1385), t191066, SITE(127056)); t191066; });
}
(void)({ const Value t191067 = e_85167; const Value t191069 = get(t191067, NM(1385), SITE(127057)); const double t191070 = (num(t191069) - ((num(({ const Value t191074 = ({ Value t191072; t191072 = ({ const Value t191073 = get(self, NM(1256), SITE(127058)); if (t191073.none()) goto L191071; element(t191073, 0.0); }); L191071: t191072; }); truthy(t191074) ? t191074 : Value(0.0); })) * num(dt_85169)) / z_85171)); set(t191067, NM(1385), Value(t191070), SITE(127059)); t191070; });
(void)({ const double t191075 = z_85171; set(e_85167, NM(108), Value(t191075), SITE(127060)); t191075; });
(void)({ const Value t191076 = e_85167; const Value t191078 = get(t191076, NM(77), SITE(127061)); const Value t191079 = add(t191078, ds_85168); set(t191076, NM(77), t191079, SITE(127062)); t191079; });
return undefined;
}
// ov 113906
Value w14317(const Call& c) { Globals& G = *now_; (void)c;     Value x_85459 = c[0]; Value y_85460 = c[1]; Value a2_85461 = c[2]; Value t191674 = c[3]; if (t191674.undef()) t191674 = a2_85461; Value b_85462 = t191674; 
return glue({TX(1643), ({ const Value t191675[] = {Value((num(x_85459) - num(a2_85461)))}; call(G.N4_3625, undefined, t191675, uint32_t(1)); }), TX(1), ({ const Value t191676[] = {y_85460}; call(G.N4_3625, undefined, t191676, uint32_t(1)); }), TX(8823), ({ const Value t191677[] = {a2_85461}; call(G.N4_3625, undefined, t191677, uint32_t(1)); }), TX(1), ({ const Value t191678[] = {b_85462}; call(G.N4_3625, undefined, t191678, uint32_t(1)); }), TX(2595), ({ const Value t191679[] = {Value((2.0 * num(a2_85461)))}; call(G.N4_3625, undefined, t191679, uint32_t(1)); }), TX(8824), ({ const Value t191680[] = {a2_85461}; call(G.N4_3625, undefined, t191680, uint32_t(1)); }), TX(1), ({ const Value t191681[] = {b_85462}; call(G.N4_3625, undefined, t191681, uint32_t(1)); }), TX(2595), ({ const Value t191682[] = {Value(((-2.0) * num(a2_85461)))}; call(G.N4_3625, undefined, t191682, uint32_t(1)); }), TX(8825)});
}
// back 115356
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85757 = c[0]; 
(void)({ const Value t193099[] = {P14_85757, ({ const Value t193100[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t193100, uint32_t(7)); }), Value(function(w14424, "", 0, {P14_85757}, 2))}; call(G.inside9_3635, undefined, t193099, uint32_t(3)); });
(void)({ const Value t193101[] = {P14_85757, TX(8921)}; call(G.line5_3651, undefined, t193101, uint32_t(2)); });
(void)({ const Value t193102[] = {P14_85757, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8922), Value(true), Value(1.6)}; call(G.lam_6673, undefined, t193102, uint32_t(5)); });
(void)({ const Value t193103 = P14_85757; ({ const Value t193104[] = {({ const Value t193105[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3628, undefined, t193105, uint32_t(5)); }), TX(2510)}; invoke(t193103, NM(181), SITE(127909), t193104, uint32_t(2)); }); });
(void)({ const Value t193106 = P14_85757; ({ const Value t193107[] = {TX(1421), ({ const Value t193108[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3628, undefined, t193108, uint32_t(5)); })}; invoke(t193106, NM(257), SITE(127910), t193107, uint32_t(2)); }); });
return undefined;
}
// lid 115589
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85797 = c[0]; 
for (Walk t193351(listed({Value(98.0), Value(128.0), Value(158.0)})); t193351.next();) { Value y_85798 = t193351.now();
{
(void)({ const Value t193352 = P14_85797; ({ const Value t193353[] = {({ const Value t193354[] = {Value((-122.0)), y_85798, Value(122.0), add(y_85798, Value(5.0))}; call(G.bx_3628, undefined, t193354, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193352, NM(181), SITE(127980), t193353, uint32_t(2)); }); });
}
}
return undefined;
}
// tape 116134
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85872 = c[0]; Value x_85873 = c[1]; Value y02_85874 = c[2]; Value y12_85875 = c[3]; 
{ Value y_85876 = y02_85874;
for (; ({ Value t193947 = y_85876; less(t193947, Value((num(y12_85875) - 14.0)), 0); }); (void)(y_85876 = add(y_85876, Value(24.0)))) {
(void)({ const Value t193948 = P14_85872; ({ const Value t193949[] = {({ const Value t193950[] = {Value((num(x_85873) - 2.0)), y_85876, add(x_85873, Value(2.0)), add(y_85876, Value(16.0))}; call(G.bx_3628, undefined, t193950, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193948, NM(96), SITE(128140), t193949, uint32_t(3)); }); });
} }
{ double q2_85877 = 6.0;
for (; ({ double t193952 = q2_85877; (t193952 < (num(x_85873) - 10.0)); }); (void)(q2_85877 = (q2_85877 + 24.0))) {
(void)({ const Value t193953 = P14_85872; ({ const Value t193954[] = {({ const Value t193955[] = {Value(q2_85877), Value((num(y12_85875) - 4.0)), Value((q2_85877 + 16.0)), y12_85875}; call(G.bx_3628, undefined, t193955, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193953, NM(96), SITE(128141), t193954, uint32_t(3)); }); });
} }
return undefined;
}
// ustape 116927
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86030 = c[0]; Value x_86031 = c[1]; Value y02_86032 = c[2]; Value y12_86033 = c[3]; 
{ double q2_86034 = 0.0;
for (; ({ double t194688 = q2_86034; (t194688 < (num(x_86031) - 14.0)); }); (void)(q2_86034 = (q2_86034 + 30.0))) {
{
(void)({ const Value t194689 = P14_86030; ({ const Value t194690[] = {({ const Value t194691[] = {Value(({ double t194692 = q2_86034; (t194692 + (truthy(q2_86034) ? 0.0 : 1.0)); })), y02_86032, Value((q2_86034 + 15.0)), add(y02_86032, Value(5.0))}; call(G.bx_3628, undefined, t194691, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t194689, NM(96), SITE(128374), t194690, uint32_t(2)); }); });
(void)({ const Value t194693 = P14_86030; ({ const Value t194694[] = {({ const Value t194695[] = {Value((q2_86034 + 15.0)), y02_86032, Value(Jmin((q2_86034 + 30.0), num(x_86031))), add(y02_86032, Value(5.0))}; call(G.bx_3628, undefined, t194695, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t194693, NM(96), SITE(128375), t194694, uint32_t(2)); }); });
}
} }
(void)({ const Value t194696 = P14_86030; ({ const Value t194697[] = {({ const Value t194698[] = {Value((num(x_86031) - 26.0)), Value((num(y12_86033) - 5.0)), x_86031, y12_86033}; call(G.bx_3628, undefined, t194698, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194696, NM(96), SITE(128376), t194697, uint32_t(3)); }); });
(void)({ const Value t194699 = P14_86030; ({ const Value t194700[] = {({ const Value t194701[] = {Value((num(x_86031) - 5.0)), Value((num(y12_86033) - 28.0)), x_86031, Value((num(y12_86033) - 5.0))}; call(G.bx_3628, undefined, t194701, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194699, NM(96), SITE(128377), t194700, uint32_t(3)); }); });
return undefined;
}
// back 117127
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86074 = c[0]; 
(void)({ const Value t194861 = P14_86074; ({ const Value t194862[] = {({ const Value t194863[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3628, undefined, t194863, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t194861, NM(1804), SITE(128425), t194862, uint32_t(4)); }); });
(void)f4588(P14_86074, 121.0, 132.0, 395.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
{ double y_86075 = 150.0;
for (; (y_86075 < 390.0); (void)(y_86075 = (y_86075 + 22.0))) {
(void)({ const Value t194865 = P14_86074; ({ const Value t194866[] = {glue({TX(8966), Value(y_86075), TX(8967), Value((y_86075 - 3.0))}), Value(1.6), TX(2510), Value(0.8)}; invoke(t194865, NM(1805), SITE(128426), t194866, uint32_t(4)); }); });
} }
(void)f4589(P14_86074, 128.0, undefined);
(void)({ const Value t194867[] = {P14_86074, Value(138.0)}; call(G.sheets_3705, undefined, t194867, uint32_t(2)); });
(void)({ const Value t194868[] = {P14_86074, Value(118.0), Value(398.6)}; call(G.tops_3707, undefined, t194868, uint32_t(3)); });
return undefined;
}
// lid2 117580
Value w14599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86174 = c[0]; Value y_86175 = c[1]; Value col_86176 = c[2]; Value front6_86177 = c[3]; Value t195425 = c[4]; if (t195425.undef()) t195425 = TX(2510); Value stripe_86178 = t195425; Value t195426 = c[5]; if (t195426.undef()) t195426 = Value(12.6); Value r_86179 = t195426; 
(void)({ const Value t195427 = P14_86174; ({ const Value t195428[] = {({ const Value t195429[] = {Value((-7.0)), Value((num(y_86175) - 18.0)), Value(7.0), Value((num(y_86175) - 6.0)), Value(3.0)}; call(G.bx_3628, undefined, t195429, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t195427, NM(181), SITE(128604), t195428, uint32_t(2)); }); });
Value d_86180 = ({ const Value t195430[] = {listed({Value(((-num(r_86179)) * 0.78)), Value((num(y_86175) - (num(r_86179) * 1.12))), Value(5.0)}), listed({Value((num(r_86179) * 0.78)), Value((num(y_86175) - (num(r_86179) * 1.12))), Value(5.0)}), listed({r_86179, Value((num(y_86175) - 1.0)), Value(9.0)}), listed({Value((num(r_86179) * 0.86)), add(y_86175, Value((num(r_86179) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_86175, Value((num(r_86179) * 1.36))), Value(14.0)}), listed({Value(((-num(r_86179)) * 0.86)), add(y_86175, Value((num(r_86179) * 0.9))), Value(10.0)}), listed({Value((-num(r_86179))), Value((num(y_86175) - 1.0)), Value(9.0)})}; call(G.pp_3627, undefined, t195430, uint32_t(7)); });
(void)({ const Value t195431 = P14_86174; ({ const Value t195432[] = {d_86180, col_86176}; invoke(t195431, NM(181), SITE(128605), t195432, uint32_t(2)); }); });
if (!truthy(front6_86177)) {
{
(void)({ const Value t195433 = P14_86174; ({ const Value t195434[] = {({ const Value t195435[] = {Value((-1.8)), Value((num(y_86175) - num(r_86179))), Value(1.8), add(y_86175, Value((num(r_86179) * 1.1))), Value(1.0)}; call(G.bx_3628, undefined, t195435, uint32_t(5)); }), stripe_86178, Value(0.8)}; invoke(t195433, NM(181), SITE(128606), t195434, uint32_t(3)); }); });
(void)({ const Value t195436 = P14_86174; ({ const Value t195437[] = {({ const Value t195438[] = {Value(((-num(r_86179)) * 0.7)), Value((num(y_86175) - (num(r_86179) * 1.05))), Value((num(r_86179) * 0.7)), Value((num(y_86175) - (num(r_86179) * 0.72))), Value(2.0)}; call(G.bx_3628, undefined, t195438, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t195436, NM(181), SITE(128607), t195437, uint32_t(3)); }); });
}
}
(void)({ const Value t195439 = P14_86174; ({ const Value t195440[] = {d_86180, Value((num(y_86175) - (num(r_86179) * 1.2))), add(y_86175, Value((num(r_86179) * 1.2))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t195439, NM(236), SITE(128608), t195440, uint32_t(4)); }); });
if (truthy(front6_86177)) {
{
Value v_86181 = ({ const Value t195441[] = {Value((num(y_86175) - 4.6)), Value((num(r_86179) * 0.82)), add(y_86175, Value(5.0)), Value((num(r_86179) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3630, undefined, t195441, uint32_t(7)); });
(void)({ const Value t195442 = P14_86174; ({ const Value t195443[] = {v_86181, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t195442, NM(181), SITE(128609), t195443, uint32_t(2)); }); });
(void)({ const Value t195444 = P14_86174; ({ const Value t195445[] = {v_86181, Value((num(y_86175) - 5.0)), add(y_86175, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), G.SKY3_3638, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t195444, NM(236), SITE(128610), t195445, uint32_t(4)); }); });
(void)({ const Value t195446 = P14_86174; ({ const Value t195447[] = {v_86181, Value(0.6), TX(1424), Value(0.8)}; invoke(t195446, NM(183), SITE(128611), t195447, uint32_t(4)); }); });
for (Walk t195448(listed({Value(0.0)})); t195448.next();) { Value x_86182 = t195448.now();
(void)({ const Value t195449 = P14_86174; ({ const Value t195450[] = {({ const Value t195451[] = {Value((-4.0)), Value((num(y_86175) - (num(r_86179) * 0.92))), Value(4.0), Value((num(y_86175) - (num(r_86179) * 0.78))), Value(0.6)}; call(G.bx_3628, undefined, t195451, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t195449, NM(181), SITE(128612), t195450, uint32_t(3)); }); });
}
}
}
(void)({ const Value t195452 = P14_86174; ({ const Value t195453[] = {d_86180, Value(0.5), TX(1424), Value(0.6)}; invoke(t195452, NM(183), SITE(128613), t195453, uint32_t(4)); }); });
return undefined;
}
// draw 120124
Value w14750(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86725 = c[0]; 
(void)({ const Value t199545 = P14_86725; ({ const Value t199546[] = {({ const Value t199547[] = {TX(9717)}; call(G.s_3757, undefined, t199547, uint32_t(1)); }), TX(1424), Value(0.0)}; invoke(t199545, NM(96), SITE(129984), t199546, uint32_t(3)); }); });
(void)({ const Value t199548 = P14_86725; ({ const Value t199549[] = {({ const Value t199550[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3760, undefined, t199550, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t199548, NM(183), SITE(129985), t199549, uint32_t(4)); }); });
(void)({ const Value t199551 = P14_86725; ({ const Value t199552[] = {({ const Value t199553[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3760, undefined, t199553, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t199551, NM(183), SITE(129986), t199552, uint32_t(4)); }); });
(void)({ const Value t199554 = P14_86725; ({ const Value t199555[] = {({ const Value t199556[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3760, undefined, t199556, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199554, NM(183), SITE(129987), t199555, uint32_t(4)); }); });
(void)({ const Value t199557 = P14_86725; ({ const Value t199558[] = {({ const Value t199559[] = {TX(9718)}; call(G.s_3757, undefined, t199559, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t199557, NM(96), SITE(129988), t199558, uint32_t(2)); }); });
(void)({ const Value t199560 = P14_86725; ({ const Value t199561[] = {({ const Value t199562[] = {TX(9719)}; call(G.m_3758, undefined, t199562, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t199560, NM(181), SITE(129989), t199561, uint32_t(2)); }); });
(void)({ const Value t199563 = P14_86725; ({ const Value t199564[] = {({ const Value t199565[] = {TX(9720)}; call(G.m_3758, undefined, t199565, uint32_t(1)); }), TX(1424)}; invoke(t199563, NM(181), SITE(129990), t199564, uint32_t(2)); }); });
(void)({ const Value t199566 = P14_86725; ({ const Value t199567[] = {({ const Value t199568[] = {TX(9721)}; call(G.s_3757, undefined, t199568, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199566, NM(1805), SITE(129991), t199567, uint32_t(4)); }); });
Value H6_86726 = ({ const Value t199569[] = {TX(9722)}; call(G.m_3758, undefined, t199569, uint32_t(1)); });
(void)({ const Value t199570 = P14_86725; ({ const Value t199571[] = {H6_86726, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t199570, NM(181), SITE(129992), t199571, uint32_t(2)); }); });
(void)({ const Value t199572 = P14_86725; ({ const Value t199573[] = {H6_86726, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t199572, NM(236), SITE(129993), t199573, uint32_t(4)); }); });
(void)({ const Value t199574 = P14_86725; ({ const Value t199575[] = {H6_86726, Value(0.35), TX(1424), Value(0.8)}; invoke(t199574, NM(183), SITE(129994), t199575, uint32_t(4)); }); });
(void)({ const Value t199576 = P14_86725; ({ const Value t199577[] = {({ const Value t199578[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3760, undefined, t199578, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199576, NM(183), SITE(129995), t199577, uint32_t(4)); }); });
return undefined;
}
// D9 121105
double f14783(Value p_86987, Value q2_86988) { 
return ({ const double t201513 = ({ double t201512 = ({ Value t201510 = element(p_86987, 0.0); (num(t201510) - num(element(q2_86988, 0.0))); }); Jhypot(t201512, ({ Value t201511 = element(p_86987, 1.0); (num(t201511) - num(element(q2_86988, 1.0))); })); }); truthy(t201513) ? t201513 : 0.000001; });
}
// rear 123194
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87480 = c[0]; 
(void)({ const Value t205784[] = {P14_87480, ({ const Value t205785[] = {TX(10849)}; call(G.run4_3785, undefined, t205785, uint32_t(1)); }), Value(2.1), TX(2531)}; call(G.tube6_3808, undefined, t205784, uint32_t(4)); });
(void)({ const Value t205786[] = {P14_87480, TX(10850), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205786, uint32_t(5)); });
(void)({ const Value t205787 = P14_87480; ({ const Value t205788[] = {({ const Value t205789[] = {TX(10851)}; call(G.run4_3785, undefined, t205789, uint32_t(1)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t205787, NM(1805), SITE(132094), t205788, uint32_t(4)); }); });
(void)({ const Value t205790 = P14_87480; ({ const Value t205791[] = {({ const Value t205792[] = {TX(10852)}; call(G.half2_3782, undefined, t205792, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205790, NM(181), SITE(132095), t205791, uint32_t(2)); }); });
Value t_87481 = ({ const Value t205793[] = {TX(10853)}; call(G.half2_3782, undefined, t205793, uint32_t(1)); });
(void)({ const Value t205794 = P14_87480; ({ const Value t205795[] = {t_87481}; invoke(t205794, NM(181), SITE(132096), t205795, uint32_t(1)); }); });
(void)({ const Value t205796 = P14_87480; ({ const Value t205797[] = {t_87481, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t205796, NM(236), SITE(132097), t205797, uint32_t(4)); }); });
(void)({ const Value t205798 = P14_87480; ({ const Value t205799[] = {TX(10854), Value(2.0), TX(2531), Value(1.0)}; invoke(t205798, NM(1805), SITE(132098), t205799, uint32_t(4)); }); });
(void)({ const Value t205800[] = {P14_87480, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205800, uint32_t(3)); });
(void)({ const Value t205801[] = {P14_87480, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205801, uint32_t(2)); });
(void)({ const Value t205802[] = {P14_87480, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3800, undefined, t205802, uint32_t(2)); });
(void)({ const Value t205803[] = {P14_87480, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205803, uint32_t(3)); });
(void)({ const Value t205804[] = {P14_87480, Value(154.0)}; call(G.hat2_3803, undefined, t205804, uint32_t(2)); });
(void)({ const Value t205805[] = {P14_87480, ({ const Value t205806[] = {TX(10855)}; call(G.half2_3782, undefined, t205806, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3801, undefined, t205805, uint32_t(4)); });
(void)({ const Value t205807 = P14_87480; ({ const Value t205808[] = {({ const Value t205809[] = {TX(10856)}; call(G.shut_3784, undefined, t205809, uint32_t(1)); }), TX(1575)}; invoke(t205807, NM(96), SITE(132099), t205808, uint32_t(2)); }); });
(void)({ const Value t205810 = P14_87480; ({ const Value t205811[] = {({ const Value t205812[] = {TX(10856)}; call(G.shut_3784, undefined, t205812, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t205810, NM(1806), SITE(132100), t205811, uint32_t(4)); }); });
(void)({ const Value t205813 = P14_87480; ({ const Value t205814[] = {({ const Value t205815[] = {TX(10856)}; call(G.shut_3784, undefined, t205815, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205813, NM(1805), SITE(132101), t205814, uint32_t(4)); }); });
(void)({ const Value t205816 = P14_87480; ({ const Value t205817[] = {({ const Value t205818[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3786, undefined, t205818, uint32_t(3)); }), TX(2531)}; invoke(t205816, NM(181), SITE(132102), t205817, uint32_t(2)); }); });
(void)({ const Value t205819 = P14_87480; ({ const Value t205820[] = {({ const Value t205821[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3786, undefined, t205821, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205819, NM(236), SITE(132103), t205820, uint32_t(4)); }); });
(void)({ const Value t205822 = P14_87480; ({ const Value t205823[] = {({ const Value t205824[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3786, undefined, t205824, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t205822, NM(183), SITE(132104), t205823, uint32_t(4)); }); });
(void)({ const Value t205825 = P14_87480; ({ const Value t205826[] = {({ const Value t205827[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3786, undefined, t205827, uint32_t(3)); }), TX(1424)}; invoke(t205825, NM(181), SITE(132105), t205826, uint32_t(2)); }); });
(void)({ const Value t205828 = P14_87480; ({ const Value t205829[] = {({ const Value t205830[] = {TX(10857)}; call(G.shut_3784, undefined, t205830, uint32_t(1)); }), TX(2549)}; invoke(t205828, NM(96), SITE(132106), t205829, uint32_t(2)); }); });
(void)({ const Value t205831 = P14_87480; ({ const Value t205832[] = {({ const Value t205833[] = {TX(10857)}; call(G.shut_3784, undefined, t205833, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205831, NM(1806), SITE(132107), t205832, uint32_t(4)); }); });
(void)({ const Value t205834 = P14_87480; ({ const Value t205835[] = {({ const Value t205836[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3786, undefined, t205836, uint32_t(3)); }), TX(2531)}; invoke(t205834, NM(96), SITE(132108), t205835, uint32_t(2)); }); });
(void)({ const Value t205837 = P14_87480; ({ const Value t205838[] = {({ const Value t205839[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_3787, undefined, t205839, uint32_t(5)); }), TX(2531)}; invoke(t205837, NM(181), SITE(132109), t205838, uint32_t(2)); }); });
(void)({ const Value t205840[] = {P14_87480, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3807, undefined, t205840, uint32_t(4)); });
(void)({ const Value t205841 = P14_87480; ({ const Value t205842[] = {({ const Value t205843[] = {TX(10858)}; call(G.half2_3782, undefined, t205843, uint32_t(1)); }), ({ const Value t205844[] = {P14_87480}; call(G.second_3809, undefined, t205844, uint32_t(1)); })}; invoke(t205841, NM(181), SITE(132110), t205842, uint32_t(2)); }); });
Value b_87482 = ({ const Value t205845[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_3787, undefined, t205845, uint32_t(5)); });
(void)({ const Value t205846 = P14_87480; ({ const Value t205847[] = {b_87482, ({ const Value t205848[] = {P14_87480}; call(G.second_3809, undefined, t205848, uint32_t(1)); })}; invoke(t205846, NM(181), SITE(132111), t205847, uint32_t(2)); }); });
(void)({ const Value t205849 = P14_87480; ({ const Value t205850[] = {b_87482, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205849, NM(236), SITE(132112), t205850, uint32_t(4)); }); });
(void)({ const Value t205851 = P14_87480; ({ const Value t205852[] = {b_87482, Value(0.4), TX(1424), Value(0.6)}; invoke(t205851, NM(183), SITE(132113), t205852, uint32_t(4)); }); });
(void)({ const Value t205853 = P14_87480; ({ const Value t205854[] = {TX(10859), Value(0.35), TX(1424), Value(0.5)}; invoke(t205853, NM(183), SITE(132114), t205854, uint32_t(4)); }); });
Value g_87483 = ({ const Value t205855[] = {TX(10860)}; call(G.half2_3782, undefined, t205855, uint32_t(1)); });
(void)({ const Value t205856 = P14_87480; ({ const Value t205857[] = {g_87483}; invoke(t205856, NM(181), SITE(132115), t205857, uint32_t(1)); }); });
(void)({ const Value t205858 = P14_87480; ({ const Value t205859[] = {g_87483, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205858, NM(236), SITE(132116), t205859, uint32_t(4)); }); });
(void)({ const Value t205860 = P14_87480; ({ const Value t205861[] = {g_87483, Value(0.4), TX(2505), Value(0.7)}; invoke(t205860, NM(183), SITE(132117), t205861, uint32_t(4)); }); });
(void)({ const Value t205862 = P14_87480; ({ const Value t205863[] = {TX(46), ({ const Value t205864[] = {TX(10861)}; call(G.shut_3784, undefined, t205864, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t205862, NM(257), SITE(132118), t205863, uint32_t(3)); }); });
return undefined;
}
// oil 126832
Value w15039(const Call& c) { (void)c;     Value t_88387 = c[0]; 
return Value(less(({ const Value t212022 = get(t_88387, NM(2481), SITE(134520)); truthy(t212022) ? t212022 : Value(0.0); }), Value(0.7), 0));
}
// box8 130492
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89416 = c[0]; Value y02_89417 = c[1]; Value x12_89418 = c[2]; Value y12_89419 = c[3]; Value t218726 = c[4]; if (t218726.undef()) t218726 = Value(2.0); Value r_89420 = t218726; 
return glue({TX(1643), ({ const Value t218727[] = {add(x02_89416, r_89420)}; call(G.N5_3952, undefined, t218727, uint32_t(1)); }), TX(1), ({ const Value t218728[] = {y02_89417}; call(G.N5_3952, undefined, t218728, uint32_t(1)); }), TX(2502), ({ const Value t218729[] = {Value((num(x12_89418) - num(r_89420)))}; call(G.N5_3952, undefined, t218729, uint32_t(1)); }), TX(1), ({ const Value t218730[] = {y02_89417}; call(G.N5_3952, undefined, t218730, uint32_t(1)); }), TX(8818), ({ const Value t218731[] = {x12_89418}; call(G.N5_3952, undefined, t218731, uint32_t(1)); }), TX(1), ({ const Value t218732[] = {y02_89417}; call(G.N5_3952, undefined, t218732, uint32_t(1)); }), TX(197), ({ const Value t218733[] = {x12_89418}; call(G.N5_3952, undefined, t218733, uint32_t(1)); }), TX(1), ({ const Value t218734[] = {add(y02_89417, r_89420)}; call(G.N5_3952, undefined, t218734, uint32_t(1)); }), TX(2502), ({ const Value t218735[] = {x12_89418}; call(G.N5_3952, undefined, t218735, uint32_t(1)); }), TX(1), ({ const Value t218736[] = {Value((num(y12_89419) - num(r_89420)))}; call(G.N5_3952, undefined, t218736, uint32_t(1)); }), TX(8818), ({ const Value t218737[] = {x12_89418}; call(G.N5_3952, undefined, t218737, uint32_t(1)); }), TX(1), ({ const Value t218738[] = {y12_89419}; call(G.N5_3952, undefined, t218738, uint32_t(1)); }), TX(197), ({ const Value t218739[] = {Value((num(x12_89418) - num(r_89420)))}; call(G.N5_3952, undefined, t218739, uint32_t(1)); }), TX(1), ({ const Value t218740[] = {y12_89419}; call(G.N5_3952, undefined, t218740, uint32_t(1)); }), TX(2502), ({ const Value t218741[] = {add(x02_89416, r_89420)}; call(G.N5_3952, undefined, t218741, uint32_t(1)); }), TX(1), ({ const Value t218742[] = {y12_89419}; call(G.N5_3952, undefined, t218742, uint32_t(1)); }), TX(8818), ({ const Value t218743[] = {x02_89416}; call(G.N5_3952, undefined, t218743, uint32_t(1)); }), TX(1), ({ const Value t218744[] = {y12_89419}; call(G.N5_3952, undefined, t218744, uint32_t(1)); }), TX(197), ({ const Value t218745[] = {x02_89416}; call(G.N5_3952, undefined, t218745, uint32_t(1)); }), TX(1), ({ const Value t218746[] = {Value((num(y12_89419) - num(r_89420)))}; call(G.N5_3952, undefined, t218746, uint32_t(1)); }), TX(2502), ({ const Value t218747[] = {x02_89416}; call(G.N5_3952, undefined, t218747, uint32_t(1)); }), TX(1), ({ const Value t218748[] = {add(y02_89417, r_89420)}; call(G.N5_3952, undefined, t218748, uint32_t(1)); }), TX(8818), ({ const Value t218749[] = {x02_89416}; call(G.N5_3952, undefined, t218749, uint32_t(1)); }), TX(1), ({ const Value t218750[] = {y02_89417}; call(G.N5_3952, undefined, t218750, uint32_t(1)); }), TX(197), ({ const Value t218751[] = {add(x02_89416, r_89420)}; call(G.N5_3952, undefined, t218751, uint32_t(1)); }), TX(1), ({ const Value t218752[] = {y02_89417}; call(G.N5_3952, undefined, t218752, uint32_t(1)); }), TX(2503)});
}
// at14 130795
Value f15230(Value l_89643, Value X_89639, Value L3_89638) { 
return add(add(TX(1643), ({ const Value t219282 = ({ const Value t219280 = l_89643; ({ const Value t219281[] = {Value(function(w15231, "", 1, {X_89639, L3_89638}, 2))}; invoke(t219280, NM(16), SITE(137054), t219281, uint32_t(1)); }); }); ({ const Value t219283[] = {TX(2502)}; invoke(t219282, NM(17), SITE(137055), t219283, uint32_t(1)); }); })), TX(2503));
}
// function 131096
Value w15284(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89852 = c.fn->held_()[0]; Box* u_89859 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_89853 = c.fn->held_()[2]; const Value n3_89855 = c.fn->held_()[3];  Value p_89861 = c[0]; Value i_89862 = c[1]; 
Value d_89863 = ({ const Value t219694[] = {({ const Value t219695[] = {element(l_89852, ({ double t219696 = (num(lengthOf(l_89852, SITE(137201))) - 1.0); Jmin(t219696, num(add(i_89862, Value(1.0)))); })), element(l_89852, Jmax(0.0, (num(i_89862) - 1.0)))}; call(G.sub_3976, undefined, t219695, uint32_t(2)); })}; call(G.unit_3979, undefined, t219694, uint32_t(1)); });
(void)(u_89859->v = ({ const Value t219697[] = {(truthy(u_89859->v) ? ({ const Value t219698[] = {u_89859->v, ({ const Value t219699 = d_89863; ({ const Value t219700[] = {Value(function(w15285, "", 1, {Value(reinterpret_cast<uint64_t>(u_89859), 0), d_89863}, 2))}; invoke(t219699, NM(16), SITE(137202), t219700, uint32_t(1)); }); })}; call(G.sub_3976, undefined, t219698, uint32_t(2)); }) : ((std::fabs(num(element(d_89863, 1.0))) < 0.8) ? ({ const Value t219701[] = {d_89863, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_3978, undefined, t219701, uint32_t(2)); }) : ({ const Value t219702[] = {d_89863, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_3978, undefined, t219702, uint32_t(2)); })))}; call(G.unit_3979, undefined, t219697, uint32_t(1)); }));
Value w_89864 = ({ const Value t219703[] = {d_89863, u_89859->v}; call(G.cross4_3978, undefined, t219703, uint32_t(2)); }); Value q2_89865 = (truthy(({ const Value t219704 = global(NM(154), SITE(137203)); ({ const Value t219705[] = {r_89853}; invoke(t219704, NM(1467), SITE(137204), t219705, uint32_t(1)); }); })) ? element(r_89853, i_89862) : r_89853);
return made(SHAPE(2110), {p_89861, d_89863, q2_89865, ({ const Value t219706 = global(NM(154), SITE(137205)); ({ const Value t219707[] = {made(SHAPE(11), {n3_89855}), Value(function(w15286, "", 2, {n3_89855, Value(reinterpret_cast<uint64_t>(u_89859), 0), w_89864}, 2))}; invoke(t219706, NM(100), SITE(137206), t219707, uint32_t(2)); }); })});
}
// function 131111
Value w15289(const Call& c) { Globals& G = *now_; (void)c;   const Value e_89877 = c.fn->held_()[0];  Value i_89882 = c[0]; 
return ({ const Value t219713[] = {get(e_89877, NM(221), SITE(137208)), element(get(e_89877, NM(183), SITE(137209)), i_89882), get(e_89877, NM(554), SITE(137210))}; call(G.add9_3975, undefined, t219713, uint32_t(3)); });
}
// function 133048
Value w15482(const Call& c) { (void)c;   const Value from3_90896 = c.fn->held_()[0]; const Value to_90897 = c.fn->held_()[1];  Value q2_90912 = c[0]; 
return Value((less(add(get(q2_90912, NM(77), SITE(139408)), Value(100.0)), from3_90896, 1) && less(get(q2_90912, NM(77), SITE(139409)), to_90897, 0)));
}
// shine 134033
Value w15575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91413 = c[0]; Value r_91414 = c[1]; Value c2_91415 = c[2]; Value a2_91416 = c[3]; 
Value e_91417 = get(self, NM(805), SITE(140482)); double x_91418 = ({ Value t223441 = element(p_91413, 0.0); (num(t223441) - num(element(e_91417, 0.0))); }); double y_91419 = ({ Value t223442 = element(p_91413, 1.0); (num(t223442) - num(element(e_91417, 1.0))); }); double z_91420 = ({ Value t223443 = element(p_91413, 2.0); (num(t223443) - num(element(e_91417, 2.0))); }); double k_91421 = (1.0 - Jmin(0.12, (0.9 / ({ const double t223444 = Jhypot({x_91418, y_91419, z_91420}); truthy(t223444) ? t223444 : 1.0; }))));
(void)({ const Value t223445 = self; ({ const Value t223446[] = {listed({add(element(e_91417, 0.0), Value((x_91418 * k_91421))), add(element(e_91417, 1.0), Value((y_91419 * k_91421))), add(element(e_91417, 2.0), Value((z_91420 * k_91421)))}), Value((num(r_91414) * k_91421)), c2_91415, a2_91416}; invoke(t223445, NM(826), SITE(140483), t223446, uint32_t(4)); }); });
return undefined;
}
// function 134972
Value w15676(const Call& c) { (void)c;     const Value t225236 = listOf(c[0]); Value b_92051 = element(t225236, 0.0); Value h4_92052 = element(t225236, 1.0); Value i_92053 = c[1]; 
return listed({b_92051, h4_92052, Value(false), i_92053});
}
// r 138362
double f15949(Box* q2_93141) { 
(void)(q2_93141->v = Value((std::sin(((num(q2_93141->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_93141->v = Value(({ Value t228916 = q2_93141->v; (num(t228916) - std::floor(num(q2_93141->v))); }))));
}
// canopy 139104
Value w16005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93493 = c[0]; Value dt_93494 = c[1]; Value v_93495 = c[2]; 
Value c2_93496 = get(self, NM(1773), SITE(145471));
if (!truthy(c2_93496)) {
return undefined;
}
(void)({ const Value t230408 = c2_93496; const Value t230410 = get(t230408, NM(122), SITE(145472)); const Value t230411 = add(t230410, dt_93494); set(t230408, NM(122), t230411, SITE(145473)); t230411; });
if (truthy(get(c2_93496, NM(2089), SITE(145474)))) {
{
(void)({ const Value t230412 = c2_93496; const Value t230414 = get(t230412, NM(2649), SITE(145475)); const double t230415 = (num(t230414) - ({ Value t230416 = get(c2_93496, NM(2649), SITE(145476)); (num(t230416) * Jmin(1.0, (num(dt_93494) * 1.6))); })); set(t230412, NM(2649), Value(t230415), SITE(145477)); t230415; });
(void)({ const Value t230417 = c2_93496; const Value t230419 = get(t230417, NM(605), SITE(145478)); const Value t230420 = add(t230419, Value((({ double t230421 = ((-G.G13_4203) * 0.22); (t230421 - (num(get(c2_93496, NM(605), SITE(145479))) * 0.9)); }) * num(dt_93494)))); set(t230417, NM(605), t230420, SITE(145480)); t230420; });
(void)({ const Value t230422 = c2_93496; const Value t230424 = get(t230422, NM(7), SITE(145481)); const Value t230425 = add(t230424, Value((num(({ Value t230426 = get(c2_93496, NM(2649), SITE(145482)); add(t230426, Value((num(get(self, NM(273), SITE(145483))) * 0.6))); })) * num(dt_93494)))); set(t230422, NM(7), t230425, SITE(145484)); t230425; });
(void)({ const double t230428 = Jmax(0.12, num(({ Value t230427 = get(c2_93496, NM(8), SITE(145485)); add(t230427, Value((num(get(c2_93496, NM(605), SITE(145486))) * num(dt_93494)))); }))); set(c2_93496, NM(8), Value(t230428), SITE(145487)); t230428; });
(void)({ const Value t230429 = c2_93496; const Value t230431 = get(t230429, NM(95), SITE(145488)); const Value t230432 = add(t230431, Value((num(dt_93494) * (less(get(c2_93496, NM(8), SITE(145489)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t230429, NM(95), t230432, SITE(145490)); t230432; });
return undefined;
}
}
double want_93497 = (truthy(get(self, NM(1982), SITE(145492))) ? 0.0 : ({ Value t230435 = ({ const Value t230433[] = {Value((num(get(c2_93496, NM(122), SITE(145491))) / 0.55))}; call(G.ease9_4208, undefined, t230433, uint32_t(1)); }); (num(t230435) * num(({ const Value t230434[] = {Value(((num(v_93495) - 4.0) / 7.0))}; call(G.clamp18_4206, undefined, t230434, uint32_t(1)); }))); })); double W8_93498 = 2.3; double size2_93499 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t230436 = get(get(self, NM(3421), SITE(145493)), NM(2440), SITE(145494)); truthy(t230436) ? t230436 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_93500 = add(get(get(get(self, NM(3159), SITE(145495)), NM(1773), SITE(145496)), NM(8), SITE(145497)), Value(0.1));
(void)({ const Value t230437 = c2_93496; const Value t230439 = get(t230437, NM(524), SITE(145498)); const Value t230440 = add(t230439, Value(({ double t230441 = (want_93497 - num(get(c2_93496, NM(524), SITE(145499)))); (t230441 * Jmin(1.0, (num(dt_93494) * (less(Value(want_93497), get(c2_93496, NM(524), SITE(145500)), 1) ? 14.0 : 2.2)))); }))); set(t230437, NM(524), t230440, SITE(145501)); t230440; });
(void)({ const Value t230442 = c2_93496; const Value t230444 = get(t230442, NM(3446), SITE(145502)); const Value t230445 = add(t230444, Value((({ double t230450 = ({ double t230446 = (((-num(get(c2_93496, NM(95), SITE(145503)))) * W8_93498) * W8_93498); (t230446 - (num(get(c2_93496, NM(3446), SITE(145504))) * 0.35)); }); (t230450 + ({ double t230449 = ({ double t230448 = (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 7.0); (t230448 * num(({ const Value t230447[] = {Value((num(v_93495) / 30.0))}; call(G.clamp18_4206, undefined, t230447, uint32_t(1)); }))); }); (t230449 * num(get(c2_93496, NM(524), SITE(145505)))); })); }) * num(dt_93494)))); set(t230442, NM(3446), t230445, SITE(145506)); t230445; });
(void)({ const Value t230453 = ({ const Value t230451[] = {({ Value t230452 = get(c2_93496, NM(95), SITE(145507)); add(t230452, Value((num(get(c2_93496, NM(3446), SITE(145508))) * num(dt_93494)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_4206, undefined, t230451, uint32_t(3)); }); set(c2_93496, NM(95), t230453, SITE(145509)); t230453; });
(void)({ const double t230454 = (size2_93499 / 2.0); set(c2_93496, NM(126), Value(t230454), SITE(145510)); t230454; });
bool down5_93501 = (less(get(c2_93496, NM(524), SITE(145511)), Value(0.35), 0) && less(get(c2_93496, NM(122), SITE(145512)), Value(0.6), 1));
(void)({ const double t230456 = Jmin((3.2 + (size2_93499 * 2.2)), (0.5 + ({ Value t230455 = get(c2_93496, NM(122), SITE(145513)); (num(t230455) * Jmax(8.0, (num(v_93495) * 0.7))); }))); set(c2_93496, NM(217), Value(t230456), SITE(145514)); t230456; });
(void)({ const double t230463 = (down5_93501 ? Jmax(0.1, ({ Value t230457 = get(c2_93496, NM(182), SITE(145515)); (num(t230457) - (num(dt_93494) * 1.1)); })) : ({ double t230462 = ((({ Value t230458 = get(c2_93496, NM(126), SITE(145516)); (num(t230458) * num(get(c2_93496, NM(524), SITE(145517)))); }) * 0.9) + 0.05); Jmax(t230462, num(({ const Value t230459[] = {get(c2_93496, NM(182), SITE(145518)), ({ Value t230461 = add(y02_93500, Value(0.25)); add(t230461, Value(({ double t230460 = std::sin(num(get(c2_93496, NM(95), SITE(145519)))); (t230460 * num(get(c2_93496, NM(217), SITE(145520)))); }))); }), Value(Jmin(1.0, (num(dt_93494) * 9.0)))}; call(G.mix13_4207, undefined, t230459, uint32_t(3)); }))); })); set(c2_93496, NM(182), Value(t230463), SITE(145521)); t230463; });
return undefined;
}
// Y 140051
double f16059(Value q2_93958, Value y_93951, Value k_93950) { 
return (num(y_93951) - (num(q2_93958) * num(k_93950)));
}
// X 141080
double f16136(double v_94545, Value box10_94538, Value m3_94541, Value k_94540) { 
return ({ double t233071 = (num(get(box10_94538, NM(4), SITE(147923))) / 2.0); (t233071 + ((v_94545 - num(m3_94541)) * num(k_94540))); });
}
// th 141897
Value w16197(const Call& c) { (void)c;     Value n3_94913 = c[0]; 
return (!equal(Value(kindOf(n3_94913)), TX(1754)) ? n3_94913 : (less(n3_94913, Value(1000.0), 3) ? ({ const Value t234383 = Value(toStr(n3_94913)); ({ const Value t234384[] = {regex(TX(13817), "g"), TX(13818)}; invoke(t234383, NM(1537), SITE(149273), t234384, uint32_t(2)); }); }) : Value(toStr(n3_94913))));
}
// maybe 143288
Value w16354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95281 = c[0]; Value pri_95282 = c[1]; Value g_95283 = c[2]; Value o_95284 = c[3]; 
if (({ Value t235898 = ({ const Value t235895 = self; invoke(t235895, NM(1269), SITE(150749), nullptr, uint32_t(0)); }); less(t235898, Value((1.0 - ({ double t235897 = (1.0 - num(({ const Value t235896[] = {p_95281, Value(0.0), Value(0.98)}; call(G.lim2_4383, undefined, t235896, uint32_t(3)); }))); Jpow(t235897, (2.0 * num(get(self, NM(3579), SITE(150750))))); }))), 0); })) {
return ({ const Value t235899 = self; ({ const Value t235900[] = {pri_95282, g_95283, o_95284}; invoke(t235899, NM(890), SITE(150751), t235900, uint32_t(3)); }); });
}
return undefined;
}
// function 143370
Value w16376(const Call& c) { (void)c;     Value a2_95361 = c[0]; Value b_95362 = c[1]; 
return Value(({ const double t236180 = ({ Value t236178 = get(a2_95361, NM(3610), SITE(151017)); (num(t236178) - num(get(b_95362, NM(3610), SITE(151018)))); }); truthy(t236180) ? t236180 : ({ Value t236179 = get(a2_95361, NM(504), SITE(151019)); (num(t236179) - num(get(b_95362, NM(504), SITE(151020)))); }); }));
}
// function 143436
Value w16387(const Call& c) { (void)c;     const Value t236256 = listOf(c[0]); Value id_95387 = element(t236256, 0.0); Value group6_95388 = element(t236256, 1.0); Value size2_95389 = element(t236256, 2.0); Value wild3_95390 = element(t236256, 3.0); Value len2_95391 = element(t236256, 4.0); Value kB_95392 = element(t236256, 5.0); Value loop2_95393 = element(t236256, 6.0); Value who4_95394 = element(t236256, 7.0); Value say5_95395 = element(t236256, 8.0); 
return made(SHAPE(2283), {id_95387, group6_95388, size2_95389, wild3_95390, len2_95391, kB_95392, loop2_95393, who4_95394, say5_95395});
}
// function 143550
Value w16403(const Call& c) { (void)c;      
return null;
}
// function 143793
Value w16488(const Call& c) { (void)c;     Value e_95570 = c[0]; 
return Value((({ double t237190 = ({ Value t237187 = ({ const Value t237183 = e_95570; ({ const Value t237184[] = {TX(199)}; invoke(t237183, NM(53), SITE(151758), t237184, uint32_t(1)); }); }); (num(t237187) * num(({ const Value t237185 = e_95570; ({ const Value t237186[] = {Value((-1.0)), Value(4.0)}; invoke(t237185, NM(377), SITE(151759), t237186, uint32_t(2)); }); }))); }); (t237190 * num(({ const Value t237188 = e_95570; ({ const Value t237189[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t237188, NM(395), SITE(151760), t237189, uint32_t(3)); }); }))); }) * 0.7));
}
// function 143841
Value w16532(const Call& c) { Globals& G = *now_; (void)c;     Value e_95614 = c[0]; 
return Value(({ double t237451 = ({ Value t237448 = ({ const Value t237445[] = {e_95614, TX(2022), TX(2355), TX(175), TX(14038), TX(8550)}; call(G.at12_4391, undefined, t237445, uint32_t(6)); }); (num(t237448) * num(({ const Value t237446 = e_95614; ({ const Value t237447[] = {Value((-5.0)), Value(1.0)}; invoke(t237446, NM(377), SITE(151890), t237447, uint32_t(2)); }); }))); }); (t237451 * num(({ const Value t237449 = e_95614; ({ const Value t237450[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t237449, NM(395), SITE(151891), t237450, uint32_t(3)); }); }))); }));
}
// function 143853
Value w16543(const Call& c) { Globals& G = *now_; (void)c;     Value e_95625 = c[0]; 
return Value(({ double t237545 = ({ Value t237542 = ({ Value t237539 = ({ const Value t237536[] = {e_95625, TX(2355)}; call(G.at12_4391, undefined, t237536, uint32_t(2)); }); add(t237539, Value(({ Value t237538 = get(e_95625, NM(1620), SITE(151929)); (num(t237538) * num(({ const Value t237537[] = {e_95625, TX(2022)}; call(G.at12_4391, undefined, t237537, uint32_t(2)); }))); }))); }); (num(t237542) * num(({ Value t237541 = ({ Value t237540 = get(e_95625, NM(263), SITE(151930)); add(t237540, get(e_95625, NM(3665), SITE(151931))); }); add(t237541, get(e_95625, NM(3664), SITE(151932))); }))); }); (t237545 * num(({ const Value t237543 = e_95625; ({ const Value t237544[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t237543, NM(395), SITE(151933), t237544, uint32_t(3)); }); }))); }));
}
// function 143966
Value w16640(const Call& c) { Globals& G = *now_; (void)c;     Value e_95725 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t238110[] = {e_95725}; call(G.warm14_4406, undefined, t238110, uint32_t(1)); })))));
}
// function 144056
Value w16683(const Call& c) { (void)c;     Value e_95773 = c[0]; 
return Value(({ double t238429 = ({ double t238428 = ({ Value t238425 = ({ const Value t238423 = e_95773; ({ const Value t238424[] = {TX(14008), TX(191)}; invoke(t238423, NM(53), SITE(152347), t238424, uint32_t(2)); }); }); (num(t238425) * (equal(get(e_95773, NM(376), SITE(152348)), TX(14016)) ? 0.4 : 1.0)); }); (t238428 * num(({ const Value t238426 = e_95773; ({ const Value t238427[] = {Value((-2.0)), Value(3.0)}; invoke(t238426, NM(377), SITE(152349), t238427, uint32_t(2)); }); }))); }); (t238429 * (truthy(get(e_95773, NM(3093), SITE(152350))) ? 0.4 : 1.2)); }));
}
// function 144081
Value w16706(const Call& c) { (void)c;     Value e_95796 = c[0]; 
return Value((({ Value t238582 = ({ const Value t238578 = e_95796; ({ const Value t238579[] = {TX(88), TX(1903)}; invoke(t238578, NM(53), SITE(152427), t238579, uint32_t(2)); }); }); (num(t238582) * num(({ const Value t238580 = e_95796; ({ const Value t238581[] = {Value(2.0), Value(8.0)}; invoke(t238580, NM(377), SITE(152428), t238581, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144106
Value w16730(const Call& c) { (void)c;     Value e_95820 = c[0]; 
return Value((({ Value t238717 = ({ const Value t238713 = e_95820; ({ const Value t238714[] = {TX(3334), TX(182), TX(52), TX(8154)}; invoke(t238713, NM(53), SITE(152511), t238714, uint32_t(4)); }); }); (num(t238717) * num(({ Value t238716 = ({ Value t238715 = get(e_95820, NM(3664), SITE(152512)); add(t238715, get(e_95820, NM(3665), SITE(152513))); }); add(t238716, Value((0.25 * num(get(e_95820, NM(263), SITE(152514)))))); }))); }) * 0.35));
}
// function 144139
Value w16760(const Call& c) { (void)c;     Value e_95850 = c[0]; 
return Value((({ double t238929 = ({ Value t238926 = ({ const Value t238923 = e_95850; ({ const Value t238924[] = {TX(14018)}; invoke(t238923, NM(53), SITE(152625), t238924, uint32_t(1)); }); }); (num(t238926) * num(({ Value t238925 = get(e_95850, NM(3664), SITE(152626)); add(t238925, Value((0.3 * num(get(e_95850, NM(326), SITE(152627)))))); }))); }); (t238929 * num(({ const Value t238927 = e_95850; ({ const Value t238928[] = {Value(90.0), Value(170.0)}; invoke(t238927, NM(395), SITE(152628), t238928, uint32_t(2)); }); }))); }) * 0.6));
}
// sounding 144883
Value w16874(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t240404 = ({ const Value t240402 = get(self, NM(1358), SITE(153942)); ({ const Value t240403[] = {Value(function(w16875, "", 1, {}, 2))}; invoke(t240402, NM(52), SITE(153943), t240403, uint32_t(1)); }); }); ({ const Value t240405[] = {Value(function(w16876, "", 1, {}, 2))}; invoke(t240404, NM(16), SITE(153944), t240405, uint32_t(1)); }); });
}
// start 145350
Value w16930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96419 = c[0]; 
bool own8_96420 = equal(get(p_96419, NM(2093), SITE(154667)), TX(204));

if (((!own8_96420 && less(get(p_96419, NM(3610), SITE(154668)), Value(2.0), 0)) && ({ Value t241192 = lengthOf(({ const Value t241190 = get(self, NM(1358), SITE(154669)); ({ const Value t241191[] = {Value(function(w16932, "", 1, {p_96419}, 2))}; invoke(t241190, NM(52), SITE(154670), t241191, uint32_t(1)); }); }), SITE(154671)); less(t241192, Value((truthy(f16931(p_96419)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_96422 = made(SHAPE(2337), {get(p_96419, NM(135), SITE(154672)), p_96419, get(self, NM(122), SITE(154673)), ({ Value t241195 = get(self, NM(122), SITE(154674)); add(t241195, Value(({ Value t241194 = get(({ Value t241193 = get(self, NM(3578), SITE(154675)); element(t241193, get(p_96419, NM(135), SITE(154676))); }), NM(77), SITE(154677)); (num(t241194) / num(get(p_96419, NM(1590), SITE(154678)))); }))); })});
(void)({ const Value t241196 = get(self, NM(1358), SITE(154679)); ({ const Value t241197[] = {v_96422}; invoke(t241196, NM(2), SITE(154680), t241197, uint32_t(1)); }); });
(void)({ Value t241199; t241199 = ({ const Value t241200 = self; const Value t241201 = get(t241200, NM(1913), SITE(154681)); if (t241201.none()) goto L241198; ({ const Value t241202[] = {made(SHAPE(2338), {get(self, NM(122), SITE(154682)), get(p_96419, NM(135), SITE(154683)), get(p_96419, NM(903), SITE(154684)), get(p_96419, NM(2093), SITE(154685)), get(p_96419, NM(337), SITE(154686)), get(self, NM(1830), SITE(154687)), get(self, NM(197), SITE(154688)), Value(!!truthy(get(p_96419, NM(53), SITE(154689))))})}; call(t241201, t241200, t241202, uint32_t(1)); }); }); L241198: t241199; });
(void)({ const Value t241203 = self; ({ const Value t241204[] = {v_96422}; invoke(t241203, NM(2116), SITE(154690), t241204, uint32_t(1)); }); });
return v_96422;
}
// function 145698
Value w16962(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96569 = c[0]; 
return Value(({ Value t241754 = get(element(get(self, NM(3708), SITE(155259)), q2_96569), NM(78), SITE(155260)); equal(t241754, get(self, NM(78), SITE(155261))); }));
}
// db3 145944
Value w16984(const Call& c) { (void)c;     Value v_96693 = c[0]; 
return Value(Jpow(10.0, (num(v_96693) / 20.0)));
}
// turn 146005
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242144 = c[0]; if (t242144.undef()) t242144 = Value(0.25); Value s2_96706 = t242144; 
if (truthy(({ const Value t242146 = get(self, NM(924), SITE(155603)); !truthy(t242146) ? t242146 : Value(({ Value t242145 = get(self, NM(1992), SITE(155604)); equal(t242145, get(get(self, NM(182), SITE(155605)), NM(1992), SITE(155606))); })); }))) {
{ try {
(void)({ const Value t242148 = get(get(self, NM(924), SITE(155607)), NM(627), SITE(155608)); ({ const Value t242149[] = {({ const Value t242150 = self; invoke(t242150, NM(627), SITE(155609), nullptr, uint32_t(0)); }), get(get(self, NM(1992), SITE(155610)), NM(3626), SITE(155611)), s2_96706}; invoke(t242148, NM(3628), SITE(155612), t242149, uint32_t(3)); }); });
(void)({ const Value t242151 = get(get(self, NM(341), SITE(155613)), NM(3646), SITE(155614)); ({ const Value t242152[] = {element(({ Value t242153 = G.PLACE3_4442; element(t242153, get(self, NM(726), SITE(155615))); }), 1.0), get(get(self, NM(1992), SITE(155616)), NM(3626), SITE(155617)), Value((num(s2_96706) / 3.0))}; invoke(t242151, NM(3628), SITE(155618), t242152, uint32_t(3)); }); });
}
 catch (Thrown& t242147) { (void)t242147; 
} }
}
return undefined;
}
// function 146390
Value w17061(const Call& c) { (void)c;   Box* g_96913 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_96931 = c[0]; 
return Value(({ Value t242822 = get(c3_96931, NM(64), SITE(156151)); equal(t242822, g_96913->v); }));
}
// busy 146418
Value w17074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t242835 = ({ const Value t242834 = global(NM(1028), SITE(156167)); invoke(t242834, NM(939), SITE(156168), nullptr, uint32_t(0)); }); less(t242835, get(self, NM(935), SITE(156169)), 0); }));
}
// function 146511
Value w17103(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_97014 = c.fn->held_()[0]; const Value day17_97016 = c.fn->held_()[1]; const Value H6_97015 = c.fn->held_()[2];  Value k2_97020 = c[0]; 
return ({ const Value t243090 = ({ const Value t243088 = ({ Value t243086 = get(get(self, NM(167), SITE(156359)), NM(127), SITE(156360)); element(t243086, add(TX(14135), k2_97020)); }); !truthy(t243088) ? t243088 : ({ Value t243087 = element(get(self, NM(167), SITE(156361)), o_97014); element(t243087, add(TX(14135), k2_97020)); }); }); !truthy(t243090) ? t243090 : Value(!({ double t243089 = (num(day17_97016) - num(element(H6_97015, add(TX(14135), k2_97020)))); (t243089 < G.AGAIN2_4462); })); });
}
// function 146885
Value w17147(const Call& c) { (void)c;     Value v_97171 = c[0]; 
return Value(!equal(v_97171, ({ 0.0; undefined; })));
}
// function 148256
Value w17258(const Call& c) { (void)c;     Value a2_97860 = c[0]; Value b_97861 = c[1]; 
return Value(({ const double t245568 = ({ Value t245566 = get(b_97861, NM(217), SITE(158481)); (num(t245566) - num(get(a2_97860, NM(217), SITE(158482)))); }); truthy(t245568) ? t245568 : ({ Value t245567 = get(a2_97860, NM(110), SITE(158483)); (num(t245567) - num(get(b_97861, NM(110), SITE(158484)))); }); }));
}
// place 148263
Value w17262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_97866 = c[0]; Value finish2_97867 = c[1]; Value m3_97868 = c[2]; 
Value K_97869 = get(self, NM(988), SITE(158487)); const Value t245570 = K_97869; needObject(t245570); Value c2_97870 = get(t245570, NM(128), SITE(158488)); Value box10_97871 = get(t245570, NM(82), SITE(158489)); Value right_97872 = get(t245570, NM(300), SITE(158490)); Value L3_97873 = get(t245570, NM(171), SITE(158491)); Value here3_97874 = get(t245570, NM(120), SITE(158492)); Value s2_97875 = get(t245570, NM(77), SITE(158493)); Value lit6_97876 = get(t245570, NM(204), SITE(158494)); Value yh_97877 = get(t245570, NM(612), SITE(158495)); Value S37_97878 = get(t245570, NM(1746), SITE(158496)); Value snow2_97879 = get(t245570, NM(243), SITE(158497)); double lift6_97880 = (num(foot8_97866) - num(yh_97877)); Value x02_97881 = ({ Value t245572 = get(box10_97871, NM(7), SITE(158498)); add(t245572, Value(({ Value t245571 = get(box10_97871, NM(4), SITE(158499)); (num(t245571) * num(get(K_97869, NM(53), SITE(158500)))); }))); }); Value sc_97882 = Value(function(w17263, "sc", 1, {m3_97868}, 2)); Value PX_97883 = Value(function(w17264, "PX", 2, {x02_97881, s2_97875, sc_97882, m3_97868}, 2)); Value PY_97884 = Value(function(w17265, "PY", 2, {foot8_97866, Value(lift6_97880), sc_97882, m3_97868}, 2)); Value hz_97885 = Value(function(w17266, "hz", 1, {here3_97874}, 2)); Value cover3_97886 = get(K_97869, NM(332), SITE(158501)); Value now4_97887 = get(self, NM(123), SITE(158502)); double warm15_97888 = (truthy(get(S37_97878, NM(326), SITE(158503))) ? 0.58 : 0.46);
Value q8_97889 = Value(function(w17267, "q8", 1, {}, 2)); Value key7_97890 = ({ Value t245582 = add(({ Value t245581 = add(({ Value t245580 = add(({ Value t245579 = add(({ const Value t245578 = ({ const Value t245576 = ({ Arr* t245573 = array(2); spread(t245573, ({ const Value t245574 = L3_97873; ({ const Value t245575[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t245574, NM(267), SITE(158504), t245575, uint32_t(1)); }); })); spread(t245573, get(L3_97873, NM(274), SITE(158505))); Value{t245573}; }); ({ const Value t245577[] = {q8_97889}; invoke(t245576, NM(16), SITE(158506), t245577, uint32_t(1)); }); }); invoke(t245578, NM(17), SITE(158507), nullptr, uint32_t(0)); }), TX(488)); add(t245579, Value(Jround((num(lit6_97876) * 12.0)))); }), TX(488)); add(t245580, Value(Jround((num(cover3_97886) * 10.0)))); }), TX(488)); add(t245581, Value(Jround((num(f17266(Value(0.0), here3_97874)) * 30.0)))); }), TX(488)); add(t245582, Value(Jround((num(f17266(Value(60.0), here3_97874)) * 30.0)))); });
if ((!equal(get(self, NM(3781), SITE(158508)), key7_97890) || !equal(get(self, NM(3782), SITE(158509)), S37_97878))) {
{
(void)({ const Value t245583 = key7_97890; set(self, NM(3781), t245583, SITE(158510)); t245583; });
(void)({ const Value t245584 = S37_97878; set(self, NM(3782), t245584, SITE(158511)); t245584; });
(void)({ const Value t245585 = construct(global(NM(396), SITE(158512)), nullptr, uint32_t(0)); set(self, NM(3783), t245585, SITE(158513)); t245585; });
}
}
Value I2_97891 = get(self, NM(3783), SITE(158514));
(void)({ const Value t245586 = made(SHAPE(2394), {PX_97883, PY_97884, sc_97882, m3_97868, foot8_97866, hz_97885}); set(self, NM(633), t245586, SITE(158515)); t245586; });
if (truthy(get(S37_97878, NM(249), SITE(158516)))) {
(void)({ const Value t245587 = self; ({ const Value t245588[] = {PX_97883, PY_97884, m3_97868, foot8_97866}; invoke(t245587, NM(3784), SITE(158517), t245588, uint32_t(4)); }); });
}
{
Value wide4_97922 = ({ const Value t245589 = get(S37_97878, NM(299), SITE(158518)); truthy(t245589) ? t245589 : Value(12.1); }); double y12_97923 = f17265(Value(0.0), wide4_97922, foot8_97866, lift6_97880, sc_97882, m3_97868); Value g_97924 = ({ const Value t245590 = c2_97870; ({ const Value t245591[] = {Value(0.0), Value(y12_97923), Value(0.0), foot8_97866}; invoke(t245590, NM(265), SITE(158519), t245591, uint32_t(4)); }); });
(void)({ const Value t245592 = g_97924; ({ const Value t245593[] = {Value(0.0), f17270(wide4_97922, L3_97873, S37_97878, lit6_97876, cover3_97886, snow2_97879, hz_97885, here3_97874)}; invoke(t245592, NM(43), SITE(158520), t245593, uint32_t(2)); }); });
(void)({ const Value t245594 = g_97924; ({ const Value t245595[] = {Value(1.0), f17270(Value(0.0), L3_97873, S37_97878, lit6_97876, cover3_97886, snow2_97879, hz_97885, here3_97874)}; invoke(t245594, NM(43), SITE(158521), t245595, uint32_t(2)); }); });
(void)({ const Value t245596 = g_97924; set(c2_97870, NM(25), t245596, SITE(158522)); t245596; });
(void)({ const Value t245597 = c2_97870; ({ const Value t245598[] = {get(box10_97871, NM(7), SITE(158523)), Value(y12_97923), get(box10_97871, NM(4), SITE(158524)), Value(((num(foot8_97866) - y12_97923) + 1.0))}; invoke(t245597, NM(44), SITE(158525), t245598, uint32_t(4)); }); });
}
double far7_97894 = f17263(Value(60.0), m3_97868); double n0_97895 = (std::floor(({ double t245599 = (num(s2_97875) - ((num(x02_97881) - num(get(box10_97871, NM(7), SITE(158526)))) / far7_97894)); (t245599 / G.G10_3306); })) - 1.0); double n1_97896 = std::ceil(({ Value t245600 = add(s2_97875, Value(((num(right_97872) - num(x02_97881)) / far7_97894))); (num(t245600) / G.G10_3306); })); Value P14_97897 = Value(array());
{ double n3_97928 = n0_97895;
for (; (n3_97928 <= n1_97896); (n3_97928 = (n3_97928 + 1.0))) {
{
Value q2_97929 = ({ const Value t245602 = self; ({ const Value t245603[] = {Value(n3_97928), finish2_97867}; invoke(t245602, NM(1786), SITE(158527), t245603, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_97929, NM(183), SITE(158528)), SITE(158529)))) {
(void)({ const Value t245604 = P14_97897; ({ const Value t245605[] = {q2_97929}; invoke(t245604, NM(2), SITE(158530), t245605, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t245608 = ({ const Value t245606 = P14_97897; ({ const Value t245607[] = {Value(function(w17271, "", 1, {}, 2))}; invoke(t245606, NM(472), SITE(158531), t245607, uint32_t(1)); }); }); set(self, NM(101), t245608, SITE(158532)); t245608; });
(void)({ const Value t245609 = Value(function(w17272, "", 3, {I2_97891, hz_97885, L3_97873, lit6_97876, Value(warm15_97888), cover3_97886, snow2_97879, here3_97874}, 2)); set(self, NM(284), t245609, SITE(158533)); t245609; });
double thin2_97898 = (0.65 + (0.4 * num(({ const Value t245610[] = {Value(((16.0 - num(m3_97868)) / 7.0))}; call(G.clamp4_222, undefined, t245610, uint32_t(1)); })))); Value at14_97899 = ({ const Value t245611 = P14_97897; ({ const Value t245612[] = {Value(function(w17273, "", 0, {}, 2))}; invoke(t245611, NM(16), SITE(158534), t245612, uint32_t(1)); }); }); Value fk_97900 = ({ const Value t245613 = P14_97897; ({ const Value t245614[] = {Value(function(w17274, "", 0, {}, 2))}; invoke(t245613, NM(16), SITE(158535), t245614, uint32_t(1)); }); }); double w_97901 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t245616 = (1.1 * num(m3_97868)); (t245616 * num(({ const Value t245615 = get(global(NM(2183), SITE(158536)), NM(1112), SITE(158537)); truthy(t245615) ? t245615 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__97902 = Value(function(w17275, "q_", 1, {}, 2)); double li_97903 = (Jround((num(lit6_97876) * 10.0)) / 10.0); Value sheet10_97904 = (truthy(({ const Value t245626 = P14_97897; ({ const Value t245627[] = {Value(function(w17276, "", 1, {}, 2))}; invoke(t245626, NM(55), SITE(158545), t245627, uint32_t(1)); }); })) ? ({ Value t245624 = Value(function(w17277, "", 1, {L3_97873, Value(warm15_97888), Value(li_97903), hz_97885, here3_97874}, 2)); Value t245625 = ({ const Value t245617 = global(NM(2599), SITE(158538)); ({ const Value t245618[] = {listed({Value(w_97901), ({ const Value t245619 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t245620[] = {Value(function(w17278, "", 1, {L3_97873, q__97902}, 2))}; invoke(t245619, NM(16), SITE(158539), t245620, uint32_t(1)); }); }), ({ const Value t245621 = get(L3_97873, NM(274), SITE(158540)); ({ const Value t245622[] = {q__97902}; invoke(t245621, NM(16), SITE(158541), t245622, uint32_t(1)); }); }), Value(li_97903), ({ const Value t245623 = get(S37_97878, NM(326), SITE(158542)); truthy(t245623) ? t245623 : Value(0.0); })})}; invoke(t245617, NM(2600), SITE(158543), t245618, uint32_t(1)); }); }); f3818(t245624, t245625, w_97901, get(S37_97878, NM(125), SITE(158544))); }) : null); Value hop2_97905 = ({ const Value t245628[] = {({ const Value t245629 = get(self, NM(1104), SITE(158546)); truthy(t245629) ? t245629 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t245628, uint32_t(3)); });
for (Walk t245630(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t245630.next();) { Value to_97938 = t245630.now();
{ double j_97939 = 0.0;
for (; ({ double t245632 = j_97939; less(Value(t245632), lengthOf(P14_97897, SITE(158547)), 0); }); (j_97939 = (j_97939 + 1.0))) {
{
Value l_97940 = get(element(P14_97897, j_97939), NM(183), SITE(158548)); Value F6_97941 = get(element(P14_97897, j_97939), NM(125), SITE(158549));
Value i_97942 = element(at14_97899, j_97939); Value e_97943 = element(fk_97900, j_97939); Value col_97944 = null; bool open11_97945 = false;
{ for (; ; ) {
{
Value f3_97946 = element(l_97940, i_97942); Value q2_97947 = element(F6_97941, e_97943); bool a1_97948 = (!equal(f3_97946, ({ 0.0; undefined; })) && less(get(f3_97946, NM(217), SITE(158550)), to_97938, 3)); bool b1_97949 = (!equal(q2_97947, ({ 0.0; undefined; })) && less(element(q2_97947, 1.0), to_97938, 3));
if ((!a1_97948 && !b1_97949)) {
break;
}
if ((a1_97948 && !(b1_97949 && ({ Value t245634 = element(q2_97947, 1.0); less(t245634, get(f3_97946, NM(217), SITE(158551)), 1); })))) {
{
(i_97942 = Value((num(i_97942) + 1.0)));
Value p_97964 = get(f3_97946, NM(221), SITE(158552)); double z_97965 = f17263(get(f3_97946, NM(217), SITE(158553)), m3_97868);
if ((({ Value t245635 = get(f3_97946, NM(223), SITE(158554)); !equal(t245635, ({ 0.0; undefined; })); }) && (({ Value t245636 = add(x02_97881, Value(((num(get(f3_97946, NM(223), SITE(158555))) - num(s2_97875)) * z_97965))); less(t245636, Value((num(get(box10_97871, NM(7), SITE(158556))) - 40.0)), 0); }) || ({ Value t245637 = add(x02_97881, Value(((num(get(f3_97946, NM(222), SITE(158557))) - num(s2_97875)) * z_97965))); less(t245637, add(right_97872, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t245638 = get(f3_97946, NM(2242), SITE(158558)); equal(t245638, ({ 0.0; undefined; })); })) {
{
const Value t245639 = listOf(p_97964); Value p0_97975 = element(t245639, 0.0); Value p1_97976 = element(t245639, 1.0); Value p2_97977 = element(t245639, 2.0); Value p3_97978 = element(t245639, 3.0);
(void)({ const double t245643 = (({ Value t245640 = element(p0_97975, 0.0); Value t245641 = element(p1_97976, 0.0); Value t245642 = element(p2_97977, 0.0); Jmax(Jmax(Jmax(num(t245640), num(t245641)), num(t245642)), num(element(p3_97978, 0.0))); }) + 1.0); set(f3_97946, NM(223), Value(t245643), SITE(158559)); t245643; });
(void)({ const double t245647 = (({ Value t245644 = element(p0_97975, 0.0); Value t245645 = element(p1_97976, 0.0); Value t245646 = element(p2_97977, 0.0); Jmin(Jmin(Jmin(num(t245644), num(t245645)), num(t245646)), num(element(p3_97978, 0.0))); }) - 1.0); set(f3_97946, NM(222), Value(t245647), SITE(158560)); t245647; });
(void)({ const double t245649 = (({ Value t245648 = get(f3_97946, NM(223), SITE(158561)); (num(t245648) - num(get(f3_97946, NM(222), SITE(158562)))); }) - 2.0); set(f3_97946, NM(2242), Value(t245649), SITE(158563)); t245649; });
(void)({ const double t245657 = ({ double t245656 = ({ Value t245650 = element(p0_97975, 1.0); Value t245651 = element(p1_97976, 1.0); Value t245652 = element(p2_97977, 1.0); Jmax(Jmax(Jmax(num(t245650), num(t245651)), num(t245652)), num(element(p3_97978, 1.0))); }); (t245656 - ({ Value t245653 = element(p0_97975, 1.0); Value t245654 = element(p1_97976, 1.0); Value t245655 = element(p2_97977, 1.0); Jmin(Jmin(Jmin(num(t245653), num(t245654)), num(t245655)), num(element(p3_97978, 1.0))); })); }); set(f3_97946, NM(3785), Value(t245657), SITE(158564)); t245657; });
(void)({ const bool t245661 = ((({ Value t245658 = element(p0_97975, 2.0); equal(t245658, element(p1_97976, 2.0)); }) && ({ Value t245659 = element(p1_97976, 2.0); equal(t245659, element(p2_97977, 2.0)); })) && ({ Value t245660 = element(p2_97977, 2.0); equal(t245660, element(p3_97978, 2.0)); })); set(f3_97946, NM(637), Value(t245661), SITE(158565)); t245661; });
}
}
if (truthy(({ const Value t245664 = ({ const Value t245662 = get(f3_97946, NM(637), SITE(158566)); !truthy(t245662) ? t245662 : Value((((num(get(f3_97946, NM(2242), SITE(158567))) * z_97965) < thin2_97898) || ((num(get(f3_97946, NM(3785), SITE(158568))) * z_97965) < thin2_97898))); }); truthy(t245664) ? t245664 : Value(((num(({ Value t245663 = get(f3_97946, NM(2242), SITE(158569)); add(t245663, get(f3_97946, NM(3785), SITE(158570))); })) * z_97965) < (1.85 * thin2_97898))); }))) {
continue;
}
Value a2_97966 = ({ Value t245665 = element(element(p_97964, 0.0), 0.0); f17264(t245665, element(element(p_97964, 0.0), 2.0), x02_97881, s2_97875, sc_97882, m3_97868); }); Value b_97967 = ({ Value t245666 = element(element(p_97964, 1.0), 0.0); f17264(t245666, element(element(p_97964, 1.0), 2.0), x02_97881, s2_97875, sc_97882, m3_97868); }); Value g_97968 = ({ Value t245667 = element(element(p_97964, 2.0), 0.0); f17264(t245667, element(element(p_97964, 2.0), 2.0), x02_97881, s2_97875, sc_97882, m3_97868); }); Value h5_97969 = ({ Value t245668 = element(element(p_97964, 3.0), 0.0); f17264(t245668, element(element(p_97964, 3.0), 2.0), x02_97881, s2_97875, sc_97882, m3_97868); });
if ((((((less(a2_97966, get(box10_97871, NM(7), SITE(158571)), 0) && less(b_97967, get(box10_97871, NM(7), SITE(158572)), 0)) && less(g_97968, get(box10_97871, NM(7), SITE(158573)), 0)) && less(h5_97969, get(box10_97871, NM(7), SITE(158574)), 0)) || (((less(a2_97966, right_97872, 1) && less(b_97967, right_97872, 1)) && less(g_97968, right_97872, 1)) && less(h5_97969, right_97872, 1))) || (({ double t245670 = ({ double t245669 = std::fabs((num(a2_97966) - num(b_97967))); (t245669 + std::fabs((num(b_97967) - num(g_97968)))); }); (t245670 + std::fabs((num(g_97968) - num(h5_97969)))); }) < 0.3))) {
continue;
}
Value k_97970 = ({ Value t245671 = get(f3_97946, NM(128), SITE(158575)); double t245672 = f17269(get(f3_97946, NM(217), SITE(158576))); Value t245673 = get(f3_97946, NM(135), SITE(158577)); f17268(t245671, t245672, t245673, get(f3_97946, NM(122), SITE(158578)), I2_97891, hz_97885, L3_97873, lit6_97876, warm15_97888, cover3_97886, snow2_97879, here3_97874); });
if (!equal(k_97970, col_97944)) {
{
if (open11_97945) {
(void)({ const Value t245674 = c2_97870; invoke(t245674, NM(161), SITE(158579), nullptr, uint32_t(0)); });
}
(void)({ const Value t245675 = (col_97944 = k_97970); set(c2_97870, NM(25), t245675, SITE(158580)); t245675; });
(void)({ const Value t245676 = c2_97870; invoke(t245676, NM(159), SITE(158581), nullptr, uint32_t(0)); });
(void)(open11_97945 = true);
}
}
if (truthy(get(f3_97946, NM(112), SITE(158582)))) {
{
double r_97979 = ((num(b_97967) - num(a2_97966)) / 2.0); double y2_97980 = ({ double t245678 = (num(({ Value t245677 = element(element(p_97964, 0.0), 1.0); add(t245677, element(element(p_97964, 2.0), 1.0)); })) / 2.0); f17265(Value(t245678), get(f3_97946, NM(217), SITE(158583)), foot8_97866, lift6_97880, sc_97882, m3_97868); });
(void)({ const Value t245679 = c2_97870; ({ const Value t245680[] = {b_97967, Value(y2_97980)}; invoke(t245679, NM(166), SITE(158584), t245680, uint32_t(2)); }); });
(void)({ const Value t245681 = c2_97870; ({ const Value t245682[] = {add(a2_97966, Value(r_97979)), Value(y2_97980), Value(Jmax(0.3, r_97979)), Value(0.0), Value(G.TAU66_4480)}; invoke(t245681, NM(175), SITE(158585), t245682, uint32_t(5)); }); });
continue;
}
}
double ya_97971 = ({ Value t245683 = element(element(p_97964, 0.0), 1.0); f17265(t245683, element(element(p_97964, 0.0), 2.0), foot8_97866, lift6_97880, sc_97882, m3_97868); }); double yb_97972 = ({ Value t245684 = element(element(p_97964, 1.0), 1.0); f17265(t245684, element(element(p_97964, 1.0), 2.0), foot8_97866, lift6_97880, sc_97882, m3_97868); }); double yg_97973 = ({ Value t245685 = element(element(p_97964, 2.0), 1.0); f17265(t245685, element(element(p_97964, 2.0), 2.0), foot8_97866, lift6_97880, sc_97882, m3_97868); }); double yh2_97974 = ({ Value t245686 = element(element(p_97964, 3.0), 1.0); f17265(t245686, element(element(p_97964, 3.0), 2.0), foot8_97866, lift6_97880, sc_97882, m3_97868); });
(void)({ const Value t245687[] = {c2_97870, a2_97966, Value(ya_97971), b_97967, Value(yb_97972), g_97968, Value(yg_97973), h5_97969, Value(yh2_97974)}; call(G.four2_4491, undefined, t245687, uint32_t(9)); });
continue;
}
}
(e_97943 = Value((num(e_97943) + 1.0)));
const Value t245688 = listOf(q2_97947); Value X_97950 = element(t245688, 0.0); Value d_97951 = element(t245688, 1.0); Value y_97952 = element(t245688, 2.0); Value who4_97953 = element(t245688, 3.0); Value die2_97954 = element(t245688, 4.0); Value h4_97955 = element(t245688, 5.0); Value sit2_97956 = element(t245688, 6.0); Value a__97957 = ({ const Value t245689[] = {Value(({ Value t245690 = get(self, NM(2823), SITE(158586)); (num(t245690) - (num(h4_97955) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t245689, uint32_t(3)); }); Value x_97958 = f17264(X_97950, d_97951, x02_97881, s2_97875, sc_97882, m3_97868);
if (((less(a__97957, Value(0.02), 2) || less(x_97958, Value((num(get(box10_97871, NM(7), SITE(158587))) - 20.0)), 0)) || less(x_97958, add(right_97872, Value(20.0)), 1))) {
continue;
}
if (open11_97945) {
{
(void)({ const Value t245691 = c2_97870; invoke(t245691, NM(161), SITE(158588), nullptr, uint32_t(0)); });
(void)(open11_97945 = false);
(void)(col_97944 = null);
}
}
double fr_97959 = f3817(now4_97887, die2_97954, ({ const Value t245692 = get(self, NM(1104), SITE(158589)); truthy(t245692) ? t245692 : Value(0.0); })); double u_97960 = f17263(d_97951, m3_97868); double up6_97961 = (truthy(fr_97959) ? ({ double t245693 = ((std::fabs(std::sin(num(add(Value((num(now4_97887) * (3.0 + (2.0 * num(h4_97955))))), X_97950)))) * 0.1) * num(hop2_97905)); (t245693 - (truthy(sit2_97956) ? 0.0 : (num(y_97952) * 0.8))); }) : 0.0); double W1_97962 = ((1.1 * u_97960) * num(a__97957)); double y12_97963 = f17265(add((truthy(sit2_97956) ? Value((num(y_97952) - 0.46)) : y_97952), Value(up6_97961)), d_97951, foot8_97866, lift6_97880, sc_97882, m3_97868);
(void)({ const Value t245694 = c2_97870; ({ const Value t245695[] = {sheet10_97904, Value((num(who4_97953) * w_97901)), Value(((fr_97959 * 2.0) * w_97901)), Value(w_97901), Value((2.0 * w_97901)), Value((num(x_97958) - (W1_97962 / 2.0))), Value((y12_97963 - (2.0 * W1_97962))), Value(W1_97962), Value((2.0 * W1_97962))}; invoke(t245694, NM(46), SITE(158590), t245695, uint32_t(9)); }); });
}
} }
if (open11_97945) {
(void)({ const Value t245696 = c2_97870; invoke(t245696, NM(161), SITE(158591), nullptr, uint32_t(0)); });
}
(void)({ double t245698 = j_97939; ({ const Value t245697 = i_97942; put(at14_97899, Value(t245698), t245697); t245697; }); });
(void)({ double t245700 = j_97939; ({ const Value t245699 = e_97943; put(fk_97900, Value(t245700), t245699); t245699; }); });
}
} }
}
if (truthy(({ Value t245702; t245702 = ({ const Value t245703 = get(self, NM(1035), SITE(158592)); if (t245703.none()) goto L245701; get(t245703, NM(1758), SITE(158593)); }); L245701: t245702; }))) {
(void)({ const Value t245704 = self; ({ const Value t245705[] = {c2_97870, Value(1.0)}; invoke(t245704, NM(1494), SITE(158594), t245705, uint32_t(2)); }); });
}
for (Walk t245706(P14_97897); t245706.next();) { Value q2_97981 = t245706.now();
for (Walk t245707(get(q2_97981, NM(1763), SITE(158595))); t245707.next();) { Value e_97982 = t245707.now();
{
Value x_97983 = ({ Value t245708 = get(e_97982, NM(83), SITE(158596)); f17264(t245708, get(e_97982, NM(217), SITE(158597)), x02_97881, s2_97875, sc_97882, m3_97868); });
if ((less(x_97983, Value((num(get(box10_97871, NM(7), SITE(158598))) - 90.0)), 0) || less(x_97983, add(right_97872, Value(90.0)), 1))) {
continue;
}
for (Walk t245709(({ const Value t245711[] = {e_97982, now4_97887, ({ const Value t245712 = get(here3_97874, NM(273), SITE(158599)); truthy(t245712) ? t245712 : Value(0.0); })}; call(G.puffs3_3329, undefined, t245711, uint32_t(3)); })); t245709.next();) { const Value t245710 = listOf(t245709.now()); Value dx_97984 = element(t245710, 0.0); Value y_97985 = element(t245710, 1.0); Value r_97986 = element(t245710, 2.0); Value a2_97987 = element(t245710, 3.0);
(void)({ Value t245716 = add(x_97983, Value((num(dx_97984) * f17263(get(e_97982, NM(217), SITE(158600)), m3_97868)))); double t245717 = f17265(y_97985, get(e_97982, NM(217), SITE(158601)), foot8_97866, lift6_97880, sc_97882, m3_97868); double t245718 = (num(r_97986) * f17263(get(e_97982, NM(217), SITE(158602)), m3_97868)); double t245719 = (num(r_97986) * f17263(get(e_97982, NM(217), SITE(158603)), m3_97868)); f1760(c2_97870, t245716, Value(t245717), Value(t245718), Value(t245719), ({ const Value t245713[] = {({ const Value t245714 = L3_97873; ({ const Value t245715[] = {get(e_97982, NM(128), SITE(158604))}; invoke(t245714, NM(267), SITE(158605), t245715, uint32_t(1)); }); }), get(e_97982, NM(128), SITE(158606)), Value((0.1 * num(lit6_97876)))}; call(G.mixc2_1629, undefined, t245713, uint32_t(3)); }), a2_97987); });
}
}
}
}
(void)({ const Value t245720 = Value(array()); set(self, NM(3780), t245720, SITE(158607)); t245720; });
(void)({ const Value t245721 = Value(array()); set(self, NM(508), t245721, SITE(158608)); t245721; });
for (Walk t245722(P14_97897); t245722.next();) { Value q2_97988 = t245722.now();
for (Walk t245723(get(q2_97988, NM(258), SITE(158609))); t245723.next();) { Value e_97989 = t245723.now();
{
Value x_97990 = ({ Value t245724 = get(e_97989, NM(83), SITE(158610)); f17264(t245724, get(e_97989, NM(217), SITE(158611)), x02_97881, s2_97875, sc_97882, m3_97868); });
if ((less(x_97990, Value((num(get(box10_97871, NM(7), SITE(158612))) - 40.0)), 1) && less(x_97990, add(right_97872, Value(40.0)), 0))) {
(void)({ const Value t245725 = (truthy(get(e_97989, NM(1133), SITE(158615))) ? get(self, NM(508), SITE(158613)) : get(self, NM(3780), SITE(158614))); ({ const Value t245726[] = {listed({x_97990, Value(({ Value t245727 = get(e_97989, NM(8), SITE(158616)); f17265(t245727, get(e_97989, NM(217), SITE(158617)), foot8_97866, lift6_97880, sc_97882, m3_97868); })), e_97989})}; invoke(t245725, NM(2), SITE(158618), t245726, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_97878, NM(249), SITE(158619)))) {
{
for (Walk t245728(get(self, NM(3780), SITE(158620))); t245728.next();) { const Value t245729 = listOf(t245728.now()); Value x_97991 = element(t245729, 0.0); Value y_97992 = element(t245729, 1.0); Value e_97993 = element(t245729, 2.0);
if (truthy(({ Value t245731; t245731 = ({ const Value t245732 = get(e_97993, NM(1615), SITE(158621)); if (t245732.none()) goto L245730; get(t245732, NM(266), SITE(158622)); }); L245730: t245731; }))) {
{
double d_97994 = (num(m3_97868) * 0.5);
(void)({ const Value t245734 = ({ const Value t245733[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1628, undefined, t245733, uint32_t(1)); }); set(c2_97870, NM(25), t245734, SITE(158623)); t245734; });
(void)({ const Value t245735 = c2_97870; ({ const Value t245736[] = {Value((num(x_97991) - (1.5 * num(m3_97868)))), Value((num(y_97992) - (0.06 * num(m3_97868)))), Value((3.0 * num(m3_97868))), Value(Jmax(1.2, (0.1 * num(m3_97868))))}; invoke(t245735, NM(44), SITE(158624), t245736, uint32_t(4)); }); });
(void)({ double t245739 = (2.4 * num(m3_97868)); f1760(c2_97870, x_97991, y_97992, Value(t245739), Value(d_97994), ({ const Value t245737 = get(e_97993, NM(128), SITE(158625)); ({ const Value t245738[] = {Value(function(w17279, "", 1, {}, 2))}; invoke(t245737, NM(16), SITE(158626), t245738, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit6_97876, Value(0.04), 1)) {
for (Walk t245740(get(self, NM(508), SITE(158627))); t245740.next();) { const Value t245741 = listOf(t245740.now()); Value x_97996 = element(t245741, 0.0); Value y_97997 = element(t245741, 1.0); Value e_97998 = element(t245741, 2.0);
(void)({ double t245744 = ((num(get(e_97998, NM(126), SITE(158628))) * num(m3_97868)) * 1.1); double t245745 = ((num(get(e_97998, NM(126), SITE(158629))) * num(m3_97868)) * 0.7); Value t245746 = ({ const Value t245742 = get(e_97998, NM(128), SITE(158630)); ({ const Value t245743[] = {Value(function(w17280, "", 1, {}, 2))}; invoke(t245742, NM(16), SITE(158631), t245743, uint32_t(1)); }); }); f1760(c2_97870, x_97996, y_97997, Value(t245744), Value(t245745), t245746, Value((((0.34 * num(get(e_97998, NM(95), SITE(158632)))) * num(lit6_97876)) * 2.0))); });
}
}
return undefined;
}
// skin 148447
Value w17288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_98055 = c[0]; Value y12_98056 = c[1]; 
Value K_98057 = get(self, NM(988), SITE(158761)); const Value t245926 = K_98057; needObject(t245926); Value c2_98058 = get(t245926, NM(128), SITE(158762)); Value box10_98059 = get(t245926, NM(82), SITE(158763)); Value right_98060 = get(t245926, NM(300), SITE(158764)); Value s2_98061 = get(t245926, NM(77), SITE(158765)); Value k_98062 = get(t245926, NM(135), SITE(158766)); Value S37_98063 = get(t245926, NM(1746), SITE(158767)); Value here3_98064 = get(t245926, NM(120), SITE(158768));
if ((!truthy(get(S37_98063, NM(483), SITE(158769))) || less(get(here3_98064, NM(2907), SITE(158770)), Value(0.5), 1))) {
return undefined;
}
Value at14_98065 = listed({({ const Value t245927 = get(self, NM(337), SITE(158771)); !t245927.none() ? t245927 : add(y02_98055, Value(14.0)); }), ({ const Value t245928 = get(self, NM(197), SITE(158772)); !t245928.none() ? t245928 : add(y02_98055, Value(60.0)); })}); double a2_98068 = (num(s2_98061) - (({ Value t245929 = get(box10_98059, NM(4), SITE(158773)); (num(t245929) * num(get(K_98057, NM(53), SITE(158774)))); }) / num(k_98062))); double b_98069 = (a2_98068 + (num(get(box10_98059, NM(4), SITE(158775))) / num(k_98062))); double n0_98070 = std::floor((a2_98068 / 50.0)); double n1_98071 = std::floor((b_98069 / 50.0)); bool old3_98072 = equal(get(S37_98063, NM(483), SITE(158776)), TX(458)); double thin2_98073 = (1.0 - (num(({ const Value t245930[] = {get(K_98057, NM(167), SITE(158777)), Value(25.0), Value(70.0)}; call(G.ease_225, undefined, t245930, uint32_t(3)); })) * (old3_98072 ? 0.3 : 0.6))); Value by3_98074 = construct(global(NM(396), SITE(158778)), nullptr, uint32_t(0));
if (old3_98072) {
{
(void)({ const Value t245935 = ({ const Value t245931[] = {({ const Value t245932[] = {get(self, NM(1305), SITE(158779)), ({ const Value t245933 = self; ({ const Value t245934[] = {get(S37_98063, NM(654), SITE(158780))}; invoke(t245933, NM(3778), SITE(158781), t245934, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1629, undefined, t245932, uint32_t(3)); })}; call(G.css2_1628, undefined, t245931, uint32_t(1)); }); set(c2_98058, NM(25), t245935, SITE(158782)); t245935; });
(void)({ const Value t245936 = c2_98058; ({ const Value t245937[] = {get(box10_98059, NM(7), SITE(158783)), f17290(Value(3.25), at14_98065, y02_98055, y12_98056), get(box10_98059, NM(4), SITE(158784)), Value((num(y12_98056) - num(f17290(Value(3.25), at14_98065, y02_98055, y12_98056))))}; invoke(t245936, NM(44), SITE(158785), t245937, uint32_t(4)); }); });
}
}
{ double n3_98077 = n0_98070;
for (; (n3_98077 <= n1_98071); (n3_98077 = (n3_98077 + 1.0))) {
for (Walk t245939(({ const Value t245940 = self; ({ const Value t245941[] = {Value(n3_98077), S37_98063}; invoke(t245940, NM(195), SITE(158786), t245941, uint32_t(2)); }); })); t245939.next();) { Value q2_98078 = t245939.now();
{
if (truthy(({ const Value t245948 = ({ const Value t245945 = ({ const Value t245944 = ({ const Value t245943 = ({ const Value t245942 = get(q2_98078, NM(128), SITE(158787)); !truthy(t245942) ? t245942 : Value(less(element(element(get(q2_98078, NM(221), SITE(158788)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t245943) ? t245943 : Value(!old3_98072); }); !truthy(t245944) ? t245944 : Value(!truthy(get(S37_98063, NM(249), SITE(158789)))); }); truthy(t245945) ? t245945 : get(q2_98078, NM(1701), SITE(158790)); }); truthy(t245948) ? t245948 : ({ const Value t245947 = ({ const Value t245946 = get(q2_98078, NM(183), SITE(158791)); !truthy(t245946) ? t245946 : Value(old3_98072); }); !truthy(t245947) ? t245947 : Value(((num(get(q2_98078, NM(4), SITE(158792))) * num(k_98062)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t245951 = ({ const Value t245950 = ({ const bool t245949 = old3_98072; !t245949 ? Value(t245949) : get(q2_98078, NM(221), SITE(158793)); }); !truthy(t245950) ? t245950 : get(q2_98078, NM(181), SITE(158794)); }); !truthy(t245951) ? t245951 : Value(!truthy(get(q2_98078, NM(857), SITE(158795)))); }))) {
{
(void)({ const double t245952 = 1.0; set(q2_98078, NM(857), Value(t245952), SITE(158796)); t245952; });
(void)({ const Value t245955 = ({ const Value t245953 = get(q2_98078, NM(181), SITE(158797)); ({ const Value t245954[] = {Value(function(w17291, "", 1, {}, 2))}; invoke(t245953, NM(16), SITE(158798), t245954, uint32_t(1)); }); }); set(q2_98078, NM(181), t245955, SITE(158799)); t245955; });
}
}
Value id_98079 = ({ const Value t245957 = q2_98078; Value t245956 = get(t245957, NM(49), SITE(158800)); if (!truthy(t245956)) { t245956 = ({ Value t245966 = ({ Value t245964 = ({ const Value t245963 = ({ const Value t245961 = ({ const Value t245960 = get(q2_98078, NM(128), SITE(158802)); truthy(t245960) ? t245960 : ({ const Value t245958 = get(q2_98078, NM(181), SITE(158803)); ({ const Value t245959[] = {Value(function(w17292, "", 1, {}, 2))}; invoke(t245958, NM(16), SITE(158804), t245959, uint32_t(1)); }); }); }); ({ const Value t245962[] = {get(global(NM(14), SITE(158805)), NM(15), SITE(158806))}; invoke(t245961, NM(16), SITE(158807), t245962, uint32_t(1)); }); }); invoke(t245963, NM(17), SITE(158808), nullptr, uint32_t(0)); }); add(t245964, Value(!!truthy(get(q2_98078, NM(128), SITE(158809))))); }); add(t245966, ({ const Value t245965 = get(q2_98078, NM(108), SITE(158810)); truthy(t245965) ? t245965 : TX(2); })); }); set(t245957, NM(49), t245956, SITE(158801)); } t245956; });
Value l_98080 = ({ const Value t245967 = by3_98074; ({ const Value t245968[] = {id_98079}; invoke(t245967, NM(176), SITE(158811), t245968, uint32_t(1)); }); });
if (!truthy(l_98080)) {
(void)({ const Value t245969 = by3_98074; ({ const Value t245970[] = {id_98079, (l_98080 = made(SHAPE(2395), {get(q2_98078, NM(181), SITE(158812)), get(q2_98078, NM(128), SITE(158813)), Value(array()), ({ const Value t245971 = get(q2_98078, NM(108), SITE(158814)); truthy(t245971) ? t245971 : Value(0.0); })}))}; invoke(t245969, NM(179), SITE(158815), t245970, uint32_t(2)); }); });
}
(void)({ const Value t245972 = get(l_98080, NM(183), SITE(158816)); ({ const Value t245973[] = {q2_98078}; invoke(t245972, NM(2), SITE(158817), t245973, uint32_t(1)); }); });
}
}
} }
for (Walk t245974((old3_98072 ? ({ const Value t245978 = ({ Arr* t245976 = array(1); spread(t245976, ({ const Value t245977 = by3_98074; invoke(t245977, NM(1296), SITE(158821), nullptr, uint32_t(0)); })); Value{t245976}; }); ({ const Value t245979[] = {Value(function(w17293, "", 2, {}, 2))}; invoke(t245978, NM(67), SITE(158822), t245979, uint32_t(1)); }); }) : ({ const Value t245980 = by3_98074; invoke(t245980, NM(1296), SITE(158823), nullptr, uint32_t(0)); }))); t245974.next();) { const Value t245975 = t245974.now(); needObject(t245975); Value f3_98085 = get(t245975, NM(181), SITE(158818)); Value l_98086 = get(t245975, NM(183), SITE(158819)); Value own8_98087 = get(t245975, NM(128), SITE(158820));
{
(void)({ const Value t245991 = (truthy(own8_98087) ? ({ const Value t245981[] = {({ const Value t245982[] = {get(self, NM(1305), SITE(158824)), ({ const Value t245983[] = {({ const Value t245984 = get(K_98057, NM(171), SITE(158825)); ({ const Value t245985[] = {own8_98087}; invoke(t245984, NM(267), SITE(158826), t245985, uint32_t(1)); }); }), own8_98087, Value((0.2 * num(get(K_98057, NM(204), SITE(158827)))))}; call(G.mixc2_1629, undefined, t245983, uint32_t(3)); }), Value(((old3_98072 ? 0.94 : 0.8) * thin2_98073))}; call(G.mixc2_1629, undefined, t245982, uint32_t(3)); })}; call(G.css2_1628, undefined, t245981, uint32_t(1)); }) : ({ const Value t245986[] = {({ const Value t245987[] = {get(self, NM(1305), SITE(158828)), ({ const Value t245988 = get(self, NM(1305), SITE(158829)); ({ const Value t245989[] = {Value(function(w17294, "", 2, {f3_98085}, 2))}; invoke(t245988, NM(16), SITE(158830), t245989, uint32_t(1)); }); }), Value((thin2_98073 * (truthy(({ const Value t245990 = get(element(l_98086, 0.0), NM(221), SITE(158831)); !truthy(t245990) ? t245990 : Value(!old3_98072); })) ? 0.7 : 1.0)))}; call(G.mixc2_1629, undefined, t245987, uint32_t(3)); })}; call(G.css2_1628, undefined, t245986, uint32_t(1)); })); set(c2_98058, NM(25), t245991, SITE(158832)); t245991; });
(void)({ const Value t245992 = c2_98058; invoke(t245992, NM(159), SITE(158833), nullptr, uint32_t(0)); });
for (Walk t245993(l_98086); t245993.next();) { Value q2_98090 = t245993.now();
{
if (truthy(get(q2_98090, NM(221), SITE(158834)))) {
{
if ((less(f17289(element(element(get(q2_98090, NM(221), SITE(158835)), 0.0), 0.0), box10_98059, K_98057, s2_98061, k_98062), right_98060, 1) || ({ Value t245994 = f17289(element(element(get(q2_98090, NM(221), SITE(158836)), 2.0), 0.0), box10_98059, K_98057, s2_98061, k_98062); less(t245994, get(box10_98059, NM(7), SITE(158837)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_98090, NM(221), SITE(158838)), SITE(158839)), Value(4.0))) {
{
const Value t245995 = listOf(get(q2_98090, NM(221), SITE(158840))); Value e_98091 = element(t245995, 0.0); Value g_98092 = element(t245995, 1.0); Value h4_98093 = element(t245995, 2.0); Value u_98094 = element(t245995, 3.0);
(void)({ const Value t245996[] = {c2_98058, f17289(element(e_98091, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(e_98091, 1.0), at14_98065, y02_98055, y12_98056), f17289(element(g_98092, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(g_98092, 1.0), at14_98065, y02_98055, y12_98056), f17289(element(h4_98093, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(h4_98093, 1.0), at14_98065, y02_98055, y12_98056), f17289(element(u_98094, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(u_98094, 1.0), at14_98065, y02_98055, y12_98056)}; call(G.four2_4491, undefined, t245996, uint32_t(9)); });
continue;
}
}
(void)({ const Value t245997 = get(q2_98090, NM(221), SITE(158841)); ({ const Value t245998[] = {Value(function(w17295, "", 2, {c2_98058, box10_98059, K_98057, s2_98061, k_98062, at14_98065, y02_98055, y12_98056}, 2))}; invoke(t245997, NM(21), SITE(158842), t245998, uint32_t(1)); }); });
(void)({ const Value t245999 = c2_98058; invoke(t245999, NM(164), SITE(158843), nullptr, uint32_t(0)); });
}
} else {
{ double i_98097 = 1.0;
for (; ({ double t246001 = i_98097; less(Value(t246001), lengthOf(get(q2_98090, NM(183), SITE(158844)), SITE(158845)), 0); }); (i_98097 = (i_98097 + 1.0))) {
{
Value u_98098 = ({ Value t246002 = get(q2_98090, NM(183), SITE(158846)); element(t246002, (i_98097 - 1.0)); }); Value v_98099 = ({ Value t246003 = get(q2_98090, NM(183), SITE(158847)); element(t246003, i_98097); }); Value x02_98100 = f17289(element(u_98098, 0.0), box10_98059, K_98057, s2_98061, k_98062); Value x12_98101 = f17289(element(v_98099, 0.0), box10_98059, K_98057, s2_98061, k_98062);
if ((less(Value(Jmin(num(x02_98100), num(x12_98101))), right_98060, 1) || less(Value(Jmax(num(x02_98100), num(x12_98101))), get(box10_98059, NM(7), SITE(158848)), 0))) {
continue;
}
bool up6_98102 = ({ double t246006 = std::fabs(({ Value t246004 = element(v_98099, 1.0); (num(t246004) - num(element(u_98098, 1.0))); })); (t246006 > std::fabs(({ Value t246005 = element(v_98099, 0.0); (num(t246005) - num(element(u_98098, 0.0))); }))); }); double w_98103 = (up6_98102 ? (Jmax(1.0, (num(get(q2_98090, NM(4), SITE(158849))) * num(k_98062))) / 2.0) : (Jmax(1.0, ((num(get(q2_98090, NM(4), SITE(158850))) * num(k_98062)) * 0.5)) / 2.0)); Value y2_98104 = (less(element(u_98098, 1.0), Value((-6.9)), 2) ? y02_98055 : f17290(element(u_98098, 1.0), at14_98065, y02_98055, y12_98056)); Value y3_98105 = ((less(element(v_98099, 1.0), Value(3.2), 3) && !old3_98072) ? y12_98056 : f17290(element(v_98099, 1.0), at14_98065, y02_98055, y12_98056));
if (up6_98102) {
(void)({ const Value t246007[] = {c2_98058, Value((num(x02_98100) - w_98103)), y2_98104, add(x02_98100, Value(w_98103)), y2_98104, add(x12_98101, Value(w_98103)), y3_98105, Value((num(x12_98101) - w_98103)), y3_98105}; call(G.four2_4491, undefined, t246007, uint32_t(9)); });
} else {
(void)({ const Value t246008[] = {c2_98058, x02_98100, Value((num(y2_98104) - w_98103)), x12_98101, Value((num(y3_98105) - w_98103)), x12_98101, add(y3_98105, Value(w_98103)), x02_98100, add(y2_98104, Value(w_98103))}; call(G.four2_4491, undefined, t246008, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t246009 = c2_98058; invoke(t246009, NM(161), SITE(158851), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_98063, NM(249), SITE(158852)))) {
{
Value y_98106 = f17290(Value(3.25), at14_98065, y02_98055, y12_98056); double t_98107 = Jmax(2.0, (0.09 * num(k_98062))); Value q2_98108 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t246013 = ({ const Value t246010[] = {({ const Value t246011 = get(K_98057, NM(171), SITE(158853)); ({ const Value t246012[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t246011, NM(267), SITE(158854), t246012, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t246010, uint32_t(1)); }); set(c2_98058, NM(25), t246013, SITE(158855)); t246013; });
(void)({ const Value t246014 = c2_98058; ({ const Value t246015[] = {get(box10_98059, NM(7), SITE(158856)), y_98106, get(box10_98059, NM(4), SITE(158857)), Value((num(y12_98056) - num(y_98106)))}; invoke(t246014, NM(44), SITE(158858), t246015, uint32_t(4)); }); });
(void)({ const Value t246020 = ({ const Value t246016[] = {({ const Value t246017[] = {({ const Value t246018 = get(K_98057, NM(171), SITE(158859)); ({ const Value t246019[] = {q2_98108}; invoke(t246018, NM(267), SITE(158860), t246019, uint32_t(1)); }); }), q2_98108, Value((0.2 * num(get(K_98057, NM(204), SITE(158861)))))}; call(G.mixc2_1629, undefined, t246017, uint32_t(3)); })}; call(G.css2_1628, undefined, t246016, uint32_t(1)); }); set(c2_98058, NM(25), t246020, SITE(158862)); t246020; });
(void)({ const Value t246021 = c2_98058; ({ const Value t246022[] = {get(box10_98059, NM(7), SITE(158863)), y_98106, get(box10_98059, NM(4), SITE(158864)), Value(t_98107)}; invoke(t246021, NM(44), SITE(158865), t246022, uint32_t(4)); }); });
(void)({ const Value t246027 = ({ const Value t246023[] = {({ const Value t246024 = get(K_98057, NM(171), SITE(158866)); ({ const Value t246025[] = {({ const Value t246026[] = {q2_98108, Value(0.55)}; call(G.dim11_4489, undefined, t246026, uint32_t(2)); })}; invoke(t246024, NM(267), SITE(158867), t246025, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t246023, uint32_t(1)); }); set(c2_98058, NM(25), t246027, SITE(158868)); t246027; });
(void)({ const Value t246028 = c2_98058; ({ const Value t246029[] = {get(box10_98059, NM(7), SITE(158869)), add(y_98106, Value(t_98107)), get(box10_98059, NM(4), SITE(158870)), Value((t_98107 * 0.7))}; invoke(t246028, NM(44), SITE(158871), t246029, uint32_t(4)); }); });
}
}
return undefined;
}
// eye4 148843
double f17334(double x_98298, double dir_98294, double way3_98293, Value goes2_98292) { Globals& G = *now_; 
double e_98299 = ((x_98298 * dir_98294) + (way3_98293 * G.EYE5_4493));
return f17333(Value(((((x_98298 * dir_98294) < 22.0) ? Jmin(e_98299, num(get(G.STOP_674, NM(504), SITE(159355)))) : e_98299) * dir_98294)), goes2_98292);
}
// step 149140
Value w17350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246849 = c[0]; needObject(t246849); Value v_98392 = get(t246849, NM(167), SITE(159650)); Value dt_98393 = get(t246849, NM(2413), SITE(159651)); Value lead_98394 = get(t246849, NM(926), SITE(159652)); Value t246850 = get(t246849, NM(1866), SITE(159653)); if (t246850.undef()) t246850 = Value(0.0); Value gas_98395 = t246850; Value t246851 = get(t246849, NM(188), SITE(159654)); if (t246851.undef()) t246851 = Value(0.0); Value foot8_98396 = t246851; Value t246852 = get(t246849, NM(2381), SITE(159655)); if (t246852.undef()) t246852 = Value(0.0); Value cruise_98397 = t246852; Value pedal2_98398 = get(t246849, NM(547), SITE(159656)); Value t246853 = get(t246849, NM(2399), SITE(159657)); if (t246853.undef()) t246853 = Value(Jmax(num(foot8_98396), num(get(self, NM(96), SITE(159658))))); Value brakes2_98399 = t246853; Value t246854 = get(t246849, NM(1645), SITE(159659)); if (t246854.undef()) t246854 = Value(0.05); Value late3_98400 = t246854; 
if (!less(dt_98393, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159661))) ? get(self, NM(924), SITE(159660)) : null);
}
(void)({ const Value t246855 = self; ({ const Value t246856[] = {v_98392, dt_98393, ({ const Value t246857 = pedal2_98398; !t246857.none() ? t246857 : get(self, NM(236), SITE(159662)); }), brakes2_98399}; invoke(t246855, NM(1973), SITE(159663), t246856, uint32_t(4)); }); });
Value again3_98401 = get(self, NM(1379), SITE(159664)); Value stop2_98402 = Value(function(w17351, "stop2", 0, {again3_98401, foot8_98396, self}, 2));
Value waits_98403 = ({ const Value t246859 = ({ const Value t246858 = get(self, NM(101), SITE(159665)); !truthy(t246858) ? t246858 : Value(less(get(self, NM(1379), SITE(159666)), Value(0.0), 1)); }); !truthy(t246859) ? t246859 : lead_98394; });
if (((((less(foot8_98396, Value(0.05), 1) || less(gas_98395, Value(0.5), 3)) || (less(v_98392, Value(0.5), 0) && !truthy(waits_98403))) || (less(v_98392, Value((truthy(get(self, NM(101), SITE(159667))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t246861; t246861 = ({ const Value t246862 = lead_98394; if (t246862.none()) goto L246860; get(t246862, NM(341), SITE(159668)); }); L246860: t246861; })))) || !truthy(lead_98394))) {
return (truthy(get(self, NM(101), SITE(159671))) ? (less(foot8_98396, Value(0.05), 1) ? ({ ({ const double t246863 = 0.0; set(self, NM(1379), Value(t246863), SITE(159669)); t246863; }); ({ const Value t246864 = self; invoke(t246864, NM(178), SITE(159670), nullptr, uint32_t(0)); }); (null); }) : call(stop2_98402, undefined, nullptr, uint32_t(0))) : null);
}
double rel_98404 = (num(v_98392) - num(get(lead_98394, NM(167), SITE(159672)))); double air_98405 = Jmax(4.0, (2.5 + (num(v_98392) * 1.5))); Value d_98406 = get(lead_98394, NM(217), SITE(159673)); double from3_98407 = ((air_98405 + (Jmax(0.0, rel_98404) * 3.2)) + ((rel_98404 * rel_98404) / 5.0));
if (!truthy(get(self, NM(101), SITE(159674)))) {
{
if (((!(less(gas_98395, Value(0.05), 1) || less(cruise_98397, Value(0.0), 1)) || ((rel_98404 < 0.3) && less(d_98406, Value(((num(v_98392) * 0.8) + 2.0)), 1))) || less(d_98406, Value(from3_98407), 1))) {
return null;
}
(void)({ const bool t246865 = true; set(self, NM(101), Value(t246865), SITE(159675)); t246865; });
(void)({ const Value t246866 = cruise_98397; set(self, NM(1379), t246866, SITE(159676)); t246866; });
(void)({ const double t246867 = Jmax(num(v_98392), (num(cruise_98397) / 3.6)); set(self, NM(1396), Value(t246867), SITE(159677)); t246867; });
(void)({ const Value t246869 = (less(gas_98395, Value(0.05), 1) ? gas_98395 : Value(Jmin(0.3, num(({ const Value t246868 = pedal2_98398; !t246868.none() ? t246868 : Value(0.15); }))))); set(self, NM(236), t246869, SITE(159678)); t246869; });
(void)({ const Value t246873 = ({ Value t246872 = get(self, NM(236), SITE(159679)); add(t246872, ({ const Value t246870[] = {Value(({ double t246871 = (num(get(self, NM(3794), SITE(159680))) * 0.8); (t246871 / num(get(self, NM(2864), SITE(159681)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp24_4511, undefined, t246870, uint32_t(3)); })); }); set(self, NM(110), t246873, SITE(159682)); t246873; });
(void)({ const double t246874 = 0.0; set(self, NM(96), Value(t246874), SITE(159683)); t246874; });
if (less(cruise_98397, Value(0.0), 1)) {
{
(void)({ const Value t246875 = listed({TX(4894)}); set(self, NM(1977), t246875, SITE(159684)); t246875; });
}
}
}
} else {
if ((less(d_98406, Value(Jmax(((air_98405 * 1.7) + 6.0), (from3_98407 + 12.0))), 1) || (!truthy(get(self, NM(1379), SITE(159685))) && less(gas_98395, Value(0.05), 0)))) {
return call(stop2_98402, undefined, nullptr, uint32_t(0));
}
}
double need3_98408 = ((rel_98404 > 0.0) ? ((rel_98404 * rel_98404) / (2.0 * Jmax(0.5, (num(d_98406) - 2.5)))) : 0.0); double soon2_98409 = (rel_98404 + (num(get(self, NM(95), SITE(159686))) * num(late3_98400))); double P14_98410 = Jmin(0.3, (1.3 / num(get(self, NM(2864), SITE(159687))))); Value hold4_98411 = ({ const Value t246876[] = {Value(({ double t246877 = ((-num(get(self, NM(3794), SITE(159688)))) * 0.8); (t246877 / num(get(self, NM(2864), SITE(159689)))); })), Value(0.0), Value(0.35)}; call(G.clamp24_4511, undefined, t246876, uint32_t(3)); }); Value a2_98412 = ({ const Value t246878[] = {Value((((num(d_98406) - air_98405) * 0.16) - (soon2_98409 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp24_4511, undefined, t246878, uint32_t(3)); }); Value want_98413 = ((need3_98408 > 1.4) ? Value((-Jmin(7.0, (need3_98408 * 1.15)))) : a2_98412); double slow5_98414 = (num(get(self, NM(3794), SITE(159690))) - num(want_98413));
if ((less(want_98413, Value((-0.5)), 0) || (((slow5_98414 > 0.1) && less(get(self, NM(236), SITE(159691)), Value(0.005), 0)) && less(want_98413, Value(0.0), 0)))) {
{
(void)({ const Value t246879 = self; const Value t246881 = get(t246879, NM(96), SITE(159692)); const Value t246882 = add(t246881, ({ const Value t246883[] = {Value(({ Value t246885 = ({ const Value t246884[] = {Value(Jmax((((-num(want_98413)) - 0.4) * 0.1), (slow5_98414 * 0.1)))}; call(G.clamp24_4511, undefined, t246884, uint32_t(1)); }); (num(t246885) - num(get(self, NM(96), SITE(159693)))); })), Value(((-num(dt_98393)) * 1.6)), Value((num(dt_98393) * ((need3_98408 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp24_4511, undefined, t246883, uint32_t(3)); })); set(t246879, NM(96), t246882, SITE(159694)); t246882; });
(void)({ const double t246887 = Jmax(0.0, ({ Value t246886 = get(self, NM(236), SITE(159695)); (num(t246886) - (num(dt_98393) * 2.5)); })); set(self, NM(236), Value(t246887), SITE(159696)); t246887; });
(void)({ const double t246889 = Jmax(0.0, ({ Value t246888 = get(self, NM(110), SITE(159697)); (num(t246888) - (num(dt_98393) * 0.25)); })); set(self, NM(110), Value(t246889), SITE(159698)); t246889; });
}
} else {
{
(void)({ const double t246891 = Jmax(0.0, ({ Value t246890 = get(self, NM(96), SITE(159699)); (num(t246890) - (num(dt_98393) * 1.6)); })); set(self, NM(96), Value(t246891), SITE(159700)); t246891; });
(void)({ const Value t246894 = ({ const Value t246892[] = {({ Value t246893 = get(self, NM(110), SITE(159701)); add(t246893, Value((((num(want_98413) * num(dt_98393)) * P14_98410) * 0.3))); }), Value((-num(hold4_98411))), Value(0.5)}; call(G.clamp24_4511, undefined, t246892, uint32_t(3)); }); set(self, NM(110), t246894, SITE(159702)); t246894; });
Value g_98416 = ({ const Value t246895[] = {({ Value t246896 = add(hold4_98411, get(self, NM(110), SITE(159703))); add(t246896, Value((num(want_98413) * P14_98410))); }), Value(0.0), Value((truthy(get(self, NM(1379), SITE(159704))) ? 0.6 : Jmax(num(gas_98395), 0.05)))}; call(G.clamp24_4511, undefined, t246895, uint32_t(3)); });
(void)({ const Value t246897 = self; const Value t246899 = get(t246897, NM(236), SITE(159705)); const Value t246900 = add(t246899, ({ const Value t246901[] = {Value((num(g_98416) - num(get(self, NM(236), SITE(159706))))), Value(((-num(dt_98393)) * 1.8)), Value((num(dt_98393) * Jmax(0.15, (P14_98410 * 4.1))))}; call(G.clamp24_4511, undefined, t246901, uint32_t(3)); })); set(t246897, NM(236), t246900, SITE(159707)); t246900; });
}
}
if (truthy(({ const Value t246903 = ({ const Value t246902 = waits_98403; !truthy(t246902) ? t246902 : Value(less(get(lead_98394, NM(167), SITE(159708)), Value(1.0), 0)); }); !truthy(t246903) ? t246903 : Value(((less(v_98392, Value(4.0), 0) && less(d_98406, Value(7.0), 0)) || (less(v_98392, Value(0.3), 0) && less(d_98406, Value(14.0), 0)))); }))) {
{
Value p_98417 = (less(v_98392, Value(0.3), 0) ? Value(0.35) : ({ const Value t246904[] = {Value((0.12 + ((6.5 - num(d_98406)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp24_4511, undefined, t246904, uint32_t(3)); }));
(void)({ const double t246907 = ({ Value t246906 = get(self, NM(96), SITE(159709)); Jmax(num(t246906), Jmin(num(p_98417), num(({ Value t246905 = get(self, NM(96), SITE(159710)); add(t246905, Value((num(dt_98393) * 2.0))); })))); }); set(self, NM(96), Value(t246907), SITE(159711)); t246907; });
(void)({ const double t246909 = ({ const double t246908 = 0.0; set(self, NM(110), Value(t246908), SITE(159712)); t246908; }); set(self, NM(236), Value(t246909), SITE(159713)); t246909; });
}
}
Value act5_98415 = ({ const Value t246910 = get(self, NM(1977), SITE(159714)); truthy(t246910) ? t246910 : Value(array()); });
(void)({ const Value t246911 = null; set(self, NM(1977), t246911, SITE(159715)); t246911; });
return ({ const Value t246912 = made(SHAPE(2402), {get(self, NM(96), SITE(159716)), get(self, NM(236), SITE(159717)), Value(true), act5_98415}); set(self, NM(924), t246912, SITE(159718)); t246912; });
}
// watch 149482
Value w17382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98506 = c[0]; 
(void)({ const double t247288 = ({ const double t247287 = ({ const double t247286 = ({ const double t247285 = 0.0; set(self, NM(1096), Value(t247285), SITE(160182)); t247285; }); set(self, NM(3799), Value(t247286), SITE(160183)); t247286; }); set(self, NM(91), Value(t247287), SITE(160184)); t247287; }); set(self, NM(833), Value(t247288), SITE(160185)); t247288; });
Box* at14_98507 = box(null); Box* tap_98508 = box(Value(0.0));
(void)({ const Value t247289 = TX(203); set(get(el2_98506, NM(22), SITE(160186)), NM(3800), t247289, SITE(160187)); t247289; });
Value end_98509 = Value(function(w17383, "end", 1, {Value(reinterpret_cast<uint64_t>(at14_98507), 0), Value(reinterpret_cast<uint64_t>(tap_98508), 0), self}, 2));
Box* go4_98510 = box(null);
(void)({ const Value t247290 = el2_98506; ({ const Value t247291[] = {TX(4810), Value(function(w17384, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98510), 0), Value(reinterpret_cast<uint64_t>(at14_98507), 0), el2_98506, self}, 2))}; invoke(t247290, NM(2354), SITE(160188), t247291, uint32_t(2)); }); });
(void)({ const Value t247292 = el2_98506; ({ const Value t247293[] = {TX(4811), Value(function(w17385, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98510), 0), Value(reinterpret_cast<uint64_t>(at14_98507), 0), self}, 2))}; invoke(t247292, NM(2354), SITE(160189), t247293, uint32_t(2)); }); });
(void)({ const Value t247294 = el2_98506; ({ const Value t247295[] = {TX(4812), end_98509}; invoke(t247294, NM(2354), SITE(160190), t247295, uint32_t(2)); }); });
(void)({ const Value t247296 = el2_98506; ({ const Value t247297[] = {TX(4813), end_98509}; invoke(t247296, NM(2354), SITE(160191), t247297, uint32_t(2)); }); });
return undefined;
}
// car 150002
Value w17437(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_98707 = c.fn->held_()[0]; const Value w_98705 = c.fn->held_()[1]; const double H6_98715 = num(c.fn->held_()[2]);  Value c2_98771 = c[0]; Value px3_98772 = c[1]; Value py2_98773 = c[2]; Value k_98774 = c[3]; Value pitch_98775 = c[4]; Value now4_98776 = c[5]; 
double half5_98777 = (({ Value t248436 = get(element(G.ART_1315, i_98707), NM(532), SITE(161690)); (num(t248436) - num(get(element(G.ART_1315, i_98707), NM(534), SITE(161691)))); }) / 2.0); Value sc_98778 = get(self, NM(1989), SITE(161692));
(void)({ const Value t248437 = c2_98771; invoke(t248437, NM(31), SITE(161693), nullptr, uint32_t(0)); });
(void)({ const Value t248438 = c2_98771; ({ const Value t248439[] = {px3_98772, py2_98773}; invoke(t248438, NM(180), SITE(161694), t248439, uint32_t(2)); }); });
(void)({ const Value t248440 = c2_98771; ({ const Value t248441[] = {Value((-num(pitch_98775)))}; invoke(t248440, NM(556), SITE(161695), t248441, uint32_t(1)); }); });
(void)({ const Value t248442 = c2_98771; ({ const Value t248443[] = {Value((-num(px3_98772))), Value((-num(py2_98773)))}; invoke(t248442, NM(180), SITE(161696), t248443, uint32_t(2)); }); });
Value o2_98779 = made(SHAPE(2233), {Value(function(w17438, "X", 1, {px3_98772, Value(half5_98777), k_98774, self}, 2)), py2_98773, k_98774, w_98705, Value(H6_98715)});
Value mo_98780 = get(self, NM(1339), SITE(161697)); Value A3_98781 = element(G.ART_1315, i_98707);
if (truthy(get(mo_98780, NM(101), SITE(161698)))) {
(void)({ const Value t248444 = mo_98780; ({ const Value t248445[] = {c2_98771, px3_98772, py2_98773, k_98774, lengthOf(A3_98781, SITE(161699)), ({ const Value t248446 = self; invoke(t248446, NM(259), SITE(161700), nullptr, uint32_t(0)); })}; invoke(t248444, NM(534), SITE(161701), t248445, uint32_t(6)); }); });
}
(void)({ Value t248448 = get(sc_98778, NM(2408), SITE(161703)); ({ const bool t248447 = !truthy(get(self, NM(3831), SITE(161702))); set(t248448, NM(1102), Value(t248447), SITE(161704)); t248447; }); });
(void)({ const Value t248449 = sc_98778; ({ const Value t248450[] = {c2_98771, o2_98779}; invoke(t248449, NM(542), SITE(161705), t248450, uint32_t(2)); }); });
(void)({ const Value t248451 = sc_98778; ({ const Value t248452[] = {c2_98771, o2_98779, made(SHAPE(2437), {({ const Value t248453 = self; invoke(t248453, NM(259), SITE(161706), nullptr, uint32_t(0)); }), Value(less(({ Value t248455; t248455 = ({ const Value t248456 = get(self, NM(258), SITE(161707)); if (t248456.none()) goto L248454; get(t248456, NM(535), SITE(161708)); }); L248454: t248455; }), Value(0.05), 1)), ({ const Value t248457 = get(now4_98776, NM(239), SITE(161709)); truthy(t248457) ? t248457 : get(G.C_30, NM(37), SITE(161710)); }), get(now4_98776, NM(284), SITE(161711)), get(now4_98776, NM(204), SITE(161712)), get(mo_98780, NM(1127), SITE(161713)), get(mo_98780, NM(458), SITE(161714))})}; invoke(t248451, NM(930), SITE(161715), t248452, uint32_t(3)); }); });
if (truthy(({ const Value t248458 = get(mo_98780, NM(101), SITE(161716)); !truthy(t248458) ? t248458 : get(self, NM(453), SITE(161717)); }))) {
(void)({ const Value t248459 = mo_98780; ({ const Value t248460[] = {c2_98771, px3_98772, py2_98773, k_98774, lengthOf(A3_98781, SITE(161718)), get(A3_98781, NM(40), SITE(161719)), get(self, NM(1755), SITE(161720))}; invoke(t248459, NM(3834), SITE(161721), t248460, uint32_t(7)); }); });
}
(void)({ const Value t248461 = sc_98778; ({ const Value t248462[] = {c2_98771, o2_98779}; invoke(t248461, NM(359), SITE(161722), t248462, uint32_t(2)); }); });
(void)({ const Value t248463 = c2_98771; invoke(t248463, NM(38), SITE(161723), nullptr, uint32_t(0)); });
return undefined;
}
// X 150481
double f17494(Value u_98971, double v2_98972, Value m3_98943) { Globals& G = *now_; 
return ({ double t248927 = (num(f17493(get(m3_98943, NM(519), SITE(162059)))) * 0.35); (t248927 + ({ double t248926 = ({ double t248924 = (num(u_98971) - 0.28); (t248924 - (0.44 * num(get(m3_98943, NM(519), SITE(162060))))); }); (t248926 * num(({ const Value t248925[] = {Value(5.0), Value(92.0), Value(v2_98972)}; call(G.mix16_4545, undefined, t248925, uint32_t(3)); }))); })); });
}
// none 151638
Value w17585(const Call& c) { (void)c;      
return TX(14469);
}
// tease 151890
Value w17661(const Call& c) { (void)c;      
return TX(14796);
}
// log 152014
Value w17706(const Call& c) { Globals& G = *now_; (void)c;     Value x_99256 = c[0]; Value k_99257 = c[1]; 
return glue({TX(14922), (equal(k_99257, TX(3680)) ? TX(14923) : (equal(k_99257, TX(14904)) ? glue({TX(14924), G.FOOT2_4576, TX(14925)}) : TX(14926)))});
}
// act 152061
Value w17720(const Call& c) { (void)c;     Value x_99268 = c[0]; Value k_99269 = c[1]; 
(void)({ const double t249466 = 1.0; set(get(x_99268, NM(181), SITE(162590)), NM(2001), Value(t249466), SITE(162591)); t249466; });
(void)({ const Value t249467 = k_99269; set(get(x_99268, NM(181), SITE(162592)), NM(445), t249467, SITE(162593)); t249467; });
return undefined;
}
// say2 152685
Value w17853(const Call& c) { (void)c;     Value s2_99421 = c[0]; Value key7_99422 = c[1]; Value a2_99423 = c[2]; 
double k_99424 = std::floor(({ double t249610 = f4969(s2_99421); (t249610 * num(lengthOf(a2_99423, SITE(162842)))); }));
if ((less(lengthOf(a2_99423, SITE(162843)), Value(1.0), 1) && ({ Value t249611 = element(get(s2_99421, NM(2039), SITE(162844)), key7_99422); equal(t249611, Value(k_99424)); }))) {
(void)(k_99424 = ({ double t249612 = (k_99424 + 1.0); Jmod(t249612, num(lengthOf(a2_99423, SITE(162845)))); }));
}
(void)({ Value t249614 = get(s2_99421, NM(2039), SITE(162846)); ({ const double t249613 = k_99424; put(t249614, key7_99422, Value(t249613)); t249613; }); });
return element(a2_99423, k_99424);
}
// has7 152964
Value w17894(const Call& c) { (void)c;     Value car3_99498 = c[0]; Value f3_99499 = c[1]; 
return ({ const Value t249731 = get(car3_99498, NM(1912), SITE(162904)); ({ const Value t249732[] = {Value(function(w17895, "", 1, {f3_99499}, 2))}; invoke(t249731, NM(55), SITE(162905), t249732, uint32_t(1)); }); });
}
// useHorns2 153150
Value w17948(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99620 = c[0]; 
Value l_99621 = ({ const Value t249933 = ({ const Value t249932 = ({ Value t249930; t249930 = ({ const Value t249931 = f3_99620; if (t249931.none()) goto L249929; get(t249931, NM(3116), SITE(163050)); }); L249929: t249930; }); truthy(t249932) ? t249932 : Value(array()); }); ({ const Value t249934[] = {Value(function(w17949, "", 1, {}, 2))}; invoke(t249933, NM(52), SITE(163051), t249934, uint32_t(1)); }); });
if (truthy(lengthOf(l_99621, SITE(163052)))) {
(void)(G.HORNS2_4728 = l_99621);
}
(void)(G.BUILT_4729 = ({ const Value t249938 = ({ Value t249936; t249936 = ({ const Value t249937 = f3_99620; if (t249937.none()) goto L249935; get(t249937, NM(1391), SITE(163053)); }); L249935: t249936; }); truthy(t249938) ? t249938 : Value(object()); }));
return undefined;
}
// function 153604
Value w18041(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99740 = c.fn->held_()[0];  Value c3_99742 = c[0]; 
return ({ const Value t250180 = ({ const Value t250179[] = {s2_99740, c3_99742}; call(G.fit_4783, undefined, t250179, uint32_t(2)); }); !truthy(t250180) ? t250180 : Value((f4985(c3_99742) > 1200.0)); });
}
// function 154635
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     Value i_100120 = c[0]; 
return element(G.T3_4620, i_100120);
}
// slip 156220
Value w18482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100671 = c[0]; Value t_100672 = c[1]; 
const Value t253582 = get(self, NM(3527), SITE(166532)); needObject(t253582); Value S37_100673 = get(t253582, NM(601), SITE(166533)); Value r_100674 = get(S37_100673, NM(1784), SITE(166534)); Value run9_100675 = get(r_100674, NM(336), SITE(166535)); Value res_100676 = ({ const Value t253583 = self; ({ const Value t253584[] = {t_100672}; invoke(t253583, NM(2348), SITE(166536), t253584, uint32_t(1)); }); }); Value o_100677 = ({ const Value t253585 = self; ({ const Value t253586[] = {res_100676}; invoke(t253585, NM(2008), SITE(166537), t253586, uint32_t(1)); }); }); Value th2_100678 = get(run9_100675, NM(1983), SITE(166538)); Value y_100679 = ({ const Value t253588 = ({ const Value t253587 = get(run9_100675, NM(2053), SITE(166539)); !truthy(t253587) ? t253587 : Value(!truthy(get(run9_100675, NM(857), SITE(166540)))); }); !truthy(t253588) ? t253588 : get(run9_100675, NM(2054), SITE(166541)); }); Value w_100680 = ({ const Value t253591 = o_100677; !truthy(t253591) ? t253591 : ({ Value t253590 = ({ Value t253589 = G.WHY_4878; element(t253589, get(o_100677, NM(2055), SITE(166542))); }); element(t253590, (truthy(get(o_100677, NM(269), SITE(166543))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_100674, NM(2340), SITE(166544)))) {
(void)({ const Value t253592 = self; ({ const Value t253593[] = {r_100674, res_100676}; invoke(t253592, NM(417), SITE(166545), t253593, uint32_t(2)); }); });
}
(void)({ const Value t253643 = glue({TX(4777), (truthy(o_100677) ? (truthy(get(o_100677, NM(269), SITE(166547))) ? TX(3499) : glue({({ const Value t253594[] = {get(th2_100678, NM(64), SITE(166546))}; call(G.h2_4876, undefined, t253594, uint32_t(1)); }), TX(16182)})) : (looseEqual(get(res_100676, NM(2052), SITE(166551)), null) ? TX(4764) : (less(get(res_100676, NM(1471), SITE(166550)), Value(0.0), 0) ? glue({({ const Value t253595[] = {get(res_100676, NM(2052), SITE(166548))}; call(G.f_4875, undefined, t253595, uint32_t(1)); }), TX(16183)}) : ({ const Value t253596[] = {get(res_100676, NM(2052), SITE(166549))}; call(G.f_4875, undefined, t253596, uint32_t(1)); })))), TX(2647), (truthy(o_100677) ? glue({TX(2707), w_100680, (truthy(({ const Value t253598 = regex(TX(16184), ""); ({ const Value t253599[] = {w_100680}; invoke(t253598, NM(210), SITE(166553), t253599, uint32_t(1)); }); })) ? glue({TX(197), ({ const Value t253597[] = {get(o_100677, NM(2056), SITE(166552))}; call(G.f_4875, undefined, t253597, uint32_t(1)); }), TX(2683)}) : TX(2)), TX(16185)}) : TX(2)), (less(get(res_100676, NM(1982), SITE(166556)), Value(0.0), 1) ? glue({TX(16186), ({ const Value t253600[] = {({ const Value t253601 = get(r_100674, NM(1218), SITE(166554)); truthy(t253601) ? t253601 : glue({TX(3359), Value(Jround(num(get(res_100676, NM(1982), SITE(166555))))), TX(3360)}); })}; call(G.h2_4876, undefined, t253600, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t253605 = get(get(S37_100673, NM(2327), SITE(166560)), NM(1048), SITE(166561)); !truthy(t253605) ? t253605 : Value((!looseEqual(get(res_100676, NM(2052), SITE(166562)), null) || less(get(res_100676, NM(1471), SITE(166563)), Value(0.0), 0))); })) ? ({ const Value t253603 = glue({TX(16187), ({ const Value t253602[] = {get(res_100676, NM(1471), SITE(166557)), Value(equal(get(run9_100675, NM(261), SITE(166558)), TX(3336)))}; call(G.startWord_4879, undefined, t253602, uint32_t(2)); }), TX(2649)}); ({ const Value t253604[] = {regex(TX(16188), ""), TX(2)}; invoke(t253603, NM(1537), SITE(166559), t253604, uint32_t(2)); }); }) : TX(2)), TX(16189), (truthy(th2_100678) ? glue({TX(16190), ({ const Value t253606[] = {get(th2_100678, NM(64), SITE(166564))}; call(G.h2_4876, undefined, t253606, uint32_t(1)); }), TX(16191)}) : TX(2)), TX(16192), (truthy(y_100679) ? ({ Value t253611 = ({ const Value t253607 = get(run9_100675, NM(2054), SITE(166565)); ({ const Value t253608[] = {Value(2.0)}; invoke(t253607, NM(174), SITE(166566), t253608, uint32_t(1)); }); }); f18484(TX(15711), t253611, ({ const Value t253609 = get(th2_100678, NM(2054), SITE(166567)); ({ const Value t253610[] = {Value(2.0)}; invoke(t253609, NM(174), SITE(166568), t253610, uint32_t(1)); }); }), th2_100678); }) : TX(2)), (truthy(({ const Value t253628 = ({ const Value t253625 = th2_100678; !truthy(t253625) ? t253625 : Value(!truthy(y_100679)); }); !truthy(t253628) ? t253628 : Value((std::fabs(num(({ const Value t253626 = self; ({ const Value t253627[] = {run9_100675}; invoke(t253626, NM(856), SITE(166575), t253627, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t253624 = (less(({ const Value t253616 = self; ({ const Value t253617[] = {run9_100675}; invoke(t253616, NM(856), SITE(166571), t253617, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t253614 = ({ const Value t253612 = self; ({ const Value t253613[] = {run9_100675}; invoke(t253612, NM(856), SITE(166569), t253613, uint32_t(1)); }); }); ({ const Value t253615[] = {Value(2.0)}; invoke(t253614, NM(174), SITE(166570), t253615, uint32_t(1)); }); }) : TX(3421)); f18484(TX(15847), t253624, (less(({ const Value t253622 = self; ({ const Value t253623[] = {run9_100675}; invoke(t253622, NM(856), SITE(166574), t253623, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t253620 = Value((-num(({ const Value t253618 = self; ({ const Value t253619[] = {run9_100675}; invoke(t253618, NM(856), SITE(166572), t253619, uint32_t(1)); }); })))); ({ const Value t253621[] = {Value(2.0)}; invoke(t253620, NM(174), SITE(166573), t253621, uint32_t(1)); }); }) : TX(3421)), th2_100678); }) : TX(2)), ({ Value t253633 = (truthy(({ const Value t253630 = get(res_100676, NM(1471), SITE(166577)); truthy(t253630) ? t253630 : Value(!looseEqual(get(res_100676, NM(2052), SITE(166578)), null)); })) ? ({ const Value t253629[] = {get(res_100676, NM(1471), SITE(166576))}; call(G.f_4875, undefined, t253629, uint32_t(1)); }) : TX(3421)); f18484(TX(15709), t253633, ({ const Value t253632 = th2_100678; !truthy(t253632) ? t253632 : ({ const Value t253631[] = {get(th2_100678, NM(1471), SITE(166579))}; call(G.f_4875, undefined, t253631, uint32_t(1)); }); }), th2_100678); }), ({ Value t253637 = glue({TX(13856), ({ const Value t253634[] = {get(res_100676, NM(2052), SITE(166580))}; call(G.f_4875, undefined, t253634, uint32_t(1)); }), TX(16193)}); f18484(TX(15710), t253637, ({ const Value t253636 = th2_100678; !truthy(t253636) ? t253636 : glue({TX(13856), ({ const Value t253635[] = {get(th2_100678, NM(2052), SITE(166581))}; call(G.f_4875, undefined, t253635, uint32_t(1)); }), TX(16193)}); }), th2_100678); }), (truthy(y_100679) ? ({ Value t253640 = ({ Value t253638 = get(res_100676, NM(2052), SITE(166582)); f18483(t253638, get(run9_100675, NM(2054), SITE(166583))); }); f18484(TX(16194), t253640, ({ Value t253639 = get(th2_100678, NM(2052), SITE(166584)); f18483(t253639, get(th2_100678, NM(2054), SITE(166585))); }), th2_100678); }) : TX(2)), (truthy(({ const bool t253642 = !truthy(th2_100678); !t253642 ? Value(t253642) : element(get(get(S37_100673, NM(336), SITE(166588)), NM(2339), SITE(166589)), 0.0); })) ? f18484(TX(16195), ({ const Value t253641[] = {element(element(get(get(S37_100673, NM(336), SITE(166586)), NM(2339), SITE(166587)), 0.0), 0.0)}; call(G.f_4875, undefined, t253641, uint32_t(1)); }), undefined, th2_100678) : TX(2)), TX(16196)}); set(el2_100671, NM(2351), t253643, SITE(166590)); t253643; });
(void)({ const bool t253644 = true; set(get(S37_100673, NM(336), SITE(166591)), NM(329), Value(t253644), SITE(166592)); t253644; });
return undefined;
}
// stove 157523
Value w18653(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4971;
}
// function 158577
Value w18774(const Call& c) { (void)c;   const Value x_101370 = c.fn->held_()[0]; const Value t_101372 = c.fn->held_()[1];  Value p_101373 = c[0]; 
(void)({ const Value t255308 = p_101373; ({ const Value t255309[] = {add(x_101370, Value(0.3)), Value(1.36), Value(function(w18775, "", 1, {t_101372}, 2)), Value((-0.5)), Value(0.95)}; invoke(t255308, NM(431), SITE(168008), t255309, uint32_t(5)); }); });
(void)({ const Value t255310 = p_101373; ({ const Value t255311[] = {add(x_101370, Value(0.52)), Value(1.02), Value(function(w18776, "", 1, {}, 2))}; invoke(t255310, NM(431), SITE(168009), t255311, uint32_t(3)); }); });
(void)({ const Value t255312 = p_101373; ({ const Value t255313[] = {listed({listed({add(x_101370, Value(0.54)), Value(1.36)}), listed({add(x_101370, Value(0.54)), Value(1.12)})}), TX(16372), Value(0.012)}; invoke(t255312, NM(183), SITE(168010), t255313, uint32_t(3)); }); });
return undefined;
}
// at 160195
Value w19021(const Call& c) { (void)c;   const Value w_101870 = c.fn->held_()[0];  Value t_101872 = c[0]; 
return made(SHAPE(2584), {({ const Value t256798 = w_101870; ({ const Value t256799[] = {t_101872}; invoke(t256798, NM(53), SITE(169122), t256799, uint32_t(1)); }); })});
}
// function 162411
Value w19256(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102491 = c[0]; 
const Value t258223 = c2_102491; needObject(t258223); Value P14_102492 = get(t258223, NM(633), SITE(170023)); Value G16_102493 = get(t258223, NM(425), SITE(170024)); double d_102494 = (truthy(get(G16_102493, NM(555), SITE(170025))) ? (-1.0) : 1.0); double x_102495 = (truthy(get(G16_102493, NM(555), SITE(170030))) ? ({ double t258224 = (num(get(G16_102493, NM(1916), SITE(170026))) - 0.55); Jmax(t258224, num(get(P14_102492, NM(447), SITE(170027)))); }) : ({ double t258225 = (num(get(G16_102493, NM(532), SITE(170028))) - 0.15); Jmin(t258225, num(add(get(G16_102493, NM(1916), SITE(170029)), Value(0.62)))); })); Value w_102496 = ({ const Value t258226[] = {TX(2884), get(P14_102492, NM(447), SITE(170031))}; construct(G.Way2_4929, t258226, uint32_t(2)); });
(void)({ const Value t258229 = ({ const Value t258227 = w_102496; ({ const Value t258228[] = {Value(x_102495)}; invoke(t258227, NM(918), SITE(170032), t258228, uint32_t(1)); }); }); ({ const Value t258230[] = {Value((-d_102494))}; invoke(t258229, NM(644), SITE(170033), t258230, uint32_t(1)); }); });
Value t0_102497 = get(w_102496, NM(122), SITE(170034));
(void)({ const Value t258239 = ({ const Value t258237 = ({ const Value t258235 = ({ const Value t258233 = ({ const Value t258231 = w_102496; ({ const Value t258232[] = {TX(1110), Value(2.6), made(SHAPE(883), {made(SHAPE(979), {Value(0.62)})})}; invoke(t258231, NM(922), SITE(170035), t258232, uint32_t(3)); }); }); ({ const Value t258234[] = {TX(926), Value(1.8), made(SHAPE(883), {made(SHAPE(979), {Value(0.1)})})}; invoke(t258233, NM(922), SITE(170036), t258234, uint32_t(3)); }); }); ({ const Value t258236[] = {TX(988), Value(1.8)}; invoke(t258235, NM(922), SITE(170037), t258236, uint32_t(2)); }); }); ({ const Value t258238[] = {get(P14_102492, NM(447), SITE(170038))}; invoke(t258237, NM(918), SITE(170039), t258238, uint32_t(1)); }); }); invoke(t258239, NM(75), SITE(170040), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102496, NM(122), SITE(170041)), listed({listed({add(t0_102497, Value(2.9)), TX(2884), TX(16686)})}), listed({listed({add(t0_102497, Value(2.7)), TX(3937), Value(0.0), Value(0.6)})}), Value(function(w19257, "at", 1, {w_102496, t0_102497}, 2))});
}
// function 162535
Value w19293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102603 = c[0]; 
const Value t258534 = c2_102603; needObject(t258534); Value P14_102604 = get(t258534, NM(633), SITE(170262)); Value x_102605 = add(get(get(get(P14_102604, NM(53), SITE(170263)), NM(3959), SITE(170264)), NM(7), SITE(170265)), Value(0.2)); Value w_102606 = ({ const Value t258535[] = {TX(2886), get(P14_102604, NM(447), SITE(170266)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258535, uint32_t(3)); });
(void)({ const Value t258548 = ({ const Value t258546 = ({ const Value t258544 = ({ const Value t258542 = ({ const Value t258540 = ({ const Value t258538 = ({ const Value t258536 = w_102606; ({ const Value t258537[] = {x_102605, Value(1.0)}; invoke(t258536, NM(918), SITE(170267), t258537, uint32_t(2)); }); }); ({ const Value t258539[] = {Value((-1.0))}; invoke(t258538, NM(644), SITE(170268), t258539, uint32_t(1)); }); }); ({ const Value t258541[] = {TX(762), Value(1.2), made(SHAPE(871), {Value(1.0)})}; invoke(t258540, NM(922), SITE(170269), t258541, uint32_t(3)); }); }); ({ const Value t258543[] = {TX(790), Value(1.8), made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t258542, NM(922), SITE(170270), t258543, uint32_t(3)); }); }); ({ const Value t258545[] = {TX(762), Value(1.6)}; invoke(t258544, NM(922), SITE(170271), t258545, uint32_t(2)); }); }); ({ const Value t258547[] = {get(P14_102604, NM(447), SITE(170272)), Value(1.0)}; invoke(t258546, NM(918), SITE(170273), t258547, uint32_t(2)); }); }); invoke(t258548, NM(75), SITE(170274), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102606, NM(122), SITE(170275)), listed({listed({Value(3.2), TX(2886), TX(16706)})}), Value(array()), Value(function(w19294, "at", 1, {w_102606}, 2))});
}
// echoOf 162741
Value w19347(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_102714 = c[0]; 
return (truthy(element(G.ROOMS3_5190, kind3_102714)) ? kind3_102714 : ({ const Value t258755 = element(G.SAME2_5188, kind3_102714); truthy(t258755) ? t258755 : TX(2848); }));
}
// function 163066
Value w19374(const Call& c) { (void)c;   const Value I2_102798 = c.fn->held_()[0];  Value q2_102800 = c[0]; 
return element(I2_102798, q2_102800);
}
// ctx 163601
Value w19448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2664), {get(self, NM(445), SITE(171563)), get(self, NM(425), SITE(171564)), get(get(self, NM(167), SITE(171565)), NM(115), SITE(171566)), ({ const Value t259924 = get(get(self, NM(554), SITE(171567)), NM(1021), SITE(171568)); truthy(t259924) ? t259924 : Value(0.0); }), get(get(self, NM(167), SITE(171569)), NM(910), SITE(171570))});
}
// function 163655
Value w19462(const Call& c) { (void)c;   const double m3_103026 = num(c.fn->held_()[0]);  Value q2_103031 = c[0]; 
return Value(less(element(q2_103031, 2.0), Value(m3_103026), 0));
}
// smoke 163951
Value w19510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103219 = c[0]; Value V3_103220 = c[1]; Value q2_103221 = c[2]; 
Value k_103222 = get(V3_103220, NM(135), SITE(172330)); Value G16_103223 = get(self, NM(425), SITE(172331)); Value all6_103224 = ({ const Value t260662[] = {get(get(self, NM(554), SITE(172332)), NM(110), SITE(172333))}; call(G.pipesOf2_1589, undefined, t260662, uint32_t(1)); }); Value up6_103225 = ({ const Value t260663[] = {get(get(self, NM(554), SITE(172334)), NM(110), SITE(172335))}; call(G.stubs_1590, undefined, t260663, uint32_t(1)); });
{ double n3_103226 = 0.0;
for (; ({ double t260665 = n3_103226; (t260665 < (truthy(up6_103225) ? 18.0 : 9.0)); }); (n3_103226 = (n3_103226 + 1.0))) {
{
Value E2_103227 = (truthy(up6_103225) ? element(all6_103224, ({ double t260666 = n3_103226; Jmod(t260666, num(lengthOf(all6_103224, SITE(172336)))); })) : ({ Value t260668; t260668 = ({ const Value t260669 = all6_103224; if (t260669.none()) goto L260667; element(t260669, 0.0); }); L260667: t260668; })); Value ex_103228 = (truthy(E2_103227) ? get(E2_103227, NM(7), SITE(172337)) : get(G16_103223, NM(534), SITE(172338))); Value ey_103229 = (truthy(E2_103227) ? get(E2_103227, NM(8), SITE(172339)) : Value(0.3));
double f3_103230 = ({ double t260670 = (num(get(q2_103221, NM(122), SITE(172340))) * 0.55); (t260670 - ((truthy(up6_103225) ? double(i32(n3_103226) >> (u32(1.0) & 31)) : n3_103226) * 0.09)); });
if (((f3_103230 < 0.0) || (f3_103230 > 1.4))) {
continue;
}
(void)({ double t260675 = ({ Value t260673 = ({ const Value t260671 = V3_103220; ({ const Value t260672[] = {ex_103228}; invoke(t260671, NM(83), SITE(172341), t260672, uint32_t(1)); }); }); (num(t260673) - ((0.15 + (f3_103230 * 1.1)) * num(k_103222))); }); double t260676 = ({ Value t260674 = get(V3_103220, NM(8), SITE(172342)); (num(t260674) - (num(add(ey_103229, Value((f3_103230 * 0.55)))) * num(k_103222))); }); double t260677 = ((0.1 + (f3_103230 * 0.42)) * num(k_103222)); Value t260678 = listed({Value(190.0), Value(192.0), Value(190.0)}); f66(x_103219, Value(t260675), Value(t260676), t260677, t260678, Value((0.5 * (1.0 - (f3_103230 / 1.4)))), Value(n3_103226)); });
}
} }
return undefined;
}
// function 163968
Value w19514(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103247 = c[0]; 
return ({ const Value t260728[] = {p3_103247}; call(G.brick_1557, undefined, t260728, uint32_t(1)); });
}
// function 164121
Value w19558(const Call& c) { (void)c;   const Value id_103318 = c.fn->held_()[0];  Value q2_103324 = c[0]; 
return Value(({ Value t260987 = get(q2_103324, NM(49), SITE(172637)); equal(t260987, Value(num(id_103318))); }));
}
// has9 164220
Value f19572(Value f3_103365, Value car3_103362) { 
return ({ const Value t261118 = get(car3_103362, NM(1912), SITE(172763)); ({ const Value t261119[] = {Value(function(w19573, "", 1, {f3_103365}, 2))}; invoke(t261118, NM(55), SITE(172764), t261119, uint32_t(1)); }); });
}
// function 164705
Value w19645(const Call& c) { (void)c;   const Value own8_103556 = c.fn->held_()[0];  Value m3_103560 = c[0]; 
return (equal(get(m3_103560, NM(909), SITE(173006)), TX(2880)) ? ({ Obj* t261448 = object(2); copyInto(t261448, m3_103560); copyInto(t261448, own8_103556); Value{t261448}; }) : m3_103560);
}
// function 166575
Value w19897(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_104587 = c.fn->held_()[0];  Value p2_104626 = c[0]; 
(void)({ const Value t264260 = ({ const Value t264259[] = {p2_104626, G.NAME_5359, u_104587, TX(17158), Value(0.0026)}; call(G.inked_5357, undefined, t264259, uint32_t(5)); }); set(self, NM(239), t264260, SITE(175090)); t264260; });
return undefined;
}
// cell2 167116
Value w19972(const Call& c) { Globals& G = *now_; (void)c;     Value n3_104846 = c[0]; 
const Value t264896 = listOf(G.CAL_5399); Value x_104847 = element(t264896, 0.0); Value w_104848 = element(t264896, 2.0); double W8_104849 = ((0.92 / 4.0) * num(w_104848)); double H6_104850 = ((1.06 / 5.0) * num(w_104848));
return listed({({ Value t264897 = add(x_104847, Value((0.04 * num(w_104848)))); add(t264897, Value(((Jmod(num(n3_104846), 4.0) + 0.5) * W8_104849))); }), Value(({ double t264900 = ({ Value t264899 = ({ Value t264898 = element(G.CAL_5399, 1.0); add(t264898, Value((1.42 * num(w_104848)))); }); (num(t264899) - (0.32 * num(w_104848))); }); (t264900 - ((double(i32((num(n3_104846) / 4.0)) | i32(0.0)) + 0.5) * H6_104850)); })), Value(W8_104849), Value(H6_104850)});
}
// cross 167232
Value w19981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104880 = c[0]; Value n3_104881 = c[1]; Value u_104882 = c[2]; 
const Value t265021 = listOf(({ const Value t265020[] = {n3_104881}; call(G.cell2_5407, undefined, t265020, uint32_t(1)); })); Value x_104883 = element(t265021, 0.0); Value y_104884 = element(t265021, 1.0); Value W8_104885 = element(t265021, 2.0); Value h4_104886 = element(t265021, 3.0); double a2_104887 = (num(W8_104885) * 0.3); double b_104888 = (num(h4_104886) * 0.28);
for (Walk t265022(listed({listed({({ const Value t265024[] = {Value((num(u_104882) / 0.4))}; call(G.clamp49_5392, undefined, t265024, uint32_t(1)); }), listed({Value(({ double t265025 = (num(x_104883) - a2_104887); (t265025 + f19982(1.0, n3_104881, W8_104885)); })), ({ Value t265026 = add(y_104884, Value(b_104888)); add(t265026, Value(f19982(2.0, n3_104881, W8_104885))); })}), listed({({ Value t265027 = add(x_104883, Value(a2_104887)); add(t265027, Value(f19982(3.0, n3_104881, W8_104885))); }), Value(({ double t265028 = (num(y_104884) - b_104888); (t265028 + f19982(4.0, n3_104881, W8_104885)); }))})}), listed({({ const Value t265029[] = {Value(((num(u_104882) - 0.6) / 0.4))}; call(G.clamp49_5392, undefined, t265029, uint32_t(1)); }), listed({({ Value t265030 = add(x_104883, Value(a2_104887)); add(t265030, Value(f19982(5.0, n3_104881, W8_104885))); }), ({ Value t265031 = add(y_104884, Value(b_104888)); add(t265031, Value(f19982(6.0, n3_104881, W8_104885))); })}), listed({Value(({ double t265032 = (num(x_104883) - a2_104887); (t265032 + f19982(7.0, n3_104881, W8_104885)); })), Value(({ double t265033 = (num(y_104884) - b_104888); (t265033 + f19982(8.0, n3_104881, W8_104885)); }))})})})); t265022.next();) { const Value t265023 = listOf(t265022.now()); Value q2_104891 = element(t265023, 0.0); Value s2_104892 = element(t265023, 1.0); Value e_104893 = element(t265023, 2.0);
if (less(q2_104891, Value(0.0), 1)) {
(void)({ const Value t265034 = p_104880; ({ const Value t265035[] = {listed({s2_104892, listed({({ const Value t265036[] = {element(s2_104892, 0.0), element(e_104893, 0.0), q2_104891}; call(G.mix37_5393, undefined, t265036, uint32_t(3)); }), ({ const Value t265037[] = {element(s2_104892, 1.0), element(e_104893, 1.0), q2_104891}; call(G.mix37_5393, undefined, t265037, uint32_t(3)); })})}), TX(17248), Value(0.0042)}; invoke(t265034, NM(183), SITE(175670), t265035, uint32_t(3)); }); });
}
}
return undefined;
}
// heardpump 167942
Value w20085(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105333 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.4), TX(14111), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14112), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14113), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4726), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w20086, "back", 3, {q2_105333}, 2)), Value(function(w20087, "live", 2, {q2_105333}, 2))});
}
// function 168229
Value w20132(const Call& c) { (void)c;     Value p2_105465 = c[0]; 
(void)({ const Value t266359 = p2_105465; ({ const Value t266360[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5160)}; invoke(t266359, NM(112), SITE(176296), t266360, uint32_t(4)); }); });
(void)({ const Value t266361 = p2_105465; ({ const Value t266362[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(6976), Value(0.035)}; invoke(t266361, NM(255), SITE(176297), t266362, uint32_t(3)); }); });
(void)({ const Value t266363 = p2_105465; ({ const Value t266364[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(6976)}; invoke(t266363, NM(126), SITE(176298), t266364, uint32_t(5)); }); });
(void)({ const Value t266365 = p2_105465; ({ const Value t266366[] = {Value((-0.3)), Value(0.03), Value(function(w20133, "", 1, {}, 2))}; invoke(t266365, NM(431), SITE(176299), t266366, uint32_t(3)); }); });
return undefined;
}
// live 168642
Value w20200(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105628 = c.fn->held_()[0]; const bool T4_105629 = truthy(c.fn->held_()[1]); const Value y02_105631 = c.fn->held_()[2]; const Value draw4_105630 = c.fn->held_()[3]; const Value big3_105632 = c.fn->held_()[4]; const double foot8_105635 = num(c.fn->held_()[5]); const Value bw_105633 = c.fn->held_()[6]; const Value bh_105634 = c.fn->held_()[7];  Value p_105645 = c[0]; Value t_105646 = c[1]; 
(void)({ const Value t266936 = p_105645; ({ const Value t266937[] = {Value(3.3), Value(0.0), Value(function(w20201, "", 1, {q2_105628, Value(T4_105629), y02_105631, draw4_105630, big3_105632, t_105646, Value(foot8_105635), bw_105633, bh_105634}, 2))}; invoke(t266936, NM(431), SITE(176492), t266937, uint32_t(3)); }); });
(void)({ const Value t266938[] = {p_105645, Value(4.75), TX(2776), ({ Obj* t266939 = object(3); t266939->put(NM(122), t_105646); t266939->put(NM(114), Value((-1.0))); copyInto(t266939, (T4_105629 ? ({ Obj* t266940 = object(2); t266940->put(NM(113), (less(t_105646, Value(3.0), 0) ? TX(941) : TX(470))); copyInto(t266940, (less(t_105646, Value(3.0), 3) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266941[] = {Value(0.2), Value(0.52), ({ const Value t266942[] = {t_105646, Value(3.0), Value(3.5)}; call(G.st3_5370, undefined, t266942, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266941, uint32_t(3)); }), ({ const Value t266943[] = {Value((-0.22)), Value((-0.26)), ({ const Value t266944[] = {t_105646, Value(3.0), Value(3.5)}; call(G.st3_5370, undefined, t266944, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266943, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t266940}; }) : (less(t_105646, Value(4.4), 0) ? made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t266945[] = {Value(((num(t_105646) - 2.4) / 2.0))}; call(G.clamp50_5414, undefined, t266945, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(551), {TX(941)})))); Value{t266939}; })}; call(G.man2_5423, undefined, t266938, uint32_t(4)); });
(void)({ const Value t266946[] = {p_105645, Value(1.95), TX(2880), made(SHAPE(1044), {add(t_105646, Value(1.0)), TX(60)})}; call(G.man2_5423, undefined, t266946, uint32_t(4)); });
return undefined;
}
// under10 169411
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value p_106003 = c[0]; Value q2_106004 = c[1]; Value i_106005 = c[2]; 
Value c2_106006 = ({ const Value t267723[] = {q2_106004, made(SHAPE(1062), {i_106005}), get(p_106003, NM(135), SITE(176927))}; call(G.sheeted_5448, undefined, t267723, uint32_t(3)); });
(void)({ const Value t267724 = p_106003; ({ const Value t267725[] = {Value(0.0), Value((num(({ const Value t267726[] = {made(SHAPE(1062), {i_106005})}; call(G.long3_5425, undefined, t267726, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t267724, NM(315), SITE(176928), t267725, uint32_t(4)); }); });
(void)({ const Value t267727 = get(p_106003, NM(7), SITE(176929)); invoke(t267727, NM(31), SITE(176930), nullptr, uint32_t(0)); });
(void)({ const Value t267728 = get(p_106003, NM(7), SITE(176931)); ({ const Value t267729[] = {Value((1.0 / num(get(p_106003, NM(135), SITE(176932))))), Value(((-1.0) / num(get(p_106003, NM(135), SITE(176933)))))}; invoke(t267728, NM(155), SITE(176934), t267729, uint32_t(2)); }); });
(void)({ const Value t267730 = get(p_106003, NM(7), SITE(176935)); ({ const Value t267731[] = {c2_106006, Value(((-num(get(c2_106006, NM(27), SITE(176936)))) / 2.0)), Value(({ double t267732 = (-num(get(c2_106006, NM(40), SITE(176937)))); (t267732 + (0.06 * num(get(p_106003, NM(135), SITE(176938))))); }))}; invoke(t267730, NM(46), SITE(176939), t267731, uint32_t(3)); }); });
(void)({ const Value t267733 = get(p_106003, NM(7), SITE(176940)); invoke(t267733, NM(38), SITE(176941), nullptr, uint32_t(0)); });
return undefined;
}
// function 169645
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106109 = c[0]; 
{ double i_106110 = 0.0;
for (; (i_106110 < 30.0); (i_106110 = (i_106110 + 1.0))) {
{
(void)({ const Value t268066 = p2_106109; ({ const Value t268067[] = {listed({listed({Value((i_106110 * 0.075)), Value(0.025)}), listed({Value(((i_106110 * 0.075) + 0.055)), Value(0.025)})}), TX(4044), Value(0.009)}; invoke(t268066, NM(255), SITE(177107), t268067, uint32_t(3)); }); });
(void)({ const Value t268068 = p2_106109; ({ const Value t268069[] = {Value(((i_106110 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1636), Value(0.005)}; invoke(t268068, NM(112), SITE(177108), t268069, uint32_t(6)); }); });
}
} }
for (Walk t268070(listed({Value(0.42), Value(1.17), Value(1.92)})); t268070.next();) { Value x_106111 = t268070.now();
(void)({ const Value t268071 = p2_106109; ({ const Value t268072[] = {listed({listed({x_106111, Value(0.02)}), listed({add(x_106111, Value(0.03)), Value((-0.03))}), listed({x_106111, Value((-0.045))}), listed({Value((num(x_106111) - 0.03)), Value((-0.03))})}), TX(17598), G.INK21_5468, Value(0.002)}; invoke(t268071, NM(221), SITE(177109), t268072, uint32_t(4)); }); });
}
return undefined;
}
// back 170215
Value w20441(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106332 = c.fn->held_()[0];  Value p_106333 = c[0]; Value w_106334 = c[1]; Value h4_106335 = c[2]; 
(void)({ const Value t268811[] = {p_106333, w_106334, h4_106335, made(SHAPE(2818), {listed({TX(17808), TX(17809)}), listed({TX(17810), TX(17811)}), TX(17812), TX(17813), TX(17814)})}; call(G.strip3_5505, undefined, t268811, uint32_t(4)); });
(void)({ const Value t268812[] = {p_106333, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2772), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5488, undefined, t268812, uint32_t(5)); });
for (Walk t268813(listed({Value(4.4), Value(6.6)})); t268813.next();) { Value a2_106336 = t268813.now();
(void)({ const Value t268814[] = {p_106333, a2_106336, Value(0.4), Value(2.5)}; call(G.lamppost_5486, undefined, t268814, uint32_t(4)); });
}
if (equal(e_106332, TX(2965))) {
{
(void)({ const Value t268815 = p_106333; ({ const Value t268816[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1636)}; invoke(t268815, NM(126), SITE(177415), t268816, uint32_t(5)); }); });
(void)({ const Value t268817 = p_106333; ({ const Value t268818[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7076)}; invoke(t268817, NM(126), SITE(177416), t268818, uint32_t(5)); }); });
(void)({ const Value t268819 = p_106333; ({ const Value t268820[] = {TX(17815), Value(7.1), Value(0.89), Value(0.07), TX(17302)}; invoke(t268819, NM(122), SITE(177417), t268820, uint32_t(5)); }); });
}
}
return undefined;
}
// live 170225
Value w20442(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106332 = c.fn->held_()[0];  Value p_106337 = c[0]; Value t_106338 = c[1]; Value q3_106339 = c[2]; 
Value run9_106340 = ({ const Value t268821 = q3_106339; ({ const Value t268822[] = {TX(2525)}; invoke(t268821, NM(2303), SITE(177418), t268822, uint32_t(1)); }); });
if (less(run9_106340, Value(0.0), 3)) {
{
double x_106341 = (truthy(get(q3_106339, NM(523), SITE(177419))) ? 4.9 : ((11.0 * num(({ const Value t268823[] = {Value((num(run9_106340) / 2.6))}; call(G.clamp51_5469, undefined, t268823, uint32_t(1)); }))) - 2.0));
(void)({ const Value t268824[] = {p_106337, made(SHAPE(1043), {Value(6.0), Value(2.0)}), Value(x_106341), Value(1.0), made(SHAPE(2819), {Value((x_106341 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5427, undefined, t268824, uint32_t(6)); });
(void)({ const Value t268825 = p_106337; ({ const Value t268826[] = {Value((x_106341 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t268825, NM(314), SITE(177420), t268826, uint32_t(6)); }); });
}
}
if (equal(e_106332, TX(2963))) {
{
(void)({ const Value t268827 = q3_106339; ({ const Value t268828[] = {p_106337, t_106338, TX(2453), Value(5.0), made(SHAPE(1038), {TX(731), Value(1.0)})}; invoke(t268827, NM(1977), SITE(177421), t268828, uint32_t(5)); }); });
(void)({ const Value t268829 = q3_106339; ({ const Value t268830[] = {p_106337, t_106338, TX(2452), Value(5.75), made(SHAPE(1606), {Value((-1.0)), TX(674), TX(623)})}; invoke(t268829, NM(1977), SITE(177422), t268830, uint32_t(5)); }); });
(void)({ const Value t268831 = q3_106339; ({ const Value t268832[] = {p_106337, t_106338, TX(14362), Value(6.45), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268831, NM(1977), SITE(177423), t268832, uint32_t(5)); }); });
(void)({ const Value t268833 = q3_106339; ({ const Value t268834[] = {p_106337, t_106338, TX(15043), Value(1.3), made(SHAPE(551), {TX(762)})}; invoke(t268833, NM(1977), SITE(177424), t268834, uint32_t(5)); }); });
}
} else {
if (equal(e_106332, TX(2397))) {
{
(void)({ const Value t268835 = p_106337; ({ const Value t268836[] = {Value(5.2), Value(0.0), Value(function(w20443, "", 1, {}, 2))}; invoke(t268835, NM(431), SITE(177425), t268836, uint32_t(3)); }); });
(void)({ const Value t268837 = q3_106339; ({ const Value t268838[] = {p_106337, t_106338, TX(2453), Value(4.98), made(SHAPE(2820), {Value(1.0), TX(1009), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268837, NM(1977), SITE(177426), t268838, uint32_t(5)); }); });
(void)({ const Value t268839 = q3_106339; ({ const Value t268840[] = {p_106337, t_106338, TX(2776), Value(5.4), made(SHAPE(2821), {Value(1.0), TX(866), Value(1.0)})}; invoke(t268839, NM(1977), SITE(177427), t268840, uint32_t(5)); }); });
(void)({ const Value t268841 = q3_106339; ({ const Value t268842[] = {p_106337, t_106338, TX(2452), Value(6.45), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268841, NM(1977), SITE(177428), t268842, uint32_t(5)); }); });
(void)({ const Value t268843 = q3_106339; ({ const Value t268844[] = {p_106337, t_106338, TX(14362), Value(7.1), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268843, NM(1977), SITE(177429), t268844, uint32_t(5)); }); });
}
} else {
{
if (equal(e_106332, TX(2964))) {
(void)({ const Value t268845 = q3_106339; ({ const Value t268846[] = {p_106337, t_106338, TX(2453), Value(4.4), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t268845, NM(1977), SITE(177430), t268846, uint32_t(5)); }); });
}
(void)({ const Value t268847[] = {p_106337, G.BERTS_5508, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14362), ({ Obj* t268848 = object(2); t268848->put(NM(122), t_106338); copyInto(t268848, (truthy(({ const Value t268849 = q3_106339; ({ const Value t268850[] = {TX(14362), t_106338}; invoke(t268849, NM(2286), SITE(177431), t268850, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268848}; })}), listed({Value(0.8), TX(2452), ({ Obj* t268851 = object(2); t268851->put(NM(122), t_106338); copyInto(t268851, (truthy(({ const Value t268852 = q3_106339; ({ const Value t268853[] = {TX(2452), t_106338}; invoke(t268852, NM(2286), SITE(177432), t268853, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268851}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5496, undefined, t268847, uint32_t(6)); });
}
}
}
(void)({ const Value t268854 = q3_106339; ({ const Value t268855[] = {p_106337, t_106338, TX(2451), Value(2.95), made(SHAPE(551), {TX(762)})}; invoke(t268854, NM(1977), SITE(177433), t268855, uint32_t(5)); }); });
(void)({ const Value t268856 = q3_106339; ({ const Value t268857[] = {p_106337, t_106338, TX(2960), Value(3.75), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268856, NM(1977), SITE(177434), t268857, uint32_t(5)); }); });
(void)({ const Value t268858 = q3_106339; ({ const Value t268859[] = {p_106337, t_106338, TX(14385), Value(0.55), made(SHAPE(551), {TX(941)})}; invoke(t268858, NM(1977), SITE(177435), t268859, uint32_t(5)); }); });
return undefined;
}
// card 171532
Value w20685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107104 = c[0]; 
Value h4_107105 = get(self, NM(182), SITE(178511));
if (truthy(get(t_107104, NM(1947), SITE(178512)))) {
return glue({TX(18070), get(t_107104, NM(49), SITE(178513)), TX(18071), ({ const Value t270770[] = {get(t_107104, NM(1939), SITE(178514))}; call(h4_107105, undefined, t270770, uint32_t(1)); }), TX(18072)});
}
return glue({TX(18073), get(t_107104, NM(49), SITE(178515)), TX(18071), ({ const Value t270771[] = {get(t_107104, NM(1939), SITE(178516))}; call(h4_107105, undefined, t270771, uint32_t(1)); }), TX(14317), ({ const Value t270772[] = {get(t_107104, NM(2009), SITE(178517))}; call(h4_107105, undefined, t270772, uint32_t(1)); }), TX(18074), get(t_107104, NM(49), SITE(178518)), TX(18075)});
}
// all 171603
Value w20696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_107122 = 0.0;
(void)({ const bool t270890 = true; set(self, NM(1194), Value(t270890), SITE(178648)); t270890; });
while (truthy(({ const Value t270892 = lengthOf(get(self, NM(246), SITE(178649)), SITE(178650)); !truthy(t270892) ? t270892 : Value((({ const double t270891 = n3_107122; n3_107122 = (t270891 + 1.0); t270891; }) < 60.0)); }))) {
{
Value told5_107123 = get(self, NM(2340), SITE(178651));
(void)({ const Value t270893 = self; invoke(t270893, NM(494), SITE(178652), nullptr, uint32_t(0)); });
if (!equal(told5_107123, get(self, NM(2340), SITE(178653)))) {
break;
}
}
}
(void)({ const bool t270894 = false; set(self, NM(1194), Value(t270894), SITE(178654)); t270894; });
(void)({ Value t270896; t270896 = ({ const Value t270897 = get(get(self, NM(3527), SITE(178655)), NM(2158), SITE(178656)); if (t270897.none()) goto L270895; invoke(t270897, NM(944), SITE(178657), nullptr, uint32_t(0)); }); L270895: t270896; });
return undefined;
}
// function 171746
Value w20725(const Call& c) { (void)c;      
return Value(0.0);
}
// scene 171774
Value w20730(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107166 = c[0]; 
return ({ const Value t271098 = G.tale_4872; ({ const Value t271099[] = {get(self, NM(77), SITE(178866)), id_107166}; invoke(t271098, NM(1989), SITE(178867), t271099, uint32_t(2)); }); });
}
// function 171959
Value w20758(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t271426 = self; ({ const Value t271427[] = {Value(true)}; invoke(t271426, NM(307), SITE(179226), t271427, uint32_t(1)); }); });
}
// function 172236
Value w20827(const Call& c) { (void)c;   const Value enter2_107364 = c.fn->held_()[0];  Value c2_107367 = c[0]; 
return Value(!equal(c2_107367, enter2_107364));
}
// function 172345
Value w20877(const Call& c) { (void)c;     Value c2_107489 = c[0]; 
return get(c2_107489, NM(1962), SITE(180223));
}
// load 172434
Value w20915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_107551 = c[0]; 
Value x_107552 = ({ const Value t272626 = self; invoke(t272626, NM(100), SITE(180488), nullptr, uint32_t(0)); });
return (truthy(x_107552) ? ({ const Value t272627 = get(self, NM(167), SITE(180489)); ({ const Value t272628[] = {x_107552, ({ Arr* t272629 = array(1); spread(t272629, people9_107551); Value{t272629}; })}; invoke(t272627, NM(570), SITE(180490), t272628, uint32_t(2)); }); }) : ({ const Value t272630 = global(NM(2950), SITE(180491)); ({ const Value t272631[] = {Value(false)}; invoke(t272630, NM(2951), SITE(180492), t272631, uint32_t(1)); }); }));
}
// auto2 173849
Value w21074(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t273642; t273642 = ({ const Value t273643 = get(G.S36_5584, NM(930), SITE(181458)); if (t273643.none()) goto L273641; get(t273643, NM(927), SITE(181459)); }); L273641: t273642; }))));
}
// sound 174253
Value w21163(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t274077[] = {TX(994), TX(18491), call(G.ears3_5751, undefined, nullptr, uint32_t(0)), get(G.S36_5584, NM(726), SITE(181921))}; call(G.ask_5792, undefined, t274077, uint32_t(4)); }), ({ const Value t274078[] = {TX(4988), TX(18657), get(G.S36_5584, NM(2330), SITE(181922)), Value(1.4)}; call(G.slide3_5796, undefined, t274078, uint32_t(4)); }), ({ const Value t274081 = ({ const Value t274079 = listed({listed({TX(1351), TX(18658)}), listed({TX(2971), TX(18648)}), listed({TX(2787), TX(18659)}), listed({TX(3094), TX(18660)}), listed({TX(2630), TX(18661)}), listed({TX(797), TX(18662)}), listed({TX(2802), TX(18663)}), listed({TX(18664), TX(18665)}), listed({TX(4593), TX(18666)}), listed({TX(13992), TX(18667)}), listed({TX(175), TX(18668)}), listed({TX(315), TX(18669)}), listed({TX(744), TX(18670)}), listed({TX(3782), TX(18671)}), listed({TX(18672), TX(18673)}), listed({TX(1136), TX(18674)})}); ({ const Value t274080[] = {Value(function(w21164, "", 1, {}, 2))}; invoke(t274079, NM(16), SITE(181923), t274080, uint32_t(1)); }); }); ({ const Value t274082[] = {TX(2)}; invoke(t274081, NM(17), SITE(181924), t274082, uint32_t(1)); }); }), ({ const Value t274083[] = {TX(18675), TX(18676), listed({TX(18631), TX(18677)}), get(G.S36_5584, NM(2336), SITE(181925)), TX(18678)}; call(G.ask_5792, undefined, t274083, uint32_t(5)); }), call(G.talks_5794, undefined, nullptr, uint32_t(0))});
}
// function 175827
Value w21389(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t275110 = G.tour_5829; invoke(t275110, NM(508), SITE(182870), nullptr, uint32_t(0)); });
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f47, "townfolk.js:56 dressed"},
{(const void*)f86, "leafwork.js:17 stem2"},
{(const void*)f241, "alpsview.js:27 done2"},
{(const void*)f242, "alpsview.js:105 ride"},
{(const void*)w349, "road.js:146 function"},
{(const void*)f476, "roadcars.js:75 line8"},
{(const void*)f479, "roadcars.js:91 drawVehicle"},
{(const void*)w583, "figure.js:209 ext"},
{(const void*)w585, "figure.js:210 shovel"},
{(const void*)w673, "fauna.js:188 function"},
{(const void*)w816, "roadstop.js:37 lines"},
{(const void*)f839, "restplace.js:18 restBack"}, {(const void*)w839, "restplace.js:18 restBack"},
{(const void*)w855, "restplace.js:38 function"},
{(const void*)w875, "restplace.js:50 function"},
{(const void*)g936, "stationlocal.js:70 function"}, {(const void*)w936, "stationlocal.js:70 function"},
{(const void*)g1025, "stationlocal.js:124 function"}, {(const void*)w1025, "stationlocal.js:124 function"},
{(const void*)w1059, "stationlocal.js:147 function"},
{(const void*)g1070, "stationlocal.js:155 function"}, {(const void*)w1070, "stationlocal.js:155 function"},
{(const void*)w1081, "stationlocal.js:160 function"},
{(const void*)w1109, "stationwild.js:17 function"},
{(const void*)w1173, "stationwild.js:45 function"},
{(const void*)w1232, "stationwild.js:64 function"},
{(const void*)w1270, "stationrest.js:54 function"},
{(const void*)g1301, "stationrest.js:66 function"}, {(const void*)w1301, "stationrest.js:66 function"},
{(const void*)g1304, "stationrest.js:68 function"}, {(const void*)w1304, "stationrest.js:68 function"},
{(const void*)w1532, "carforms.js:385 function"},
{(const void*)w1597, "carart.js:1236 bezierCurveTo"},
{(const void*)w1616, "carart.js:1297 function"},
{(const void*)f1730, "clouds.js:193 alone"},
{(const void*)w1747, "weather.js:199 function"},
{(const void*)w1765, "weatherview.js:22 function"},
{(const void*)f1787, "outside.js:15 drawOut"},
{(const void*)w1804, "roadcut.js:26 function"},
{(const void*)w1815, "roadcut.js:44 function"},
{(const void*)f1842, "roadpaint.js:17 put6"},
{(const void*)f1858, "roadpaint.js:40 slabs"},
{(const void*)f2010, "roadview.js:349 to"},
{(const void*)f2023, "roadview.js:369 dim12"},
{(const void*)w2034, "roadview.js:394 function"},
{(const void*)f2097, "roadview.js:509 folk3"}, {(const void*)w2097, "roadview.js:509 folk3"},
{(const void*)f2161, "roadview.js:641 board9"}, {(const void*)w2161, "roadview.js:641 board9"},
{(const void*)w2363, "alpsvillage.js:34 function"},
{(const void*)f2372, "alpsland.js:45 dim12"}, {(const void*)w2372, "alpsland.js:45 dim12"},
{(const void*)w2417, "nevadaview.js:112 function"},
{(const void*)w2532, "nevadaland.js:169 function"},
{(const void*)f2589, "nevadacity.js:160 g"},
{(const void*)f2603, "africahouses.js:31 kraalRing"},
{(const void*)f2698, "africamarket.js:90 mat5"}, {(const void*)w2698, "africamarket.js:90 mat5"},
{(const void*)f2713, "asiaview.js:95 tower3"},
{(const void*)f2765, "asiaview.js:167 H6"},
{(const void*)f2774, "asiaview.js:387 at14"},
{(const void*)f2794, "asiaplaces.js:58 h4"},
{(const void*)w2824, "asiaplaces.js:125 function"},
{(const void*)f3071, "mooncity.js:63 t"}, {(const void*)w3071, "mooncity.js:63 t"},
{(const void*)f3079, "mooncity.js:79 r"},
{(const void*)f3152, "mooncity.js:147 rockAt"},
{(const void*)w3188, "mooncity.js:193 function"},
{(const void*)f3213, "mooncity.js:231 edge4"},
{(const void*)w3229, "mooncity.js:247 css"},
{(const void*)f3381, "japankit.js:128 paint4"},
{(const void*)w3397, "japankit.js:158 function"},
{(const void*)f3413, "japankit.js:183 mist3"},
{(const void*)w3466, "japantokyo.js:135 function"},
{(const void*)f3585, "japansights.js:52 templehall"}, {(const void*)w3585, "japansights.js:52 templehall"},
{(const void*)w3676, "coarse.js:52 function"},
{(const void*)w3754, "borewall.js:37 function"},
{(const void*)f3757, "borewall.js:41 g"},
{(const void*)f3940, "form3.js:68 clear2"},
{(const void*)w3974, "form3.js:145 function"},
{(const void*)f4183, "meet.js:67 handmade"},
{(const void*)f4384, "solid.js:23 out10"},
{(const void*)w4445, "solid.js:69 f3"},
{(const void*)f4454, "solid.js:74 fore2"},
{(const void*)w4501, "solid.js:101 function"},
{(const void*)w4533, "solid.js:137 function"},
{(const void*)w4600, "traffic.js:380 function"},
{(const void*)w4656, "moonview.js:38 function"},
{(const void*)w4697, "fork.js:14 function"},
{(const void*)f4700, "fork.js:14 on13"},
{(const void*)w4721, "crash.js:129 function"},
{(const void*)w4823, "builder.js:66 function"},
{(const void*)w4839, "builder.js:111 function"},
{(const void*)f4989, "career.js:256 on13"},
{(const void*)f5002, "career.js:322 age"},
{(const void*)w5082, "career.js:690 function"},
{(const void*)f5129, "career.js:795 crash"},
{(const void*)w5181, "career.js:923 function"},
{(const void*)w5231, "shopyard.js:7 function"},
{(const void*)w5262, "shoprudy.js:34 function"},
{(const void*)w5268, "shoprudy.js:37 function"},
{(const void*)f5322, "shopway.js:5 man"}, {(const void*)w5322, "shopway.js:5 man"},
{(const void*)w5418, "shopollie.js:132 function"},
{(const void*)w5448, "shopdrive.js:36 function"},
{(const void*)w5536, "shophome.js:70 function"},
{(const void*)w5605, "shopshed.js:166 function"},
{(const void*)w5823, "shopacts.js:96 at"},
{(const void*)w5853, "shopacts.js:162 function"},
{(const void*)f5854, "shopacts.js:174 build8"},
{(const void*)w5884, "shopdeal.js:26 function"},
{(const void*)w6110, "clocks.js:1 LEAST"},
{(const void*)w6191, "draw.js:170 berth"},
{(const void*)w6284, "dials2.js:57 live"},
{(const void*)w6303, "dials2.js:105 back"},
{(const void*)f6317, "dials2.js:152 cut3"},
{(const void*)w6329, "dials2.js:183 function"},
{(const void*)w6370, "dials2.js:293 max"},
{(const void*)w6440, "swaps.js:8 bodyOf"},
{(const void*)w6445, "swaps.js:420 doomOf"},
{(const void*)w6625, "dials.js:370 live"},
{(const void*)w6670, "dials.js:421 T"},
{(const void*)w6675, "dials.js:424 back"},
{(const void*)w6691, "dials.js:442 back"},
{(const void*)w6752, "dials.js:585 bed3"},
{(const void*)w6758, "clocks.js:7 css"},
{(const void*)w6902, "report.js:17 function"},
{(const void*)w6926, "report.js:45 send"},
{(const void*)w6959, "noise.js:2 S2"},
{(const void*)w7068, "many.js:27 function"},
{(const void*)w7140, "water.js:86 near"},
{(const void*)w7155, "germanyview.js:6 box"},
{(const void*)w7214, "germanchurches.js:23 draw"},
{(const void*)w7259, "germanydom.js:52 people"},
{(const void*)w7307, "alpsview.js:41 function"},
{(const void*)w7369, "alpsview.js:138 snowman"},
{(const void*)w7380, "alpsview.js:148 skiers"},
{(const void*)w7446, "germanysights.js:99 function"},
{(const void*)w7520, "germanyland.js:50 hall"},
{(const void*)w7664, "germanylittles.js:122 bordertower"},
{(const void*)w7667, "europe.js:14 function"},
{(const void*)w7792, "roadfast.js:49 function"},
{(const void*)w7917, "roadhand.js:11 function"},
{(const void*)w7930, "roadhand.js:37 plan"},
{(const void*)w7932, "roadhand.js:40 strip"},
{(const void*)w8003, "traffic.js:59 walls"},
{(const void*)w8075, "figure.js:45 drive"},
{(const void*)w8133, "figure.js:103 catch"},
{(const void*)w8155, "figure.js:126 gun"},
{(const void*)w8156, "figure.js:127 gunup"},
{(const void*)w8158, "figure.js:129 overone"},
{(const void*)w8303, "moonsuit.js:16 DRESS"},
{(const void*)w8354, "roadstop.js:80 front"},
{(const void*)w8356, "roadstop.js:92 roofTop"},
{(const void*)w8462, "stationrest.js:25 seats"},
{(const void*)w8463, "stationrest.js:28 meal"},
{(const void*)g8498, "stationplays.js:80 function"}, {(const void*)w8498, "stationplays.js:80 function"},
{(const void*)w8615, "stationlife.js:75 who"},
{(const void*)f8653, "stationlife.js:114 shut3"},
{(const void*)w8702, "stationlife.js:177 function"},
{(const void*)w8739, "stationlife.js:221 alone"},
{(const void*)w8824, "stationlife.js:266 ice"},
{(const void*)w8847, "africabeasts.js:10 function"},
{(const void*)w8935, "carvents.js:37 function"},
{(const void*)w8938, "carvents.js:42 function"},
{(const void*)w8975, "carart.js:1320 function"},
{(const void*)w8982, "carart.js:1330 rubyOf"},
{(const void*)w9037, "shopthings.js:1 SIZE"},
{(const void*)w9046, "shopthings.js:1 caliper"},
{(const void*)w9145, "roadage.js:91 throwN"},
{(const void*)w9205, "cloudpaint.js:24 dice3"},
{(const void*)w9285, "clouds.js:143 function"},
{(const void*)w9310, "weather.js:82 function"},
{(const void*)w9432, "weatherview.js:52 veilOver"},
{(const void*)w9458, "weatherview.js:91 function"},
{(const void*)w9463, "weatherview.js:108 function"},
{(const void*)f9474, "weatherview.js:144 wide4"},
{(const void*)w9613, "shopwrecks.js:71 warbird"},
{(const void*)w9646, "shopwrecks.js:118 packed"},
{(const void*)w9833, "alpssights.js:46 cograil"},
{(const void*)w9901, "alpsvillage.js:32 hex4"},
{(const void*)w9949, "alpsland.js:25 share"},
{(const void*)w9998, "alpsregions.js:41 function"},
{(const void*)w10008, "alpslittles.js:5 umbrella2"},
{(const void*)f10097, "nevadaview.js:11 X"}, {(const void*)w10097, "nevadaview.js:11 X"},
{(const void*)w10147, "nevadaview.js:163 function"},
{(const void*)w10156, "nevadaview.js:198 solar"},
{(const void*)w10276, "nevadaland.js:27 aspen"},
{(const void*)w10292, "nevadaland.js:77 function"},
{(const void*)w10356, "nevadacanyon.js:21 river"},
{(const void*)w10526, "nevadalittles.js:10 byWater"},
{(const void*)f10698, "nevadacity.js:48 w"},
{(const void*)w10745, "nevada.js:7 plain2"},
{(const void*)f10955, "africaview.js:19 arm3"},
{(const void*)w11024, "africaview.js:82 green"},
{(const void*)w11080, "africamarket.js:13 function"},
{(const void*)w11175, "asiaview.js:50 taro"},
{(const void*)w11192, "asiaview.js:106 towering"},
{(const void*)w11222, "asiaview.js:252 function"},
{(const void*)w11224, "asiaview.js:256 nets"},
{(const void*)w11403, "asiaplaces.js:233 berrystall"},
{(const void*)w11420, "asiaplaces.js:260 B4"},
{(const void*)w11487, "africaplaces.js:164 claymosque"},
{(const void*)w11512, "africaplaces.js:190 woolstore"},
{(const void*)w11573, "africa.js:32 harvest"},
{(const void*)w11621, "asiabazaar.js:10 table7"},
{(const void*)w11638, "asiabazaar.js:25 function"},
{(const void*)w11670, "asiabazaar.js:61 tree2"},
{(const void*)w11774, "floridaview.js:114 function"},
{(const void*)w11789, "floridaview.js:154 bannerplane"},
{(const void*)w11908, "floridaview.js:293 roosters"},
{(const void*)w11994, "floridaplaces.js:179 function"},
{(const void*)w12074, "floridaplaces.js:256 canoes"},
{(const void*)w12105, "floridaplaces.js:292 function"},
{(const void*)w12226, "moonplace.js:10 under"},
{(const void*)f12287, "moonstamp.js:66 W8"},
{(const void*)w12299, "moonstamp.js:80 basalt"},
{(const void*)w12354, "moontown.js:71 flight2"},
{(const void*)w12493, "moonlockview.js:21 stage"},
{(const void*)w12504, "moonlockview.js:34 panelAt"},
{(const void*)w12523, "moonlockview.js:122 lockHull"},
{(const void*)f12576, "moonstation.js:66 H6"}, {(const void*)w12576, "moonstation.js:66 H6"},
{(const void*)w12648, "dreamview.js:146 oldrover"},
{(const void*)w12677, "dream.js:21 species"},
{(const void*)w12725, "japankit.js:71 chigi"},
{(const void*)w12734, "japankit.js:85 curtain"},
{(const void*)w12753, "japankit.js:105 function"},
{(const void*)w12931, "japanplaces.js:98 function"},
{(const void*)w12993, "japanlittles.js:75 crows"},
{(const void*)w13015, "japanlittles.js:95 streetsign"},
{(const void*)w13042, "japanlittles.js:123 catsharbour"},
{(const void*)w13126, "japan.js:43 snow"},
{(const void*)w13127, "japan.js:47 species"},
{(const void*)w13137, "japan.js:86 species"},
{(const void*)w13144, "japan.js:130 function"},
{(const void*)w13290, "sites.js:16 function"},
{(const void*)w13295, "sites.js:23 face"},
{(const void*)w13308, "sites.js:40 wheels"},
{(const void*)w13476, "backs.js:6 nevada"},
{(const void*)w13676, "moon.js:155 crane"},
{(const void*)w13689, "moon.js:157 function"},
{(const void*)w13712, "moon.js:161 o"},
{(const void*)w13777, "moon.js:233 gather"},
{(const void*)w13795, "form3.js:7 area4"},
{(const void*)w13824, "form3.js:101 function"},
{(const void*)w13971, "scene.js:63 function"},
{(const void*)w13973, "scene.js:72 sheet"},
{(const void*)w14040, "scene.js:124 function"},
{(const void*)f14119, "scene.js:190 W8"},
{(const void*)w14153, "scene.js:237 function"},
{(const void*)w14247, "sky.js:50 move"},
{(const void*)w14317, "traffic.js:10 ov"},
{(const void*)w14423, "traffic.js:249 back"},
{(const void*)w14442, "traffic.js:272 lid"},
{(const void*)w14485, "traffic.js:342 tape"},
{(const void*)w14542, "traffic.js:443 ustape"},
{(const void*)w14564, "traffic.js:475 back"},
{(const void*)w14599, "traffic.js:539 lid2"},
{(const void*)w14750, "eight.js:439 draw"},
{(const void*)f14783, "young.js:7 D9"},
{(const void*)w14880, "young.js:691 rear"},
{(const void*)w15039, "tells.js:5 oil"},
{(const void*)w15188, "hoods.js:23 box8"},
{(const void*)f15230, "hoods.js:87 at14"},
{(const void*)w15284, "out.js:29 function"},
{(const void*)w15289, "out.js:31 function"},
{(const void*)w15482, "sunmap.js:22 function"},
{(const void*)w15575, "view.js:22 shine"},
{(const void*)w15676, "room.js:34 function"},
{(const void*)f15949, "scene.js:259 r"},
{(const void*)w16005, "scene.js:484 canopy"},
{(const void*)f16059, "scene.js:657 Y"},
{(const void*)f16136, "ride.js:46 X"},
{(const void*)w16197, "carbook.js:13 th"},
{(const void*)w16354, "crowd.js:210 maybe"},
{(const void*)w16376, "crowd.js:241 function"},
{(const void*)w16387, "crowd.js:256 function"},
{(const void*)w16403, "crowd.js:278 function"},
{(const void*)w16488, "surroundlife.js:78 function"},
{(const void*)w16532, "surroundlife.js:125 function"},
{(const void*)w16543, "surroundlife.js:136 function"},
{(const void*)w16640, "surroundlife.js:211 function"},
{(const void*)w16683, "surround.js:73 function"},
{(const void*)w16706, "surround.js:97 function"},
{(const void*)w16730, "surround.js:122 function"},
{(const void*)w16760, "surround.js:154 function"},
{(const void*)w16874, "station.js:37 sounding"},
{(const void*)w16930, "station.js:144 start"},
{(const void*)w16962, "station.js:206 function"},
{(const void*)w16984, "radio.js:18 db3"},
{(const void*)w16991, "radio.js:31 turn"},
{(const void*)w17061, "announcer.js:78 function"},
{(const void*)w17074, "announcer.js:86 busy"},
{(const void*)w17103, "announcer.js:112 function"},
{(const void*)w17147, "stage.js:75 function"},
{(const void*)w17258, "venue.js:119 function"},
{(const void*)w17262, "venue.js:120 place"},
{(const void*)w17288, "venue.js:155 skin"},
{(const void*)f17334, "roaddock.js:47 eye4"},
{(const void*)w17350, "roadaid.js:64 step"},
{(const void*)w17382, "tour.js:51 watch"},
{(const void*)w17437, "tour.js:180 car"},
{(const void*)f17494, "hello.js:30 X"},
{(const void*)w17585, "story.js:82 none"},
{(const void*)w17661, "story.js:228 tease"},
{(const void*)w17706, "story.js:295 log"},
{(const void*)w17720, "story.js:320 act"},
{(const void*)w17853, "career.js:24 say2"},
{(const void*)w17894, "career.js:202 has7"},
{(const void*)w17948, "career.js:298 useHorns2"},
{(const void*)w18041, "career.js:490 function"},
{(const void*)w18227, "career.js:687 function"},
{(const void*)w18482, "careerrun.js:104 slip"},
{(const void*)w18653, "shopollie.js:1 stove"},
{(const void*)w18774, "shopollie.js:177 function"},
{(const void*)w19021, "shophome.js:137 at"},
{(const void*)w19256, "shoplife.js:30 function"},
{(const void*)w19293, "shoplife.js:41 function"},
{(const void*)w19347, "shopvoice.js:28 echoOf"},
{(const void*)w19374, "shopsound.js:18 function"},
{(const void*)w19448, "shop.js:51 ctx"},
{(const void*)w19462, "shop.js:59 function"},
{(const void*)w19510, "shop.js:108 smoke"},
{(const void*)w19514, "shop.js:112 function"},
{(const void*)w19558, "shopview.js:40 function"},
{(const void*)f19572, "shopdeal.js:16 has9"},
{(const void*)w19645, "shopbig.js:60 function"},
{(const void*)w19897, "firstevening.js:187 function"},
{(const void*)w19972, "lastweek.js:10 cell2"},
{(const void*)w19981, "lastweek.js:48 cross"},
{(const void*)w20085, "weekcard.js:104 heardpump"},
{(const void*)w20132, "weekcard.js:135 function"},
{(const void*)w20200, "weekcard.js:182 live"},
{(const void*)w20300, "storyart.js:66 under10"},
{(const void*)w20342, "storyart.js:94 function"},
{(const void*)w20441, "storyart.js:140 back"},
{(const void*)w20442, "storyart.js:141 live"},
{(const void*)w20685, "storyview.js:35 card"},
{(const void*)w20696, "storyview.js:54 all"},
{(const void*)w20725, "careerview.js:69 function"},
{(const void*)w20730, "careerview.js:71 scene"},
{(const void*)w20758, "careerview.js:107 function"},
{(const void*)w20827, "careerview.js:193 function"},
{(const void*)w20877, "careerview.js:250 function"},
{(const void*)w20915, "storyvoice.js:17 load"},
{(const void*)w21074, "main.js:295 auto2"},
{(const void*)w21163, "main.js:374 sound"},
{(const void*)w21389, "main.js:662 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
