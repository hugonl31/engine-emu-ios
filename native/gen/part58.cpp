#include "game.hpp"
// function 8523
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t148 = listOf(c[0]); Value k_7098 = element(t148, 0.0); Value p_7099 = element(t148, 1.0); 
return ({ const bool t149 = (less(p_7099, Value(0.0), 1) && less(p_7099, Value(1.0), 0)); !t149 ? Value(t149) : element(G.SHAPES_231, k_7098); });
}
// dim 10463
Value w139(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_7916 = c.fn->held_()[1]; const Value L3_7918 = c.fn->held_()[2]; const Value c2_7915 = c.fn->held_()[3];  Value l_7976 = c[0]; Value t1246 = c[1]; if (t1246.undef()) t1246 = Value(0.2); Value a2_7977 = t1246; 
(void)({ const Value t1247 = P14_7933->v; ({ const Value t1248[] = {l_7976}; invoke(t1247, NM(244), SITE(828), t1248, uint32_t(1)); }); });
(void)({ const Value t1250 = ({ const Value t1249[] = {G.BLACK2_393, Value((num(a2_7977) * (0.45 + (0.55 * num(get(L3_7918, NM(263), SITE(829)))))))}; call(css12_7916, undefined, t1249, uint32_t(2)); }); set(c2_7915, NM(25), t1250, SITE(830)); t1250; });
(void)({ const Value t1251 = c2_7915; invoke(t1251, NM(161), SITE(831), nullptr, uint32_t(0)); });
return undefined;
}
// long 10493
Value w143(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8001 = c[0]; Value b_8002 = c[1]; Value w_8003 = c[2]; Value h4_8004 = c[3]; Value rise_8005 = c[4]; Value wall4_8006 = c[5]; Value roof4_8007 = c[6]; Value t1287 = c[7]; if (t1287.undef()) t1287 = Value(0.0); Value hip_8008 = t1287; Value t1288 = c[8]; if (t1288.undef()) t1288 = Value(0.5); Value ov3_8009 = t1288; 
(void)({ const Value t1289 = P14_7933->v; ({ const Value t1290[] = {a2_8001, b_8002, w_8003, h4_8004, wall4_8006}; invoke(t1289, NM(82), SITE(844), t1290, uint32_t(5)); }); });
(void)({ const Value t1291 = P14_7933->v; ({ const Value t1292[] = {listed({listed({Value((num(a2_8001) - num(ov3_8009))), Value((num(add(b_8002, h4_8004)) - 0.2))}), listed({add(Value((num(a2_8001) - (num(ov3_8009) * 0.4))), hip_8008), add(add(b_8002, h4_8004), rise_8005)}), listed({Value((num(({ Value t1293 = add(a2_8001, w_8003); add(t1293, Value((num(ov3_8009) * 0.4))); })) - num(hip_8008))), add(add(b_8002, h4_8004), rise_8005)}), listed({add(add(a2_8001, w_8003), ov3_8009), Value((num(add(b_8002, h4_8004)) - 0.2))})}), ({ const Value t1294 = P14_7933->v; ({ const Value t1295[] = {roof4_8007}; invoke(t1294, NM(249), SITE(845), t1295, uint32_t(1)); }); })}; invoke(t1291, NM(245), SITE(846), t1292, uint32_t(2)); }); });
return undefined;
}
// function 10557
Value w151(const Call& c) { (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value r_8064 = c.fn->held_()[1]; const Value css12_7916 = c.fn->held_()[2]; const Value q2_8065 = c.fn->held_()[3];  Value g_8074 = c[0]; Value e_8075 = c[1]; 
(void)({ const Value t1395 = c2_7915; invoke(t1395, NM(159), SITE(892), nullptr, uint32_t(0)); });
{ double k_8076 = 0.0;
for (; ({ double t1397 = k_8076; less(Value(t1397), lengthOf(g_8074, SITE(893)), 0); }); (void)(k_8076 = (k_8076 + 2.0))) {
(void)({ const Value t1398 = c2_7915; ({ const Value t1399[] = {element(g_8074, k_8076), element(g_8074, (k_8076 + 1.0)), r_8064, r_8064}; invoke(t1398, NM(214), SITE(894), t1399, uint32_t(4)); }); });
} }
(void)({ const Value t1401 = ({ const Value t1400[] = {q2_8065, Value((num(e_8075) / 20.0))}; call(css12_7916, undefined, t1400, uint32_t(2)); }); set(c2_7915, NM(25), t1401, SITE(895)); t1401; });
(void)({ const Value t1402 = c2_7915; invoke(t1402, NM(161), SITE(896), nullptr, uint32_t(0)); });
return undefined;
}
// ride 13984
Value f242(Value K_8932, Value i_8933, Value T4_8934, double chair3_8935) { Globals& G = *now_; 
const Value t3217 = K_8932; needObject(t3217); Value c2_8936 = get(t3217, NM(128), SITE(2051)); Value css12_8937 = get(t3217, NM(233), SITE(2052)); Value L3_8938 = get(t3217, NM(171), SITE(2053)); const Value t3218 = T4_8934; needObject(t3218); Value m3_8939 = get(t3218, NM(235), SITE(2054)); Value X_8940 = get(t3218, NM(83), SITE(2055)); Value y_8941 = get(t3218, NM(8), SITE(2056)); Value r_8942 = get(t3218, NM(126), SITE(2057)); double d_8943 = (less(({ const Value t3219[] = {Value(1.0)}; call(r_8942, undefined, t3219, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_8944 = 5.0; double W8_8945 = 430.0; double H6_8946 = (95.0 + (55.0 * num(({ const Value t3220[] = {Value(2.0)}; call(r_8942, undefined, t3220, uint32_t(1)); })))); bool stop2_8948 = less(get(L3_8938, NM(352), SITE(2058)), Value((-4.0)), 0); Value ti_8949 = ({ const Value t3221 = K_8932; ({ const Value t3222[] = {TX(120), Value((stop2_8948 ? 0.0 : 1.0))}; invoke(t3221, NM(363), SITE(2059), t3222, uint32_t(2)); }); });
Value base10_8952 = ({ const Value t3223 = K_8932; ({ const Value t3224[] = {Value((num(({ const Value t3225 = get(K_8932, NM(78), SITE(2060)); ({ const Value t3226[] = {get(i_8933, NM(77), SITE(2061)), get(i_8933, NM(108), SITE(2062))}; invoke(t3225, NM(53), SITE(2063), t3226, uint32_t(2)); }); })) - 14.0)), get(i_8933, NM(108), SITE(2064))}; invoke(t3223, NM(297), SITE(2065), t3224, uint32_t(2)); }); });
(void)({ const Value t3227 = c2_8936; invoke(t3227, NM(159), SITE(2066), nullptr, uint32_t(0)); });
(void)f245((-0.02), 2.5, Value(function(w246, "", 0, {}, 2)), c2_8936, X_8940, d_8943, W8_8945, m3_8939, y_8941, H6_8946, i_8933);
(void)({ const Value t3228 = c2_8936; ({ const Value t3229[] = {add(X_8940, Value((((d_8943 * W8_8945) * 2.5) * num(m3_8939)))), base10_8952}; invoke(t3228, NM(165), SITE(2067), t3229, uint32_t(2)); }); });
(void)({ const Value t3230 = c2_8936; ({ const Value t3231[] = {Value((num(X_8940) - (((d_8943 * W8_8945) * 0.02) * num(m3_8939)))), base10_8952}; invoke(t3230, NM(165), SITE(2068), t3231, uint32_t(2)); }); });
(void)({ const Value t3232 = c2_8936; invoke(t3232, NM(164), SITE(2069), nullptr, uint32_t(0)); });
(void)({ const Value t3236 = ({ const Value t3233[] = {({ const Value t3234 = K_8932; ({ const Value t3235[] = {get(K_8932, NM(364), SITE(2070)), get(L3_8938, NM(274), SITE(2071)), get(T4_8934, NM(365), SITE(2072))}; invoke(t3234, NM(234), SITE(2073), t3235, uint32_t(3)); }); })}; call(css12_8937, undefined, t3233, uint32_t(1)); }); set(c2_8936, NM(25), t3236, SITE(2074)); t3236; });
(void)({ const Value t3237 = c2_8936; invoke(t3237, NM(161), SITE(2075), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = get(T4_8934, NM(48), SITE(2076)); set(c2_8936, NM(158), t3238, SITE(2077)); t3238; });
(void)({ const double t3239 = 0.7; set(c2_8936, NM(162), Value(t3239), SITE(2078)); t3239; });
(void)({ const Value t3240 = c2_8936; invoke(t3240, NM(163), SITE(2079), nullptr, uint32_t(0)); });
Value wood4_8953 = ({ const Value t3241 = T4_8934; ({ const Value t3242[] = {(less(get(K_8932, NM(332), SITE(2080)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t3241, NM(240), SITE(2081), t3242, uint32_t(1)); }); });
(void)({ const Value t3243 = wood4_8953; set(c2_8936, NM(25), t3243, SITE(2082)); t3243; });
(void)({ const Value t3244 = c2_8936; invoke(t3244, NM(159), SITE(2083), nullptr, uint32_t(0)); });
{ double e_8964 = 0.0;
for (; (e_8964 < 70.0); (e_8964 = (e_8964 + 1.0))) {
{
double u_8965 = (0.1 + (2.1 * num(({ const Value t3246[] = {Value(31.0), Value(e_8964)}; call(r_8942, undefined, t3246, uint32_t(2)); })))); double v_8966 = ((u_8965 < 1.04) ? (0.1 + (0.56 * num(({ const Value t3247[] = {Value(32.0), Value(e_8964)}; call(r_8942, undefined, t3247, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t3248[] = {Value(32.0), Value(e_8964)}; call(r_8942, undefined, t3248, uint32_t(2)); }))))); double hh_8967 = (11.0 + (8.0 * num(({ const Value t3249[] = {Value(33.0), Value(e_8964)}; call(r_8942, undefined, t3249, uint32_t(2)); })))); Value x_8968 = add(X_8940, Value((((d_8943 * W8_8945) * u_8965) * num(m3_8939)))); double yy_8969 = (num(y_8941) - ((f244(u_8965, H6_8946, i_8933) * v_8966) * num(m3_8939)));
if ((((f244(u_8965, H6_8946, i_8933) * (1.0 - v_8966)) < 14.0) && (u_8965 < 1.05))) {
continue;
}
(void)({ const Value t3250 = c2_8936; ({ const Value t3251[] = {Value((num(x_8968) - ((hh_8967 * 0.2) * num(m3_8939)))), Value(yy_8969)}; invoke(t3250, NM(166), SITE(2084), t3251, uint32_t(2)); }); });
(void)({ const Value t3252 = c2_8936; ({ const Value t3253[] = {x_8968, Value((yy_8969 - (hh_8967 * num(m3_8939))))}; invoke(t3252, NM(165), SITE(2085), t3253, uint32_t(2)); }); });
(void)({ const Value t3254 = c2_8936; ({ const Value t3255[] = {add(x_8968, Value(((hh_8967 * 0.2) * num(m3_8939)))), Value(yy_8969)}; invoke(t3254, NM(165), SITE(2086), t3255, uint32_t(2)); }); });
}
} }
(void)({ const Value t3256 = c2_8936; invoke(t3256, NM(161), SITE(2087), nullptr, uint32_t(0)); });
(void)({ const Value t3257 = get(T4_8934, NM(48), SITE(2088)); set(c2_8936, NM(158), t3257, SITE(2089)); t3257; });
(void)({ const double t3258 = 0.7; set(c2_8936, NM(162), Value(t3258), SITE(2090)); t3258; });
(void)({ const Value t3259 = c2_8936; invoke(t3259, NM(159), SITE(2091), nullptr, uint32_t(0)); });
{ double e_8970 = 0.0;
for (; (e_8970 < n3_8944); (e_8970 = (e_8970 + 1.0))) {
{
Value a2_8971 = f243((e_8970 / n3_8944), X_8940, d_8943, W8_8945, m3_8939, y_8941, H6_8946); Value b_8972 = f243(((e_8970 + 1.0) / n3_8944), X_8940, d_8943, W8_8945, m3_8939, y_8941, H6_8946);
for (Walk t3261(listed({Value(0.0), Value((2.2 * num(m3_8939)))})); t3261.next();) { Value o_8973 = t3261.now();
{
(void)({ const Value t3262 = c2_8936; ({ const Value t3263[] = {element(a2_8971, 0.0), add(element(a2_8971, 1.0), o_8973)}; invoke(t3262, NM(166), SITE(2092), t3263, uint32_t(2)); }); });
(void)({ const Value t3264 = c2_8936; ({ const Value t3265[] = {Value((num(({ Value t3266 = element(a2_8971, 0.0); add(t3266, element(b_8972, 0.0)); })) / 2.0)), add(Value(({ double t3268 = (num(({ Value t3267 = element(a2_8971, 1.0); add(t3267, element(b_8972, 1.0)); })) / 2.0); (t3268 + (5.0 * num(m3_8939))); })), o_8973), element(b_8972, 0.0), add(element(b_8972, 1.0), o_8973)}; invoke(t3264, NM(212), SITE(2093), t3265, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t3269 = c2_8936; invoke(t3269, NM(163), SITE(2094), nullptr, uint32_t(0)); });
(void)({ const double t3270 = Jmax(1.0, (0.8 * num(m3_8939))); set(c2_8936, NM(162), Value(t3270), SITE(2095)); t3270; });
(void)({ const Value t3271 = c2_8936; invoke(t3271, NM(159), SITE(2096), nullptr, uint32_t(0)); });
{ double e_8974 = 1.0;
for (; (e_8974 <= n3_8944); (e_8974 = (e_8974 + 1.0))) {
{
Value a2_8975 = f243((e_8974 / n3_8944), X_8940, d_8943, W8_8945, m3_8939, y_8941, H6_8946);
(void)({ const Value t3273 = c2_8936; ({ const Value t3274[] = {element(a2_8975, 0.0), ({ Value t3275 = element(a2_8975, 1.0); add(t3275, Value((12.5 * num(m3_8939)))); })}; invoke(t3273, NM(166), SITE(2097), t3274, uint32_t(2)); }); });
(void)({ const Value t3276 = c2_8936; ({ const Value t3277[] = {element(a2_8975, 0.0), Value((num(element(a2_8975, 1.0)) - num(m3_8939)))}; invoke(t3276, NM(165), SITE(2098), t3277, uint32_t(2)); }); });
(void)({ const Value t3278 = c2_8936; ({ const Value t3279[] = {Value(({ Value t3280 = element(a2_8975, 0.0); (num(t3280) - (2.2 * num(m3_8939))); })), Value(({ Value t3281 = element(a2_8975, 1.0); (num(t3281) - (0.6 * num(m3_8939))); }))}; invoke(t3278, NM(166), SITE(2099), t3279, uint32_t(2)); }); });
(void)({ const Value t3282 = c2_8936; ({ const Value t3283[] = {({ Value t3284 = element(a2_8975, 0.0); add(t3284, Value((2.2 * num(m3_8939)))); }), Value(({ Value t3285 = element(a2_8975, 1.0); (num(t3285) - (0.6 * num(m3_8939))); }))}; invoke(t3282, NM(165), SITE(2100), t3283, uint32_t(2)); }); });
}
} }
(void)({ const Value t3286 = c2_8936; invoke(t3286, NM(163), SITE(2101), nullptr, uint32_t(0)); });
Value col_8954 = ({ const Value t3287 = T4_8934; ({ const Value t3288[] = {({ Value t3291 = ({ const Value t3289 = listed({TX(121), TX(122), TX(123), TX(124)}); ({ const Value t3290[] = {G.hex_545}; invoke(t3289, NM(16), SITE(2102), t3290, uint32_t(1)); }); }); element(t3291, Jmod(num(get(i_8933, NM(106), SITE(2103))), 4.0)); })}; invoke(t3287, NM(240), SITE(2104), t3288, uint32_t(1)); }); }); double N8_8955 = 11.0;
{ double j_8976 = 0.0;
for (; (j_8976 < (N8_8955 * 2.0)); (j_8976 = (j_8976 + 1.0))) {
{
bool back5_8977 = (j_8976 >= N8_8955); double t_8978 = Jmod(({ double t3293 = ((num(ti_8949) * 5.0) / W8_8945); (t3293 + (Jmod(j_8976, N8_8955) / N8_8955)); }), 1.0); double q2_8979 = (back5_8977 ? (1.0 - t_8978) : t_8978); double e_8980 = Jmin((n3_8944 - 1.0), double(i32((q2_8979 * n3_8944)) | i32(0.0))); double g_8981 = ((q2_8979 * n3_8944) - e_8980); Value a2_8982 = f243((e_8980 / n3_8944), X_8940, d_8943, W8_8945, m3_8939, y_8941, H6_8946); Value b_8983 = f243(((e_8980 + 1.0) / n3_8944), X_8940, d_8943, W8_8945, m3_8939, y_8941, H6_8946); double x_8984 = ({ double t3296 = ({ double t3295 = (Jpow((1.0 - g_8981), 2.0) * num(element(a2_8982, 0.0))); (t3295 + ((((2.0 * g_8981) * (1.0 - g_8981)) * num(({ Value t3294 = element(a2_8982, 0.0); add(t3294, element(b_8983, 0.0)); }))) / 2.0)); }); (t3296 + ((g_8981 * g_8981) * num(element(b_8983, 0.0)))); }); double yy_8985 = ({ double t3301 = ({ double t3300 = ({ double t3299 = (Jpow((1.0 - g_8981), 2.0) * num(element(a2_8982, 1.0))); (t3299 + (((2.0 * g_8981) * (1.0 - g_8981)) * ({ double t3298 = (num(({ Value t3297 = element(a2_8982, 1.0); add(t3297, element(b_8983, 1.0)); })) / 2.0); (t3298 + (5.0 * num(m3_8939))); }))); }); (t3300 + ((g_8981 * g_8981) * num(element(b_8983, 1.0)))); }); (t3301 + (back5_8977 ? (2.2 * num(m3_8939)) : 0.0)); }); double k_8986 = Jmax(num(m3_8939), 0.8);
if (((x_8984 < (num(get(get(K_8932, NM(82), SITE(2105)), NM(7), SITE(2106))) - 5.0)) || less(Value(x_8984), add(get(K_8932, NM(300), SITE(2107)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3302 = 0.7; set(c2_8936, NM(162), Value(t3302), SITE(2108)); t3302; });
(void)({ const Value t3303 = get(T4_8934, NM(48), SITE(2109)); set(c2_8936, NM(158), t3303, SITE(2110)); t3303; });
(void)({ const Value t3304 = c2_8936; invoke(t3304, NM(159), SITE(2111), nullptr, uint32_t(0)); });
(void)({ const Value t3305 = c2_8936; ({ const Value t3306[] = {Value(x_8984), Value(yy_8985)}; invoke(t3305, NM(166), SITE(2112), t3306, uint32_t(2)); }); });
(void)({ const Value t3307 = c2_8936; ({ const Value t3308[] = {Value(x_8984), Value((yy_8985 + (1.6 * k_8986)))}; invoke(t3307, NM(165), SITE(2113), t3308, uint32_t(2)); }); });
(void)({ const Value t3309 = c2_8936; invoke(t3309, NM(163), SITE(2114), nullptr, uint32_t(0)); });
if (truthy(chair3_8935)) {
{
(void)({ const Value t3310 = c2_8936; invoke(t3310, NM(159), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t3311 = c2_8936; ({ const Value t3312[] = {Value((x_8984 - (1.2 * k_8986))), Value((yy_8985 + (1.6 * k_8986)))}; invoke(t3311, NM(166), SITE(2116), t3312, uint32_t(2)); }); });
(void)({ const Value t3313 = c2_8936; ({ const Value t3314[] = {Value((x_8984 - (1.2 * k_8986))), Value((yy_8985 + (2.9 * k_8986)))}; invoke(t3313, NM(165), SITE(2117), t3314, uint32_t(2)); }); });
(void)({ const Value t3315 = c2_8936; ({ const Value t3316[] = {Value((x_8984 + (1.0 * k_8986))), Value((yy_8985 + (2.9 * k_8986)))}; invoke(t3315, NM(165), SITE(2118), t3316, uint32_t(2)); }); });
(void)({ const Value t3317 = c2_8936; invoke(t3317, NM(163), SITE(2119), nullptr, uint32_t(0)); });
if (((!back5_8977 && less(get(K_8932, NM(332), SITE(2120)), Value(0.3), 1)) || less(({ const Value t3318[] = {Value(5.0), Value(j_8976)}; call(r_8942, undefined, t3318, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3319 = col_8954; set(c2_8936, NM(25), t3319, SITE(2121)); t3319; });
(void)({ const Value t3320 = c2_8936; ({ const Value t3321[] = {Value((x_8984 - (0.8 * k_8986))), Value((yy_8985 + (1.7 * k_8986))), Value((1.3 * k_8986)), Value((1.2 * k_8986))}; invoke(t3320, NM(44), SITE(2122), t3321, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3322 = col_8954; set(c2_8936, NM(25), t3322, SITE(2123)); t3322; });
(void)({ const Value t3323 = c2_8936; invoke(t3323, NM(159), SITE(2124), nullptr, uint32_t(0)); });
(void)({ const Value t3324 = c2_8936; ({ const Value t3325[] = {Value((x_8984 - (1.1 * k_8986))), Value((yy_8985 + (1.6 * k_8986))), Value((2.2 * k_8986)), Value((2.1 * k_8986))}; invoke(t3324, NM(214), SITE(2125), t3325, uint32_t(4)); }); });
(void)({ const Value t3326 = c2_8936; invoke(t3326, NM(161), SITE(2126), nullptr, uint32_t(0)); });
(void)({ const Value t3327 = c2_8936; invoke(t3327, NM(163), SITE(2127), nullptr, uint32_t(0)); });
(void)({ const Value t3332 = ({ const Value t3328[] = {({ const Value t3329[] = {K_8932, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3330 = L3_8938; ({ const Value t3331[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3330, NM(101), SITE(2128), t3331, uint32_t(4)); }); }))))}; call(G.lamp_546, undefined, t3329, uint32_t(3)); })}; call(css12_8937, undefined, t3328, uint32_t(1)); }); set(c2_8936, NM(25), t3332, SITE(2129)); t3332; });
(void)({ const Value t3333 = c2_8936; ({ const Value t3334[] = {Value((x_8984 - (0.8 * k_8986))), Value((yy_8985 + (1.9 * k_8986))), Value((1.6 * k_8986)), Value((0.8 * k_8986))}; invoke(t3333, NM(44), SITE(2130), t3334, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_8987 = f243(1.0, X_8940, d_8943, W8_8945, m3_8939, y_8941, H6_8946); Value at14_8988 = Value(function(w247, "at14", 2, {a2_8987, Value(d_8943), m3_8939}, 2));
(void)({ const Value t3335 = get(T4_8934, NM(48), SITE(2131)); set(c2_8936, NM(158), t3335, SITE(2132)); t3335; });
(void)({ const double t3336 = 0.8; set(c2_8936, NM(162), Value(t3336), SITE(2133)); t3336; });
(void)({ Value t3339 = listed({listed({Value((-3.0)), Value(f248((-3.0), a2_8987, y_8941, W8_8945, m3_8939, H6_8946, i_8933))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f248(19.0, a2_8987, y_8941, W8_8945, m3_8939, H6_8946, i_8933))}), listed({Value(8.0), Value(f248(8.0, a2_8987, y_8941, W8_8945, m3_8939, H6_8946, i_8933))})}); f249(t3339, ({ const Value t3337 = T4_8934; ({ const Value t3338[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3337, NM(240), SITE(2134), t3338, uint32_t(1)); }); }), c2_8936, at14_8988); });
(void)({ const Value t3340 = c2_8936; invoke(t3340, NM(163), SITE(2135), nullptr, uint32_t(0)); });
(void)({ Value t3343 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f249(t3343, ({ const Value t3341 = T4_8934; ({ const Value t3342[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3341, NM(240), SITE(2136), t3342, uint32_t(1)); }); }), c2_8936, at14_8988); });
(void)({ Value t3346 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f249(t3346, ({ const Value t3344 = T4_8934; ({ const Value t3345[] = {(less(get(K_8932, NM(332), SITE(2137)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3344, NM(240), SITE(2138), t3345, uint32_t(1)); }); }), c2_8936, at14_8988); });
(void)({ const Value t3347 = c2_8936; invoke(t3347, NM(163), SITE(2139), nullptr, uint32_t(0)); });
(void)({ const Value t3352 = ({ const Value t3348[] = {({ const Value t3349[] = {K_8932, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3350 = L3_8938; ({ const Value t3351[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3350, NM(101), SITE(2140), t3351, uint32_t(4)); }); }))))}; call(G.lamp_546, undefined, t3349, uint32_t(3)); })}; call(css12_8937, undefined, t3348, uint32_t(1)); }); set(c2_8936, NM(25), t3352, SITE(2141)); t3352; });
{ double e_8997 = 0.0;
for (; (e_8997 < 4.0); (e_8997 = (e_8997 + 1.0))) {
{
Value p_8998 = ({ const Value t3354[] = {Value(((d_8943 > 0.0) ? (4.4 + (e_8997 * 3.5)) : (6.9 + (e_8997 * 3.5)))), Value((-1.0))}; call(at14_8988, undefined, t3354, uint32_t(2)); });
(void)({ const Value t3355 = c2_8936; ({ const Value t3356[] = {element(p_8998, 0.0), element(p_8998, 1.0), Value((2.5 * num(m3_8939))), Value((2.2 * num(m3_8939)))}; invoke(t3355, NM(44), SITE(2142), t3356, uint32_t(4)); }); });
}
} }
}
double w_8956 = 15.0;
(void)({ const Value t3357 = get(T4_8934, NM(48), SITE(2143)); set(c2_8936, NM(158), t3357, SITE(2144)); t3357; });
(void)({ const double t3358 = 0.8; set(c2_8936, NM(162), Value(t3358), SITE(2145)); t3358; });
(void)({ const Value t3359 = c2_8936; invoke(t3359, NM(159), SITE(2146), nullptr, uint32_t(0)); });
(void)({ const Value t3360 = c2_8936; ({ const Value t3361[] = {Value((num(X_8940) - ((d_8943 * w_8956) * num(m3_8939)))), add(y_8941, Value(1.0))}; invoke(t3360, NM(166), SITE(2147), t3361, uint32_t(2)); }); });
(void)({ const Value t3362 = c2_8936; ({ const Value t3363[] = {Value((num(X_8940) - ((d_8943 * w_8956) * num(m3_8939)))), Value((num(y_8941) - (7.0 * num(m3_8939))))}; invoke(t3362, NM(165), SITE(2148), t3363, uint32_t(2)); }); });
(void)({ const Value t3364 = c2_8936; ({ const Value t3365[] = {add(X_8940, Value(((d_8943 * 4.0) * num(m3_8939)))), Value((num(y_8941) - (12.0 * num(m3_8939))))}; invoke(t3364, NM(165), SITE(2149), t3365, uint32_t(2)); }); });
(void)({ const Value t3366 = c2_8936; ({ const Value t3367[] = {add(X_8940, Value(((d_8943 * 4.0) * num(m3_8939)))), add(y_8941, Value(1.0))}; invoke(t3366, NM(165), SITE(2150), t3367, uint32_t(2)); }); });
(void)({ const Value t3368 = c2_8936; invoke(t3368, NM(164), SITE(2151), nullptr, uint32_t(0)); });
(void)({ const Value t3371 = ({ const Value t3369 = T4_8934; ({ const Value t3370[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3369, NM(240), SITE(2152), t3370, uint32_t(1)); }); }); set(c2_8936, NM(25), t3371, SITE(2153)); t3371; });
(void)({ const Value t3372 = c2_8936; invoke(t3372, NM(161), SITE(2154), nullptr, uint32_t(0)); });
(void)({ const Value t3373 = c2_8936; invoke(t3373, NM(163), SITE(2155), nullptr, uint32_t(0)); });
(void)({ const Value t3378 = ({ const Value t3374[] = {({ const Value t3375[] = {K_8932, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3376 = L3_8938; ({ const Value t3377[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3376, NM(101), SITE(2156), t3377, uint32_t(4)); }); }))))}; call(G.lamp_546, undefined, t3375, uint32_t(3)); })}; call(css12_8937, undefined, t3374, uint32_t(1)); }); set(c2_8936, NM(25), t3378, SITE(2157)); t3378; });
(void)({ const Value t3379 = c2_8936; ({ const Value t3380[] = {Value(({ double t3381 = (num(X_8940) - ((d_8943 * (w_8956 - 2.0)) * num(m3_8939))); Jmin(t3381, (num(X_8940) - ((d_8943 * 2.0) * num(m3_8939)))); })), Value((num(y_8941) - (5.0 * num(m3_8939)))), Value(((w_8956 - 4.0) * num(m3_8939))), Value((2.6 * num(m3_8939)))}; invoke(t3379, NM(44), SITE(2158), t3380, uint32_t(4)); }); });
return undefined;
}
// function 17064
Value w288(const Call& c) { (void)c;   const double q2_9328 = num(c.fn->held_()[0]); const double v_9329 = num(c.fn->held_()[1]); const double b_9322 = num(c.fn->held_()[2]);  Value __9330 = c[0]; Value i_9331 = c[1]; 
return listed({listed({Value((q2_9328 + (((v_9329 - q2_9328) * num(add(i_9331, Value(0.5)))) / 5.0))), Value((b_9322 + 0.12))}), listed({Value((q2_9328 + (((v_9329 - q2_9328) * num(add(i_9331, Value(0.5)))) / 5.0))), Value((b_9322 + 0.78))})});
}
// bubble 25312
Value w552(const Call& c) { Globals& G = *now_; (void)c;     Value K_10938 = c[0]; const Value t7450 = listOf(c[1]); Value X_10939 = element(t7450, 0.0); Value Y_10940 = element(t7450, 1.0); Value R3_10941 = c[2]; Value col_10942 = c[3]; Value n3_10943 = c[4]; Value dark5_10944 = c[5]; 
const Value t7451 = K_10938; needObject(t7451); Value c2_10945 = get(t7451, NM(128), SITE(5059)); Value w_10946 = get(t7451, NM(4), SITE(5060)); bool big3_10947 = less(w_10946, Value(0.11), 0);
(void)({ const Value t7452 = c2_10945; invoke(t7452, NM(159), SITE(5061), nullptr, uint32_t(0)); });
(void)({ const Value t7453 = c2_10945; ({ const Value t7454[] = {Value((num(X_10939) - (num(R3_10941) * 0.62))), Value((num(Y_10940) - (num(R3_10941) * 0.86)))}; invoke(t7453, NM(166), SITE(5062), t7454, uint32_t(2)); }); });
(void)({ const Value t7455 = c2_10945; ({ const Value t7456[] = {add(X_10939, Value((num(R3_10941) * 0.56))), Value((num(Y_10940) - (num(R3_10941) * 0.9)))}; invoke(t7455, NM(165), SITE(5063), t7456, uint32_t(2)); }); });
(void)({ const Value t7457 = col_10942; set(c2_10945, NM(158), t7457, SITE(5064)); t7457; });
(void)({ const Value t7459 = ({ const Value t7458[] = {Value(0.05), Value((1.1 * num(w_10946)))}; call(G.max2_847, undefined, t7458, uint32_t(2)); }); set(c2_10945, NM(162), t7459, SITE(5065)); t7459; });
(void)({ const Value t7460 = c2_10945; invoke(t7460, NM(163), SITE(5066), nullptr, uint32_t(0)); });
(void)({ const Value t7461 = c2_10945; invoke(t7461, NM(159), SITE(5067), nullptr, uint32_t(0)); });
(void)({ const Value t7462 = c2_10945; ({ const Value t7463[] = {X_10939, Y_10940, R3_10941, Value(0.0), Value(G.TAU15_843)}; invoke(t7462, NM(175), SITE(5068), t7463, uint32_t(5)); }); });
(void)({ const Value t7466 = (truthy(dark5_10944) ? TX(322) : glue({TX(85), Value(double(i32((178.0 + (77.0 * num(n3_10943)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_10943)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_10943)))) | i32(0.0))), TX(1), ({ const Value t7464 = Value((0.15 + (0.16 * num(n3_10943)))); ({ const Value t7465[] = {Value(3.0)}; invoke(t7464, NM(174), SITE(5069), t7465, uint32_t(1)); }); }), TX(21)})); set(c2_10945, NM(25), t7466, SITE(5070)); t7466; });
(void)({ const Value t7467 = c2_10945; invoke(t7467, NM(161), SITE(5071), nullptr, uint32_t(0)); });
(void)({ const Value t7468 = TX(323); set(c2_10945, NM(158), t7468, SITE(5072)); t7468; });
(void)({ const Value t7470 = ({ const Value t7469[] = {Value(0.011), Value((0.8 * num(w_10946)))}; call(G.max2_847, undefined, t7469, uint32_t(2)); }); set(c2_10945, NM(162), t7470, SITE(5073)); t7470; });
(void)({ const Value t7471 = c2_10945; invoke(t7471, NM(163), SITE(5074), nullptr, uint32_t(0)); });
if (big3_10947) {
{
(void)({ const Value t7472 = c2_10945; invoke(t7472, NM(159), SITE(5075), nullptr, uint32_t(0)); });
(void)({ const Value t7473 = c2_10945; ({ const Value t7474[] = {X_10939, Y_10940, Value((num(R3_10941) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7473, NM(175), SITE(5076), t7474, uint32_t(5)); }); });
(void)({ const Value t7475 = TX(324); set(c2_10945, NM(158), t7475, SITE(5077)); t7475; });
(void)({ const Value t7477 = ({ const Value t7476[] = {Value(0.018), Value((0.9 * num(w_10946)))}; call(G.max2_847, undefined, t7476, uint32_t(2)); }); set(c2_10945, NM(162), t7477, SITE(5078)); t7477; });
(void)({ const Value t7478 = c2_10945; invoke(t7478, NM(163), SITE(5079), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skis 25746
Value w599(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1]; const Value line8_10978 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value w_10975 = c.fn->held_()[4];   
for (Walk t7944(listed({Value(0.0), Value(1.0)})); t7944.next();) { Value e_11026 = t7944.now();
{
double u_11027 = ({ double t7945 = (num(element(S37_10982, 0.0)) - 0.55); (t7945 + (0.05 * num(e_11026))); }); double v_11028 = ({ double t7946 = (num(element(S37_10982, 1.0)) - 0.25); (t7946 - (0.07 * num(e_11026))); });
(void)({ Value t7948 = listed({listed({Value(u_11027), Value(v_11028)}), listed({Value((u_11027 + 1.24)), Value((v_11028 + 0.715))}), listed({Value((u_11027 + 1.36)), Value((v_11028 + 0.84))})}); f556(t7948, 0.05, ({ const Value t7947[] = {(truthy(e_11026) ? TX(380) : TX(381))}; call(tint4_10977, undefined, t7947, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
}
return undefined;
}
// function 28130
Value w721(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11641 = c.fn->held_()[0]; Box* A3_11671 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11643 = c.fn->held_()[2]; Box* c2_11636 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_11649 = c.fn->held_()[4]; const Value base10_11646 = c.fn->held_()[5]; const Value m0_11639 = c.fn->held_()[6]; const Value skin3_11654 = c.fn->held_()[7]; const Value near13_11648 = c.fn->held_()[8];   
if (truthy(get(q2_11641, NM(781), SITE(6950)))) {
{
(void)({ Value t10847 = c2_11636->v; ({ const double t10846 = ({ Value t10845 = A3_11671->v; (num(t10845) * num(get(K_11643, NM(187), SITE(6951)))); }); set(t10847, NM(45), Value(t10846), SITE(6952)); t10846; }); });
(void)({ Value t10849 = c2_11636->v; ({ const Value t10848 = get(K_11643, NM(48), SITE(6953)); set(t10849, NM(158), t10848, SITE(6954)); t10848; }); });
(void)({ Value t10851 = c2_11636->v; ({ const double t10850 = (num(get(K_11643, NM(831), SITE(6955))) * 2.0); set(t10851, NM(162), Value(t10850), SITE(6956)); t10850; }); });
if (truthy(fine_11649)) {
{
(void)({ const Value t10852 = c2_11636->v; ({ const Value t10853[] = {get(q2_11641, NM(90), SITE(6957))}; invoke(t10852, NM(163), SITE(6958), t10853, uint32_t(1)); }); });
(void)({ const Value t10854 = c2_11636->v; ({ const Value t10855[] = {get(q2_11641, NM(200), SITE(6959))}; invoke(t10854, NM(163), SITE(6960), t10855, uint32_t(1)); }); });
}
}
(void)({ Value t10857 = c2_11636->v; ({ const Value t10856 = A3_11671->v; set(t10857, NM(45), t10856, SITE(6961)); t10856; }); });
(void)({ const Value t10858 = base10_11646; set(c2_11636->v, NM(25), t10858, SITE(6962)); t10858; });
(void)({ const Value t10859 = c2_11636->v; ({ const Value t10860[] = {get(q2_11641, NM(200), SITE(6963))}; invoke(t10859, NM(161), SITE(6964), t10860, uint32_t(1)); }); });
(void)({ Value t10863 = c2_11636->v; ({ const Value t10862 = ({ const Value t10861[] = {base10_11646, TX(584), Value(0.2)}; call(G.blend3_880, undefined, t10861, uint32_t(3)); }); set(t10863, NM(25), t10862, SITE(6965)); t10862; }); });
(void)({ const Value t10864 = c2_11636->v; ({ const Value t10865[] = {get(q2_11641, NM(90), SITE(6966))}; invoke(t10864, NM(161), SITE(6967), t10865, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_11649)) {
{
(void)({ Value t10868 = c2_11636->v; ({ const double t10867 = ({ Value t10866 = A3_11671->v; (num(t10866) * num(get(K_11643, NM(187), SITE(6968)))); }); set(t10868, NM(45), Value(t10867), SITE(6969)); t10867; }); });
(void)({ Value t10870 = c2_11636->v; ({ const Value t10869 = get(K_11643, NM(48), SITE(6970)); set(t10870, NM(158), t10869, SITE(6971)); t10869; }); });
(void)({ Value t10872 = c2_11636->v; ({ const double t10871 = (num(get(K_11643, NM(831), SITE(6972))) * 2.0); set(t10872, NM(162), Value(t10871), SITE(6973)); t10871; }); });
(void)({ const Value t10873 = c2_11636->v; ({ const Value t10874[] = {get(q2_11641, NM(200), SITE(6974))}; invoke(t10873, NM(163), SITE(6975), t10874, uint32_t(1)); }); });
(void)({ Value t10876 = c2_11636->v; ({ const Value t10875 = A3_11671->v; set(t10876, NM(45), t10875, SITE(6976)); t10875; }); });
}
}
(void)({ const Value t10877 = base10_11646; set(c2_11636->v, NM(25), t10877, SITE(6977)); t10877; });
(void)({ const Value t10878 = c2_11636->v; ({ const Value t10879[] = {get(q2_11641, NM(200), SITE(6978))}; invoke(t10878, NM(161), SITE(6979), t10879, uint32_t(1)); }); });
}
}
if ((!truthy(fine_11649) && less(m0_11639, Value(5.0), 1))) {
{
(void)({ const Value t10880 = skin3_11654; set(c2_11636->v, NM(25), t10880, SITE(6980)); t10880; });
(void)({ const Value t10881 = c2_11636->v; ({ const Value t10882[] = {get(q2_11641, NM(283), SITE(6981))}; invoke(t10881, NM(161), SITE(6982), t10882, uint32_t(1)); }); });
}
}
if (truthy(fine_11649)) {
{
if (!truthy(get(q2_11641, NM(781), SITE(6983)))) {
{
(void)({ const Value t10883 = c2_11636->v; invoke(t10883, NM(159), SITE(6984), nullptr, uint32_t(0)); });
(void)({ const Value t10884[] = {c2_11636->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_927, undefined, t10884, uint32_t(2)); });
(void)({ const Value t10885 = K_11643; ({ const Value t10886[] = {({ const Value t10887[] = {base10_11646, TX(584), Value(0.28)}; call(G.blend3_880, undefined, t10887, uint32_t(3)); })}; invoke(t10885, NM(161), SITE(6985), t10886, uint32_t(1)); }); });
}
}
(void)({ const Value t10888 = skin3_11654; set(c2_11636->v, NM(25), t10888, SITE(6986)); t10888; });
(void)({ const Value t10889 = c2_11636->v; ({ const Value t10890[] = {get(q2_11641, NM(283), SITE(6987))}; invoke(t10889, NM(161), SITE(6988), t10890, uint32_t(1)); }); });
(void)({ const Value t10891 = c2_11636->v; invoke(t10891, NM(159), SITE(6989), nullptr, uint32_t(0)); });
(void)({ const Value t10892 = c2_11636->v; ({ const Value t10893[] = {Value(0.052), Value(0.124)}; invoke(t10892, NM(166), SITE(6990), t10893, uint32_t(2)); }); });
(void)({ const Value t10894 = c2_11636->v; ({ const Value t10895[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10894, NM(212), SITE(6991), t10895, uint32_t(4)); }); });
(void)({ const Value t10896 = K_11643; ({ const Value t10897[] = {({ const Value t10898[] = {base10_11646, TX(445), Value(0.5)}; call(G.blend3_880, undefined, t10898, uint32_t(3)); }), Value(0.011)}; invoke(t10896, NM(307), SITE(6992), t10897, uint32_t(2)); }); });
}
}
(void)({ Value t10900 = c2_11636->v; ({ const Value t10899 = A3_11671->v; set(t10900, NM(45), t10899, SITE(6993)); t10899; }); });
double ex_11719 = (truthy(get(q2_11641, NM(781), SITE(6994))) ? (-0.012) : (-0.006)); double ey_11720 = (truthy(get(q2_11641, NM(781), SITE(6995))) ? 0.082 : 0.078); double er_11721 = (truthy(get(q2_11641, NM(781), SITE(6996))) ? 0.019 : 0.026);
if (truthy(fine_11649)) {
{
(void)({ const Value t10901 = c2_11636->v; invoke(t10901, NM(159), SITE(6997), nullptr, uint32_t(0)); });
(void)({ const Value t10902 = c2_11636->v; ({ const Value t10903[] = {Value(ex_11719), Value(ey_11720), Value((er_11721 * 0.82)), Value(er_11721), Value(0.25), Value(0.0), Value(G.TAU17_917)}; invoke(t10902, NM(160), SITE(6998), t10903, uint32_t(7)); }); });
(void)({ const Value t10904 = K_11643; ({ const Value t10905[] = {(truthy(get(q2_11641, NM(781), SITE(6999))) ? ({ const Value t10906[] = {base10_11646, TX(585), Value(0.3)}; call(G.blend3_880, undefined, t10906, uint32_t(3)); }) : ({ const Value t10907[] = {skin3_11654, base10_11646, Value(0.25)}; call(G.blend3_880, undefined, t10907, uint32_t(3)); }))}; invoke(t10904, NM(161), SITE(7000), t10905, uint32_t(1)); }); });
}
}
if (truthy(near13_11648)) {
{
(void)({ const Value t10908 = K_11643; ({ const Value t10909[] = {TX(586), get(K_11643, NM(831), SITE(7001))}; invoke(t10908, NM(307), SITE(7002), t10909, uint32_t(2)); }); });
(void)({ const Value t10910 = c2_11636->v; invoke(t10910, NM(159), SITE(7003), nullptr, uint32_t(0)); });
(void)({ const Value t10911 = c2_11636->v; ({ const Value t10912[] = {Value((ex_11719 + 0.003)), Value((ey_11720 - 0.002)), Value((er_11721 * 0.42)), Value((er_11721 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU17_917)}; invoke(t10911, NM(160), SITE(7004), t10912, uint32_t(7)); }); });
(void)({ const Value t10913 = K_11643; ({ const Value t10914[] = {({ const Value t10915[] = {skin3_11654, TX(587), Value(0.4)}; call(G.blend3_880, undefined, t10915, uint32_t(3)); })}; invoke(t10913, NM(161), SITE(7005), t10914, uint32_t(1)); }); });
}
}
return undefined;
}
// hits 29345
bool f755(Value p_12046, Value q2_12047, Value m3_12048, Value n3_12049) { Globals& G = *now_; if (missing(m3_12048)) m3_12048 = Value(0.0); if (missing(n3_12049)) n3_12049 = m3_12048; 
double X_12050 = ({ Value t11896 = get(q2_12047, NM(7), SITE(7631)); (num(t11896) - num(get(p_12046, NM(7), SITE(7632)))); }); double Y_12051 = ({ Value t11897 = get(q2_12047, NM(8), SITE(7633)); (num(t11897) - num(get(p_12046, NM(8), SITE(7634)))); }); Value a2_12052 = add(get(p_12046, NM(95), SITE(7635)), n3_12049); Value b_12053 = add(get(p_12046, NM(96), SITE(7636)), m3_12048);
if ((((X_12050 * X_12050) + (Y_12051 * Y_12051)) > Jpow(num(({ Value t11899 = ({ Value t11898 = add(a2_12052, b_12053); add(t11898, get(q2_12047, NM(95), SITE(7637))); }); add(t11899, get(q2_12047, NM(96), SITE(7638))); })), 2.0))) {
return false;
}
Value C5_12054 = ({ const Value t11900[] = {Value(({ double t11903 = ({ Value t11901 = get(p_12046, NM(128), SITE(7639)); (num(t11901) * num(get(q2_12047, NM(128), SITE(7640)))); }); (t11903 + ({ Value t11902 = get(p_12046, NM(77), SITE(7641)); (num(t11902) * num(get(q2_12047, NM(77), SITE(7642)))); })); }))}; call(G.abs4_992, undefined, t11900, uint32_t(1)); }); Value S37_12055 = ({ const Value t11904[] = {Value(({ double t11907 = ({ Value t11905 = get(p_12046, NM(128), SITE(7643)); (num(t11905) * num(get(q2_12047, NM(77), SITE(7644)))); }); (t11907 - ({ Value t11906 = get(p_12046, NM(77), SITE(7645)); (num(t11906) * num(get(q2_12047, NM(128), SITE(7646)))); })); }))}; call(G.abs4_992, undefined, t11904, uint32_t(1)); });
return (((({ Value t11911 = ({ const Value t11908[] = {Value(({ double t11909 = (X_12050 * num(get(p_12046, NM(128), SITE(7647)))); (t11909 + (Y_12051 * num(get(p_12046, NM(77), SITE(7648))))); }))}; call(G.abs4_992, undefined, t11908, uint32_t(1)); }); less(t11911, ({ Value t11910 = add(a2_12052, Value((num(get(q2_12047, NM(95), SITE(7649))) * num(C5_12054)))); add(t11910, Value((num(get(q2_12047, NM(96), SITE(7650))) * num(S37_12055)))); }), 0); }) && ({ Value t11915 = ({ const Value t11912[] = {Value(({ double t11913 = ((-X_12050) * num(get(p_12046, NM(77), SITE(7651)))); (t11913 + (Y_12051 * num(get(p_12046, NM(128), SITE(7652))))); }))}; call(G.abs4_992, undefined, t11912, uint32_t(1)); }); less(t11915, ({ Value t11914 = add(b_12053, Value((num(get(q2_12047, NM(95), SITE(7653))) * num(S37_12055)))); add(t11914, Value((num(get(q2_12047, NM(96), SITE(7654))) * num(C5_12054)))); }), 0); })) && ({ Value t11920 = ({ const Value t11916[] = {Value(({ double t11917 = (X_12050 * num(get(q2_12047, NM(128), SITE(7655)))); (t11917 + (Y_12051 * num(get(q2_12047, NM(77), SITE(7656))))); }))}; call(G.abs4_992, undefined, t11916, uint32_t(1)); }); less(t11920, ({ Value t11919 = ({ Value t11918 = get(q2_12047, NM(95), SITE(7657)); add(t11918, Value((num(a2_12052) * num(C5_12054)))); }); add(t11919, Value((num(b_12053) * num(S37_12055)))); }), 0); })) && ({ Value t11925 = ({ const Value t11921[] = {Value(({ double t11922 = ((-X_12050) * num(get(q2_12047, NM(77), SITE(7658)))); (t11922 + (Y_12051 * num(get(q2_12047, NM(128), SITE(7659))))); }))}; call(G.abs4_992, undefined, t11921, uint32_t(1)); }); less(t11925, ({ Value t11924 = ({ Value t11923 = get(q2_12047, NM(96), SITE(7660)); add(t11923, Value((num(a2_12052) * num(S37_12055)))); }); add(t11924, Value((num(b_12053) * num(C5_12054)))); }), 0); }));
}
// layout 29557
Value f761(Value R3_12111, Value seed2_12112) { Globals& G = *now_; if (missing(seed2_12112)) seed2_12112 = Value(1.0); 
if (truthy(get(R3_12111, NM(445), SITE(7740)))) {
return get(R3_12111, NM(445), SITE(7741));
}
const Value t12047 = listOf(get(R3_12111, NM(861), SITE(7742))); Value dx_12113 = element(t12047, 0.0); Value dw_12114 = element(t12047, 1.0); Value D9_12115 = add(dx_12113, Value((num(dw_12114) / 2.0))); Value L3_12117 = f762((-1.0), R3_12111, D9_12115); Value Q2_12118 = f762(1.0, R3_12111, D9_12115); bool big3_12119 = less(({ const Value t12048[] = {L3_12117, Q2_12118}; call(G.max6_1041, undefined, t12048, uint32_t(2)); }), Value(8.5), 1); Value s2_12120 = ({ const Value t12050 = get(R3_12111, NM(84), SITE(7743)); truthy(t12050) ? t12050 : Value((big3_12119 ? (less(L3_12117, Q2_12118, 1) ? (-1.0) : 1.0) : (less(({ const Value t12049[] = {seed2_12112, Value(5.0)}; call(G.hash2_1050, undefined, t12049, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_12121 = (-num(s2_12120)); Value own8_12122 = (less(s2_12120, Value(0.0), 0) ? L3_12117 : Q2_12118); Value other2_12123 = (less(s2_12120, Value(0.0), 0) ? Q2_12118 : L3_12117);
Value p_12124 = made(SHAPE(95), {D9_12115, s2_12120, add(D9_12115, Value((num(s2_12120) * num(({ const Value t12051[] = {Value((num(own8_12122) - 1.7)), Value((big3_12119 ? 3.3 : 2.9))}; call(G.min6_1040, undefined, t12051, uint32_t(2)); })))))});
(void)({ const double t12053 = ({ Value t12052 = get(p_12124, NM(771), SITE(7744)); (num(t12052) - (num(s2_12120) * 0.95)); }); set(p_12124, NM(863), Value(t12053), SITE(7745)); t12053; });
(void)({ const Value t12055 = ({ Value t12054 = get(p_12124, NM(771), SITE(7746)); add(t12054, Value((num(s2_12120) * 0.92))); }); set(p_12124, NM(864), t12055, SITE(7747)); t12055; });
Value G16_12125 = (big3_12119 ? listed({({ Value t12056 = get(p_12124, NM(771), SITE(7748)); add(t12056, Value((num(s2_12120) * 2.6))); }), ({ Value t12060 = get(p_12124, NM(771), SITE(7749)); add(t12060, Value((num(s2_12120) * num(({ const Value t12057[] = {Value(({ double t12059 = (num(own8_12122) - 1.2); (t12059 - num(({ const Value t12058[] = {Value((num(get(p_12124, NM(771), SITE(7750))) - num(D9_12115)))}; call(G.abs5_1042, undefined, t12058, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1040, undefined, t12057, uint32_t(2)); }))))); })}) : (less(other2_12123, Value(5.0), 1) ? listed({add(D9_12115, Value((o_12121 * 1.5))), add(D9_12115, Value((o_12121 * (num(other2_12123) - 2.2))))}) : null));
(void)({ const Value t12066 = (truthy(({ const Value t12065 = G16_12125; !truthy(t12065) ? t12065 : Value(less(({ const Value t12063[] = {Value(({ Value t12064 = element(G16_12125, 1.0); (num(t12064) - num(element(G16_12125, 0.0))); }))}; call(G.abs5_1042, undefined, t12063, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t12061 = array(1); spread(t12061, G16_12125); const Value t12061r = call(G.min6_1040, undefined, t12061->a, uint32_t(t12061->n)); keep(t12061); t12061r; }), ({ Arr* t12062 = array(1); spread(t12062, G16_12125); const Value t12062r = call(G.max6_1041, undefined, t12062->a, uint32_t(t12062->n)); keep(t12062); t12062r; })}) : null); set(p_12124, NM(425), t12066, SITE(7751)); t12066; });
(void)({ const Value t12067 = (less(other2_12123, Value(2.6), 1) ? add(D9_12115, Value((o_12121 * (num(other2_12123) - 1.15)))) : null); set(p_12124, NM(830), t12067, SITE(7752)); t12067; });
(void)({ const Value t12068 = Value(array()); set(p_12124, NM(865), t12068, SITE(7753)); t12068; });
Value x_12126 = add(get(R3_12111, NM(95), SITE(7754)), Value(0.15)); double n3_12127 = 0.0;

while (({ Value t12069 = x_12126; less(t12069, Value((num(get(R3_12111, NM(96), SITE(7755))) - 0.8)), 0); })) {
{
Value w_12137 = ({ const Value t12070[] = {Value(({ double t12071 = (num(get(R3_12111, NM(96), SITE(7756))) - 0.1); (t12071 - num(x_12126)); })), Value((1.25 + (0.3 * num(({ const Value t12072[] = {seed2_12112, Value(11.0), Value(n3_12127)}; call(G.hash2_1050, undefined, t12072, uint32_t(3)); })))))}; call(G.min6_1040, undefined, t12070, uint32_t(2)); }); Value m3_12138 = ({ Value t12073 = x_12126; add(t12073, Value((num(w_12137) / 2.0))); }); Value k_12139 = (f763(m3_12138, 1.1, p_12124) ? TX(638) : (less(({ const Value t12076[] = {seed2_12112, Value(12.0), Value(n3_12127)}; call(G.hash2_1050, undefined, t12076, uint32_t(3)); }), Value(0.26), 0) ? TX(639) : (less(({ const Value t12075[] = {seed2_12112, Value(13.0), Value(n3_12127)}; call(G.hash2_1050, undefined, t12075, uint32_t(3)); }), Value(0.16), 0) ? TX(640) : (less(({ const Value t12074[] = {seed2_12112, Value(14.0), Value(n3_12127)}; call(G.hash2_1050, undefined, t12074, uint32_t(3)); }), Value(0.14), 0) ? TX(641) : TX(150)))));
(void)({ const Value t12077 = get(p_12124, NM(865), SITE(7757)); ({ const Value t12078[] = {made(SHAPE(96), {x_12126, w_12137, k_12139, Value(n3_12127)})}; invoke(t12077, NM(2), SITE(7758), t12078, uint32_t(1)); }); });
(void)(x_12126 = ({ Value t12079 = x_12126; add(t12079, add(w_12137, Value(0.04))); }));
(n3_12127 = (n3_12127 + 1.0));
}
}
Value free4_12129 = ({ const Value t12080 = get(p_12124, NM(865), SITE(7759)); ({ const Value t12081[] = {Value(function(w764, "", 1, {}, 2))}; invoke(t12080, NM(52), SITE(7760), t12081, uint32_t(1)); }); }); Value far7_12130 = ({ const Value t12082 = free4_12129; ({ const Value t12083[] = {Value(function(w765, "", 2, {D9_12115}, 2)), null}; invoke(t12082, NM(498), SITE(7761), t12083, uint32_t(2)); }); });
if (truthy(({ const Value t12084 = far7_12130; !truthy(t12084) ? t12084 : Value(less(lengthOf(free4_12129, SITE(7762)), Value(3.0), 1)); }))) {
(void)({ const Value t12085 = TX(642); set(far7_12130, NM(135), t12085, SITE(7763)); t12085; });
}
{
double one8_12143 = 0.0;
for (Walk t12086(get(p_12124, NM(865), SITE(7764))); t12086.next();) { Value u_12144 = t12086.now();
if (truthy(({ const bool t12088 = equal(get(u_12144, NM(135), SITE(7765)), TX(640)); !t12088 ? Value(t12088) : Value(({ const double t12087 = one8_12143; one8_12143 = (t12087 + 1.0); t12087; })); }))) {
(void)({ const Value t12089 = TX(150); set(u_12144, NM(135), t12089, SITE(7766)); t12089; });
}
}
}
for (Walk t12090(listed({TX(639), TX(640)})); t12090.next();) { Value k_12145 = t12090.now();
if ((less(lengthOf(free4_12129, SITE(7767)), Value(4.0), 1) && !truthy(({ const Value t12091 = free4_12129; ({ const Value t12092[] = {Value(function(w766, "", 1, {k_12145}, 2))}; invoke(t12091, NM(55), SITE(7768), t12092, uint32_t(1)); }); })))) {
{
Value u_12147 = ({ const Value t12093 = free4_12129; ({ const Value t12094[] = {Value(function(w767, "", 1, {}, 2))}; invoke(t12093, NM(355), SITE(7769), t12094, uint32_t(1)); }); });
if (truthy(u_12147)) {
(void)({ const Value t12095 = k_12145; set(u_12147, NM(135), t12095, SITE(7770)); t12095; });
}
}
}
}
(void)({ const Value t12097 = (truthy(far7_12130) ? ({ Value t12096 = get(far7_12130, NM(7), SITE(7771)); add(t12096, Value((num(get(far7_12130, NM(4), SITE(7772))) / 2.0))); }) : get(p_12124, NM(864), SITE(7773))); set(p_12124, NM(79), t12097, SITE(7774)); t12097; });
return ({ const Value t12098 = p_12124; set(R3_12111, NM(445), t12098, SITE(7775)); t12098; });
}
// function 29579
Value w765(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12115 = c.fn->held_()[0];  Value q2_12141 = c[0]; Value u_12142 = c[1]; 
return ((!truthy(q2_12141) || (({ Value t12105 = ({ const Value t12103[] = {Value((num(get(u_12142, NM(7), SITE(7779))) - num(D9_12115)))}; call(G.abs5_1042, undefined, t12103, uint32_t(1)); }); less(t12105, ({ const Value t12104[] = {Value((num(get(q2_12141, NM(7), SITE(7780))) - num(D9_12115)))}; call(G.abs5_1042, undefined, t12104, uint32_t(1)); }), 1); }) && less(({ const Value t12106[] = {Value((num(({ Value t12107 = get(u_12142, NM(7), SITE(7781)); add(t12107, Value((num(get(u_12142, NM(4), SITE(7782))) / 2.0))); })) - num(D9_12115)))}; call(G.abs5_1042, undefined, t12106, uint32_t(1)); }), Value(6.5), 0))) ? u_12142 : q2_12141);
}
// function 31830
Value w972(const Call& c) { (void)c;   const Value S37_13007 = c.fn->held_()[0];  Value b_13010 = c[0]; Value i_13011 = c[1]; 
return ({ const Value t14849 = b_13010; ({ const Value t14850[] = {({ Value t14851 = add(get(S37_13007, NM(7), SITE(9442)), Value(1.2)); add(t14851, Value((num(i_13011) * 0.7))); }), get(S37_13007, NM(108), SITE(9443)), made(SHAPE(191), {Value(true)})}; invoke(t14849, NM(918), SITE(9444), t14850, uint32_t(3)); }); });
}
// function 32503
Value w1086(const Call& c) { (void)c;     Value a2_13244 = c[0]; 
return ({ const Value t16345 = a2_13244; ({ const Value t16346[] = {Value(1.0)}; invoke(t16345, NM(924), SITE(10476), t16346, uint32_t(1)); }); });
}
// function 32824
Value w1129(const Call& c) { (void)c;     Value b_13342 = c[0]; 
return ({ const Value t17068 = b_13342; invoke(t17068, NM(924), SITE(10927), nullptr, uint32_t(0)); });
}
// function 33266
static Sleeper g1178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13457 = c[0]; 
Value v_13458 = (co_await Each{({ const Value t17942 = S37_13457; ({ const Value t17943[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17942, NM(930), SITE(11558), t17943, uint32_t(1)); }); })});
if (!truthy(v_13458)) {
co_return undefined;
}
Value a2_13459 = ({ const Value t17944 = v_13458; ({ const Value t17945[] = {({ const Value t17946 = S37_13457; ({ const Value t17947[] = {TX(718), TX(672), TX(1137)}; invoke(t17946, NM(919), SITE(11559), t17947, uint32_t(3)); }); })}; invoke(t17944, NM(924), SITE(11560), t17945, uint32_t(1)); }); });
(void)({ const double t17948 = 0.0; set(a2_13459, NM(662), Value(t17948), SITE(11561)); t17948; });
(void)(co_await Each{({ const Value t17949 = a2_13459; ({ const Value t17950[] = {add(get(v_13458, NM(533), SITE(11562)), Value(0.5)), get(v_13458, NM(84), SITE(11563))}; invoke(t17949, NM(918), SITE(11564), t17950, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17951 = a2_13459; ({ const Value t17952[] = {TX(657), Value(13.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17951, NM(922), SITE(11565), t17952, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17953 = a2_13459; ({ const Value t17954[] = {TX(60), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t17953, NM(922), SITE(11566), t17954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17955 = a2_13459; ({ const Value t17956[] = {TX(60), Value(1.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t17955, NM(922), SITE(11567), t17956, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17957 = v_13458; ({ const Value t17958[] = {a2_13459}; invoke(t17957, NM(931), SITE(11568), t17958, uint32_t(1)); }); })});
(void)({ const Value t17959 = v_13458; invoke(t17959, NM(932), SITE(11569), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17960 = S37_13457; ({ const Value t17961[] = {Value(1.0)}; invoke(t17960, NM(856), SITE(11570), t17961, uint32_t(1)); }); })});
(void)({ const Value t17962 = v_13458; invoke(t17962, NM(955), SITE(11571), nullptr, uint32_t(0)); });
Value b_13460 = ({ const Value t17963 = S37_13457; ({ const Value t17964[] = {TX(907), TX(687)}; invoke(t17963, NM(920), SITE(11572), t17964, uint32_t(2)); }); });
(void)({ const Value t17965 = S37_13457; ({ const Value t17966[] = {TX(1053), Value((-8.0)), b_13460}; invoke(t17965, NM(902), SITE(11573), t17966, uint32_t(3)); }); });
(void)({ const Value t17967 = TX(626); set(b_13460, NM(57), t17967, SITE(11574)); t17967; });
(void)(co_await Each{({ const Value t17968 = b_13460; ({ const Value t17969[] = {add(({ const Value t17970[] = {S37_13457}; call(G.door_1109, undefined, t17970, uint32_t(1)); }), Value(6.0)), get(G.Z_1125, NM(956), SITE(11575)), made(SHAPE(191), {Value(true)})}; invoke(t17968, NM(918), SITE(11576), t17969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17971 = b_13460; ({ const Value t17972[] = {TX(923), Value(3.4)}; invoke(t17971, NM(922), SITE(11577), t17972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17973 = b_13460; ({ const Value t17974[] = {TX(1040), Value(3.0)}; invoke(t17973, NM(922), SITE(11578), t17974, uint32_t(2)); }); })});
if (truthy(({ const Value t17975 = S37_13457; ({ const Value t17976[] = {Value(0.5)}; invoke(t17975, NM(221), SITE(11579), t17976, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17977 = b_13460; ({ const Value t17978[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t17977, NM(922), SITE(11580), t17978, uint32_t(3)); }); })});
Value c2_13461 = (co_await Each{({ const Value t17979[] = {S37_13457, Value((num(({ const Value t17980[] = {S37_13457}; call(G.door_1109, undefined, t17980, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6056, undefined, t17979, uint32_t(3)); })});
if (truthy(c2_13461)) {
{
(void)({ const double t17981 = (-1.0); set(b_13460, NM(114), Value(t17981), SITE(11581)); t17981; });
(void)(co_await Each{({ const Value t17982 = b_13460; ({ const Value t17983[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17982, NM(922), SITE(11582), t17983, uint32_t(3)); }); })});
(void)({ const Value t17984 = S37_13457; ({ const Value t17985[] = {TX(737), Value((-10.0)), c2_13461}; invoke(t17984, NM(902), SITE(11583), t17985, uint32_t(3)); }); });
(void)({ const Value t17986 = c2_13461; invoke(t17986, NM(955), SITE(11584), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17987 = b_13460; ({ const Value t17988[] = {TX(816), Value(2.0)}; invoke(t17987, NM(922), SITE(11585), t17988, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17989 = b_13460; invoke(t17989, NM(447), SITE(11586), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34474
Value w1312(const Call& c) { (void)c;     Value a2_13796 = c[0]; 
return ({ const Value t20439 = a2_13796; ({ const Value t20440[] = {TX(908), Value(3.0)}; invoke(t20439, NM(922), SITE(13225), t20440, uint32_t(2)); }); });
}
// wash 35148
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14027 = c[0]; Value a2_14028 = c[1]; Value car3_14029 = c[2]; 
(void)(co_await Each{({ const Value t21829 = a2_14028; ({ const Value t21830[] = {TX(692), ({ const Value t21831 = S37_14027; ({ const Value t21832[] = {Value(4.0), Value(9.0)}; invoke(t21831, NM(115), SITE(14109), t21832, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t21829, NM(922), SITE(14110), t21830, uint32_t(3)); }); })});
(void)({ const Value t21833 = S37_14027; ({ const Value t21834[] = {TX(707), Value((-24.0)), a2_14028}; invoke(t21833, NM(902), SITE(14111), t21834, uint32_t(3)); }); });
if (truthy(({ const Value t21835 = S37_14027; ({ const Value t21836[] = {Value(0.5)}; invoke(t21835, NM(221), SITE(14112), t21836, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21837 = a2_14028; ({ const Value t21838[] = {TX(180), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t21837, NM(922), SITE(14113), t21838, uint32_t(3)); }); })});
}
if (truthy(({ const Value t21839 = S37_14027; ({ const Value t21840[] = {Value(0.3)}; invoke(t21839, NM(221), SITE(14114), t21840, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21841 = a2_14028; ({ const Value t21842[] = {TX(762), Value(2.0)}; invoke(t21841, NM(922), SITE(14115), t21842, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36473
Value w1414(const Call& c) { (void)c;     Value a2_14145 = c[0]; 
return ({ const Value t22550 = a2_14145; ({ const Value t22551[] = {TX(60), Value(5.0)}; invoke(t22550, NM(922), SITE(14560), t22551, uint32_t(2)); }); });
}
// function 41708
Value w1561(const Call& c) { (void)c;     Value a2_15090 = c[0]; Value b_15091 = c[1]; 
return add(a2_15090, b_15091);
}
// function 44818
Value w1638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_15633 = c.fn->held_()[0]; const Value lum2_15578 = c.fn->held_()[1]; const Value fill_15577 = c.fn->held_()[2]; const Value pale2_15580 = c.fn->held_()[3]; const Value own8_15634 = c.fn->held_()[4];  Value t_15635 = c[0]; Value n3_15636 = c[1]; 
return ({ const Value t26176 = g_15633; ({ const Value t26177[] = {t_15635, (less(lum2_15578, Value(0.2), 0) ? (truthy(n3_15636) ? ({ const Value t26178[] = {fill_15577, TX(1486), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_15636)}; call(G.mix5_1316, undefined, t26178, uint32_t(3)); }) : ({ const Value t26179[] = {fill_15577, pale2_15580, Value(0.16)}; call(G.mix5_1316, undefined, t26179, uint32_t(3)); })) : ({ const Value t26180[] = {own8_15634, TX(1487), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_15636)}; call(G.mix5_1316, undefined, t26180, uint32_t(3)); }))}; invoke(t26176, NM(43), SITE(17260), t26177, uint32_t(2)); }); });
}
// anvil 46986
Value w1707(const Call& c) { Globals& G = *now_; (void)c;     Value body3_16171 = c[0]; Value W8_16172 = c[1]; Value seed2_16173 = c[2]; Value ph_16174 = c[3]; Value p_16175 = c[4]; const Value t27764 = c[5]; needObject(t27764); Value cx_16176 = get(t27764, NM(7), SITE(18296)); Value wa_16177 = get(t27764, NM(1135), SITE(18297)); Value k_16178 = get(t27764, NM(135), SITE(18298)); Value foot8_16179 = get(t27764, NM(188), SITE(18299)); 
Value r_16180 = ({ const Value t27765[] = {seed2_16173, Value(32.0)}; call(G.dice3_1382, undefined, t27765, uint32_t(2)); }); Value age2_16181 = ({ const Value t27769 = ({ Value t27767; t27767 = ({ const Value t27768 = p_16175; if (t27768.none()) goto L27766; get(t27768, NM(1136), SITE(18300)); }); L27766: t27767; }); !t27769.none() ? t27769 : Value(1.0); }); Value s1_16182 = ({ const Value t27770[] = {seed2_16173, Value(21.0)}; call(G.hash_224, undefined, t27770, uint32_t(2)); }); Value s2_16183 = ({ const Value t27771[] = {seed2_16173, Value(22.0)}; call(G.hash_224, undefined, t27771, uint32_t(2)); }); Value ice_16184 = ({ const Value t27772[] = {age2_16181, Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t27772, uint32_t(3)); }); Value gone2_16185 = ({ const Value t27773[] = {age2_16181, Value(1.25), Value(1.9)}; call(G.ease_223, undefined, t27773, uint32_t(3)); }); double al_16186 = ({ double t27775 = (num(cx_16176) - (num(W8_16172) * 0.05)); Jmin(t27775, (num(W8_16172) * num(({ const Value t27774[] = {Value(0.4), Value(0.54)}; call(r_16180, undefined, t27774, uint32_t(2)); })))); }); double ar_16187 = ({ double t27777 = ((num(W8_16172) * 0.94) - num(cx_16176)); Jmin(t27777, (num(wa_16177) * num(({ const Value t27776[] = {Value(1.5), Value(2.1)}; call(r_16180, undefined, t27776, uint32_t(2)); })))); }); Value top0_16188 = ({ const Value t27778[] = {Value(0.885), Value(0.915)}; call(r_16180, undefined, t27778, uint32_t(2)); }); double dome3_16189 = ({ Value t27780 = ({ const Value t27779[] = {Value(0.018), Value(0.05)}; call(r_16180, undefined, t27779, uint32_t(2)); }); (num(t27780) * (1.0 - num(gone2_16185))); }); Value droop_16190 = ({ const Value t27781[] = {Value(0.02), Value(0.06)}; call(r_16180, undefined, t27781, uint32_t(2)); }); Value thin2_16191 = ({ const Value t27782[] = {Value(0.03), Value(0.05)}; call(r_16180, undefined, t27782, uint32_t(2)); }); double rain2_16192 = ({ Value t27787 = ({ const Value t27786 = ({ Value t27784; t27784 = ({ const Value t27785 = p_16175; if (t27785.none()) goto L27783; get(t27785, NM(103), SITE(18301)); }); L27783: t27784; }); !t27786.none() ? t27786 : Value(1.0); }); (num(t27787) * (1.0 - (0.5 * num(gone2_16185)))); }); double rx_16193 = (num(cx_16176) - (num(wa_16177) * num(({ const Value t27788[] = {Value(0.1), Value(0.5)}; call(r_16180, undefined, t27788, uint32_t(2)); })))); double rw_16194 = (num(wa_16177) * num(({ const Value t27789[] = {Value(0.6), Value(0.95)}; call(r_16180, undefined, t27789, uint32_t(2)); })));
return Value(function(w1708, "", 3, {body3_16171, cx_16176, Value(ar_16187), Value(al_16186), ice_16184, s1_16182, s2_16183, k_16178, gone2_16185, ph_16174, wa_16177, top0_16188, Value(dome3_16189), thin2_16191, droop_16190, foot8_16179, Value(rain2_16192), Value(rx_16193), Value(rw_16194)}, 2));
}
// still12 48244
double f1728(Value X_16655, Value z_16656, Value kind3_16657, Value calm2_16639, Value stay_16629) { Globals& G = *now_; 
double k_16658 = 1.0;
for (Walk t28755(calm2_16639); t28755.next();) { const Value t28756 = listOf(t28755.now()); Value x_16659 = element(t28756, 0.0); Value half5_16660 = element(t28756, 1.0); Value Z6_16661 = element(t28756, 2.0); Value on13_16662 = element(t28756, 3.0);
(void)(k_16658 = ({ double t28761 = k_16658; (t28761 * (1.0 - ({ double t28760 = ({ double t28758 = (num(on13_16662) * ((equal(kind3_16657, TX(1603)) && !truthy(({ const Value t28757 = stay_16629; !truthy(t28757) ? t28757 : Value(less(z_16656, Value((num(Z6_16661) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t28758 * std::exp((-Jpow(((num(X_16655) - num(x_16659)) / num(half5_16660)), 4.0)))); }); (t28760 * num((truthy(stay_16629) ? Value(1.0) : ({ const Value t28759[] = {z_16656, Value((num(Z6_16661) * 0.22)), Value((num(Z6_16661) * 0.42))}; call(G.ease_223, undefined, t28759, uint32_t(3)); })))); }))); }));
}
return k_16658;
}
// function 48345
Value w1737(const Call& c) { (void)c;   const Value z_16722 = c.fn->held_()[0]; const Value f3_16615 = c.fn->held_()[1]; const Value dz_16616 = c.fn->held_()[2]; const Value r_16717 = c.fn->held_()[3]; const double id_16741 = num(c.fn->held_()[4]); const double seed2_16742 = num(c.fn->held_()[5]); const Value stay_16629 = c.fn->held_()[6]; const Value X_16739 = c.fn->held_()[7]; const double m3_16723 = num(c.fn->held_()[8]); const Value carX_16622 = c.fn->held_()[9]; const double at14_16736 = num(c.fn->held_()[10]); const double dr_16727 = num(c.fn->held_()[11]); const Value s2_16617 = c.fn->held_()[12]; const double come_16740 = num(c.fn->held_()[13]); const Value yh_16614 = c.fn->held_()[14]; const Value box10_16611 = c.fn->held_()[15]; const double soon2_16634 = num(c.fn->held_()[16]); const Value right_16612 = c.fn->held_()[17]; const Value here3_16620 = c.fn->held_()[18]; const double clear2_16627 = num(c.fn->held_()[19]); const Value L3_16610 = c.fn->held_()[20]; const Value H6_16623 = c.fn->held_()[21]; const Value K_16608 = c.fn->held_()[22]; const Value cx_16625 = c.fn->held_()[23]; const Value rain2_16628 = c.fn->held_()[24]; Box* SPOT2_16643 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16638 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16619 = c.fn->held_()[27]; const Value c2_16609 = c.fn->held_()[28];  Value q2_16761 = c[0]; Value n3_16762 = c[1]; 
if (less(element(q2_16761, 2.0), Value(0.0), 2)) {
(void)f1735(q2_16761, n3_16762, z_16722, f3_16615, dz_16616, r_16717, id_16741, seed2_16742, stay_16629, X_16739, m3_16723, carX_16622, at14_16736, dr_16727, s2_16617, come_16740, yh_16614, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, rain2_16628, SPOT2_16643, drawn2_16638, time_16619, c2_16609);
}
return undefined;
}
// fill 52603
Value f1823(Value col_17425, double al_17426, Value fn_17427, Value c2_17357, Value l_17390, Value css12_17358, Value tone3_17375, Value z_17354) { Globals& G = *now_; 
if ((al_17426 < 0.015)) {
return undefined;
}
(void)({ const Value t30146 = c2_17357; invoke(t30146, NM(159), SITE(19545), nullptr, uint32_t(0)); });
for (Walk t30147(l_17390); t30147.next();) { Value q2_17428 = t30147.now();
(void)({ Arr* t30148 = array(1); spread(t30148, q2_17428); const Value t30148r = call(fn_17427, undefined, t30148->a, uint32_t(t30148->n)); keep(t30148); t30148r; });
}
(void)({ const Value t30152 = ({ const Value t30149[] = {({ const Value t30150[] = {z_17354, col_17425}; call(tone3_17375, undefined, t30150, uint32_t(2)); }), ({ const Value t30151[] = {Value(al_17426)}; call(G.clamp4_220, undefined, t30151, uint32_t(1)); })}; call(css12_17358, undefined, t30149, uint32_t(2)); }); set(c2_17357, NM(25), t30152, SITE(19546)); t30152; });
(void)({ const Value t30153 = c2_17357; invoke(t30153, NM(161), SITE(19547), nullptr, uint32_t(0)); });
return undefined;
}
// crossings 53341
Value f1925(Value K_17926, Value R3_17927, Value col_17928) { Globals& G = *now_; 
const Value t30880 = K_17926; needObject(t30880); Value c2_17929 = get(t30880, NM(128), SITE(20098)); Value PX_17930 = get(t30880, NM(296), SITE(20099)); Value PY_17931 = get(t30880, NM(297), SITE(20100)); Value world_17932 = get(t30880, NM(119), SITE(20101)); Value css12_17933 = get(t30880, NM(233), SITE(20102)); Value near13_17934 = get(t30880, NM(197), SITE(20103)); Value smear_17935 = get(t30880, NM(370), SITE(20104)); Value H6_17936 = get(world_17932, NM(40), SITE(20105));
for (Walk t30881(near13_17934); t30881.next();) { Value i_17942 = t30881.now();
{
if (((!equal(get(i_17942, NM(56), SITE(20106)), TX(196)) || ({ Value t30882 = get(i_17942, NM(77), SITE(20107)); less(t30882, Value((num(get(R3_17927, NM(117), SITE(20108))) - 14.0)), 0); })) || ({ Value t30883 = get(i_17942, NM(77), SITE(20109)); less(t30883, add(get(R3_17927, NM(118), SITE(20110)), Value(14.0)), 1); }))) {
continue;
}
Value q2_17943 = ({ const Value t30884 = world_17932; ({ const Value t30885[] = {get(i_17942, NM(77), SITE(20111))}; invoke(t30884, NM(116), SITE(20112), t30885, uint32_t(1)); }); }); Value a2_17944 = ({ const Value t30886[] = {q2_17943}; call(G.nearOf_237, undefined, t30886, uint32_t(1)); }); Value b_17945 = ({ const Value t30887[] = {q2_17943}; call(G.farOf_238, undefined, t30887, uint32_t(1)); }); double m3_17946 = ({ double t30890 = ({ double t30889 = G.OURS_228; (t30889 + ({ double t30888 = G.LANE_227; (t30888 * (num(get(q2_17943, NM(115), SITE(20113))) - 0.5)); })); }); (t30890 + (num(get(q2_17943, NM(1308), SITE(20114))) / 2.0)); });
(void)({ const Value t30891 = c2_17929; invoke(t30891, NM(159), SITE(20115), nullptr, uint32_t(0)); });
(void)({ double t30892 = (num(get(i_17942, NM(77), SITE(20116))) - 3.4); Value t30893 = add(get(i_17942, NM(77), SITE(20117)), Value(3.4)); double t30894 = (num(b_17945) - 0.1); f1926(Value(t30892), t30893, Value(t30894), add(b_17945, Value(5.0)), c2_17929, PX_17930, PY_17931, H6_17936); });
(void)({ const Value t30896 = ({ const Value t30895[] = {get(R3_17927, NM(1305), SITE(20118))}; call(css12_17933, undefined, t30895, uint32_t(1)); }); set(c2_17929, NM(25), t30896, SITE(20119)); t30896; });
(void)({ const Value t30897 = c2_17929; invoke(t30897, NM(161), SITE(20120), nullptr, uint32_t(0)); });
(void)({ const Value t30898 = c2_17929; invoke(t30898, NM(159), SITE(20121), nullptr, uint32_t(0)); });
{ Value z_17947 = add(a2_17944, Value(0.5));
for (; ({ Value t30900 = z_17947; less(t30900, Value((num(b_17945) - 0.4)), 0); }); (void)(z_17947 = add(z_17947, Value(1.0)))) {
{
(void)({ double t30903 = ({ double t30901 = (num(get(i_17942, NM(77), SITE(20122))) - 7.0); (t30901 - (num(smear_17935) * 0.2)); }); double t30904 = ({ double t30902 = (num(get(i_17942, NM(77), SITE(20123))) - 4.2); (t30902 + (num(smear_17935) * 0.2)); }); Value t30905 = z_17947; f1926(Value(t30903), Value(t30904), t30905, add(z_17947, Value(0.5)), c2_17929, PX_17930, PY_17931, H6_17936); });
(void)({ double t30908 = ({ Value t30906 = add(get(i_17942, NM(77), SITE(20124)), Value(4.2)); (num(t30906) - (num(smear_17935) * 0.2)); }); Value t30909 = ({ Value t30907 = add(get(i_17942, NM(77), SITE(20125)), Value(7.0)); add(t30907, Value((num(smear_17935) * 0.2))); }); Value t30910 = z_17947; f1926(Value(t30908), t30909, t30910, add(z_17947, Value(0.5)), c2_17929, PX_17930, PY_17931, H6_17936); });
}
} }
(void)({ double t30911 = (num(get(i_17942, NM(77), SITE(20126))) - 8.6); double t30912 = (num(get(i_17942, NM(77), SITE(20127))) - 8.1); f1926(Value(t30911), Value(t30912), add(a2_17944, Value(0.3)), Value((m3_17946 - 0.2)), c2_17929, PX_17930, PY_17931, H6_17936); });
(void)({ Value t30913 = add(get(i_17942, NM(77), SITE(20128)), Value(8.1)); Value t30914 = add(get(i_17942, NM(77), SITE(20129)), Value(8.6)); f1926(t30913, t30914, Value((m3_17946 + 0.2)), Value((num(b_17945) - 0.3)), c2_17929, PX_17930, PY_17931, H6_17936); });
(void)({ const Value t30916 = ({ const Value t30915[] = {col_17928, Value((0.8 / (1.0 + (num(smear_17935) * 0.3))))}; call(css12_17933, undefined, t30915, uint32_t(2)); }); set(c2_17929, NM(25), t30916, SITE(20130)); t30916; });
(void)({ const Value t30917 = c2_17929; invoke(t30917, NM(161), SITE(20131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 53836
Value w1941(const Call& c) { Globals& G = *now_; (void)c;   const Value co__18103 = c.fn->held_()[0];  Value u_18260 = c[0]; 
return ({ Arr* t31643 = array(1); spread(t31643, f1939((({ double t31646 = Jround(({ Value t31645 = ({ const Value t31644[] = {u_18260}; call(G.clamp4_220, undefined, t31644, uint32_t(1)); }); (num(t31645) * (G.TX_1656 - 1.0)); })); (t31646 * num(G.NV_1630)); }) * 3.0), Value(0.8), co__18103)); const Value t31643r = call(G.rgb5_1637, undefined, t31643->a, uint32_t(t31643->n)); keep(t31643); t31643r; });
}
// rested 57159
Value f2081(Value a2_19732, Value b_19733, Value side7_19734, Box* land_18585, Box* L3_18624, Box* white2_18618, Box* here3_18595, Box* bare6_18615, Box* autumn2_18614, Box* sunEl_18607, Box* doy_18613) { 
Value out11_19735 = Value(array());
for (Walk t35900(({ const Value t35902 = get(land_18585->v, NM(84), SITE(23034)); ({ const Value t35903[] = {a2_19732, b_19733, side7_19734}; invoke(t35902, NM(1429), SITE(23035), t35903, uint32_t(3)); }); })); t35900.next();) { const Value t35901 = t35900.now(); needObject(t35901); Value q2_19736 = get(t35901, NM(554), SITE(23033));
if (truthy(({ const Value t35907 = q2_19736; !truthy(t35907) ? t35907 : ({ const bool t35906 = !truthy(get(q2_19736, NM(907), SITE(23036))); t35906 ? Value(t35906) : ({ const Value t35904 = q2_19736; ({ const Value t35905[] = {made(SHAPE(390), {get(L3_18624->v, NM(203), SITE(23037)), white2_18618->v, here3_18595->v, Value((1.0 - num(bare6_18615->v))), autumn2_18614->v, sunEl_18607->v, doy_18613->v})}; invoke(t35904, NM(907), SITE(23038), t35905, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t35908 = out11_19735; ({ const Value t35909[] = {q2_19736}; invoke(t35908, NM(2), SITE(23039), t35909, uint32_t(1)); }); });
}
}
return out11_19735;
}
Value w2081(const Call& c) { (void)c; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2081(c[0], c[1], c[2], land_18585, L3_18624, white2_18618, here3_18595, bare6_18615, autumn2_18614, sunEl_18607, doy_18613)); }
// folk3 57376
Value f2097(Value X_19854, Value z_19855, Value o_19856, Box* note2_18671, Box* c2_18567, Box* PX_18603, Value box10_18568, Box* right_18602, Box* WX_18625, Box* f3_18588, Box* dz_18580, Box* PY_18604, Value world_18569, Box* land_18585, Box* tone3_18666, Box* L3_18624, Box* line8_18662, Box* airy2_18664, Box* time_18582, Box* carX_18598, Box* s2_18590, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* v_18577, Box* vel_18576, Box* k_18587, Box* H0_18597, Box* yh_18600, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
if (truthy(note2_18671->v)) {
return ({ ({ const Value t36248 = note2_18671->v; ({ const Value t36249[] = {listed({TX(1816), X_19854, z_19855, o_19856, get(c2_18567->v, NM(45), SITE(23245))})}; invoke(t36248, NM(2), SITE(23246), t36249, uint32_t(1)); }); }); undefined; });
}
Value x_19857 = f2216(X_19854, z_19855, carX_18598, s2_18590, f3_18588, dz_18580);
if ((less(x_19857, Value((num(get(box10_18568, NM(7), SITE(23247))) - 25.0)), 0) || less(x_19857, add(right_18602->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t36252 = WX_18625->v; !truthy(t36252) ? t36252 : Value(!truthy((o_19856 = ({ const Value t36250 = WX_18625->v; ({ const Value t36251[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), X_19854, o_19856}; invoke(t36250, NM(1442), SITE(23248), t36251, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_19858 = ({ double t36253 = (num(f3_18588->v) / num(add(z_19855, dz_18580->v))); (t36253 * num(get(G.FINE_861, NM(235), SITE(23249)))); }); double y_19859 = ({ double t36258 = f2217((less(z_19855, Value(52.0), 0) ? ({ const Value t36254 = world_18569; ({ const Value t36255[] = {X_19854}; invoke(t36254, NM(40), SITE(23250), t36255, uint32_t(1)); }); }) : ({ const Value t36256 = land_18585->v; ({ const Value t36257[] = {X_19854, z_19855}; invoke(t36256, NM(53), SITE(23251), t36257, uint32_t(2)); }); })), z_19855, yh_18600, H0_18597, f3_18588, dz_18580); (t36258 + (less(z_19855, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L3_18624->v, NM(262), SITE(23252)), Value(0.05), 1)) {
{
(void)({ Value t36261 = c2_18567->v; ({ const Value t36260 = ({ const Value t36259[] = {G.BLACK7_1702, Value((0.28 * num(get(L3_18624->v, NM(262), SITE(23253)))))}; call(G.css2_1625, undefined, t36259, uint32_t(2)); }); set(t36261, NM(25), t36260, SITE(23254)); t36260; }); });
(void)({ const Value t36262 = c2_18567->v; invoke(t36262, NM(159), SITE(23255), nullptr, uint32_t(0)); });
(void)({ const Value t36263 = c2_18567->v; ({ const Value t36264[] = {x_19857, Value(y_19859), Value((0.35 * m3_19858)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t36263, NM(160), SITE(23256), t36264, uint32_t(7)); }); });
(void)({ const Value t36265 = c2_18567->v; invoke(t36265, NM(161), SITE(23257), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36266 = get(o_19856, NM(538), SITE(23258)); !truthy(t36266) ? t36266 : Value((m3_19858 > 3.0)); }))) {
{
Value T5_19862 = ({ const Value t36268 = ({ Value t36267 = G.SEAT3_1731; element(t36267, get(o_19856, NM(538), SITE(23259))); }); truthy(t36268) ? t36268 : get(G.SEAT3_1731, NM(745), SITE(23260)); }); Value k2_19863 = ({ const Value t36269 = get(o_19856, NM(135), SITE(23261)); truthy(t36269) ? t36269 : Value(1.0); });
(void)({ Value t36275 = c2_18567->v; ({ const Value t36274 = ({ const Value t36270[] = {({ const Value t36271[] = {f2236(z_19855, ({ const Value t36272 = L3_18624->v; ({ const Value t36273[] = {element(T5_19862, 0.0)}; invoke(t36272, NM(267), SITE(23262), t36273, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(23263)), Value((0.3 * num(get(L3_18624->v, NM(203), SITE(23264)))))}; call(G.mixc2_1626, undefined, t36271, uint32_t(3)); })}; call(G.css2_1625, undefined, t36270, uint32_t(1)); }); set(t36275, NM(25), t36274, SITE(23265)); t36274; }); });
(void)({ Value t36278 = c2_18567->v; ({ const Value t36277 = ({ const Value t36276[] = {line8_18662->v, Value((0.6 * (1.0 - f2234(z_19855, st4_18570, here3_18595))))}; call(G.css2_1625, undefined, t36276, uint32_t(2)); }); set(t36278, NM(158), t36277, SITE(23266)); t36277; }); });
(void)({ const double t36279 = 0.8; set(c2_18567->v, NM(162), Value(t36279), SITE(23267)); t36279; });
(void)({ const Value t36280 = c2_18567->v; invoke(t36280, NM(159), SITE(23268), nullptr, uint32_t(0)); });
(void)({ const Value t36281 = c2_18567->v; ({ const Value t36282[] = {Value((num(x_19857) - ((num(element(T5_19862, 1.0)) * num(k2_19863)) * m3_19858))), Value((y_19859 - ((0.41 * num(k2_19863)) * m3_19858))), Value((((num(element(T5_19862, 1.0)) * 2.0) * num(k2_19863)) * m3_19858)), Value(((0.41 * num(k2_19863)) * m3_19858))}; invoke(t36281, NM(214), SITE(23269), t36282, uint32_t(4)); }); });
(void)({ const Value t36283 = c2_18567->v; invoke(t36283, NM(161), SITE(23270), nullptr, uint32_t(0)); });
(void)({ const Value t36284 = c2_18567->v; invoke(t36284, NM(163), SITE(23271), nullptr, uint32_t(0)); });
if (truthy(element(T5_19862, 2.0))) {
{
(void)({ const Value t36285 = c2_18567->v; invoke(t36285, NM(159), SITE(23272), nullptr, uint32_t(0)); });
(void)({ const Value t36286 = c2_18567->v; ({ const Value t36287[] = {Value((num(x_19857) - ((num(element(T5_19862, 1.0)) * num(k2_19863)) * m3_19858))), Value((y_19859 - ((0.2 * num(k2_19863)) * m3_19858)))}; invoke(t36286, NM(166), SITE(23273), t36287, uint32_t(2)); }); });
(void)({ const Value t36288 = c2_18567->v; ({ const Value t36289[] = {add(x_19857, Value(((num(element(T5_19862, 1.0)) * num(k2_19863)) * m3_19858))), Value((y_19859 - ((0.2 * num(k2_19863)) * m3_19858)))}; invoke(t36288, NM(165), SITE(23274), t36289, uint32_t(2)); }); });
(void)({ const Value t36290 = c2_18567->v; invoke(t36290, NM(163), SITE(23275), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36298 = c2_18567->v; f740(t36298, x_19857, Value(y_19859), Value(m3_19858), ({ Obj* t36291 = object(10); copyInto(t36291, o_19856); t36291->put(NM(846), ({ const Value t36292[] = {o_19856}; call(G.own2_963, undefined, t36292, uint32_t(1)); })); t36291->put(NM(123), time_18582->v); t36291->put(NM(130), f2098(({ const Value t36293 = get(o_19856, NM(130), SITE(23276)); truthy(t36293) ? t36293 : element(G.SHIRTS_1747, 0.0); }), tone3_18666, z_19855, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36291->put(NM(131), f2098(({ const Value t36294 = get(o_19856, NM(131), SITE(23277)); truthy(t36294) ? t36294 : element(G.TROUSERS_1748, 0.0); }), tone3_18666, z_19855, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36291->put(NM(132), f2098(get(o_19856, NM(132), SITE(23278)), tone3_18666, z_19855, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36291->put(NM(144), f2098(get(o_19856, NM(144), SITE(23279)), tone3_18666, z_19855, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36291->put(NM(133), f2098(({ const Value t36295 = get(o_19856, NM(133), SITE(23280)); truthy(t36295) ? t36295 : TX(303); }), tone3_18666, z_19855, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36291->put(NM(147), f2098(({ const Value t36296 = get(o_19856, NM(147), SITE(23281)); truthy(t36296) ? t36296 : TX(964); }), tone3_18666, z_19855, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36291->put(NM(48), ({ const Value t36297[] = {line8_18662->v, Value((0.7 * (1.0 - f2234(z_19855, st4_18570, here3_18595))))}; call(G.css2_1625, undefined, t36297, uint32_t(2)); })); Value{t36291}; })); });
(void)({ Value t36300; t36300 = ({ const Value t36301 = WX_18625->v; if (t36301.none()) goto L36299; ({ const Value t36302[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), x_19857, Value(y_19859), Value(m3_19858), o_19856}; invoke(t36301, NM(1443), SITE(23282), t36302, uint32_t(5)); }); }); L36299: t36300; });
return undefined;
}
Value w2097(const Call& c) { (void)c; Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_18568 = c.fn->held_()[3]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_18569 = c.fn->held_()[9]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st4_18570 = c.fn->held_()[18]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2097(c[0], c[1], c[2], note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, time_18582, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); }
// flush2 57776
Value f2122(Box* l_20007, Box* c2_18567, Box* PX_18603, Box* PY_18604, Value world_18569, Value low9_20006, Value up6_20005, double m3_20001, Value z_19999, Box* L3_18624, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
if (less(lengthOf(l_20007->v, SITE(23508)), Value(2.0), 1)) {
{
(void)({ const Value t36674 = c2_18567->v; invoke(t36674, NM(159), SITE(23509), nullptr, uint32_t(0)); });
for (Walk t36675(l_20007->v); t36675.next();) { const Value t36676 = listOf(t36675.now()); Value X_20017 = element(t36676, 0.0); Value h5_20018 = element(t36676, 1.0);
(void)({ const Value t36677 = c2_18567->v; ({ const Value t36678[] = {f2216(X_20017, f2116(X_20017, world_18569), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ Value t36681 = add(({ const Value t36679 = world_18569; ({ const Value t36680[] = {X_20017}; invoke(t36679, NM(40), SITE(23510), t36680, uint32_t(1)); }); }), h5_20018); f2217(t36681, f2116(X_20017, world_18569), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t36677, NM(165), SITE(23511), t36678, uint32_t(2)); }); });
}
{ double i_20019 = (num(lengthOf(l_20007->v, SITE(23512))) - 1.0);
for (; (i_20019 >= 0.0); (i_20019 = (i_20019 - 1.0))) {
(void)({ const Value t36683 = c2_18567->v; ({ const Value t36684[] = {({ Value t36687 = element(({ Value t36685 = l_20007->v; element(t36685, i_20019); }), 0.0); f2216(t36687, f2116(element(({ Value t36686 = l_20007->v; element(t36686, i_20019); }), 0.0), world_18569), carX_18598, s2_18590, f3_18588, dz_18580); }), Value(({ Value t36692 = ({ const Value t36688 = world_18569; ({ const Value t36689[] = {element(({ Value t36690 = l_20007->v; element(t36690, i_20019); }), 0.0)}; invoke(t36688, NM(40), SITE(23513), t36689, uint32_t(1)); }); }); f2217(t36692, f2116(element(({ Value t36691 = l_20007->v; element(t36691, i_20019); }), 0.0), world_18569), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t36683, NM(165), SITE(23514), t36684, uint32_t(2)); }); });
} }
(void)({ const Value t36693 = c2_18567->v; invoke(t36693, NM(164), SITE(23515), nullptr, uint32_t(0)); });
(void)({ Value t36696 = c2_18567->v; ({ const Value t36695 = ({ const Value t36694[] = {low9_20006}; call(G.css2_1625, undefined, t36694, uint32_t(1)); }); set(t36696, NM(25), t36695, SITE(23516)); t36695; }); });
(void)({ const Value t36697 = c2_18567->v; invoke(t36697, NM(161), SITE(23517), nullptr, uint32_t(0)); });
(void)({ const Value t36698 = c2_18567->v; invoke(t36698, NM(159), SITE(23518), nullptr, uint32_t(0)); });
for (Walk t36699(l_20007->v); t36699.next();) { const Value t36700 = listOf(t36699.now()); Value X_20020 = element(t36700, 0.0); Value h5_20021 = element(t36700, 1.0);
(void)({ const Value t36701 = c2_18567->v; ({ const Value t36702[] = {f2216(X_20020, f2116(X_20020, world_18569), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ Value t36705 = add(({ const Value t36703 = world_18569; ({ const Value t36704[] = {X_20020}; invoke(t36703, NM(40), SITE(23519), t36704, uint32_t(1)); }); }), h5_20021); f2217(t36705, f2116(X_20020, world_18569), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t36701, NM(165), SITE(23520), t36702, uint32_t(2)); }); });
}
(void)({ Value t36708 = c2_18567->v; ({ const Value t36707 = ({ const Value t36706[] = {up6_20005}; call(G.css2_1625, undefined, t36706, uint32_t(1)); }); set(t36708, NM(158), t36707, SITE(23521)); t36707; }); });
(void)({ const double t36709 = Jmax(1.6, (0.16 * m3_20001)); set(c2_18567->v, NM(162), Value(t36709), SITE(23522)); t36709; });
(void)({ const Value t36710 = c2_18567->v; invoke(t36710, NM(163), SITE(23523), nullptr, uint32_t(0)); });
if (truthy(({ const Value t36711 = l_20007->v; ({ const Value t36712[] = {Value(function(w2123, "", 1, {}, 2))}; invoke(t36711, NM(55), SITE(23524), t36712, uint32_t(1)); }); }))) {
{
(void)({ const Value t36713 = c2_18567->v; invoke(t36713, NM(159), SITE(23525), nullptr, uint32_t(0)); });
for (Walk t36714(listed({Value(0.3), Value(0.55), Value(0.8)})); t36714.next();) { Value e_20023 = t36714.now();
{
bool pen7_20024 = false;
for (Walk t36715(l_20007->v); t36715.next();) { const Value t36716 = listOf(t36715.now()); Value X_20025 = element(t36716, 0.0); Value h5_20026 = element(t36716, 1.0);
{
if (less(h5_20026, Value(0.9), 0)) {
{
(void)(pen7_20024 = false);
continue;
}
}
Value x_20027 = f2216(X_20025, z_19999, carX_18598, s2_18590, f3_18588, dz_18580); double y_20028 = f2217(({ Value t36722 = ({ Value t36719 = ({ const Value t36717 = world_18569; ({ const Value t36718[] = {X_20025}; invoke(t36717, NM(40), SITE(23526), t36718, uint32_t(1)); }); }); add(t36719, Value((num(h5_20026) * num(e_20023)))); }); add(t36722, Value((0.05 * num(({ const Value t36720[] = {get(world_18569, NM(106), SITE(23527)), Value(834.0), Value(({ double t36721 = (num(X_20025) / 9.0); (t36721 + (num(e_20023) * 9.0)); }))}; call(G.noise_225, undefined, t36720, uint32_t(3)); }))))); }), z_19999, yh_18600, H0_18597, f3_18588, dz_18580);
if (pen7_20024) { (void)({ const Value t36723 = c2_18567->v; ({ const Value t36724[] = {x_20027, Value(y_20028)}; invoke(t36723, NM(165), SITE(23528), t36724, uint32_t(2)); }); });
 } else { (void)({ const Value t36725 = c2_18567->v; ({ const Value t36726[] = {x_20027, Value(y_20028)}; invoke(t36725, NM(166), SITE(23529), t36726, uint32_t(2)); }); });
 }
(void)(pen7_20024 = true);
}
}
}
}
(void)({ Value t36730 = c2_18567->v; ({ const Value t36729 = ({ const Value t36727[] = {({ const Value t36728[] = {low9_20006, get(L3_18624->v, NM(78), SITE(23530)), Value(0.35)}; call(G.mixc2_1626, undefined, t36728, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t36727, uint32_t(2)); }); set(t36730, NM(158), t36729, SITE(23531)); t36729; }); });
(void)({ const double t36731 = 0.7; set(c2_18567->v, NM(162), Value(t36731), SITE(23532)); t36731; });
(void)({ const Value t36732 = c2_18567->v; invoke(t36732, NM(163), SITE(23533), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_20007->v = Value(array()));
return undefined;
}
// function 58131
Value w2158(const Call& c) { (void)c;   const double X_20232 = num(c.fn->held_()[0]);  Value i_20247 = c[0]; 
return Value((((equal(get(i_20247, NM(56), SITE(23823)), TX(56)) || equal(get(i_20247, NM(56), SITE(23824)), TX(48))) && less(Value(X_20232), get(i_20247, NM(77), SITE(23825)), 1)) && less(Value(X_20232), get(i_20247, NM(75), SITE(23826)), 0)));
}
// tone 58500
Value w2188(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20411 = num(c.fn->held_()[0]); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20407 = c.fn->held_()[2]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20406 = c.fn->held_()[4]; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18570 = c.fn->held_()[7]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20443 = c[0]; 
return ({ const Value t37889[] = {f2181(h5_20443, kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595)}; call(G.css2_1625, undefined, t37889, uint32_t(1)); });
}
// function 59126
Value w2352(const Call& c) { (void)c;   const Value stops2_21268 = c.fn->held_()[0]; const double per_21250 = num(c.fn->held_()[1]);  Value q2_21315 = c[0]; Value i_21316 = c[1]; 
Value o_21317 = element(stops2_21268, add(i_21316, Value(1.0))); double d_21318 = (truthy(o_21317) ? (11.5 - (({ Value t39347 = get(o_21317, NM(77), SITE(25201)); (num(t39347) - num(get(q2_21315, NM(77), SITE(25202)))); }) / per_21250)) : 0.0);
if ((d_21318 > 0.0)) {
{
(void)({ const Value t39348 = q2_21315; const Value t39350 = get(t39348, NM(1505), SITE(25203)); const double t39351 = (num(t39350) - (d_21318 / 2.0)); set(t39348, NM(1505), Value(t39351), SITE(25204)); t39351; });
(void)({ const Value t39352 = o_21317; const Value t39354 = get(t39352, NM(1505), SITE(25205)); const Value t39355 = add(t39354, Value((d_21318 / 2.0))); set(t39352, NM(1505), t39355, SITE(25206)); t39355; });
}
}
return undefined;
}
// lit 60784
Value w2379(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21463 = c.fn->held_()[0];   
return ({ const Value t39679 = K_21463; ({ const Value t39680[] = {G.WARM4_392, Value(0.0)}; invoke(t39679, NM(233), SITE(25414), t39680, uint32_t(2)); }); });
}
// at14 62558
Value f2422(double e_21765, Value Y_21753, Value K_21745, Value i0_21748, Value dx_21751, Value z_21747, Value n3_21746) { 
return ({ const Value t40274 = element(Y_21753, e_21765); !t40274.none() ? t40274 : ({ const Value t40270 = K_21745; ({ const Value t40271[] = {element(({ const Value t40272 = get(K_21745, NM(78), SITE(25809)); ({ const Value t40273[] = {Value((num(add(i0_21748, Value(e_21765))) * num(dx_21751))), z_21747, add(Value(700.0), n3_21746)}; invoke(t40272, NM(40), SITE(25810), t40273, uint32_t(3)); }); }), 0.0), z_21747}; invoke(t40270, NM(297), SITE(25811), t40271, uint32_t(2)); }); }); });
}
// Y 63670
Value w2449(const Call& c) { (void)c;   const Value P14_21891 = c.fn->held_()[0];  Value q2_21930 = c[0]; 
return ({ const Value t40752 = P14_21891; ({ const Value t40753[] = {add(q2_21930, Value(0.26))}; invoke(t40752, NM(241), SITE(26066), t40753, uint32_t(1)); }); });
}
// r 65412
Value f2549(double q2_22642, Value sd_22634, Box* j_22636) { Globals& G = *now_; 
return ({ const Value t42097[] = {sd_22634, Value((1750.0 + q2_22642)), j_22636->v}; call(G.hash_224, undefined, t42097, uint32_t(3)); });
}
// function 71663
Value w2636(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23161 = c.fn->held_()[0]; const Value P14_23183 = c.fn->held_()[1]; const double X_23180 = num(c.fn->held_()[2]); const double z_23172 = num(c.fn->held_()[3]); Box* i_23179 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t43376 = get(K_23161, NM(128), SITE(27650)); invoke(t43376, NM(31), SITE(27651), nullptr, uint32_t(0)); });
(void)({ const Value t43377 = get(K_23161, NM(128), SITE(27652)); ({ const Value t43378[] = {Value(0.0), Value(({ Value t43382 = ({ const Value t43379 = P14_23183; ({ const Value t43380[] = {Value(0.0)}; invoke(t43379, NM(241), SITE(27653), t43380, uint32_t(1)); }); }); (num(t43382) - num(({ const Value t43381[] = {K_23161, Value((X_23180 + 6.0)), Value((z_23172 - 1.0))}; call(G.floor5_2151, undefined, t43381, uint32_t(3)); }))); }))}; invoke(t43377, NM(180), SITE(27654), t43378, uint32_t(2)); }); });
{ double j_23186 = 0.0;
for (; (j_23186 < 3.0); (j_23186 = (j_23186 + 1.0))) {
(void)({ const Value t43384 = K_23161; ({ const Value t43385[] = {Value(((X_23180 + 4.0) + (j_23186 * 1.7))), Value((z_23172 - 1.0)), ({ Obj* t43386 = object(4); copyInto(t43386, ({ const Value t43387 = K_23161; ({ const Value t43388[] = {({ Value t43389 = i_23179->v; add(t43389, Value(j_23186)); })}; invoke(t43387, NM(353), SITE(27655), t43388, uint32_t(1)); }); })); t43386->put(NM(113), TX(866)); t43386->put(NM(538), TX(928)); t43386->put(NM(114), Value((truthy(j_23186) ? (-1.0) : 1.0))); Value{t43386}; })}; invoke(t43384, NM(125), SITE(27656), t43385, uint32_t(3)); }); });
} }
(void)({ const Value t43390 = get(K_23161, NM(128), SITE(27657)); invoke(t43390, NM(38), SITE(27658), nullptr, uint32_t(0)); });
return undefined;
}
// function 77339
Value w2845(const Call& c) { (void)c;   const Value c2_24963 = c.fn->held_()[0];   
return ({ const Value t47184 = c2_24963; invoke(t47184, NM(161), SITE(29905), nullptr, uint32_t(0)); });
}
// function 83459
Value w2934(const Call& c) { (void)c;   const double a2_25830 = num(c.fn->held_()[0]); const double w_25831 = num(c.fn->held_()[1]); const double top2_25829 = num(c.fn->held_()[2]);  Value e_25863 = c[0]; 
return listed({listed({Value(((a2_25830 + 1.0) + ((num(e_25863) * (w_25831 - 4.0)) / 4.0))), Value((top2_25829 + 0.3))}), listed({Value(((a2_25830 + 1.0) + ((num(e_25863) * (w_25831 - 4.0)) / 4.0))), Value((top2_25829 + 1.1))})});
}
// function 84158
Value w2969(const Call& c) { (void)c;   const double x_26220 = num(c.fn->held_()[0]);  Value __26221 = c[0]; Value e_26222 = c[1]; 
return listed({listed({Value(((x_26220 - 0.7) + (num(e_26222) * 0.35))), Value(0.1)}), listed({Value(((x_26220 - 0.7) + (num(e_26222) * 0.35))), Value(2.7)})});
}
// since2 87286
double f3009(Value o_26563, Value W8_26514, Value now4_26515) { 
return (truthy(({ const Value t50806 = W8_26514; ({ const Value t50807[] = {o_26563}; invoke(t50806, NM(57), SITE(31936), t50807, uint32_t(1)); }); })) ? (num(now4_26515) - num(({ const Value t50804 = W8_26514; ({ const Value t50805[] = {o_26563}; invoke(t50804, NM(176), SITE(31935), t50805, uint32_t(1)); }); }))) : 0.0);
}
// PY 90535
Value w3225(const Call& c) { (void)c;     Value h4_27942 = c[0]; 
return Value((-num(h4_27942)));
}
// picture2 90621
Value f3244(Value E2_28002, Value key7_28003, double w_28004, double h4_28005, Value draw4_28006) { Globals& G = *now_; 
Value q2_28007 = ({ const Value t54035 = G.pics2_2792; ({ const Value t54036[] = {key7_28003}; invoke(t54035, NM(176), SITE(33984), t54036, uint32_t(1)); }); });
if (!truthy(q2_28007)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_2792, NM(177), SITE(33985)), Value(14.0), 1)) {
(void)({ const Value t54037 = G.pics2_2792; ({ const Value t54038[] = {get(({ const Value t54040 = ({ const Value t54039 = G.pics2_2792; invoke(t54039, NM(442), SITE(33986), nullptr, uint32_t(0)); }); invoke(t54040, NM(494), SITE(33987), nullptr, uint32_t(0)); }), NM(495), SITE(33988))}; invoke(t54037, NM(496), SITE(33989), t54038, uint32_t(1)); }); });
}
double D9_28008 = Jmin(3.0, Jmax(1.0, num(({ const Value t54041 = get(global(NM(1111), SITE(33990)), NM(1112), SITE(33991)); truthy(t54041) ? t54041 : Value(1.0); })))); Value el2_28009 = ({ const Value t54042 = global(NM(5), SITE(33992)); ({ const Value t54043[] = {TX(18)}; invoke(t54042, NM(39), SITE(33993), t54043, uint32_t(1)); }); });
(void)({ const double t54044 = std::ceil((w_28004 * D9_28008)); set(el2_28009, NM(27), Value(t54044), SITE(33994)); t54044; });
(void)({ const double t54045 = std::ceil((h4_28005 * D9_28008)); set(el2_28009, NM(40), Value(t54045), SITE(33995)); t54045; });
Value g_28010 = ({ const Value t54046 = el2_28009; ({ const Value t54047[] = {TX(19)}; invoke(t54046, NM(41), SITE(33996), t54047, uint32_t(1)); }); });
if (!truthy(g_28010)) {
return null;
}
(void)({ const Value t54048 = g_28010; ({ const Value t54049[] = {Value(D9_28008), Value(D9_28008)}; invoke(t54048, NM(155), SITE(33997), t54049, uint32_t(2)); }); });
(void)({ const Value t54050 = g_28010; ({ const Value t54051[] = {Value((w_28004 / 2.0)), Value((h4_28005 / 2.0))}; invoke(t54050, NM(180), SITE(33998), t54051, uint32_t(2)); }); });
(void)({ const Value t54052 = TX(82); set(g_28010, NM(156), t54052, SITE(33999)); t54052; });
(void)({ const Value t54053[] = {g_28010}; call(draw4_28006, undefined, t54053, uint32_t(1)); });
(void)({ const Value t54054 = G.pics2_2792; ({ const Value t54055[] = {key7_28003, (q2_28007 = el2_28009)}; invoke(t54054, NM(179), SITE(34000), t54055, uint32_t(2)); }); });
}
}
return q2_28007;
}
// function 91380
Value w3271(const Call& c) { Globals& G = *now_; (void)c;   Box* i_28361 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_28363 = c[0]; 
return ({ const Value t54725[] = {B12_28363, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_28361->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2830, undefined, t54725, uint32_t(4)); });
}
// sign4 93556
Value f3369(double x_29067, double y_29068, double h4_29069, double post2_29070, Value P14_29048, Value name_29053, Value mat5_29050, Value K_29047, Value col_29060, Value L3_29054, Value r_29049) { Globals& G = *now_; if (missing(h4_29069)) h4_29069 = 1.25; if (missing(post2_29070)) post2_29070 = 1.3; 
if (truthy(post2_29070)) {
(void)({ const Value t56338 = P14_29048; ({ const Value t56339[] = {({ const Value t56340 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t56341[] = {Value(function(w3370, "", 1, {Value(x_29067), name_29053, Value(h4_29069), Value(y_29068), Value(post2_29070)}, 2))}; invoke(t56340, NM(16), SITE(35373), t56341, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t56338, NM(246), SITE(35374), t56339, uint32_t(3)); }); });
}
(void)({ const Value t56342 = P14_29048; ({ const Value t56343[] = {Value(((x_29067 - ((num(lengthOf(name_29053, SITE(35375))) * h4_29069) * 0.34)) - 0.4)), Value((y_29068 - 0.35)), Value((((num(lengthOf(name_29053, SITE(35376))) * h4_29069) * 0.68) + 0.8)), Value((h4_29069 + 0.5)), ({ const Value t56344[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_29050, undefined, t56344, uint32_t(1)); })}; invoke(t56342, NM(82), SITE(35377), t56343, uint32_t(5)); }); });
(void)({ const Value t56345[] = {K_29047, P14_29048, name_29053, Value(x_29067), Value(y_29068), Value(h4_29069), col_29060, ({ const Value t56346 = L3_29054; ({ const Value t56347[] = {({ const Value t56348[] = {Value(5.0)}; call(r_29049, undefined, t56348, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t56346, NM(101), SITE(35378), t56347, uint32_t(4)); }); })}; call(G.neonText2_2241, undefined, t56345, uint32_t(8)); });
return undefined;
}
// function 94658
Value w3404(const Call& c) { (void)c;   const Value B12_29341 = c.fn->held_()[0]; const Value z_29311 = c.fn->held_()[1];  Value q2_29363 = c[0]; 
return listed({get(q2_29363, NM(77), SITE(35770)), Value(({ double t56997 = ((num(({ const Value t56996 = ({ Value t56994; t56994 = element(({ const Value t56995 = element(B12_29341, get(q2_29363, NM(85), SITE(35771))); if (t56995.none()) goto L56993; get(t56995, NM(177), SITE(35772)); }), 0.0); L56993: t56994; }); truthy(t56996) ? t56996 : Value(30.0); })) / 2.0) + 8.0); (t56997 + (num(z_29311) * 0.06)); }))});
}
// function 95034
Value w3435(const Call& c) { (void)c;   const Value c2_29557 = c.fn->held_()[0];   
return ({ const Value t57394 = c2_29557; invoke(t57394, NM(161), SITE(36057), nullptr, uint32_t(0)); });
}
// function 95235
Value w3451(const Call& c) { (void)c;     Value v_29753 = c[0]; 
return Value((num(v_29753) * 0.7));
}
// function 95371
Value w3470(const Call& c) { (void)c;     Value v_29879 = c[0]; 
return Value((num(v_29879) * 0.68));
}
// templehall 96603
Value f3583(Value K_30643, Value i_30644, Value T4_30645) { Globals& G = *now_; 
Value P14_30646 = ({ const Value t60213[] = {K_30643, T4_30645}; call(G.at6_3069, undefined, t60213, uint32_t(2)); }); Value s2_30647 = get(i_30644, NM(106), SITE(37336)); double w_30648 = (20.0 + (8.0 * num(({ const Value t60214 = T4_30645; ({ const Value t60215[] = {Value(1.0)}; invoke(t60214, NM(126), SITE(37337), t60215, uint32_t(1)); }); }))));
(void)({ const Value t60216[] = {K_30643, P14_30646, listed({listed({Value(((-w_30648) * 0.82)), Value(11.0), TX(2246)}), listed({Value((w_30648 * 0.8)), Value(10.0), TX(2293)}), listed({Value((w_30648 * 1.02)), Value(8.0), TX(2254)})}), s2_30647}; call(G.trees_3074, undefined, t60216, uint32_t(4)); });
(void)f3543(K_30643, P14_30646, 0.0, w_30648, made(SHAPE(556), {s2_30647, Value(less(({ const Value t60217 = T4_30645; ({ const Value t60218[] = {Value(2.0)}; invoke(t60217, NM(126), SITE(37338), t60218, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t60220 = listed({TX(2314), TX(2315), TX(2316), TX(2317)}); element(t60220, ({ const Value t60219[] = {s2_30647, Value(4.0)}; call(G.mod2_3016, undefined, t60219, uint32_t(2)); })); })}));
for (Walk t60221(listed({Value(((-w_30648) * 0.56)), Value((w_30648 * 0.56))})); t60221.next();) { Value a2_30650 = t60221.now();
(void)({ const Value t60222[] = {K_30643, P14_30646, a2_30650, Value(2.4)}; call(G.lantern_3063, undefined, t60222, uint32_t(4)); });
}
(void)f3584(K_30643, P14_30646, ((-w_30648) * 0.98), s2_30647);
Value t_30649 = ({ const Value t60223[] = {K_30643}; call(G.hourOf_2951, undefined, t60223, uint32_t(1)); });
if ((less(t_30649, Value(6.0), 1) && less(t_30649, Value(18.0), 0))) {
(void)({ const Value t60224[] = {K_30643, add(get(i_30644, NM(77), SITE(37339)), Value(3.0)), Value((num(get(i_30644, NM(108), SITE(37340))) - 0.4)), Value(3.0), s2_30647, Value((w_30648 * 0.6))}; call(G.crowd_3071, undefined, t60224, uint32_t(6)); });
}
return undefined;
}
Value w3583(const Call& c) { (void)c;  return Value(f3583(c[0], c[1], c[2])); }
// function 100978
Value w3668(const Call& c) { (void)c;   const double M7_31368 = num(c.fn->held_()[0]); const double wide4_31360 = num(c.fn->held_()[1]); const double h4_31359 = num(c.fn->held_()[2]); const Value put6_31363 = c.fn->held_()[3]; const Value q2_31364 = c.fn->held_()[4]; const Value side7_31358 = c.fn->held_()[5]; const double d0_31365 = num(c.fn->held_()[6]); const Value y02_31366 = c.fn->held_()[7]; const double lean5_31369 = num(c.fn->held_()[8]); const Value seed2_31361 = c.fn->held_()[9];  const Value t62015 = listOf(c[0]); Value u_31377 = element(t62015, 0.0); Value k_31378 = element(t62015, 1.0); Value e_31379 = c[1]; 
return ({ const Value t62016 = global(NM(154), SITE(38220)); ({ const Value t62017[] = {made(SHAPE(11), {Value(M7_31368)}), Value(function(w3669, "", 2, {Value(M7_31368), Value(wide4_31360), k_31378, e_31379, Value(h4_31359), u_31377, put6_31363, q2_31364, side7_31358, Value(d0_31365), y02_31366, Value(lean5_31369), seed2_31361}, 2))}; invoke(t62016, NM(100), SITE(38221), t62017, uint32_t(2)); }); });
}
// fieldAt 101000
Value f3676(Value sc_31411, Value X_31412, Value z_31413, Value side7_31414) { Globals& G = *now_; 
Value n3_31415 = ({ const Value t62037[] = {z_31413}; call(G.rowOf2_3203, undefined, t62037, uint32_t(1)); }); Value w_31416 = get(sc_31411, NM(4), SITE(38232)); Value RG_31417 = get(get(sc_31411, NM(78), SITE(38233)), NM(372), SITE(38234)); Value T4_31418 = ({ const Value t62038 = f3654(sc_31411, X_31412, z_31413, n3_31415, side7_31414); truthy(t62038) ? t62038 : f3672(sc_31411, X_31412, z_31413, side7_31414); });
if (truthy(T4_31418)) {
return T4_31418;
}
Value r_31419 = f3651(sc_31411, X_31412, n3_31415, side7_31414);
if (truthy(r_31419)) {
return made(SHAPE(569), {element(r_31419, 0.0), element(r_31419, 1.0), Value(1.0)});
}
if (less(element(G.Z4_3199, n3_31415), Value(1000.0), 3)) {
return null;
}
double W8_31420 = ((num(element(G.Z4_3199, n3_31415)) * 0.42) + 26.0); double off3_31421 = (W8_31420 * num(({ const Value t62039[] = {get(w_31416, NM(106), SITE(38235)), Value(949.0), n3_31415}; call(G.hash_224, undefined, t62039, uint32_t(3)); }))); double i_31422 = std::floor(((num(X_31412) - off3_31421) / W8_31420)); double k_31423 = (i_31422 + (less(side7_31414, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); double X02_31424 = ((i_31422 * W8_31420) + off3_31421); const Value t62042 = listOf(({ const Value t62040 = w_31416; ({ const Value t62041[] = {Value(X02_31424)}; invoke(t62040, NM(400), SITE(38236), t62041, uint32_t(1)); }); })); Value ka_31425 = element(t62042, 0.0); Value kb_31426 = element(t62042, 1.0); Value t_31427 = element(t62042, 2.0); Value R3_31428 = element(RG_31417, (less(({ const Value t62043[] = {get(w_31416, NM(106), SITE(38237)), Value(951.0), Value(k_31423), n3_31415}; call(G.hash_224, undefined, t62043, uint32_t(4)); }), t_31427, 0) ? kb_31426 : ka_31425)); Value l_31429 = get(R3_31428, NM(850), SITE(38238));
if ((!truthy(({ Value t62045; t62045 = ({ const Value t62046 = l_31429; if (t62046.none()) goto L62044; lengthOf(t62046, SITE(38239)); }); L62044: t62045; })) || ({ Value t62048 = ({ const Value t62047[] = {get(w_31416, NM(106), SITE(38240)), add(Value(950.0), n3_31415), Value(k_31423)}; call(G.hash_224, undefined, t62047, uint32_t(3)); }); less(t62048, get(R3_31428, NM(1409), SITE(38241)), 1); }))) {
return null;
}
if (({ double t62050 = (num(X_31412) - X02_31424); (t62050 > (W8_31420 * (less(({ const Value t62049[] = {get(w_31416, NM(106), SITE(38242)), Value(955.0), Value(k_31423), n3_31415}; call(G.hash_224, undefined, t62049, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_31430 = ({ const Value t62051 = sc_31411; ({ const Value t62052[] = {element(l_31429, double(i32(({ Value t62054 = ({ const Value t62053[] = {get(w_31416, NM(106), SITE(38243)), Value(952.0), Value(k_31423), n3_31415}; call(G.hash_224, undefined, t62053, uint32_t(4)); }); (num(t62054) * num(lengthOf(l_31429, SITE(38244)))); })) | i32(0.0)))}; invoke(t62051, NM(939), SITE(38245), t62052, uint32_t(1)); }); });
return (truthy(({ const Value t62057 = global(NM(154), SITE(38247)); ({ const Value t62058[] = {q2_31430}; invoke(t62057, NM(1466), SITE(38248), t62058, uint32_t(1)); }); })) ? made(SHAPE(570), {({ const Value t62055 = sc_31411; ({ const Value t62056[] = {q2_31430}; invoke(t62055, NM(350), SITE(38246), t62056, uint32_t(1)); }); })}) : null);
}
// y 102613
double f3811(double t_32558, Value a2_32550, Value b_32551) { 
return (num(({ Value t63734 = element(a2_32550, 1.0); add(t63734, Value((({ Value t63733 = element(b_32551, 1.0); (num(t63733) - num(element(a2_32550, 1.0))); }) * t_32558))); })) - (0.08 * std::sin((t_32558 * M_PI))));
}
// function 107056
Value w3923(const Call& c) { (void)c;   const Value r_33400 = c.fn->held_()[0];  Value q2_33414 = c[0]; 
return Value(((((((!equal(q2_33414, r_33400) && ({ Value t65343 = get(q2_33414, NM(222), SITE(39979)); less(t65343, get(r_33400, NM(222), SITE(39980)), 1); })) && ({ Value t65344 = get(q2_33414, NM(223), SITE(39981)); less(t65344, get(r_33400, NM(223), SITE(39982)), 0); })) && ({ Value t65345 = get(q2_33414, NM(224), SITE(39983)); less(t65345, add(get(r_33400, NM(224), SITE(39984)), Value(0.3)), 1); })) && ({ Value t65346 = get(q2_33414, NM(225), SITE(39985)); less(t65346, get(r_33400, NM(225), SITE(39986)), 0); })) && less(get(q2_33414, NM(4), SITE(39987)), Value(3.0), 0)) && less(get(q2_33414, NM(182), SITE(39988)), Value(0.5), 1)));
}
// function 108078
Value w4065(const Call& c) { (void)c;     Value s2_34158 = c[0]; 
return Value(!truthy(get(s2_34158, NM(1290), SITE(41139))));
}
// function 108703
Value w4127(const Call& c) { Globals& G = *now_; (void)c;   const double j_34573 = num(c.fn->held_()[0]); const double m3_34574 = num(c.fn->held_()[1]);  Value e_34578 = c[0]; 
return Value(double(i32(num(({ Value t67240 = element(element(G.HEAT_3482, j_34573), e_34578); add(t67240, Value((({ Value t67239 = element(element(G.HEAT_3482, (j_34573 + 1.0)), e_34578); (num(t67239) - num(element(element(G.HEAT_3482, j_34573), e_34578))); }) * m3_34574))); }))) | i32(0.0)));
}
// indoors 109487
Value f4169(Value S37_34771, Value E2_34769, double a2_34758, Value b_34759, Value L3_34754, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { Globals& G = *now_; 
Value R3_34781 = get(S37_34771, NM(249), SITE(42059)); Value y12_34782 = add(E2_34769, Value(12.0)); double y02_34783 = ((-G.BACK2_3506) - 8.0);
{ double X_34784 = a2_34758;
for (; less(Value(X_34784), b_34759, 0); (void)(X_34784 = (X_34784 + 10.0))) {
if ((less(Value(X_34784), y12_34782, 0) && (X_34784 > (y02_34783 - 10.0)))) {
(void)({ double t67952 = X_34784; double t67953 = (X_34784 + 10.0); double t67954 = (G.EL2_3501 - 0.15); double t67955 = (G.ER2_3502 + 0.15); f4191(Value(t67952), Value(t67953), t67954, Value(t67955), R3_34781, f4187(get(S37_34771, NM(654), SITE(42060)), 0.62), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
{ double X_34785 = (std::ceil(((a2_34758 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t67957 = X_34785; (t67957 < (num(b_34759) - 0.000001)); }); (void)(X_34785 = (X_34785 + 8.0))) {
{
if ((less(Value(X_34785), y12_34782, 1) || (X_34785 < y02_34783))) {
continue;
}
(void)({ double t67958 = (X_34785 - 0.2); double t67959 = (X_34785 + 0.2); double t67960 = (G.EL2_3501 - 0.15); double t67961 = (G.ER2_3502 + 0.15); double t67962 = (num(R3_34781) - 0.3); f4191(Value(t67958), Value(t67959), t67960, Value(t67961), Value(t67962), f4187(get(S37_34771, NM(654), SITE(42061)), 0.55), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67963 = (X_34785 - 0.2); double t67964 = (X_34785 - 0.2); double t67965 = (G.EL2_3501 - 0.15); double t67966 = (G.ER2_3502 + 0.15); double t67967 = (num(R3_34781) - 0.3); f4190(Value(t67963), Value(t67964), t67965, Value(t67966), t67967, R3_34781, f4187(get(S37_34771, NM(654), SITE(42062)), 0.82), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
for (Walk t67968(listed({Value((-3.7)), Value(0.0)})); t67968.next();) { Value o_34786 = t67968.now();
for (Walk t67969(listed({Value(2.0), Value(6.0)})); t67969.next();) { Value e_34787 = t67969.now();
{
if ((equal(e_34787, Value(6.0)) && less(({ const Value t67970[] = {Value(91.0), Value(X_34785), o_34786}; call(G.hash_224, undefined, t67970, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t67971 = (num(add(Value(X_34785), e_34787)) - 0.12); Value t67972 = add(add(Value(X_34785), e_34787), Value(0.12)); double t67973 = (num(o_34786) - 1.15); Value t67974 = add(o_34786, Value(1.15)); double t67975 = (num(R3_34781) - 0.2); double t67976 = (num(R3_34781) - 0.1); f4192(t67971, t67972, t67973, t67974, t67975, t67976, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67977 = (num(add(Value(X_34785), e_34787)) - 0.11); Value t67978 = add(add(Value(X_34785), e_34787), Value(0.11)); double t67979 = (num(o_34786) - 1.13); Value t67980 = add(o_34786, Value(1.13)); double t67981 = (num(R3_34781) - 0.21); f4191(Value(t67977), t67978, t67979, t67980, Value(t67981), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67982 = (num(add(Value(X_34785), e_34787)) - 0.125); double t67983 = (num(add(Value(X_34785), e_34787)) - 0.125); double t67984 = (num(o_34786) - 1.13); Value t67985 = add(o_34786, Value(1.13)); double t67986 = (num(R3_34781) - 0.19); double t67987 = (num(R3_34781) - 0.11); f4190(Value(t67982), Value(t67983), t67984, t67985, t67986, Value(t67987), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
}
}
} }
for (Walk t67988(listed({listed({Value(y02_34783), Value(1.0)}), listed({y12_34782, Value(1.0)})})); t67988.next();) { const Value t67989 = listOf(t67988.now()); Value X_34788 = element(t67989, 0.0); Value k_34789 = element(t67989, 1.0);
if (f4188(X_34788, a2_34758, b_34759)) {
{
double L__34790 = (G.EL2_3501 - 17.2); double R__34791 = (G.ER2_3502 + 17.2);
(void)f4190(X_34788, X_34788, L__34790, Value(R__34791), 0.0, R3_34781, f4187(get(S37_34771, NM(654), SITE(42063)), 1.02), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)({ double t67990 = (num(X_34788) - (0.02 * num(k_34789))); double t67991 = (num(X_34788) - (0.02 * num(k_34789))); f4190(Value(t67990), Value(t67991), L__34790, Value(R__34791), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
{ double i_34792 = 0.0;
for (; (i_34792 < 14.0); (i_34792 = (i_34792 + 1.0))) {
(void)({ const Value t67993 = L3_34754; ({ const Value t67994[] = {({ double t67995 = (num(X_34788) - 0.03); f4186(Value(t67995), Value((L__34790 + (i_34792 * 2.2))), Value(1.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67996 = (num(X_34788) - 0.03); f4186(Value(t67996), Value(((L__34790 + (i_34792 * 2.2)) + 0.8)), Value(1.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67997 = (num(X_34788) - 0.03); f4186(Value(t67997), Value(((L__34790 + (i_34792 * 2.2)) + 1.3)), Value(1.5), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67998 = (num(X_34788) - 0.03); f4186(Value(t67998), Value(((L__34790 + (i_34792 * 2.2)) + 0.5)), Value(1.5), out10_34755, cache2_34760, sc_34753, S03_34757); }), G.DARK8_3521, Value(3.0)}; invoke(t67993, NM(1625), SITE(42064), t67994, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// s2 109991
Value f4245(double k_35299, double y_35300, Value e_35293, Value dx_35295, double r_35297, Value dz_35296) { 
return listed({({ Value t68690 = element(e_35293, 0.0); add(t68690, Value(((num(dx_35295) * k_35299) * r_35297))); }), add(element(e_35293, 1.0), Value(y_35300)), ({ Value t68691 = element(e_35293, 2.0); add(t68691, Value(((num(dz_35296) * k_35299) * r_35297))); })});
}
// ok2 110134
Value f4266(double X_35443, Value q2_35434, Value out10_35433) { Globals& G = *now_; 
return ({ const bool t68891 = (less(Value(X_35443), get(q2_35434, NM(95), SITE(42698)), 1) && less(Value(X_35443), get(q2_35434, NM(96), SITE(42699)), 0)); !t68891 ? Value(t68891) : ({ const Value t68890[] = {get(out10_35433, NM(74), SITE(42700)), Value(X_35443), Value(14.0)}; call(G.clear_311, undefined, t68890, uint32_t(3)); }); });
}
// function 113951
Value w4557(const Call& c) { (void)c;     Value q2_37093 = c[0]; Value e_37094 = c[1]; 
return add(q2_37093, Value(num(element(e_37094, 1.0))));
}
// arch4 133745
Value f4673(double d_37698, Value c2_37699, Value x_37675, Value X_37677, Value T4_37681, double m3_37685, double r_37686, Value Y_37678, double F6_37679) { Globals& G = *now_; 
(void)({ const Value t72817 = ({ const Value t72816[] = {c2_37699}; call(G.css6_4101, undefined, t72816, uint32_t(1)); }); set(x_37675, NM(25), t72817, SITE(44784)); t72817; });
(void)({ const Value t72818 = x_37675; invoke(t72818, NM(159), SITE(44785), nullptr, uint32_t(0)); });
(void)({ const Value t72819 = x_37675; ({ const Value t72820[] = {({ const Value t72821[] = {get(T4_37681, NM(183), SITE(44786)), Value(d_37698)}; call(X_37677, undefined, t72821, uint32_t(2)); }), f4671(d_37698, 0.0, Y_37678, F6_37679)}; invoke(t72819, NM(166), SITE(44787), t72820, uint32_t(2)); }); });
{ double i_37700 = 0.0;
for (; (i_37700 <= 12.0); (i_37700 = (i_37700 + 1.0))) {
{
double a2_37701 = ((M_PI * i_37700) / 12.0);
(void)({ const Value t72823 = x_37675; ({ const Value t72824[] = {({ const Value t72825[] = {Value((m3_37685 + (((({ Value t72826 = get(T4_37681, NM(183), SITE(44788)); less(t72826, get(T4_37681, NM(126), SITE(44789)), 0); }) ? (-1.0) : 1.0) * r_37686) * std::cos(a2_37701)))), Value(d_37698)}; call(X_37677, undefined, t72825, uint32_t(2)); }), f4671(d_37698, (2.75 + (2.95 * std::sin(a2_37701))), Y_37678, F6_37679)}; invoke(t72823, NM(165), SITE(44790), t72824, uint32_t(2)); }); });
}
} }
(void)({ const Value t72827 = x_37675; ({ const Value t72828[] = {({ const Value t72829[] = {get(T4_37681, NM(126), SITE(44791)), Value(d_37698)}; call(X_37677, undefined, t72829, uint32_t(2)); }), f4671(d_37698, 0.0, Y_37678, F6_37679)}; invoke(t72827, NM(165), SITE(44792), t72828, uint32_t(2)); }); });
(void)({ const Value t72830 = x_37675; invoke(t72830, NM(164), SITE(44793), nullptr, uint32_t(0)); });
(void)({ const Value t72831 = x_37675; invoke(t72831, NM(161), SITE(44794), nullptr, uint32_t(0)); });
return undefined;
}
// shred 138188
Value f4711(Value x_38051, double a2_38052, double b_38053, Value turn5_38054, double seed2_38055, Value k_38056, Value T4_38057, Value indoor_38058) { 
Value body3_38060 = ({ const Value t73529[] = {TX(2623)}; call(T4_38057, undefined, t73529, uint32_t(1)); }); Value edge5_38061 = (truthy(indoor_38058) ? TX(1490) : ({ const Value t73530[] = {TX(1490)}; call(T4_38057, undefined, t73530, uint32_t(1)); })); Value light4_38062 = ({ const Value t73531[] = {TX(1550)}; call(T4_38057, undefined, t73531, uint32_t(1)); });
(void)({ const Value t73532 = TX(82); set(x_38051, NM(156), t73532, SITE(45240)); t73532; });
(void)({ const Value t73533 = body3_38060; set(x_38051, NM(25), t73533, SITE(45241)); t73533; });
(void)({ const Value t73534 = edge5_38061; set(x_38051, NM(158), t73534, SITE(45242)); t73534; });
(void)({ const double t73535 = 0.6; set(x_38051, NM(162), Value(t73535), SITE(45243)); t73535; });
if ((a2_38052 < (0.15 * num(k_38056)))) {
{
double c2_38069 = Jmax(1.6, (a2_38052 * 0.5)); double d2_38070 = Jmax(1.1, (b_38053 * 0.55));
(void)({ const Value t73536 = x_38051; invoke(t73536, NM(159), SITE(45244), nullptr, uint32_t(0)); });
(void)({ const Value t73537 = x_38051; ({ const Value t73538[] = {Value((-c2_38069)), Value((d2_38070 * 0.6))}; invoke(t73537, NM(166), SITE(45245), t73538, uint32_t(2)); }); });
(void)({ const Value t73539 = x_38051; ({ const Value t73540[] = {Value(((-c2_38069) * 0.7)), Value(((-d2_38070) * (0.5 + (0.5 * f4712(1.0, seed2_38055)))))}; invoke(t73539, NM(165), SITE(45246), t73540, uint32_t(2)); }); });
(void)({ const Value t73541 = x_38051; ({ const Value t73542[] = {Value((c2_38069 * 0.2)), Value((-d2_38070))}; invoke(t73541, NM(165), SITE(45247), t73542, uint32_t(2)); }); });
(void)({ const Value t73543 = x_38051; ({ const Value t73544[] = {Value(c2_38069), Value((((-d2_38070) * 0.2) * f4712(2.0, seed2_38055)))}; invoke(t73543, NM(165), SITE(45248), t73544, uint32_t(2)); }); });
(void)({ const Value t73545 = x_38051; ({ const Value t73546[] = {Value((c2_38069 * (0.5 + (0.4 * f4712(3.0, seed2_38055))))), Value((d2_38070 * 0.6))}; invoke(t73545, NM(165), SITE(45249), t73546, uint32_t(2)); }); });
(void)({ const Value t73547 = x_38051; invoke(t73547, NM(164), SITE(45250), nullptr, uint32_t(0)); });
(void)({ const Value t73548 = x_38051; invoke(t73548, NM(161), SITE(45251), nullptr, uint32_t(0)); });
(void)({ const Value t73549 = x_38051; invoke(t73549, NM(163), SITE(45252), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_38063 = Jmax(1.5, (b_38053 * 0.5)); double bow4_38064 = Jmin((a2_38052 * 0.2), ((a2_38052 * a2_38052) / (2.6 * num(k_38056)))); double N8_38066 = Jmax(4.0, Jmin(12.0, Jround((a2_38052 / Jmax(3.2, (0.05 * num(k_38056)))))));
{
double l_38072 = ((bow4_38064 * (1.0 - std::cos(num(turn5_38054)))) * 0.5);
(void)({ const Value t73550 = x_38051; ({ const Value t73551[] = {Value((l_38072 * std::sin(num(turn5_38054)))), Value(((-l_38072) * std::cos(num(turn5_38054))))}; invoke(t73550, NM(180), SITE(45253), t73551, uint32_t(2)); }); });
}
(void)({ const Value t73553 = ({ const Value t73552[] = {TX(2624)}; call(T4_38057, undefined, t73552, uint32_t(1)); }); set(x_38051, NM(158), t73553, SITE(45254)); t73553; });
(void)({ const double t73554 = 0.6; set(x_38051, NM(162), Value(t73554), SITE(45255)); t73554; });
(void)({ const Value t73555 = x_38051; invoke(t73555, NM(159), SITE(45256), nullptr, uint32_t(0)); });
for (Walk t73556(listed({Value((-1.0)), Value(1.0)})); t73556.next();) { Value e_38073 = t73556.now();
{ double n3_38074 = 0.0;
for (; (n3_38074 < 3.0); (n3_38074 = (n3_38074 + 1.0))) {
{
double u_38075 = (num(e_38073) * 0.48); double l_38076 = ((0.04 + (0.05 * f4712(({ double t73558 = n3_38074; (t73558 + (num(e_38073) * 5.0)); }), seed2_38055))) * num(k_38056));
(void)({ const Value t73559 = x_38051; ({ const Value t73560[] = {Value((u_38075 * a2_38052)), Value(({ double t73561 = f4713(u_38075, bow4_38064); (t73561 + (((n3_38074 - 1.0) * d_38063) * 0.5)); }))}; invoke(t73559, NM(166), SITE(45257), t73560, uint32_t(2)); }); });
(void)({ const Value t73562 = x_38051; ({ const Value t73563[] = {Value(((u_38075 * a2_38052) + (num(e_38073) * l_38076))), Value(({ double t73565 = f4713(u_38075, bow4_38064); (t73565 + ({ double t73564 = ((n3_38074 - 1.0) * d_38063); (t73564 * (0.7 + f4712((n3_38074 + 9.0), seed2_38055))); })); }))}; invoke(t73562, NM(165), SITE(45258), t73563, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t73566 = x_38051; invoke(t73566, NM(163), SITE(45259), nullptr, uint32_t(0)); });
(void)({ const Value t73567 = x_38051; invoke(t73567, NM(159), SITE(45260), nullptr, uint32_t(0)); });
{ double n3_38077 = 0.0;
for (; (n3_38077 <= N8_38066); (n3_38077 = (n3_38077 + 1.0))) {
{
double u_38078 = ((n3_38077 / N8_38066) - 0.5);
(void)({ const Value t73569 = x_38051; ({ const Value t73570[] = {Value(((u_38078 * a2_38052) * (((n3_38077 == 0.0) || (n3_38077 == N8_38066)) ? (0.9 + (0.1 * f4712(4.0, seed2_38055))) : 1.0))), Value((f4713(u_38078, bow4_38064) - d_38063))}; invoke(t73569, NM(165), SITE(45261), t73570, uint32_t(2)); }); });
}
} }
(void)({ const Value t73571 = x_38051; ({ const Value t73572[] = {Value((a2_38052 * 0.5)), Value((f4713(0.5, bow4_38064) - (d_38063 * 0.1)))}; invoke(t73571, NM(165), SITE(45262), t73572, uint32_t(2)); }); });
(void)({ const Value t73573 = x_38051; ({ const Value t73574[] = {Value((a2_38052 * 0.455)), Value((f4713(0.455, bow4_38064) + (d_38063 * 0.3)))}; invoke(t73573, NM(165), SITE(45263), t73574, uint32_t(2)); }); });
(void)({ const Value t73575 = x_38051; ({ const Value t73576[] = {Value((a2_38052 * 0.485)), Value((f4713(0.485, bow4_38064) + (d_38063 * 0.8)))}; invoke(t73575, NM(165), SITE(45264), t73576, uint32_t(2)); }); });
{ double n3_38079 = N8_38066;
for (; (n3_38079 >= 0.0); (n3_38079 = (n3_38079 - 1.0))) {
{
double u_38080 = (((n3_38079 / N8_38066) - 0.5) * 0.94);
(void)({ const Value t73578 = x_38051; ({ const Value t73579[] = {Value((u_38080 * a2_38052)), Value((f4713(u_38080, bow4_38064) + (d_38063 * 0.85)))}; invoke(t73578, NM(165), SITE(45265), t73579, uint32_t(2)); }); });
}
} }
(void)({ const Value t73580 = x_38051; ({ const Value t73581[] = {Value(((-a2_38052) * 0.5)), Value((f4713(0.5, bow4_38064) + (d_38063 * 0.2)))}; invoke(t73580, NM(165), SITE(45266), t73581, uint32_t(2)); }); });
(void)({ const Value t73582 = x_38051; ({ const Value t73583[] = {Value(((-a2_38052) * 0.46)), Value((f4713(0.46, bow4_38064) - (d_38063 * 0.4)))}; invoke(t73582, NM(165), SITE(45267), t73583, uint32_t(2)); }); });
(void)({ const Value t73584 = x_38051; invoke(t73584, NM(164), SITE(45268), nullptr, uint32_t(0)); });
(void)({ const Value t73585 = x_38051; invoke(t73585, NM(161), SITE(45269), nullptr, uint32_t(0)); });
(void)({ const Value t73586 = edge5_38061; set(x_38051, NM(158), t73586, SITE(45270)); t73586; });
(void)({ const double t73587 = 0.7; set(x_38051, NM(162), Value(t73587), SITE(45271)); t73587; });
(void)({ const Value t73588 = x_38051; invoke(t73588, NM(163), SITE(45272), nullptr, uint32_t(0)); });
(void)({ const Value t73589 = light4_38062; set(x_38051, NM(158), t73589, SITE(45273)); t73589; });
(void)({ const double t73590 = Jmax(0.7, (d_38063 * 0.34)); set(x_38051, NM(162), Value(t73590), SITE(45274)); t73590; });
(void)({ const Value t73591 = TX(666); set(x_38051, NM(157), t73591, SITE(45275)); t73591; });
(void)({ const Value t73592 = x_38051; invoke(t73592, NM(159), SITE(45276), nullptr, uint32_t(0)); });
{ double n3_38081 = 0.0;
for (; (n3_38081 < N8_38066); (n3_38081 = (n3_38081 + 1.0))) {
{
double u_38082 = (((n3_38081 + 0.16) / N8_38066) - 0.5); double w_38083 = (((n3_38081 + 0.8) / N8_38066) - 0.5);
(void)({ const Value t73594 = x_38051; ({ const Value t73595[] = {Value((u_38082 * a2_38052)), Value((f4713(u_38082, bow4_38064) - (d_38063 * 0.8)))}; invoke(t73594, NM(166), SITE(45277), t73595, uint32_t(2)); }); });
(void)({ const Value t73596 = x_38051; ({ const Value t73597[] = {Value((w_38083 * a2_38052)), Value((f4713(w_38083, bow4_38064) - (d_38063 * 0.8)))}; invoke(t73596, NM(165), SITE(45278), t73597, uint32_t(2)); }); });
}
} }
(void)({ const Value t73598 = x_38051; invoke(t73598, NM(163), SITE(45279), nullptr, uint32_t(0)); });
return undefined;
}
// sheet7 140767
Value w4716(const Call& c) { Globals& G = *now_; (void)c;     Value x_38106 = c[0]; Value w_38107 = c[1]; const Value t73682 = c[2]; needObject(t73682); Value k_38108 = get(t73682, NM(135), SITE(45340)); Value cx_38109 = get(t73682, NM(1058), SITE(45341)); Value cy_38110 = get(t73682, NM(1057), SITE(45342)); Value mid5_38111 = get(t73682, NM(553), SITE(45343)); Value light4_38112 = get(t73682, NM(271), SITE(45344)); 
Value f3_38113 = get(get(w_38107, NM(221), SITE(45345)), NM(1828), SITE(45346));
if (less(f3_38113, Value(0.08), 0)) {
return undefined;
}
Value s2_38114 = get(w_38107, NM(106), SITE(45347)); double up6_38115 = (num(f3_38113) * 24.0); double y02_38116 = (-19.0); double N8_38117 = 7.0; double half5_38118 = 62.0; Value top2_38119 = Value(array()); Value c2_38120 = get(w_38107, NM(267), SITE(45348)); Value P14_38121 = Value(function(w4717, "P14", 2, {cx_38109, k_38108, cy_38110}, 2));
{ double i_38128 = 0.0;
for (; (i_38128 <= N8_38117); (i_38128 = (i_38128 + 1.0))) {
{
double u_38129 = (((i_38128 / N8_38117) * 2.0) - 1.0);
(void)({ const Value t73684 = top2_38119; ({ const Value t73685[] = {listed({add(mid5_38111, Value(((u_38129 * half5_38118) * (1.0 - (0.1 * num(f3_38113)))))), Value(({ double t73688 = (y02_38116 + ((up6_38115 * (1.0 - ((0.55 * u_38129) * u_38129))) * (0.82 + (0.3 * num(({ const Value t73686[] = {Value(({ double t73687 = i_38128; (t73687 + (num(element(s2_38114, 5.0)) * 50.0)); }))}; call(G.rand_4285, undefined, t73686, uint32_t(1)); })))))); (t73688 + (((num(element(s2_38114, 0.0)) * u_38129) * 5.0) * num(f3_38113))); }))})}; invoke(t73684, NM(2), SITE(45349), t73685, uint32_t(1)); }); });
}
} }
Value fold2_38123 = ({ const Value t73689 = top2_38119; ({ const Value t73690[] = {Value(function(w4720, "", 2, {mid5_38111, s2_38114, Value(y02_38116)}, 2))}; invoke(t73689, NM(16), SITE(45350), t73690, uint32_t(1)); }); });
(void)({ const Value t73691 = TX(82); set(x_38106, NM(156), t73691, SITE(45351)); t73691; });
{ double i_38133 = 0.0;
for (; (i_38133 < N8_38117); (i_38133 = (i_38133 + 1.0))) {
{
Value n3_38135 = ({ const Value t73693[] = {Value(({ double t73694 = (i_38133 * 7.0); (t73694 + (num(element(s2_38114, 5.0)) * 20.0)); }))}; call(G.rand_4285, undefined, t73693, uint32_t(1)); });
(void)({ Value t73695 = listed({element(top2_38119, i_38133), element(top2_38119, (i_38133 + 1.0)), element(fold2_38123, (i_38133 + 1.0)), element(fold2_38123, i_38133)}); f4721(t73695, (0.62 + (0.34 * num(n3_38135))), x_38106, P14_38121, light4_38112, c2_38120); });
(void)({ Value t73697 = listed({element(fold2_38123, i_38133), element(fold2_38123, (i_38133 + 1.0)), listed({element(element(top2_38119, (i_38133 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_38119, i_38133), 0.0), Value((-40.0))})}); f4721(t73697, (0.34 + (0.22 * num(({ const Value t73696[] = {Value(((i_38133 * 11.0) + 3.0))}; call(G.rand_4285, undefined, t73696, uint32_t(1)); })))), x_38106, P14_38121, light4_38112, c2_38120); });
}
} }
(void)({ const Value t73698 = TX(2632); set(x_38106, NM(158), t73698, SITE(45352)); t73698; });
(void)({ const double t73699 = Jmax(1.0, (0.28 * num(k_38108))); set(x_38106, NM(162), Value(t73699), SITE(45353)); t73699; });
(void)({ const Value t73700 = x_38106; invoke(t73700, NM(159), SITE(45354), nullptr, uint32_t(0)); });
(void)({ const Value t73701 = top2_38119; ({ const Value t73702[] = {Value(function(w4723, "", 2, {x_38106, P14_38121}, 2))}; invoke(t73701, NM(21), SITE(45355), t73702, uint32_t(1)); }); });
(void)({ const Value t73703 = x_38106; invoke(t73703, NM(163), SITE(45356), nullptr, uint32_t(0)); });
(void)({ const double t73704 = Jmax(0.8, (0.18 * num(k_38108))); set(x_38106, NM(162), Value(t73704), SITE(45357)); t73704; });
(void)({ const Value t73705 = x_38106; invoke(t73705, NM(159), SITE(45358), nullptr, uint32_t(0)); });
(void)({ const Value t73706 = fold2_38123; ({ const Value t73707[] = {Value(function(w4724, "", 2, {x_38106, P14_38121}, 2))}; invoke(t73706, NM(21), SITE(45359), t73707, uint32_t(1)); }); });
{ double i_38144 = 1.0;
for (; (i_38144 < N8_38117); (i_38144 = (i_38144 + 1.0))) {
if (truthy(Jmod(i_38144, 2.0))) {
{
(void)({ const Value t73709 = x_38106; ({ Arr* t73710 = array(1); spread(t73710, ({ Arr* t73711 = array(1); spread(t73711, element(top2_38119, i_38144)); const Value t73711r = call(P14_38121, undefined, t73711->a, uint32_t(t73711->n)); keep(t73711); t73711r; })); const Value t73710r = invoke(t73709, NM(166), SITE(45360), t73710->a, uint32_t(t73710->n)); keep(t73710); t73710r; }); });
(void)({ const Value t73712 = x_38106; ({ Arr* t73713 = array(1); spread(t73713, ({ Arr* t73714 = array(1); spread(t73714, element(fold2_38123, i_38144)); const Value t73714r = call(P14_38121, undefined, t73714->a, uint32_t(t73714->n)); keep(t73714); t73714r; })); const Value t73713r = invoke(t73712, NM(165), SITE(45361), t73713->a, uint32_t(t73713->n)); keep(t73713); t73713r; }); });
}
}
} }
(void)({ const Value t73715 = x_38106; invoke(t73715, NM(163), SITE(45362), nullptr, uint32_t(0)); });
(void)({ const Value t73717 = ({ const Value t73716[] = {f4718(1.25, light4_38112, c2_38120), Value(0.8)}; call(G.css8_4290, undefined, t73716, uint32_t(2)); }); set(x_38106, NM(158), t73717, SITE(45363)); t73717; });
(void)({ const double t73718 = Jmax(0.7, (0.16 * num(k_38108))); set(x_38106, NM(162), Value(t73718), SITE(45364)); t73718; });
(void)({ const Value t73719 = x_38106; invoke(t73719, NM(159), SITE(45365), nullptr, uint32_t(0)); });
(void)({ const Value t73720 = top2_38119; ({ const Value t73721[] = {Value(function(w4725, "", 2, {x_38106, P14_38121}, 2))}; invoke(t73720, NM(21), SITE(45366), t73721, uint32_t(1)); }); });
(void)({ const Value t73722 = x_38106; invoke(t73722, NM(163), SITE(45367), nullptr, uint32_t(0)); });
return undefined;
}
// wide4 142003
Value f4756(double cx_38297, double cy_38298, double rx_38299, double ry_38300, Value list5_38301, Value x_38280) { 
(void)({ const Value t74093 = x_38280; invoke(t74093, NM(31), SITE(45620), nullptr, uint32_t(0)); });
(void)({ const Value t74094 = x_38280; ({ const Value t74095[] = {Value(cx_38297), Value(cy_38298)}; invoke(t74094, NM(180), SITE(45621), t74095, uint32_t(2)); }); });
(void)({ const Value t74096 = x_38280; ({ const Value t74097[] = {Value(1.0), Value((ry_38300 / rx_38299))}; invoke(t74096, NM(155), SITE(45622), t74097, uint32_t(2)); }); });
Value g2_38302 = ({ const Value t74098 = x_38280; ({ const Value t74099[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_38299)}; invoke(t74098, NM(42), SITE(45623), t74099, uint32_t(6)); }); });
for (Walk t74100(list5_38301); t74100.next();) { const Value t74101 = listOf(t74100.now()); Value t_38303 = element(t74101, 0.0); Value c3_38304 = element(t74101, 1.0);
(void)({ const Value t74102 = g2_38302; ({ const Value t74103[] = {t_38303, c3_38304}; invoke(t74102, NM(43), SITE(45624), t74103, uint32_t(2)); }); });
}
(void)({ const Value t74104 = g2_38302; set(x_38280, NM(25), t74104, SITE(45625)); t74104; });
(void)({ const Value t74105 = x_38280; ({ const Value t74106[] = {Value((-rx_38299)), Value((-rx_38299)), Value((2.0 * rx_38299)), Value((2.0 * rx_38299))}; invoke(t74105, NM(44), SITE(45626), t74106, uint32_t(4)); }); });
(void)({ const Value t74107 = x_38280; invoke(t74107, NM(38), SITE(45627), nullptr, uint32_t(0)); });
return undefined;
}
// turned2 150236
double f4799(Value beta_38526, Value gamma_38527, Value angle_38528) { Globals& G = *now_; 
double b_38529 = (num(beta_38526) * G.RAD11_4533); double g_38530 = (num(gamma_38527) * G.RAD11_4533); double x_38531 = (std::cos(b_38529) * std::sin(g_38530)); double y_38532 = (-std::sin(b_38529)); double a2_38533 = (num(angle_38528) * G.RAD11_4533);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_38531 * std::cos(a2_38533)) - (y_38532 * std::sin(a2_38533)))))) / G.RAD11_4533);
}
// on13 151025
Value f4812(Value f3_38671, Box* canHave2_38596, Value place9_38661) { 
return ({ const Value t74667 = ({ const Value t74666[] = {place9_38661}; call(canHave2_38596->v, undefined, t74666, uint32_t(1)); }); ({ const Value t74668[] = {f3_38671}; invoke(t74667, NM(277), SITE(46076), t74668, uint32_t(1)); }); });
}
// function 151255
Value w4821(const Call& c) { (void)c;   const Value id_38685 = c.fn->held_()[0];  Value g_38692 = c[0]; 
return Value(!equal(get(g_38692, NM(930), SITE(46137)), id_38685));
}
// function 151329
Value w4826(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_38701 = c.fn->held_()[0];  Value t2_38711 = c[0]; 
return Value((less(get(t2_38711, NM(53), SITE(46255)), now4_38701, 2) && ({ Value t74830 = get(t2_38711, NM(115), SITE(46256)); less(t74830, lengthOf(get(({ Value t74829 = G.DOOMED_91; element(t74829, get(t2_38711, NM(135), SITE(46257))); }), NM(1946), SITE(46258)), SITE(46259)), 0); })));
}
// function 151404
Value w4848(const Call& c) { (void)c;   Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_38557 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38770 = c.fn->held_()[2]; const Value x_38773 = c.fn->held_()[3]; const Value off3_38780 = c.fn->held_()[4]; const Value s2_38769 = c.fn->held_()[5]; Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp52_38590 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_38781 = c[0]; 
return ({ const Value t75037[] = {(equal(h4_38781, TX(2880)) ? TX(2879) : get(element(HANDS2_38557->v, h4_38781), NM(64), SITE(46482))), listed({TX(159), get(c2_38770, NM(49), SITE(46483)), get(x_38773, NM(49), SITE(46484)), h4_38781}), made(SHAPE(717), {f4870(x_38773, h4_38781, round53_38589, HANDS2_38557), (equal(h4_38781, TX(2880)) ? get(x_38773, NM(1957), SITE(46485)) : Value(0.0)), Value(1.0), off3_38780, (equal(h4_38781, TX(2880)) ? glue({TX(2827), Value(Jround((num(f4869(s2_38769, c2_38770, x_38773, h4_38781, clamp52_38590, HANDS2_38557)) * 100.0))), TX(2881)}) : (equal(h4_38781, TX(2884)) ? TX(2882) : TX(2883)))})}; call(ch2_38575->v, undefined, t75037, uint32_t(3)); });
}
// put6 150975
Value f4854(Value s2_38801, Value k_38802, Value x_38803) { 
(void)({ Value t75074 = ({ const Value t75072 = s2_38801; Value t75071 = get(t75072, NM(1083), SITE(46524)); if (!truthy(t75071)) { t75071 = Value(object()); set(t75072, NM(1083), t75071, SITE(46525)); } t75071; }); ({ const Value t75073 = ({ Arr* t75069 = array(2); spread(t75069, ({ const Value t75070 = element(get(s2_38801, NM(1083), SITE(46523)), k_38802); truthy(t75070) ? t75070 : Value(array()); })); t75069->push(x_38803); Value{t75069}; }); put(t75074, k_38802, t75073); t75073; }); });
return undefined;
}
// here3 150979
Value f4856(Value s2_38807, Value c2_38808, Box* stamp3_38568) { 
return ({ const Value t75082 = ({ const Value t75079 = ({ const Value t75078 = c2_38808; !truthy(t75078) ? t75078 : Value(!truthy(get(c2_38808, NM(1914), SITE(46529)))); }); !truthy(t75079) ? t75079 : Value(!truthy(get(c2_38808, NM(1951), SITE(46530)))); }); !truthy(t75082) ? t75082 : Value(({ Value t75081 = get(c2_38808, NM(924), SITE(46531)); less(t75081, ({ const Value t75080[] = {s2_38807}; call(stamp3_38568->v, undefined, t75080, uint32_t(1)); }), 2); })); });
}
// fall2 152290
Value f4927(Value x_38964, Value k_38965, Value D9_38966) { 
if (equal(k_38965, TX(2957))) {
return undefined;
}
(void)({ Value t75531 = get(x_38964, NM(181), SITE(46936)); ({ const Value t75530 = (truthy(get(get(x_38964, NM(181), SITE(46934)), NM(74), SITE(46935))) ? TX(2958) : TX(2959)); set(t75531, NM(1981), t75530, SITE(46937)); t75530; }); });
(void)({ const Value t75532 = D9_38966; ({ const Value t75533[] = {get(x_38964, NM(77), SITE(46938)), TX(2960), Value((truthy(get(get(x_38964, NM(181), SITE(46939)), NM(74), SITE(46940))) ? 2.0 : 0.0))}; invoke(t75532, NM(924), SITE(46941), t75533, uint32_t(3)); }); });
return undefined;
}
// function 153639
Value w5071(const Call& c) { (void)c;     Value x_39496 = c[0]; 
return Value(!equal(get(x_39496, NM(181), SITE(48276)), TX(2757)));
}
// function 154569
Value w5081(const Call& c) { (void)c;   const Value s2_39526 = c.fn->held_()[0];  Value g_39532 = c[0]; 
return ({ const bool t77185 = !equal(g_39532, TX(3250)); t77185 ? Value(t77185) : ({ const Value t77183 = get(s2_39526, NM(1391), SITE(48384)); ({ const Value t77184[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t77183, NM(55), SITE(48385), t77184, uint32_t(1)); }); }); });
}
// myPart 155008
Value f5126(Value s2_39701, Value car3_39702, Value cost_39703) { Globals& G = *now_; 
Value v_39704 = ({ const Value t77962[] = {({ const Value t77963[] = {cost_39703, Value(0.0), Value(Jmax(0.0, ({ Value t77965 = get(car3_39702, NM(2027), SITE(49264)); (num(t77965) - num(({ const Value t77964 = get(car3_39702, NM(2141), SITE(49265)); truthy(t77964) ? t77964 : Value(0.0); }))); })))}; call(G.clamp29_4595, undefined, t77963, uint32_t(3)); })}; call(G.round52_4600, undefined, t77962, uint32_t(1)); });
(void)({ const Value t77967 = add(({ const Value t77966 = get(car3_39702, NM(2141), SITE(49266)); truthy(t77966) ? t77966 : Value(0.0); }), v_39704); set(car3_39702, NM(2141), t77967, SITE(49267)); t77967; });
if (truthy(v_39704)) {
(void)f4979(s2_39701, Value((-num(v_39704))), TX(3113));
}
return v_39704;
}
// function 155529
Value w5183(const Call& c) { Globals& G = *now_; (void)c;     Value i_39902 = c[0]; 
return element(get(element(G.T3_4615, i_39902), NM(1860), SITE(50249)), 2.0);
}
// function 155547
Value w5201(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39875 = c.fn->held_()[0];  Value d_39926 = c[0]; 
return lengthOf(({ const Value t78999[] = {car3_39875, d_39926}; call(G.lastRuns_4706, undefined, t78999, uint32_t(2)); }), SITE(50281));
}
// function 156621
Value w5270(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40191 = c[0]; 
return ({ const Value t79643[] = {p2_40191, made(SHAPE(842), {get(s2_40123, NM(2176), SITE(50707))})}; call(G.drum_1532, undefined, t79643, uint32_t(2)); });
}
// function 156628
Value w5274(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40195 = c[0]; 
return ({ const Value t79653[] = {p3_40195, Value(5.0)}; call(G.lying_1502, undefined, t79653, uint32_t(2)); });
}
// plan4 157130
Value f5301(Value i_40298, Value V3_40299, Value stage2_40300) { Globals& G = *now_; 
Value A3_40301 = element(G.ART_1313, i_40298); double left_40302 = ({ double t79879 = (-num(get(V3_40299, NM(1058), SITE(50873)))); (t79879 / num(get(V3_40299, NM(135), SITE(50874)))); }); Value n3_40304 = get(A3_40301, NM(532), SITE(50875)); Value W8_40305 = Value(array()); double cx_40307 = ({ double t79881 = ({ Value t79880 = element(get(stage2_40300, NM(2181), SITE(50876)), 0.0); (num(t79880) - num(get(V3_40299, NM(1058), SITE(50877)))); }); (t79881 / num(get(V3_40299, NM(135), SITE(50878)))); }); Value S37_40308 = made(SHAPE(845), {TX(2168)});
(void)f5303(TX(3900), Value(cx_40307), 0.0, TX(2409), ({ Obj* t79882 = object(2); t79882->put(NM(177), listed({Value(0.98), Value(1.6)})); copyInto(t79882, S37_40308); Value{t79882}; }), W8_40305);
(void)f5303(TX(640), Value((cx_40307 + 0.05)), 1.6, TX(3900), ({ Obj* t79883 = object(2); t79883->put(NM(177), listed({Value(0.29), Value(0.34)})); copyInto(t79883, S37_40308); Value{t79883}; }), W8_40305);
(void)f5303(TX(3901), Value((cx_40307 + 0.385)), 1.6, TX(3900), ({ Obj* t79884 = object(2); t79884->put(NM(177), listed({Value(0.29), Value(0.095)})); copyInto(t79884, S37_40308); Value{t79884}; }), W8_40305);
(void)f5303(TX(3782), Value((cx_40307 + 0.69)), 1.6, TX(3900), ({ Obj* t79885 = object(2); t79885->put(NM(177), listed({Value(0.27), Value(0.17)})); copyInto(t79885, S37_40308); Value{t79885}; }), W8_40305);
(void)f5303(TX(61), Value((cx_40307 + 1.1)), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.98), Value(1.2)})}), W8_40305);
double wl_40309 = ({ double t79887 = ({ Value t79886 = element(get(stage2_40300, NM(341), SITE(50879)), 0.0); (num(t79886) - num(get(V3_40299, NM(1058), SITE(50880)))); }); (t79887 / num(get(V3_40299, NM(135), SITE(50881)))); }); double wr_40310 = ({ double t79890 = ({ Value t79889 = ({ Value t79888 = element(get(stage2_40300, NM(341), SITE(50882)), 0.0); add(t79888, element(get(stage2_40300, NM(341), SITE(50883)), 2.0)); }); (num(t79889) - num(get(V3_40299, NM(1058), SITE(50884)))); }); (t79890 / num(get(V3_40299, NM(135), SITE(50885)))); }); double wx_40311 = (cx_40307 + 1.12); double room8_40312 = Jmax(0.42, Jmin(1.5, ((wl_40309 - 0.12) - wx_40311)));
(void)f5303(TX(3786), Value(wx_40311), 1.92, TX(1078), made(SHAPE(196), {listed({Value(room8_40312), Value(0.92)})}), W8_40305);
(void)f5303(TX(3902), Value(wx_40311), 1.87, TX(1078), made(SHAPE(196), {listed({Value(room8_40312), Value(0.05)})}), W8_40305);
(void)f5303(TX(910), Value(((wx_40311 + (room8_40312 * 0.5)) - 0.18)), 1.92, TX(3902), made(SHAPE(196), {listed({Value(0.36), Value(0.32)})}), W8_40305);
(void)({ double t79897 = ({ double t79893 = ({ double t79892 = ({ Value t79891 = get(V3_40299, NM(88), SITE(50886)); (num(t79891) - num(element(get(stage2_40300, NM(341), SITE(50887)), 1.0))); }); (t79892 - num(element(get(stage2_40300, NM(341), SITE(50888)), 3.0))); }); (t79893 / num(get(V3_40299, NM(135), SITE(50889)))); }); f5303(TX(1527), Value(wl_40309), t79897, TX(1078), ({ Obj* t79894 = object(2); t79894->put(NM(177), listed({Value(({ Value t79895 = element(get(stage2_40300, NM(341), SITE(50890)), 2.0); (num(t79895) / num(get(V3_40299, NM(135), SITE(50891)))); })), Value(({ Value t79896 = element(get(stage2_40300, NM(341), SITE(50892)), 3.0); (num(t79896) / num(get(V3_40299, NM(135), SITE(50893)))); }))})); copyInto(t79894, S37_40308); Value{t79894}; }), W8_40305); });
(void)({ double t79898 = Jmax((wr_40310 + 0.1), num(add(n3_40304, Value(0.28)))); f5303(TX(3903), Value(t79898), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.42)})}), W8_40305); });
(void)({ double t79899 = (Jmax((wr_40310 + 0.1), num(add(n3_40304, Value(0.28)))) + 0.1); f5303(TX(3904), Value(t79899), 1.86, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.32)})}), W8_40305); });
(void)({ Value t79900 = add(n3_40304, Value(0.3)); f5303(TX(3905), t79900, 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.34), Value(0.8)})}), W8_40305); });
(void)({ Value t79902 = add(n3_40304, Value(0.7)); f5303(TX(797), t79902, 0.0, TX(2409), ({ Obj* t79901 = object(3); t79901->put(NM(177), listed({Value(0.62), Value(1.13)})); t79901->put(NM(1380), Value(1.0)); copyInto(t79901, S37_40308); Value{t79901}; }), W8_40305); });
(void)({ Value t79904 = add(n3_40304, Value(1.52)); f5303(TX(1229), t79904, 1.64, TX(1078), ({ Obj* t79903 = object(2); t79903->put(NM(177), listed({Value(0.34), Value(0.34)})); copyInto(t79903, S37_40308); Value{t79903}; }), W8_40305); });
(void)({ Value t79906 = add(n3_40304, Value(1.62)); f5303(TX(3906), t79906, 0.0, TX(2409), ({ Obj* t79905 = object(3); t79905->put(NM(177), listed({Value(0.64), Value(1.4)})); t79905->put(NM(1380), Value(1.0)); copyInto(t79905, S37_40308); Value{t79905}; }), W8_40305); });
(void)({ Value t79907 = add(n3_40304, Value(1.98)); f5303(TX(3907), t79907, 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40305); });
(void)({ Value t79909 = add(n3_40304, Value(2.86)); f5303(TX(3800), t79909, 0.7, TX(1078), ({ Obj* t79908 = object(1); copyInto(t79908, S37_40308); Value{t79908}; }), W8_40305); });
(void)f5303(TX(151), Value((cx_40307 + 1.2)), 1.0, TX(203), made(SHAPE(196), {listed({Value(0.0), Value(0.0)})}), W8_40305);
return made(SHAPE(846), {({ const Value t79910 = W8_40305; ({ const Value t79911[] = {Value(function(w5304, "", 1, {}, 2))}; invoke(t79910, NM(52), SITE(50894), t79911, uint32_t(1)); }); }), ({ const Value t79912 = global(NM(50), SITE(50895)); ({ const Value t79913[] = {({ const Value t79914 = W8_40305; ({ const Value t79915[] = {Value(function(w5305, "", 1, {}, 2))}; invoke(t79914, NM(16), SITE(50896), t79915, uint32_t(1)); }); })}; invoke(t79912, NM(1082), SITE(50897), t79913, uint32_t(1)); }); }), Value((num(get(A3_40301, NM(534), SITE(50898))) - 0.3)), add(n3_40304, Value(0.3)), Value((num(({ Value t79916 = get(A3_40301, NM(534), SITE(50899)); add(t79916, get(A3_40301, NM(532), SITE(50900))); })) / 2.0)), Value(left_40302), Value((left_40302 + ({ Value t79917 = get(V3_40299, NM(4), SITE(50901)); (num(t79917) / num(get(V3_40299, NM(135), SITE(50902)))); }))), add(n3_40304, Value(2.64)), Value(cx_40307)});
}
Value w5301(const Call& c) { (void)c;  return Value(f5301(c[0], c[1], c[2])); }
// function 158131
Value w5401(const Call& c) { (void)c;   const Value p2_40645 = c.fn->held_()[0]; const double h4_40632 = num(c.fn->held_()[1]); const Value t_40634 = c.fn->held_()[2]; const Value d_40635 = c.fn->held_()[3];  const Value t80698 = listOf(c[0]); Value a2_40651 = element(t80698, 0.0); Value c2_40652 = element(t80698, 1.0); Value n3_40653 = c[1]; 
return ({ const Value t80699 = p2_40645; ({ const Value t80700[] = {a2_40651, Value((h4_40632 * 0.47)), Value(function(w5402, "", 1, {n3_40653, c2_40652, d_40635}, 2)), Value((std::sin(num(add(Value((num(t_40634) * 1.3)), n3_40653))) * 0.1))}; invoke(t80699, NM(431), SITE(51318), t80700, uint32_t(4)); }); });
}
// hang2 158765
Value f5444(Value id_40841, Value f3_40842, Value p_40806, Value X_40801, Value B12_40805, Value k_40800, Value P14_40798) { 
Value q2_40843 = f5443(id_40841, P14_40798);
if (truthy(q2_40843)) {
(void)({ const Value t81085 = p_40806; ({ const Value t81086[] = {({ const Value t81087[] = {get(q2_40843, NM(7), SITE(51556))}; call(X_40801, undefined, t81087, uint32_t(1)); }), Value((num(B12_40805) - (num(get(q2_40843, NM(8), SITE(51557))) * num(k_40800)))), f3_40842}; invoke(t81085, NM(53), SITE(51558), t81086, uint32_t(3)); }); });
}
return undefined;
}
// function 159231
Value w5480(const Call& c) { (void)c;   const double c2_40937 = num(c.fn->held_()[0]); const Value W8_40941 = c.fn->held_()[1];  Value n3_40952 = c[0]; Value k_40953 = c[1]; 
return ({ Value t81569 = add(TX(4192), k_40953); double t81570 = ((c2_40937 - 0.3) + (num(k_40953) * 0.38)); f5479(t81569, t81570, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.34), Value(0.2)})}), W8_40941); });
}
// function 161532
Value w5766(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41842 = c.fn->held_()[0];  Value p2_41862 = c[0]; 
return ({ const Value t83636 = p2_41862; ({ const Value t83637[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t83638[] = {t_41842, Value(2.6), Value(2.9)}; call(G.S21_5141, undefined, t83638, uint32_t(3)); })))))}; invoke(t83636, NM(315), SITE(53039), t83637, uint32_t(3)); }); });
}
// view 161828
Value w5842(const Call& c) { (void)c;   const Value near13_42128 = c.fn->held_()[0]; const Value all6_42129 = c.fn->held_()[1];  Value t_42130 = c[0]; 
double u_42131 = (less(t_42130, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t84086 = near13_42128; ({ const Value t84087[] = {Value(function(w5843, "", 2, {all6_42129, Value(u_42131)}, 2))}; invoke(t84086, NM(16), SITE(53298), t84087, uint32_t(1)); }); });
}
// talk2 162873
Value f5874(Value ctx_42286, Value st4_42287, Value id_42288) { Globals& G = *now_; 
Value q2_42289 = get(st4_42287, NM(2038), SITE(53425));
(void)({ const Value t84347[] = {G.soon_5191}; call(global(NM(1214), SITE(53426)), undefined, t84347, uint32_t(1)); });
if ((!truthy(q2_42289) || !truthy(ctx_42286))) {
return undefined;
}
(void)({ const Value t84348 = G.voice2_5189; ({ const Value t84349[] = {ctx_42286, get(st4_42287, NM(419), SITE(53427))}; invoke(t84348, NM(570), SITE(53428), t84349, uint32_t(2)); }); });
Value now4_42290 = call(G.clock3_5192, undefined, nullptr, uint32_t(0)); double rest5_42291 = (num(G.until_5190) - num(now4_42290)); double first3_42292 = Jmax(0.0, (-num(get(q2_42289, NM(122), SITE(53429)))));
if ((((rest5_42291 <= 0.0) || (rest5_42291 > 1.6)) || !truthy(get(get(G.voice2_5189, NM(101), SITE(53430)), NM(177), SITE(53431))))) {
(void)({ const Value t84350 = G.voice2_5189; invoke(t84350, NM(944), SITE(53432), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t84351 = ((rest5_42291 > first3_42292) && (rest5_42291 <= 1.6)); !t84351 ? Value(t84351) : get(get(G.voice2_5189, NM(101), SITE(53433)), NM(177), SITE(53434)); }))) {
{
(void)({ const double t84352 = Jmin(num(get(q2_42289, NM(122), SITE(53435))), ((-rest5_42291) - 0.12)); set(q2_42289, NM(122), Value(t84352), SITE(53436)); t84352; });
(void)(G.soon_5191 = ({ const Value t84353[] = {Value(function(w5876, "", 0, {st4_42287, q2_42289, id_42288}, 2)), Value(((rest5_42291 + 0.12) * 1000.0))}; call(global(NM(1030), SITE(53437)), undefined, t84353, uint32_t(2)); }));
}
} else {
(void)f5875(first3_42292, id_42288, st4_42287, q2_42289);
}
return undefined;
}
// at14 164166
Value f5886(Value l_42345, Value y_42346) { Globals& G = *now_; 
Value s2_42347 = ({ const Value t84480 = ({ Arr* t84479 = array(1); spread(t84479, l_42345); Value{t84479}; }); ({ const Value t84481[] = {Value(function(w5887, "", 2, {}, 2))}; invoke(t84480, NM(67), SITE(53562), t84481, uint32_t(1)); }); });
{ double n3_42350 = 1.0;
for (; ({ double t84483 = n3_42350; less(Value(t84483), lengthOf(s2_42347, SITE(53563)), 0); }); (n3_42350 = (n3_42350 + 1.0))) {
if (less(element(element(s2_42347, n3_42350), 1.0), y_42346, 3)) {
return ({ const Value t84484[] = {element(element(s2_42347, (n3_42350 - 1.0)), 0.0), element(element(s2_42347, n3_42350), 0.0), Value(({ double t84487 = (num(y_42346) - num(element(element(s2_42347, (n3_42350 - 1.0)), 1.0))); (t84487 / ({ const double t84486 = ({ Value t84485 = element(element(s2_42347, n3_42350), 1.0); (num(t84485) - num(element(element(s2_42347, (n3_42350 - 1.0)), 1.0))); }); truthy(t84486) ? t84486 : 1.0; })); }))}; call(G.mix30_5224, undefined, t84484, uint32_t(3)); });
}
} }
return element(({ const Value t84488 = s2_42347; ({ const Value t84489[] = {Value((-1.0))}; invoke(t84488, NM(53), SITE(53564), t84489, uint32_t(1)); }); }), 0.0);
}
// view 164522
Value w5949(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42599 = num(c.fn->held_()[0]); const double B12_42600 = num(c.fn->held_()[1]); const Value P14_42595 = c.fn->held_()[2]; const Value view10_42601 = c.fn->held_()[3];  Value t_42602 = c[0]; 
return (truthy(({ const Value t84898[] = {t_42602, Value(A3_42599), Value(B12_42600)}; call(G.on11_5254, undefined, t84898, uint32_t(3)); })) ? listed({get(P14_42595, NM(128), SITE(53884)), Value(1.3), Value((({ Value t84897 = get(P14_42595, NM(300), SITE(53885)); (num(t84897) - num(get(P14_42595, NM(12), SITE(53886)))); }) / 1.7))}) : view10_42601);
}
// function 168944
Value w5988(const Call& c) { (void)c;   const double W8_42781 = num(c.fn->held_()[0]); const Value fat_42780 = c.fn->held_()[1]; const Value c2_42782 = c.fn->held_()[2]; const double lw_42783 = num(c.fn->held_()[3]); const Value f3_42775 = c.fn->held_()[4];  Value p3_42795 = c[0]; 
(void)({ const Value t85378 = p3_42795; ({ const Value t85379[] = {glue({TX(4697), Value(((-0.225) * W8_42781)), TX(3920), Value(((-0.27) * W8_42781)), TX(4698), Value(((-0.25) * W8_42781)), TX(4699), Value(((0.2 * W8_42781) + (0.1 * num(fat_42780)))), TX(1525), Value(((0.21 * W8_42781) + (0.13 * num(fat_42780)))), TX(4700), Value(((0.17 * W8_42781) + (0.06 * num(fat_42780)))), TX(4701), Value((0.15 * W8_42781)), TX(4702)}), c2_42782, Value(1.0), Value(lw_42783)}; invoke(t85378, NM(217), SITE(54291), t85379, uint32_t(4)); }); });
(void)({ const Value t85380 = p3_42795; ({ const Value t85381[] = {glue({TX(4697), Value(((-0.225) * W8_42781)), TX(3920), Value(((-0.27) * W8_42781)), TX(4698), Value(((-0.25) * W8_42781)), TX(4699), Value(((-0.12) * W8_42781)), TX(1525), Value(((-0.13) * W8_42781)), TX(4698), Value(((-0.09) * W8_42781)), TX(4703)}), TX(4704), Value(0.0)}; invoke(t85380, NM(217), SITE(54292), t85381, uint32_t(3)); }); });
if (!equal(get(f3_42775, NM(1290), SITE(54293)), c2_42782)) {
(void)({ const Value t85382 = p3_42795; ({ const Value t85383[] = {glue({TX(4705), Value(((0.18 * W8_42781) + (0.08 * num(fat_42780)))), TX(4706), Value(((0.18 * W8_42781) + (0.06 * num(fat_42780)))), TX(4707), Value((0.15 * W8_42781)), TX(4708)}), get(f3_42775, NM(1290), SITE(54294)), TX(4709), Value(0.003)}; invoke(t85382, NM(217), SITE(54295), t85383, uint32_t(4)); }); });
}
if (truthy(get(f3_42775, NM(2296), SITE(54296)))) {
(void)({ const Value t85384 = p3_42795; ({ const Value t85385[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_42775, NM(2296), SITE(54297)), Value(0.022)}; invoke(t85384, NM(183), SITE(54298), t85385, uint32_t(3)); }); });
}
if (truthy(get(f3_42775, NM(656), SITE(54299)))) {
(void)({ const Value t85386 = p3_42795; ({ const Value t85387[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_42775, NM(656), SITE(54300)), Value(1.0), Value(0.003)}; invoke(t85386, NM(221), SITE(54301), t85387, uint32_t(4)); }); });
}
return undefined;
}
// function 172593
Value w6018(const Call& c) { Globals& G = *now_; (void)c;     const Value t85664 = listOf(c[0]); Value k_42892 = element(t85664, 0.0); Value v_42893 = element(t85664, 1.0); 
return ({ const Value t85665 = G.host3_5560; ({ const Value t85666[] = {TX(2732), made(SHAPE(1052), {k_42892, v_42893})}; invoke(t85665, NM(2317), SITE(54538), t85666, uint32_t(2)); }); });
}
// picture4 175506
Value f6090(Value now4_43152) { Globals& G = *now_; 
(void)({ const Value t87128 = G.beat2_5878; ({ const Value t87129[] = {now4_43152}; invoke(t87128, NM(2411), SITE(56197), t87129, uint32_t(1)); }); });
(void)({ Value t87131 = G.TICK_204; ({ const Value t87130 = get(G.beat2_5878, NM(122), SITE(56198)); set(t87131, NM(122), t87130, SITE(56199)); t87130; }); });
(void)({ const Value t87132 = now4_43152; set(G.TICK_204, NM(2300), t87132, SITE(56200)); t87132; });
double dt_43153 = Jmin(0.1, (num(get(G.beat2_5878, NM(2414), SITE(56201))) / 1000.0));
Box* t_43154 = box(({ const Value t87133 = G.host3_5560; ({ const Value t87134[] = {get(G.beat2_5878, NM(122), SITE(56202))}; invoke(t87133, NM(268), SITE(56203), t87134, uint32_t(1)); }); }));
if (truthy(({ const bool t87135 = (equal(get(G.S36_5579, NM(1019), SITE(56204)), TX(2201)) && equal(get(G.S36_5579, NM(322), SITE(56205)), TX(2201))); !t87135 ? Value(t87135) : get(t_43154->v, NM(236), SITE(56206)); }))) {
(void)(t_43154->v = ({ Obj* t87136 = object(3); copyInto(t87136, t_43154->v); t87136->put(NM(2), get(t_43154->v, NM(236), SITE(56207))); t87136->put(NM(236), Value(0.0)); Value{t87136}; }));
}
if ((({ Value t87137 = get(t_43154->v, NM(0), SITE(56208)); equal(t87137, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_5579, NM(930), SITE(56209))))) {
return undefined;
}
(void)({ const Value t87138 = G.report_203; ({ const Value t87139[] = {TX(5016)}; invoke(t87138, NM(757), SITE(56210), t87139, uint32_t(1)); }); });
(void)f6085(t_43154->v, dt_43153);
(void)({ const Value t87140 = G.report_203; ({ const Value t87141[] = {TX(3647)}; invoke(t87140, NM(757), SITE(56211), t87141, uint32_t(1)); }); });
if ((equal(get(G.S36_5579, NM(322), SITE(56212)), TX(192)) || equal(get(G.S36_5579, NM(322), SITE(56213)), TX(4802)))) {
(void)({ Value t87143; t87143 = ({ const Value t87145 = ({ const Value t87144 = get(G.CHIP_43, NM(283), SITE(56214)); if (t87144.none()) goto L87142; get(t87144, NM(2191), SITE(56215)); }); if (t87145.none()) goto L87142; ({ const Value t87146[] = {Value(false)}; invoke(t87145, NM(2415), SITE(56216), t87146, uint32_t(1)); }); }); L87142: t87143; });
}
(void)f6086();
if (equal(get(G.S36_5579, NM(322), SITE(56217)), TX(192))) {
{
(void)({ const Value t87147 = G.garage2_5829; ({ const Value t87148[] = {t_43154->v}; invoke(t87147, NM(268), SITE(56218), t87148, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_5579, NM(322), SITE(56219)), TX(4802))) {
{
(void)({ const Value t87149 = G.career_5832; ({ const Value t87150[] = {Value(dt_43153)}; invoke(t87149, NM(268), SITE(56220), t87150, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_5579, NM(1019), SITE(56221)), TX(2787))) {
{
(void)({ const Value t87151 = G.venue_5824; ({ const Value t87152[] = {Value(dt_43153), made(SHAPE(1072), {Value(equal(get(G.S36_5579, NM(1019), SITE(56222)), TX(38))), Value((!!truthy(get(G.S36_5579, NM(1783), SITE(56223))) || equal(get(G.S36_5579, NM(1019), SITE(56224)), TX(2201)))), Value(function(w6091, "send", 2, {}, 2)), get(t_43154->v, NM(1754), SITE(56225)), get(t_43154->v, NM(1402), SITE(56226))})}; invoke(t87151, NM(397), SITE(56227), t87152, uint32_t(2)); }); });
(void)({ Value t87154 = get(G.strip4_5571, NM(1988), SITE(56229)); ({ const Value t87153 = get(G.venue_5824, NM(59), SITE(56228)); set(t87154, NM(59), t87153, SITE(56230)); t87153; }); });
if (equal(get(G.S36_5579, NM(1019), SITE(56231)), TX(38))) {
(void)f6087(t_43154->v, dt_43153);
}
if (truthy(({ const Value t87157 = ({ const Value t87156 = ({ const Value t87155 = get(G.S36_5579, NM(336), SITE(56232)); !truthy(t87155) ? t87155 : Value(less(get(t_43154->v, NM(1755), SITE(56233)), Value(1.0), 3)); }); !truthy(t87156) ? t87156 : Value(less(get(t_43154->v, NM(1755), SITE(56234)), Value(3.0), 2)); }); !truthy(t87157) ? t87157 : Value(!truthy(get(G.venue_5824, NM(350), SITE(56235)))); }))) {
(void)({ Value t87159 = get(G.S36_5579, NM(336), SITE(56237)); ({ const Value t87158 = get(G.venue_5824, NM(1515), SITE(56236)); set(t87159, NM(488), t87158, SITE(56238)); t87158; }); });
}
if ((((equal(get(G.S36_5579, NM(1019), SITE(56239)), TX(38)) && !less(get(t_43154->v, NM(1755), SITE(56240)), Value(0.0), 1)) && ({ Value t87160 = get(G.S36_5579, NM(2340), SITE(56241)); !equal(t87160, get(G.venue_5824, NM(364), SITE(56242))); })) && !truthy(({ Value t87162; t87162 = ({ const Value t87163 = get(G.S36_5579, NM(1783), SITE(56243)); if (t87163.none()) goto L87161; get(t87163, NM(2341), SITE(56244)); }); L87161: t87162; })))) {
(void)f6015(undefined);
}
if (((equal(get(G.S36_5579, NM(1019), SITE(56245)), TX(38)) && !less(get(t_43154->v, NM(1755), SITE(56246)), Value(0.0), 1)) && (std::fabs(({ Value t87165 = ({ const Value t87164 = get(G.S36_5579, NM(419), SITE(56247)); truthy(t87164) ? t87164 : Value(1.0); }); (num(t87165) - num(get(G.venue_5824, NM(419), SITE(56248)))); })) > 0.08))) {
{
(void)({ Value t87167 = G.S36_5579; ({ const Value t87166 = get(G.venue_5824, NM(419), SITE(56249)); set(t87167, NM(419), t87166, SITE(56250)); t87166; }); });
Value k_43157 = ({ Value t87170 = get(G.S36_5579, NM(930), SITE(56252)); ({ const Value t87169 = ({ const Value t87168[] = {get(G.S36_5579, NM(110), SITE(56251))}; call(G.track2_5584, undefined, t87168, uint32_t(1)); }); set(t87170, NM(1432), t87169, SITE(56253)); t87169; }); });
(void)({ const Value t87171 = G.strip4_5571; ({ const Value t87172[] = {get(G.S36_5579, NM(110), SITE(56254)), get(G.S36_5579, NM(930), SITE(56255)), k_43157}; invoke(t87171, NM(2314), SITE(56256), t87172, uint32_t(3)); }); });
(void)({ const Value t87173 = G.host3_5560; ({ const Value t87174[] = {TX(2732), made(SHAPE(1052), {Value(7.0), get(k_43157, NM(1862), SITE(56257))})}; invoke(t87173, NM(2317), SITE(56258), t87174, uint32_t(2)); }); });
(void)({ const Value t87175 = G.stand7_5562; ({ const Value t87176[] = {made(SHAPE(1061), {get(G.S36_5579, NM(110), SITE(56259)), get(k_43157, NM(1703), SITE(56260)), ({ Value t87177 = get(k_43157, NM(1703), SITE(56261)); add(t87177, get(k_43157, NM(1862), SITE(56262))); })})}; invoke(t87175, NM(1988), SITE(56263), t87176, uint32_t(1)); }); });
(void)f6032();
}
}
if (((equal(get(G.S36_5579, NM(1019), SITE(56264)), TX(38)) && !less(get(t_43154->v, NM(1755), SITE(56265)), Value(0.0), 1)) && ({ Value t87178 = get(G.S36_5579, NM(391), SITE(56266)); !equal(t87178, get(G.venue_5824, NM(391), SITE(56267))); }))) {
{
Value first3_43158 = ({ const Value t87182 = ({ const Value t87181 = ({ const bool t87180 = ({ Value t87179 = get(G.S36_5579, NM(391), SITE(56268)); equal(t87179, ({ 0.0; undefined; })); }); !t87180 ? Value(t87180) : get(G.venue_5824, NM(350), SITE(56269)); }); !truthy(t87181) ? t87181 : Value(!truthy(get(get(G.venue_5824, NM(364), SITE(56270)), NM(1858), SITE(56271)))); }); !truthy(t87182) ? t87182 : Value(equal(get(get(G.venue_5824, NM(364), SITE(56272)), NM(642), SITE(56273)), Value(1.0))); });
(void)({ Value t87184 = G.S36_5579; ({ const Value t87183 = get(G.venue_5824, NM(391), SITE(56274)); set(t87184, NM(391), t87183, SITE(56275)); t87183; }); });
if (!truthy(first3_43158)) {
(void)f6032();
}
}
}
}
}
if ((((((equal(get(G.S36_5579, NM(1019), SITE(56276)), TX(2787)) && equal(get(G.S36_5579, NM(322), SITE(56277)), TX(2787))) && !truthy(get(G.S36_5579, NM(1783), SITE(56278)))) && ({ Value t87185 = get(G.S36_5579, NM(2320), SITE(56279)); equal(t87185, get(G.S36_5579, NM(110), SITE(56280))); })) && less(get(t_43154->v, NM(2379), SITE(56281)), Value(0.0), 3)) && (({ Value t87187 = ({ const Value t87186 = global(NM(1028), SITE(56282)); invoke(t87186, NM(939), SITE(56283), nullptr, uint32_t(0)); }); (num(t87187) - num(get(G.S36_5579, NM(2325), SITE(56284)))); }) > 1200.0))) {
{
(void)({ Value t87189 = G.tanked_5600; ({ const Value t87188 = get(G.S36_5579, NM(110), SITE(56285)); set(t87189, NM(110), t87188, SITE(56286)); t87188; }); });
(void)({ Value t87191 = G.tanked_5600; ({ const Value t87190 = get(t_43154->v, NM(2379), SITE(56287)); set(t87191, NM(183), t87190, SITE(56288)); t87190; }); });
}
}
(void)({ const Value t87192[] = {t_43154->v, (equal(get(G.S36_5579, NM(1019), SITE(56292)), TX(2787)) ? Value(!!truthy(get(G.tour_5823, NM(203), SITE(56289)))) : ({ const bool t87193 = equal(get(G.S36_5579, NM(1019), SITE(56290)), TX(38)); !t87193 ? Value(t87193) : get(G.venue_5824, NM(203), SITE(56291)); }))}; call(G.lampStep_5705, undefined, t87192, uint32_t(2)); });
(void)({ Value t87201 = G.tour_5823; ({ const Value t87200 = ({ Value t87199 = get(G.strip4_5571, NM(1988), SITE(56297)); ({ const Value t87198 = ({ Value t87197 = get(G.stage_5572, NM(1988), SITE(56295)); ({ const Value t87196 = ({ Value t87195 = get(G.tour_5823, NM(1988), SITE(56293)); ({ const Value t87194 = G.lamps2_5698; set(t87195, NM(258), t87194, SITE(56294)); t87194; }); }); set(t87197, NM(258), t87196, SITE(56296)); t87196; }); }); set(t87199, NM(258), t87198, SITE(56298)); t87198; }); }); set(t87201, NM(258), t87200, SITE(56299)); t87200; }); });
if (((less(get(G.S36_5579, NM(1865), SITE(56300)), Value(0.0), 1) || less(get(G.S36_5579, NM(535), SITE(56301)), Value(0.0), 1)) && (({ Value t87203 = ({ const Value t87202 = global(NM(1028), SITE(56302)); invoke(t87202, NM(939), SITE(56303), nullptr, uint32_t(0)); }); (num(t87203) - num(G.heldAt_5624)); }) > 250.0))) {
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_5579, NM(1019), SITE(56304)), TX(2787))) {
{
{
Value q2_43160 = ({ const Value t87204[] = {TX(4861)}; call(G.__5552, undefined, t87204, uint32_t(1)); }); bool off3_43161 = !truthy(({ const Value t87208 = get(G.tour_5823, NM(1700), SITE(56305)); !truthy(t87208) ? t87208 : ({ Value t87206; t87206 = ({ const Value t87207 = get(G.tour_5823, NM(1474), SITE(56306)); if (t87207.none()) goto L87205; get(t87207, NM(2405), SITE(56307)); }); L87205: t87206; }); }));
if ((equal(get(G.S36_5579, NM(322), SITE(56308)), TX(2787)) && !equal(get(q2_43160, NM(952), SITE(56309)), Value(off3_43161)))) {
(void)({ const bool t87209 = off3_43161; set(q2_43160, NM(952), Value(t87209), SITE(56310)); t87209; });
}
}
(void)({ const Value t87210 = G.tour_5823; ({ const Value t87211[] = {t_43154->v, Value(dt_43153)}; invoke(t87210, NM(397), SITE(56311), t87211, uint32_t(2)); }); });
(void)({ const Value t87212 = G.report_203; ({ const Value t87213[] = {TX(159)}; invoke(t87212, NM(757), SITE(56312), t87213, uint32_t(1)); }); });
(void)({ Value t87215 = G.tour_5823; ({ const Value t87214 = G.trip2_5860; set(t87215, NM(2416), t87214, SITE(56313)); t87214; }); });
{
Value go4_43162 = ({ const Value t87220 = ({ const Value t87216 = get(G.body2_5553, NM(18), SITE(56314)); ({ const Value t87217[] = {TX(4885)}; invoke(t87216, NM(2346), SITE(56315), t87217, uint32_t(1)); }); }); !truthy(t87220) ? t87220 : Value(!truthy(({ const Value t87218 = get(G.body2_5553, NM(18), SITE(56316)); ({ const Value t87219[] = {TX(5017)}; invoke(t87218, NM(2346), SITE(56317), t87219, uint32_t(1)); }); }))); });
if (!truthy(go4_43162)) {
(void)(G.coverAt_5755 = ({ const Value t87221 = global(NM(1028), SITE(56318)); invoke(t87221, NM(939), SITE(56319), nullptr, uint32_t(0)); }));
}
(void)({ Value t87228 = G.tour_5823; ({ const Value t87227 = ({ const Value t87226 = go4_43162; !truthy(t87226) ? t87226 : Value((!truthy(({ const Value t87222 = get(G.body2_5553, NM(18), SITE(56320)); ({ const Value t87223[] = {TX(1743)}; invoke(t87222, NM(2346), SITE(56321), t87223, uint32_t(1)); }); })) || (({ Value t87225 = ({ const Value t87224 = global(NM(1028), SITE(56322)); invoke(t87224, NM(939), SITE(56323), nullptr, uint32_t(0)); }); (num(t87225) - num(G.coverAt_5755)); }) > 320.0))); }); set(t87228, NM(178), t87227, SITE(56324)); t87227; }); });
}
(void)({ const Value t87229[] = {Value(function(w6092, "", 0, {Value(reinterpret_cast<uint64_t>(t_43154), 0)}, 2))}; call(G.safely_5877, undefined, t87229, uint32_t(1)); });
(void)({ const Value t87230 = G.report_203; ({ const Value t87231[] = {TX(2787)}; invoke(t87230, NM(757), SITE(56325), t87231, uint32_t(1)); }); });
Value c2_43159 = ({ const Value t87232[] = {TX(4872)}; call(G.__5552, undefined, t87232, uint32_t(1)); });
(void)({ const Value t87233 = get(c2_43159, NM(18), SITE(56326)); ({ const Value t87234[] = {TX(2415), Value((less(get(t_43154->v, NM(2382), SITE(56327)), Value(0.0), 1) || less(({ Value t87236; t87236 = ({ const Value t87237 = get(G.tour_5823, NM(2417), SITE(56328)); if (t87237.none()) goto L87235; get(t87237, NM(1379), SITE(56329)); }); L87235: t87236; }), Value(0.0), 1)))}; invoke(t87233, NM(19), SITE(56330), t87234, uint32_t(2)); }); });
(void)f6081(c2_43159, TX(4873));
}
}
(void)({ const Value t87238[] = {Value(dt_43153)}; call(G.showBuild_5751, undefined, t87238, uint32_t(1)); });
(void)({ const Value t87239 = G.radio2_5564; ({ const Value t87240[] = {({ const Value t87242 = ({ const bool t87241 = equal(get(G.S36_5579, NM(1019), SITE(56331)), TX(2201)); !t87241 ? Value(t87241) : get(G.S36_5579, NM(2337), SITE(56332)); }); !truthy(t87242) ? t87242 : Value(!truthy(get(global(NM(5), SITE(56333)), NM(952), SITE(56334)))); })}; invoke(t87239, NM(397), SITE(56335), t87240, uint32_t(1)); }); });
(void)({ Value t87244 = G.curve6_5570; ({ const Value t87243 = (equal(get(G.S36_5579, NM(1019), SITE(56336)), TX(2201)) ? G.stage_5572 : null); set(t87244, NM(336), t87243, SITE(56337)); t87243; }); });
if (equal(get(G.S36_5579, NM(1019), SITE(56338)), TX(2201))) {
{
(void)({ const Value t87245 = G.stage_5572; ({ const Value t87246[] = {t_43154->v, Value(dt_43153)}; invoke(t87245, NM(397), SITE(56339), t87246, uint32_t(2)); }); });
if (truthy(get(get(G.stage_5572, NM(77), SITE(56340)), NM(4), SITE(56341)))) {
(void)({ const Value t87247[] = {Value(function(w6093, "", 0, {Value(reinterpret_cast<uint64_t>(t_43154), 0)}, 2))}; call(G.safely_5877, undefined, t87247, uint32_t(1)); });
}
}
}
{
Value B12_43163 = get(G.body2_5553, NM(18), SITE(56342));
if (truthy(({ const bool t87252 = !truthy(({ const Value t87248 = B12_43163; ({ const Value t87249[] = {TX(4885)}; invoke(t87248, NM(2346), SITE(56343), t87249, uint32_t(1)); }); })); t87252 ? Value(t87252) : ({ const Value t87250 = B12_43163; ({ const Value t87251[] = {TX(5017)}; invoke(t87250, NM(2346), SITE(56344), t87251, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_5755 = ({ const Value t87253 = global(NM(1028), SITE(56345)); invoke(t87253, NM(939), SITE(56346), nullptr, uint32_t(0)); }));
}
(void)({ Value t87263 = G.HUD_63; ({ const Value t87262 = ({ const Value t87261 = ({ const Value t87258 = ({ const Value t87254 = B12_43163; ({ const Value t87255[] = {TX(1743)}; invoke(t87254, NM(2346), SITE(56347), t87255, uint32_t(1)); }); }); !truthy(t87258) ? t87258 : ({ const Value t87256 = B12_43163; ({ const Value t87257[] = {TX(4824)}; invoke(t87256, NM(2346), SITE(56348), t87257, uint32_t(1)); }); }); }); !truthy(t87261) ? t87261 : Value((({ Value t87260 = ({ const Value t87259 = global(NM(1028), SITE(56349)); invoke(t87259, NM(939), SITE(56350), nullptr, uint32_t(0)); }); (num(t87260) - num(G.coverAt_5755)); }) < 320.0)); }); set(t87263, NM(847), t87262, SITE(56351)); t87262; }); });
}
(void)f6084(t_43154->v);
{
Value seat3_43164 = ({ const Value t87272 = ({ const Value t87268 = ({ const Value t87266 = ({ const Value t87264 = get(G.body2_5553, NM(18), SITE(56352)); ({ const Value t87265[] = {TX(4860)}; invoke(t87264, NM(2346), SITE(56353), t87265, uint32_t(1)); }); }); !truthy(t87266) ? t87266 : Value(!!truthy(get(G.mini_5567, NM(128), SITE(56354)))); }); !truthy(t87268) ? t87268 : Value(!equal(get(({ const Value t87267[] = {get(get(G.mini_5567, NM(77), SITE(56356)), NM(324), SITE(56357))}; call(global(NM(2418), SITE(56355)), undefined, t87267, uint32_t(1)); }), NM(2419), SITE(56358)), TX(203))); }); !truthy(t87272) ? t87272 : Value(!!truthy(({ Value t87270; t87270 = ({ const Value t87271 = (equal(get(G.S36_5579, NM(1019), SITE(56362)), TX(2787)) ? get(G.tour_5823, NM(1474), SITE(56359)) : (equal(get(G.S36_5579, NM(1019), SITE(56361)), TX(38)) ? get(G.strip4_5571, NM(1474), SITE(56360)) : null)); if (t87271.none()) goto L87269; get(t87271, NM(2405), SITE(56363)); }); L87269: t87270; }))); });
if (!equal(({ const Value t87273 = get(G.body2_5553, NM(18), SITE(56364)); ({ const Value t87274[] = {TX(4824)}; invoke(t87273, NM(2346), SITE(56365), t87274, uint32_t(1)); }); }), seat3_43164)) {
{
(void)({ const Value t87275 = get(G.body2_5553, NM(18), SITE(56366)); ({ const Value t87276[] = {TX(4824), seat3_43164}; invoke(t87275, NM(19), SITE(56367), t87276, uint32_t(2)); }); });
(void)({ Value t87279 = G.tour_5823; ({ const double t87278 = ({ const double t87277 = 0.0; set(G.strip4_5571, NM(1669), Value(t87277), SITE(56368)); t87277; }); set(t87279, NM(1669), Value(t87278), SITE(56369)); t87278; }); });
(void)({ Value t87281 = G.mini_5567; ({ const Value t87280 = (truthy(seat3_43164) ? G.tach_5565 : null); set(t87281, NM(568), t87280, SITE(56370)); t87280; }); });
(void)({ Value t87284 = get(G.mini_5567, NM(77), SITE(56373)); ({ const bool t87283 = ({ const bool t87282 = true; set(get(G.tach_5565, NM(77), SITE(56371)), NM(2362), Value(t87282), SITE(56372)); t87282; }); set(t87284, NM(2362), Value(t87283), SITE(56374)); t87283; }); });
}
}
Value off3_43165 = ({ const Value t87288 = seat3_43164; !truthy(t87288) ? t87288 : Value(!!truthy(({ Value t87286; t87286 = ({ const Value t87287 = (equal(get(G.S36_5579, NM(1019), SITE(56377)), TX(2787)) ? get(G.tour_5823, NM(1474), SITE(56375)) : get(G.strip4_5571, NM(1474), SITE(56376))); if (t87287.none()) goto L87285; get(t87287, NM(300), SITE(56378)); }); L87285: t87286; }))); });
if (!equal(({ const Value t87289 = get(G.body2_5553, NM(18), SITE(56379)); ({ const Value t87290[] = {TX(5018)}; invoke(t87289, NM(2346), SITE(56380), t87290, uint32_t(1)); }); }), off3_43165)) {
{
(void)({ const Value t87291 = get(G.body2_5553, NM(18), SITE(56381)); ({ const Value t87292[] = {TX(5018), off3_43165}; invoke(t87291, NM(19), SITE(56382), t87292, uint32_t(2)); }); });
(void)({ Value t87295 = G.tour_5823; ({ const double t87294 = ({ const double t87293 = 0.0; set(G.strip4_5571, NM(1669), Value(t87293), SITE(56383)); t87293; }); set(t87295, NM(1669), Value(t87294), SITE(56384)); t87294; }); });
}
}
}
if (less(get(G.EYE_73, NM(30), SITE(56385)), Value(0.0), 1)) {
({ const Value t87296 = G.EYE_73; const Value t87298 = get(t87296, NM(30), SITE(56386)); const double t87299 = (num(t87298) - 1.0); set(t87296, NM(30), Value(t87299), SITE(56387)); t87299; });
}
{
(void)({ Value t87301 = G.EYE_73; ({ const bool t87300 = equal(get(G.S36_5579, NM(1019), SITE(56388)), TX(38)); set(t87301, NM(1783), Value(t87300), SITE(56389)); t87300; }); });
Value run9_43166 = ({ const Value t87302 = get(G.EYE_73, NM(1783), SITE(56390)); !truthy(t87302) ? t87302 : Value((equal(get(t_43154->v, NM(1755), SITE(56391)), Value(1.0)) || equal(get(t_43154->v, NM(1755), SITE(56392)), Value(2.0)))); }); double e_43167 = Jmin(1.0, Jmax(0.0, num(({ Value t87303 = get(G.EYE_73, NM(101), SITE(56393)); add(t87303, Value(((truthy(run9_43166) ? dt_43153 : (-dt_43153)) * 4.0))); }))));
(void)({ const double t87304 = e_43167; set(G.EYE_73, NM(101), Value(t87304), SITE(56394)); t87304; });
if (!equal(({ const Value t87305 = get(G.body2_5553, NM(18), SITE(56395)); ({ const Value t87306[] = {TX(2896)}; invoke(t87305, NM(2346), SITE(56396), t87306, uint32_t(1)); }); }), run9_43166)) {
(void)({ const Value t87307 = get(G.body2_5553, NM(18), SITE(56397)); ({ const Value t87308[] = {TX(2896), run9_43166}; invoke(t87307, NM(19), SITE(56398), t87308, uint32_t(2)); }); });
}
}
{
Value l_43168 = get(G.SEEN_138, NM(257), SITE(56399)); double to_43169 = ((!equal(get(G.S36_5579, NM(1019), SITE(56400)), TX(2201)) && less(get(G.lamps2_5698, NM(450), SITE(56401)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t87311 = ((std::fabs((to_43169 - num(get(l_43168, NM(101), SITE(56405))))) < 0.01) ? Value(to_43169) : ({ Value t87310 = get(l_43168, NM(101), SITE(56402)); add(t87310, Value(({ double t87309 = (less(Value(to_43169), get(l_43168, NM(101), SITE(56403)), 1) ? 1.0 : (-1.0)); (t87309 * Jmin(std::fabs((to_43169 - num(get(l_43168, NM(101), SITE(56404))))), (dt_43153 / 0.3))); }))); })); set(l_43168, NM(101), t87311, SITE(56406)); t87311; });
(void)({ const Value t87313 = ({ const Value t87312 = (equal(get(G.S36_5579, NM(1019), SITE(56410)), TX(2787)) ? get(G.tour_5823, NM(490), SITE(56407)) : (equal(get(G.S36_5579, NM(1019), SITE(56409)), TX(38)) ? get(G.strip4_5571, NM(490), SITE(56408)) : null)); truthy(t87312) ? t87312 : call(G.noon_291, undefined, nullptr, uint32_t(0)); }); set(l_43168, NM(490), t87313, SITE(56411)); t87313; });
if (truthy(({ const bool t87316 = ({ Value t87315 = G.nightI_5696; !equal(t87315, ({ const Value t87314[] = {get(G.S36_5579, NM(110), SITE(56412))}; call(G.bodyOf_87, undefined, t87314, uint32_t(1)); })); }); !t87316 ? Value(t87316) : G.panels_5695; }))) {
{
(void)(G.nightI_5696 = ({ const Value t87317[] = {get(G.S36_5579, NM(110), SITE(56413))}; call(G.bodyOf_87, undefined, t87317, uint32_t(1)); }));
(void)({ const Value t87318 = global(NM(50), SITE(56414)); ({ const Value t87319[] = {l_43168, ({ const Value t87320[] = {G.nightI_5696}; call(G.nightOf_5697, undefined, t87320, uint32_t(1)); })}; invoke(t87318, NM(427), SITE(56415), t87319, uint32_t(2)); }); });
}
}
(void)({ const Value t87322 = ({ const Value t87321 = get(G.lamps2_5698, NM(1372), SITE(56416)); !truthy(t87321) ? t87321 : Value(less(get(t_43154->v, NM(1394), SITE(56417)), Value(0.0), 1)); }); set(l_43168, NM(1372), t87322, SITE(56418)); t87322; });
}
(void)({ const Value t87323 = global(NM(50), SITE(56419)); ({ const Value t87324[] = {G.SEEN_138, made(SHAPE(1073), {get(get(get(G.S36_5579, NM(930), SITE(56420)), NM(2116), SITE(56421)), NM(1913), SITE(56422)), Value((!!truthy(get(get(G.S36_5579, NM(2327), SITE(56423)), NM(271), SITE(56424))) && !equal(get(get(G.S36_5579, NM(1034), SITE(56425)), NM(271), SITE(56426)), Value(4.0)))), ({ Value t87325 = listed({TX(1351), TX(3035), TX(1334), TX(5019), TX(3235)}); element(t87325, get(get(G.S36_5579, NM(1034), SITE(56427)), NM(271), SITE(56428))); }), get(G.tach_5565, NM(107), SITE(56429)), get(G.tach_5565, NM(565), SITE(56430))})}; invoke(t87323, NM(427), SITE(56431), t87324, uint32_t(2)); }); });
if (less(get(G.HUD_63, NM(218), SITE(56432)), Value(3.0), 0)) {
{
(void)({ const Value t87326 = G.tach_5565; ({ const Value t87327[] = {t_43154->v, G.SEEN_138, Value(dt_43153)}; invoke(t87326, NM(307), SITE(56433), t87327, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5567, NM(77), SITE(56434)), NM(4), SITE(56435)))) {
(void)({ const Value t87328 = G.mini_5567; ({ const Value t87329[] = {t_43154->v}; invoke(t87328, NM(307), SITE(56436), t87329, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5566, NM(77), SITE(56437)), NM(4), SITE(56438)))) {
(void)({ const Value t87330 = G.chan_5566; ({ const Value t87331[] = {t_43154->v, Value(dt_43153)}; invoke(t87330, NM(307), SITE(56439), t87331, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_5568, NM(77), SITE(56440)), NM(4), SITE(56441)))) {
(void)({ const Value t87332 = G.traces_5568; ({ const Value t87333[] = {t_43154->v}; invoke(t87332, NM(307), SITE(56442), t87333, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5569, NM(77), SITE(56443)), NM(4), SITE(56444)))) {
(void)({ const Value t87334 = G.cyl_5569; ({ const Value t87335[] = {t_43154->v, get(G.host3_5560, NM(2421), SITE(56445))}; invoke(t87334, NM(307), SITE(56446), t87335, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve6_5570, NM(77), SITE(56447)), NM(4), SITE(56448)))) {
(void)({ const Value t87336 = G.curve6_5570; ({ const Value t87337[] = {t_43154->v}; invoke(t87336, NM(307), SITE(56449), t87337, uint32_t(1)); }); });
}
(void)({ const Value t87338 = G.report_203; ({ const Value t87339[] = {TX(5020)}; invoke(t87338, NM(757), SITE(56450), t87339, uint32_t(1)); }); });
if (truthy(({ const Value t87340 = get(get(G.strip4_5571, NM(77), SITE(56451)), NM(4), SITE(56452)); !truthy(t87340) ? t87340 : Value(equal(get(G.S36_5579, NM(1019), SITE(56453)), TX(38))); }))) {
{
(void)({ const Value t87341[] = {Value(function(w6094, "", 0, {Value(reinterpret_cast<uint64_t>(t_43154), 0), Value(dt_43153)}, 2))}; call(G.safely_5877, undefined, t87341, uint32_t(1)); });
(void)({ const Value t87342 = G.report_203; ({ const Value t87343[] = {TX(38)}; invoke(t87342, NM(757), SITE(56454), t87343, uint32_t(1)); }); });
}
}
if (((G.slow4_5857 = (G.slow4_5857 + dt_43153)) > 0.5)) {
{
(void)(G.slow4_5857 = 0.0);
(void)({ Value t87346 = ({ const Value t87344[] = {TX(5023)}; call(G.__5552, undefined, t87344, uint32_t(1)); }); ({ const Value t87345 = glue({TX(5021), Value(Jround((num(get(G.host3_5560, NM(2422), SITE(56455))) * 100.0))), TX(5022)}); set(t87346, NM(2316), t87345, SITE(56456)); t87345; }); });
}
}
return undefined;
}
// tank 29
Value w6115(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_189;
}
// function 505
Value w6165(const Call& c) { Globals& G = *now_; (void)c;     const Value t87848 = listOf(c[0]); Value n3_43318 = element(t87848, 0.0); Value l_43319 = element(t87848, 1.0); 
return listed({n3_43318, ({ const Value t87849 = l_43319; ({ const Value t87850[] = {G.read_54}; invoke(t87849, NM(16), SITE(56969), t87850, uint32_t(1)); }); })});
}
// function 1121
Value w6265(const Call& c) { (void)c;   const Value l2_43773 = c.fn->held_()[0]; const double H6_43756 = num(c.fn->held_()[1]); const Value clk2_43684 = c.fn->held_()[2]; const Value mix40_43685 = c.fn->held_()[3]; const Value a0_43740 = c.fn->held_()[4]; const Value a1_43741 = c.fn->held_()[5]; const double n3_43755 = num(c.fn->held_()[6]); const Value x_43736 = c.fn->held_()[7]; const Value r_43738 = c.fn->held_()[8]; const Value q2_43746 = c.fn->held_()[9]; const Value y_43737 = c.fn->held_()[10]; const Value st4_43745 = c.fn->held_()[11]; const Value fit3_43750 = c.fn->held_()[12];  Value i_43774 = c[0]; Value k_43775 = c[1]; 
if (!truthy(k_43775)) {
return Value(true);
}
const Value t88672 = listOf(f6262(i_43774, clk2_43684, mix40_43685, a0_43740, a1_43741, n3_43755, x_43736, r_43738, q2_43746, y_43737)); Value a2_43776 = element(t88672, 0.0); Value b_43777 = element(t88672, 1.0); const Value t88673 = listOf(f6262(element(l2_43773, (num(k_43775) - 1.0)), clk2_43684, mix40_43685, a0_43740, a1_43741, n3_43755, x_43736, r_43738, q2_43746, y_43737)); Value c2_43778 = element(t88673, 0.0); Value d_43779 = element(t88673, 1.0);
return Value((({ double t88675 = std::fabs((num(a2_43776) - num(c2_43778))); (t88675 > ((({ double t88674 = f6261(Value(toStr(Value((num(i_43774) * 10.0)))), st4_43745, r_43738, fit3_43750, H6_43756); (t88674 + f6261(Value(toStr(Value((num(element(l2_43773, (num(k_43775) - 1.0))) * 10.0)))), st4_43745, r_43738, fit3_43750, H6_43756)); }) / 2.0) + (0.22 * H6_43756))); }) || (std::fabs((num(b_43777) - num(d_43779))) > (1.16 * H6_43756))));
}
// function 1217
Value w6275(const Call& c) { (void)c;   const Value p_43826 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1];  const Value t88823 = listOf(c[0]); Value n3_43833 = element(t88823, 0.0); Value s2_43834 = element(t88823, 1.0); Value f3_43835 = element(t88823, 2.0); Value c2_43836 = element(t88823, 3.0); Value i_43837 = c[1]; 
double y_43838 = ((-53.0) + (num(i_43837) * 21.5));
(void)({ const Value t88824 = p_43826; ({ const Value t88825[] = {n3_43833, Value(60.0), Value(y_43838), Value(8.0), TX(5211), made(SHAPE(1118), {TX(12), Value(40.0), Value(1.0)})}; invoke(t88824, NM(37), SITE(57783), t88825, uint32_t(6)); }); });
(void)({ const Value t88826 = p_43826; ({ const Value t88827[] = {s2_43834, Value(138.0), Value(y_43838), Value(9.6), TX(5212), made(SHAPE(1119), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t88826, NM(37), SITE(57784), t88827, uint32_t(6)); }); });
(void)({ const Value t88828 = p_43826; ({ const Value t88829[] = {Value(60.0), Value((y_43838 + 6.0)), Value(78.0), Value(6.0), TX(5213)}; invoke(t88828, NM(214), SITE(57785), t88829, uint32_t(5)); }); });
(void)({ const Value t88830 = p_43826; ({ const Value t88831[] = {Value(60.0), Value((y_43838 + 6.0)), Value((78.0 * num(({ const Value t88832[] = {f3_43835}; call(clamp52_43686, undefined, t88832, uint32_t(1)); })))), Value(6.0), c2_43836}; invoke(t88830, NM(214), SITE(57786), t88831, uint32_t(5)); }); });
return undefined;
}
// back 2286
Value w6354(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44387 = c[0]; Value S37_44388 = c[1]; Value D9_44389 = c[2]; 
Value W8_44390 = TX(4099); Value st4_44391 = made(SHAPE(1135), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_44392 = TX(5565);
(void)({ const Value t90369 = p_44387; ({ const Value t90370[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t90371 = p_44387; ({ const Value t90372[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5566), TX(5364), TX(1538)}; invoke(t90371, NM(1062), SITE(58684), t90372, uint32_t(7)); }); }), TX(5567), Value(1.2)}; invoke(t90369, NM(278), SITE(58685), t90370, uint32_t(5)); }); });
(void)({ const Value t90373 = p_44387; ({ const Value t90374[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5568), TX(1556), Value(1.4)}; invoke(t90373, NM(278), SITE(58686), t90374, uint32_t(5)); }); });
for (Walk t90375(listed({Value((-1.0)), Value(1.0)})); t90375.next();) { Value k_44393 = t90375.now();
{
Value T4_44394 = listed({Value((num(k_44393) * 66.0)), Value((-58.0)), Value((num(k_44393) * 104.0)), Value((-46.0)), Value((num(k_44393) * 166.0)), Value(24.0), Value((num(k_44393) * 166.0)), Value(46.0), Value((num(k_44393) * 126.0)), Value(66.0), Value((num(k_44393) * 66.0)), Value(72.0), Value((num(k_44393) * 10.0)), Value(60.0), Value((num(k_44393) * 4.0)), Value(6.0), Value((num(k_44393) * 10.0)), Value((-46.0))});
(void)({ const Value t90376 = p_44387; ({ const Value t90377[] = {T4_44394, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5549), TX(210), Value(5.0)}; invoke(t90376, NM(278), SITE(58687), t90377, uint32_t(5)); }); });
(void)({ const Value t90378 = p_44387; ({ const Value t90379[] = {T4_44394, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5549), TX(1559), Value(2.0)}; invoke(t90378, NM(278), SITE(58688), t90379, uint32_t(5)); }); });
(void)({ const Value t90380 = p_44387; ({ const Value t90381[] = {Value((num(k_44393) * 66.0)), Value(6.0), Value(58.0), TX(5158)}; invoke(t90380, NM(231), SITE(58689), t90381, uint32_t(4)); }); });
(void)({ const Value t90382 = p_44387; ({ const Value t90383[] = {Value((num(k_44393) * 66.0)), Value(6.0), Value(55.4), TX(232), TX(5568)}; invoke(t90382, NM(683), SITE(58690), t90383, uint32_t(5)); }); });
(void)({ const Value t90384 = p_44387; ({ const Value t90385[] = {Value((num(k_44393) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_44392}; invoke(t90384, NM(47), SITE(58691), t90385, uint32_t(5)); }); });
}
}
(void)({ const Value t90386 = p_44387; ({ const Value t90387[] = {S37_44388, Value(53.0), made(SHAPE(1111), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44390, W8_44390, W8_44390}), TX(5569)})}; invoke(t90386, NM(2508), SITE(58692), t90387, uint32_t(3)); }); });
(void)({ const Value t90388 = p_44387; ({ const Value t90389[] = {S37_44388, get(S37_44388, NM(1097), SITE(58693)), get(S37_44388, NM(288), SITE(58694)), Value(51.4), Value(4.0), TX(5570)}; invoke(t90388, NM(901), SITE(58695), t90389, uint32_t(6)); }); });
(void)({ const Value t90390 = p_44387; ({ const Value t90391[] = {S37_44388, Value(37.0), Value(9.6), W8_44390, made(SHAPE(1112), {st4_44391, TX(5188)})}; invoke(t90390, NM(2509), SITE(58696), t90391, uint32_t(5)); }); });
(void)({ const Value t90392 = p_44387; ({ const Value t90393[] = {add(TX(5224), get(S37_44388, NM(2510), SITE(58697))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5571), made(SHAPE(1115), {Value(46.0)})}; invoke(t90392, NM(596), SITE(58698), t90393, uint32_t(6)); }); });
(void)({ const Value t90394[] = {p_44387, Value(66.0), Value(6.0), Value(53.0), f6255(D9_44389, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t90395 = object(2); copyInto(t90395, st4_44391); t90395->put(NM(4), Value(0.62)); Value{t90395}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_43714, undefined, t90394, uint32_t(6)); });
(void)({ const Value t90396 = p_44387; ({ const Value t90397[] = {get(U2_43695, NM(115), SITE(58699)), Value(66.0), Value((-14.0)), Value(6.2), TX(5571)}; invoke(t90396, NM(596), SITE(58700), t90397, uint32_t(5)); }); });
for (Walk t90398(listed({Value((-1.0)), Value(1.0)})); t90398.next();) { Value k_44395 = t90398.now();
(void)({ const Value t90399 = p_44387; ({ const Value t90400[] = {Value(((num(k_44395) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(234), TX(5572), Value(0.8)}; invoke(t90399, NM(269), SITE(58701), t90400, uint32_t(8)); }); });
}
(void)({ const Value t90401 = get(self, NM(1154), SITE(58702)); ({ const Value t90402[] = {Value(function(w6355, "", 2, {clk2_43684, p_44387, W8_44390}, 2))}; invoke(t90401, NM(21), SITE(58703), t90402, uint32_t(1)); }); });
return undefined;
}
// function 2868
Value w6405(const Call& c) { (void)c;   const Value p_44758 = c.fn->held_()[0];  const Value t91298 = listOf(c[0]); Value c2_44770 = element(t91298, 0.0); Value on13_44771 = element(t91298, 1.0); Value i_44772 = c[1]; 
return ({ const Value t91299 = p_44758; ({ const Value t91300[] = {Value(((-22.0) + (num(i_44772) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_44771) ? c2_44770 : TX(5442))}; invoke(t91299, NM(82), SITE(59206), t91300, uint32_t(6)); }); });
}
// live 2913
Value w6409(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value clk2_43684 = c.fn->held_()[3]; const Value clamp52_43686 = c.fn->held_()[4]; const Value SANS3_43698 = c.fn->held_()[5]; const Value SOFT8_43702 = c.fn->held_()[6]; const Value TOP13_43706 = c.fn->held_()[7]; const Value bodyOf3_43696 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_44792 = c[0]; Value S37_44793 = c[1]; Value D9_44794 = c[2]; Value v_44795 = c[3]; 
Value t_44796 = get(v_44795, NM(122), SITE(59232)); Value N8_44797 = TX(5707); Value hub2_44798 = TX(5184);
(void)({ const Value t91348 = listed({({ const Value t91345[] = {t_44796, D9_44794}; call(fuel2_43690, undefined, t91345, uint32_t(2)); }), ({ const Value t91346[] = {t_44796}; call(water5_43689, undefined, t91346, uint32_t(1)); }), ({ const Value t91347[] = {t_44796}; call(oilP2_43687, undefined, t91347, uint32_t(1)); })}); ({ const Value t91349[] = {Value(function(w6410, "", 2, {p_44792, clk2_43684, clamp52_43686, N8_44797, hub2_44798, self}, 2))}; invoke(t91348, NM(21), SITE(59233), t91349, uint32_t(1)); }); });
(void)({ const Value t91353 = listed({listed({TX(5473), ({ const Value t91351 = get(v_44795, NM(101), SITE(59234)); !truthy(t91351) ? t91351 : Value((!truthy(get(t_44796, NM(2321), SITE(59235))) || less(({ const Value t91350 = get(t_44796, NM(2480), SITE(59236)); truthy(t91350) ? t91350 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5198), ({ const Value t91352 = get(v_44795, NM(101), SITE(59237)); !truthy(t91352) ? t91352 : Value(!!truthy(get(t_44796, NM(2521), SITE(59238)))); })}), listed({TX(5473), Value(!!truthy(get(t_44796, NM(552), SITE(59239))))})}); ({ const Value t91354[] = {Value(function(w6411, "", 2, {p_44792}, 2))}; invoke(t91353, NM(21), SITE(59240), t91354, uint32_t(1)); }); });
(void)f6254(p_44792, get(v_44795, NM(899), SITE(59241)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t91355 = p_44792; ({ const Value t91356[] = {get(v_44795, NM(35), SITE(59242)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t91357 = v_44795; ({ const Value t91358[] = {TX(5703), TX(5484)}; invoke(t91357, NM(239), SITE(59243), t91358, uint32_t(2)); }); }), ({ Obj* t91359 = object(2); copyInto(t91359, SANS3_43698); t91359->put(NM(2462), Value(14.0)); Value{t91359}; })}; invoke(t91355, NM(2507), SITE(59244), t91356, uint32_t(6)); }); });
for (Walk t91360(listed({listed({Value((-60.0)), ({ const Value t91362 = p_44792; ({ const Value t91363[] = {S37_44793, get(v_44795, NM(0), SITE(59245))}; invoke(t91362, NM(1385), SITE(59246), t91363, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t91364[] = {Value(((-140.0) + (280.0 * num(f6259(v_44795, f6255(D9_44794, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91364, uint32_t(1)); })})})); t91360.next();) { const Value t91361 = listOf(t91360.now()); Value X_44806 = element(t91361, 0.0); Value w_44807 = element(t91361, 1.0);
{
(void)({ const Value t91365 = p_44792; ({ const Value t91366[] = {X_44806, Value(8.0), w_44807, TX(5207), Value(50.0), Value(3.0), N8_44797, Value(15.0)}; invoke(t91365, NM(552), SITE(59247), t91366, uint32_t(8)); }); });
(void)({ const Value t91367 = p_44792; ({ const Value t91368[] = {X_44806, Value(8.0), Value(11.0), hub2_44798}; invoke(t91367, NM(231), SITE(59248), t91368, uint32_t(4)); }); });
(void)({ const Value t91369 = p_44792; ({ const Value t91370[] = {X_44806, Value(8.0), Value(11.0), Value(0.9), TX(5596)}; invoke(t91369, NM(47), SITE(59249), t91370, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3097
Value w6429(const Call& c) { (void)c;     Value r_44927 = c[0]; 
return Value((std::ceil(((num(r_44927) * 1.2) / 1000.0)) * 1000.0));
}
// fuel 4486
Value w6534(const Call& c) { Globals& G = *now_; (void)c;     Value t_45534 = c[0]; Value D9_45535 = c[1]; 
return ({ const Value t92693[] = {Value(({ Value t92699 = ({ const Value t92694 = get(t_45534, NM(2379), SITE(60103)); truthy(t92694) ? t92694 : Value(0.0); }); (num(t92699) / num(({ const Value t92698 = ({ Value t92696; t92696 = ({ const Value t92697 = get(get(D9_45535, NM(930), SITE(60104)), NM(518), SITE(60105)); if (t92697.none()) goto L92695; get(t92697, NM(288), SITE(60106)); }); L92695: t92696; }); truthy(t92698) ? t92698 : Value(60.0); }))); }))}; call(G.clamp2_96, undefined, t92693, uint32_t(1)); });
}
// function 4649
Value w6550(const Call& c) { (void)c;     Value q2_45593 = c[0]; Value i_45594 = c[1]; 
return Value((num(q2_45593) * (truthy(double(i32(num(i_45594)) & i32(1.0))) ? 0.965 : 0.975)));
}
// live 4666
Value w6553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45605 = c[0]; Value S37_45606 = c[1]; Value D9_45607 = c[2]; Value v_45608 = c[3]; 
double lit6_45609 = (({ Value t92959 = get(v_45608, NM(0), SITE(60271)); (num(t92959) / num(get(S37_45606, NM(288), SITE(60272)))); }) * 22.0);
(void)({ const Value t92960 = self; ({ const Value t92961[] = {p_45605, S37_45606, Value(function(w6554, "", 2, {Value(lit6_45609), S37_45606, v_45608}, 2))}; invoke(t92960, NM(941), SITE(60273), t92961, uint32_t(3)); }); });
(void)({ const Value t92962 = p_45605; ({ const Value t92963[] = {Value(0.0), Value(50.0), ({ const Value t92964 = p_45605; ({ const Value t92965[] = {S37_45606, get(v_45608, NM(0), SITE(60274))}; invoke(t92964, NM(1385), SITE(60275), t92965, uint32_t(2)); }); }), TX(4628), Value(129.0), Value(5.0), TX(5838), Value(0.0), made(SHAPE(108), {Value(101.0)})}; invoke(t92962, NM(552), SITE(60276), t92963, uint32_t(9)); }); });
(void)({ const Value t92966 = p_45605; ({ const Value t92967[] = {get(v_45608, NM(35), SITE(60277)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t92968 = v_45608; ({ const Value t92969[] = {TX(5208), TX(5843)}; invoke(t92968, NM(239), SITE(60278), t92969, uint32_t(2)); }); }), made(SHAPE(1158), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t92966, NM(2507), SITE(60279), t92967, uint32_t(6)); }); });
(void)({ const Value t92970 = p_45605; ({ const Value t92971[] = {get(v_45608, NM(899), SITE(60280)), Value(0.0), Value(75.0), Value(22.0), TX(5549), ({ Obj* t92972 = object(3); copyInto(t92972, G.SQUARE_129); t92972->put(NM(2484), Value(0.16)); t92972->put(NM(2462), Value(70.0)); Value{t92972}; })}; invoke(t92970, NM(2507), SITE(60281), t92971, uint32_t(6)); }); });
(void)({ const Value t92973 = p_45605; ({ const Value t92974[] = {get(v_45608, NM(2516), SITE(60282)), Value(62.0), Value(79.0), Value(8.6), TX(5841), made(SHAPE(1159), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t92973, NM(37), SITE(60283), t92974, uint32_t(6)); }); });
(void)({ const Value t92975 = p_45605; ({ const Value t92976[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5844)}; invoke(t92975, NM(214), SITE(60284), t92976, uint32_t(5)); }); });
(void)({ const Value t92977 = p_45605; ({ const Value t92978[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t92979[] = {({ const Value t92980[] = {get(v_45608, NM(122), SITE(60285))}; call(G.oilT_115, undefined, t92980, uint32_t(1)); })}; call(G.clamp2_96, undefined, t92979, uint32_t(1)); })))), Value(5.0), TX(5845)}; invoke(t92977, NM(214), SITE(60286), t92978, uint32_t(5)); }); });
return undefined;
}
// live 4702
Value w6556(const Call& c) { Globals& G = *now_; (void)c;     Value p_45615 = c[0]; Value S37_45616 = c[1]; Value D9_45617 = c[2]; Value v_45618 = c[3]; 
Value t_45619 = get(v_45618, NM(122), SITE(60308));
(void)({ const Value t93016 = p_45615; ({ const Value t93017[] = {get(v_45618, NM(35), SITE(60309)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t93018 = v_45618; ({ const Value t93019[] = {TX(5857), TX(5860)}; invoke(t93018, NM(239), SITE(60310), t93019, uint32_t(2)); }); }), ({ Obj* t93020 = object(2); copyInto(t93020, G.SQUARE_129); t93020->put(NM(2462), Value(29.0)); Value{t93020}; })}; invoke(t93016, NM(2507), SITE(60311), t93017, uint32_t(6)); }); });
(void)({ const Value t93021 = p_45615; ({ const Value t93022[] = {Value(0.0), Value(0.0), ({ const Value t93023 = p_45615; ({ const Value t93024[] = {S37_45616, get(v_45618, NM(0), SITE(60312))}; invoke(t93023, NM(1385), SITE(60313), t93024, uint32_t(2)); }); }), TX(5178), Value(81.0), Value(6.4), TX(265), Value(20.0)}; invoke(t93021, NM(552), SITE(60314), t93022, uint32_t(8)); }); });
(void)({ const Value t93025 = p_45615; ({ const Value t93026[] = {Value(0.0), Value(0.0), Value(13.0), TX(5168)}; invoke(t93025, NM(231), SITE(60315), t93026, uint32_t(4)); }); });
(void)({ const Value t93027 = p_45615; ({ const Value t93028[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5296)}; invoke(t93027, NM(47), SITE(60316), t93028, uint32_t(5)); }); });
(void)({ const Value t93029[] = {p_45615, get(v_45618, NM(899), SITE(60317)), Value(118.0), Value(2.0), Value(24.0), TX(5861), Value(28.0)}; call(G.num2_133, undefined, t93029, uint32_t(7)); });
(void)({ const Value t93030 = p_45615; ({ const Value t93031[] = {get(v_45618, NM(2516), SITE(60318)), Value(118.0), Value(19.0), Value(8.0), TX(5859)}; invoke(t93030, NM(37), SITE(60319), t93031, uint32_t(5)); }); });
for (Walk t93032(listed({listed({Value((-18.0)), ({ const Value t93034[] = {t_45619}; call(G.oilT_115, undefined, t93034, uint32_t(1)); }), Value(less(get(t_45619, NM(2322), SITE(60320)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t93035[] = {t_45619}; call(G.water_116, undefined, t93035, uint32_t(1)); }), Value(less(get(t_45619, NM(2514), SITE(60321)), Value(108.0), 1))})})); t93032.next();) { const Value t93033 = listOf(t93032.now()); Value y_45620 = element(t93033, 0.0); Value f3_45621 = element(t93033, 1.0); Value hot3_45622 = element(t93033, 2.0);
{ double i_45623 = 0.0;
for (; (i_45623 < 7.0); (i_45623 = (i_45623 + 1.0))) {
(void)({ const Value t93037 = p_45615; ({ const Value t93038[] = {Value(((-133.0) + (i_45623 * 4.6))), Value((num(y_45620) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_45623 / 7.0)), f3_45621, 0) ? (truthy(hot3_45622) ? TX(5137) : TX(5862)) : TX(5863))}; invoke(t93037, NM(214), SITE(60322), t93038, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 5666
Value w6623(const Call& c) { (void)c;   const Value v_46027 = c.fn->held_()[0];  Value f3_46028 = c[0]; 
return (truthy(({ const Value t94503 = v_46027; ({ const Value t94504[] = {f3_46028}; invoke(t94503, NM(204), SITE(61234), t94504, uint32_t(1)); }); })) ? TX(6131) : Value(0.0));
}
// hole5 5748
Value f6637(Value x_46072, Value y_46073, Value r_46074, Value p_46068) { 
(void)({ const Value t94594 = p_46068; ({ const Value t94595[] = {x_46072, y_46073, add(r_46074, Value(6.0)), ({ const Value t94596 = p_46068; ({ const Value t94597[] = {Value(0.0), Value(((num(y_46073) - num(r_46074)) - 6.0)), Value(0.0), add(add(y_46073, r_46074), Value(6.0)), TX(6164), TX(6163)}; invoke(t94596, NM(1062), SITE(61301), t94597, uint32_t(6)); }); })}; invoke(t94594, NM(231), SITE(61302), t94595, uint32_t(4)); }); });
(void)({ const Value t94598 = p_46068; ({ const Value t94599[] = {x_46072, y_46073, add(r_46074, Value(1.5)), TX(6162)}; invoke(t94598, NM(231), SITE(61303), t94599, uint32_t(4)); }); });
(void)({ const Value t94600 = p_46068; ({ const Value t94601[] = {x_46072, y_46073, r_46074, TX(6165), TX(6166)}; invoke(t94600, NM(683), SITE(61304), t94601, uint32_t(5)); }); });
return undefined;
}
// bare 6445
Value w6715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t95569 = ({ const Value t95568 = get(G.EYE_73, NM(1783), SITE(61952)); !truthy(t95568) ? t95568 : Value(!truthy(get(self, NM(30), SITE(61953)))); }); !truthy(t95569) ? t95569 : Value(less(global(NM(10), SITE(61954)), Value(520.0), 2)); });
}
// on 7112
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     Value p_46754 = c[0]; Value v_46755 = c[1]; Value t_46756 = c[2]; Value c2_46757 = c[3]; Value D9_46758 = c[4]; 
double n3_46759 = 40.0; double L3_46762 = (({ Value t96335 = get(v_46755, NM(0), SITE(62754)); (num(t96335) / num(get(v_46755, NM(288), SITE(62755)))); }) * n3_46759); double R3_46763 = (({ Value t96336 = get(v_46755, NM(1097), SITE(62756)); (num(t96336) / num(get(v_46755, NM(288), SITE(62757)))); }) * n3_46759);
{ double i_46767 = 0.0;
for (; (i_46767 < n3_46759); (i_46767 = (i_46767 + 1.0))) {
{
Value h4_46768 = f6789((i_46767 + 0.5));
(void)({ const Value t96338 = p_46754; ({ const Value t96339[] = {Value(f6788(i_46767, n3_46759)), Value(((-3.6) - num(h4_46768))), Value(((26.4 / n3_46759) * 0.8)), h4_46768, ((i_46767 < L3_46762) ? ((i_46767 >= R3_46763) ? TX(5502) : TX(6359)) : ((i_46767 >= R3_46763) ? TX(6360) : TX(6361)))}; invoke(t96338, NM(214), SITE(62758), t96339, uint32_t(5)); }); });
}
} }
double s2_46764 = std::ceil((num(get(v_46755, NM(288), SITE(62759))) / 8000.0));
{ double i_46769 = 0.0;
for (; ({ double t96341 = i_46769; (t96341 <= (num(get(v_46755, NM(288), SITE(62760))) / 1000.0)); }); (void)(i_46769 = (i_46769 + s2_46764))) {
(void)({ const Value t96342 = p_46754; ({ const Value t96343[] = {Value(i_46769), Value(f6788((({ double t96344 = i_46769; (t96344 / (num(get(v_46755, NM(288), SITE(62761))) / 1000.0)); }) * n3_46759), n3_46759)), Value((-2.4)), Value(1.1), (({ double t96345 = (i_46769 * 1000.0); less(Value(t96345), get(v_46755, NM(1097), SITE(62762)), 3); }) ? TX(6362) : TX(6363)), G.LEAN_163}; invoke(t96342, NM(2439), SITE(62763), t96343, uint32_t(6)); }); });
} }
(void)({ const Value t96346 = p_46754; ({ const Value t96347[] = {get(v_46755, NM(899), SITE(62764)), Value((-2.6)), Value(2.4), Value(5.0), TX(265), G.LEAN_163}; invoke(t96346, NM(2439), SITE(62765), t96347, uint32_t(6)); }); });
(void)({ const Value t96348 = p_46754; ({ const Value t96349[] = {get(G.U_21, NM(115), SITE(62766)), Value((-2.6)), Value(6.2), Value(1.2), TX(6364)}; invoke(t96348, NM(2553), SITE(62767), t96349, uint32_t(5)); }); });
(void)({ const Value t96350 = p_46754; ({ const Value t96351[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_46755, NM(35), SITE(62768)), TX(17)) ? TX(6365) : TX(6366))}; invoke(t96350, NM(82), SITE(62769), t96351, uint32_t(6)); }); });
(void)({ const Value t96352 = p_46754; ({ const Value t96353[] = {get(v_46755, NM(35), SITE(62770)), Value(10.2), Value(2.7), Value(4.4), TX(265), made(SHAPE(1085), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t96352, NM(2439), SITE(62771), t96353, uint32_t(6)); }); });
(void)({ const Value t96354 = p_46754; ({ const Value t96355[] = {TX(5615), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_46755, NM(1471), SITE(62772)), Value(112.0), 1) ? TX(6344) : TX(6364))}; invoke(t96354, NM(1502), SITE(62773), t96355, uint32_t(5)); }); });
(void)({ const Value t96356 = p_46754; ({ const Value t96357[] = {Value(Jround(num(({ const Value t96358 = G.U_21; ({ const Value t96359[] = {TX(4965), get(v_46755, NM(1471), SITE(62774))}; invoke(t96358, NM(302), SITE(62775), t96359, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6367)}; invoke(t96356, NM(2439), SITE(62776), t96357, uint32_t(5)); }); });
(void)({ const Value t96360 = p_46754; ({ const Value t96361[] = {TX(204), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_46755, NM(441), SITE(62777)), Value(0.12), 0) ? TX(6345) : TX(6364))}; invoke(t96360, NM(1502), SITE(62778), t96361, uint32_t(5)); }); });
(void)({ const Value t96362[] = {p_46754, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_46755, NM(441), SITE(62779)), TX(6367)}; call(G.bar_174, undefined, t96362, uint32_t(7)); });
return undefined;
}
// function 7597
Value w6848(const Call& c) { (void)c;   const Value g_46988 = c.fn->held_()[0]; const Value ink_46967 = c.fn->held_()[1]; const Value tone3_46959 = c.fn->held_()[2]; const Value glow3_46960 = c.fn->held_()[3];  const Value t96863 = listOf(c[0]); Value a2_46989 = element(t96863, 0.0); Value q2_46990 = element(t96863, 1.0); 
return ({ const Value t96864 = g_46988; ({ const Value t96865[] = {a2_46989, f6846(q2_46990, undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96864, NM(43), SITE(63273), t96865, uint32_t(2)); }); });
}
// function 8032
Value w6894(const Call& c) { (void)c;   const Value o_47267 = c.fn->held_()[0]; const Value f3_47266 = c.fn->held_()[1];  Value a2_47268 = restArgs(c, 0); 
(void)({ Arr* t97561 = array(1); spread(t97561, a2_47268); const Value t97561r = call(o_47267, undefined, t97561->a, uint32_t(t97561->n)); keep(t97561); t97561r; });
{ try {
(void)({ const Value t97563[] = {({ const Value t97566 = ({ const Value t97564 = a2_47268; ({ const Value t97565[] = {Value(function(w6895, "", 1, {}, 2))}; invoke(t97564, NM(16), SITE(63952), t97565, uint32_t(1)); }); }); ({ const Value t97567[] = {TX(197)}; invoke(t97566, NM(17), SITE(63953), t97567, uint32_t(1)); }); })}; call(f3_47266, undefined, t97563, uint32_t(1)); });
}
 catch (Thrown& t97562) { (void)t97562; 
} }
return undefined;
}
// function 8040
Value w6896(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47270 = c[0]; 
return ({ const Value t97578 = self; ({ const Value t97579[] = {TX(6431), t_47270}; invoke(t97578, NM(2600), SITE(63958), t97579, uint32_t(2)); }); });
}
// constructor 8238
Value w6930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97869 = null; set(self, NM(122), t97869, SITE(64247)); t97869; });
(void)({ const double t97870 = 0.0; set(self, NM(2414), Value(t97870), SITE(64248)); t97870; });
(void)({ const double t97871 = 0.0; set(self, NM(1271), Value(t97871), SITE(64249)); t97871; });
(void)({ const double t97872 = 0.0; set(self, NM(633), Value(t97872), SITE(64250)); t97872; });
(void)({ const Value t97873 = Value(array()); set(self, NM(457), t97873, SITE(64251)); t97873; });
(void)({ const double t97874 = 0.0; set(self, NM(895), Value(t97874), SITE(64252)); t97874; });
return self;
}
// say 8334
Value w6941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_47380 = c[0]; 
(void)({ const Value t97946 = self; invoke(t97946, NM(854), SITE(64321), nullptr, uint32_t(0)); });
(void)({ const Value t97947 = words2_47380; set(self, NM(2638), t97947, SITE(64322)); t97947; });
(void)({ const double t97948 = 6.0; set(self, NM(12), Value(t97948), SITE(64323)); t97948; });
return undefined;
}
// function 8351
Value w6943(const Call& c) { (void)c;     Value a2_47386 = c[0]; const Value t97997 = listOf(c[1]); Value v_47387 = element(t97997, 1.0); Value g_47388 = element(t97997, 2.0); 
return add(a2_47386, Value((num(v_47387) * num(g_47388))));
}
// clamp4 8414
Value w6952(const Call& c) { (void)c;     Value x_47418 = c[0]; Value t98080 = c[1]; if (t98080.undef()) t98080 = Value(0.0); Value a2_47419 = t98080; Value t98081 = c[2]; if (t98081.undef()) t98081 = Value(1.0); Value b_47420 = t98081; 
return (less(x_47418, a2_47419, 0) ? a2_47419 : (less(x_47418, b_47420, 1) ? b_47420 : x_47418));
}
// lively 8620
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value k_47493 = c[0]; 
return Value((equal(element(G.set_267, k_47493), Value(2.0)) || (equal(element(G.set_267, k_47493), Value(1.0)) && !truthy(call(G.calmer_268, undefined, nullptr, uint32_t(0))))));
}
// lookOf 9195
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value w_47903 = c[0]; Value X_47904 = c[1]; 
Value M7_47905 = ({ const Value t98953 = w_47903; Value t98952 = get(t98953, NM(2653), SITE(65107)); if (!truthy(t98952)) { t98952 = construct(global(NM(396), SITE(65109)), nullptr, uint32_t(0)); set(t98953, NM(2653), t98952, SITE(65108)); } t98952; }); Value q2_47906 = ({ const Value t98954 = w_47903; ({ const Value t98955[] = {X_47904}; invoke(t98954, NM(87), SITE(65110), t98955, uint32_t(1)); }); }); Value key7_47907 = get(q2_47906, NM(98), SITE(65111));
Value e_47908 = ({ const Value t98956 = M7_47905; ({ const Value t98957[] = {key7_47907}; invoke(t98956, NM(176), SITE(65112), t98957, uint32_t(1)); }); });
if (!truthy(e_47908)) {
{
Value a2_47909 = get(({ const Value t98958 = w_47903; ({ const Value t98959[] = {Value((num(get(q2_47906, NM(98), SITE(65113))) - 5.0))}; invoke(t98958, NM(87), SITE(65114), t98959, uint32_t(1)); }); }), NM(90), SITE(65115)); Value b_47910 = get(({ const Value t98960 = w_47903; ({ const Value t98961[] = {add(get(q2_47906, NM(75), SITE(65116)), Value(5.0))}; invoke(t98960, NM(87), SITE(65117), t98961, uint32_t(1)); }); }), NM(90), SITE(65118));
(void)({ const Value t98962 = M7_47905; ({ const Value t98963[] = {key7_47907, (e_47908 = made(SHAPE(1224), {get(get(q2_47906, NM(90), SITE(65119)), NM(91), SITE(65120)), ({ Value t98964 = get(q2_47906, NM(98), SITE(65121)); add(t98964, Value((truthy(get(a2_47909, NM(91), SITE(65122))) ? 0.0 : G.OPEN_303))); }), Value(({ Value t98965 = get(q2_47906, NM(75), SITE(65123)); (num(t98965) - (truthy(get(b_47910, NM(91), SITE(65124))) ? 0.0 : G.OPEN_303)); })), get(q2_47906, NM(98), SITE(65125)), get(q2_47906, NM(75), SITE(65126)), Value((num(({ Value t98966 = get(q2_47906, NM(98), SITE(65127)); add(t98966, get(q2_47906, NM(75), SITE(65128))); })) / 2.0)), get(q2_47906, NM(90), SITE(65129)), get(get(q2_47906, NM(90), SITE(65130)), NM(1145), SITE(65131)), Value(!!truthy(get(a2_47909, NM(91), SITE(65132)))), Value(!!truthy(get(b_47910, NM(91), SITE(65133))))}))}; invoke(t98962, NM(179), SITE(65134), t98963, uint32_t(2)); }); });
if (less(get(M7_47905, NM(177), SITE(65135)), Value(60.0), 1)) {
(void)({ const Value t98967 = M7_47905; ({ const Value t98968[] = {get(({ const Value t98970 = ({ const Value t98969 = M7_47905; invoke(t98969, NM(442), SITE(65136), nullptr, uint32_t(0)); }); invoke(t98970, NM(494), SITE(65137), nullptr, uint32_t(0)); }), NM(495), SITE(65138))}; invoke(t98967, NM(496), SITE(65139), t98968, uint32_t(1)); }); });
}
}
}
return ((less(X_47904, get(e_47908, NM(95), SITE(65140)), 1) && less(X_47904, get(e_47908, NM(96), SITE(65141)), 0)) ? e_47908 : null);
}
// rect 10969
Value w7095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48187 = c[0]; Value y_48188 = c[1]; Value w_48189 = c[2]; Value h4_48190 = c[3]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99342[] = {x_48187, y_48188}; call(G.see_417, undefined, t99342, uint32_t(2)); });
(void)({ const Value t99343[] = {add(x_48187, w_48189), add(y_48188, h4_48190)}; call(G.see_417, undefined, t99343, uint32_t(2)); });
(void)({ const Value t99344 = get(G.P2_404, NM(214), SITE(65380)); ({ const Value t99345[] = {self, x_48187, y_48188, w_48189, h4_48190}; invoke(t99344, NM(226), SITE(65381), t99345, uint32_t(5)); }); });
return undefined;
}
// tri 12240
Value w7197(const Call& c) { (void)c;     Value P14_48751 = c[0]; Value a2_48752 = c[1]; Value b_48753 = c[2]; Value w_48754 = c[3]; Value h4_48755 = c[4]; Value q2_48756 = c[5]; Value t100633 = c[6]; if (t100633.undef()) t100633 = Value(0.5); Value ov3_48757 = t100633; 
return ({ const Value t100634 = P14_48751; ({ const Value t100635[] = {listed({listed({Value((num(a2_48752) - num(ov3_48757))), Value((num(b_48753) - 0.3))}), listed({add(a2_48752, Value((num(w_48754) / 2.0))), add(b_48753, h4_48755)}), listed({add(add(a2_48752, w_48754), ov3_48757), Value((num(b_48753) - 0.3))})}), ({ const Value t100636 = P14_48751; ({ const Value t100637[] = {q2_48756}; invoke(t100636, NM(249), SITE(66352), t100637, uint32_t(1)); }); })}; invoke(t100634, NM(245), SITE(66353), t100635, uint32_t(2)); }); });
}
// people 12794
Value w7254(const Call& c) { (void)c;     Value K_49013 = c[0]; Value i_49014 = c[1]; Value z_49015 = c[2]; Value l_49016 = c[3]; 
if (less(get(get(K_49013, NM(171), SITE(66725)), NM(352), SITE(66726)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t101305(l_49016); t101305.next();) { const Value t101306 = listOf(t101305.now()); Value a2_49017 = element(t101306, 0.0); Value o_49018 = element(t101306, 1.0); Value t101307 = element(t101306, 2.0); if (t101307.undef()) t101307 = Value(0.0); Value e_49019 = t101307;
(void)({ const Value t101308 = K_49013; ({ const Value t101309[] = {add(get(i_49014, NM(77), SITE(66727)), a2_49017), z_49015, ({ Obj* t101310 = object(3); copyInto(t101310, ({ const Value t101311 = K_49013; ({ const Value t101312[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t101313 = get(i_49014, NM(106), SITE(66728)); add(t101313, Value((num(a2_49017) * 7.0))); }))) | i32(0.0))), e_49019))) & i32(4095.0)))}; invoke(t101311, NM(353), SITE(66729), t101312, uint32_t(1)); }); })); t101310->put(NM(114), Value((truthy(double(i32(num(a2_49017)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t101310, o_49018); Value{t101310}; })}; invoke(t101308, NM(125), SITE(66730), t101309, uint32_t(3)); }); });
}
return undefined;
}
// function 13676
Value w7316(const Call& c) { (void)c;   const Value T4_49428 = c.fn->held_()[0]; const Value K_49426 = c.fn->held_()[1]; const Value i_49427 = c.fn->held_()[2]; const Value P14_49429 = c.fn->held_()[3];  Value q2_49456 = c[0]; 
return Value(({ double t102493 = (f7312(element(q2_49456, 0.0), K_49426, i_49427, P14_49429) + 4.0); Jmax(t102493, ({ Value t102492 = element(q2_49456, 1.0); (num(t102492) - ({ double t102491 = (24.0 + (74.0 * num(({ const Value t102489 = T4_49428; ({ const Value t102490[] = {Value(9.0), Value(Jround(num(element(q2_49456, 0.0))))}; invoke(t102489, NM(126), SITE(67517), t102490, uint32_t(2)); }); })))); (t102491 * num(get(K_49426, NM(332), SITE(67518)))); })); })); }));
}
// rim4 13771
Value f7333(Value q2_49552, double d_49553, double n3_49539, Value c2_49527, Value X_49531, double w_49535, Value m3_49530, Value y_49532) { 
{ double e_49554 = 0.0;
for (; (e_49554 <= n3_49539); (e_49554 = (e_49554 + 1.0))) {
{
double u_49555 = (((((d_49553 > 0.0) ? e_49554 : (n3_49539 - e_49554)) / n3_49539) * 2.0) - 1.0);
(void)({ const Value t102766 = c2_49527; ({ const Value t102767[] = {add(X_49531, Value(((u_49555 * w_49535) * num(m3_49530)))), Value((num(y_49532) - (num(({ const Value t102768[] = {Value(u_49555)}; call(q2_49552, undefined, t102768, uint32_t(1)); })) * num(m3_49530))))}; invoke(t102766, NM(165), SITE(67712), t102767, uint32_t(2)); }); });
}
} }
return undefined;
}
// haydry 14251
Value w7358(const Call& c) { (void)c;     Value K_49712 = c[0]; Value q2_49713 = c[1]; Value T4_49714 = c[2]; 
const Value t103149 = K_49712; needObject(t103149); Value c2_49715 = get(t103149, NM(128), SITE(68004)); const Value t103150 = T4_49714; needObject(t103150); Value m3_49716 = get(t103150, NM(235), SITE(68005)); Value fill_49717 = get(t103150, NM(161), SITE(68006)); Value ink_49718 = get(t103150, NM(239), SITE(68007));
{ double j_49719 = 0.0;
for (; (j_49719 < 8.0); (j_49719 = (j_49719 + 1.0))) {
{
const Value t103158 = listOf(({ const Value t103152 = T4_49714; ({ const Value t103153[] = {({ Value t103157 = ({ Value t103154 = get(q2_49713, NM(77), SITE(68008)); add(t103154, Value(((j_49719 - 4.0) * 3.1))); }); add(t103157, Value((num(({ const Value t103155 = T4_49714; ({ const Value t103156[] = {Value(j_49719)}; invoke(t103155, NM(126), SITE(68009), t103156, uint32_t(1)); }); })) * 1.2))); })}; invoke(t103152, NM(53), SITE(68010), t103153, uint32_t(1)); }); })); Value x_49720 = element(t103158, 0.0); Value y_49721 = element(t103158, 1.0); double h4_49722 = ((1.5 + (0.3 * num(({ const Value t103159 = T4_49714; ({ const Value t103160[] = {Value((j_49719 + 9.0))}; invoke(t103159, NM(126), SITE(68011), t103160, uint32_t(1)); }); })))) * num(m3_49716));
(void)({ const Value t103161 = T4_49714; ({ const Value t103162[] = {x_49720, y_49721, Value(0.6)}; invoke(t103161, NM(315), SITE(68012), t103162, uint32_t(3)); }); });
(void)({ const Value t103164 = ({ const Value t103163[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_49717, undefined, t103163, uint32_t(1)); }); set(c2_49715, NM(25), t103164, SITE(68013)); t103164; });
(void)({ const Value t103165 = ink_49718; set(c2_49715, NM(158), t103165, SITE(68014)); t103165; });
(void)({ const double t103166 = 0.7; set(c2_49715, NM(162), Value(t103166), SITE(68015)); t103166; });
(void)({ const Value t103167 = c2_49715; invoke(t103167, NM(159), SITE(68016), nullptr, uint32_t(0)); });
(void)({ const Value t103168 = c2_49715; ({ const Value t103169[] = {Value((num(x_49720) - (0.6 * num(m3_49716)))), y_49721}; invoke(t103168, NM(166), SITE(68017), t103169, uint32_t(2)); }); });
(void)({ const Value t103170 = c2_49715; ({ const Value t103171[] = {Value((num(x_49720) - (0.75 * num(m3_49716)))), Value((num(y_49721) - (h4_49722 * 0.6))), Value((num(x_49720) - (0.1 * num(m3_49716)))), Value((num(y_49721) - h4_49722))}; invoke(t103170, NM(212), SITE(68018), t103171, uint32_t(4)); }); });
(void)({ const Value t103172 = c2_49715; ({ const Value t103173[] = {add(x_49720, Value((0.1 * num(m3_49716)))), Value((num(y_49721) - h4_49722))}; invoke(t103172, NM(165), SITE(68019), t103173, uint32_t(2)); }); });
(void)({ const Value t103174 = c2_49715; ({ const Value t103175[] = {add(x_49720, Value((0.75 * num(m3_49716)))), Value((num(y_49721) - (h4_49722 * 0.6))), add(x_49720, Value((0.6 * num(m3_49716)))), y_49721}; invoke(t103174, NM(212), SITE(68020), t103175, uint32_t(4)); }); });
(void)({ const Value t103176 = c2_49715; invoke(t103176, NM(164), SITE(68021), nullptr, uint32_t(0)); });
(void)({ const Value t103177 = c2_49715; invoke(t103177, NM(161), SITE(68022), nullptr, uint32_t(0)); });
(void)({ const Value t103178 = c2_49715; invoke(t103178, NM(31), SITE(68023), nullptr, uint32_t(0)); });
(void)({ const Value t103179 = c2_49715; const Value t103181 = get(t103179, NM(45), SITE(68024)); const double t103182 = (num(t103181) * 0.6); set(t103179, NM(45), Value(t103182), SITE(68025)); t103182; });
(void)({ const Value t103183 = c2_49715; invoke(t103183, NM(163), SITE(68026), nullptr, uint32_t(0)); });
(void)({ const Value t103184 = c2_49715; invoke(t103184, NM(38), SITE(68027), nullptr, uint32_t(0)); });
(void)({ const Value t103185 = c2_49715; invoke(t103185, NM(159), SITE(68028), nullptr, uint32_t(0)); });
(void)({ const Value t103186 = c2_49715; ({ const Value t103187[] = {x_49720, Value((num(y_49721) - h4_49722))}; invoke(t103186, NM(166), SITE(68029), t103187, uint32_t(2)); }); });
(void)({ const Value t103188 = c2_49715; ({ const Value t103189[] = {x_49720, Value(({ double t103190 = (num(y_49721) - h4_49722); (t103190 - (0.35 * num(m3_49716))); }))}; invoke(t103188, NM(165), SITE(68030), t103189, uint32_t(2)); }); });
(void)({ const Value t103191 = c2_49715; invoke(t103191, NM(163), SITE(68031), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_49712, NM(171), SITE(68032)), NM(352), SITE(68033)), Value((-2.5)), 1)) {
(void)({ const Value t103192 = K_49712; ({ const Value t103193[] = {add(get(q2_49713, NM(77), SITE(68034)), Value(14.0)), get(q2_49713, NM(108), SITE(68035)), ({ Obj* t103194 = object(6); copyInto(t103194, ({ const Value t103195 = K_49712; ({ const Value t103196[] = {get(q2_49713, NM(110), SITE(68036))}; invoke(t103195, NM(353), SITE(68037), t103196, uint32_t(1)); }); })); t103194->put(NM(113), TX(625)); t103194->put(NM(57), TX(626)); t103194->put(NM(143), Value(2.0)); t103194->put(NM(144), TX(6536)); t103194->put(NM(114), Value((-1.0))); Value{t103194}; })}; invoke(t103192, NM(125), SITE(68038), t103193, uint32_t(3)); }); });
}
return undefined;
}
// lakes 16451
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value X_50818 = c[0]; Value z_50819 = c[1]; Value base10_50820 = c[2]; Value k_50821 = c[3]; Value sd_50822 = c[4]; Value w_50823 = c[5]; 
Value V3_50824 = get(G.LEVEL2_584, NM(1574), SITE(70367)); Value B12_50825 = ({ const Value t106772[] = {w_50823, X_50818}; call(G.far2_475, undefined, t106772, uint32_t(2)); }); Value q2_50826 = ({ const Value t106773[] = {sd_50822, add(Value(1440.0), k_50821), Value((num(X_50818) / ((num(z_50819) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t106773, uint32_t(3)); }); Value R3_50827 = ({ const Value t106774[] = {sd_50822, add(Value(1430.0), k_50821), Value((num(X_50818) / ((num(z_50819) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106774, uint32_t(3)); });
if (less(z_50819, Value(62.0), 0)) {
return Value(({ Value t106776 = add(V3_50824, Value(1.4)); Jmax(num(t106776), ({ double t106775 = (num(base10_50820) - 1.5); (t106775 + (0.4 * num(q2_50826))); })); }));
}
if (less(z_50819, Value(78.0), 0)) {
return (less(B12_50825, Value(90.0), 0) ? Value(({ Value t106778 = add(V3_50824, Value(1.2)); Jmax(num(t106778), ({ double t106777 = (num(base10_50820) - 2.6); (t106777 + (0.5 * num(q2_50826))); })); })) : ({ const Value t106779[] = {Value((num(base10_50820) - 2.4)), add(V3_50824, Value(0.9)), ({ const Value t106780[] = {B12_50825, Value(80.0), Value(160.0)}; call(G.ease_223, undefined, t106780, uint32_t(3)); })}; call(G.mix3_221, undefined, t106779, uint32_t(3)); }));
}
Value up6_50828 = ({ Value t106786 = ({ Value t106785 = ({ Value t106784 = ({ const Value t106781[] = {Value((num(base10_50820) - 2.2)), add(V3_50824, Value(1.8)), ({ const Value t106782[] = {B12_50825, Value(80.0), Value(150.0)}; call(G.ease_223, undefined, t106782, uint32_t(3)); })}; call(G.mix3_221, undefined, t106781, uint32_t(3)); }); add(t106784, Value(({ double t106783 = (1.0 - std::exp(((-Jmax(0.0, (num(z_50819) - Jmax(70.0, num(B12_50825))))) / 900.0))); (t106783 * (16.0 + (20.0 * num(R3_50827)))); }))); }); add(t106785, Value((1.4 * num(q2_50826)))); }); add(t106786, Value((less(z_50819, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t106787[] = {Value((num(V3_50824) - 3.0)), up6_50828, ({ const Value t106788[] = {Value((num(z_50819) - num(B12_50825))), Value(((-14.0) - (num(z_50819) * 0.06))), Value((6.0 + (num(z_50819) * 0.06)))}; call(G.ease_223, undefined, t106788, uint32_t(3)); })}; call(G.mix3_221, undefined, t106787, uint32_t(3)); });
}
// lignite 16483
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value X_50851 = c[0]; Value z_50852 = c[1]; Value base10_50853 = c[2]; Value k_50854 = c[3]; Value sd_50855 = c[4]; 
Value P14_50856 = ({ const Value t106824[] = {sd_50855, X_50851}; call(G.pit_586, undefined, t106824, uint32_t(2)); }); Value R3_50857 = ({ const Value t106825[] = {sd_50855, add(Value(1430.0), k_50854), Value((num(X_50851) / ((num(z_50852) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106825, uint32_t(3)); }); Value q2_50858 = ({ const Value t106826[] = {sd_50855, add(Value(1440.0), k_50854), Value((num(X_50851) / ((num(z_50852) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t106826, uint32_t(3)); }); Value flat10_50859 = ({ Value t106828 = ({ Value t106827 = add(base10_50853, Value((5.0 * num(R3_50857)))); add(t106827, Value((1.6 * num(q2_50858)))); }); add(t106828, Value((less(z_50852, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_50852, Value(62.0), 0)) {
return Value(({ double t106829 = (num(base10_50853) - (2.0 * num(P14_50856))); (t106829 + (0.5 * num(q2_50858))); }));
}
if (less(z_50852, Value(80.0), 0)) {
return Value(({ double t106830 = (num(base10_50853) - (6.0 * num(P14_50856))); (t106830 + (0.5 * num(q2_50858))); }));
}
double d_50860 = (less(z_50852, Value(100.0), 0) ? (-9.0) : (less(z_50852, Value(160.0), 0) ? (-14.0) : (less(z_50852, Value(300.0), 0) ? (-26.0) : (less(z_50852, Value(500.0), 0) ? (-50.0) : (less(z_50852, Value(1000.0), 0) ? (-98.0) : (less(z_50852, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_50857))) : (14.0 + (20.0 * num(R3_50857)))))))));
return ({ const Value t106831[] = {flat10_50859, ({ Value t106832 = add(base10_50853, Value(d_50860)); add(t106832, Value((1.4 * num(q2_50858)))); }), P14_50856}; call(G.mix3_221, undefined, t106831, uint32_t(3)); });
}
// shed 16728
Value w7513(const Call& c) { (void)c;     Value P14_51025 = c[0]; Value r_51026 = c[1]; Value s2_51027 = c[2]; 
double w_51028 = (60.0 + (50.0 * num(({ const Value t107218[] = {Value(2.0)}; call(r_51026, undefined, t107218, uint32_t(1)); })))); Value q2_51029 = ({ Value t107220 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t107220, double(i32((num(({ const Value t107219[] = {Value(3.0)}; call(r_51026, undefined, t107219, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t107221 = P14_51025; ({ const Value t107222[] = {Value(((-w_51028) / 2.0)), Value((-1.0)), Value(w_51028), Value(10.0), Value(2.4), q2_51029, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t107221, NM(151), SITE(70625), t107222, uint32_t(8)); }); });
(void)({ const Value t107223 = P14_51025; ({ const Value t107224[] = {Value((((-w_51028) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_51028 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_51027, made(SHAPE(1278), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t107223, NM(254), SITE(70626), t107224, uint32_t(10)); }); });
if (less(({ const Value t107225[] = {Value(4.0)}; call(r_51026, undefined, t107225, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t107226 = P14_51025; ({ const Value t107227[] = {Value(((w_51028 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t107226, NM(255), SITE(70627), t107227, uint32_t(6)); }); });
}
return undefined;
}
// LEAFY 17306
Value w7564(const Call& c) { (void)c;     Value r_51253 = c[0]; 
return (less(r_51253, Value(0.55), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_51253, Value(0.72), 0) ? listed({TX(6575), Value(8.0), Value(15.0)}) : (less(r_51253, Value(0.84), 0) ? listed({TX(1773), Value(14.0), Value(22.0)}) : listed({TX(88), Value(1.5), Value(4.0)}))));
}
// rush 20782
Value w7736(const Call& c) { Globals& G = *now_; (void)c;     Value o_51961 = c[0]; 
return (equal(get(o_51961, NM(135), SITE(71934)), TX(946)) ? Value(24.0) : add(Value(20.0), ({ Value t109327 = G.PASS_745; element(t109327, ({ const Value t109326[] = {o_51961}; call(G.classOf_744, undefined, t109326, uint32_t(1)); })); })));
}
// bell 21165
Value w7763(const Call& c) { (void)c;     Value r_52059 = c[0]; 
Value q2_52060 = Value(0.0);
{ double i_52061 = 0.0;
for (; (i_52061 < 4.0); (i_52061 = (i_52061 + 1.0))) {
(void)(q2_52060 = ({ Value t109649 = q2_52060; add(t109649, call(r_52059, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_52060) - 2.0) * 1.732));
}
// hear 21540
Value w7803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52243 = c[0]; 
Value T4_52244 = get(self, NM(830), SITE(72856)); Value t_52245 = get(T4_52244, NM(123), SITE(72857));
if ((less(t_52245, get(self, NM(1895), SITE(72858)), 3) && ((num(t_52245) - num(get(self, NM(1895), SITE(72859)))) < 0.095))) {
return undefined;
}
(void)({ const Value t110179 = t_52245; set(self, NM(1895), t110179, SITE(72860)); t110179; });
Value L3_52246 = get(T4_52244, NM(183), SITE(72861)); Value S37_52247 = get(self, NM(2711), SITE(72862)); Value gone2_52249 = Value(array());
for (Walk t110180(S37_52247); t110180.next();) { const Value t110181 = listOf(t110180.now()); Value o_52253 = element(t110181, 0.0); Value id_52254 = element(t110181, 1.0);
if (truthy(({ const Value t110188 = ({ const Value t110185 = ({ const bool t110184 = !truthy(({ const Value t110182 = L3_52246; ({ const Value t110183[] = {o_52253}; invoke(t110182, NM(277), SITE(72863), t110183, uint32_t(1)); }); })); t110184 ? Value(t110184) : get(o_52253, NM(523), SITE(72864)); }); truthy(t110185) ? t110185 : Value(!truthy(get(o_52253, NM(902), SITE(72865)))); }); truthy(t110188) ? t110188 : Value(({ double t110187 = std::fabs(({ Value t110186 = get(o_52253, NM(77), SITE(72866)); (num(t110186) - num(get(T4_52244, NM(77), SITE(72867)))); })); (t110187 > (f7804(o_52253) * 1.06)); })); }))) {
{
(void)({ const Value t110189 = S37_52247; ({ const Value t110190[] = {o_52253}; invoke(t110189, NM(496), SITE(72868), t110190, uint32_t(1)); }); });
(void)({ const Value t110191 = gone2_52249; ({ const Value t110192[] = {id_52254}; invoke(t110191, NM(2), SITE(72869), t110192, uint32_t(1)); }); });
}
}
}
Value want_52250 = ({ const Value t110195 = ({ const Value t110193 = L3_52246; ({ const Value t110194[] = {Value(function(w7805, "", 1, {S37_52247, T4_52244}, 2))}; invoke(t110193, NM(52), SITE(72870), t110194, uint32_t(1)); }); }); ({ const Value t110196[] = {Value(function(w7806, "", 2, {T4_52244}, 2))}; invoke(t110195, NM(67), SITE(72871), t110196, uint32_t(1)); }); });
for (Walk t110197(want_52250); t110197.next();) { Value o_52258 = t110197.now();
{
Value used_52259 = ({ const Value t110198[] = {({ Arr* t110199 = array(3); spread(t110199, ({ const Value t110200 = S37_52247; invoke(t110200, NM(1296), SITE(72872), nullptr, uint32_t(0)); })); spread(t110199, gone2_52249); spread(t110199, ({ const Value t110201 = get(self, NM(961), SITE(72873)); ({ const Value t110202[] = {Value(function(w7807, "", 1, {}, 2))}; invoke(t110201, NM(16), SITE(72874), t110202, uint32_t(1)); }); })); Value{t110199}; })}; construct(global(NM(454), SITE(72875)), t110198, uint32_t(1)); });
Value id_52260 = ({ const Value t110203 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110204[] = {Value(function(w7808, "", 1, {used_52259}, 2))}; invoke(t110203, NM(355), SITE(72876), t110204, uint32_t(1)); }); });
if (truthy(({ const bool t110205 = !truthy(id_52260); !t110205 ? Value(t110205) : get(o_52258, NM(578), SITE(72877)); }))) {
{
Value b_52263 = element(({ const Value t110210 = ({ const Value t110208 = ({ Arr* t110206 = array(1); spread(t110206, ({ const Value t110207 = S37_52247; invoke(t110207, NM(442), SITE(72878), nullptr, uint32_t(0)); })); Value{t110206}; }); ({ const Value t110209[] = {Value(function(w7809, "", 1, {}, 2))}; invoke(t110208, NM(52), SITE(72879), t110209, uint32_t(1)); }); }); ({ const Value t110211[] = {Value(function(w7810, "", 2, {T4_52244}, 2))}; invoke(t110210, NM(67), SITE(72880), t110211, uint32_t(1)); }); }), 0.0);
if (truthy(b_52263)) {
{
(void)({ const Value t110212 = gone2_52249; ({ const Value t110213[] = {({ const Value t110214 = S37_52247; ({ const Value t110215[] = {b_52263}; invoke(t110214, NM(176), SITE(72881), t110215, uint32_t(1)); }); })}; invoke(t110212, NM(2), SITE(72882), t110213, uint32_t(1)); }); });
(void)({ const Value t110216 = S37_52247; ({ const Value t110217[] = {b_52263}; invoke(t110216, NM(496), SITE(72883), t110217, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_52260)) {
(void)({ const Value t110218 = S37_52247; ({ const Value t110219[] = {o_52258, id_52260}; invoke(t110218, NM(179), SITE(72884), t110219, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110222 = ({ const Value t110220 = get(self, NM(961), SITE(72885)); ({ const Value t110221[] = {Value(function(w7811, "", 1, {}, 2))}; invoke(t110220, NM(52), SITE(72886), t110221, uint32_t(1)); }); }); set(self, NM(961), t110222, SITE(72887)); t110222; });
for (Walk t110223(gone2_52249); t110223.next();) { Value id_52268 = t110223.now();
(void)({ const Value t110224 = get(self, NM(961), SITE(72888)); ({ const Value t110225[] = {made(SHAPE(1323), {id_52268, Value(3.0)})}; invoke(t110224, NM(2), SITE(72889), t110225, uint32_t(1)); }); });
}
Value out10_52251 = Value(array());
for (Walk t110226(S37_52247); t110226.next();) { const Value t110227 = listOf(t110226.now()); Value o_52269 = element(t110227, 0.0); Value id_52270 = element(t110227, 1.0);
{
double full_52271 = ({ Value t110228 = get(o_52269, NM(594), SITE(72890)); (num(t110228) / Jmax(5.0, num(get(o_52269, NM(167), SITE(72891))))); }); Value pull2_52272 = ({ Value t110231 = ({ const Value t110229 = get(o_52269, NM(95), SITE(72892)); truthy(t110229) ? t110229 : Value(0.0); }); add(t110231, Value((full_52271 * Jpow(({ Value t110230 = get(o_52269, NM(167), SITE(72893)); (num(t110230) / num(get(o_52269, NM(13), SITE(72894)))); }), 3.0)))); });
(void)({ const Value t110232 = out10_52251; ({ const Value t110233[] = {made(SHAPE(1324), {id_52270, get(o_52269, NM(902), SITE(72895)), Value(({ Value t110234 = get(o_52269, NM(77), SITE(72896)); (num(t110234) - num(get(T4_52244, NM(77), SITE(72897)))); })), ({ const Value t110235 = get(T4_52244, NM(1333), SITE(72898)); ({ const Value t110236[] = {o_52269}; invoke(t110235, NM(84), SITE(72899), t110236, uint32_t(1)); }); }), Value(({ Value t110237 = get(o_52269, NM(167), SITE(72900)); (num(t110237) * num(get(o_52269, NM(114), SITE(72901)))); })), (truthy(get(o_52269, NM(578), SITE(72902))) ? Value(1.0) : ({ const Value t110238[] = {Value((num(pull2_52272) / full_52271)), Value(0.04), Value(1.0)}; call(G.clamp4_220, undefined, t110238, uint32_t(3)); }))})}; invoke(t110232, NM(2), SITE(72903), t110233, uint32_t(1)); }); });
}
}
for (Walk t110239(get(self, NM(961), SITE(72904))); t110239.next();) { Value q2_52273 = t110239.now();
(void)({ const Value t110240 = out10_52251; ({ const Value t110241[] = {made(SHAPE(1324), {get(q2_52273, NM(49), SITE(72905)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110240, NM(2), SITE(72906), t110241, uint32_t(1)); }); });
}
(void)({ const Value t110242 = self; ({ const Value t110243[] = {out10_52251, t_52245}; invoke(t110242, NM(458), SITE(72907), t110243, uint32_t(2)); }); });
(void)({ const Value t110244 = out10_52251; set(T4_52244, NM(197), t110244, SITE(72908)); t110244; });
(void)({ st4_52243; undefined; });
return undefined;
}
// function 22456
Value w7895(const Call& c) { (void)c;   const Value o_52723 = c.fn->held_()[0]; const Value back5_52727 = c.fn->held_()[1];  Value e_52728 = c[0]; 
double d_52729 = ({ double t111338 = ({ Value t111336 = get(e_52728, NM(77), SITE(74058)); (num(t111336) - num(get(o_52723, NM(77), SITE(74059)))); }); (t111338 - (num(({ Value t111337 = get(e_52728, NM(58), SITE(74060)); add(t111337, get(o_52723, NM(58), SITE(74061))); })) / 2.0)); });
return Value((((less(get(e_52728, NM(114), SITE(74062)), Value(0.0), 0) && !truthy(get(e_52728, NM(523), SITE(74063)))) && (d_52729 > ({ double t111339 = (-num(get(o_52723, NM(58), SITE(74064)))); (t111339 - num(get(e_52728, NM(58), SITE(74065)))); }))) && (d_52729 < (num(({ Value t111340 = get(o_52723, NM(167), SITE(74066)); add(t111340, Value(Jmax(num(get(e_52728, NM(167), SITE(74067))), 9.0))); })) * num(back5_52727)))));
}
// function 22562
Value w7912(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_52810 = c[0]; 
return ({ const Value t111516 = self; ({ const Value t111517[] = {o_52810}; invoke(t111516, NM(568), SITE(74210), t111517, uint32_t(1)); }); });
}
// function 23155
Value w7953(const Call& c) { (void)c;   const Value s2_53055 = c.fn->held_()[0]; const Value me_53059 = c.fn->held_()[1];  Value o_53093 = c[0]; 
return Value(((((less(get(o_53093, NM(114), SITE(75157)), Value(0.0), 1) && !truthy(get(o_53093, NM(523), SITE(75158)))) && less(get(o_53093, NM(77), SITE(75159)), s2_53055, 1)) && ({ Value t112390 = get(o_53093, NM(77), SITE(75160)); less(t112390, add(s2_53055, Value(260.0)), 0); })) && (std::fabs((num(get(o_53093, NM(53), SITE(75161))) - num(me_53059))) < 0.58)));
}
// push 23441
Value w7975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53211 = c[0]; Value sure3_53212 = c[1]; 
if (({ Value t112769 = lengthOf(get(self, NM(1336), SITE(75546)), SITE(75547)); less(t112769, Value((truthy(sure3_53212) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t112770 = get(self, NM(1336), SITE(75548)); ({ const Value t112771[] = {q2_53211}; invoke(t112770, NM(2), SITE(75549), t112771, uint32_t(1)); }); });
}
return undefined;
}
// constructor 24499
Value w8027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_53652 = c[0]; Value n3_53653 = c[1]; Value R3_53654 = c[2]; Value dx_53655 = c[3]; 
(void)({ const Value t114434 = sd_53652; set(self, NM(1598), t114434, SITE(77599)); t114434; });
(void)({ const Value t114435 = n3_53653; set(self, NM(115), t114435, SITE(77600)); t114435; });
(void)({ const Value t114436 = R3_53654; set(self, NM(90), t114436, SITE(77601)); t114436; });
(void)({ const Value t114437 = dx_53655; set(self, NM(237), t114437, SITE(77602)); t114437; });
(void)({ const Value t114441 = ({ const Value t114439 = ({ const Value t114438[] = {Value(1024.0)}; construct(global(NM(1286), SITE(77603)), t114438, uint32_t(1)); }); ({ const Value t114440[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t114439, NM(161), SITE(77604), t114440, uint32_t(1)); }); }); set(self, NM(110), t114441, SITE(77605)); t114441; });
(void)({ const Value t114443 = ({ const Value t114442[] = {Value(1024.0)}; construct(global(NM(510), SITE(77606)), t114442, uint32_t(1)); }); set(self, NM(182), t114443, SITE(77607)); t114443; });
(void)({ const Value t114444 = construct(global(NM(396), SITE(77608)), nullptr, uint32_t(0)); set(self, NM(2469), t114444, SITE(77609)); t114444; });
return self;
}
// torque 25039
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value t_53848 = c[0]; 
double u_53849 = (0.5 - (0.5 * num(({ const Value t114743[] = {Value((num(t_53848) * 3.0))}; call(G.cos2_845, undefined, t114743, uint32_t(1)); }))));
return made(SHAPE(1374), {Value(0.5), Value((0.2 + (0.1 * u_53849))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_53849)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// reach2 28688
Value w8216(const Call& c) { (void)c;     Value q2_54095 = c[0]; 
Value x_54096 = Value(0.0); Value y_54097 = Value(0.0); double low9_54098 = 9.0;
double s2_54099 = std::sin((-num(get(q2_54095, NM(761), SITE(77844))))); double k_54100 = std::cos(num(get(q2_54095, NM(761), SITE(77845))));
for (Walk t115159(({ const Value t115161 = get(q2_54095, NM(182), SITE(77846)); ({ const Value t115162[] = {regex(TX(6701), "g")}; invoke(t115161, NM(2268), SITE(77847), t115162, uint32_t(1)); }); })); t115159.next();) { const Value t115160 = listOf(t115159.now()); Value t_54103 = element(t115160, 1.0); Value n3_54104 = element(t115160, 2.0);
{
Value v_54105 = ({ const Value t115166 = ({ const Value t115165 = ({ const Value t115163 = n3_54104; ({ const Value t115164[] = {regex(TX(6700), "g")}; invoke(t115163, NM(1045), SITE(77848), t115164, uint32_t(1)); }); }); truthy(t115165) ? t115165 : Value(array()); }); ({ const Value t115167[] = {global(NM(1043), SITE(77849))}; invoke(t115166, NM(16), SITE(77850), t115167, uint32_t(1)); }); });
if (equal(t_54103, TX(1891))) {
(void)(x_54096 = element(v_54105, 0.0));
} else {
if (equal(t_54103, TX(1622))) {
(void)(y_54097 = element(v_54105, 0.0));
} else {
{
(void)(x_54096 = element(v_54105, (num(lengthOf(v_54105, SITE(77851))) - 2.0)));
(void)(y_54097 = element(v_54105, (num(lengthOf(v_54105, SITE(77852))) - 1.0)));
}
}
}
(void)(low9_54098 = ({ double t115169 = low9_54098; Jmin(t115169, ({ double t115168 = (num(x_54096) * s2_54099); (t115168 + (num(y_54097) * k_54100)); })); }));
}
}
double need3_54101 = Jmax(0.0, (num(({ double t115170 = low9_54098; add(Value(t115170), element(get(q2_54095, NM(221), SITE(77853)), 1.0)); })) - 0.05)); double dip2_54102 = Jmin((0.07 * num(get(q2_54095, NM(428), SITE(77854)))), need3_54101);
(void)({ const double t115171 = Jmin(0.45, ((need3_54101 - dip2_54102) / Jmax(0.1, (-low9_54098)))); set(q2_54095, NM(151), Value(t115171), SITE(77855)); t115171; });
return Value(dip2_54102);
}
// much 29077
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54147 = c[0]; 
return Value(({ Value t115236 = element(q2_54147, 1.0); (num(t115236) * (truthy(({ const Value t115234 = G.LAW_988; ({ const Value t115235[] = {element(q2_54147, 0.0)}; invoke(t115234, NM(57), SITE(77895), t115235, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// runs 29177
Value w8247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54234 = c[0]; Value b_54235 = c[1]; Value side7_54236 = c[2]; 
Value w_54237 = get(self, NM(4), SITE(78013)); Value cut3_54238 = Value(array()); Value cap4_54239 = Value(function(w8248, "cap4", 2, {side7_54236, self}, 2));
for (Walk t115386(({ const Value t115388 = self; ({ const Value t115389[] = {a2_54234, b_54235, side7_54236}; invoke(t115388, NM(1067), SITE(78014), t115389, uint32_t(3)); }); })); t115386.next();) { const Value t115387 = listOf(t115386.now()); Value x02_54242 = element(t115387, 0.0); Value x12_54243 = element(t115387, 1.0);
{ Value x_54244 = x02_54242;
for (; less(x_54244, x12_54243, 0); ) {
{
Value R3_54245 = ({ Value t115393 = get(get(w_54237, NM(78), SITE(78015)), NM(392), SITE(78016)); element(t115393, get(({ const Value t115391 = w_54237; ({ const Value t115392[] = {add(x_54244, Value(10.0))}; invoke(t115391, NM(87), SITE(78017), t115392, uint32_t(1)); }); }), NM(89), SITE(78018))); }); Value e_54246 = (truthy(get(R3_54245, NM(432), SITE(78019))) ? Value(Jmin(num(x12_54243), ((std::floor((num(add(x_54244, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_54243); Value k_54247 = (truthy(get(R3_54245, NM(432), SITE(78021))) ? ({ const Value t115394[] = {get(w_54237, NM(106), SITE(78020)), Value(646.0), Value(std::floor((num(add(x_54244, Value(10.0))) / 2600.0)))}; call(G.hash_224, undefined, t115394, uint32_t(3)); }) : Value(0.0)); Value A3_54248 = x_54244; Value B12_54249 = e_54246; Value l_54250 = ({ const bool t115396 = equal(x_54244, x02_54242); !t115396 ? Value(t115396) : ({ const Value t115395[] = {x_54244, Value((-6.0))}; call(cap4_54239, undefined, t115395, uint32_t(2)); }); }); Value r_54251 = ({ const bool t115398 = equal(e_54246, x12_54243); !t115398 ? Value(t115398) : ({ const Value t115397[] = {e_54246, Value(6.0)}; call(cap4_54239, undefined, t115397, uint32_t(2)); }); });
(void)({ const Value t115399 = cut3_54238; ({ const Value t115400[] = {made(SHAPE(1410), {A3_54248, B12_54249, Value((less(k_54247, Value(0.4), 0) ? 0.0 : (less(k_54247, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w8249, "up", 1, {l_54250, A3_54248, r_54251, B12_54249}, 2))})}; invoke(t115399, NM(2), SITE(78022), t115400, uint32_t(1)); }); });
(void)(x_54244 = e_54246);
}
} }
}
return cut3_54238;
}
// spot 29251
Value w8259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54298 = c[0]; Value side7_54299 = c[1]; Value town2_54300 = c[2]; 
return ({ const Value t115547[] = {({ Value t115549 = get(self, NM(799), SITE(78130)); element(t115549, ({ double t115548 = (less(side7_54299, Value(0.0), 1) ? 1.0 : 0.0); (t115548 + (truthy(town2_54300) ? 2.0 : 0.0)); })); }), n3_54298, Value(function(w8260, "", 0, {town2_54300, side7_54299, n3_54298, self}, 2))}; call(G.keep_990, undefined, t115547, uint32_t(3)); });
}
// pay 29661
static Sleeper g8324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54484 = c[0]; 
Value S37_54485 = get(a2_54484, NM(601), SITE(78486)); Value p_54486 = get(self, NM(221), SITE(78487));
if (!truthy(({ const Value t115971 = get(self, NM(554), SITE(78488)); ({ const Value t115972[] = {a2_54484}; invoke(t115971, NM(277), SITE(78489), t115972, uint32_t(1)); }); }))) {
(void)({ const Value t115973 = get(self, NM(554), SITE(78490)); ({ const Value t115974[] = {a2_54484}; invoke(t115973, NM(2), SITE(78491), t115974, uint32_t(1)); }); });
}
Value at14_54487 = Value((-1.0)); Value t_54488 = Value(0.0);
while ((less(t_54488, Value(50.0), 0) && !truthy(get(self, NM(2818), SITE(78492))))) {
{
Value n3_54490 = ({ const Value t115975 = get(self, NM(554), SITE(78493)); ({ const Value t115976[] = {a2_54484}; invoke(t115975, NM(357), SITE(78494), t115976, uint32_t(1)); }); });
if (less(n3_54490, Value(0.0), 0)) {
break;
}
if (!equal(n3_54490, at14_54487)) {
{
(void)(at14_54487 = n3_54490);
(void)(co_await Each{({ const Value t115977 = a2_54484; ({ const Value t115978[] = {Value(({ Value t115980 = get(p_54486, NM(863), SITE(78495)); (num(t115980) - ({ double t115979 = ((num(get(p_54486, NM(77), SITE(78496))) * 0.72) * num(n3_54490)); (t115979 * (less(n3_54490, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t115981 = get(G.IN_1049, NM(871), SITE(78497)); (num(t115981) - (0.16 * double(i32(num(n3_54490)) & i32(1.0)))); })), made(SHAPE(1420), {Value(true)})}; invoke(t115977, NM(918), SITE(78498), t115978, uint32_t(3)); }); })});
(void)({ const Value t115982 = get(p_54486, NM(77), SITE(78499)); set(a2_54484, NM(114), t115982, SITE(78500)); t115982; });
(void)({ const Value t115985 = (truthy(n3_54490) ? ({ const Value t115983 = S37_54485; ({ const Value t115984[] = {TX(60), TX(941), TX(59)}; invoke(t115983, NM(919), SITE(78501), t115984, uint32_t(3)); }); }) : TX(58)); set(a2_54484, NM(113), t115985, SITE(78502)); t115985; });
}
} else {
if (!truthy(n3_54490)) {
break;
}
}
(void)(t_54488 = ({ Value t115986 = t_54488; add(t115986, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2818), SITE(78503)))) {
{
(void)({ const Value t115987 = a2_54484; set(self, NM(2817), t115987, SITE(78504)); t115987; });
(void)({ const Value t115988 = get(p_54486, NM(77), SITE(78505)); set(a2_54484, NM(114), t115988, SITE(78506)); t115988; });
(void)(co_await Each{({ const Value t115989 = a2_54484; ({ const Value t115990[] = {TX(58), ({ const Value t115991 = S37_54485; ({ const Value t115992[] = {Value(1.4), Value(3.0)}; invoke(t115991, NM(115), SITE(78507), t115992, uint32_t(2)); }); })}; invoke(t115989, NM(922), SITE(78508), t115990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t115993 = a2_54484; ({ const Value t115994[] = {TX(180), ({ const Value t115995 = S37_54485; ({ const Value t115996[] = {Value(1.0), Value(2.0)}; invoke(t115995, NM(115), SITE(78509), t115996, uint32_t(2)); }); })}; invoke(t115993, NM(922), SITE(78510), t115994, uint32_t(2)); }); })});
(void)({ const Value t115997 = S37_54485; ({ const Value t115998[] = {TX(6711), Value((-28.0)), a2_54484}; invoke(t115997, NM(902), SITE(78511), t115998, uint32_t(3)); }); });
(void)({ const Value t116000 = add(({ const Value t115999 = get(self, NM(2819), SITE(78512)); truthy(t115999) ? t115999 : Value(0.0); }), Value(1.0)); set(self, NM(2819), t116000, SITE(78513)); t116000; });
(void)(co_await Each{({ const Value t116001 = a2_54484; ({ const Value t116002[] = {TX(470), ({ const Value t116003 = S37_54485; ({ const Value t116004[] = {Value(0.8), Value(1.4)}; invoke(t116003, NM(115), SITE(78514), t116004, uint32_t(2)); }); })}; invoke(t116001, NM(922), SITE(78515), t116002, uint32_t(2)); }); })});
if (truthy(({ const Value t116005 = S37_54485; ({ const Value t116006[] = {Value(0.3)}; invoke(t116005, NM(221), SITE(78516), t116006, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116007 = a2_54484; ({ const Value t116008[] = {TX(731), Value(1.6)}; invoke(t116007, NM(922), SITE(78517), t116008, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t116009 = null; set(self, NM(2817), t116009, SITE(78518)); t116009; });
(void)({ const Value t116010 = TX(61); set(a2_54484, NM(113), t116010, SITE(78519)); t116010; });
Value i_54489 = ({ const Value t116011 = get(self, NM(554), SITE(78520)); ({ const Value t116012[] = {a2_54484}; invoke(t116011, NM(357), SITE(78521), t116012, uint32_t(1)); }); });
if (less(i_54489, Value(0.0), 3)) {
(void)({ const Value t116013 = get(self, NM(554), SITE(78522)); ({ const Value t116014[] = {i_54489, Value(1.0)}; invoke(t116013, NM(318), SITE(78523), t116014, uint32_t(2)); }); });
}
co_return undefined;
}
Value w8324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30531
Value w8370(const Call& c) { (void)c;   const Value but_54648 = c.fn->held_()[0]; const Value lane3_54645 = c.fn->held_()[1];  Value g_54657 = c[0]; 
return Value(((!equal(g_54657, but_54648) && equal(get(g_54657, NM(519), SITE(79055)), lane3_54645)) && !truthy(get(g_54657, NM(928), SITE(79056)))));
}
// roofBird 31243
Value w8425(const Call& c) { (void)c;     Value kind3_54876 = c[0]; Value t117481 = c[1]; if (t117481.undef()) t117481 = Value(object()); Value o_54877 = t117481; 
return Value(function(w8426, "", 1, {kind3_54876, o_54877}, 0));
}
// function 35396
static Sleeper g8485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55035 = c[0]; 
Value a2_55036 = ({ const Value t118238 = S37_55035; ({ const Value t118239[] = {({ const Value t118240 = S37_55035; ({ const Value t118241[] = {TX(907), TX(679)}; invoke(t118240, NM(919), SITE(80375), t118241, uint32_t(2)); }); }), ({ const Value t118242 = S37_55035; ({ const Value t118243[] = {TX(12), TX(9)}; invoke(t118242, NM(919), SITE(80376), t118243, uint32_t(2)); }); })}; invoke(t118238, NM(920), SITE(80377), t118239, uint32_t(2)); }); }); Value c2_55037 = ({ const Value t118244 = S37_55035; ({ const Value t118245[] = {TX(6730), ({ Value t118246 = get(a2_55036, NM(7), SITE(80378)); add(t118246, Value((num(get(a2_55036, NM(114), SITE(80379))) * 0.5))); }), Value((num(get(S37_55035, NM(108), SITE(80380))) - 0.05)), made(SHAPE(959), {({ const Value t118247 = S37_55035; ({ const Value t118248[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118247, NM(919), SITE(80381), t118248, uint32_t(3)); }); })})}; invoke(t118244, NM(927), SITE(80382), t118245, uint32_t(4)); }); });
(void)({ const double t118249 = 1.0; set(a2_55036, NM(638), Value(t118249), SITE(80383)); t118249; });
Value push_55038 = Value(function(w8486, "push", 1, {a2_55036, S37_55035, c2_55037}, 0));
(void)({ const Value t118250 = S37_55035; ({ const Value t118251[] = {TX(2054), Value((-24.0)), a2_55036}; invoke(t118250, NM(902), SITE(80384), t118251, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118252[] = {Value((num(get(get(S37_55035, NM(929), SITE(80385)), NM(861), SITE(80386))) - 0.8))}; call(push_55038, undefined, t118252, uint32_t(1)); })});
(void)(co_await Each{({ const Value t118253 = a2_55036; ({ const Value t118254[] = {TX(682), Value(2.4)}; invoke(t118253, NM(922), SITE(80387), t118254, uint32_t(2)); }); })});
(void)({ const bool t118255 = true; set(c2_55037, NM(928), Value(t118255), SITE(80388)); t118255; });
(void)(co_await Each{({ const Value t118256 = a2_55036; invoke(t118256, NM(447), SITE(80389), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35622
static Sleeper g8501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55092 = c[0]; 
Value s2_55093 = ({ const Value t118666 = S37_55092; ({ const Value t118667[] = {TX(12), TX(9)}; invoke(t118666, NM(919), SITE(80697), t118667, uint32_t(2)); }); }); Value a2_55094 = ({ const Value t118668 = S37_55092; ({ const Value t118669[] = {({ const Value t118670 = S37_55092; ({ const Value t118671[] = {TX(672), TX(886), TX(718)}; invoke(t118670, NM(919), SITE(80698), t118671, uint32_t(3)); }); }), s2_55093}; invoke(t118668, NM(920), SITE(80699), t118669, uint32_t(2)); }); });
(void)({ const double t118672 = 1.0; set(a2_55094, NM(141), Value(t118672), SITE(80700)); t118672; });
(void)({ const double t118673 = 1.0; set(a2_55094, NM(140), Value(t118673), SITE(80701)); t118673; });
(void)({ const Value t118676 = ({ const Value t118674 = S37_55092; ({ const Value t118675[] = {TX(962), TX(963), TX(2190)}; invoke(t118674, NM(919), SITE(80702), t118675, uint32_t(3)); }); }); set(a2_55094, NM(130), t118676, SITE(80703)); t118676; });
(void)({ const Value t118677 = S37_55092; ({ const Value t118678[] = {TX(1162), Value((-26.0)), a2_55094}; invoke(t118677, NM(902), SITE(80704), t118678, uint32_t(3)); }); });
if (truthy(({ const Value t118679 = S37_55092; ({ const Value t118680[] = {Value(0.5)}; invoke(t118679, NM(221), SITE(80705), t118680, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118681 = a2_55094; ({ const Value t118682[] = {get(S37_55092, NM(7), SITE(80706)), get(S37_55092, NM(108), SITE(80707)), made(SHAPE(181), {Value(2.8)})}; invoke(t118681, NM(918), SITE(80708), t118682, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118683 = a2_55094; ({ const Value t118684[] = {({ const Value t118685 = S37_55092; ({ const Value t118686[] = {TX(1040), TX(510), TX(730), TX(765)}; invoke(t118685, NM(919), SITE(80709), t118686, uint32_t(4)); }); }), ({ const Value t118687 = S37_55092; ({ const Value t118688[] = {Value(3.0), Value(6.0)}; invoke(t118687, NM(115), SITE(80710), t118688, uint32_t(2)); }); })}; invoke(t118683, NM(922), SITE(80711), t118684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118689 = a2_55094; ({ const Value t118690[] = {TX(762), Value(3.0)}; invoke(t118689, NM(922), SITE(80712), t118690, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t118691 = a2_55094; ({ const Value t118692[] = {Value((equal(s2_55093, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(2.8)})}; invoke(t118691, NM(924), SITE(80713), t118692, uint32_t(2)); }); })});
co_return undefined;
}
Value w8501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36033
Value w8542(const Call& c) { (void)c;   const Value S37_55186 = c.fn->held_()[0]; const bool walks2_55189 = truthy(c.fn->held_()[1]); const Value to_55196 = c.fn->held_()[2];  Value b_55206 = c[0]; Value i_55207 = c[1]; 
return ({ const Value t119546 = Value(function(w8543, "", 0, {S37_55186, i_55207, b_55206, Value(walks2_55189), to_55196}, 0)); call(t119546, undefined, nullptr, uint32_t(0)); });
}
// flap 37221
Value w8599(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_55402 = c.fn->held_()[0];  Value dt_55415 = c[0]; 
(void)({ const Value t120500 = self; const Value t120502 = get(t120500, NM(820), SITE(82046)); const Value t120503 = add(t120502, Value(({ double t120507 = ({ double t120506 = ({ double t120504 = (num(dt_55415) * G.TAU19_1165); (t120504 * num(get(q2_55402, NM(2467), SITE(82047)))); }); (t120506 / Jpow(num(({ const Value t120505 = get(self, NM(135), SITE(82048)); truthy(t120505) ? t120505 : Value(1.0); })), 0.5)); }); (t120507 * (less(get(self, NM(474), SITE(82049)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t120500, NM(820), t120503, SITE(82050)); t120503; });
return undefined;
}
// lane 37913
Value w8709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55746 = c[0]; 
Value M7_55747 = get(self, NM(2440), SITE(83055));
return (({ Value t121569 = ({ const Value t121568[] = {Value((num(x_55746) - num(get(M7_55747, NM(7), SITE(83059)))))}; call(G.abs7_1162, undefined, t121568, uint32_t(1)); }); less(t121569, Value((num(get(M7_55747, NM(58), SITE(83060))) / 2.0)), 0); }) ? get(M7_55747, NM(108), SITE(83056)) : Value((30.0 - ({ double t121567 = ({ double t121564 = (30.0 - num(get(M7_55747, NM(108), SITE(83057)))); (t121564 * num(({ const Value t121563[] = {x_55746, Value(14.1)}; call(G.lat_1005, undefined, t121563, uint32_t(2)); }))); }); (t121567 / num(({ const Value t121565[] = {Value(1.0), ({ const Value t121566[] = {get(M7_55747, NM(7), SITE(83058)), Value(14.1)}; call(G.lat_1005, undefined, t121566, uint32_t(2)); })}; call(G.max8_1161, undefined, t121565, uint32_t(2)); }))); }))));
}
// puddle 38220
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value K_55978 = c[0]; Value a2_55979 = c[1]; Value x_55980 = c[2]; Value y_55981 = c[3]; Value m3_55982 = c[4]; Value t_55983 = c[5]; 
double u_55984 = ({ Value t122033 = ({ const Value t122029[] = {Value((num(get(a2_55979, NM(122), SITE(83370))) / 4.0))}; call(G.clamp6_1166, undefined, t122029, uint32_t(1)); }); (num(t122033) * num(({ const Value t122030[] = {Value(((({ Value t122032 = ({ const Value t122031 = get(a2_55979, NM(935), SITE(83371)); !t122031.none() ? t122031 : Value(1000000000.0); }); (num(t122032) - num(get(K_55978, NM(123), SITE(83372)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp6_1166, undefined, t122030, uint32_t(1)); }))); }); Value P14_55985 = ({ const Value t122034[] = {K_55978, a2_55979, x_55980, y_55981, m3_55982}; call(G.pen2_1184, undefined, t122034, uint32_t(5)); });
(void)({ const Value t122035 = P14_55985; ({ const Value t122036[] = {Value(0.0), Value(0.0), Value((num(({ const Value t122037 = get(a2_55979, NM(177), SITE(83373)); truthy(t122037) ? t122037 : Value(0.35); })) * u_55984)), Value(0.035), ({ const Value t122038 = K_55978; ({ const Value t122039[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t122038, NM(233), SITE(83374), t122039, uint32_t(2)); }); })}; invoke(t122035, NM(248), SITE(83375), t122036, uint32_t(5)); }); });
return undefined;
}
// function 39007
Value w8841(const Call& c) { (void)c;     const Value t123261 = listOf(c[0]); Value x_56550 = element(t123261, 0.0); Value y_56551 = element(t123261, 1.0); Value a2_56552 = element(t123261, 2.0); Value b_56553 = element(t123261, 3.0); Value t123262 = element(t123261, 4.0); if (t123262.undef()) t123262 = Value(0.0); Value k_56554 = t123262; 
return glue({TX(1643), x_56550, TX(197), y_56551, TX(1525), add(Value((num(add(x_56550, a2_56552)) / 2.0)), k_56554), TX(197), Value((num(add(y_56551, b_56553)) / 2.0)), TX(197), a2_56552, TX(197), b_56553});
}
// moveTo 44510
Value w8947(const Call& c) { (void)c;   Box* ox_57045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57041 = c.fn->held_()[2]; const Value B12_57043 = c.fn->held_()[3]; const Value P14_57044 = c.fn->held_()[4];  Value x_57062 = c[0]; Value y_57063 = c[1]; 
(void)({ Value t124230 = add(x_57062, ox_57045->v); f8946(t124230, add(y_57063, oy_57046->v), B12_57043, P14_57044); });
(void)({ const Value t124231 = p_57041; ({ const Value t124232[] = {add(x_57062, ox_57045->v), add(y_57063, oy_57046->v)}; invoke(t124231, NM(166), SITE(84819), t124232, uint32_t(2)); }); });
return undefined;
}
// function 46336
Value w9124(const Call& c) { (void)c;   const Value k_57320 = c.fn->held_()[0];  Value v_57336 = c[0]; Value i_57337 = c[1]; 
return Value((num(v_57336) / num(element(get(k_57320, NM(291), SITE(85192)), i_57337))));
}
// calm 46983
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57853 = c[0]; Value y_57854 = c[1]; 
return ({ const Value t125695[] = {y_57854, Value(0.52), Value(0.74)}; call(G.ease_223, undefined, t125695, uint32_t(3)); });
}
// function 47894
Value w9271(const Call& c) { (void)c;   const Value k_58343 = c.fn->held_()[0];  Value q2_58344 = c[0]; 
return Value((truthy(element(q2_58344, k_58343)) ? 1.0 : 0.0));
}
// shelter 49927
Value w9397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58995 = c[0]; Value out10_58996 = c[1]; 
const Value t128812 = K_58995; needObject(t128812); Value here3_58997 = get(t128812, NM(120), SITE(87744)); Value time_58998 = get(t128812, NM(123), SITE(87745)); Value near13_58999 = get(t128812, NM(197), SITE(87746)); Value q2_59000 = ({ const Value t128815 = get(self, NM(554), SITE(87747)); truthy(t128815) ? t128815 : ({ const Value t128813 = self; ({ const Value t128814[] = {here3_58997}; invoke(t128813, NM(520), SITE(87748), t128814, uint32_t(1)); }); }); }); Value st4_59001 = ({ const Value t128816 = near13_58999; ({ const Value t128817[] = {Value(function(w9398, "", 1, {K_58995}, 2))}; invoke(t128816, NM(355), SITE(87749), t128817, uint32_t(1)); }); }); double wet7_59002 = ({ Value t128818 = get(q2_59000, NM(103), SITE(87750)); Jmax(num(t128818), (0.8 * num(get(here3_58997, NM(1255), SITE(87751))))); });
(void)({ const Value t128821 = ({ const Value t128819 = get(self, NM(1449), SITE(87752)); ({ const Value t128820[] = {Value(function(w9399, "", 1, {time_58998}, 2))}; invoke(t128819, NM(52), SITE(87753), t128820, uint32_t(1)); }); }); set(self, NM(1449), t128821, SITE(87754)); t128821; });
if (truthy(({ const Value t128824 = ({ const Value t128822 = st4_59001; !truthy(t128822) ? t128822 : Value((wet7_59002 > 0.28)); }); !truthy(t128824) ? t128824 : Value(!({ Value t128823 = get(self, NM(2930), SITE(87755)); less(t128823, add(time_58998, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2930), SITE(87756)), time_58998, 1)) {
{
Value r_59005 = get(self, NM(1269), SITE(87757)); bool first3_59006 = (({ Value t128825 = get(self, NM(2930), SITE(87758)); equal(t128825, ({ 0.0; undefined; })); }) || ((num(time_58998) - num(get(self, NM(2930), SITE(87759)))) > 60.0));
(void)({ const Value t128827 = ({ Value t128826 = add(time_58998, Value(7.0)); add(t128826, Value((26.0 * num(call(r_59005, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2930), t128827, SITE(87760)); t128827; });
if ((!first3_59006 || less(call(r_59005, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_59007 = (less(call(r_59005, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_59008 = ({ Value t128832 = get(st4_59001, NM(77), SITE(87761)); add(t128832, ({ const Value t128831 = ({ Value t128829; t128829 = ({ const Value t128830 = get(get(get(self, NM(4), SITE(87762)), NM(78), SITE(87763)), NM(522), SITE(87764)); if (t128830.none()) goto L128828; get(t128830, NM(861), SITE(87765)); }); L128828: t128829; }); !t128831.none() ? t128831 : Value(3.2); })); }); double edge5_59009 = ((side7_59007 < 0.0) ? (num(door4_59008) - num(get(K_58995, NM(117), SITE(87766)))) : (num(get(K_58995, NM(118), SITE(87767))) - num(door4_59008))); double a2_59010 = ({ double t128833 = (27.0 + (8.0 * num(call(r_59005, undefined, nullptr, uint32_t(0))))); Jmax(t128833, ((edge5_59009 + 3.0) + (3.0 * num(call(r_59005, undefined, nullptr, uint32_t(0)))))); });
if ((a2_59010 < 75.0)) {
(void)({ const Value t128834 = get(self, NM(1449), SITE(87768)); ({ const Value t128835[] = {made(SHAPE(1559), {door4_59008, time_58998, Value(side7_59007), Value((a2_59010 / 3.6)), Value(a2_59010), Value(double(i32((num(call(r_59005, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_59005, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t128834, NM(2), SITE(87769), t128835, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_59001)) {
(void)({ const Value t128836 = ({ 0.0; undefined; }); set(self, NM(2930), t128836, SITE(87770)); t128836; });
}
}
for (Walk t128837(get(self, NM(1449), SITE(87771))); t128837.next();) { Value e_59011 = t128837.now();
{
double v_59012 = 3.6; Value X_59013 = ({ Value t128840 = get(e_59011, NM(77), SITE(87772)); add(t128840, Value(({ Value t128839 = get(e_59011, NM(84), SITE(87773)); (num(t128839) * Jmax(0.0, ({ Value t128838 = get(e_59011, NM(95), SITE(87774)); (num(t128838) - (v_59012 * (num(time_58998) - num(get(e_59011, NM(1138), SITE(87775)))))); }))); }))); });
double left_59014 = ({ Value t128841 = get(e_59011, NM(830), SITE(87776)); (num(t128841) - (num(time_58998) - num(get(e_59011, NM(1138), SITE(87777))))); });
if ((left_59014 <= 0.0)) {
continue;
}
(void)({ const Value t128842 = out10_58996; ({ const Value t128843[] = {listed({get(e_59011, NM(108), SITE(87778)), Value(function(w9400, "", 0, {K_58995, Value(left_59014), X_59013, e_59011, time_58998, here3_58997, self}, 2))})}; invoke(t128842, NM(2), SITE(87779), t128843, uint32_t(1)); }); });
}
}
return undefined;
}
// function 51176
Value w9501(const Call& c) { (void)c;   const Value q2_60078 = c.fn->held_()[0];  const Value t130737 = listOf(c[0]); Value u_60079 = element(t130737, 0.0); Value v_60080 = element(t130737, 1.0); 
return ({ const Value t130738 = q2_60078; ({ const Value t130739[] = {u_60079, v_60080}; invoke(t130738, NM(43), SITE(89376), t130739, uint32_t(2)); }); });
}
// pan 51838
Value w9579(const Call& c) { (void)c;     Value p_60362 = c[0]; Value t131623 = c[1]; if (t131623.undef()) t131623 = Value(object()); Value s2_60363 = t131623; 
(void)({ const Value t131624 = p_60362; ({ const Value t131625[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t131624, NM(315), SITE(89871), t131625, uint32_t(3)); }); });
(void)({ const Value t131626 = p_60362; ({ const Value t131627[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1629)}; invoke(t131626, NM(221), SITE(89872), t131627, uint32_t(2)); }); });
if (truthy(get(s2_60363, NM(2195), SITE(89873)))) {
(void)({ const Value t131628 = p_60362; ({ const Value t131629[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7131), Value(0.0)}; invoke(t131628, NM(216), SITE(89874), t131629, uint32_t(6)); }); });
}
return undefined;
}
// rng 51870
Value w9585(const Call& c) { (void)c;     Box* s2_60373 = box(c[0]); 
return Value(function(w9586, "", 0, {Value(reinterpret_cast<uint64_t>(s2_60373), 0)}, 2));
}
// function 52043
Value w9606(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60400 = c.fn->held_()[0];  Value p4_60412 = c[0]; 
double y_60413 = (-num(get(G16_60400, NM(126), SITE(89919))));
(void)({ const Value t131724 = p4_60412; ({ const Value t131725[] = {glue({TX(7142), Value((y_60413 + 0.93)), TX(7143), Value((y_60413 + 0.985)), TX(7144), Value((y_60413 + 1.03)), TX(7145), Value((y_60413 + 1.032)), TX(7146), Value((y_60413 + 1.012)), TX(7147), Value((y_60413 + 1.0)), TX(7148), Value((y_60413 + 0.94)), TX(7149), Value((y_60413 + 0.83)), TX(7150), Value((y_60413 + 0.9)), TX(3696)}), TX(7151), G.INK4_1558, Value(0.01)}; invoke(t131724, NM(217), SITE(89920), t131725, uint32_t(4)); }); });
(void)({ const Value t131726 = p4_60412; ({ const Value t131727[] = {glue({TX(7152), Value((y_60413 + 1.012)), TX(7153), Value((y_60413 + 1.022)), TX(7154), Value((y_60413 + 1.021)), TX(7146), Value((y_60413 + 1.001)), TX(7155), Value((y_60413 + 0.994)), TX(7156), Value((y_60413 + 0.97))}), Value(0.0), TX(7157), Value(0.009)}; invoke(t131726, NM(217), SITE(89921), t131727, uint32_t(4)); }); });
for (Walk t131728(listed({Value(1.96), Value(2.04), Value(2.12)})); t131728.next();) { Value x_60414 = t131728.now();
(void)({ const Value t131729 = p4_60412; ({ const Value t131730[] = {listed({listed({x_60414, Value((y_60413 + 0.975))}), listed({add(x_60414, Value(0.05)), Value((y_60413 + 0.97))})}), TX(5530), Value(0.012)}; invoke(t131729, NM(183), SITE(89922), t131730, uint32_t(3)); }); });
}
return undefined;
}
// begin 54108
Value w9726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60937 = c[0]; Value sig_60938 = c[1]; 
if (!equal(d_60937, get(self, NM(217), SITE(90529)))) {
(void)({ const Value t132721 = self; invoke(t132721, NM(178), SITE(90530), nullptr, uint32_t(0)); });
}
(void)({ const Value t132722 = d_60937; set(self, NM(217), t132722, SITE(90531)); t132722; });
(void)({ const Value t132723 = sig_60938; set(self, NM(2956), t132723, SITE(90532)); t132723; });
({ const Value t132724 = self; const Value t132726 = get(t132724, NM(115), SITE(90533)); const double t132727 = (num(t132726) + 1.0); set(t132724, NM(115), Value(t132727), SITE(90534)); t132727; });
(void)({ const double t132728 = 320000.0; set(self, NM(12), Value(t132728), SITE(90535)); t132728; });
(void)({ const double t132730 = ({ const double t132729 = 0.0; set(self, NM(329), Value(t132729), SITE(90536)); t132729; }); set(self, NM(66), Value(t132730), SITE(90537)); t132730; });
if ((Jmod(num(get(self, NM(115), SITE(90538))), 40.0) == 0.0)) {
{
for (Walk t132731(get(self, NM(235), SITE(90539))); t132731.next();) { const Value t132732 = listOf(t132731.now()); Value k_60939 = element(t132732, 0.0); Value e_60940 = element(t132732, 1.0);
if (({ double t132735 = ({ Value t132733 = get(self, NM(115), SITE(90540)); (num(t132733) - num(get(e_60940, NM(2876), SITE(90541)))); }); (t132735 > (({ Value t132734 = get(self, NM(2955), SITE(90542)); less(t132734, Value((G.MOST8_1682 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t132736 = self; ({ const Value t132737[] = {k_60939, e_60940}; invoke(t132736, NM(913), SITE(90543), t132737, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2046), SITE(90544)), NM(177), SITE(90545)), Value(4000.0), 1)) {
(void)({ const Value t132738 = get(self, NM(2046), SITE(90546)); invoke(t132738, NM(178), SITE(90547), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 54806
Value w9774(const Call& c) { (void)c;     Value q2_61264 = c[0]; 
return element(q2_61264, 3.0);
}
// dodges 54966
Value w9796(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t133565 = G.fine__1753; !equal(t133565, ({ 0.0; undefined; })); })) {
return G.fine__1753;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__1753 = Value(true));
}
{ try {
Value e_61345 = ({ const Value t133567 = global(NM(5), SITE(91095)); ({ const Value t133568[] = {TX(18)}; invoke(t133567, NM(39), SITE(91096), t133568, uint32_t(1)); }); });
(void)({ const double t133570 = ({ const double t133569 = 512.0; set(e_61345, NM(40), Value(t133569), SITE(91097)); t133569; }); set(e_61345, NM(27), Value(t133570), SITE(91098)); t133570; });
Value x_61346 = ({ const Value t133571 = e_61345; ({ const Value t133572[] = {TX(19)}; invoke(t133571, NM(41), SITE(91099), t133572, uint32_t(1)); }); }); Value g_61347 = ({ const Value t133573 = x_61346; ({ const Value t133574[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t133573, NM(265), SITE(91100), t133574, uint32_t(4)); }); });
(void)({ const Value t133575 = g_61347; ({ const Value t133576[] = {Value(0.0), TX(544)}; invoke(t133575, NM(43), SITE(91101), t133576, uint32_t(2)); }); });
(void)({ const Value t133577 = g_61347; ({ const Value t133578[] = {Value(0.5), TX(544)}; invoke(t133577, NM(43), SITE(91102), t133578, uint32_t(2)); }); });
(void)({ const Value t133579 = g_61347; ({ const Value t133580[] = {Value(0.5), TX(14)}; invoke(t133579, NM(43), SITE(91103), t133580, uint32_t(2)); }); });
(void)({ const Value t133581 = g_61347; ({ const Value t133582[] = {Value(1.0), TX(14)}; invoke(t133581, NM(43), SITE(91104), t133582, uint32_t(2)); }); });
(void)({ const Value t133583 = TX(7232); set(x_61346, NM(25), t133583, SITE(91105)); t133583; });
(void)({ const Value t133584 = x_61346; ({ const Value t133585[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133584, NM(44), SITE(91106), t133585, uint32_t(4)); }); });
(void)({ const Value t133586 = TX(1867); set(x_61346, NM(220), t133586, SITE(91107)); t133586; });
(void)({ const Value t133587 = g_61347; set(x_61346, NM(25), t133587, SITE(91108)); t133587; });
(void)({ const Value t133588 = x_61346; ({ const Value t133589[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133588, NM(44), SITE(91109), t133589, uint32_t(4)); }); });
Value a2_61348 = element(get(({ const Value t133590 = x_61346; ({ const Value t133591[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133590, NM(1040), SITE(91110), t133591, uint32_t(4)); }); }), NM(629), SITE(91111)), 0.0); Value b_61349 = element(get(({ const Value t133592 = x_61346; ({ const Value t133593[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133592, NM(1040), SITE(91112), t133593, uint32_t(4)); }); }), NM(629), SITE(91113)), 0.0);
(void)(G.fine__1753 = Value(((std::fabs((num(a2_61348) - 120.0)) < 5.0) && (std::fabs((num(b_61349) - 60.0)) < 3.0))));
(void)({ const double t133595 = ({ const double t133594 = 0.0; set(e_61345, NM(40), Value(t133594), SITE(91114)); t133594; }); set(e_61345, NM(27), Value(t133595), SITE(91115)); t133595; });
}
 catch (Thrown& t133566) { (void)t133566; 
(void)(G.fine__1753 = Value(false));
} }
return G.fine__1753;
}
// coaster 60366
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K_62083 = c[0]; Value i_62084 = c[1]; 
const Value t135594 = K_62083; needObject(t135594); Value c2_62085 = get(t135594, NM(128), SITE(92335)); double d_62086 = (truthy(double(i32(num(get(i_62084, NM(106), SITE(92336)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_62087 = 90.0;
if ((({ Value t135595 = element(f9907(0.0, K_62083, i_62084, d_62086), 0.0); less(t135595, Value((num(get(get(K_62083, NM(82), SITE(92337)), NM(7), SITE(92338))) - 260.0)), 0); }) || ({ Value t135596 = element(f9907(0.0, K_62083, i_62084, d_62086), 0.0); less(t135596, add(get(K_62083, NM(300), SITE(92339)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_62092 = ({ const Value t135597[] = {K_62083, Value(160.0)}; call(G.matAt2_1783, undefined, t135597, uint32_t(2)); });
(void)({ const Value t135598 = c2_62085; invoke(t135598, NM(159), SITE(92340), nullptr, uint32_t(0)); });
{ double e_62097 = 0.0;
for (; (e_62097 <= n3_62087); (void)(e_62097 = (e_62097 + 3.0))) {
{
double u_62098 = (e_62097 / n3_62087); const Value t135600 = listOf(f9907(u_62098, K_62083, i_62084, d_62086)); Value x_62099 = element(t135600, 0.0); Value y_62100 = element(t135600, 1.0);
(void)({ const Value t135601 = c2_62085; ({ const Value t135602[] = {x_62099, y_62100}; invoke(t135601, NM(166), SITE(92341), t135602, uint32_t(2)); }); });
(void)({ const Value t135603 = c2_62085; ({ const Value t135604[] = {x_62099, ({ const Value t135605 = K_62083; ({ const Value t135606[] = {({ const Value t135607 = get(K_62083, NM(78), SITE(92342)); ({ const Value t135608[] = {f9905(u_62098, i_62084, d_62086), Value(f9904(u_62098))}; invoke(t135607, NM(53), SITE(92343), t135608, uint32_t(2)); }); }), Value(f9904(u_62098))}; invoke(t135605, NM(297), SITE(92344), t135606, uint32_t(2)); }); })}; invoke(t135603, NM(165), SITE(92345), t135604, uint32_t(2)); }); });
}
} }
(void)({ const Value t135610 = ({ const Value t135609[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_62092, undefined, t135609, uint32_t(1)); }); set(c2_62085, NM(158), t135610, SITE(92346)); t135610; });
(void)({ const double t135611 = 0.8; set(c2_62085, NM(162), Value(t135611), SITE(92347)); t135611; });
(void)({ const Value t135612 = c2_62085; invoke(t135612, NM(163), SITE(92348), nullptr, uint32_t(0)); });
for (Walk t135613(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t135613.next();) { const Value t135614 = listOf(t135613.now()); Value o_62101 = element(t135614, 0.0); Value w_62102 = element(t135614, 1.0); Value q2_62103 = element(t135614, 2.0);
{
(void)({ const Value t135615 = c2_62085; invoke(t135615, NM(159), SITE(92349), nullptr, uint32_t(0)); });
{ double e_62104 = 0.0;
for (; (e_62104 <= n3_62087); (e_62104 = (e_62104 + 1.0))) {
{
const Value t135617 = listOf(f9907((e_62104 / n3_62087), K_62083, i_62084, d_62086)); Value x_62105 = element(t135617, 0.0); Value y_62106 = element(t135617, 1.0);
(void)({ const Value t135618 = c2_62085; const Value t135619 = element(t135618, (truthy(e_62104) ? TX(102) : TX(103))); ({ const Value t135620[] = {x_62105, add(y_62106, o_62101)}; call(t135619, t135618, t135620, uint32_t(2)); }); });
}
} }
(void)({ const Value t135622 = ({ const Value t135621[] = {q2_62103}; call(mat5_62092, undefined, t135621, uint32_t(1)); }); set(c2_62085, NM(158), t135622, SITE(92350)); t135622; });
(void)({ const Value t135623 = w_62102; set(c2_62085, NM(162), t135623, SITE(92351)); t135623; });
(void)({ const Value t135624 = c2_62085; invoke(t135624, NM(163), SITE(92352), nullptr, uint32_t(0)); });
}
}
{
const Value t135631 = listOf(listed({({ const Value t135625 = K_62083; ({ const Value t135626[] = {f9905(0.0, i_62084, d_62086), Value(f9904(0.0))}; invoke(t135625, NM(296), SITE(92353), t135626, uint32_t(2)); }); }), ({ const Value t135627 = K_62083; ({ const Value t135628[] = {({ const Value t135629 = get(K_62083, NM(78), SITE(92354)); ({ const Value t135630[] = {f9905(0.0, i_62084, d_62086), Value(f9904(0.0))}; invoke(t135629, NM(53), SITE(92355), t135630, uint32_t(2)); }); }), Value(f9904(0.0))}; invoke(t135627, NM(297), SITE(92356), t135628, uint32_t(2)); }); })})); Value x_62107 = element(t135631, 0.0); Value y_62108 = element(t135631, 1.0); double m3_62109 = ({ Value t135633 = get(K_62083, NM(181), SITE(92357)); (num(t135633) / num(({ double t135632 = f9904(0.0); add(Value(t135632), get(K_62083, NM(285), SITE(92358))); }))); });
(void)({ Value t135635 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f9908(t135635, ({ const Value t135634[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_62092, undefined, t135634, uint32_t(1)); }), c2_62085, x_62107, d_62086, m3_62109, y_62108, K_62083); });
(void)({ Value t135638 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f9908(t135638, (less(get(K_62083, NM(332), SITE(92359)), Value(0.3), 1) ? ({ const Value t135636[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_62092, undefined, t135636, uint32_t(1)); }) : ({ const Value t135637[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_62092, undefined, t135637, uint32_t(1)); })), c2_62085, x_62107, d_62086, m3_62109, y_62108, K_62083); });
(void)({ Value t135640 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f9908(t135640, ({ const Value t135639[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_62092, undefined, t135639, uint32_t(1)); }), c2_62085, x_62107, d_62086, m3_62109, y_62108, K_62083); });
(void)({ Value t135649 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f9908(t135649, ({ const Value t135641 = K_62083; ({ const Value t135642[] = {({ const Value t135643 = K_62083; ({ const Value t135644[] = {({ const Value t135645 = get(K_62083, NM(171), SITE(92360)); ({ const Value t135646[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t135645, NM(267), SITE(92361), t135646, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t135647 = get(K_62083, NM(171), SITE(92362)); ({ const Value t135648[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t135647, NM(101), SITE(92363), t135648, uint32_t(4)); }); }))))}; invoke(t135643, NM(234), SITE(92364), t135644, uint32_t(3)); }); })}; invoke(t135641, NM(233), SITE(92365), t135642, uint32_t(1)); }); }), c2_62085, x_62107, d_62086, m3_62109, y_62108, K_62083); });
}
if (((less(get(K_62083, NM(102), SITE(92366)), Value(9.0), 1) && less(get(K_62083, NM(102), SITE(92367)), Value(18.5), 0)) && less(get(get(K_62083, NM(120), SITE(92368)), NM(103), SITE(92369)), Value(0.4), 0))) {
{ double e_62116 = 0.0;
for (; (e_62116 < 4.0); (e_62116 = (e_62116 + 1.0))) {
{
double u_62117 = (1.0 - Jmod(({ double t135652 = ({ double t135651 = (num(get(K_62083, NM(123), SITE(92370))) / 34.0); (t135651 + (e_62116 / 4.0)); }); (t135652 + (num(get(i_62084, NM(106), SITE(92371))) * 0.1)); }), 1.0)); const Value t135653 = listOf(f9907(u_62117, K_62083, i_62084, d_62086)); Value x_62118 = element(t135653, 0.0); Value y_62119 = element(t135653, 1.0); double m3_62120 = ({ Value t135655 = get(K_62083, NM(181), SITE(92372)); (num(t135655) / num(({ double t135654 = f9904(u_62117); add(Value(t135654), get(K_62083, NM(285), SITE(92373))); }))); });
(void)({ const Value t135657 = ({ const Value t135656[] = {G.RED8_1779}; call(mat5_62092, undefined, t135656, uint32_t(1)); }); set(c2_62085, NM(25), t135657, SITE(92374)); t135657; });
(void)({ const Value t135658 = c2_62085; ({ const Value t135659[] = {Value((num(x_62118) - (0.8 * m3_62120))), Value((num(y_62119) - (0.45 * m3_62120))), Value((1.6 * m3_62120)), Value((0.5 * m3_62120))}; invoke(t135658, NM(44), SITE(92375), t135659, uint32_t(4)); }); });
for (Walk t135660(listed({Value((-0.35)), Value(0.3)})); t135660.next();) { Value a2_62121 = t135660.now();
{
(void)({ const Value t135664 = ({ const Value t135661[] = {({ Value t135663 = G.SUITS__1797; element(t135663, Jmod(({ double t135662 = (e_62116 * 2.0); (t135662 + double(less(a2_62121, Value(0.0), 1))); }), 6.0)); })}; call(mat5_62092, undefined, t135661, uint32_t(1)); }); set(c2_62085, NM(25), t135664, SITE(92376)); t135664; });
(void)({ const Value t135665 = c2_62085; ({ const Value t135666[] = {Value((num(add(x_62118, Value((num(a2_62121) * m3_62120)))) - (0.2 * m3_62120))), Value((num(y_62119) - (1.2 * m3_62120))), Value((0.42 * m3_62120)), Value((0.8 * m3_62120))}; invoke(t135665, NM(44), SITE(92377), t135666, uint32_t(4)); }); });
(void)({ const Value t135667 = c2_62085; invoke(t135667, NM(159), SITE(92378), nullptr, uint32_t(0)); });
(void)({ const Value t135668 = c2_62085; ({ const Value t135669[] = {add(x_62118, Value((num(a2_62121) * m3_62120))), Value((num(y_62119) - (1.4 * m3_62120))), Value((0.2 * m3_62120)), Value(0.0), Value(G.TAU7_390)}; invoke(t135668, NM(175), SITE(92379), t135669, uint32_t(5)); }); });
(void)({ const Value t135671 = ({ const Value t135670[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_62092, undefined, t135670, uint32_t(1)); }); set(c2_62085, NM(25), t135671, SITE(92380)); t135671; });
(void)({ const Value t135672 = c2_62085; invoke(t135672, NM(161), SITE(92381), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// autumn 60867
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value e_62405 = c[0]; 
return ({ const bool t136227 = (less(get(e_62405, NM(333), SITE(92729)), Value(250.0), 1) && less(get(e_62405, NM(333), SITE(92730)), Value(310.0), 0)); !t136227 ? Value(t136227) : ({ const Value t136226[] = {e_62405}; call(G.day2_1838, undefined, t136226, uint32_t(1)); }); });
}
// snowy3 61135
Value w10000(const Call& c) { (void)c;     Value K_62448 = c[0]; 
return Value(less(get(K_62448, NM(332), SITE(92783)), Value(0.4), 1));
}
// bikers 61515
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K_62684 = c[0]; Value q2_62685 = c[1]; Value T4_62686 = c[2]; 
if (truthy(({ const bool t136750 = !truthy(({ const Value t136748[] = {K_62684}; call(G.out4_1853, undefined, t136748, uint32_t(1)); })); t136750 ? Value(t136750) : ({ const Value t136749[] = {K_62684}; call(G.snowy3_1855, undefined, t136749, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_62687 = f126(K_62684, T4_62686, undefined);
{ double e_62688 = 0.0;
for (; (e_62688 < 3.0); (e_62688 = (e_62688 + 1.0))) {
{
double a2_62689 = ((-4.0) + (e_62688 * 2.1));
for (Walk t136752(listed({Value((-0.55)), Value(0.55)})); t136752.next();) { Value b_62690 = t136752.now();
(void)({ const Value t136753 = P14_62687; ({ const Value t136754[] = {add(Value(a2_62689), b_62690), Value(0.37), Value(0.36), null}; invoke(t136753, NM(231), SITE(93064), t136754, uint32_t(4)); }); });
}
(void)({ const Value t136755 = P14_62687; ({ const Value t136756[] = {listed({listed({listed({Value((a2_62689 - 0.55)), Value(0.37)}), listed({Value((a2_62689 - 0.15)), Value(0.85)}), listed({Value((a2_62689 + 0.38)), Value(0.85)}), listed({Value(a2_62689), Value(0.4)}), listed({Value((a2_62689 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_62689 + 0.55)), Value(0.37)}), listed({Value((a2_62689 + 0.36)), Value(1.02)}), listed({Value((a2_62689 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_62689), Value(0.4)}), listed({Value((a2_62689 - 0.22)), Value(1.0)})})}), ({ Value t136757 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t136757, e_62688); }), Value(1.3)}; invoke(t136755, NM(246), SITE(93065), t136756, uint32_t(3)); }); });
(void)({ const Value t136758[] = {K_62684, q2_62685, Value((a2_62689 + 0.1)), made(SHAPE(1598), {Value(1.0), Value(1.0), ({ Value t136759 = listed({TX(6540), TX(7381), TX(7362)}); element(t136759, e_62688); }), TX(72)}), Value(e_62688)}; call(G.one3_1856, undefined, t136758, uint32_t(5)); });
}
} }
(void)({ const Value t136760[] = {K_62684, q2_62685, Value(3.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(1.0), TX(7387)}), Value(5.0)}; call(G.one3_1856, undefined, t136760, uint32_t(5)); });
return undefined;
}
// pronghorn 63320
Value w10194(const Call& c) { (void)c;     Value K_63465 = c[0]; Value q2_63466 = c[1]; Value T4_63467 = c[2]; 
(void)({ const Value t138996 = K_63465; ({ const Value t138997[] = {q2_63466, TX(7464), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t138998 = T4_63467; ({ const Value t138999[] = {Value(1.0)}; invoke(t138998, NM(126), SITE(94442), t138999, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7465), TX(7466)}), listed({TX(7467), TX(7468)})})})}; invoke(t138996, NM(1446), SITE(94443), t138997, uint32_t(3)); }); });
return undefined;
}
// function 64288
Value w10290(const Call& c) { Globals& G = *now_; (void)c;   const Value l_63930 = c.fn->held_()[0]; const Value q2_63931 = c.fn->held_()[1]; const Value w_63932 = c.fn->held_()[2];  Value K2_63934 = c[0]; Value P15_63935 = c[1]; 
return ({ const Value t140000[] = {K2_63934, P15_63935, l_63930, ({ const Value t140001[] = {K2_63934, q2_63931}; call(G.hue2_1973, undefined, t140001, uint32_t(2)); }), w_63932}; call(G.lightLine_1974, undefined, t140000, uint32_t(5)); });
}
// share2 65284
Value w10352(const Call& c) { (void)c;     Value K_64122 = c[0]; Value k_64123 = c[1]; 
return Value(function(w10353, "", 1, {K_64122, k_64123}, 2));
}
// function 65926
Value w10406(const Call& c) { (void)c;     Value b_64388 = c[0]; 
return listed({listed({Value((-6.2)), b_64388}), listed({Value((-5.4)), b_64388})});
}
// fireview 66514
Value w10456(const Call& c) { Globals& G = *now_; (void)c;     Value K_64722 = c[0]; Value i_64723 = c[1]; Value T4_64724 = c[2]; 
Value P14_64725 = ({ const Value t141837[] = {K_64722, T4_64724, made(SHAPE(807), {({ const Value t141838 = K_64722; ({ const Value t141839[] = {Value(0.75), get(T4_64724, NM(235), SITE(96164))}; invoke(t141838, NM(30), SITE(96165), t141839, uint32_t(2)); }); })})}; call(G.kit3_2039, undefined, t141837, uint32_t(3)); });
(void)({ const Value t141840 = P14_64725; ({ const Value t141841[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t141842 = K_64722; ({ const Value t141843[] = {({ const Value t141844 = K_64722; ({ const Value t141845[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_64722, NM(280), SITE(96166)))))}; invoke(t141844, NM(234), SITE(96167), t141845, uint32_t(3)); }); }), Value(0.8)}; invoke(t141842, NM(281), SITE(96168), t141843, uint32_t(2)); }); }), Value(false)}; invoke(t141840, NM(245), SITE(96169), t141841, uint32_t(3)); }); });
{ double e_64726 = 0.0;
for (; (e_64726 < 12.0); (e_64726 = (e_64726 + 1.0))) {
{
double a2_64727 = ((-52.0) + (e_64726 * 9.4)); double b_64728 = (6.0 - (std::fabs(a2_64727) * 0.26));
if ((std::fabs(a2_64727) > 11.0)) {
(void)({ const Value t141847 = P14_64725; ({ const Value t141848[] = {Value(a2_64727), Value((b_64728 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t141849[] = {get(i_64723, NM(106), SITE(96170)), Value(e_64726)}; call(G.hash_224, undefined, t141849, uint32_t(2)); }))))), TX(105), Value(e_64726)}; invoke(t141847, NM(261), SITE(96171), t141848, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t141850 = P14_64725; ({ const Value t141851[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t141850, NM(256), SITE(96172), t141851, uint32_t(5)); }); });
(void)({ const Value t141852 = P14_64725; ({ const Value t141853[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t141852, NM(82), SITE(96173), t141853, uint32_t(5)); }); });
(void)({ const Value t141854 = P14_64725; ({ const Value t141855[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t141854, NM(82), SITE(96174), t141855, uint32_t(5)); }); });
(void)({ const Value t141856 = P14_64725; ({ const Value t141857[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_64723, NM(106), SITE(96175)), made(SHAPE(427), {Value(1.0)})}; invoke(t141856, NM(254), SITE(96176), t141857, uint32_t(10)); }); });
(void)({ const Value t141858 = P14_64725; ({ const Value t141859[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t141860 = P14_64725; ({ const Value t141861[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t141860, NM(249), SITE(96177), t141861, uint32_t(1)); }); })}; invoke(t141858, NM(245), SITE(96178), t141859, uint32_t(2)); }); });
(void)({ const Value t141862 = P14_64725; ({ const Value t141863[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_64725, NM(239), SITE(96179)), Value(0.9)}; invoke(t141862, NM(246), SITE(96180), t141863, uint32_t(3)); }); });
return undefined;
}
// function 66553
Value w10460(const Call& c) { (void)c;   const Value a2_64740 = c.fn->held_()[0];  Value e_64741 = c[0]; 
return listed({listed({Value((num(a2_64740) - (0.6 * std::cos((num(e_64741) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_64741) * 1.047)))))}), listed({add(a2_64740, Value((0.6 * std::cos((num(e_64741) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_64741) * 1.047)))))})});
}
// bouldering 67382
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_65300 = c[0]; Value q2_65301 = c[1]; Value T4_65302 = c[2]; 
Value P14_65303 = f126(K_65300, T4_65302, undefined);
(void)({ const Value t143386[] = {P14_65303, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_65301, NM(110), SITE(97136))}; call(G.rockOf_2076, undefined, t143386, uint32_t(6)); });
(void)({ const Value t143387 = P14_65303; ({ const Value t143388[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t143387, NM(82), SITE(97137), t143388, uint32_t(5)); }); });
double u_65304 = (0.5 - (0.5 * std::cos(num(({ double t143389 = (num(get(K_65300, NM(123), SITE(97138))) * 0.25); add(Value(t143389), get(q2_65301, NM(110), SITE(97139))); }))))); double b_65305 = (0.4 + (2.0 * u_65304));
(void)({ const Value t143390[] = {K_65300, get(q2_65301, NM(108), SITE(97140)), ({ const Value t143391 = P14_65303; ({ const Value t143392[] = {Value(((-2.9) + (0.1 * std::fabs((b_65305 - 1.2)))))}; invoke(t143391, NM(83), SITE(97141), t143392, uint32_t(1)); }); }), ({ const Value t143393 = P14_65303; ({ const Value t143394[] = {Value((b_65305 - 0.2))}; invoke(t143393, NM(241), SITE(97142), t143394, uint32_t(1)); }); }), Value(((num(get(q2_65301, NM(110), SITE(97143))) * 3.0) + 7.0)), made(SHAPE(1657), {Value(1.0), TX(7790), TX(7791), made(SHAPE(1374), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_65300, NM(123), SITE(97144))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2066, undefined, t143390, uint32_t(6)); });
(void)({ const Value t143395[] = {K_65300, q2_65301, Value((-4.6)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.one4_2065, undefined, t143395, uint32_t(4)); });
(void)({ const Value t143396[] = {K_65300, q2_65301, Value(3.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143396, uint32_t(5)); });
return undefined;
}
// oldadit 68112
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value K_65734 = c[0]; Value q2_65735 = c[1]; Value T4_65736 = c[2]; 
Value P14_65737 = f126(K_65734, T4_65736, undefined);
(void)({ const Value t144436 = P14_65737; ({ const Value t144437[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t144438 = K_65734; ({ const Value t144439[] = {({ const Value t144440 = get(K_65734, NM(171), SITE(97762)); ({ const Value t144441[] = {({ const Value t144446 = ({ Value t144443; t144443 = ({ const Value t144445 = ({ Value t144444 = get(K_65734, NM(372), SITE(97763)); element(t144444, get(get(K_65734, NM(120), SITE(97764)), NM(376), SITE(97765))); }); if (t144445.none()) goto L144442; get(t144445, NM(339), SITE(97766)); }); L144442: t144443; }); truthy(t144446) ? t144446 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t144440, NM(267), SITE(97767), t144441, uint32_t(1)); }); }), Value(0.3)}; invoke(t144438, NM(281), SITE(97768), t144439, uint32_t(2)); }); })}; invoke(t144436, NM(245), SITE(97769), t144437, uint32_t(2)); }); });
(void)({ const Value t144447 = P14_65737; ({ const Value t144448[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t144447, NM(245), SITE(97770), t144448, uint32_t(2)); }); });
(void)({ const Value t144449 = P14_65737; ({ const Value t144450[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65736, NM(235), SITE(97771))))))}; invoke(t144449, NM(246), SITE(97772), t144450, uint32_t(3)); }); });
(void)({ const Value t144451 = P14_65737; ({ const Value t144452[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_65736, NM(235), SITE(97773))))))}; invoke(t144451, NM(246), SITE(97774), t144452, uint32_t(3)); }); });
(void)({ const Value t144453[] = {P14_65737, TX(7863), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2071, undefined, t144453, uint32_t(6)); });
(void)({ const Value t144454 = P14_65737; ({ const Value t144455[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t144454, NM(245), SITE(97775), t144455, uint32_t(2)); }); });
if (((less(({ const Value t144456 = T4_65736; ({ const Value t144457[] = {Value(3.0)}; invoke(t144456, NM(126), SITE(97776), t144457, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_65734, NM(171), SITE(97777)), NM(352), SITE(97778)), Value(2.0), 0)) && less(get(get(K_65734, NM(171), SITE(97779)), NM(352), SITE(97780)), Value((-7.0)), 1))) {
{ double e_65738 = 0.0;
for (; (e_65738 < 5.0); (e_65738 = (e_65738 + 1.0))) {
{
double t_65739 = ({ double t144459 = (num(get(K_65734, NM(123), SITE(97781))) * 1.4); (t144459 + (e_65738 * 1.3)); }); double a2_65740 = (2.6 * std::sin(((t_65739 * 0.7) + e_65738))); double b_65741 = ((3.0 + (1.6 * std::sin(t_65739))) + (e_65738 * 0.5)); double f3_65742 = (0.2 * std::sin(({ double t144460 = (num(get(K_65734, NM(123), SITE(97782))) * 16.0); (t144460 + e_65738); })));
(void)({ const Value t144461 = P14_65737; ({ const Value t144462[] = {listed({listed({Value((a2_65740 - 0.32)), Value((b_65741 + f3_65742))}), listed({Value(a2_65740), Value(b_65741)}), listed({Value((a2_65740 + 0.32)), Value((b_65741 + f3_65742))}), listed({Value(a2_65740), Value((b_65741 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t144461, NM(245), SITE(97783), t144462, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// balewagon 68196
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value K_65792 = c[0]; Value q2_65793 = c[1]; Value T4_65794 = c[2]; 
Value g_65795 = ({ const Value t144565[] = {K_65792, Value(120.0), Value(2.4), Value((num(({ const Value t144566 = T4_65794; ({ const Value t144567[] = {Value(1.0)}; invoke(t144566, NM(126), SITE(97847), t144567, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144565, uint32_t(4)); }); Value d_65796 = ({ const Value t144568 = get(g_65795, NM(114), SITE(97848)); truthy(t144568) ? t144568 : Value(1.0); }); Value X_65797 = ({ Value t144569 = get(q2_65793, NM(77), SITE(97849)); add(t144569, get(g_65795, NM(7), SITE(97850))); }); const Value t144572 = listOf(({ const Value t144570 = T4_65794; ({ const Value t144571[] = {Value((num(X_65797) - (6.6 * num(d_65796))))}; invoke(t144570, NM(53), SITE(97851), t144571, uint32_t(1)); }); })); Value x_65798 = element(t144572, 0.0); Value y_65799 = element(t144572, 1.0); Value P14_65800 = ({ Value t144574 = ({ Obj* t144573 = object(3); copyInto(t144573, T4_65794); t144573->put(NM(7), x_65798); t144573->put(NM(8), y_65799); Value{t144573}; }); f126(K_65792, t144574, made(SHAPE(183), {d_65796})); });
(void)({ const Value t144575 = K_65792; ({ const Value t144576[] = {made(SHAPE(394), {TX(1798), X_65797, d_65796, Value(2.4), Value(5.0), TX(1802), get(g_65795, NM(7), SITE(97852))}), get(q2_65793, NM(108), SITE(97853)), Value(function(w10646, "", 1, {K_65792, q2_65793}, 2))}; invoke(t144575, NM(1475), SITE(97854), t144576, uint32_t(3)); }); });
(void)({ const Value t144577 = P14_65800; ({ const Value t144578[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t144577, NM(82), SITE(97855), t144578, uint32_t(5)); }); });
(void)({ const Value t144579 = P14_65800; ({ const Value t144580[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_65800, NM(239), SITE(97856)), Value(1.4)}; invoke(t144579, NM(246), SITE(97857), t144580, uint32_t(3)); }); });
for (Walk t144581(listed({Value((-2.2)), Value(1.8)})); t144581.next();) { Value a2_65802 = t144581.now();
(void)({ const Value t144582 = P14_65800; ({ const Value t144583[] = {a2_65802, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t144582, NM(231), SITE(97858), t144583, uint32_t(4)); }); });
}
{ double r_65803 = 0.0;
for (; (r_65803 < 3.0); (r_65803 = (r_65803 + 1.0))) {
{ double e_65804 = 0.0;
for (; (e_65804 < 5.0); (e_65804 = (e_65804 + 1.0))) {
(void)({ const Value t144586 = P14_65800; ({ const Value t144587[] = {Value(((-3.2) + (e_65804 * 1.28))), Value((1.0 + (r_65803 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t144588 = r_65803; (t144588 + e_65804); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t144586, NM(82), SITE(97859), t144587, uint32_t(5)); }); });
} }
} }
return undefined;
}
// blackpyramid 68462
Value w10685(const Call& c) { Globals& G = *now_; (void)c;     Value K_66004 = c[0]; Value i_66005 = c[1]; Value T4_66006 = c[2]; 
Value P14_66007 = ({ const Value t145035[] = {K_66004, T4_66006}; call(G.kit4_2081, undefined, t145035, uint32_t(2)); }); double H6_66008 = 107.0; double W8_66009 = 98.0; Value c2_66010 = get(K_66004, NM(128), SITE(98161)); Value d_66011 = get(get(K_66004, NM(171), SITE(98162)), NM(203), SITE(98163)); Value L3_66012 = get(K_66004, NM(171), SITE(98164)); double sun_66013 = ({ Value t145037 = ({ const Value t145036[] = {K_66004}; call(G.sunSide_1915, undefined, t145036, uint32_t(1)); }); (num(t145037) * num(get(P14_66007, NM(114), SITE(98165)))); });
if (less(d_66011, Value(0.1), 1)) {
{
Value g_66016 = ({ const Value t145038 = c2_66010; ({ const Value t145039[] = {Value(0.0), ({ const Value t145040 = P14_66007; ({ const Value t145041[] = {Value(H6_66008)}; invoke(t145040, NM(241), SITE(98166), t145041, uint32_t(1)); }); }), Value(0.0), ({ const Value t145042 = P14_66007; ({ const Value t145043[] = {Value((H6_66008 + 420.0))}; invoke(t145042, NM(241), SITE(98167), t145043, uint32_t(1)); }); })}; invoke(t145038, NM(265), SITE(98168), t145039, uint32_t(4)); }); });
(void)({ const Value t145044 = g_66016; ({ const Value t145045[] = {Value(0.0), ({ const Value t145046 = K_66004; ({ const Value t145047[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_66011)))}; invoke(t145046, NM(233), SITE(98169), t145047, uint32_t(2)); }); })}; invoke(t145044, NM(43), SITE(98170), t145045, uint32_t(2)); }); });
(void)({ const Value t145048 = g_66016; ({ const Value t145049[] = {Value(0.35), ({ const Value t145050 = K_66004; ({ const Value t145051[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_66011)))}; invoke(t145050, NM(233), SITE(98171), t145051, uint32_t(2)); }); })}; invoke(t145048, NM(43), SITE(98172), t145049, uint32_t(2)); }); });
(void)({ const Value t145052 = g_66016; ({ const Value t145053[] = {Value(1.0), ({ const Value t145054 = K_66004; ({ const Value t145055[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t145054, NM(233), SITE(98173), t145055, uint32_t(2)); }); })}; invoke(t145052, NM(43), SITE(98174), t145053, uint32_t(2)); }); });
for (Walk t145056(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t145056.next();) { const Value t145057 = listOf(t145056.now()); Value w0_66017 = element(t145057, 0.0); Value w1_66018 = element(t145057, 1.0);
{
(void)({ const Value t145058 = P14_66007; ({ const Value t145059[] = {listed({listed({Value((-num(w0_66017))), Value((H6_66008 - 1.0))}), listed({Value((-num(w1_66018))), Value((H6_66008 + 420.0))}), listed({w1_66018, Value((H6_66008 + 420.0))}), listed({w0_66017, Value((H6_66008 - 1.0))})})}; invoke(t145058, NM(244), SITE(98175), t145059, uint32_t(1)); }); });
(void)({ const Value t145060 = g_66016; set(c2_66010, NM(25), t145060, SITE(98176)); t145060; });
(void)({ const double t145061 = (less(w0_66017, Value(1.0), 1) ? 0.4 : 1.0); set(c2_66010, NM(45), Value(t145061), SITE(98177)); t145061; });
(void)({ const Value t145062 = c2_66010; invoke(t145062, NM(161), SITE(98178), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145063 = 1.0; set(c2_66010, NM(45), Value(t145063), SITE(98179)); t145063; });
}
}
(void)({ const Value t145064 = P14_66007; ({ const Value t145065[] = {listed({listed({Value((-W8_66009)), Value((-30.0))}), listed({Value((-W8_66009)), Value(0.0)}), listed({Value(0.0), Value(H6_66008)}), listed({Value(W8_66009), Value(0.0)}), listed({Value(W8_66009), Value((-30.0))})}), ({ const Value t145066 = K_66004; ({ const Value t145067[] = {({ const Value t145068 = K_66004; ({ const Value t145069[] = {({ const Value t145070 = K_66004; ({ const Value t145071[] = {get(i_66005, NM(108), SITE(98180)), ({ const Value t145072 = L3_66012; ({ const Value t145073[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t145072, NM(267), SITE(98181), t145073, uint32_t(1)); }); })}; invoke(t145070, NM(284), SITE(98182), t145071, uint32_t(2)); }); }), get(L3_66012, NM(274), SITE(98183)), Value(0.16)}; invoke(t145068, NM(234), SITE(98184), t145069, uint32_t(3)); }); })}; invoke(t145066, NM(233), SITE(98185), t145067, uint32_t(1)); }); })}; invoke(t145064, NM(245), SITE(98186), t145065, uint32_t(2)); }); });
(void)({ const Value t145074 = P14_66007; ({ const Value t145075[] = {((sun_66013 > 0.0) ? listed({listed({Value(0.0), Value(H6_66008)}), listed({Value((-W8_66009)), Value(0.0)}), listed({Value(((-W8_66009) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_66008)}), listed({Value(W8_66009), Value(0.0)}), listed({Value((W8_66009 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t145074, NM(250), SITE(98187), t145075, uint32_t(2)); }); });
(void)({ const Value t145076 = P14_66007; ({ const Value t145077[] = {listed({listed({Value(0.0), Value(H6_66008)}), listed({Value((sun_66013 * W8_66009)), Value(0.0)}), listed({Value(((sun_66013 * W8_66009) * 0.72)), Value(0.0)})})}; invoke(t145076, NM(244), SITE(98188), t145077, uint32_t(1)); }); });
(void)({ const Value t145082 = ({ const Value t145078 = K_66004; ({ const Value t145079[] = {({ const Value t145080 = K_66004; ({ const Value t145081[] = {get(L3_66012, NM(274), SITE(98189)), G.WHITE2_391, Value(0.5)}; invoke(t145080, NM(234), SITE(98190), t145081, uint32_t(3)); }); }), Value((0.16 * num(get(L3_66012, NM(263), SITE(98191)))))}; invoke(t145078, NM(233), SITE(98192), t145079, uint32_t(2)); }); }); set(c2_66010, NM(25), t145082, SITE(98193)); t145082; });
(void)({ const Value t145083 = c2_66010; invoke(t145083, NM(161), SITE(98194), nullptr, uint32_t(0)); });
Value l_66014 = Value(array());
{ double y_66019 = 5.0;
for (; (y_66019 < (H6_66008 - 4.0)); (void)(y_66019 = (y_66019 + 7.0))) {
(void)({ const Value t145085 = l_66014; ({ const Value t145086[] = {listed({listed({Value(((-W8_66009) * (1.0 - (y_66019 / H6_66008)))), Value(y_66019)}), listed({Value((W8_66009 * (1.0 - (y_66019 / H6_66008)))), Value(y_66019)})})}; invoke(t145085, NM(2), SITE(98195), t145086, uint32_t(1)); }); });
} }
{ double e_66020 = (-5.0);
for (; (e_66020 <= 5.0); (e_66020 = (e_66020 + 1.0))) {
(void)({ const Value t145088 = l_66014; ({ const Value t145089[] = {listed({listed({Value(((e_66020 * W8_66009) / 5.5)), Value(0.0)}), listed({Value((((e_66020 * W8_66009) / 5.5) * 0.12)), Value((H6_66008 * 0.88))})})}; invoke(t145088, NM(2), SITE(98196), t145089, uint32_t(1)); }); });
} }
(void)({ const Value t145090 = P14_66007; ({ const Value t145091[] = {l_66014, ({ const Value t145092 = K_66004; ({ const Value t145093[] = {({ const Value t145094 = K_66004; ({ const Value t145095[] = {get(L3_66012, NM(274), SITE(98197)), G.BLACK2_393, Value(0.3)}; invoke(t145094, NM(234), SITE(98198), t145095, uint32_t(3)); }); }), Value(0.3)}; invoke(t145092, NM(233), SITE(98199), t145093, uint32_t(2)); }); }), Value(0.7)}; invoke(t145090, NM(246), SITE(98200), t145091, uint32_t(3)); }); });
if (less(d_66011, Value(0.02), 1)) {
{
{ double f3_66022 = 0.0;
for (; (f3_66022 < 13.0); (f3_66022 = (f3_66022 + 1.0))) {
{
double y_66023 = (5.0 + (f3_66022 * 7.0)); double w_66024 = ((W8_66009 * (1.0 - (y_66023 / H6_66008))) - 4.0); double n3_66025 = std::floor((w_66024 / 5.0));
{ double e_66026 = (-n3_66025);
for (; (e_66026 <= n3_66025); (e_66026 = (e_66026 + 1.0))) {
{
Value h4_66027 = ({ const Value t145098[] = {get(i_66005, NM(106), SITE(98201)), Value(f3_66022), Value(e_66026)}; call(G.hash_224, undefined, t145098, uint32_t(3)); });
if (less(h4_66027, Value(0.3), 0)) {
(void)({ const Value t145099 = P14_66007; ({ const Value t145100[] = {Value(((e_66026 * 5.0) + 1.2)), Value((y_66023 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_66007, NM(235), SITE(98202)))))), G.WARM4_392, Value(0.75), ({ const Value t145101[] = {Value(f3_66022), Value(e_66026)}; call(G.hash_224, undefined, t145101, uint32_t(2)); })}; invoke(t145099, NM(257), SITE(98203), t145100, uint32_t(6)); }); });
}
}
} }
}
} }
double u_66021 = Jmod((num(get(K_66004, NM(123), SITE(98204))) * 0.35), 1.0);
for (Walk t145102(listed({Value((-1.0)), Value(1.0)})); t145102.next();) { Value s2_66028 = t145102.now();
{
(void)({ const Value t145103[] = {K_66004, P14_66007, listed({listed({listed({Value((num(s2_66028) * W8_66009)), Value(0.0)}), listed({Value(0.0), Value(H6_66008)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1891, undefined, t145103, uint32_t(5)); });
{ double e_66029 = 0.0;
for (; (e_66029 < 9.0); (e_66029 = (e_66029 + 1.0))) {
{
double v_66030 = ((e_66029 + u_66021) / 9.0);
(void)({ const Value t145105 = P14_66007; ({ const Value t145106[] = {Value(((num(s2_66028) * W8_66009) * (1.0 - v_66030))), Value((H6_66008 * v_66030)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t145105, NM(257), SITE(98205), t145106, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t145107 = P14_66007; ({ const Value t145108[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t145107, NM(245), SITE(98206), t145108, uint32_t(2)); }); });
(void)({ const Value t145109 = P14_66007; ({ const Value t145110[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t145109, NM(250), SITE(98207), t145110, uint32_t(2)); }); });
{ double e_66031 = 0.0;
for (; (e_66031 < 7.0); (e_66031 = (e_66031 + 1.0))) {
(void)({ const Value t145112 = P14_66007; ({ const Value t145113[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_66031 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_66031 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t145112, NM(246), SITE(98208), t145113, uint32_t(3)); }); });
} }
(void)({ const Value t145114[] = {K_66004, P14_66007, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2086, undefined, t145114, uint32_t(5)); });
Value S37_66015 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t145115 = P14_66007; ({ const Value t145116[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_66015}; invoke(t145115, NM(245), SITE(98209), t145116, uint32_t(2)); }); });
(void)({ const Value t145117 = P14_66007; ({ const Value t145118[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_66015}; invoke(t145117, NM(245), SITE(98210), t145118, uint32_t(2)); }); });
(void)({ const Value t145119 = P14_66007; ({ const Value t145120[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t145119, NM(245), SITE(98211), t145120, uint32_t(2)); }); });
(void)({ const Value t145121 = P14_66007; ({ const Value t145122[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_66015}; invoke(t145121, NM(245), SITE(98212), t145122, uint32_t(2)); }); });
(void)({ const Value t145123 = P14_66007; ({ const Value t145124[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t145123, NM(246), SITE(98213), t145124, uint32_t(3)); }); });
{ double e_66032 = 0.0;
for (; (e_66032 < 4.0); (e_66032 = (e_66032 + 1.0))) {
(void)({ const Value t145126 = P14_66007; ({ const Value t145127[] = {listed({listed({listed({Value((29.0 + e_66032)), Value((28.0 - (e_66032 * 2.4)))}), listed({Value((31.4 + (e_66032 * 0.6))), Value((17.0 + e_66032))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t145126, NM(246), SITE(98214), t145127, uint32_t(3)); }); });
} }
(void)({ const Value t145128 = P14_66007; ({ const Value t145129[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t145128, NM(250), SITE(98215), t145129, uint32_t(2)); }); });
(void)({ const Value t145130[] = {K_66004, P14_66007, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2086, undefined, t145130, uint32_t(5)); });
(void)({ const Value t145131 = P14_66007; ({ const Value t145132[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t145131, NM(82), SITE(98216), t145132, uint32_t(5)); }); });
(void)({ const Value t145133 = P14_66007; ({ const Value t145134[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_66005, NM(106), SITE(98217)), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145133, NM(254), SITE(98218), t145134, uint32_t(10)); }); });
for (Walk t145135(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t145135.next();) { Value a2_66033 = t145135.now();
(void)({ const Value t145136[] = {P14_66007, a2_66033, Value(0.0), Value((12.0 + double(i32(num(a2_66033)) & i32(3.0)))), Value(double(i32(num(a2_66033)) & i32(15.0)))}; call(G.palm_1770, undefined, t145136, uint32_t(5)); });
}
return undefined;
}
// shirtOf 70225
Value w10832(const Call& c) { Globals& G = *now_; (void)c;     Value K_66759 = c[0]; Value i_66760 = c[1]; 
return ({ Value t146657 = G.CLOTH3_2160; element(t146657, double(i32((num(({ const Value t146656[] = {i_66760, Value(501.0)}; call(G.hash_224, undefined, t146656, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// X 70961
double f10952(double e_67357, double n3_67349, Value T4_67348) { 
return (((e_67357 - ((n3_67349 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t148157 = T4_67348; ({ const Value t148158[] = {Value((20.0 + e_67357))}; invoke(t148157, NM(126), SITE(99944), t148158, uint32_t(1)); }); }))));
}
// school 71011
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value K_67380 = c[0]; Value i_67381 = c[1]; Value T4_67382 = c[2]; 
if (!truthy(({ const Value t148230[] = {K_67380, i_67381, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t148230, uint32_t(4)); }))) {
return undefined;
}
Value P14_67383 = ({ const Value t148231[] = {K_67380, i_67381, T4_67382}; call(G.at5_2178, undefined, t148231, uint32_t(3)); }); Value wall4_67384 = element(G.STRONG_2149, 7.0); double lit6_67385 = (num(({ const Value t148232[] = {K_67380}; call(G.lampOn2_2176, undefined, t148232, uint32_t(1)); })) * 0.3);
for (Walk t148233(listed({Value((-22.0)), Value(2.0)})); t148233.next();) { Value x_67386 = t148233.now();
{
(void)({ const Value t148234[] = {K_67380, P14_67383, get(T4_67382, NM(240), SITE(100002)), add(get(i_67381, NM(106), SITE(100003)), x_67386), made(SHAPE(1749), {x_67386, Value(19.0), Value(3.0), wall4_67384, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_67385), Value(true)})}; call(G.tinhouse_6236, undefined, t148234, uint32_t(5)); });
(void)({ const Value t148235 = P14_67383; ({ const Value t148236[] = {x_67386, Value(0.0), Value(19.0), Value(0.9), ({ const Value t148237 = T4_67382; ({ const Value t148238[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t148237, NM(240), SITE(100004), t148238, uint32_t(1)); }); }), Value(false)}; invoke(t148235, NM(82), SITE(100005), t148236, uint32_t(6)); }); });
}
}
(void)({ const Value t148239 = P14_67383; ({ const Value t148240[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_67382, NM(48), SITE(100006)), Value(1.2)}; invoke(t148239, NM(246), SITE(100007), t148240, uint32_t(3)); }); });
{
double w_67387 = (num(get(K_67380, NM(123), SITE(100008))) * 3.0); Value l_67388 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_67389 = 0.0;
for (; (e_67389 <= 6.0); (e_67389 = (e_67389 + 1.0))) {
(void)({ const Value t148242 = l_67388; ({ const Value t148243[] = {listed({Value((24.0 + (e_67389 * 0.45))), Value((7.8 + (0.16 * std::sin((w_67387 - e_67389)))))})}; invoke(t148242, NM(2), SITE(100009), t148243, uint32_t(1)); }); });
} }
{ double e_67390 = 6.0;
for (; (e_67390 >= 0.0); (e_67390 = (e_67390 - 1.0))) {
(void)({ const Value t148245 = l_67388; ({ const Value t148246[] = {listed({Value((24.0 + (e_67390 * 0.45))), Value((6.4 + (0.16 * std::sin((w_67387 - e_67390)))))})}; invoke(t148245, NM(2), SITE(100010), t148246, uint32_t(1)); }); });
} }
(void)({ const Value t148247 = P14_67383; ({ const Value t148248[] = {l_67388, ({ const Value t148249 = T4_67382; ({ const Value t148250[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t148249, NM(240), SITE(100011), t148250, uint32_t(1)); }); })}; invoke(t148247, NM(245), SITE(100012), t148248, uint32_t(2)); }); });
}
if (less(({ const Value t148251 = T4_67382; ({ const Value t148252[] = {Value(2.0)}; invoke(t148251, NM(126), SITE(100013), t148252, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t148253 = P14_67383; ({ const Value t148254[] = {TX(7991), Value(11.5), Value(3.2), Value(1.05), ({ const Value t148255 = K_67380; ({ const Value t148256[] = {G.WHITE10_2146, Value(0.85)}; invoke(t148255, NM(233), SITE(100014), t148256, uint32_t(2)); }); })}; invoke(t148253, NM(37), SITE(100015), t148254, uint32_t(5)); }); });
}
(void)f2600(K_67380, P14_67383, get(T4_67382, NM(240), SITE(100016)), (-25.0), 0.8);
(void)({ double t148257 = (num(get(i_67381, NM(77), SITE(100017))) - 1.4); double t148258 = (num(get(i_67381, NM(108), SITE(100018))) - 3.0); Value t148259 = get(i_67381, NM(106), SITE(100019)); f2606(K_67380, TX(1978), Value(t148257), Value(t148258), Value(7.0), t148259, get(T4_67382, NM(240), SITE(100020)), undefined, undefined); });
(void)({ const Value t148260[] = {K_67380, ({ const Value t148261[] = {K_67380, get(i_67381, NM(106), SITE(100021)), Value(1.4)}; call(G.day10_2141, undefined, t148261, uint32_t(3)); }), Value(function(w10962, "", 0, {K_67380, i_67381}, 2))}; call(G.show_2143, undefined, t148260, uint32_t(3)); });
return undefined;
}
// plain3 75474
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value X_69503 = c[0]; Value z_69504 = c[1]; Value base10_69505 = c[2]; Value k_69506 = c[3]; Value sd_69507 = c[4]; 
double n3_69508 = ({ double t154330 = (num(({ const Value t154328[] = {sd_69507, k_69506, Value((num(X_69503) / ((num(z_69504) * 0.4) + 220.0)))}; call(G.noise_225, undefined, t154328, uint32_t(3)); })) * 0.7); (t154330 + (num(({ const Value t154329[] = {sd_69507, add(k_69506, Value(40.0)), Value((num(X_69503) / ((num(z_69504) * 0.14) + 60.0)))}; call(G.noise_225, undefined, t154329, uint32_t(3)); })) * 0.3)); }); double r_69509 = (1.06 - Jhypot(num(({ const Value t154331[] = {sd_69507, add(k_69506, Value(100.0)), Value((num(X_69503) / ((num(z_69504) * 0.3) + 800.0)))}; call(G.noise_225, undefined, t154331, uint32_t(3)); })), 0.16));
return Value(({ double t154332 = ((num(base10_69505) - 0.8) + ((Jmin(num(z_69504), 900.0) * 0.004) * n3_69508)); (t154332 + (less(z_69504, Value(5000.0), 0) ? 0.0 : ((less(z_69504, Value(9000.0), 0) ? 90.0 : (less(z_69504, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_69509) * r_69509)) + (0.3 * n3_69508))))); }));
}
// roof4 76269
Value f11342(double a2_69692, double w_69693, double y_69694, double h4_69695, Value P14_69682, Value green4_69685, Value T4_69681) { 
(void)({ const Value t154944 = P14_69682; ({ const Value t154945[] = {listed({listed({Value((a2_69692 - w_69693)), Value((y_69694 + 0.5))}), listed({Value((a2_69692 - (w_69693 * 0.9))), Value(y_69694), Value((a2_69692 - (w_69693 * 0.74))), Value((y_69694 + h4_69695))}), listed({Value((a2_69692 + (w_69693 * 0.74))), Value((y_69694 + h4_69695))}), listed({Value((a2_69692 + (w_69693 * 0.9))), Value(y_69694), Value((a2_69692 + w_69693)), Value((y_69694 + 0.5))}), listed({Value((a2_69692 + (w_69693 * 0.88))), Value((y_69694 - 0.3))}), listed({Value((a2_69692 - (w_69693 * 0.88))), Value((y_69694 - 0.3))})}), green4_69685}; invoke(t154944, NM(481), SITE(104344), t154945, uint32_t(2)); }); });
for (Walk t154946(listed({Value((-1.0)), Value(1.0)})); t154946.next();) { Value d_69696 = t154946.now();
(void)({ const Value t154947 = P14_69682; ({ const Value t154948[] = {listed({listed({Value((a2_69692 + ((num(d_69696) * w_69693) * 0.7))), Value((y_69694 + h4_69695))}), listed({Value((a2_69692 + ((num(d_69696) * w_69693) * 0.5))), Value(((y_69694 + h4_69695) + 1.2)), Value((a2_69692 + ((num(d_69696) * w_69693) * 0.3))), Value(((y_69694 + h4_69695) + 0.5))}), listed({Value((a2_69692 + ((num(d_69696) * w_69693) * 0.16))), Value((y_69694 + h4_69695)), Value((a2_69692 + ((num(d_69696) * w_69693) * 0.1))), Value(((y_69694 + h4_69695) + 0.7))})}), null, ({ const Value t154949 = T4_69681; ({ const Value t154950[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t154949, NM(240), SITE(104345), t154950, uint32_t(1)); }); })}; invoke(t154947, NM(481), SITE(104346), t154948, uint32_t(3)); }); });
}
(void)({ const Value t154951 = P14_69682; ({ const Value t154952[] = {Value(a2_69692), Value(((y_69694 + h4_69695) + 0.7)), Value(0.32), ({ const Value t154953 = T4_69681; ({ const Value t154954[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t154953, NM(240), SITE(104347), t154954, uint32_t(1)); }); })}; invoke(t154951, NM(231), SITE(104348), t154952, uint32_t(4)); }); });
return undefined;
}
// posthall 76286
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69699 = c[0]; Value i_69700 = c[1]; Value T4_69701 = c[2]; 
Value P14_69702 = ({ const Value t154955[] = {K_69699, i_69700, T4_69701}; call(G.PT_2311, undefined, t154955, uint32_t(3)); }); const Value t154956 = T4_69701; needObject(t154956); Value r_69703 = get(t154956, NM(126), SITE(104349)); Value wall4_69704 = ({ const Value t154957 = T4_69701; ({ const Value t154958[] = {({ Value t154960 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t154960, double(i32((num(({ const Value t154959[] = {Value(1.0)}; call(r_69703, undefined, t154959, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154957, NM(240), SITE(104350), t154958, uint32_t(1)); }); }); Value pale2_69705 = ({ const Value t154961 = T4_69701; ({ const Value t154962[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t154961, NM(240), SITE(104351), t154962, uint32_t(1)); }); }); Value roof4_69706 = ({ const Value t154963 = T4_69701; ({ const Value t154964[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t154963, NM(240), SITE(104352), t154964, uint32_t(1)); }); }); Value sh3_69707 = ({ const Value t154965 = T4_69701; ({ const Value t154966[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t154965, NM(240), SITE(104353), t154966, uint32_t(1)); }); });
(void)({ const Value t154967 = P14_69702; ({ const Value t154968[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t154969 = T4_69701; ({ const Value t154970[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t154969, NM(240), SITE(104354), t154970, uint32_t(1)); }); })}; invoke(t154967, NM(82), SITE(104355), t154968, uint32_t(5)); }); });
(void)({ const Value t154971 = P14_69702; ({ const Value t154972[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_69704}; invoke(t154971, NM(82), SITE(104356), t154972, uint32_t(5)); }); });
(void)({ const Value t154973 = P14_69702; ({ const Value t154974[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_69704}; invoke(t154973, NM(82), SITE(104357), t154974, uint32_t(5)); }); });
(void)({ const Value t154975 = P14_69702; ({ const Value t154976[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_69706}; invoke(t154975, NM(245), SITE(104358), t154976, uint32_t(2)); }); });
(void)({ const Value t154977 = P14_69702; ({ const Value t154978[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_69706}; invoke(t154977, NM(245), SITE(104359), t154978, uint32_t(2)); }); });
(void)({ const Value t154979 = P14_69702; ({ const Value t154980[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_69704}; invoke(t154979, NM(481), SITE(104360), t154980, uint32_t(2)); }); });
(void)({ const Value t154981 = P14_69702; ({ const Value t154982[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_69705}; invoke(t154981, NM(82), SITE(104361), t154982, uint32_t(5)); }); });
(void)({ const Value t154983 = P14_69702; ({ const Value t154984[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_69705, Value(false)}; invoke(t154983, NM(82), SITE(104362), t154984, uint32_t(6)); }); });

for (Walk t154985(listed({Value((-1.0)), Value(1.0)})); t154985.next();) { Value d_69715 = t154985.now();
{ double e_69716 = 0.0;
for (; (e_69716 < 5.0); (e_69716 = (e_69716 + 1.0))) {
{
(void)({ double t154989 = (num(d_69715) * (8.0 + (e_69716 * 3.0))); f11344(t154989, 1.6, 0.85, 2.6, ({ const Value t154987[] = {Value(({ double t154988 = (10.0 + e_69716); (t154988 + (less(d_69715, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69703, undefined, t154987, uint32_t(1)); }), P14_69702, K_69699, sh3_69707, pale2_69705); });
(void)({ double t154992 = (num(d_69715) * (8.0 + (e_69716 * 3.0))); f11344(t154992, 5.5, 0.85, 2.7, ({ const Value t154990[] = {Value(({ double t154991 = (20.0 + e_69716); (t154991 + (less(d_69715, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69703, undefined, t154990, uint32_t(1)); }), P14_69702, K_69699, sh3_69707, pale2_69705); });
}
} }
}
(void)({ const Value t154993 = P14_69702; ({ const Value t154994[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t154995 = K_69699; ({ const Value t154996[] = {({ const Value t154997 = K_69699; ({ const Value t154998[] = {({ const Value t154999 = get(K_69699, NM(171), SITE(104363)); ({ const Value t155000[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t154999, NM(267), SITE(104364), t155000, uint32_t(1)); }); }), G.WARM13_2306, Value((0.7 * num(get(get(K_69699, NM(171), SITE(104365)), NM(203), SITE(104366)))))}; invoke(t154997, NM(234), SITE(104367), t154998, uint32_t(3)); }); })}; invoke(t154995, NM(233), SITE(104368), t154996, uint32_t(1)); }); })}; invoke(t154993, NM(481), SITE(104369), t154994, uint32_t(2)); }); });
(void)f11344((-3.8), 6.0, 0.8, 2.8, ({ const Value t155001[] = {Value(31.0)}; call(r_69703, undefined, t155001, uint32_t(1)); }), P14_69702, K_69699, sh3_69707, pale2_69705);
(void)f11344(3.8, 6.0, 0.8, 2.8, ({ const Value t155002[] = {Value(32.0)}; call(r_69703, undefined, t155002, uint32_t(1)); }), P14_69702, K_69699, sh3_69707, pale2_69705);
(void)({ const Value t155003 = P14_69702; ({ const Value t155004[] = {Value(0.0), Value(9.3), Value(1.25), pale2_69705}; invoke(t155003, NM(231), SITE(104370), t155004, uint32_t(4)); }); });
double h4_69709 = Jmod(num(get(get(K_69699, NM(121), SITE(104371)), NM(122), SITE(104372))), 12.0);
(void)({ const Value t155005 = P14_69702; ({ const Value t155006[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_69709 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_69709 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_69709, 1.0) * G.TAU40_2304)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_69709, 1.0) * G.TAU40_2304)) * 0.95)))})})}), get(T4_69701, NM(48), SITE(104373)), Value(1.1)}; invoke(t155005, NM(246), SITE(104374), t155006, uint32_t(3)); }); });
(void)({ const Value t155007[] = {K_69699, P14_69702, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t155008 = T4_69701; ({ const Value t155009[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155008, NM(240), SITE(104375), t155009, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155007, uint32_t(6)); });
(void)({ const Value t155010[] = {K_69699, P14_69702, Value(26.0), Value(11.0), Value(5.0), ({ const Value t155011 = T4_69701; ({ const Value t155012[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155011, NM(240), SITE(104376), t155012, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155010, uint32_t(6)); });
if (less(get(get(K_69699, NM(171), SITE(104377)), NM(203), SITE(104378)), Value(0.01), 1)) {
(void)({ const Value t155013[] = {K_69699, P14_69702, ({ const Value t155014 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t155015[] = {Value(function(w11345, "", 1, {}, 2))}; invoke(t155014, NM(16), SITE(104379), t155015, uint32_t(1)); }); }), G.WARM13_2306, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155013, uint32_t(6)); });
}
return undefined;
}
// function 76439
Value w11359(const Call& c) { (void)c;     Value a2_69817 = c[0]; 
return listed({a2_69817, Value(3.4)});
}
// greattemple 76476
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_69849 = c[0]; Value i_69850 = c[1]; Value T4_69851 = c[2]; 
const Value t155440 = T4_69851; needObject(t155440); Value r_69852 = get(t155440, NM(126), SITE(104611)); Value P14_69853 = ({ const Value t155441[] = {K_69849, T4_69851}; call(G.P0_2309, undefined, t155441, uint32_t(2)); }); const Value t155442 = K_69849; needObject(t155442); Value L3_69854 = get(t155442, NM(171), SITE(104612)); Value w_69855 = ({ const Value t155443 = T4_69851; ({ const Value t155444[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t155443, NM(240), SITE(104613), t155444, uint32_t(1)); }); }); Value g_69856 = ({ const Value t155445 = T4_69851; ({ const Value t155446[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t155445, NM(240), SITE(104614), t155446, uint32_t(1)); }); }); Value dk_69857 = ({ const Value t155447[] = {K_69849, Value(0.5)}; call(G.shade5_2310, undefined, t155447, uint32_t(2)); }); double H6_69858 = (44.0 + (10.0 * num(({ const Value t155448[] = {Value(1.0)}; call(r_69852, undefined, t155448, uint32_t(1)); })))); double u_69859 = (H6_69858 / 52.0);
(void)({ const Value t155449 = P14_69853; ({ const Value t155450[] = {Value(((-46.0) * u_69859)), Value(0.0), Value((92.0 * u_69859)), Value(3.0), ({ const Value t155451 = T4_69851; ({ const Value t155452[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t155451, NM(240), SITE(104615), t155452, uint32_t(1)); }); })}; invoke(t155449, NM(82), SITE(104616), t155450, uint32_t(5)); }); });
{ double e_69861 = 0.0;
for (; (e_69861 < 12.0); (e_69861 = (e_69861 + 1.0))) {
(void)({ const Value t155454 = P14_69853; ({ const Value t155455[] = {Value((((-45.0) + (e_69861 * 8.2)) * u_69859)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t155456 = T4_69851; ({ const Value t155457[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t155456, NM(240), SITE(104617), t155457, uint32_t(1)); }); }), Value(false)}; invoke(t155454, NM(82), SITE(104618), t155455, uint32_t(6)); }); });
} }
Value st4_69860 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t155458(st4_69860); t155458.next();) { const Value t155459 = listOf(t155458.now()); Value a2_69862 = element(t155459, 0.0); Value y_69863 = element(t155459, 1.0); Value h4_69864 = element(t155459, 2.0);
{
(void)({ const Value t155460 = P14_69853; ({ const Value t155461[] = {Value(((-num(a2_69862)) * u_69859)), Value((num(y_69863) * u_69859)), Value(((2.0 * num(a2_69862)) * u_69859)), Value((num(h4_69864) * u_69859)), w_69855}; invoke(t155460, NM(82), SITE(104619), t155461, uint32_t(5)); }); });
(void)({ const Value t155462 = P14_69853; ({ const Value t155463[] = {listed({listed({listed({Value(((-num(a2_69862)) * u_69859)), Value((num(add(y_69863, h4_69864)) * u_69859))}), listed({Value((num(a2_69862) * u_69859)), Value((num(add(y_69863, h4_69864)) * u_69859))})})}), g_69856, Value(Jmax(1.0, (0.3 * num(get(T4_69851, NM(235), SITE(104620))))))}; invoke(t155462, NM(246), SITE(104621), t155463, uint32_t(3)); }); });
for (Walk t155464(listed({Value((-1.0)), Value(1.0)})); t155464.next();) { Value d_69865 = t155464.now();
(void)({ const Value t155465 = P14_69853; ({ const Value t155466[] = {listed({listed({Value(((num(d_69865) * num(a2_69862)) * u_69859)), Value((num(add(y_69863, h4_69864)) * u_69859))}), listed({Value(((num(d_69865) * (num(a2_69862) - 1.1)) * u_69859)), Value((num(add(add(y_69863, h4_69864), Value(3.4))) * u_69859))}), listed({Value(((num(d_69865) * (num(a2_69862) - 2.2)) * u_69859)), Value((num(add(y_69863, h4_69864)) * u_69859))})}), w_69855}; invoke(t155465, NM(245), SITE(104622), t155466, uint32_t(2)); }); });
}
}
}
for (Walk t155467(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t155467.next();) { Value a2_69866 = t155467.now();
{
(void)({ const Value t155468 = P14_69853; ({ const Value t155469[] = {listed({listed({Value(((num(a2_69866) - 5.0) * u_69859)), Value(0.0)}), listed({Value(((num(a2_69866) - 5.0) * u_69859)), Value((8.0 * u_69859))}), listed({Value((num(a2_69866) * u_69859)), Value(((truthy(a2_69866) ? 13.0 : 16.0) * u_69859))}), listed({Value((num(add(a2_69866, Value(5.0))) * u_69859)), Value((8.0 * u_69859))}), listed({Value((num(add(a2_69866, Value(5.0))) * u_69859)), Value(0.0)})}), w_69855}; invoke(t155468, NM(245), SITE(104623), t155469, uint32_t(2)); }); });
(void)({ const Value t155470 = P14_69853; ({ const Value t155471[] = {listed({listed({Value(((num(a2_69866) - 1.8) * u_69859)), Value(0.0)}), listed({Value(((num(a2_69866) - 1.8) * u_69859)), Value((4.4 * u_69859))}), listed({Value(((num(a2_69866) - 1.6) * u_69859)), Value((6.6 * u_69859)), Value((num(a2_69866) * u_69859)), Value((6.8 * u_69859))}), listed({Value((num(add(a2_69866, Value(1.6))) * u_69859)), Value((6.6 * u_69859)), Value((num(add(a2_69866, Value(1.8))) * u_69859)), Value((4.4 * u_69859))}), listed({Value((num(add(a2_69866, Value(1.8))) * u_69859)), Value(0.0)})}), dk_69857}; invoke(t155470, NM(481), SITE(104624), t155471, uint32_t(2)); }); });
}
}
(void)({ const Value t155472 = P14_69853; ({ const Value t155473[] = {listed({listed({Value(((-9.0) * u_69859)), Value((25.6 * u_69859))}), listed({Value(((-9.0) * u_69859)), Value((36.0 * u_69859)), Value(((-3.0) * u_69859)), Value((42.0 * u_69859))}), listed({Value(((-0.7) * u_69859)), Value((47.0 * u_69859))}), listed({Value(0.0), Value(H6_69858)}), listed({Value((0.7 * u_69859)), Value((47.0 * u_69859))}), listed({Value((3.0 * u_69859)), Value((42.0 * u_69859))}), listed({Value((9.0 * u_69859)), Value((36.0 * u_69859)), Value((9.0 * u_69859)), Value((25.6 * u_69859))})}), g_69856}; invoke(t155472, NM(481), SITE(104625), t155473, uint32_t(2)); }); });
(void)({ const Value t155474 = P14_69853; ({ const Value t155475[] = {({ const Value t155476 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t155477[] = {Value(function(w11363, "", 1, {Value(u_69859)}, 2))}; invoke(t155476, NM(16), SITE(104626), t155477, uint32_t(1)); }); }), ({ const Value t155478[] = {K_69849, Value(0.22)}; call(G.shade5_2310, undefined, t155478, uint32_t(2)); }), Value(0.8)}; invoke(t155474, NM(246), SITE(104627), t155475, uint32_t(3)); }); });
if (less(get(L3_69854, NM(203), SITE(104628)), Value(0.01), 1)) {
{
(void)({ const Value t155479[] = {K_69849, ({ const Value t155480 = P14_69853; ({ const Value t155481[] = {Value(0.0)}; invoke(t155480, NM(83), SITE(104629), t155481, uint32_t(1)); }); }), ({ const Value t155482 = P14_69853; ({ const Value t155483[] = {Value((24.0 * u_69859))}; invoke(t155482, NM(241), SITE(104630), t155483, uint32_t(1)); }); }), Value(((46.0 * u_69859) * num(get(T4_69851, NM(235), SITE(104631))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_69854, NM(203), SITE(104632)))))}; call(G.glow2_2239, undefined, t155479, uint32_t(6)); });
(void)({ Value t155487 = get(K_69849, NM(128), SITE(104635)); ({ const Value t155486 = ({ const Value t155484 = K_69849; ({ const Value t155485[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_69854, NM(203), SITE(104633)))))}; invoke(t155484, NM(233), SITE(104634), t155485, uint32_t(2)); }); }); set(t155487, NM(25), t155486, SITE(104636)); t155486; }); });
(void)({ const Value t155488 = get(K_69849, NM(128), SITE(104637)); ({ const Value t155489[] = {({ const Value t155490 = P14_69853; ({ const Value t155491[] = {Value(((-30.0) * u_69859))}; invoke(t155490, NM(83), SITE(104638), t155491, uint32_t(1)); }); }), ({ const Value t155492 = P14_69853; ({ const Value t155493[] = {Value((12.0 * u_69859))}; invoke(t155492, NM(241), SITE(104639), t155493, uint32_t(1)); }); }), Value(((60.0 * u_69859) * num(get(T4_69851, NM(235), SITE(104640))))), Value(((12.0 * u_69859) * num(get(T4_69851, NM(235), SITE(104641)))))}; invoke(t155488, NM(44), SITE(104642), t155489, uint32_t(4)); }); });
}
}
if (less(get(L3_69854, NM(262), SITE(104643)), Value(0.2), 1)) {
{
double d_69869 = (num(({ const Value t155494[] = {K_69849}; call(G.sunSide2_2242, undefined, t155494, uint32_t(1)); })) * u_69859);
(void)({ const Value t155495 = P14_69853; ({ const Value t155496[] = {listed({listed({Value((7.6 * d_69869)), Value((27.0 * u_69859))}), listed({Value((7.4 * d_69869)), Value((35.0 * u_69859)), Value((2.6 * d_69869)), Value((41.0 * u_69859))}), listed({Value((4.4 * d_69869)), Value((34.0 * u_69859)), Value((4.4 * d_69869)), Value((27.0 * u_69859))})}), ({ const Value t155497 = K_69849; ({ const Value t155498[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_69854, NM(262), SITE(104644)))))}; invoke(t155497, NM(233), SITE(104645), t155498, uint32_t(2)); }); }), Value(false)}; invoke(t155495, NM(481), SITE(104646), t155496, uint32_t(3)); }); });
}
}
return undefined;
}
// claymosque 78075
Value w11481(const Call& c) { Globals& G = *now_; (void)c;     Value K_70762 = c[0]; Value i_70763 = c[1]; Value T4_70764 = c[2]; 
const Value t157974 = T4_70764; needObject(t157974); Value r_70765 = get(t157974, NM(126), SITE(106098)); Value P14_70766 = ({ const Value t157975[] = {K_70762, T4_70764, Value(1.0), Value(2.0)}; call(G.P02_2347, undefined, t157975, uint32_t(4)); }); Value q2_70767 = element(G.MUD_2364, 3.0); Value col_70768 = ({ const Value t157976 = T4_70764; ({ const Value t157977[] = {q2_70767}; invoke(t157976, NM(240), SITE(106099), t157977, uint32_t(1)); }); }); Value wood4_70769 = ({ const Value t157978 = T4_70764; ({ const Value t157979[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t157978, NM(240), SITE(106100), t157979, uint32_t(1)); }); }); Value l_70770 = Value(array());
(void)({ const Value t157980 = P14_70766; ({ const Value t157981[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t157982 = T4_70764; ({ const Value t157983[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t157982, NM(240), SITE(106101), t157983, uint32_t(1)); }); })}; invoke(t157980, NM(245), SITE(106102), t157981, uint32_t(2)); }); });
double w_70771 = 22.0;
(void)({ const Value t157984 = P14_70766; ({ const Value t157985[] = {Value((-w_70771)), Value(2.2), Value((2.0 * w_70771)), Value(8.0), col_70768}; invoke(t157984, NM(82), SITE(106103), t157985, uint32_t(5)); }); });
{ double e_70772 = 0.0;
for (; (e_70772 < 14.0); (e_70772 = (e_70772 + 1.0))) {
{
double a2_70773 = (((-w_70771) + 0.6) + (e_70772 * 3.3));
(void)({ const Value t157987 = P14_70766; ({ const Value t157988[] = {listed({listed({Value((a2_70773 - 0.7)), Value(2.2)}), listed({Value((a2_70773 - 0.5)), Value(9.0)}), listed({Value((a2_70773 - 0.5)), Value(11.6), Value(a2_70773), Value(12.2)}), listed({Value((a2_70773 + 0.5)), Value(11.6), Value((a2_70773 + 0.5)), Value(9.0)}), listed({Value((a2_70773 + 0.7)), Value(2.2)})}), col_70768}; invoke(t157987, NM(481), SITE(106104), t157988, uint32_t(2)); }); });
}
} }
for (Walk t157989(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t157989.next();) { const Value t157990 = listOf(t157989.now()); Value a2_70774 = element(t157990, 0.0); Value h4_70775 = element(t157990, 1.0); Value u_70776 = element(t157990, 2.0);
{
(void)({ const Value t157991 = P14_70766; ({ const Value t157992[] = {listed({listed({Value((num(a2_70774) - num(u_70776))), Value(2.2)}), listed({Value((num(a2_70774) - (num(u_70776) * 0.8))), Value((num(h4_70775) - 3.0))}), listed({Value((num(a2_70774) - (num(u_70776) * 0.7))), Value((num(h4_70775) - 1.4)), Value((num(a2_70774) - 0.3)), h4_70775}), listed({add(a2_70774, Value(0.3)), h4_70775}), listed({add(a2_70774, Value((num(u_70776) * 0.7))), Value((num(h4_70775) - 1.4)), add(a2_70774, Value((num(u_70776) * 0.8))), Value((num(h4_70775) - 3.0))}), listed({add(a2_70774, u_70776), Value(2.2)})}), col_70768}; invoke(t157991, NM(481), SITE(106105), t157992, uint32_t(2)); }); });
(void)({ const Value t157993 = P14_70766; ({ const Value t157994[] = {listed({listed({listed({a2_70774, h4_70775}), listed({a2_70774, add(h4_70775, Value(1.0))})})}), wood4_70769, Value(1.2)}; invoke(t157993, NM(246), SITE(106106), t157994, uint32_t(3)); }); });
(void)({ const Value t157995 = P14_70766; ({ const Value t157996[] = {a2_70774, add(h4_70775, Value(1.2)), Value(0.28), ({ const Value t157997 = T4_70764; ({ const Value t157998[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t157997, NM(240), SITE(106107), t157998, uint32_t(1)); }); })}; invoke(t157995, NM(231), SITE(106108), t157996, uint32_t(4)); }); });
{ double y_70777 = 0.0;
for (; (y_70777 < 4.0); (y_70777 = (y_70777 + 1.0))) {
for (Walk t158000(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t158000.next();) { Value d_70778 = t158000.now();
(void)({ const Value t158001 = l_70770; ({ const Value t158002[] = {listed({listed({Value((num(add(a2_70774, Value((num(d_70778) * num(u_70776))))) - 0.1)), Value((5.0 + (y_70777 * 2.5)))}), listed({add(add(a2_70774, Value((num(d_70778) * num(u_70776)))), Value(0.75)), Value((5.1 + (y_70777 * 2.5)))})})}; invoke(t158001, NM(2), SITE(106109), t158002, uint32_t(1)); }); });
}
} }
(void)({ const Value t158003 = P14_70766; ({ const Value t158004[] = {Value((num(a2_70774) - 0.3)), Value((num(h4_70775) - 3.6)), Value(0.6), Value(0.9), ({ const Value t158005[] = {K_70762, Value(0.5)}; call(G.shade6_2349, undefined, t158005, uint32_t(2)); })}; invoke(t158003, NM(82), SITE(106110), t158004, uint32_t(5)); }); });
(void)({ const Value t158006 = P14_70766; ({ const Value t158007[] = {Value((num(a2_70774) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_70769}; invoke(t158006, NM(82), SITE(106111), t158007, uint32_t(5)); }); });
}
}
{ double e_70779 = 0.0;
for (; (e_70779 < 11.0); (e_70779 = (e_70779 + 1.0))) {
if (!(Jmod(e_70779, 4.0) == 2.0)) {
(void)({ const Value t158009 = l_70770; ({ const Value t158010[] = {listed({listed({Value(((-19.0) + (e_70779 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_70779 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_70779 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_70779 * 3.7))), Value(9.1)})})}; invoke(t158009, NM(2), SITE(106112), t158010, uint32_t(2)); }); });
}
} }
(void)({ const Value t158011 = P14_70766; ({ const Value t158012[] = {l_70770, wood4_70769, Value(Jmax(1.0, (0.2 * num(get(T4_70764, NM(235), SITE(106113))))))}; invoke(t158011, NM(246), SITE(106114), t158012, uint32_t(3)); }); });
(void)({ const Value t158013[] = {K_70762, P14_70766, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2351, undefined, t158013, uint32_t(4)); });
(void)({ const Value t158014[] = {K_70762, ({ const Value t158015[] = {K_70762, get(i_70763, NM(106), SITE(106115))}; call(G.day10_2141, undefined, t158015, uint32_t(2)); }), Value(function(w11482, "", 0, {K_70762, i_70763}, 2))}; call(G.show_2143, undefined, t158014, uint32_t(3)); });
if (less(get(get(K_70762, NM(171), SITE(106116)), NM(203), SITE(106117)), Value(0.01), 1)) {
(void)({ const Value t158016[] = {K_70762, P14_70766, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158016, uint32_t(6)); });
}
(void)({ r_70765; undefined; });
return undefined;
}
// function 78412
Value w11515(const Call& c) { (void)c;   const Value q2_70991 = c.fn->held_()[0]; const Value K_70990 = c.fn->held_()[1];  Value X_70997 = c[0]; 
return (less(get(q2_70991, NM(108), SITE(106581)), Value(52.0), 0) ? ({ const Value t158741 = get(K_70990, NM(119), SITE(106576)); ({ const Value t158742[] = {X_70997}; invoke(t158741, NM(40), SITE(106577), t158742, uint32_t(1)); }); }) : ({ const Value t158743 = get(K_70990, NM(78), SITE(106578)); ({ const Value t158744[] = {X_70997, get(q2_70991, NM(108), SITE(106579))}; invoke(t158743, NM(53), SITE(106580), t158744, uint32_t(2)); }); }));
}
// function 78643
Value w11553(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_71188 = c.fn->held_()[0]; const Value lift6_71189 = c.fn->held_()[1]; const Value low9_71187 = c.fn->held_()[2];  Value X_71190 = c[0]; Value z_71191 = c[1]; Value base10_71192 = c[2]; Value k_71193 = c[3]; Value sd_71194 = c[4]; 
Value n3_71195 = ({ const Value t159219[] = {sd_71194, k_71193, X_71190, z_71191}; call(G.roll2_2390, undefined, t159219, uint32_t(4)); }); double off3_71196 = Jmax(0.0, (num(z_71191) - 45.0));
double h4_71197 = (num(({ Value t159223 = add(base10_71192, Value(({ double t159221 = (num(({ const Value t159220[] = {Value(off3_71196), Value(10.0), Value(160.0)}; call(G.ease_223, undefined, t159220, uint32_t(3)); })) * num(bumps_71188)); (t159221 * ((num(n3_71195) * 1.6) - 0.2)); }))); add(t159223, Value(({ double t159222 = (off3_71196 * num(lift6_71189)); (t159222 * (0.5 + (0.8 * num(n3_71195)))); }))); })) - (Jmin(num(z_71191), 2600.0) * 0.0008));
if (less(z_71191, Value(9000.0), 1)) {
{
double r_71198 = (1.0 - std::fabs(num(({ const Value t159224[] = {sd_71194, add(k_71193, Value(100.0)), Value((num(X_71190) / ((num(z_71191) * 0.16) + 900.0)))}; call(G.noise_225, undefined, t159224, uint32_t(3)); })))); Value on13_71199 = ({ const Value t159225[] = {({ const Value t159226[] = {sd_71194, add(k_71193, Value(160.0)), Value((num(X_71190) / 21000.0))}; call(G.noise_225, undefined, t159226, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_223, undefined, t159225, uint32_t(3)); });
(void)(h4_71197 = ({ double t159228 = h4_71197; (t159228 + ({ double t159227 = ((num(low9_71187) * (less(z_71191, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_71199)); (t159227 * ((0.22 + (0.78 * Jpow(r_71198, 3.0))) + (0.14 * num(n3_71195)))); })); }));
}
}
return Value(h4_71197);
}
// function 80019
Value w11622(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71372 = c.fn->held_()[0]; const Value K_71375 = c.fn->held_()[1];   
{ double e_71376 = 0.0;
for (; (e_71376 < 5.0); (e_71376 = (e_71376 + 1.0))) {
{
double x_71377 = ((-1.55) + (e_71376 * 0.7));
(void)f2674(S37_71372, x_71377, 0.04, 0.64, 0.16, undefined);
(void)({ double t159489 = (0.24 + (0.14 * num(({ const Value t159485 = S37_71372; ({ const Value t159486[] = {Value((20.0 + e_71376))}; invoke(t159485, NM(126), SITE(107008), t159486, uint32_t(1)); }); })))); Value t159490 = ({ Value t159488 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t159488, Jmod(double(i32(num(({ double t159487 = e_71376; add(Value(t159487), get(S37_71372, NM(110), SITE(107009))); }))) & i32(31.0)), 5.0)); }); f2672(S37_71372, x_71377, 0.18, 0.56, t159489, t159490, 5.0, (e_71376 * 7.0)); });
}
} }
(void)({ const Value t159491[] = {K_71375, add(get(S37_71372, NM(83), SITE(107010)), Value(2.2)), add(get(S37_71372, NM(108), SITE(107011)), Value(0.2)), Value(double(i32(num(get(S37_71372, NM(110), SITE(107012)))) & i32(4095.0))), made(SHAPE(1288), {Value((-1.0)), TX(866)})}; call(G.farmer_2282, undefined, t159491, uint32_t(5)); });
return undefined;
}
// ground 80872
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value d_71687 = c[0]; 
return ({ const Value t160223[] = {d_71687}; call(G.rice_2245, undefined, t160223, uint32_t(1)); });
}
// roadboards 82519
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value K_72353 = c[0]; Value i_72354 = c[1]; Value T4_72355 = c[2]; 
const Value t162185 = T4_72355; needObject(t162185); Value r_72356 = get(t162185, NM(126), SITE(108558)); Value P14_72357 = ({ const Value t162186[] = {K_72353, i_72354, T4_72355}; call(G.begin_2476, undefined, t162186, uint32_t(3)); }); Value mat5_72358 = ({ const Value t162187[] = {K_72353}; call(G.near6_2235, undefined, t162187, uint32_t(1)); }); const Value t162188 = K_72353; needObject(t162188); Value c2_72359 = get(t162188, NM(128), SITE(108559)); Value L3_72360 = get(t162188, NM(171), SITE(108560));
{ double j_72361 = 0.0;
for (; (j_72361 < 3.0); (j_72361 = (j_72361 + 1.0))) {
{
double a2_72362 = ((-22.0) + (j_72361 * 17.0)); double h4_72363 = (5.0 + (2.0 * num(({ const Value t162190[] = {Value(j_72361)}; call(r_72356, undefined, t162190, uint32_t(1)); })))); double k_72364 = Jmod(num(({ Value t162191 = get(i_72354, NM(106), SITE(108561)); add(t162191, Value((j_72361 * 3.0))); })), 9.0); Value back5_72365 = ({ const Value t162192[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_72364)}; call(mat5_72358, undefined, t162192, uint32_t(1)); });
(void)({ const Value t162193 = P14_72357; ({ const Value t162194[] = {listed({listed({listed({Value((a2_72362 + 2.5)), Value(0.0)}), listed({Value((a2_72362 + 2.5)), Value(h4_72363)})}), listed({listed({Value((a2_72362 + 10.5)), Value(0.0)}), listed({Value((a2_72362 + 10.5)), Value(h4_72363)})})}), ({ const Value t162195[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_72358, undefined, t162195, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_72357, NM(235), SITE(108562))))))}; invoke(t162193, NM(246), SITE(108563), t162194, uint32_t(3)); }); });
(void)({ const Value t162196 = P14_72357; ({ const Value t162197[] = {Value(a2_72362), Value(h4_72363), Value(13.0), Value(4.6), back5_72365}; invoke(t162196, NM(82), SITE(108564), t162197, uint32_t(5)); }); });
Value t_72366 = element(listed({listed({TX(8255), TX(8256)}), listed({TX(8257), TX(8258)}), listed({TX(8259), TX(8260)}), listed({TX(8244), TX(8261)}), listed({TX(8262), TX(8263)}), listed({TX(8264), TX(8265)}), listed({TX(8266), TX(8267)}), listed({TX(8268), TX(8269)}), listed({TX(8270), TX(8271)})}), k_72364); Value dark5_72367 = (truthy(({ const Value t162198 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t162199[] = {Value(k_72364)}; invoke(t162198, NM(277), SITE(108565), t162199, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t162200 = P14_72357; ({ const Value t162201[] = {element(t_72366, 0.0), Value((a2_72362 + 6.5)), Value((h4_72363 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_72366, 0.0), SITE(108566)))))), ({ const Value t162202 = K_72353; ({ const Value t162203[] = {dark5_72367, Value(0.97)}; invoke(t162202, NM(233), SITE(108567), t162203, uint32_t(2)); }); })}; invoke(t162200, NM(37), SITE(108568), t162201, uint32_t(5)); }); });
(void)({ const Value t162204 = P14_72357; ({ const Value t162205[] = {element(t_72366, 1.0), Value((a2_72362 + 6.5)), Value((h4_72363 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_72366, 1.0), SITE(108569)))))), ({ const Value t162206 = K_72353; ({ const Value t162207[] = {dark5_72367, Value(0.9)}; invoke(t162206, NM(233), SITE(108570), t162207, uint32_t(2)); }); })}; invoke(t162204, NM(37), SITE(108571), t162205, uint32_t(5)); }); });
if (less(get(L3_72360, NM(203), SITE(108572)), Value(0.02), 1)) {
{
(void)({ const Value t162210 = ({ const Value t162208 = K_72353; ({ const Value t162209[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_72360, NM(203), SITE(108573)))))}; invoke(t162208, NM(233), SITE(108574), t162209, uint32_t(2)); }); }); set(c2_72359, NM(25), t162210, SITE(108575)); t162210; });
(void)({ const Value t162211 = c2_72359; ({ const Value t162212[] = {({ const Value t162213 = P14_72357; ({ const Value t162214[] = {Value(a2_72362)}; invoke(t162213, NM(83), SITE(108576), t162214, uint32_t(1)); }); }), ({ const Value t162215 = P14_72357; ({ const Value t162216[] = {Value((h4_72363 + 4.6))}; invoke(t162215, NM(241), SITE(108577), t162216, uint32_t(1)); }); }), Value((13.0 * num(get(P14_72357, NM(235), SITE(108578))))), Value((4.6 * num(get(P14_72357, NM(235), SITE(108579)))))}; invoke(t162211, NM(44), SITE(108580), t162212, uint32_t(4)); }); });
}
}
(void)({ const Value t162217[] = {K_72353, P14_72357, listed({listed({Value((a2_72362 + 2.0)), Value((h4_72363 - 0.3))}), listed({Value((a2_72362 + 6.5)), Value((h4_72363 - 0.3))}), listed({Value((a2_72362 + 11.0)), Value((h4_72363 - 0.3))})}), G.WARM15_2466, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t162217, uint32_t(6)); });
}
} }
return undefined;
}
// boatforsale 83069
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value K_72767 = c[0]; Value q2_72768 = c[1]; Value T4_72769 = c[2]; 
Value P14_72770 = ({ const Value t163346[] = {K_72767, T4_72769}; call(G.small6_2477, undefined, t163346, uint32_t(2)); }); Value f3_72771 = get(T4_72769, NM(161), SITE(109293));
Value steel_72772 = ({ const Value t163347[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_72771, undefined, t163347, uint32_t(1)); });
(void)({ const Value t163348 = P14_72770; ({ const Value t163349[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_72772}; invoke(t163348, NM(82), SITE(109294), t163349, uint32_t(5)); }); });
(void)({ const Value t163350 = P14_72770; ({ const Value t163351[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_72772, Value(Jmax(1.4, (0.07 * num(get(P14_72770, NM(235), SITE(109295))))))}; invoke(t163350, NM(246), SITE(109296), t163351, uint32_t(3)); }); });
(void)({ const Value t163352[] = {K_72767, ({ const Value t163353[] = {K_72767, ({ const Value t163354 = P14_72770; ({ const Value t163355[] = {Value(0.0)}; invoke(t163354, NM(83), SITE(109297), t163355, uint32_t(1)); }); }), ({ const Value t163356 = P14_72770; ({ const Value t163357[] = {Value(0.62)}; invoke(t163356, NM(241), SITE(109298), t163357, uint32_t(1)); }); }), get(P14_72770, NM(235), SITE(109299)), get(P14_72770, NM(239), SITE(109300))}; call(G.pen5_2238, undefined, t163353, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t163358[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_72771, undefined, t163358, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2463, undefined, t163352, uint32_t(6)); });
(void)({ const Value t163359 = P14_72770; ({ const Value t163360[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t163361[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_72771, undefined, t163361, uint32_t(1)); })}; invoke(t163359, NM(231), SITE(109301), t163360, uint32_t(4)); }); });
(void)({ const Value t163362 = P14_72770; ({ const Value t163363[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t163364[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_72771, undefined, t163364, uint32_t(1)); })}; invoke(t163362, NM(231), SITE(109302), t163363, uint32_t(4)); }); });
(void)({ const Value t163365 = P14_72770; ({ const Value t163366[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_72772}; invoke(t163365, NM(245), SITE(109303), t163366, uint32_t(2)); }); });
(void)({ const Value t163367 = P14_72770; ({ const Value t163368[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t163369[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_72771, undefined, t163369, uint32_t(1)); })}; invoke(t163367, NM(245), SITE(109304), t163368, uint32_t(2)); }); });
(void)({ const Value t163370 = P14_72770; ({ const Value t163371[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t163372[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_72771, undefined, t163372, uint32_t(1)); })}; invoke(t163370, NM(82), SITE(109305), t163371, uint32_t(5)); }); });
(void)({ const Value t163373 = P14_72770; ({ const Value t163374[] = {TX(8305), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t163375 = K_72767; ({ const Value t163376[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t163375, NM(233), SITE(109306), t163376, uint32_t(1)); }); })}; invoke(t163373, NM(37), SITE(109307), t163374, uint32_t(5)); }); });
return undefined;
}
// function 84603
Value w11977(const Call& c) { (void)c;     Value __73369 = c[0]; Value e_73370 = c[1]; 
return listed({Value(((-11.0) + (num(e_73370) * 1.8))), Value(3.3)});
}
// function 84627
Value w11980(const Call& c) { (void)c;     Value __73387 = c[0]; Value e_73388 = c[1]; 
return listed({listed({Value((19.0 - (num(e_73388) * 0.09))), Value((0.5 + (num(e_73388) * 0.5)))}), listed({Value((19.7 - (num(e_73388) * 0.09))), Value((0.5 + (num(e_73388) * 0.5)))})});
}
// t 85401
Value f12054(Value x_73941, Value y_73942) { 
return listed({Value(({ double t166948 = (num(x_73941) * 0.998); (t166948 - (num(y_73942) * 0.05)); })), add(add(y_73942, Value((num(x_73941) * 0.05))), Value(3.4))});
}
// b 88904
Value w12413(const Call& c) { (void)c;   const Value d_75448 = c.fn->held_()[0];  Value z_75452 = c[0]; 
return Value((num(({ Value t170220 = get(d_75448, NM(1058), SITE(113203)); add(t170220, Value(f12411(z_75452, d_75448))); })) - 14.0));
}
// b 90530
Value w12461(const Call& c) { (void)c;   const Value q2_75562 = c.fn->held_()[0];  Value z_75580 = c[0]; 
return Value((num(({ Value t170448 = get(q2_75562, NM(1058), SITE(113383)); add(t170448, Value(f12459(z_75580, q2_75562))); })) - 14.0));
}
// function 91019
Value w12476(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_75612 = c.fn->held_()[0];  Value v_75614 = c[0]; Value i_75615 = c[1]; 
return Value((num(v_75614) * num(({ const Value t170496[] = {Value(1.0), Value((num(element(tint4_75612, i_75615)) / 255.0)), Value(0.55)}; call(G.mix3_221, undefined, t170496, uint32_t(3)); }))));
}
// farcity 91724
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value K_75811 = c[0]; Value i_75812 = c[1]; Value T4_75813 = c[2]; 
const Value t170934 = K_75811; needObject(t170934); Value c2_75814 = get(t170934, NM(128), SITE(113612)); Value L3_75815 = get(t170934, NM(171), SITE(113613)); Value m3_75816 = get(T4_75813, NM(235), SITE(113614)); Value X_75817 = get(T4_75813, NM(83), SITE(113615)); double R3_75819 = ((330.0 + (190.0 * num(f12528(1.0, i_75812)))) * num(m3_75816)); double H6_75820 = (R3_75819 * 0.42); Value y_75821 = add(get(T4_75813, NM(8), SITE(113616)), Value(2.0)); Value n3_75822 = get(L3_75815, NM(203), SITE(113617));
if ((({ Value t170935 = add(X_75817, Value((R3_75819 * 1.8))); less(t170935, get(get(K_75811, NM(82), SITE(113618)), NM(7), SITE(113619)), 0); }) || ({ double t170936 = (num(X_75817) - (R3_75819 * 1.8)); less(Value(t170936), get(K_75811, NM(300), SITE(113620)), 1); }))) {
return undefined;
}
if (less(n3_75822, Value(0.02), 1)) {
{
(void)({ const Value t170937 = c2_75814; invoke(t170937, NM(31), SITE(113621), nullptr, uint32_t(0)); });
(void)({ const Value t170938 = c2_75814; ({ const Value t170939[] = {X_75817, y_75821}; invoke(t170938, NM(180), SITE(113622), t170939, uint32_t(2)); }); });
(void)({ const Value t170940 = c2_75814; ({ const Value t170941[] = {Value(1.0), Value(0.16)}; invoke(t170940, NM(155), SITE(113623), t170941, uint32_t(2)); }); });
(void)({ const Value t170942[] = {K_75811, Value(0.0), Value(0.0), Value((R3_75819 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_75822)))}; call(G.glow2_2239, undefined, t170942, uint32_t(6)); });
(void)({ const Value t170943 = c2_75814; invoke(t170943, NM(38), SITE(113624), nullptr, uint32_t(0)); });
}
}

(void)f12529(1.0, MISSING, c2_75814, X_75817, R3_75819, y_75821, H6_75820);
(void)({ const Value t170952 = ({ const Value t170944 = K_75811; ({ const Value t170945[] = {({ const Value t170946 = K_75811; ({ const Value t170947[] = {({ const Value t170948 = K_75811; ({ const Value t170949[] = {({ const Value t170950 = L3_75815; ({ const Value t170951[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t170950, NM(267), SITE(113625), t170951, uint32_t(1)); }); }), get(L3_75815, NM(78), SITE(113626)), Value(0.3)}; invoke(t170948, NM(234), SITE(113627), t170949, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_75822)))}; invoke(t170946, NM(234), SITE(113628), t170947, uint32_t(3)); }); }), Value(0.8)}; invoke(t170944, NM(233), SITE(113629), t170945, uint32_t(2)); }); }); set(c2_75814, NM(25), t170952, SITE(113630)); t170952; });
(void)({ const Value t170953 = c2_75814; invoke(t170953, NM(161), SITE(113631), nullptr, uint32_t(0)); });
(void)({ const Value t170954 = c2_75814; invoke(t170954, NM(31), SITE(113632), nullptr, uint32_t(0)); });
(void)f12529(0.985, MISSING, c2_75814, X_75817, R3_75819, y_75821, H6_75820);
(void)({ const Value t170955 = c2_75814; invoke(t170955, NM(290), SITE(113633), nullptr, uint32_t(0)); });
if (less(n3_75822, Value(0.02), 1)) {
{
Value g_75829 = ({ const Value t170956 = c2_75814; ({ const Value t170957[] = {Value(0.0), Value((num(y_75821) - H6_75820)), Value(0.0), y_75821}; invoke(t170956, NM(265), SITE(113634), t170957, uint32_t(4)); }); });
(void)({ const Value t170958 = g_75829; ({ const Value t170959[] = {Value(0.0), ({ const Value t170960 = K_75811; ({ const Value t170961[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_75822)))}; invoke(t170960, NM(233), SITE(113635), t170961, uint32_t(2)); }); })}; invoke(t170958, NM(43), SITE(113636), t170959, uint32_t(2)); }); });
(void)({ const Value t170962 = g_75829; ({ const Value t170963[] = {Value(1.0), ({ const Value t170964 = K_75811; ({ const Value t170965[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_75822)))}; invoke(t170964, NM(233), SITE(113637), t170965, uint32_t(2)); }); })}; invoke(t170962, NM(43), SITE(113638), t170963, uint32_t(2)); }); });
(void)({ const Value t170966 = g_75829; set(c2_75814, NM(25), t170966, SITE(113639)); t170966; });
(void)({ const Value t170967 = c2_75814; ({ const Value t170968[] = {Value((num(X_75817) - R3_75819)), Value((num(y_75821) - H6_75820)), Value((2.0 * R3_75819)), Value(H6_75820)}; invoke(t170967, NM(44), SITE(113640), t170968, uint32_t(4)); }); });
}
}
{ Box* e_75830 = box(Value(0.0));
for (bool t170969 = false;; t170969 = true) { if (t170969) { e_75830 = box(e_75830->v); (e_75830->v = Value((num(e_75830->v) + 1.0)));
 } if (!less(e_75830->v, Value(15.0), 0)) break;
{
double u_75831 = (((num(add(e_75830->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_75832 = (Jpow(std::sin(std::acos(u_75831)), 0.86) * H6_75820); double h4_75833 = Jmin((top2_75832 * 0.82), ((30.0 + ((110.0 * num(({ const Value t170970[] = {get(i_75812, NM(106), SITE(113641)), e_75830->v, Value(2.0)}; call(G.hash_224, undefined, t170970, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_75831))))) * num(m3_75816))); double w_75834 = ((14.0 + (14.0 * num(({ const Value t170971[] = {get(i_75812, NM(106), SITE(113642)), e_75830->v, Value(3.0)}; call(G.hash_224, undefined, t170971, uint32_t(3)); })))) * num(m3_75816)); Value k_75835 = ({ Value t170973 = listed({TX(8527), TX(809), TX(2149), TX(2150), TX(2151)}); element(t170973, double(i32((num(({ const Value t170972[] = {get(i_75812, NM(106), SITE(113643)), e_75830->v, Value(4.0)}; call(G.hash_224, undefined, t170972, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_75836 = Jmax(16.0, (Jround(((h4_75833 / num(m3_75816)) / 12.0)) * 12.0)); double wm_75837 = Jmax(12.0, (Jround(((w_75834 / num(m3_75816)) / 4.0)) * 4.0));
(void)({ const Value t170974[] = {K_75811, glue({TX(8528), k_75835, TX(488), Value(wm_75837), TX(488), Value(hm_75836), TX(488), Value(Jmod(num(e_75830->v), 5.0))}), Value((wm_75837 * 1.4)), Value((-2.0)), Value((hm_75836 + 8.0)), add(X_75817, Value((u_75831 * R3_75819))), y_75821, m3_75816, Value(function(w12530, "", 1, {k_75835, Value(wm_75837), Value(hm_75836), Value(reinterpret_cast<uint64_t>(e_75830), 0)}, 2))}; call(G.lay_6355, undefined, t170974, uint32_t(9)); });
}
} }
(void)({ const Value t170981 = ({ const Value t170975 = K_75811; ({ const Value t170976[] = {({ const Value t170977 = K_75811; ({ const Value t170978[] = {({ const Value t170979 = L3_75815; ({ const Value t170980[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t170979, NM(267), SITE(113644), t170980, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_75822)))}; invoke(t170977, NM(234), SITE(113645), t170978, uint32_t(3)); }); })}; invoke(t170975, NM(233), SITE(113646), t170976, uint32_t(1)); }); }); set(c2_75814, NM(25), t170981, SITE(113647)); t170981; });
(void)({ const Value t170982 = c2_75814; ({ const Value t170983[] = {Value((num(X_75817) - R3_75819)), Value((num(y_75821) - (7.0 * num(m3_75816)))), Value((2.0 * R3_75819)), Value(9.0)}; invoke(t170982, NM(44), SITE(113648), t170983, uint32_t(4)); }); });
(void)({ const Value t170984 = c2_75814; invoke(t170984, NM(38), SITE(113649), nullptr, uint32_t(0)); });
(void)({ const Value t170991 = ({ const Value t170985 = K_75811; ({ const Value t170986[] = {({ const Value t170987 = K_75811; ({ const Value t170988[] = {({ const Value t170989 = L3_75815; ({ const Value t170990[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t170989, NM(267), SITE(113650), t170990, uint32_t(1)); }); }), G.WHITE20_2841, Value((0.3 * num(n3_75822)))}; invoke(t170987, NM(234), SITE(113651), t170988, uint32_t(3)); }); }), Value(0.6)}; invoke(t170985, NM(233), SITE(113652), t170986, uint32_t(2)); }); }); set(c2_75814, NM(158), t170991, SITE(113653)); t170991; });
(void)({ const double t170992 = 0.9; set(c2_75814, NM(162), Value(t170992), SITE(113654)); t170992; });
(void)f12529(1.0, MISSING, c2_75814, X_75817, R3_75819, y_75821, H6_75820);
(void)({ const Value t170993 = c2_75814; invoke(t170993, NM(163), SITE(113655), nullptr, uint32_t(0)); });
(void)({ const Value t170994 = c2_75814; invoke(t170994, NM(159), SITE(113656), nullptr, uint32_t(0)); });
for (Walk t170995(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t170995.next();) { Value u_75839 = t170995.now();
{ double e_75840 = 0.0;
for (; (e_75840 <= 10.0); (e_75840 = (e_75840 + 1.0))) {
{
double a2_75841 = (((e_75840 / 10.0) * M_PI) / 2.0); Value x_75842 = add(X_75817, Value(((num(u_75839) * R3_75819) * std::cos(a2_75841)))); double yy_75843 = (num(y_75821) - (Jpow(std::sin(a2_75841), 0.86) * H6_75820));
(void)({ const Value t170997 = c2_75814; const Value t170998 = element(t170997, (truthy(e_75840) ? TX(102) : TX(103))); ({ const Value t170999[] = {x_75842, Value(yy_75843)}; call(t170998, t170997, t170999, uint32_t(2)); }); });
}
} }
}
for (Walk t171000(listed({Value(0.4), Value(0.75)})); t171000.next();) { Value v_75844 = t171000.now();
{
double h4_75845 = (Jpow(std::sin(num(v_75844)), 0.86) * H6_75820);
(void)({ const Value t171001 = c2_75814; ({ const Value t171002[] = {Value((num(X_75817) - (R3_75819 * std::cos(num(v_75844))))), Value((num(y_75821) - h4_75845))}; invoke(t171001, NM(166), SITE(113657), t171002, uint32_t(2)); }); });
(void)({ const Value t171003 = c2_75814; ({ const Value t171004[] = {add(X_75817, Value((R3_75819 * std::cos(num(v_75844))))), Value((num(y_75821) - h4_75845))}; invoke(t171003, NM(165), SITE(113658), t171004, uint32_t(2)); }); });
}
}
(void)({ const Value t171011 = ({ const Value t171005 = K_75811; ({ const Value t171006[] = {({ const Value t171007 = K_75811; ({ const Value t171008[] = {({ const Value t171009 = L3_75815; ({ const Value t171010[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t171009, NM(267), SITE(113659), t171010, uint32_t(1)); }); }), G.WHITE20_2841, Value(0.3)}; invoke(t171007, NM(234), SITE(113660), t171008, uint32_t(3)); }); }), Value(0.3)}; invoke(t171005, NM(233), SITE(113661), t171006, uint32_t(2)); }); }); set(c2_75814, NM(158), t171011, SITE(113662)); t171011; });
(void)({ const double t171012 = 0.7; set(c2_75814, NM(162), Value(t171012), SITE(113663)); t171012; });
(void)({ const Value t171013 = c2_75814; invoke(t171013, NM(163), SITE(113664), nullptr, uint32_t(0)); });
if (less(get(L3_75815, NM(282), SITE(113665)), Value(0.1), 1)) {
{
(void)({ const Value t171016 = ({ const Value t171014 = K_75811; ({ const Value t171015[] = {G.WHITE20_2841, Value((0.7 * num(get(L3_75815, NM(282), SITE(113666)))))}; invoke(t171014, NM(233), SITE(113667), t171015, uint32_t(2)); }); }); set(c2_75814, NM(158), t171016, SITE(113668)); t171016; });
(void)({ const double t171017 = 2.0; set(c2_75814, NM(162), Value(t171017), SITE(113669)); t171017; });
(void)({ const Value t171018 = c2_75814; invoke(t171018, NM(159), SITE(113670), nullptr, uint32_t(0)); });
double a0_75846 = (less(get(L3_75815, NM(84), SITE(113671)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_75847 = 0.0;
for (; (e_75847 <= 8.0); (e_75847 = (e_75847 + 1.0))) {
{
double u_75848 = (a0_75846 + ((e_75847 / 8.0) * 0.45));
(void)({ const Value t171020 = c2_75814; ({ const Value t171021[] = {add(X_75817, Value(((std::cos(u_75848) * R3_75819) * 0.93))), Value((num(y_75821) - ((Jpow(std::sin(u_75848), 0.86) * H6_75820) * 0.93)))}; invoke(t171020, NM(165), SITE(113672), t171021, uint32_t(2)); }); });
}
} }
(void)({ const Value t171022 = c2_75814; invoke(t171022, NM(163), SITE(113673), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shell5 91793
Value f12532(Value x_75863, double w_75864, double H6_75865, Value c2_75854, Value P14_75852, Value wall4_75857, Value mat5_75853) { 
(void)({ const Value t171082 = c2_75854; invoke(t171082, NM(31), SITE(113710), nullptr, uint32_t(0)); });
(void)({ const Value t171083 = c2_75854; invoke(t171083, NM(159), SITE(113711), nullptr, uint32_t(0)); });
(void)({ const Value t171084 = c2_75854; ({ const Value t171085[] = {({ const Value t171086 = P14_75852; ({ const Value t171087[] = {Value(((num(x_75863) - w_75864) - 1.0))}; invoke(t171086, NM(83), SITE(113712), t171087, uint32_t(1)); }); }), ({ const Value t171088 = P14_75852; ({ const Value t171089[] = {Value(H6_75865)}; invoke(t171088, NM(241), SITE(113713), t171089, uint32_t(1)); }); }), Value((((2.0 * w_75864) + 2.0) * num(get(P14_75852, NM(235), SITE(113714))))), Value(((H6_75865 * num(get(P14_75852, NM(235), SITE(113715)))) + 2.0))}; invoke(t171084, NM(214), SITE(113716), t171085, uint32_t(4)); }); });
(void)({ const Value t171090 = c2_75854; invoke(t171090, NM(290), SITE(113717), nullptr, uint32_t(0)); });
(void)({ const Value t171091 = P14_75852; ({ const Value t171092[] = {listed({listed({Value((num(x_75863) - w_75864)), Value(0.0)}), listed({Value((num(x_75863) - w_75864)), Value(4.6), Value((num(x_75863) - (w_75864 * 0.5))), Value(6.2)}), listed({x_75863, Value(7.2), add(x_75863, Value((w_75864 * 0.5))), Value(6.2)}), listed({add(x_75863, Value(w_75864)), Value(4.6), add(x_75863, Value(w_75864)), Value(0.0)})}), wall4_75857}; invoke(t171091, NM(481), SITE(113718), t171092, uint32_t(2)); }); });
(void)({ const Value t171093 = c2_75854; const Value t171095 = get(t171093, NM(45), SITE(113719)); const double t171096 = (num(t171095) * 0.4); set(t171093, NM(45), Value(t171096), SITE(113720)); t171096; });
(void)({ const Value t171097 = P14_75852; ({ const Value t171098[] = {({ const Value t171099 = global(NM(154), SITE(113721)); ({ const Value t171100[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12533, "", 2, {x_75863, Value(w_75864)}, 2))}; invoke(t171099, NM(100), SITE(113722), t171100, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t171097, NM(246), SITE(113723), t171098, uint32_t(3)); }); });
(void)({ const Value t171101 = c2_75854; const Value t171103 = get(t171101, NM(45), SITE(113724)); const double t171104 = (num(t171103) / 0.4); set(t171101, NM(45), Value(t171104), SITE(113725)); t171104; });
(void)({ const Value t171105 = c2_75854; invoke(t171105, NM(38), SITE(113726), nullptr, uint32_t(0)); });
if ((H6_75865 < 6.4)) {
(void)({ const Value t171106 = P14_75852; ({ const Value t171107[] = {listed({listed({listed({Value((num(x_75863) - (w_75864 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75865 / 7.4), 2.0))))))), Value(H6_75865)}), listed({add(x_75863, Value((w_75864 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75865 / 7.4), 2.0))))))), Value(H6_75865)})})}), ({ const Value t171108[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_75853, undefined, t171108, uint32_t(1)); }), Value(1.6)}; invoke(t171106, NM(246), SITE(113727), t171107, uint32_t(3)); }); });
}
return undefined;
}
// leap2 92718
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K_76283 = c[0]; Value X_76284 = c[1]; Value seed2_76285 = c[2]; 
double g_76286 = 1.62; double T4_76287 = 1.5; double q2_76288 = ({ double t172381 = (num(get(K_76283, NM(123), SITE(114483))) / T4_76287); (t172381 + (num(seed2_76285) * 7.1)); }); double u_76289 = Jmod(q2_76288, 1.0); Value air_76290 = ({ const Value t172382[] = {Value((u_76289 / 0.82))}; call(G.clamp4_220, undefined, t172382, uint32_t(1)); });
return made(SHAPE(1885), {Value(({ double t172383 = (((g_76286 / 2.0) * Jpow((T4_76287 * 0.82), 2.0)) * num(air_76290)); (t172383 * (1.0 - num(air_76290))); })), Value(((((truthy(double(i32(std::floor(q2_76288)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_76289 * M_PI))) + (truthy(double(i32(std::floor(q2_76288)) & i32(1.0))) ? M_PI : 0.0)))});
}
// species 93816
Value w12673(const Call& c) { (void)c;     Value r_76728 = c[0]; 
return (less(r_76728, Value(0.8), 0) ? listed({TX(8540), Value(0.7), Value(3.4)}) : listed({TX(8541), Value(0.5), Value(1.6)}));
}
// function 94248
Value w12740(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77062 = c.fn->held_()[0];  Value i_77063 = c[0]; 
return ({ const Value t174062[] = {add(s2_77062, i_77063), Value(((((num(i_77063) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t174063[] = {s2_77062, i_77063}; call(G.hash_224, undefined, t174063, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2252, undefined, t174062, uint32_t(7)); });
}
// shape7 94290
Value w12745(const Call& c) { (void)c;     Value k_77091 = c[0]; Value f3_77092 = c[1]; Value t174097 = c[2]; if (t174097.undef()) t174097 = Value(6.0); Value n3_77093 = t174097; 
return Value(function(w12746, "", 3, {n3_77093, f3_77092}, 2));
}
// W8 94927
Value f12785(double a2_77331, double b_77332, Value K_77309) { Globals& G = *now_; 
return ({ const Value t174521[] = {K_77309, Value(a2_77331), Value(b_77332)}; call(G.windows2_2963, undefined, t174521, uint32_t(3)); });
}
// function 95925
Value w12816(const Call& c) { (void)c;   const Value X_77413 = c.fn->held_()[0]; const Value q2_77414 = c.fn->held_()[1]; const Value k_77415 = c.fn->held_()[2];  Value K2_77416 = c[0]; 
return ({ const Value t174602 = ({ const Value t174601 = K2_77416; Value t174600 = get(t174601, NM(1645), SITE(115646)); if (!truthy(t174600)) { t174600 = Value(array()); set(t174601, NM(1645), t174600, SITE(115647)); } t174600; }); ({ const Value t174603[] = {listed({X_77413, q2_77414, k_77415})}; invoke(t174602, NM(2), SITE(115648), t174603, uint32_t(1)); }); });
}
// onsenhotel 97486
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value K_77966 = c[0]; Value i_77967 = c[1]; Value T4_77968 = c[2]; 
Value P14_77969 = ({ const Value t176002[] = {K_77966, T4_77968}; call(G.at6_3069, undefined, t176002, uint32_t(2)); }); Value f3_77970 = ({ const Value t176003[] = {K_77966}; call(G.near6_2235, undefined, t176003, uint32_t(1)); }); Value s2_77971 = get(i_77967, NM(106), SITE(116358)); const Value t176004 = K_77966; needObject(t176004); Value L3_77972 = get(t176004, NM(171), SITE(116359)); double fl_77973 = (7.0 + double(i32((num(({ const Value t176005 = T4_77968; ({ const Value t176006[] = {Value(1.0)}; invoke(t176005, NM(126), SITE(116360), t176006, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_77974 = (fl_77973 * 3.2);
(void)({ const Value t176007 = P14_77969; ({ const Value t176008[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_77974), ({ const Value t176009[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_77970, undefined, t176009, uint32_t(1)); })}; invoke(t176007, NM(82), SITE(116361), t176008, uint32_t(5)); }); });
{ double e_77975 = 1.0;
for (; (e_77975 < fl_77973); (e_77975 = (e_77975 + 1.0))) {
{
(void)({ const Value t176011 = P14_77969; ({ const Value t176012[] = {Value((-17.3)), Value(((e_77975 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t176013[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_77970, undefined, t176013, uint32_t(1)); }), Value(false)}; invoke(t176011, NM(82), SITE(116362), t176012, uint32_t(6)); }); });
}
} }
(void)({ const Value t176014[] = {K_77966, P14_77969, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_77974 - 4.4)), Value(11.0), Value((fl_77973 - 1.0)), s2_77971, made(SHAPE(531), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2969, undefined, t176014, uint32_t(10)); });
(void)({ const Value t176015[] = {K_77966, P14_77969, Value(0.0), Value(34.0), Value(h4_77974), Value(2.6), ({ const Value t176016[] = {({ Value t176018 = G.TILE5_3057; element(t176018, ({ const Value t176017[] = {s2_77971, Value(3.0)}; call(G.mod2_3016, undefined, t176017, uint32_t(2)); })); })}; call(f3_77970, undefined, t176016, uint32_t(1)); }), made(SHAPE(1911), {Value(1.2), TX(163)})}; call(G.roof2_2971, undefined, t176015, uint32_t(8)); });
(void)({ const Value t176019[] = {K_77966, P14_77969, Value((-8.0)), Value((h4_77974 - 2.9)), Value(16.0), Value(2.6), ({ Value t176021 = listed({TX(8590), TX(8591), TX(8592), TX(8593)}); element(t176021, ({ const Value t176020[] = {s2_77971, Value(4.0)}; call(G.mod2_3016, undefined, t176020, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(530), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate3_2968, undefined, t176019, uint32_t(9)); });
(void)({ const Value t176022 = P14_77969; ({ const Value t176023[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t176024 = K_77966; ({ const Value t176025[] = {({ const Value t176026 = K_77966; ({ const Value t176027[] = {({ const Value t176028 = L3_77972; ({ const Value t176029[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t176028, NM(267), SITE(116363), t176029, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t176030[] = {K_77966}; call(G.eve3_2962, undefined, t176030, uint32_t(1)); })))))}; invoke(t176026, NM(234), SITE(116364), t176027, uint32_t(3)); }); })}; invoke(t176024, NM(233), SITE(116365), t176025, uint32_t(1)); }); })}; invoke(t176022, NM(82), SITE(116366), t176023, uint32_t(5)); }); });
(void)({ const Value t176031 = P14_77969; ({ const Value t176032[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t176033[] = {element(G.TILE5_3057, 0.0)}; call(f3_77970, undefined, t176033, uint32_t(1)); })}; invoke(t176031, NM(245), SITE(116367), t176032, uint32_t(2)); }); });
(void)({ const Value t176034 = P14_77969; ({ const Value t176035[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t176036[] = {element(G.WOOD4_3058, 1.0)}; call(f3_77970, undefined, t176036, uint32_t(1)); }), Value(2.0)}; invoke(t176034, NM(246), SITE(116368), t176035, uint32_t(3)); }); });
(void)({ const Value t176037[] = {K_77966, P14_77969, Value(13.0), Value((h4_77974 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_77971}; call(G.steam_3011, undefined, t176037, uint32_t(8)); });
(void)({ const Value t176038[] = {K_77966, P14_77969, listed({listed({Value((-20.0)), Value(8.0), TX(2254)}), listed({Value(20.0), Value(7.0), TX(2293)}), listed({Value((-23.0)), Value(6.0), TX(2254)})}), s2_77971}; call(G.trees_3074, undefined, t176038, uint32_t(4)); });
(void)({ const Value t176039[] = {K_77966, Value((num(get(i_77967, NM(77), SITE(116369))) - 11.0)), Value((num(get(i_77967, NM(108), SITE(116370))) - 3.4)), TX(1853), Value(1.0), s2_77971}; call(G.park3_3072, undefined, t176039, uint32_t(6)); });
(void)({ const Value t176040 = K_77966; ({ const Value t176041[] = {add(get(i_77967, NM(77), SITE(116371)), Value(3.0)), Value((num(get(i_77967, NM(108), SITE(116372))) - 0.6)), ({ Obj* t176042 = object(3); copyInto(t176042, ({ const Value t176043 = K_77966; ({ const Value t176044[] = {s2_77971}; invoke(t176043, NM(353), SITE(116373), t176044, uint32_t(1)); }); })); t176042->put(NM(130), TX(8594)); t176042->put(NM(131), TX(8594)); Value{t176042}; })}; invoke(t176040, NM(125), SITE(116374), t176041, uint32_t(3)); }); });
return undefined;
}
// ricework 98415
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value K_78554 = c[0]; Value q2_78555 = c[1]; Value T4_78556 = c[2]; 
const Value t177703 = listOf(({ const Value t177701[] = {({ const Value t177702[] = {K_78554}; call(G.dayOf2_2950, undefined, t177702, uint32_t(1)); })}; call(G.crop2_2956, undefined, t177701, uint32_t(1)); })); Value k_78557 = element(t177703, 0.0); double dir_78558 = (less(({ const Value t177704 = T4_78556; ({ const Value t177705[] = {Value(1.0)}; invoke(t177704, NM(126), SITE(117268), t177705, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177709 = listOf(({ const Value t177706[] = {get(K_78554, NM(123), SITE(117269)), Value(0.8), Value(44.0), Value((num(({ const Value t177707 = T4_78556; ({ const Value t177708[] = {Value(2.0)}; invoke(t177707, NM(126), SITE(117270), t177708, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3013, undefined, t177706, uint32_t(5)); })); Value u_78559 = element(t177709, 0.0); Value a2_78560 = element(t177709, 1.0); Value X_78561 = ({ Value t177710 = get(q2_78555, NM(77), SITE(117271)); add(t177710, Value((dir_78558 * num(u_78559)))); }); Value P14_78562 = ({ const Value t177711[] = {K_78554, ({ const Value t177712 = K_78554; ({ const Value t177713[] = {X_78561, get(q2_78555, NM(108), SITE(117272))}; invoke(t177712, NM(296), SITE(117273), t177713, uint32_t(2)); }); }), add(({ const Value t177714 = K_78554; ({ const Value t177715[] = {({ const Value t177716 = get(K_78554, NM(78), SITE(117274)); ({ const Value t177717[] = {X_78561, get(q2_78555, NM(108), SITE(117275))}; invoke(t177716, NM(53), SITE(117276), t177717, uint32_t(2)); }); }), get(q2_78555, NM(108), SITE(117277))}; invoke(t177714, NM(297), SITE(117278), t177715, uint32_t(2)); }); }), Value(1.0)), get(T4_78556, NM(235), SITE(117279)), get(T4_78556, NM(239), SITE(117280)), Value(dir_78558)}; call(G.pen6_2953, undefined, t177711, uint32_t(6)); }); Value f3_78563 = ({ const Value t177718[] = {K_78554}; call(G.near6_2235, undefined, t177718, uint32_t(1)); }); Value g_78564 = get(get(K_78554, NM(128), SITE(117281)), NM(45), SITE(117282));
(void)({ const double t177719 = 0.9; set(get(K_78554, NM(128), SITE(117283)), NM(162), Value(t177719), SITE(117284)); t177719; });
if ((equal(k_78557, TX(43)) || (equal(k_78557, TX(1984)) && less(({ const Value t177720[] = {K_78554}; call(G.dayOf2_2950, undefined, t177720, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_78565 = 0.0;
for (; (j_78565 < 2.0); (j_78565 = (j_78565 + 1.0))) {
(void)({ const Value t177722 = K_78554; ({ const Value t177723[] = {({ Value t177724 = get(q2_78555, NM(77), SITE(117285)); add(t177724, Value((j_78565 * 3.0))); }), get(q2_78555, NM(108), SITE(117286)), ({ Obj* t177725 = object(7); copyInto(t177725, ({ const Value t177726 = K_78554; ({ const Value t177727[] = {({ Value t177728 = get(q2_78555, NM(110), SITE(117287)); add(t177728, Value(j_78565)); })}; invoke(t177726, NM(353), SITE(117288), t177727, uint32_t(1)); }); })); t177725->put(NM(143), Value(2.0)); t177725->put(NM(144), TX(8637)); t177725->put(NM(113), TX(625)); t177725->put(NM(123), Value(({ double t177729 = (num(get(K_78554, NM(123), SITE(117289))) * 0.3); (t177729 + j_78565); }))); t177725->put(NM(114), Value((truthy(j_78565) ? 1.0 : (-1.0)))); t177725->put(NM(131), TX(8638)); Value{t177725}; })}; invoke(t177722, NM(125), SITE(117290), t177723, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t177731 = get(K_78554, NM(128), SITE(117291)); ({ const double t177730 = (num(g_78564) * num(a2_78560)); set(t177731, NM(45), Value(t177730), SITE(117292)); t177730; }); });
if ((equal(k_78557, TX(57)) || equal(k_78557, TX(36)))) {
{
(void)({ const Value t177732 = P14_78562; ({ const Value t177733[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t177734[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_78563, undefined, t177734, uint32_t(1)); })}; invoke(t177732, NM(82), SITE(117293), t177733, uint32_t(5)); }); });
(void)({ const Value t177735 = P14_78562; ({ const Value t177736[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t177737[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78563, undefined, t177737, uint32_t(1)); }), Value(1.4)}; invoke(t177735, NM(246), SITE(117294), t177736, uint32_t(3)); }); });
(void)({ const Value t177738 = P14_78562; ({ const Value t177739[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t177740[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78563, undefined, t177740, uint32_t(1)); })}; invoke(t177738, NM(231), SITE(117295), t177739, uint32_t(4)); }); });
(void)({ const Value t177741 = P14_78562; ({ const Value t177742[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t177743[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78563, undefined, t177743, uint32_t(1)); })}; invoke(t177741, NM(231), SITE(117296), t177742, uint32_t(4)); }); });
(void)({ const Value t177744 = P14_78562; ({ const Value t177745[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t177746[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_78563, undefined, t177746, uint32_t(1)); })}; invoke(t177744, NM(245), SITE(117297), t177745, uint32_t(2)); }); });
(void)({ const Value t177747 = get(K_78554, NM(128), SITE(117298)); invoke(t177747, NM(31), SITE(117299), nullptr, uint32_t(0)); });
(void)({ const Value t177748 = get(K_78554, NM(128), SITE(117300)); ({ const Value t177749[] = {Value(0.0), Value(((-0.5) * num(get(T4_78556, NM(235), SITE(117301)))))}; invoke(t177748, NM(180), SITE(117302), t177749, uint32_t(2)); }); });
(void)({ const Value t177750 = K_78554; ({ const Value t177751[] = {X_78561, get(q2_78555, NM(108), SITE(117303)), ({ Obj* t177752 = object(5); copyInto(t177752, ({ const Value t177753 = K_78554; ({ const Value t177754[] = {get(q2_78555, NM(110), SITE(117304))}; invoke(t177753, NM(353), SITE(117305), t177754, uint32_t(1)); }); })); t177752->put(NM(143), Value(2.0)); t177752->put(NM(144), TX(8637)); t177752->put(NM(113), TX(866)); t177752->put(NM(114), Value(dir_78558)); Value{t177752}; })}; invoke(t177750, NM(125), SITE(117306), t177751, uint32_t(3)); }); });
(void)({ const Value t177755 = get(K_78554, NM(128), SITE(117307)); invoke(t177755, NM(38), SITE(117308), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t177756 = P14_78562; ({ const Value t177757[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t177758[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_78563, undefined, t177758, uint32_t(1)); })}; invoke(t177756, NM(82), SITE(117309), t177757, uint32_t(5)); }); });
(void)({ const Value t177759 = P14_78562; ({ const Value t177760[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t177761[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78563, undefined, t177761, uint32_t(1)); })}; invoke(t177759, NM(82), SITE(117310), t177760, uint32_t(5)); }); });
(void)({ const Value t177762 = P14_78562; ({ const Value t177763[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t177764[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_78563, undefined, t177764, uint32_t(1)); })}; invoke(t177762, NM(82), SITE(117311), t177763, uint32_t(5)); }); });
(void)({ const Value t177765 = P14_78562; ({ const Value t177766[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t177767[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_78563, undefined, t177767, uint32_t(1)); })}; invoke(t177765, NM(245), SITE(117312), t177766, uint32_t(2)); }); });
(void)({ const Value t177768 = P14_78562; ({ const Value t177769[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t177770[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_78563, undefined, t177770, uint32_t(1)); })}; invoke(t177768, NM(82), SITE(117313), t177769, uint32_t(5)); }); });
(void)({ const Value t177771 = P14_78562; ({ const Value t177772[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t177773[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_78563, undefined, t177773, uint32_t(1)); }), Value(2.0)}; invoke(t177771, NM(246), SITE(117314), t177772, uint32_t(3)); }); });
}
}
(void)({ const Value t177774 = g_78564; set(get(K_78554, NM(128), SITE(117315)), NM(45), t177774, SITE(117316)); t177774; });
return undefined;
}
// with 100507
Value w13158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79481 = c[0]; Value w_79482 = c[1]; Value h4_79483 = c[2]; Value st4_79484 = c[3]; Value f3_79485 = c[4]; 
return ({ Value t180038 = made(SHAPE(1927), {Value(0.0), Value(0.0), w_79482, h4_79483}); Value t180039 = get(self, NM(4), SITE(118605)); f1974(c2_79481, t180038, t180039, ({ Obj* t180036 = object(9); t180036->put(NM(53), Value(0.5)); t180036->put(NM(167), Value(0.0)); t180036->put(NM(586), Value(0.0)); t180036->put(NM(72), Value(0.0)); t180036->put(NM(123), get(self, NM(123), SITE(118606))); t180036->put(NM(122), ({ const Value t180037 = get(self, NM(102), SITE(118607)); !t180037.none() ? t180037 : Value(13.0); })); t180036->put(NM(450), Value(0.8)); copyInto(t180036, st4_79484); t180036->put(NM(1342), f3_79485); Value{t180036}; })); });
}
// function 103063
Value w13324(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_80385 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_80386 = restArgs(c, 0); 
return ({ Arr* t181401 = array(3); t181401->push(i_80385->v); t181401->push(Value((670.0 + (less(get(self, NM(77), SITE(119530)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t181401, q2_80386); const Value t181401r = call(G.hash_224, undefined, t181401->a, uint32_t(t181401->n)); keep(t181401); t181401r; });
}
// put 105633
Value w13497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81381 = c[0]; Value y_81382 = c[1]; Value z_81383 = c[2]; Value cx_81384 = c[3]; Value cz_81385 = c[4]; Value q2_81386 = c[5]; Value h4_81387 = c[6]; Value col_81388 = c[7]; Value sway2_81389 = c[8]; Value flip4_81390 = c[9]; 
double W8_81391 = ((num(get(q2_81386, NM(4), SITE(120876))) * num(h4_81387)) / 2.0); double H6_81392 = (num(get(q2_81386, NM(182), SITE(120877))) * num(h4_81387)); Value u0_81393 = ({ Value t184020 = get(q2_81386, NM(853), SITE(120878)); add(t184020, Value((truthy(flip4_81390) ? 0.1235 : 0.0015))); }); Value u1_81394 = ({ Value t184021 = get(q2_81386, NM(853), SITE(120879)); add(t184021, Value((truthy(flip4_81390) ? 0.0015 : 0.1235))); }); Value v0_81395 = add(get(q2_81386, NM(167), SITE(120880)), Value(0.1245)); Value v1_81396 = add(get(q2_81386, NM(167), SITE(120881)), Value(0.001)); Value V3_81397 = listed({listed({Value((-1.0)), Value(0.0), u0_81393, v0_81395}), listed({Value(1.0), Value(0.0), u1_81394, v0_81395}), listed({Value(1.0), Value(1.0), u1_81394, v1_81396}), listed({Value((-1.0)), Value(0.0), u0_81393, v0_81395}), listed({Value(1.0), Value(1.0), u1_81394, v1_81396}), listed({Value((-1.0)), Value(1.0), u0_81393, v1_81396})});
if (({ double t184022 = (num(add(get(self, NM(115), SITE(120882)), Value(6.0))) * 24.0); less(Value(t184022), get(get(self, NM(96), SITE(120883)), NM(3127), SITE(120884)), 1); })) {
return undefined;
}
for (Walk t184023(V3_81397); t184023.next();) { const Value t184024 = listOf(t184023.now()); Value a2_81398 = element(t184024, 0.0); Value b_81399 = element(t184024, 1.0); Value u_81400 = element(t184024, 2.0); Value v_81401 = element(t184024, 3.0);
{
double i_81402 = (num(get(self, NM(115), SITE(120885))) * 6.0); double j_81403 = ((num(get(self, NM(115), SITE(120886))) * 24.0) + 20.0);
(void)({ Value t184026 = get(self, NM(181), SITE(120887)); ({ const Value t184025 = add(x_81381, Value(((num(cx_81384) * num(a2_81398)) * W8_81391))); put(t184026, Value(i_81402), t184025); t184025; }); });
(void)({ Value t184028 = get(self, NM(181), SITE(120888)); ({ const Value t184027 = add(y_81382, Value((num(b_81399) * H6_81392))); put(t184028, Value((i_81402 + 1.0)), t184027); t184027; }); });
(void)({ Value t184030 = get(self, NM(181), SITE(120889)); ({ const Value t184029 = add(z_81383, Value(((num(cz_81385) * num(a2_81398)) * W8_81391))); put(t184030, Value((i_81402 + 2.0)), t184029); t184029; }); });
(void)({ const Value t184031 = u_81400; put(get(self, NM(181), SITE(120890)), Value((i_81402 + 3.0)), t184031); t184031; });
(void)({ const Value t184032 = v_81401; put(get(self, NM(181), SITE(120891)), Value((i_81402 + 4.0)), t184032); t184032; });
(void)({ Value t184035 = get(self, NM(853), SITE(120892)); ({ const Value t184034 = ({ const Value t184033[] = {element(col_81388, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t184033, uint32_t(3)); }); put(t184035, Value(j_81403), t184034); t184034; }); });
(void)({ Value t184038 = get(self, NM(853), SITE(120893)); ({ const Value t184037 = ({ const Value t184036[] = {element(col_81388, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t184036, uint32_t(3)); }); put(t184038, Value((j_81403 + 1.0)), t184037); t184037; }); });
(void)({ Value t184041 = get(self, NM(853), SITE(120894)); ({ const Value t184040 = ({ const Value t184039[] = {element(col_81388, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t184039, uint32_t(3)); }); put(t184041, Value((j_81403 + 2.0)), t184040); t184040; }); });
(void)({ Value t184043 = get(self, NM(853), SITE(120895)); ({ const double t184042 = ((num(b_81399) * num(sway2_81389)) * 255.0); put(t184043, Value((j_81403 + 3.0)), Value(t184042)); t184042; }); });
({ const Value t184044 = self; const Value t184046 = get(t184044, NM(115), SITE(120896)); const double t184047 = (num(t184046) + 1.0); set(t184044, NM(115), Value(t184047), SITE(120897)); t184047; });
}
}
return undefined;
}
// roof 105853
Value w13533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_81584 = c[0]; Value f3_81585 = c[1]; Value lat2_81586 = c[2]; 
Value w_81587 = get(self, NM(4), SITE(121167)); Value s2_81588 = get(f3_81585, NM(77), SITE(121168)); double d_81589 = ({ double t184365 = (num(s2_81588) - num(get(h4_81584, NM(95), SITE(121169)))); Jmin(t184365, (num(get(h4_81584, NM(96), SITE(121170))) - num(s2_81588))); }); Value L3_81590 = Value(function(w13534, "L3", 1, {w_81587, h4_81584, s2_81588, f3_81585, self}, 2)); double a2_81591 = std::fabs(num(lat2_81586));
Value R3_81592 = ((a2_81591 > 60.0) ? ({ const Value t184366[] = {lat2_81586}; call(L3_81590, undefined, t184366, uint32_t(1)); }) : ({ const Value t184367[] = {({ const Value t184369 = ({ const Value t184368[] = {w_81587, h4_81584, Value((-1.0))}; call(G.place32_2779, undefined, t184368, uint32_t(3)); }); ({ const Value t184370[] = {s2_81588, Value(30.0)}; invoke(t184369, NM(249), SITE(121171), t184370, uint32_t(2)); }); }), ({ const Value t184371[] = {lat2_81586}; call(L3_81590, undefined, t184371, uint32_t(1)); }), ({ const Value t184372[] = {Value(a2_81591), Value(4.0), Value(60.0)}; call(G.ease_223, undefined, t184372, uint32_t(3)); })}; call(G.mix3_221, undefined, t184367, uint32_t(3)); }));
(void)(R3_81592 = Value(({ Value t184376 = R3_81592; Jmax(Jmax(num(t184376), ({ double t184375 = (11.5 * (1.0 - num(({ const Value t184373[] = {Value(a2_81591), Value(24.0), Value(80.0)}; call(G.ease_223, undefined, t184373, uint32_t(3)); })))); (t184375 + ((a2_81591 < 80.0) ? (1.6 * num(({ const Value t184374[] = {get(h4_81584, NM(106), SITE(121172)), Value(71.0), Value(((num(lat2_81586) / 9.0) + d_81589))}; call(G.noise_225, undefined, t184374, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_81592;
}
// function 106426
Value w13674(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82367 = c[0]; 
return Value((num(({ const Value t185501[] = {f3_82367}; call(o_82357, undefined, t185501, uint32_t(1)); })) - e_82361));
}
// function 106543
Value w13728(const Call& c) { (void)c;   const Value o_82573 = c.fn->held_()[0];  Value f3_82585 = c[0]; 
return Value((num(({ const Value t185736[] = {f3_82585}; call(o_82573, undefined, t185736, uint32_t(1)); })) - 3.4));
}
// free 106592
Value w13735(const Call& c) { (void)c;      
return undefined;
}
// function 106797
Value w13756(const Call& c) { (void)c;     Value e_82728 = c[0]; 
return Value((({ Value t186001 = element(e_82728, 1.0); (num(t186001) - num(element(e_82728, 0.0))); }) > 1.8));
}
// STRIP 108339
Value w13838(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3504;
}
// list 109184
Value w13897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_83262 = Value(array()); Value t_83263 = get(self, NM(122), SITE(123011)); Value A3_83264 = get(self, NM(1976), SITE(123012)); Value stands5_83265 = Value(function(w13898, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1757), SITE(123013)))) {
return l_83262;
}
if (truthy(A3_83264)) {
(void)({ const Value t187055 = get(A3_83264, NM(909), SITE(123014)); ({ const Value t187056[] = {Value(function(w13899, "", 2, {A3_83264, l_83262, self}, 2))}; invoke(t187055, NM(21), SITE(123015), t187056, uint32_t(1)); }); });
}
for (Walk t187057(get(self, NM(1757), SITE(123016))); t187057.next();) { Value B12_83276 = t187057.now();
if ((!equal(B12_83276, A3_83264) && ({ Value t187061 = get(B12_83276, NM(64), SITE(123017)); !equal(t187061, ({ Value t187059; t187059 = ({ const Value t187060 = A3_83264; if (t187060.none()) goto L187058; get(t187060, NM(64), SITE(123018)); }); L187058: t187059; })); }))) {
(void)({ const Value t187062 = get(B12_83276, NM(909), SITE(123019)); ({ const Value t187063[] = {Value(function(w13900, "", 2, {l_83262, stands5_83265, B12_83276, t_83263, self}, 2))}; invoke(t187062, NM(21), SITE(123020), t187063, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(929), SITE(123021)), TX(182))) {
{
(void)({ const Value t187064 = l_83262; ({ const Value t187065[] = {made(SHAPE(1992), {TX(1038), Value(31.0), Value(9.4), Value((G.EL_3487 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(1993), {TX(513), Value(4.0), Value(24.0), Value((G.ER_3488 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t187064, NM(2), SITE(123022), t187065, uint32_t(2)); }); });
(void)({ const Value t187066 = l_83262; ({ const Value t187067[] = {made(SHAPE(1994), {TX(2480), Value(2.0), Value(1.5), Value((G.EL_3487 - 0.95)), Value(0.34), Value(1.0), TX(941), Value(1.0)})}; invoke(t187066, NM(2), SITE(123023), t187067, uint32_t(1)); }); });
{ double i_83279 = 0.0;
for (; (i_83279 < 3.0); (i_83279 = (i_83279 + 1.0))) {
(void)({ const Value t187069 = l_83262; ({ const Value t187070[] = {made(SHAPE(1995), {TX(1028), Value((20.0 + i_83279)), ({ Value t187073 = ({ Value t187071 = add(get(self, NM(53), SITE(123024)), Value(2.6)); add(t187071, Value((i_83279 * 0.8))); }); add(t187073, Value((0.3 * std::sin(({ double t187072 = (num(t_83263) * 0.3); (t187072 + i_83279); }))))); }), Value(({ double t187074 = (G.EL_3487 - 0.75); (t187074 - (0.3 * i_83279)); })), Value((truthy(double(i32(i_83279) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t187075[] = {Value(std::sin(({ double t187076 = (num(t_83263) * 1.3); (t187076 + (i_83279 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t187075, uint32_t(3)); })})}; invoke(t187069, NM(2), SITE(123025), t187070, uint32_t(1)); }); });
} }
}
}
return l_83262;
}
// florida 110158
Value w13916(const Call& c) { (void)c;     Value R3_83329 = c[0]; 
return (truthy(get(R3_83329, NM(1569), SITE(123121))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// free 110455
Value w13942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83398 = c[0]; 
(void)({ const Value t187366 = get(self, NM(312), SITE(123293)); ({ const Value t187367[] = {get(q2_83398, NM(78), SITE(123294))}; invoke(t187366, NM(470), SITE(123295), t187367, uint32_t(1)); }); });
if (truthy(get(q2_83398, NM(3171), SITE(123296)))) {
(void)({ const Value t187368 = get(self, NM(312), SITE(123297)); ({ const Value t187369[] = {get(q2_83398, NM(3171), SITE(123298))}; invoke(t187368, NM(470), SITE(123299), t187369, uint32_t(1)); }); });
}
(void)({ const Value t187370 = get(self, NM(312), SITE(123300)); ({ const Value t187371[] = {get(q2_83398, NM(412), SITE(123301))}; invoke(t187370, NM(470), SITE(123302), t187371, uint32_t(1)); }); });
(void)({ const Value t187372 = get(self, NM(312), SITE(123303)); ({ const Value t187373[] = {get(q2_83398, NM(2395), SITE(123304))}; invoke(t187372, NM(470), SITE(123305), t187373, uint32_t(1)); }); });
(void)({ const Value t187374 = get(self, NM(312), SITE(123306)); ({ const Value t187375[] = {get(q2_83398, NM(219), SITE(123307))}; invoke(t187374, NM(470), SITE(123308), t187375, uint32_t(1)); }); });
(void)({ const Value t187376 = get(self, NM(312), SITE(123309)); ({ const Value t187377[] = {get(q2_83398, NM(833), SITE(123310))}; invoke(t187376, NM(470), SITE(123311), t187377, uint32_t(1)); }); });
(void)({ const Value t187378 = get(self, NM(312), SITE(123312)); ({ const Value t187379[] = {get(q2_83398, NM(1453), SITE(123313))}; invoke(t187378, NM(470), SITE(123314), t187379, uint32_t(1)); }); });
for (Walk t187380(get(q2_83398, NM(440), SITE(123315))); t187380.next();) { Value i_83399 = t187380.now();
{
(void)({ const Value t187381 = get(self, NM(312), SITE(123316)); ({ const Value t187382[] = {get(i_83399, NM(235), SITE(123317))}; invoke(t187381, NM(470), SITE(123318), t187382, uint32_t(1)); }); });
(void)({ const Value t187383 = get(self, NM(312), SITE(123319)); ({ const Value t187384[] = {get(i_83399, NM(444), SITE(123320))}; invoke(t187383, NM(470), SITE(123321), t187384, uint32_t(1)); }); });
(void)({ const Value t187385 = get(self, NM(312), SITE(123322)); ({ const Value t187386[] = {get(i_83399, NM(253), SITE(123323))}; invoke(t187385, NM(470), SITE(123324), t187386, uint32_t(1)); }); });
(void)({ const Value t187387 = get(self, NM(312), SITE(123325)); ({ const Value t187388[] = {get(i_83399, NM(1035), SITE(123326))}; invoke(t187387, NM(470), SITE(123327), t187388, uint32_t(1)); }); });
(void)({ Value t187390; t187390 = ({ const Value t187391 = get(i_83399, NM(1728), SITE(123328)); if (t187391.none()) goto L187389; invoke(t187391, NM(470), SITE(123329), nullptr, uint32_t(0)); }); L187389: t187390; });
}
}
(void)({ Value t187393; t187393 = ({ const Value t187394 = get(self, NM(325), SITE(123330)); if (t187394.none()) goto L187392; ({ const Value t187395[] = {q2_83398}; invoke(t187394, NM(933), SITE(123331), t187395, uint32_t(1)); }); }); L187392: t187393; });
(void)({ const bool t187396 = true; set(q2_83398, NM(928), Value(t187396), SITE(123332)); t187396; });
return undefined;
}
// function 110865
Value w14013(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_83791 = c.fn->held_()[0]; const double f3_83792 = num(c.fn->held_()[1]);  Value v_83793 = c[0]; Value i2_83794 = c[1]; 
return ({ const Value t188300[] = {v_83793, element(get(B12_83791, NM(221), SITE(124168)), i2_83794), Value(f3_83792)}; call(G.mix3_221, undefined, t188300, uint32_t(3)); });
}
// free4 110939
bool f14037(Value X2_83854, Value r_83855, Value tun_83638, Value bri_83639, Value town2_83640, Value stops2_83641) { 
return (((!truthy(({ const Value t188336 = tun_83638; ({ const Value t188337[] = {Value(function(w14038, "", 1, {X2_83854, r_83855}, 2))}; invoke(t188336, NM(55), SITE(124217), t188337, uint32_t(1)); }); })) && !truthy(({ const Value t188338 = bri_83639; ({ const Value t188339[] = {Value(function(w14039, "", 1, {X2_83854, r_83855}, 2))}; invoke(t188338, NM(55), SITE(124218), t188339, uint32_t(1)); }); }))) && !truthy(({ const Value t188340 = town2_83640; ({ const Value t188341[] = {Value(function(w14040, "", 1, {X2_83854, r_83855}, 2))}; invoke(t188340, NM(55), SITE(124219), t188341, uint32_t(1)); }); }))) && !truthy(({ const Value t188342 = stops2_83641; ({ const Value t188343[] = {Value(function(w14041, "", 1, {X2_83854, r_83855}, 2))}; invoke(t188342, NM(55), SITE(124220), t188343, uint32_t(1)); }); })));
}
Value w14037(const Call& c) { (void)c; const Value tun_83638 = c.fn->held_()[0]; const Value bri_83639 = c.fn->held_()[1]; const Value town2_83640 = c.fn->held_()[2]; const Value stops2_83641 = c.fn->held_()[3]; return Value(f14037(c[0], c[1], tun_83638, bri_83639, town2_83640, stops2_83641)); }
// function 111128
Value w14078(const Call& c) { (void)c;   Box* X_84062 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84065 = c[0]; 
return Value((({ Value t188766 = X_84062->v; less(t188766, Value((num(get(i_84065, NM(77), SITE(124555))) - 5.0)), 1); }) && ({ Value t188767 = X_84062->v; less(t188767, add(get(i_84065, NM(75), SITE(124556)), Value(5.0)), 0); })));
}
// function 111147
Value w14079(const Call& c) { (void)c;   Box* X_84073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_84075 = c[0]; 
return Value((({ Value t188768 = X_84073->v; less(t188768, get(t_84075, NM(77), SITE(124557)), 1); }) && ({ Value t188769 = X_84073->v; less(t188769, get(t_84075, NM(75), SITE(124558)), 0); })));
}
// function 111499
Value w14150(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84491 = c.fn->held_()[0];  Value x_84506 = c[0]; 
return Value(({ Value t189872 = ({ const Value t189868 = get(self, NM(3095), SITE(125748)); ({ const Value t189869[] = {add(get(i_84491, NM(1776), SITE(125749)), x_84506), get(i_84491, NM(108), SITE(125750))}; invoke(t189868, NM(53), SITE(125751), t189869, uint32_t(2)); }); }); (num(t189872) - num(({ const Value t189870 = get(self, NM(3095), SITE(125752)); ({ const Value t189871[] = {get(i_84491, NM(1776), SITE(125753)), get(i_84491, NM(108), SITE(125754))}; invoke(t189870, NM(53), SITE(125755), t189871, uint32_t(2)); }); }))); }));
}
// nose 114417
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85551 = c[0]; 
(void)({ const Value t192021 = P14_85551; ({ const Value t192022[] = {TX(8862), Value(2.6), TX(1424), Value(1.0)}; invoke(t192021, NM(1804), SITE(127584), t192022, uint32_t(4)); }); });
(void)f4563(P14_85551, TX(8863), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t192023 = P14_85551; ({ const Value t192024[] = {TX(1857), ({ const Value t192025[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3626, undefined, t192025, uint32_t(4)); })}; invoke(t192023, NM(257), SITE(127585), t192024, uint32_t(2)); }); });
(void)({ const Value t192026[] = {P14_85551, ({ const Value t192027[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3627, undefined, t192027, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3650, undefined, t192026, uint32_t(4)); });
(void)({ const Value t192028 = P14_85551; ({ const Value t192029[] = {({ const Value t192030[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3626, undefined, t192030, uint32_t(4)); }), TX(1424)}; invoke(t192028, NM(96), SITE(127586), t192029, uint32_t(2)); }); });
(void)f4575(P14_85551, 62.0, 32.0, 3.4);
return undefined;
}
// nose 114534
Value w14361(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85579 = c[0]; 
(void)({ Value t192131 = ({ const Value t192130[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3624, undefined, t192130, uint32_t(4)); }); f4563(P14_85579, t192131, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192132 = P14_85579; ({ const Value t192133[] = {({ const Value t192134[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3626, undefined, t192134, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t192132, NM(1804), SITE(127619), t192133, uint32_t(4)); }); });
(void)({ const Value t192135 = P14_85579; ({ const Value t192136[] = {TX(1857), ({ const Value t192137[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3624, undefined, t192137, uint32_t(4)); })}; invoke(t192135, NM(257), SITE(127620), t192136, uint32_t(2)); }); });
Value d_85580 = ({ const Value t192138[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192138, uint32_t(7)); });
(void)({ const Value t192139[] = {P14_85579, d_85580, Value(56.0), Value(69.0)}; call(G.hole2_3650, undefined, t192139, uint32_t(4)); });
(void)({ const Value t192140[] = {P14_85579, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2532), Value(0.8)}; call(G.slats_3649, undefined, t192140, uint32_t(8)); });
(void)({ const Value t192141 = P14_85579; ({ const Value t192142[] = {d_85580, Value(1.1), TX(2549), Value(0.8)}; invoke(t192141, NM(183), SITE(127621), t192142, uint32_t(4)); }); });
(void)({ const Value t192143[] = {P14_85579, ({ const Value t192144[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t192144, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3650, undefined, t192143, uint32_t(4)); });
(void)({ const Value t192145 = P14_85579; ({ const Value t192146[] = {({ const Value t192147[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3626, undefined, t192147, uint32_t(4)); }), TX(1424)}; invoke(t192145, NM(96), SITE(127622), t192146, uint32_t(2)); }); });
(void)f4575(P14_85579, 70.0, 32.0, 3.5);
return undefined;
}
// vents2 115017
Value w14396(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85675 = c[0]; Value x02_85676 = c[1]; Value x12_85677 = c[2]; Value y02_85678 = c[3]; Value y12_85679 = c[4]; Value n3_85680 = c[5]; Value t192624 = c[6]; if (t192624.undef()) t192624 = TX(1424); Value col_85681 = t192624; 
Value d_85682 = ({ const Value t192625[] = {x02_85676, y02_85678, x12_85677, y12_85679, Value(1.5)}; call(G.bx_3625, undefined, t192625, uint32_t(5)); });
(void)({ const Value t192626 = P14_85675; ({ const Value t192627[] = {d_85682, TX(2510), Value(0.55)}; invoke(t192626, NM(181), SITE(127753), t192627, uint32_t(3)); }); });
{ double i_85683 = 0.0;
for (; less(Value(i_85683), n3_85680, 0); (i_85683 = (i_85683 + 1.0))) {
{
Value y_85684 = ({ const Value t192629[] = {({ const Value t192630[] = {y02_85678, y12_85679, Value(((i_85683 + 0.5) / num(n3_85680)))}; call(G.I_3623, undefined, t192630, uint32_t(3)); })}; call(G.N4_3622, undefined, t192629, uint32_t(1)); });
(void)({ const Value t192631 = P14_85675; ({ const Value t192632[] = {glue({TX(1643), add(x02_85676, Value(1.5)), TX(1), y_85684, TX(2502), Value((num(x12_85677) - 1.5)), TX(1), y_85684}), Value(1.3), col_85681, Value(0.9)}; invoke(t192631, NM(183), SITE(127754), t192632, uint32_t(4)); }); });
}
} }
return undefined;
}
// leg 117544
Value w14590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86119 = c[0]; Value h4_86120 = c[1]; Value k_86121 = c[2]; Value f3_86122 = c[3]; Value col_86123 = c[4]; Value t195326 = c[5]; if (t195326.undef()) t195326 = Value(15.0); Value w_86124 = t195326; Value t195327 = c[6]; if (t195327.undef()) t195327 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_86125 = t195327; 
(void)({ const Value t195328 = P14_86119; ({ const Value t195329[] = {glue({TX(1643), element(f3_86122, 0.0), TX(1), add(element(f3_86122, 1.0), Value(5.0)), TX(2502), element(k_86121, 0.0), TX(1), element(k_86121, 1.0)}), Value((num(w_86124) * 0.82)), col_86123, Value(1.0)}; invoke(t195328, NM(1804), SITE(128552), t195329, uint32_t(4)); }); });
(void)({ const Value t195330 = P14_86119; ({ const Value t195331[] = {glue({TX(1643), element(h4_86120, 0.0), TX(1), element(h4_86120, 1.0), TX(2502), element(k_86121, 0.0), TX(1), element(k_86121, 1.0)}), w_86124, col_86123, Value(1.0)}; invoke(t195330, NM(1804), SITE(128553), t195331, uint32_t(4)); }); });
(void)({ const Value t195332 = P14_86119; ({ const Value t195333[] = {glue({TX(1643), ({ Value t195334 = element(f3_86122, 0.0); add(t195334, Value((num(w_86124) * 0.2))); }), TX(1), add(element(f3_86122, 1.0), Value(6.0)), TX(2502), ({ Value t195335 = element(k_86121, 0.0); add(t195335, Value((num(w_86124) * 0.22))); }), TX(1), element(k_86121, 1.0), TX(2502), ({ Value t195336 = element(h4_86120, 0.0); add(t195336, Value((num(w_86124) * 0.2))); }), TX(1), add(element(h4_86120, 1.0), Value(2.0))}), Value((num(w_86124) * 0.3)), TX(1424), Value(0.22)}; invoke(t195332, NM(1804), SITE(128554), t195333, uint32_t(4)); }); });
(void)({ const Value t195337 = P14_86119; ({ const Value t195338[] = {({ const Value t195339[] = {Value((num(element(f3_86122, 0.0)) - 5.0)), Value((num(element(f3_86122, 1.0)) - 4.0)), add(element(f3_86122, 0.0), Value(6.0)), add(element(f3_86122, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3625, undefined, t195339, uint32_t(5)); }), shoe_86125}; invoke(t195337, NM(96), SITE(128555), t195338, uint32_t(2)); }); });
return undefined;
}
// lid2 117562
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86140 = c[0]; Value y_86141 = c[1]; Value col_86142 = c[2]; Value front6_86143 = c[3]; Value t195362 = c[4]; if (t195362.undef()) t195362 = TX(2510); Value stripe_86144 = t195362; Value t195363 = c[5]; if (t195363.undef()) t195363 = Value(12.6); Value r_86145 = t195363; 
(void)({ const Value t195364 = P14_86140; ({ const Value t195365[] = {({ const Value t195366[] = {Value((-7.0)), Value((num(y_86141) - 18.0)), Value(7.0), Value((num(y_86141) - 6.0)), Value(3.0)}; call(G.bx_3625, undefined, t195366, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t195364, NM(181), SITE(128562), t195365, uint32_t(2)); }); });
Value d_86146 = ({ const Value t195367[] = {listed({Value(((-num(r_86145)) * 0.78)), Value((num(y_86141) - (num(r_86145) * 1.12))), Value(5.0)}), listed({Value((num(r_86145) * 0.78)), Value((num(y_86141) - (num(r_86145) * 1.12))), Value(5.0)}), listed({r_86145, Value((num(y_86141) - 1.0)), Value(9.0)}), listed({Value((num(r_86145) * 0.86)), add(y_86141, Value((num(r_86145) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_86141, Value((num(r_86145) * 1.36))), Value(14.0)}), listed({Value(((-num(r_86145)) * 0.86)), add(y_86141, Value((num(r_86145) * 0.9))), Value(10.0)}), listed({Value((-num(r_86145))), Value((num(y_86141) - 1.0)), Value(9.0)})}; call(G.pp_3624, undefined, t195367, uint32_t(7)); });
(void)({ const Value t195368 = P14_86140; ({ const Value t195369[] = {d_86146, col_86142}; invoke(t195368, NM(181), SITE(128563), t195369, uint32_t(2)); }); });
if (!truthy(front6_86143)) {
{
(void)({ const Value t195370 = P14_86140; ({ const Value t195371[] = {({ const Value t195372[] = {Value((-1.8)), Value((num(y_86141) - num(r_86145))), Value(1.8), add(y_86141, Value((num(r_86145) * 1.1))), Value(1.0)}; call(G.bx_3625, undefined, t195372, uint32_t(5)); }), stripe_86144, Value(0.8)}; invoke(t195370, NM(181), SITE(128564), t195371, uint32_t(3)); }); });
(void)({ const Value t195373 = P14_86140; ({ const Value t195374[] = {({ const Value t195375[] = {Value(((-num(r_86145)) * 0.7)), Value((num(y_86141) - (num(r_86145) * 1.05))), Value((num(r_86145) * 0.7)), Value((num(y_86141) - (num(r_86145) * 0.72))), Value(2.0)}; call(G.bx_3625, undefined, t195375, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t195373, NM(181), SITE(128565), t195374, uint32_t(3)); }); });
}
}
(void)({ const Value t195376 = P14_86140; ({ const Value t195377[] = {d_86146, Value((num(y_86141) - (num(r_86145) * 1.2))), add(y_86141, Value((num(r_86145) * 1.2))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t195376, NM(236), SITE(128566), t195377, uint32_t(4)); }); });
if (truthy(front6_86143)) {
{
Value v_86147 = ({ const Value t195378[] = {Value((num(y_86141) - 4.6)), Value((num(r_86145) * 0.82)), add(y_86141, Value(5.0)), Value((num(r_86145) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3627, undefined, t195378, uint32_t(7)); });
(void)({ const Value t195379 = P14_86140; ({ const Value t195380[] = {v_86147, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t195379, NM(181), SITE(128567), t195380, uint32_t(2)); }); });
(void)({ const Value t195381 = P14_86140; ({ const Value t195382[] = {v_86147, Value((num(y_86141) - 5.0)), add(y_86141, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), G.SKY3_3635, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t195381, NM(236), SITE(128568), t195382, uint32_t(4)); }); });
(void)({ const Value t195383 = P14_86140; ({ const Value t195384[] = {v_86147, Value(0.6), TX(1424), Value(0.8)}; invoke(t195383, NM(183), SITE(128569), t195384, uint32_t(4)); }); });
for (Walk t195385(listed({Value(0.0)})); t195385.next();) { Value x_86148 = t195385.now();
(void)({ const Value t195386 = P14_86140; ({ const Value t195387[] = {({ const Value t195388[] = {Value((-4.0)), Value((num(y_86141) - (num(r_86145) * 0.92))), Value(4.0), Value((num(y_86141) - (num(r_86145) * 0.78))), Value(0.6)}; call(G.bx_3625, undefined, t195388, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t195386, NM(181), SITE(128570), t195387, uint32_t(3)); }); });
}
}
}
(void)({ const Value t195389 = P14_86140; ({ const Value t195390[] = {d_86146, Value(0.5), TX(1424), Value(0.6)}; invoke(t195389, NM(183), SITE(128571), t195390, uint32_t(4)); }); });
return undefined;
}
// front 122677
Value w14857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87347 = c[0]; 
Value b_87348 = ({ const Value t204772[] = {G.E15_3826}; call(G.half2_3779, undefined, t204772, uint32_t(1)); });
(void)({ const Value t204773 = P14_87347; ({ const Value t204774[] = {b_87348}; invoke(t204773, NM(181), SITE(131736), t204774, uint32_t(1)); }); });
(void)({ const Value t204775 = P14_87347; ({ const Value t204776[] = {b_87348, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204775, NM(236), SITE(131737), t204776, uint32_t(4)); }); });
(void)({ const Value t204777 = P14_87347; ({ const Value t204778[] = {b_87348, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.08), TX(1766), Value(0.1)}), listed({Value(0.92), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t204777, NM(1803), SITE(131738), t204778, uint32_t(4)); }); });
(void)({ const Value t204779 = P14_87347; ({ const Value t204780[] = {b_87348, Value(0.9), TX(2505), Value(0.75)}; invoke(t204779, NM(183), SITE(131739), t204780, uint32_t(4)); }); });
(void)({ const Value t204781 = P14_87347; ({ const Value t204782[] = {({ const Value t204783[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_3784, undefined, t204783, uint32_t(4)); }), TX(1423)}; invoke(t204781, NM(96), SITE(131740), t204782, uint32_t(2)); }); });
(void)({ const Value t204784[] = {P14_87347, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3803, undefined, t204784, uint32_t(5)); });
(void)({ const Value t204785 = P14_87347; ({ const Value t204786[] = {({ const Value t204787[] = {TX(10682)}; call(G.shut_3781, undefined, t204787, uint32_t(1)); }), TX(1423)}; invoke(t204785, NM(96), SITE(131741), t204786, uint32_t(2)); }); });
(void)({ const Value t204788[] = {P14_87347, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3803, undefined, t204788, uint32_t(5)); });
(void)({ const Value t204789 = P14_87347; ({ const Value t204790[] = {TX(10683), Value(0.7), TX(1424), Value(0.6)}; invoke(t204789, NM(1804), SITE(131742), t204790, uint32_t(4)); }); });
{ double y_87357 = 111.0;
for (; (y_87357 < 270.0); (void)(y_87357 = (y_87357 + 25.6))) {
(void)({ const Value t204792 = P14_87347; ({ const Value t204793[] = {glue({TX(10684), ({ const Value t204794[] = {Value(y_87357)}; call(G.R_3775, undefined, t204794, uint32_t(1)); }), TX(10685)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t204792, NM(1804), SITE(131743), t204793, uint32_t(4)); }); });
} }
(void)({ const Value t204795 = P14_87347; ({ const Value t204796[] = {({ const Value t204797[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3784, undefined, t204797, uint32_t(5)); }), TX(2531)}; invoke(t204795, NM(96), SITE(131744), t204796, uint32_t(2)); }); });
(void)({ const Value t204798 = P14_87347; ({ const Value t204799[] = {({ const Value t204800[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3784, undefined, t204800, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t204798, NM(1805), SITE(131745), t204799, uint32_t(4)); }); });
(void)({ const Value t204801 = P14_87347; ({ const Value t204802[] = {({ const Value t204803[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_3784, undefined, t204803, uint32_t(4)); }), TX(1424)}; invoke(t204801, NM(181), SITE(131746), t204802, uint32_t(2)); }); });
(void)({ const Value t204804 = P14_87347; ({ const Value t204805[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t204804, NM(539), SITE(131747), t204805, uint32_t(3)); }); });
Value c2_87349 = ({ const Value t204806[] = {TX(10686)}; call(G.half2_3779, undefined, t204806, uint32_t(1)); });
(void)({ const Value t204807 = P14_87347; ({ const Value t204808[] = {c2_87349}; invoke(t204807, NM(181), SITE(131748), t204808, uint32_t(1)); }); });
(void)({ const Value t204809 = P14_87347; ({ const Value t204810[] = {c2_87349, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.2)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t204809, NM(236), SITE(131749), t204810, uint32_t(4)); }); });
(void)({ const Value t204811 = P14_87347; ({ const Value t204812[] = {c2_87349, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.08), TX(1766), Value(0.1)}), listed({Value(0.92), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t204811, NM(1803), SITE(131750), t204812, uint32_t(4)); }); });
(void)({ const Value t204813 = P14_87347; ({ const Value t204814[] = {c2_87349, Value(0.8), TX(2505), Value(0.75)}; invoke(t204813, NM(183), SITE(131751), t204814, uint32_t(4)); }); });
(void)({ const Value t204815 = P14_87347; ({ const Value t204816[] = {({ const Value t204817[] = {TX(10687)}; call(G.shut_3781, undefined, t204817, uint32_t(1)); }), TX(1424)}; invoke(t204815, NM(96), SITE(131752), t204816, uint32_t(2)); }); });
(void)({ const Value t204818 = P14_87347; ({ const Value t204819[] = {({ const Value t204820[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_3784, undefined, t204820, uint32_t(4)); }), TX(1424)}; invoke(t204818, NM(181), SITE(131753), t204819, uint32_t(2)); }); });
(void)({ const Value t204821 = P14_87347; ({ const Value t204822[] = {TX(10688), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t204821, NM(183), SITE(131754), t204822, uint32_t(4)); }); });
(void)({ const Value t204823 = P14_87347; ({ const Value t204824[] = {({ const Value t204825[] = {TX(10689)}; call(G.shut_3781, undefined, t204825, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3787})})}; invoke(t204823, NM(1805), SITE(131755), t204824, uint32_t(4)); }); });
(void)({ const Value t204826 = P14_87347; ({ const Value t204827[] = {({ const Value t204828[] = {TX(10690)}; call(G.shut_3781, undefined, t204828, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t204826, NM(96), SITE(131756), t204827, uint32_t(3)); }); });
(void)({ const Value t204829 = P14_87347; ({ const Value t204830[] = {({ const Value t204831[] = {TX(10691)}; call(G.shut_3781, undefined, t204831, uint32_t(1)); }), Value(1.5), TX(1424), Value(0.8)}; invoke(t204829, NM(183), SITE(131757), t204830, uint32_t(4)); }); });
for (Walk t204832(listed({Value((-60.0)), Value(14.0)})); t204832.next();) { Value x_87358 = t204832.now();
(void)({ const Value t204833 = P14_87347; ({ const Value t204834[] = {glue({TX(1643), x_87358, TX(10692), add(x_87358, Value(34.0)), TX(10693)}), Value(1.1), TX(1424), Value(0.9)}; invoke(t204833, NM(183), SITE(131758), t204834, uint32_t(4)); }); });
}
Value v_87350 = ({ const Value t204835[] = {TX(10694)}; call(G.half2_3779, undefined, t204835, uint32_t(1)); });
(void)({ const Value t204836 = P14_87347; ({ const Value t204837[] = {v_87350, TX(1423)}; invoke(t204836, NM(181), SITE(131759), t204837, uint32_t(2)); }); });
(void)({ const Value t204838 = P14_87347; ({ const Value t204839[] = {v_87350, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t204838, NM(236), SITE(131760), t204839, uint32_t(4)); }); });
(void)({ const Value t204840 = P14_87347; ({ const Value t204841[] = {v_87350, Value(0.6), TX(1424), Value(0.6)}; invoke(t204840, NM(183), SITE(131761), t204841, uint32_t(4)); }); });
for (Walk t204842(listed({Value(0.0), Value(30.0), Value(60.0)})); t204842.next();) { Value x_87359 = t204842.now();
{
Value q2_87360 = ({ const Value t204843[] = {x_87359, Value((276.4 - (num(x_87359) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3783, undefined, t204843, uint32_t(4)); });
(void)({ const Value t204844 = P14_87347; const Value t204845 = element(t204844, (truthy(x_87359) ? TX(572) : TX(1346))); ({ const Value t204846[] = {q2_87360, (truthy(({ const Value t204847[] = {P14_87347}; call(G.LIT4_3794, undefined, t204847, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1426))}; call(t204845, t204844, t204846, uint32_t(2)); }); });
(void)({ const Value t204848 = P14_87347; const Value t204849 = element(t204848, (truthy(x_87359) ? TX(8821) : TX(3343))); ({ const Value t204850[] = {q2_87360, Value(0.5), TX(1424), Value(0.6)}; call(t204849, t204848, t204850, uint32_t(4)); }); });
}
}
(void)({ const Value t204851 = P14_87347; ({ const Value t204852[] = {({ const Value t204853[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3783, undefined, t204853, uint32_t(3)); }), TX(1423)}; invoke(t204851, NM(96), SITE(131762), t204852, uint32_t(2)); }); });
(void)({ const Value t204854 = P14_87347; ({ const Value t204855[] = {({ const Value t204856[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3783, undefined, t204856, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t204854, NM(1805), SITE(131763), t204855, uint32_t(4)); }); });
(void)({ const Value t204857 = P14_87347; ({ const Value t204858[] = {({ const Value t204859[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3783, undefined, t204859, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t204857, NM(96), SITE(131764), t204858, uint32_t(2)); }); });
(void)({ const Value t204860 = P14_87347; ({ const Value t204861[] = {({ const Value t204862[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3783, undefined, t204862, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t204860, NM(1804), SITE(131765), t204861, uint32_t(4)); }); });
(void)({ const Value t204863 = P14_87347; ({ const Value t204864[] = {TX(10695), Value(1.8), TX(1423), Value(1.0)}; invoke(t204863, NM(1804), SITE(131766), t204864, uint32_t(4)); }); });
(void)({ const Value t204865 = P14_87347; ({ const Value t204866[] = {TX(10696), Value(1.8), TX(1423), Value(1.0)}; invoke(t204865, NM(1804), SITE(131767), t204866, uint32_t(4)); }); });
(void)({ const Value t204867 = P14_87347; ({ const Value t204868[] = {({ const Value t204869[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3784, undefined, t204869, uint32_t(5)); }), TX(1423)}; invoke(t204867, NM(96), SITE(131768), t204868, uint32_t(2)); }); });
(void)({ const Value t204870[] = {P14_87347, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3803, undefined, t204870, uint32_t(5)); });
(void)({ const Value t204871 = P14_87347; ({ const Value t204872[] = {({ const Value t204873[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3784, undefined, t204873, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204871, NM(1804), SITE(131769), t204872, uint32_t(4)); }); });
(void)({ const Value t204874 = P14_87347; ({ const Value t204875[] = {({ const Value t204876[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_3784, undefined, t204876, uint32_t(5)); }), TX(1423)}; invoke(t204874, NM(96), SITE(131770), t204875, uint32_t(2)); }); });
(void)({ const Value t204877[] = {P14_87347, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3803, undefined, t204877, uint32_t(5)); });
(void)({ const Value t204878 = P14_87347; ({ const Value t204879[] = {({ const Value t204880[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_3784, undefined, t204880, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t204878, NM(96), SITE(131771), t204879, uint32_t(2)); }); });
{ double y_87361 = 176.0;
for (; (y_87361 < 190.0); (void)(y_87361 = (y_87361 + 2.6))) {
(void)({ const Value t204882 = P14_87347; ({ const Value t204883[] = {glue({TX(10697), ({ const Value t204884[] = {Value(y_87361)}; call(G.R_3775, undefined, t204884, uint32_t(1)); }), TX(10698)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t204882, NM(1804), SITE(131772), t204883, uint32_t(4)); }); });
} }
(void)({ const Value t204885 = P14_87347; ({ const Value t204886[] = {({ const Value t204887[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3784, undefined, t204887, uint32_t(5)); }), TX(2531)}; invoke(t204885, NM(96), SITE(131773), t204886, uint32_t(2)); }); });
(void)({ const Value t204888 = P14_87347; ({ const Value t204889[] = {({ const Value t204890[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3784, undefined, t204890, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t204888, NM(1805), SITE(131774), t204889, uint32_t(4)); }); });
for (Walk t204891(listed({Value(118.0), Value(141.0), Value(174.0)})); t204891.next();) { Value y_87362 = t204891.now();
(void)({ const Value t204892 = P14_87347; ({ const Value t204893[] = {glue({TX(10699), y_87362, TX(10700)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t204892, NM(1804), SITE(131775), t204893, uint32_t(4)); }); });
}
Value h4_87351 = ({ const Value t204894[] = {TX(10701)}; call(G.half2_3779, undefined, t204894, uint32_t(1)); });
(void)({ const Value t204895 = P14_87347; ({ const Value t204896[] = {h4_87351}; invoke(t204895, NM(181), SITE(131776), t204896, uint32_t(1)); }); });
(void)({ const Value t204897 = P14_87347; ({ const Value t204898[] = {h4_87351, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t204897, NM(236), SITE(131777), t204898, uint32_t(4)); }); });
(void)({ const Value t204899 = P14_87347; ({ const Value t204900[] = {h4_87351, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.06), TX(1355), Value(0.3)}), listed({Value(0.12), TX(1766), Value(0.1)}), listed({Value(0.88), TX(1766), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t204899, NM(1803), SITE(131778), t204900, uint32_t(4)); }); });
(void)({ const Value t204901 = P14_87347; ({ const Value t204902[] = {h4_87351, Value(0.7), TX(2505), Value(0.75)}; invoke(t204901, NM(183), SITE(131779), t204902, uint32_t(4)); }); });
Value w_87352 = ({ const Value t204903[] = {TX(10702)}; call(G.shut_3781, undefined, t204903, uint32_t(1)); });
(void)({ const Value t204904 = P14_87347; ({ const Value t204905[] = {w_87352}; invoke(t204904, NM(96), SITE(131780), t204905, uint32_t(1)); }); });
(void)({ const Value t204906 = P14_87347; ({ const Value t204907[] = {w_87352, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.2)}), listed({Value(0.85), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t204906, NM(1805), SITE(131781), t204907, uint32_t(4)); }); });
(void)({ const Value t204908 = P14_87347; ({ const Value t204909[] = {w_87352, Value(0.7), TX(2505), Value(0.75)}; invoke(t204908, NM(1804), SITE(131782), t204909, uint32_t(4)); }); });
Value g_87353 = ({ const Value t204910[] = {TX(10703)}; call(G.half2_3779, undefined, t204910, uint32_t(1)); });
(void)({ const Value t204911 = P14_87347; ({ const Value t204912[] = {g_87353, TX(1423)}; invoke(t204911, NM(181), SITE(131783), t204912, uint32_t(2)); }); });
(void)({ const Value t204913 = P14_87347; ({ const Value t204914[] = {g_87353, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1575)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1423)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1575)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t204913, NM(1803), SITE(131784), t204914, uint32_t(4)); }); });
(void)({ const Value t204915 = P14_87347; ({ const Value t204916[] = {g_87353, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.88), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t204915, NM(236), SITE(131785), t204916, uint32_t(4)); }); });
(void)({ const Value t204917 = P14_87347; ({ const Value t204918[] = {g_87353, Value(0.7), TX(1424), Value(0.6)}; invoke(t204917, NM(183), SITE(131786), t204918, uint32_t(4)); }); });
Value n3_87354 = ({ const Value t204919[] = {TX(10704)}; call(G.half2_3779, undefined, t204919, uint32_t(1)); });
(void)({ const Value t204920 = P14_87347; ({ const Value t204921[] = {n3_87354, TX(1424)}; invoke(t204920, NM(181), SITE(131787), t204921, uint32_t(2)); }); });
(void)({ const Value t204922 = P14_87347; ({ const Value t204923[] = {n3_87354, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t204922, NM(236), SITE(131788), t204923, uint32_t(4)); }); });
{ double y_87363 = 88.0;
for (; (y_87363 < 186.0); (void)(y_87363 = (y_87363 + 1.9))) {
(void)({ const Value t204925 = P14_87347; ({ const Value t204926[] = {glue({TX(10705), ({ const Value t204927[] = {Value(y_87363)}; call(G.R_3775, undefined, t204927, uint32_t(1)); }), TX(10706)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t204925, NM(183), SITE(131789), t204926, uint32_t(4)); }); });
} }
{ double x_87364 = 1.9;
for (; (x_87364 < 49.0); (void)(x_87364 = (x_87364 + 1.9))) {
(void)({ const Value t204929 = P14_87347; ({ const Value t204930[] = {glue({TX(1643), ({ const Value t204931[] = {Value(x_87364)}; call(G.R_3775, undefined, t204931, uint32_t(1)); }), TX(10707), Value(((x_87364 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t204929, NM(1804), SITE(131790), t204930, uint32_t(4)); }); });
} }
for (Walk t204932(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t204932.next();) { Value x_87365 = t204932.now();
{
(void)({ const Value t204933 = P14_87347; ({ const Value t204934[] = {glue({TX(1643), x_87365, TX(10708)}), Value(2.4), TX(1424), Value(0.6)}; invoke(t204933, NM(1804), SITE(131791), t204934, uint32_t(4)); }); });
(void)({ const Value t204935 = P14_87347; ({ const Value t204936[] = {glue({TX(1643), x_87365, TX(10708)}), Value(1.9), TX(2531), Value(1.0)}; invoke(t204935, NM(1804), SITE(131792), t204936, uint32_t(4)); }); });
(void)({ const Value t204937 = P14_87347; ({ const Value t204938[] = {glue({TX(1643), Value((num(x_87365) - 0.3)), TX(10708)}), Value(0.6), TX(1575), Value(0.5)}; invoke(t204937, NM(1804), SITE(131793), t204938, uint32_t(4)); }); });
}
}
(void)({ const Value t204939 = P14_87347; ({ const Value t204940[] = {n3_87354, Value(0.5), TX(1424), Value(0.8)}; invoke(t204939, NM(183), SITE(131794), t204940, uint32_t(4)); }); });
(void)({ const Value t204941 = P14_87347; ({ const Value t204942[] = {({ const Value t204943[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3783, undefined, t204943, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t204941, NM(181), SITE(131795), t204942, uint32_t(2)); }); });
(void)({ const Value t204944 = P14_87347; ({ const Value t204945[] = {({ const Value t204946[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3783, undefined, t204946, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204944, NM(183), SITE(131796), t204945, uint32_t(4)); }); });
Value o_87355 = ({ const Value t204947[] = {TX(10709)}; call(G.shut_3781, undefined, t204947, uint32_t(1)); });
(void)({ const Value t204948 = P14_87347; ({ const Value t204949[] = {o_87355, TX(1423)}; invoke(t204948, NM(96), SITE(131797), t204949, uint32_t(2)); }); });
(void)({ const Value t204950 = P14_87347; ({ const Value t204951[] = {o_87355, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t204950, NM(1805), SITE(131798), t204951, uint32_t(4)); }); });
(void)({ const Value t204952 = P14_87347; ({ const Value t204953[] = {o_87355, Value(0.6), TX(1424), Value(0.6)}; invoke(t204952, NM(1804), SITE(131799), t204953, uint32_t(4)); }); });
(void)({ const Value t204954 = P14_87347; ({ const Value t204955[] = {({ const Value t204956[] = {TX(10710)}; call(G.shut_3781, undefined, t204956, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t204954, NM(96), SITE(131800), t204955, uint32_t(2)); }); });
(void)({ const Value t204957 = P14_87347; ({ const Value t204958[] = {TX(8815), ({ const Value t204959[] = {TX(10711)}; call(G.shut_3781, undefined, t204959, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t204957, NM(257), SITE(131801), t204958, uint32_t(3)); }); });
(void)({ const Value t204960 = P14_87347; ({ const Value t204961[] = {TX(180), ({ const Value t204962[] = {TX(10712)}; call(G.shut_3781, undefined, t204962, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t204960, NM(257), SITE(131802), t204961, uint32_t(3)); }); });
(void)({ const Value t204963 = P14_87347; ({ const Value t204964[] = {TX(1857), ({ const Value t204965[] = {TX(10713)}; call(G.shut_3781, undefined, t204965, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t204963, NM(257), SITE(131803), t204964, uint32_t(3)); }); });
(void)({ const Value t204966 = P14_87347; ({ const Value t204967[] = {({ const Value t204968[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3783, undefined, t204968, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.5)}; invoke(t204966, NM(1804), SITE(131804), t204967, uint32_t(4)); }); });
(void)({ const Value t204969 = P14_87347; ({ const Value t204970[] = {({ const Value t204971[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3783, undefined, t204971, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.5)}; invoke(t204969, NM(1804), SITE(131805), t204970, uint32_t(4)); }); });
(void)({ const Value t204972 = P14_87347; ({ const Value t204973[] = {({ const Value t204974[] = {TX(10714)}; call(G.shut_3781, undefined, t204974, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204972, NM(1805), SITE(131806), t204973, uint32_t(4)); }); });
Value u_87356 = ({ const Value t204975[] = {TX(10715)}; call(G.half2_3779, undefined, t204975, uint32_t(1)); });
(void)({ const Value t204976 = P14_87347; ({ const Value t204977[] = {u_87356, TX(1423)}; invoke(t204976, NM(181), SITE(131807), t204977, uint32_t(2)); }); });
(void)({ const Value t204978 = P14_87347; ({ const Value t204979[] = {u_87356, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1575)})})}; invoke(t204978, NM(236), SITE(131808), t204979, uint32_t(4)); }); });
(void)({ const Value t204980 = P14_87347; ({ const Value t204981[] = {u_87356, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.08), TX(1424), Value(0.0)}), listed({Value(0.92), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t204980, NM(1803), SITE(131809), t204981, uint32_t(4)); }); });
(void)({ const Value t204982 = P14_87347; ({ const Value t204983[] = {u_87356, Value(0.7), TX(1424), Value(0.65)}; invoke(t204982, NM(183), SITE(131810), t204983, uint32_t(4)); }); });
(void)({ const Value t204984 = P14_87347; ({ const Value t204985[] = {({ const Value t204986[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t204986, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204984, NM(96), SITE(131811), t204985, uint32_t(2)); }); });
(void)({ const Value t204987 = P14_87347; ({ const Value t204988[] = {({ const Value t204989[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t204989, uint32_t(5)); }), Value(0.5), TX(2531), Value(0.8)}; invoke(t204987, NM(1804), SITE(131812), t204988, uint32_t(4)); }); });
for (Walk t204990(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t204990.next();) { const Value t204991 = listOf(t204990.now()); Value x_87366 = element(t204991, 0.0); Value y_87367 = element(t204991, 1.0);
(void)({ const Value t204992 = P14_87347; ({ const Value t204993[] = {({ const Value t204994[] = {x_87366, y_87367, Value(1.0)}; call(G.ov2_3783, undefined, t204994, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t204992, NM(96), SITE(131813), t204993, uint32_t(2)); }); });
}
(void)({ const Value t204995 = P14_87347; ({ const Value t204996[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t204995, NM(573), SITE(131814), t204996, uint32_t(4)); }); });
return undefined;
}
// front 124732
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87803 = c[0]; 
Value D9_87804 = ({ const Value t208333[] = {G.F11_3855}; call(G.sym_3830, undefined, t208333, uint32_t(1)); }); Value up6_87805 = ({ const Value t208338 = ({ const Value t208334 = get(get(P14_87803, NM(112), SITE(133059)), NM(476), SITE(133060)); truthy(t208334) ? t208334 : Value(equal(get(get(P14_87803, NM(112), SITE(133061)), NM(204), SITE(133062)), TX(8816))); }); truthy(t208338) ? t208338 : Value(less(({ Value t208336; t208336 = ({ const Value t208337 = get(get(P14_87803, NM(112), SITE(133063)), NM(204), SITE(133064)); if (t208337.none()) goto L208335; get(t208337, NM(450), SITE(133065)); }); L208335: t208336; }), Value(0.0), 1)); });
(void)({ const Value t208339 = P14_87803; ({ const Value t208340[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t208339, NM(539), SITE(133066), t208340, uint32_t(3)); }); });
(void)({ const Value t208341 = P14_87803; ({ const Value t208342[] = {D9_87804}; invoke(t208341, NM(181), SITE(133067), t208342, uint32_t(1)); }); });
(void)({ const Value t208343[] = {P14_87803, D9_87804, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3834, undefined, t208343, uint32_t(5)); });
Value W8_87806 = TX(11400);
(void)({ const Value t208344[] = {P14_87803, W8_87806, TX(11401), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t208344, uint32_t(6)); });
(void)({ const Value t208345 = P14_87803; ({ const Value t208346[] = {({ const Value t208347[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_3833, undefined, t208347, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208345, NM(181), SITE(133068), t208346, uint32_t(3)); }); });
(void)({ const Value t208348 = P14_87803; ({ const Value t208349[] = {TX(11402), Value(0.9), TX(1424), Value(1.0)}; invoke(t208348, NM(183), SITE(133069), t208349, uint32_t(4)); }); });
(void)({ const Value t208350 = P14_87803; ({ const Value t208351[] = {TX(11403), Value(0.9), TX(1424), Value(1.0)}; invoke(t208350, NM(183), SITE(133070), t208351, uint32_t(4)); }); });
Value N8_87807 = TX(11404);
(void)({ const Value t208352 = P14_87803; ({ const Value t208353[] = {N8_87807, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t208352, NM(236), SITE(133071), t208353, uint32_t(4)); }); });
(void)({ const Value t208354 = P14_87803; ({ const Value t208355[] = {TX(11405), Value(0.5), TX(2505), Value(0.8)}; invoke(t208354, NM(1804), SITE(133072), t208355, uint32_t(4)); }); });
(void)({ const Value t208356 = P14_87803; ({ const Value t208357[] = {TX(11406), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208356, NM(1805), SITE(133073), t208357, uint32_t(4)); }); });
(void)({ const Value t208358 = P14_87803; ({ const Value t208359[] = {TX(11407), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1446), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208358, NM(236), SITE(133074), t208359, uint32_t(4)); }); });
(void)({ const Value t208360 = P14_87803; ({ const Value t208361[] = {TX(11408), TX(1424)}; invoke(t208360, NM(181), SITE(133075), t208361, uint32_t(2)); }); });
(void)({ const Value t208362 = P14_87803; ({ const Value t208363[] = {TX(11409), Value(0.4), TX(2505), Value(0.6)}; invoke(t208362, NM(183), SITE(133076), t208363, uint32_t(4)); }); });
(void)({ const Value t208364 = P14_87803; ({ const Value t208365[] = {TX(11410), Value(0.55), TX(2505), Value(0.85)}; invoke(t208364, NM(183), SITE(133077), t208365, uint32_t(4)); }); });
(void)({ const Value t208366 = P14_87803; ({ const Value t208367[] = {TX(11411), Value(0.45), TX(2505), Value(0.8)}; invoke(t208366, NM(1804), SITE(133078), t208367, uint32_t(4)); }); });
if (truthy(up6_87805)) {
{
(void)({ const Value t208368 = P14_87803; ({ const Value t208369[] = {TX(11412), TX(1424)}; invoke(t208368, NM(96), SITE(133079), t208369, uint32_t(2)); }); });
(void)({ const Value t208370 = P14_87803; ({ const Value t208371[] = {TX(11413)}; invoke(t208370, NM(96), SITE(133080), t208371, uint32_t(1)); }); });
(void)({ const Value t208372 = P14_87803; ({ const Value t208373[] = {({ const Value t208374[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_3833, undefined, t208374, uint32_t(5)); }), TX(2549)}; invoke(t208372, NM(96), SITE(133081), t208373, uint32_t(2)); }); });
(void)({ const Value t208375 = P14_87803; ({ const Value t208376[] = {TX(180), ({ const Value t208377[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_3833, undefined, t208377, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t208375, NM(257), SITE(133082), t208376, uint32_t(3)); }); });
{ double x_87811 = 50.6;
for (; (x_87811 < 67.0); (void)(x_87811 = (x_87811 + 1.9))) {
(void)({ const Value t208379 = P14_87803; ({ const Value t208380[] = {glue({TX(1643), Value(x_87811), TX(11414)}), Value(0.22), TX(2532), Value(0.5)}; invoke(t208379, NM(1804), SITE(133083), t208380, uint32_t(4)); }); });
} }
}
}
Value L3_87808 = TX(11415);
(void)({ const Value t208381 = P14_87803; ({ const Value t208382[] = {L3_87808, TX(1424)}; invoke(t208381, NM(96), SITE(133084), t208382, uint32_t(2)); }); });
(void)({ const Value t208383 = P14_87803; ({ const Value t208384[] = {TX(8815), TX(11416), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t208383, NM(257), SITE(133085), t208384, uint32_t(3)); }); });
for (Walk t208385(listed({Value(52.8), Value(53.9)})); t208385.next();) { Value y_87812 = t208385.now();
(void)({ const Value t208386 = P14_87803; ({ const Value t208387[] = {glue({TX(11417), add(y_87812, Value(0.4)), TX(11418), Value((num(y_87812) - 0.1))}), Value(0.25), TX(2532), Value(0.7)}; invoke(t208386, NM(1804), SITE(133086), t208387, uint32_t(4)); }); });
}
Value S37_87809 = TX(11419);
(void)({ const Value t208388 = P14_87803; ({ const Value t208389[] = {S37_87809, TX(2510)}; invoke(t208388, NM(181), SITE(133087), t208389, uint32_t(2)); }); });
(void)({ const Value t208390 = P14_87803; ({ const Value t208391[] = {S37_87809, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208390, NM(236), SITE(133088), t208391, uint32_t(4)); }); });
(void)({ const Value t208392 = P14_87803; ({ const Value t208393[] = {TX(11420), Value(0.5), TX(1424), Value(0.8)}; invoke(t208392, NM(183), SITE(133089), t208393, uint32_t(4)); }); });
(void)({ const Value t208394 = P14_87803; ({ const Value t208395[] = {TX(11421), Value(0.5), TX(1424), Value(0.8)}; invoke(t208394, NM(183), SITE(133090), t208395, uint32_t(4)); }); });
(void)({ const Value t208396 = P14_87803; ({ const Value t208397[] = {S37_87809, Value(0.4), TX(2505), Value(0.7)}; invoke(t208396, NM(183), SITE(133091), t208397, uint32_t(4)); }); });
(void)({ const Value t208398 = P14_87803; ({ const Value t208399[] = {TX(1857), ({ const Value t208400[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_3833, undefined, t208400, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t208398, NM(257), SITE(133092), t208399, uint32_t(3)); }); });
{ double x_87813 = 48.0;
for (; (x_87813 < 66.0); (void)(x_87813 = (x_87813 + 2.0))) {
(void)({ const Value t208402 = P14_87803; ({ const Value t208403[] = {glue({TX(1643), Value(x_87813), TX(11422)}), Value(0.22), TX(2505), Value(0.28)}; invoke(t208402, NM(1804), SITE(133093), t208403, uint32_t(4)); }); });
} }
(void)({ const Value t208404 = P14_87803; ({ const Value t208405[] = {TX(11423), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t208404, NM(1805), SITE(133094), t208405, uint32_t(4)); }); });
Value M7_87810 = TX(11424);
(void)({ const Value t208406 = P14_87803; ({ const Value t208407[] = {M7_87810, TX(1424)}; invoke(t208406, NM(181), SITE(133095), t208407, uint32_t(2)); }); });
for (Walk t208408(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t208408.next();) { Value x_87814 = t208408.now();
(void)({ const Value t208409 = P14_87803; ({ const Value t208410[] = {glue({TX(1643), x_87814, TX(11425)}), Value(0.8), TX(2510), Value(1.0)}; invoke(t208409, NM(183), SITE(133096), t208410, uint32_t(4)); }); });
}
(void)({ const Value t208411 = P14_87803; ({ const Value t208412[] = {TX(11426), TX(1446)}; invoke(t208411, NM(181), SITE(133097), t208412, uint32_t(2)); }); });
(void)({ const Value t208413 = P14_87803; ({ const Value t208414[] = {TX(11426), TX(1416), Value(0.55)}; invoke(t208413, NM(181), SITE(133098), t208414, uint32_t(3)); }); });
(void)({ const Value t208415 = P14_87803; ({ const Value t208416[] = {M7_87810, Value(0.45), TX(2505), Value(0.7)}; invoke(t208415, NM(183), SITE(133099), t208416, uint32_t(4)); }); });
(void)({ const Value t208417 = P14_87803; ({ const Value t208418[] = {TX(11427), TX(1424)}; invoke(t208417, NM(96), SITE(133100), t208418, uint32_t(2)); }); });
(void)({ const Value t208419 = P14_87803; ({ const Value t208420[] = {({ const Value t208421[] = {TX(11428)}; call(G.sym_3830, undefined, t208421, uint32_t(1)); }), TX(1424)}; invoke(t208419, NM(181), SITE(133101), t208420, uint32_t(2)); }); });
(void)({ const Value t208422 = P14_87803; ({ const Value t208423[] = {({ const Value t208424[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_3833, undefined, t208424, uint32_t(5)); }), TX(1424)}; invoke(t208422, NM(181), SITE(133102), t208423, uint32_t(2)); }); });
(void)({ const Value t208425 = P14_87803; ({ const Value t208426[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t208425, NM(573), SITE(133103), t208426, uint32_t(4)); }); });
return undefined;
}
// front 124902
Value w14947(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87843 = c[0]; 
Value D9_87844 = ({ const Value t208632[] = {G.F23_3857}; call(G.sym_3830, undefined, t208632, uint32_t(1)); }); Value T4_87845 = (truthy(get(get(P14_87843, NM(112), SITE(133191)), NM(1056), SITE(133192))) ? TX(2562) : TX(1446));
(void)({ const Value t208633 = P14_87843; ({ const Value t208634[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t208633, NM(539), SITE(133193), t208634, uint32_t(3)); }); });
Value W8_87847 = TX(11471);
(void)({ const Value t208635 = P14_87843; ({ const Value t208636[] = {W8_87847, TX(1446)}; invoke(t208635, NM(181), SITE(133194), t208636, uint32_t(2)); }); });
(void)({ const Value t208637 = P14_87843; ({ const Value t208638[] = {W8_87847, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208637, NM(236), SITE(133195), t208638, uint32_t(4)); }); });
(void)({ const Value t208639 = P14_87843; ({ const Value t208640[] = {W8_87847, Value(0.4), TX(2505), Value(0.7)}; invoke(t208639, NM(183), SITE(133196), t208640, uint32_t(4)); }); });
(void)({ const Value t208641 = P14_87843; ({ const Value t208642[] = {D9_87844, T4_87845}; invoke(t208641, NM(181), SITE(133197), t208642, uint32_t(2)); }); });
(void)f14948(D9_87844, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_87843);
(void)({ const Value t208643 = P14_87843; ({ const Value t208644[] = {TX(11472), TX(1446)}; invoke(t208643, NM(96), SITE(133198), t208644, uint32_t(2)); }); });
(void)({ const Value t208645 = P14_87843; ({ const Value t208646[] = {TX(11472), TX(1416), Value(0.35)}; invoke(t208645, NM(96), SITE(133199), t208646, uint32_t(3)); }); });
Value S37_87848 = TX(11473);
(void)({ const Value t208647 = P14_87843; ({ const Value t208648[] = {TX(11474), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t208647, NM(96), SITE(133200), t208648, uint32_t(2)); }); });
(void)({ const Value t208649[] = {P14_87843, S37_87848, TX(11475), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3837, undefined, t208649, uint32_t(6)); });
Value V3_87849 = TX(11476);
(void)({ const Value t208650 = P14_87843; ({ const Value t208651[] = {V3_87849, TX(1446)}; invoke(t208650, NM(181), SITE(133201), t208651, uint32_t(2)); }); });
(void)({ const Value t208652 = P14_87843; ({ const Value t208653[] = {V3_87849, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208652, NM(236), SITE(133202), t208653, uint32_t(4)); }); });
(void)({ const Value t208654 = P14_87843; ({ const Value t208655[] = {TX(11477), Value(0.8), TX(1424), Value(1.0)}; invoke(t208654, NM(183), SITE(133203), t208655, uint32_t(4)); }); });
(void)({ const Value t208656 = P14_87843; ({ const Value t208657[] = {TX(11478), Value(0.8), TX(1424), Value(0.9)}; invoke(t208656, NM(1804), SITE(133204), t208657, uint32_t(4)); }); });
for (Walk t208658(listed({Value(16.0), Value(34.0)})); t208658.next();) { Value x_87861 = t208658.now();
(void)({ const Value t208659 = P14_87843; ({ const Value t208660[] = {({ const Value t208661[] = {x_87861, Value((less(x_87861, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t208661, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t208659, NM(96), SITE(133205), t208660, uint32_t(3)); }); });
}
Value N8_87850 = TX(11479);
(void)({ const Value t208662 = P14_87843; ({ const Value t208663[] = {N8_87850, TX(1446)}; invoke(t208662, NM(181), SITE(133206), t208663, uint32_t(2)); }); });
(void)({ const Value t208664 = P14_87843; ({ const Value t208665[] = {N8_87850, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208664, NM(236), SITE(133207), t208665, uint32_t(4)); }); });
(void)({ const Value t208666 = P14_87843; ({ const Value t208667[] = {TX(11480), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208666, NM(181), SITE(133208), t208667, uint32_t(2)); }); });
for (Walk t208668(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t208668.next();) { const Value t208669 = listOf(t208668.now()); Value x_87862 = element(t208669, 0.0); Value y_87863 = element(t208669, 1.0); Value u_87864 = element(t208669, 2.0); Value v_87865 = element(t208669, 3.0); Value n3_87866 = element(t208669, 4.0);
{ double i_87867 = 0.0;
for (; less(Value(i_87867), n3_87866, 0); (i_87867 = (i_87867 + 1.0))) {
{
double q2_87868 = (i_87867 / num(n3_87866)); double z_87869 = ((i_87867 + 0.62) / num(n3_87866));
(void)({ const Value t208671 = P14_87843; ({ const Value t208672[] = {glue({TX(1643), add(x_87862, Value(((num(u_87864) - num(x_87862)) * q2_87868))), TX(1), add(y_87863, Value(((num(v_87865) - num(y_87863)) * q2_87868))), TX(2502), add(x_87862, Value(((num(u_87864) - num(x_87862)) * z_87869))), TX(1), add(y_87863, Value(((num(v_87865) - num(y_87863)) * z_87869)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208671, NM(1804), SITE(133209), t208672, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t208673 = P14_87843; ({ const Value t208674[] = {TX(11481), Value(0.5), TX(1424), Value(0.35)}; invoke(t208673, NM(1804), SITE(133210), t208674, uint32_t(4)); }); });
(void)f14948(TX(11482), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_87843);
(void)({ const Value t208675 = P14_87843; ({ const Value t208676[] = {TX(11483), TX(1424), Value(0.85)}; invoke(t208675, NM(96), SITE(133211), t208676, uint32_t(3)); }); });
Value L3_87851 = TX(11484);
(void)({ const Value t208677 = P14_87843; ({ const Value t208678[] = {L3_87851, TX(1424)}; invoke(t208677, NM(96), SITE(133212), t208678, uint32_t(2)); }); });
(void)({ const Value t208679 = P14_87843; ({ const Value t208680[] = {TX(11485), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t208679, NM(96), SITE(133213), t208680, uint32_t(2)); }); });
(void)({ const Value t208681 = P14_87843; ({ const Value t208682[] = {TX(11485), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.14)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t208681, NM(1805), SITE(133214), t208682, uint32_t(4)); }); });
for (Walk t208683(listed({Value(73.0), Value(88.4)})); t208683.next();) { Value x_87870 = t208683.now();
{
(void)({ const Value t208684 = P14_87843; ({ const Value t208685[] = {({ const Value t208686[] = {x_87870, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3832, undefined, t208686, uint32_t(4)); }), TX(2532)}; invoke(t208684, NM(96), SITE(133215), t208685, uint32_t(2)); }); });
(void)({ const Value t208687 = P14_87843; ({ const Value t208688[] = {TX(180), ({ const Value t208689[] = {x_87870, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3832, undefined, t208689, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t208687, NM(257), SITE(133216), t208688, uint32_t(3)); }); });
(void)({ const Value t208690 = P14_87843; ({ const Value t208691[] = {glue({TX(1643), Value((num(x_87870) - 3.0)), TX(1), Value(31.2), TX(11486), x_87870, TX(11487), add(x_87870, Value(3.0)), TX(11488)}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208690, NM(1804), SITE(133217), t208691, uint32_t(4)); }); });
}
}
(void)({ const Value t208692 = P14_87843; ({ const Value t208693[] = {TX(1857), ({ const Value t208694[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3832, undefined, t208694, uint32_t(4)); })}; invoke(t208692, NM(257), SITE(133218), t208693, uint32_t(2)); }); });
(void)({ const Value t208695 = P14_87843; ({ const Value t208696[] = {L3_87851, Value(0.4), TX(1424), Value(0.8)}; invoke(t208695, NM(1804), SITE(133219), t208696, uint32_t(4)); }); });
for (Walk t208697(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t208697.next();) { const Value t208698 = listOf(t208697.now()); Value x_87871 = element(t208698, 0.0); Value y_87872 = element(t208698, 1.0);
(void)({ const Value t208699 = P14_87843; ({ const Value t208700[] = {({ const Value t208701[] = {x_87871, y_87872, Value(0.7)}; call(G.ell_3832, undefined, t208701, uint32_t(3)); }), TX(2549)}; invoke(t208699, NM(96), SITE(133220), t208700, uint32_t(2)); }); });
}
Value M7_87852 = TX(11489);
(void)({ const Value t208702 = P14_87843; ({ const Value t208703[] = {M7_87852, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t208702, NM(181), SITE(133221), t208703, uint32_t(2)); }); });
(void)({ const Value t208704 = P14_87843; ({ const Value t208705[] = {M7_87852, Value(0.4), TX(1424), Value(0.8)}; invoke(t208704, NM(183), SITE(133222), t208705, uint32_t(4)); }); });
(void)({ const Value t208706 = P14_87843; ({ const Value t208707[] = {TX(11490), TX(1424)}; invoke(t208706, NM(96), SITE(133223), t208707, uint32_t(2)); }); });
for (Walk t208708(listed({Value(11.6), Value(14.0)})); t208708.next();) { Value y_87873 = t208708.now();
(void)({ const Value t208709 = P14_87843; ({ const Value t208710[] = {glue({TX(11491), y_87873, TX(11492), add(y_87873, Value(0.3))}), Value(0.3), TX(2532), Value(0.5)}; invoke(t208709, NM(1804), SITE(133224), t208710, uint32_t(4)); }); });
}
(void)({ const Value t208711 = P14_87843; ({ const Value t208712[] = {TX(11493), TX(1424)}; invoke(t208711, NM(181), SITE(133225), t208712, uint32_t(2)); }); });
(void)({ const Value t208713 = P14_87843; ({ const Value t208714[] = {TX(11494), Value(0.4), TX(2532), Value(0.6)}; invoke(t208713, NM(183), SITE(133226), t208714, uint32_t(4)); }); });
(void)({ const Value t208715 = P14_87843; ({ const Value t208716[] = {TX(11495), TX(1446)}; invoke(t208715, NM(96), SITE(133227), t208716, uint32_t(2)); }); });
(void)({ const Value t208717 = P14_87843; ({ const Value t208718[] = {TX(11496), TX(1416), Value(0.5)}; invoke(t208717, NM(96), SITE(133228), t208718, uint32_t(3)); }); });
Value G16_87853 = TX(11497);
(void)({ const Value t208719 = P14_87843; ({ const Value t208720[] = {G16_87853, TX(1446)}; invoke(t208719, NM(96), SITE(133229), t208720, uint32_t(2)); }); });
(void)({ const Value t208721 = P14_87843; ({ const Value t208722[] = {G16_87853, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208721, NM(1805), SITE(133230), t208722, uint32_t(4)); }); });
(void)({ const Value t208723 = P14_87843; ({ const Value t208724[] = {G16_87853, Value(0.35), TX(2505), Value(0.6)}; invoke(t208723, NM(1804), SITE(133231), t208724, uint32_t(4)); }); });
return undefined;
}
// mirror8 125123
Value w14974(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88001 = c[0]; Value x_88002 = c[1]; Value y_88003 = c[2]; Value t209020 = c[3]; if (t209020.undef()) t209020 = Value(25.0); Value w_88004 = t209020; Value t209021 = c[4]; if (t209021.undef()) t209021 = Value(6.4); Value h4_88005 = t209021; 
(void)(y_88003 = add(y_88003, Value(7.0)));
(void)({ const Value t209022 = P14_88001; ({ const Value t209023[] = {({ const Value t209024[] = {x_88002, y_88003, w_88004, h4_88005, Value(2.4)}; call(G.rr_3864, undefined, t209024, uint32_t(5)); }), TX(1424)}; invoke(t209022, NM(181), SITE(133339), t209023, uint32_t(2)); }); });
(void)({ const Value t209025 = P14_88001; ({ const Value t209026[] = {({ const Value t209027[] = {add(x_88002, Value(1.0)), add(y_88003, Value(1.0)), Value((num(w_88004) - 2.0)), Value((num(h4_88005) - 2.0)), Value(1.8)}; call(G.rr_3864, undefined, t209027, uint32_t(5)); }), y_88003, add(y_88003, h4_88005), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t209025, NM(236), SITE(133340), t209026, uint32_t(4)); }); });
(void)({ const Value t209028 = P14_88001; ({ const Value t209029[] = {glue({TX(1643), Value((num(add(x_88002, Value((num(w_88004) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_88003, h4_88005)) - 0.5)), TX(11517)}), TX(1424)}; invoke(t209028, NM(181), SITE(133341), t209029, uint32_t(2)); }); });
return undefined;
}
// front 126520
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88296 = c[0]; 
(void)({ const Value t211449 = P14_88296; ({ const Value t211450[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t211449, NM(539), SITE(134277), t211450, uint32_t(3)); }); });
(void)({ const Value t211451 = P14_88296; ({ const Value t211452[] = {TX(12007), TX(1424)}; invoke(t211451, NM(181), SITE(134278), t211452, uint32_t(2)); }); });
Value w_88297 = TX(12008);
(void)({ const Value t211453 = P14_88296; ({ const Value t211454[] = {w_88297, TX(1446)}; invoke(t211453, NM(96), SITE(134279), t211454, uint32_t(2)); }); });
(void)({ const Value t211455[] = {P14_88296, w_88297, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3870, undefined, t211455, uint32_t(5)); });
(void)({ const Value t211456 = P14_88296; ({ const Value t211457[] = {w_88297, Value(0.45), TX(2505), Value(0.6)}; invoke(t211456, NM(1804), SITE(134280), t211457, uint32_t(4)); }); });
Value O2_88298 = ({ const Value t211458[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3862, undefined, t211458, uint32_t(1)); });
(void)({ const Value t211459[] = {P14_88296, O2_88298, Value(92.5), Value(115.0), made(SHAPE(2079), {Value(0.45), Value(0.25)})}; call(G.shell3_3866, undefined, t211459, uint32_t(5)); });
(void)({ const Value t211460 = P14_88296; ({ const Value t211461[] = {O2_88298, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.5)}), listed({Value(0.8), TX(1355), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211460, NM(236), SITE(134281), t211461, uint32_t(4)); }); });
(void)({ const Value t211462[] = {P14_88296, ({ const Value t211463[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3862, undefined, t211463, uint32_t(1)); }), ({ const Value t211464[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3862, undefined, t211464, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t211462, uint32_t(6)); });
(void)({ const Value t211465 = P14_88296; ({ const Value t211466[] = {({ const Value t211467[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3862, undefined, t211467, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211465, NM(181), SITE(134282), t211466, uint32_t(2)); }); });
(void)({ const Value t211468 = P14_88296; ({ const Value t211469[] = {({ const Value t211470[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3862, undefined, t211470, uint32_t(1)); }), TX(1446)}; invoke(t211468, NM(181), SITE(134283), t211469, uint32_t(2)); }); });
(void)({ const Value t211471 = P14_88296; ({ const Value t211472[] = {({ const Value t211473[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3862, undefined, t211473, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t211471, NM(183), SITE(134284), t211472, uint32_t(4)); }); });
(void)({ const Value t211474 = P14_88296; ({ const Value t211475[] = {TX(12009), TX(1424)}; invoke(t211474, NM(181), SITE(134285), t211475, uint32_t(2)); }); });
(void)({ const Value t211476 = P14_88296; ({ const Value t211477[] = {TX(12010), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t211476, NM(183), SITE(134286), t211477, uint32_t(4)); }); });
(void)({ const Value t211478 = P14_88296; ({ const Value t211479[] = {TX(12011), Value(0.45), TX(2505), Value(0.7)}; invoke(t211478, NM(183), SITE(134287), t211479, uint32_t(4)); }); });
(void)({ const Value t211480 = P14_88296; ({ const Value t211481[] = {TX(12012), Value(0.5), TX(1416), Value(0.3)}; invoke(t211480, NM(1804), SITE(134288), t211481, uint32_t(4)); }); });
Value L3_88299 = TX(12013);
(void)({ const Value t211482 = P14_88296; ({ const Value t211483[] = {L3_88299, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t211482, NM(96), SITE(134289), t211483, uint32_t(2)); }); });
(void)({ const Value t211484 = P14_88296; ({ const Value t211485[] = {L3_88299, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t211484, NM(1805), SITE(134290), t211485, uint32_t(4)); }); });
(void)({ const Value t211486 = P14_88296; ({ const Value t211487[] = {TX(12014), Value(1.3), TX(1424), Value(0.9)}; invoke(t211486, NM(1804), SITE(134291), t211487, uint32_t(4)); }); });
(void)({ const Value t211488 = P14_88296; ({ const Value t211489[] = {({ const Value t211490[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3865, undefined, t211490, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211488, NM(96), SITE(134292), t211489, uint32_t(2)); }); });
(void)({ const Value t211491 = P14_88296; ({ const Value t211492[] = {TX(180), ({ const Value t211493[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3865, undefined, t211493, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t211491, NM(257), SITE(134293), t211492, uint32_t(3)); }); });
(void)({ const Value t211494 = P14_88296; ({ const Value t211495[] = {({ const Value t211496[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3865, undefined, t211496, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211494, NM(96), SITE(134294), t211495, uint32_t(2)); }); });
(void)({ const Value t211497 = P14_88296; ({ const Value t211498[] = {({ const Value t211499[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3864, undefined, t211499, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t211497, NM(96), SITE(134295), t211498, uint32_t(2)); }); });
for (Walk t211500(listed({Value(65.6), Value(68.0)})); t211500.next();) { Value x_88302 = t211500.now();
for (Walk t211501(listed({Value(58.0), Value(60.8)})); t211501.next();) { Value y_88303 = t211501.now();
(void)({ const Value t211502 = P14_88296; ({ const Value t211503[] = {({ const Value t211504[] = {x_88302, y_88303, Value(0.8)}; call(G.el_3865, undefined, t211504, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t211502, NM(96), SITE(134296), t211503, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t211505[] = {P14_88296, TX(180)}; call(G.on2_3868, undefined, t211505, uint32_t(2)); }))) {
{
(void)({ const Value t211506 = P14_88296; ({ const Value t211507[] = {({ const Value t211508[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3865, undefined, t211508, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t211506, NM(96), SITE(134297), t211507, uint32_t(3)); }); });
(void)({ const Value t211509 = P14_88296; ({ const Value t211510[] = {({ const Value t211511[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3865, undefined, t211511, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211509, NM(96), SITE(134298), t211510, uint32_t(3)); }); });
}
}
(void)({ const Value t211512 = P14_88296; ({ const Value t211513[] = {TX(8815), ({ const Value t211514[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3879, undefined, t211514, uint32_t(6)); })}; invoke(t211512, NM(257), SITE(134299), t211513, uint32_t(2)); }); });
(void)({ const Value t211515 = P14_88296; ({ const Value t211516[] = {TX(8815), ({ const Value t211517[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3879, undefined, t211517, uint32_t(6)); })}; invoke(t211515, NM(257), SITE(134300), t211516, uint32_t(2)); }); });
(void)({ const Value t211518 = P14_88296; ({ const Value t211519[] = {TX(1857), ({ const Value t211520[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3879, undefined, t211520, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t211518, NM(257), SITE(134301), t211519, uint32_t(3)); }); });
(void)({ const Value t211521 = P14_88296; ({ const Value t211522[] = {TX(1857), ({ const Value t211523[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3879, undefined, t211523, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t211521, NM(257), SITE(134302), t211522, uint32_t(3)); }); });
(void)({ const Value t211524 = P14_88296; ({ const Value t211525[] = {TX(12015), TX(1575), Value(0.2)}; invoke(t211524, NM(96), SITE(134303), t211525, uint32_t(3)); }); });
(void)({ const Value t211526 = P14_88296; ({ const Value t211527[] = {L3_88299, Value(0.45), TX(1424), Value(0.8)}; invoke(t211526, NM(1804), SITE(134304), t211527, uint32_t(4)); }); });
(void)({ const Value t211528 = P14_88296; ({ const Value t211529[] = {TX(12016), TX(1416), Value(0.7)}; invoke(t211528, NM(96), SITE(134305), t211529, uint32_t(3)); }); });
Value m3_88300 = TX(12017);
(void)({ const Value t211530 = P14_88296; ({ const Value t211531[] = {m3_88300, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211530, NM(181), SITE(134306), t211531, uint32_t(2)); }); });
(void)({ const Value t211532 = P14_88296; ({ const Value t211533[] = {m3_88300, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211532, NM(236), SITE(134307), t211533, uint32_t(4)); }); });
Value d_88301 = TX(12018);
(void)({ const Value t211534 = P14_88296; ({ const Value t211535[] = {d_88301, TX(1424)}; invoke(t211534, NM(96), SITE(134308), t211535, uint32_t(2)); }); });
{ double x_88304 = 46.0;
for (; (x_88304 < 74.0); (void)(x_88304 = (x_88304 + 1.3))) {
(void)({ const Value t211537 = P14_88296; ({ const Value t211538[] = {glue({TX(1643), Value(x_88304), TX(12019), Value(x_88304), TX(12020)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t211537, NM(1804), SITE(134309), t211538, uint32_t(4)); }); });
} }
(void)({ const Value t211539 = P14_88296; ({ const Value t211540[] = {TX(12021), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211539, NM(1804), SITE(134310), t211540, uint32_t(4)); }); });
(void)({ const Value t211541 = P14_88296; ({ const Value t211542[] = {m3_88300, Value(0.5), TX(2505), Value(0.8)}; invoke(t211541, NM(183), SITE(134311), t211542, uint32_t(4)); }); });
(void)({ const Value t211543 = P14_88296; ({ const Value t211544[] = {TX(12022), TX(1416), Value(0.5)}; invoke(t211543, NM(96), SITE(134312), t211544, uint32_t(3)); }); });
(void)({ const Value t211545 = P14_88296; ({ const Value t211546[] = {TX(12023), Value(0.4), TX(2505), Value(0.7)}; invoke(t211545, NM(1804), SITE(134313), t211546, uint32_t(4)); }); });
return undefined;
}
// wing2 130403
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89296 = c[0]; Value x02_89297 = c[1]; Value x12_89298 = c[2]; Value y02_89299 = c[3]; Value y12_89300 = c[4]; Value h4_89301 = c[5]; Value s2_89302 = c[6]; Value t218508 = c[7]; if (t218508.undef()) t218508 = Value(object()); Value o_89303 = t218508; 
return ({ const Value t218509[] = {P14_89296, x02_89297, x12_89298, y02_89299, y12_89300, h4_89301, s2_89302, ({ Obj* t218510 = object(2); t218510->put(NM(53), Value(1.0)); copyInto(t218510, o_89303); Value{t218510}; })}; call(G.swell_3950, undefined, t218509, uint32_t(8)); });
}
// draw 130573
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89464 = c[0]; Value L3_89465 = c[1]; Value X_89466 = c[2]; 
const Value t218839 = listOf(({ const Value t218838[] = {P14_89464, L3_89465, X_89466, made(SHAPE(2086), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3953, undefined, t218838, uint32_t(4)); })); Value x_89467 = element(t218839, 0.0); Value y_89468 = element(t218839, 1.0);
(void)({ const Value t218840[] = {P14_89464, ({ const Value t218841[] = {Value((num(x_89467) * 0.84)), Value(0.0), Value((num(x_89467) * 0.52)), Value((num(y_89468) - 4.0))}; call(G.between4_3964, undefined, t218841, uint32_t(4)); }), Value(0.0), y_89468, Value(0.08)}; call(G.raise_3956, undefined, t218840, uint32_t(5)); });
(void)({ const Value t218842[] = {P14_89464, ({ const Value t218843[] = {Value((num(x_89467) * 0.84)), Value(0.0), Value((num(x_89467) * 0.52)), Value((num(y_89468) - 4.0))}; call(G.two5_3962, undefined, t218843, uint32_t(4)); }), Value(0.32)}; call(G.fold_3955, undefined, t218842, uint32_t(3)); });
(void)({ const Value t218844[] = {P14_89464, Value(19.0), Value(17.0), Value((num(L3_89465) * 0.36)), Value((num(L3_89465) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2094), {Value(26.0), Value(5.0)})}; call(G.swell_3950, undefined, t218844, uint32_t(8)); });
Value q2_89469 = ({ const Value t218845[] = {Value((num(L3_89465) - 24.0))}; call(X_89466, undefined, t218845, uint32_t(1)); });
(void)({ const Value t218846[] = {P14_89464, Value((num(q2_89469) * 0.56)), Value((num(q2_89469) * 0.9)), Value((num(L3_89465) - 34.0)), Value((num(L3_89465) - 13.0))}; call(G.lid4_3960, undefined, t218846, uint32_t(5)); });
return undefined;
}
// draw 130582
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89470 = c[0]; Value L3_89471 = c[1]; Value X_89472 = c[2]; 
(void)({ const Value t218847 = P14_89470; ({ const Value t218848[] = {glue({TX(13361), ({ const Value t218849[] = {Value((num(L3_89471) - 4.0))}; call(G.N5_3949, undefined, t218849, uint32_t(1)); })}), Value(1.4), TX(1424), Value(0.7)}; invoke(t218847, NM(183), SITE(136970), t218848, uint32_t(4)); }); });
Value q2_89473 = ({ const Value t218850[] = {Value((num(L3_89471) * 0.5))}; call(X_89472, undefined, t218850, uint32_t(1)); });
(void)({ const Value t218851[] = {P14_89470, glue({TX(1643), ({ const Value t218852[] = {Value((num(q2_89473) * 0.62))}; call(G.N5_3949, undefined, t218852, uint32_t(1)); }), TX(8818), ({ const Value t218853[] = {Value((num(q2_89473) * 0.62))}; call(G.N5_3949, undefined, t218853, uint32_t(1)); }), TX(1), ({ const Value t218854[] = {Value((num(L3_89471) - 8.0))}; call(G.N5_3949, undefined, t218854, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3955, undefined, t218851, uint32_t(4)); });
(void)({ const Value t218855[] = {P14_89470, glue({TX(1643), ({ const Value t218856[] = {Value((num(q2_89473) * 0.12))}; call(G.N5_3949, undefined, t218856, uint32_t(1)); }), TX(13303), ({ const Value t218857[] = {Value((num(q2_89473) * 0.12))}; call(G.N5_3949, undefined, t218857, uint32_t(1)); }), TX(1), ({ const Value t218858[] = {Value((num(L3_89471) - 10.0))}; call(G.N5_3949, undefined, t218858, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3955, undefined, t218855, uint32_t(4)); });
(void)({ const Value t218859[] = {P14_89470, Value((num(q2_89473) * 0.62)), Value((num(q2_89473) * 0.62)), Value(0.0), add(L3_89471, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3950, undefined, t218859, uint32_t(7)); });
(void)({ const Value t218860 = P14_89470; ({ const Value t218861[] = {glue({TX(1643), ({ const Value t218862[] = {Value(((-num(({ const Value t218863[] = {L3_89471}; call(X_89472, undefined, t218863, uint32_t(1)); }))) - 9.0))}; call(G.N5_3949, undefined, t218862, uint32_t(1)); }), TX(1), ({ const Value t218864[] = {Value((num(L3_89471) - 24.0))}; call(G.N5_3949, undefined, t218864, uint32_t(1)); }), TX(2502), ({ const Value t218865[] = {add(({ const Value t218866[] = {L3_89471}; call(X_89472, undefined, t218866, uint32_t(1)); }), Value(9.0))}; call(G.N5_3949, undefined, t218865, uint32_t(1)); }), TX(1), ({ const Value t218867[] = {Value((num(L3_89471) - 24.0))}; call(G.N5_3949, undefined, t218867, uint32_t(1)); }), TX(2502), ({ const Value t218868[] = {add(({ const Value t218869[] = {L3_89471}; call(X_89472, undefined, t218869, uint32_t(1)); }), Value(9.0))}; call(G.N5_3949, undefined, t218868, uint32_t(1)); }), TX(1), ({ const Value t218870[] = {add(L3_89471, Value(6.0))}; call(G.N5_3949, undefined, t218870, uint32_t(1)); }), TX(2502), ({ const Value t218871[] = {Value(((-num(({ const Value t218872[] = {L3_89471}; call(X_89472, undefined, t218872, uint32_t(1)); }))) - 9.0))}; call(G.N5_3949, undefined, t218871, uint32_t(1)); }), TX(1), ({ const Value t218873[] = {add(L3_89471, Value(6.0))}; call(G.N5_3949, undefined, t218873, uint32_t(1)); }), TX(2503)}), TX(1423), Value(0.9)}; invoke(t218860, NM(181), SITE(136971), t218861, uint32_t(3)); }); });
(void)({ const Value t218874 = P14_89470; ({ const Value t218875[] = {glue({TX(1643), ({ const Value t218876[] = {Value(((-num(({ const Value t218877[] = {L3_89471}; call(X_89472, undefined, t218877, uint32_t(1)); }))) - 9.0))}; call(G.N5_3949, undefined, t218876, uint32_t(1)); }), TX(1), ({ const Value t218878[] = {Value((num(L3_89471) - 24.6))}; call(G.N5_3949, undefined, t218878, uint32_t(1)); }), TX(2502), ({ const Value t218879[] = {add(({ const Value t218880[] = {L3_89471}; call(X_89472, undefined, t218880, uint32_t(1)); }), Value(9.0))}; call(G.N5_3949, undefined, t218879, uint32_t(1)); }), TX(1), ({ const Value t218881[] = {Value((num(L3_89471) - 24.6))}; call(G.N5_3949, undefined, t218881, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t218874, NM(183), SITE(136972), t218875, uint32_t(4)); }); });
for (Walk t218882(listed({Value(0.12), Value(0.88)})); t218882.next();) { Value y_89474 = t218882.now();
{ double i_89475 = 0.0;
for (; (i_89475 < 5.0); (i_89475 = (i_89475 + 1.0))) {
(void)({ const Value t218884 = P14_89470; ({ const Value t218885[] = {({ const Value t218886[] = {Value(((num(q2_89473) * (0.2 + (i_89475 * 0.16))) - 0.8)), Value(((num(L3_89471) * num(y_89474)) - 0.8)), Value(((num(q2_89473) * (0.2 + (i_89475 * 0.16))) + 0.8)), Value(((num(L3_89471) * num(y_89474)) + 0.8)), Value(0.79)}; call(G.box8_3959, undefined, t218886, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t218884, NM(96), SITE(136973), t218885, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 130689
Value w15213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89545 = c[0]; Value L3_89546 = c[1]; Value X_89547 = c[2]; 
const Value t219038 = listOf(({ const Value t219037[] = {P14_89545, L3_89546, X_89547, made(SHAPE(2086), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3953, undefined, t219037, uint32_t(4)); })); Value x_89548 = element(t219038, 0.0); Value y_89549 = element(t219038, 1.0);
(void)({ const Value t219039[] = {P14_89545, ({ const Value t219040[] = {Value((num(x_89548) * 0.8)), Value(0.0), Value((num(x_89548) * 0.3)), y_89549, Value(3.0)}; call(G.between4_3964, undefined, t219040, uint32_t(5)); }), Value(0.0), y_89549, Value(0.1)}; call(G.raise_3956, undefined, t219039, uint32_t(5)); });
(void)({ const Value t219041[] = {P14_89545, ({ const Value t219042[] = {Value((num(x_89548) * 0.8)), Value(0.0), Value((num(x_89548) * 0.3)), y_89549, Value(3.0)}; call(G.two5_3962, undefined, t219042, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t219041, uint32_t(4)); });
(void)({ const Value t219043[] = {P14_89545, ({ const Value t219044[] = {Value((num(x_89548) * 1.55)), Value(0.0), Value((num(x_89548) * 1.62)), y_89549, Value(4.0)}; call(G.two5_3962, undefined, t219044, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3955, undefined, t219043, uint32_t(4)); });
(void)({ const Value t219045[] = {P14_89545, Value((num(x_89548) * 1.62)), Value((num(x_89548) * 1.7)), Value(0.0), add(L3_89546, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3951, undefined, t219045, uint32_t(8)); });
(void)({ const Value t219046 = P14_89545; ({ const Value t219047[] = {glue({TX(1643), ({ const Value t219048[] = {Value((num(x_89548) * 0.3))}; call(G.N5_3949, undefined, t219048, uint32_t(1)); }), TX(1), ({ const Value t219049[] = {add(y_89549, Value(10.0))}; call(G.N5_3949, undefined, t219049, uint32_t(1)); }), TX(2502), ({ const Value t219050[] = {Value((num(x_89548) * 0.95))}; call(G.N5_3949, undefined, t219050, uint32_t(1)); }), TX(1), ({ const Value t219051[] = {add(y_89549, Value(4.0))}; call(G.N5_3949, undefined, t219051, uint32_t(1)); }), TX(2502), ({ const Value t219052[] = {Value((num(x_89548) * 0.88))}; call(G.N5_3949, undefined, t219052, uint32_t(1)); }), TX(1), ({ const Value t219053[] = {add(y_89549, Value(8.0))}; call(G.N5_3949, undefined, t219053, uint32_t(1)); }), TX(2502), ({ const Value t219054[] = {Value((num(x_89548) * 0.34))}; call(G.N5_3949, undefined, t219054, uint32_t(1)); }), TX(1), ({ const Value t219055[] = {add(y_89549, Value(13.0))}; call(G.N5_3949, undefined, t219055, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.85)}; invoke(t219046, NM(96), SITE(136996), t219047, uint32_t(3)); }); });
return undefined;
}
// draw 130919
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89719 = c[0]; Value L3_89720 = c[1]; Value X_89721 = c[2]; 
const Value t219436 = listOf(({ const Value t219435[] = {P14_89719, L3_89720, X_89721, made(SHAPE(2086), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219435, uint32_t(4)); })); Value x_89722 = element(t219436, 0.0); Value y_89723 = element(t219436, 1.0);
if (truthy(get(get(P14_89719, NM(112), SITE(137040)), NM(381), SITE(137041)))) {
(void)({ const Value t219437[] = {P14_89719, Value(0.0), Value(0.0), Value(0.0), add(L3_89720, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_3951, undefined, t219437, uint32_t(7)); });
} else {
(void)({ const Value t219438 = P14_89719; ({ const Value t219439[] = {glue({TX(13361), ({ const Value t219440[] = {add(y_89723, Value(4.0))}; call(G.N5_3949, undefined, t219440, uint32_t(1)); })}), Value(2.4), TX(1575), Value(0.22)}; invoke(t219438, NM(183), SITE(137042), t219439, uint32_t(4)); }); });
}
(void)({ const Value t219441[] = {P14_89719, ({ const Value t219442[] = {Value((num(x_89722) * 0.86)), Value(0.0), Value((num(x_89722) * 0.84)), Value((num(y_89723) - 14.0))}; call(G.two5_3962, undefined, t219442, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3955, undefined, t219441, uint32_t(4)); });
return undefined;
}
// hex7 130992
Value w15247(const Call& c) { (void)c;     Value s2_89726 = c[0]; 
return ({ const Value t219443 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219444[] = {Value(function(w15248, "", 1, {s2_89726}, 2))}; invoke(t219443, NM(16), SITE(137043), t219444, uint32_t(1)); }); });
}
// stopWay 131847
Value w15368(const Call& c) { (void)c;     Value d_90145 = c[0]; Value chute2_90146 = c[1]; Value t220428 = c[2]; if (t220428.undef()) t220428 = Value(1.0); Value more7_90147 = t220428; Value t220429 = c[3]; if (t220429.undef()) t220429 = Value(1.0); Value hold4_90148 = t220429; 
double v0_90149 = (num(get(d_90145, NM(1861), SITE(137913))) / 3.6); double way3_90150 = (Jmax(5.0, (less(more7_90147, Value(1.03), 1) ? ({ double t220430 = ((num(get(d_90145, NM(1862), SITE(137914))) * num(more7_90147)) - (0.45 * v0_90149)); (t220430 * (0.8 + (0.2 * num(more7_90147)))); }) : (({ double t220431 = (num(get(d_90145, NM(1862), SITE(137915))) - 10.0); (t220431 - ((truthy(chute2_90146) ? 1.2 : 0.4) * v0_90149)); }) / 1.2))) / Jmin(1.0, num(hold4_90148)));
return Value(function(w15369, "", 1, {Value(way3_90150), chute2_90146, Value(v0_90149)}, 2));
}
// constructor 132142
Value w15413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90384 = c[0]; 
(void)({ const Value t220859 = A3_90384; set(self, NM(1385), t220859, SITE(138275)); t220859; });
(void)({ const Value t220860 = get(A3_90384, NM(312), SITE(138276)); set(self, NM(312), t220860, SITE(138277)); t220860; });
(void)({ const Value t220861 = get(A3_90384, NM(4), SITE(138278)); set(self, NM(4), t220861, SITE(138279)); t220861; });
(void)({ const Value t220862 = TX(2); set(self, NM(193), t220862, SITE(138280)); t220862; });
(void)({ const Value t220863 = null; set(self, NM(1302), t220863, SITE(138281)); t220863; });
(void)({ const Value t220865 = ({ const Value t220864[] = {Value(24000.0)}; construct(global(NM(510), SITE(138282)), t220864, uint32_t(1)); }); set(self, NM(983), t220865, SITE(138283)); t220865; });
(void)({ const Value t220866 = construct(global(NM(396), SITE(138284)), nullptr, uint32_t(0)); set(self, NM(230), t220866, SITE(138285)); t220866; });
(void)({ const Value t220867 = Value(array()); set(self, NM(74), t220867, SITE(138286)); t220867; });
return self;
}
// function 133914
Value w15545(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK10_4104;
}
// spot 134019
Value w15570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91388 = c[0]; Value r_91389 = c[1]; Value c2_91390 = c[2]; Value a2_91391 = c[3]; Value flat10_91392 = c[4]; 
Value l_91393 = get(self, NM(3315), SITE(140442)); Value i_91394 = get(self, NM(3318), SITE(140443));
if ((({ Value t223384 = add(i_91394, Value(54.0)); less(t223384, lengthOf(l_91393, SITE(140444)), 1); }) || less(a2_91391, Value(0.01), 0))) {
return undefined;
}
Value e_91395 = get(self, NM(805), SITE(140445)); double x_91396 = ({ Value t223385 = element(p_91388, 0.0); (num(t223385) - num(element(e_91395, 0.0))); }); double y_91397 = ({ Value t223386 = element(p_91388, 1.0); (num(t223386) - num(element(e_91395, 1.0))); }); double z_91398 = ({ Value t223387 = element(p_91388, 2.0); (num(t223387) - num(element(e_91395, 2.0))); });
if ((({ double t223388 = (x_91396 * num(element(get(self, NM(1669), SITE(140446)), 0.0))); (t223388 + (z_91398 * num(element(get(self, NM(1669), SITE(140447)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_91399 = (truthy(flat10_91392) ? listed({r_91389, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1470), SITE(140448)), 0.0)) * num(r_91389))), Value(0.0), Value((num(element(get(self, NM(1470), SITE(140449)), 2.0)) * num(r_91389)))})); Value Y_91400 = (truthy(flat10_91392) ? listed({Value(0.0), Value((num(element(flat10_91392, 1.0)) * num(r_91389))), r_91389}) : listed({Value(0.0), r_91389, Value(0.0)}));
if (truthy(flat10_91392)) {
(void)({ const double t223389 = (num(element(flat10_91392, 0.0)) * num(r_91389)); put(X_91399, Value(1.0), Value(t223389)); t223389; });
}
Value j_91401 = i_91394;
for (Walk t223390(G.CORN2_4118); t223390.next();) { const Value t223391 = listOf(t223390.now()); Value u_91402 = element(t223391, 0.0); Value v_91403 = element(t223391, 1.0);
{
(void)({ double t223395 = ({ const double t223393 = num(j_91401); j_91401 = Value((t223393 + 1.0)); t223393; }); ({ const double t223394 = ({ double t223392 = (x_91396 + (num(element(X_91399, 0.0)) * num(u_91402))); (t223392 + (num(element(Y_91400, 0.0)) * num(v_91403))); }); put(l_91393, Value(t223395), Value(t223394)); t223394; }); });
(void)({ double t223399 = ({ const double t223397 = num(j_91401); j_91401 = Value((t223397 + 1.0)); t223397; }); ({ const double t223398 = ({ double t223396 = (y_91397 + (num(element(X_91399, 1.0)) * num(u_91402))); (t223396 + (num(element(Y_91400, 1.0)) * num(v_91403))); }); put(l_91393, Value(t223399), Value(t223398)); t223398; }); });
(void)({ double t223403 = ({ const double t223401 = num(j_91401); j_91401 = Value((t223401 + 1.0)); t223401; }); ({ const double t223402 = ({ double t223400 = (z_91398 + (num(element(X_91399, 2.0)) * num(u_91402))); (t223400 + (num(element(Y_91400, 2.0)) * num(v_91403))); }); put(l_91393, Value(t223403), Value(t223402)); t223402; }); });
(void)({ const Value t223405 = u_91402; put(l_91393, Value(({ const double t223404 = num(j_91401); j_91401 = Value((t223404 + 1.0)); t223404; })), t223405); t223405; });
(void)({ const Value t223407 = v_91403; put(l_91393, Value(({ const double t223406 = num(j_91401); j_91401 = Value((t223406 + 1.0)); t223406; })), t223407); t223407; });
(void)({ double t223410 = ({ const double t223408 = num(j_91401); j_91401 = Value((t223408 + 1.0)); t223408; }); ({ const Value t223409 = element(c2_91390, 0.0); put(l_91393, Value(t223410), t223409); t223409; }); });
(void)({ double t223413 = ({ const double t223411 = num(j_91401); j_91401 = Value((t223411 + 1.0)); t223411; }); ({ const Value t223412 = element(c2_91390, 1.0); put(l_91393, Value(t223413), t223412); t223412; }); });
(void)({ double t223416 = ({ const double t223414 = num(j_91401); j_91401 = Value((t223414 + 1.0)); t223414; }); ({ const Value t223415 = element(c2_91390, 2.0); put(l_91393, Value(t223416), t223415); t223415; }); });
(void)({ const Value t223418 = a2_91391; put(l_91393, Value(({ const double t223417 = num(j_91401); j_91401 = Value((t223417 + 1.0)); t223417; })), t223418); t223418; });
}
}
(void)({ const Value t223419 = j_91401; set(self, NM(3318), t223419, SITE(140450)); t223419; });
return undefined;
}
// far5 135874
Value w15749(const Call& c) { (void)c;     Value v_92333 = c[0]; Value t226488 = c[1]; if (t226488.undef()) t226488 = Value(0.0); Value x_92334 = t226488; 
return made(SHAPE(2177), {listed({add(Value(71.0), x_92334), v_92333}), listed({add(Value(98.0), x_92334), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_92334), Value((num(v_92333) - 0.8))}), Value((num(v_92333) - 1.6)), Value(128.0)});
}
// function 135996
Value w15756(const Call& c) { (void)c;     const Value t226628 = listOf(c[0]); Value u_92353 = element(t226628, 0.0); Value v_92354 = element(t226628, 1.0); 
return listed({u_92353, Value((num(v_92354) - 0.9))});
}
// worn 136664
Value w15801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// SOFT5 137375
Value w15863(const Call& c) { (void)c;     Value v_92780 = c[0]; 
return Value((less(v_92780, Value(0.35), 0) ? ((num(v_92780) / 0.35) * 0.9) : (less(v_92780, Value(0.9), 0) ? (0.9 + (((num(v_92780) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_92780)) * 10.0))));
}
// function 137577
Value w15884(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92905 = c.fn->held_()[0]; const Value x_92906 = c.fn->held_()[1];   
Value l_92907 = ({ const Value t228339 = get(({ const Value t228338[] = {i_92905}; call(G.panes2_1315, undefined, t228338, uint32_t(1)); }), NM(82), SITE(144000)); ({ const Value t228340[] = {Value(function(w15885, "", 2, {}, 2))}; invoke(t228339, NM(16), SITE(144001), t228340, uint32_t(1)); }); }); Value at14_92908 = add(x_92906, Value(0.1)); Value w_92909 = ({ const Value t228347 = element(({ const Value t228343 = ({ const Value t228341 = l_92907; ({ const Value t228342[] = {Value(function(w15887, "", 1, {at14_92908}, 2))}; invoke(t228341, NM(52), SITE(144002), t228342, uint32_t(1)); }); }); ({ const Value t228344[] = {Value(function(w15888, "", 2, {}, 2))}; invoke(t228343, NM(67), SITE(144003), t228344, uint32_t(1)); }); }), 0.0); truthy(t228347) ? t228347 : element(({ const Value t228345 = l_92907; ({ const Value t228346[] = {Value(function(w15889, "", 2, {at14_92908}, 2))}; invoke(t228345, NM(67), SITE(144004), t228346, uint32_t(1)); }); }), 0.0); });
return ({ Arr* t228348 = array(2); spread(t228348, ({ const Value t228349 = w_92909; ({ const Value t228350[] = {Value(0.0), Value(4.0)}; invoke(t228349, NM(211), SITE(144005), t228350, uint32_t(2)); }); })); t228348->push(({ const Value t228352 = ({ const Value t228351[] = {i_92905}; call(G.panes2_1315, undefined, t228351, uint32_t(1)); }); ({ const Value t228353[] = {element(w_92909, 4.0)}; invoke(t228352, NM(852), SITE(144006), t228353, uint32_t(1)); }); })); Value{t228348}; });
}
// wave 137683
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value o_92942 = c[0]; Value u_92943 = c[1]; 
(void)({ const Value t228402[] = {o_92942, Value(G.STAND2_4225), Value((-2.0)), Value((-8.0)), TX(2111), TX(959)}; call(G.pose2_4241, undefined, t228402, uint32_t(6)); });
(void)({ const Value t228403 = o_92942; const Value t228404 = Value(11.0); const Value t228405 = element(t228403, t228404); const Value t228406 = add(t228405, Value((0.13 * std::sin(((num(u_92943) * G.TAU62_4198) * 1.5))))); put(t228403, t228404, t228406); t228406; });
(void)({ const Value t228407 = o_92942; const Value t228408 = Value(12.0); const Value t228409 = element(t228407, t228408); const double t228410 = (num(t228409) - (0.03 * std::fabs(std::sin(((num(u_92943) * G.TAU62_4198) * 1.5))))); put(t228407, t228408, Value(t228410)); t228410; });
(void)({ const double t228411 = 1.0; put(o_92942, Value(13.0), Value(t228411)); t228411; });
return undefined;
}
// shrug 137696
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value o_92947 = c[0]; Value u_92948 = c[1]; 
double s2_92949 = ({ Value t228424 = ({ const Value t228422[] = {Value((num(u_92948) * 4.0))}; call(G.ease9_4205, undefined, t228422, uint32_t(1)); }); (num(t228424) * (1.0 - num(({ const Value t228423[] = {Value(((num(u_92948) * 4.0) - 4.4))}; call(G.ease9_4205, undefined, t228423, uint32_t(1)); })))); });
(void)({ const Value t228425[] = {o_92947, Value(G.STAND2_4225), Value((-2.0)), Value((6.0 - (10.0 * s2_92949))), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228425, uint32_t(6)); });
{ double h4_92950 = 9.0;
for (; (h4_92950 < 13.0); (void)(h4_92950 = (h4_92950 + 2.0))) {
{
(void)({ double t228429 = h4_92950; ({ const Value t228428 = ({ const Value t228427[] = {element(o_92947, h4_92950), element(get(G.SPOTS_4239, NM(924), SITE(144009)), 0.0), Value(s2_92949)}; call(G.mix13_4204, undefined, t228427, uint32_t(3)); }); put(o_92947, Value(t228429), t228428); t228428; }); });
(void)({ double t228432 = (h4_92950 + 1.0); ({ const Value t228431 = ({ const Value t228430[] = {element(o_92947, (h4_92950 + 1.0)), Value((num(element(get(G.SPOTS_4239, NM(924), SITE(144010)), 1.0)) - 0.06)), Value(s2_92949)}; call(G.mix13_4204, undefined, t228430, uint32_t(3)); }); put(o_92947, Value(t228432), t228431); t228431; }); });
}
} }
(void)({ const double t228433 = (1.0 + s2_92949); put(o_92947, Value(13.0), Value(t228433)); t228433; });
return undefined;
}
// see3 138735
Value f15976(double d_93301) { Globals& G = *now_; 
return ({ const Value t229665[] = {Value(d_93301), Value(0.4)}; call(G.turn4_4259, undefined, t229665, uint32_t(2)); });
}
// wreck 139473
Value w16013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93613 = c[0]; Value ox_93614 = c[1]; Value y_93615 = c[2]; Value k_93616 = c[3]; Value c2_93617 = c[4]; Value o_93618 = c[5]; 
if (less(get(c2_93617, NM(122), SITE(145970)), Value(2.6), 0)) {
{
(void)({ const Value t230858 = self; ({ const Value t230859[] = {x_93613, ox_93614, y_93615, k_93616, c2_93617, o_93618}; invoke(t230858, NM(1828), SITE(145971), t230859, uint32_t(6)); }); });
return undefined;
}
}
Value g_93619 = get(self, NM(3158), SITE(145972)); Value q2_93620 = ({ const Value t230861 = get(({ const Value t230860 = x_93613; invoke(t230860, NM(215), SITE(145973), nullptr, uint32_t(0)); }), NM(95), SITE(145974)); truthy(t230861) ? t230861 : Value(1.0); }); double W8_93621 = std::ceil(((({ Value t230862 = get(g_93619, NM(532), SITE(145975)); (num(t230862) - num(get(g_93619, NM(534), SITE(145976)))); }) + 1.0) * num(k_93616))); double H6_93622 = std::ceil((num(add(get(g_93619, NM(428), SITE(145977)), Value(1.0))) * num(k_93616)));
Value p_93623 = get(self, NM(2571), SITE(145978));
if (!truthy(p_93623)) {
{
(void)(p_93623 = ({ const Value t230865 = ({ const Value t230863 = global(NM(5), SITE(145979)); ({ const Value t230864[] = {TX(18)}; invoke(t230863, NM(39), SITE(145980), t230864, uint32_t(1)); }); }); set(self, NM(2571), t230865, SITE(145981)); t230865; }));
(void)({ const double t230866 = 0.0; set(p_93623, NM(135), Value(t230866), SITE(145982)); t230866; });
}
}
if ((((std::fabs(((num(get(p_93623, NM(135), SITE(145983))) / num(k_93616)) - 1.0)) > 0.004) || !equal(get(p_93623, NM(554), SITE(145984)), q2_93620)) || !equal(get(p_93623, NM(302), SITE(145985)), c2_93617))) {
{
(void)({ Value t230868 = p_93623; ({ const double t230867 = (W8_93621 * num(q2_93620)); set(t230868, NM(27), Value(t230867), SITE(145986)); t230867; }); });
(void)({ Value t230870 = p_93623; ({ const double t230869 = (H6_93622 * num(q2_93620)); set(t230870, NM(40), Value(t230869), SITE(145987)); t230869; }); });
(void)({ const Value t230871 = k_93616; set(p_93623, NM(135), t230871, SITE(145988)); t230871; });
(void)({ const Value t230872 = q2_93620; set(p_93623, NM(554), t230872, SITE(145989)); t230872; });
(void)({ const Value t230873 = c2_93617; set(p_93623, NM(302), t230873, SITE(145990)); t230873; });
Value z_93624 = ({ const Value t230874 = p_93623; ({ const Value t230875[] = {TX(19)}; invoke(t230874, NM(41), SITE(145991), t230875, uint32_t(1)); }); });
(void)({ const Value t230876 = z_93624; ({ const Value t230877[] = {q2_93620, q2_93620}; invoke(t230876, NM(155), SITE(145992), t230877, uint32_t(2)); }); });
(void)({ const Value t230878 = self; ({ const Value t230879[] = {z_93624, Value(((0.5 - num(get(g_93619, NM(534), SITE(145993)))) * num(k_93616))), Value((H6_93622 - 4.0)), k_93616, c2_93617, o_93618}; invoke(t230878, NM(1828), SITE(145994), t230879, uint32_t(6)); }); });
}
}
(void)({ const Value t230880 = x_93613; ({ const Value t230881[] = {p_93623, Value((Jround(((num(ox_93614) - ((0.5 - num(get(g_93619, NM(534), SITE(145995)))) * num(k_93616))) * num(q2_93620))) / num(q2_93620))), Value((Jround((((num(y_93615) - H6_93622) + 4.0) * num(q2_93620))) / num(q2_93620))), Value((num(get(p_93623, NM(27), SITE(145996))) / num(q2_93620))), Value((num(get(p_93623, NM(40), SITE(145997))) / num(q2_93620)))}; invoke(t230880, NM(46), SITE(145998), t230881, uint32_t(5)); }); });
return undefined;
}
// m3 141299
Value f16168(Value a2_94649, Value b_94650, double e_94647) { 
return add(a2_94649, Value(((num(b_94650) - num(a2_94649)) * e_94647)));
}
// pre 141909
Value w16213(const Call& c) { (void)c;     Value id_94888 = c[0]; 
return (truthy(id_94888) ? glue({TX(13820), id_94888, TX(2801)}) : TX(13821));
}
// now 141918
Value w16222(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234374 = ({ const Value t234372 = get(G.D7_4335, NM(74), SITE(149269)); ({ const Value t234373[] = {Value(function(w16223, "", 1, {}, 2))}; invoke(t234372, NM(355), SITE(149270), t234373, uint32_t(1)); }); }); truthy(t234374) ? t234374 : element(get(G.D7_4335, NM(74), SITE(149271)), 0.0); });
}
// function 143688
Value w16426(const Call& c) { (void)c;     Value e_95464 = c[0]; 
return Value((({ double t236674 = ({ Value t236671 = ({ Value t236669 = ({ Value t236665 = ({ const Value t236661 = e_95464; ({ const Value t236662[] = {TX(52)}; invoke(t236661, NM(53), SITE(151484), t236662, uint32_t(1)); }); }); add(t236665, Value((0.6 * num(({ const Value t236663 = e_95464; ({ const Value t236664[] = {Value(700.0)}; invoke(t236663, NM(197), SITE(151485), t236664, uint32_t(1)); }); }))))); }); add(t236669, Value(({ double t236668 = (0.4 * num(({ const Value t236666 = e_95464; ({ const Value t236667[] = {TX(1761)}; invoke(t236666, NM(53), SITE(151486), t236667, uint32_t(1)); }); }))); (t236668 * double(equal(get(e_95464, NM(78), SITE(151487)), TX(42)))); }))); }); (num(t236671) * ({ double t236670 = (num(get(e_95464, NM(3663), SITE(151488))) * 1.6); (t236670 + (0.5 * num(get(e_95464, NM(263), SITE(151489))))); })); }); (t236674 * num(({ const Value t236672 = e_95464; ({ const Value t236673[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t236672, NM(395), SITE(151490), t236673, uint32_t(3)); }); }))); }) * 0.8));
}
// function 143722
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value e_95497 = c[0]; 
return Value(({ double t236950 = (({ Value t236947 = ({ const Value t236944[] = {e_95497, TX(1909), TX(810), TX(14013)}; call(G.at12_4388, undefined, t236944, uint32_t(4)); }); (num(t236947) * num(({ Value t236946 = ({ double t236945 = (0.7 * num(get(e_95497, NM(263), SITE(151630)))); add(Value(t236945), get(e_95497, NM(3664), SITE(151631))); }); add(t236946, Value((0.25 * num(get(e_95497, NM(326), SITE(151632)))))); }))); }) * 0.7); (t236950 * num(add(({ const Value t236948 = e_95497; ({ const Value t236949[] = {Value(50.0), Value(310.0)}; invoke(t236948, NM(395), SITE(151633), t236949, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 143978
Value w16646(const Call& c) { (void)c;     Value e_95692 = c[0]; 
return Value((({ double t238103 = ({ Value t238100 = ({ const Value t238096 = e_95692; ({ const Value t238097[] = {TX(1854), TX(14000)}; invoke(t238096, NM(53), SITE(152162), t238097, uint32_t(2)); }); }); (num(t238100) * num(({ const Value t238098 = e_95692; ({ const Value t238099[] = {Value((-2.0)), Value(3.0)}; invoke(t238098, NM(377), SITE(152163), t238099, uint32_t(2)); }); }))); }); (t238103 * num(({ const Value t238101 = e_95692; ({ const Value t238102[] = {Value(78.0), Value(265.0)}; invoke(t238101, NM(395), SITE(152164), t238102, uint32_t(2)); }); }))); }) * 0.7));
}
// function 143991
Value w16659(const Call& c) { (void)c;     Value e_95705 = c[0]; 
return Value((({ double t238196 = ({ Value t238193 = get(e_95705, NM(1619), SITE(152206)); (num(t238193) * num(({ Value t238192 = ({ Value t238191 = get(e_95705, NM(326), SITE(152207)); add(t238191, get(e_95705, NM(3664), SITE(152208))); }); add(t238192, Value((0.3 * num(get(e_95705, NM(263), SITE(152209)))))); }))); }); (t238196 * num(({ const Value t238194 = e_95705; ({ const Value t238195[] = {Value(120.0), Value(190.0)}; invoke(t238194, NM(395), SITE(152210), t238195, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144035
Value w16700(const Call& c) { (void)c;     Value e_95746 = c[0]; 
return Value((({ double t238500 = ({ Value t238497 = ({ const Value t238493 = e_95746; ({ const Value t238494[] = {TX(88), TX(182), TX(1903), TX(1854)}; invoke(t238493, NM(53), SITE(152371), t238494, uint32_t(4)); }); }); (num(t238497) * num(add(({ const Value t238495 = e_95746; ({ const Value t238496[] = {Value((-6.0)), Value(0.0)}; invoke(t238495, NM(377), SITE(152372), t238496, uint32_t(2)); }); }), Value(0.3)))); }); (t238500 * num(({ const Value t238498 = e_95746; ({ const Value t238499[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t238498, NM(395), SITE(152373), t238499, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144053
Value w16717(const Call& c) { (void)c;     Value e_95763 = c[0]; 
return Value(({ Value t238597 = ({ const Value t238593 = e_95763; ({ const Value t238594[] = {TX(182), TX(52), TX(8153), TX(3334)}; invoke(t238593, NM(53), SITE(152433), t238594, uint32_t(4)); }); }); (num(t238597) * num(({ Value t238596 = ({ double t238595 = (num(get(e_95763, NM(3663), SITE(152434))) * 2.0); add(Value(t238595), get(e_95763, NM(3664), SITE(152435))); }); add(t238596, Value((0.3 * num(get(e_95763, NM(263), SITE(152436)))))); }))); }));
}
// drone 144629
Value w16850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96088 = c[0]; Value k_96089 = c[1]; Value x_96090 = c[2]; Value z_96091 = c[3]; Value L3_96092 = c[4]; Value t240025 = c[5]; if (t240025.undef()) t240025 = Value(1.0); Value on13_96093 = t240025; Value t240026 = c[6]; if (t240026.undef()) t240026 = Value(object()); Value more7_96094 = t240026; 
Value T4_96095 = (equal(k_96089, TX(3782)) ? listed({TX(3782)}) : ({ const Value t240027 = self; ({ const Value t240028[] = {k_96089}; invoke(t240027, NM(3692), SITE(153581), t240028, uint32_t(1)); }); }));
if ((less(on13_96093, Value(0.02), 2) || !truthy(lengthOf(T4_96095, SITE(153582))))) {
return ({ ({ const Value t240029 = get(self, NM(3667), SITE(153583)); ({ const Value t240030[] = {id_96088}; invoke(t240029, NM(496), SITE(153584), t240030, uint32_t(1)); }); }); undefined; });
}
double spl_96096 = ({ Value t240035 = ({ const Value t240031 = get(more7_96094, NM(13), SITE(153585)); !t240031.none() ? t240031 : Value(99.0); }); Jmin(num(t240035), num(add(({ const Value t240032 = self; ({ const Value t240033[] = {L3_96092, x_96090, z_96091, ({ const Value t240034 = get(more7_96094, NM(182), SITE(153586)); truthy(t240034) ? t240034 : Value(6.0); })}; invoke(t240032, NM(3691), SITE(153587), t240033, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_96093))))))); });
if ((spl_96096 < 17.0)) {
return ({ ({ const Value t240036 = get(self, NM(3667), SITE(153588)); ({ const Value t240037[] = {id_96088}; invoke(t240036, NM(496), SITE(153589), t240037, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t240038 = get(self, NM(1125), SITE(153590)); ({ const Value t240039[] = {id_96088}; invoke(t240038, NM(232), SITE(153591), t240039, uint32_t(1)); }); });
Value d_96097 = ({ const Value t240040 = get(self, NM(3667), SITE(153592)); ({ const Value t240041[] = {id_96088}; invoke(t240040, NM(176), SITE(153593), t240041, uint32_t(1)); }); });
if (truthy(d_96097)) {
(void)({ const Value t240042 = global(NM(50), SITE(153594)); ({ const Value t240043[] = {d_96097, made(SHAPE(2306), {x_96090, z_96091, Value(spl_96096), ({ const Value t240044 = get(more7_96094, NM(2648), SITE(153595)); truthy(t240044) ? t240044 : Value(0.0); }), ({ const Value t240045 = get(more7_96094, NM(299), SITE(153596)); truthy(t240045) ? t240045 : Value(0.0); })})}; invoke(t240042, NM(427), SITE(153597), t240043, uint32_t(2)); }); });
} else {
(void)({ const Value t240046 = get(self, NM(3667), SITE(153598)); ({ const Value t240047[] = {id_96088, made(SHAPE(2307), {id_96088, element(T4_96095, ({ double t240050 = double(i32(({ Value t240049 = ({ const Value t240048[] = {Value(double(i32(Jround(num(x_96090))) & i32(65535.0))), Value(48.0)}; call(G.hash_224, undefined, t240048, uint32_t(2)); }); (num(t240049) * num(lengthOf(T4_96095, SITE(153599)))); })) | i32(0.0)); Jmod(t240050, num(lengthOf(T4_96095, SITE(153600)))); })), x_96090, z_96091, ({ const Value t240051 = get(more7_96094, NM(182), SITE(153601)); truthy(t240051) ? t240051 : Value(6.0); }), Value(spl_96096), ({ const Value t240052 = get(more7_96094, NM(2648), SITE(153602)); truthy(t240052) ? t240052 : Value(0.0); }), ({ const Value t240053 = get(more7_96094, NM(299), SITE(153603)); truthy(t240053) ? t240053 : Value(0.0); }), ({ const Value t240054 = get(more7_96094, NM(1589), SITE(153604)); truthy(t240054) ? t240054 : Value(1.0); }), ({ const Value t240055 = get(more7_96094, NM(284), SITE(153605)); truthy(t240055) ? t240055 : Value(0.0); })})}; invoke(t240046, NM(179), SITE(153606), t240047, uint32_t(2)); }); });
}
return undefined;
}
// gain2 145786
Value f16970(Value c2_96565) { 
Value g2_96599 = ({ const Value t241859 = c2_96565; invoke(t241859, NM(3643), SITE(155347), nullptr, uint32_t(0)); });
(void)({ const double t241860 = 0.0; set(get(g2_96599, NM(627), SITE(155348)), NM(495), Value(t241860), SITE(155349)); t241860; });
return g2_96599;
}
// function 146144
Value w17005(const Call& c) { (void)c;     Value id_96733 = c[0]; 
return ({ const Value t242293 = id_96733; ({ const Value t242294[] = {add(({ const Value t242295 = id_96733; ({ const Value t242296[] = {TX(2801)}; invoke(t242295, NM(1031), SITE(155774), t242296, uint32_t(1)); }); }), Value(1.0))}; invoke(t242293, NM(211), SITE(155775), t242294, uint32_t(1)); }); });
}
// open11 146263
static Sleeper g17031(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_96781 = c.fn->held_()[0]; const Value on13_96777 = c.fn->held_()[1]; const Value more7_96780 = c.fn->held_()[2]; Value who4_96801 = c[0]; Value name_96802 = c[1]; 
Value j_96803 = (co_await Wait{({ const Value t242531[] = {f17028(add(name_96802, TX(14130)))}; call(global(NM(1208), SITE(155973)), undefined, t242531, uint32_t(1)); })});
if (!truthy(get(j_96803, NM(1215), SITE(155974)))) {
co_return undefined;
}
Value d_96804 = (co_await Wait{({ const Value t242532 = j_96803; invoke(t242532, NM(1216), SITE(155975), nullptr, uint32_t(0)); })}); Value files_96805 = ({ const Value t242533 = get(d_96804, NM(531), SITE(155976)); truthy(t242533) ? t242533 : listed({add(name_96802, TX(13995))}); }); Value all6_96806 = ({ const Value t242534 = global(NM(50), SITE(155977)); ({ const Value t242535[] = {({ const Value t242536 = get(d_96804, NM(3577), SITE(155978)); truthy(t242536) ? t242536 : d_96804; })}; invoke(t242534, NM(51), SITE(155979), t242535, uint32_t(1)); }); });
for (Walk t242537(all6_96806); t242537.next();) { const Value t242538 = listOf(t242537.now()); Value id_96810 = element(t242538, 0.0); Value c2_96811 = element(t242538, 1.0);
(void)({ const Value t242546 = ({ const Value t242540 = get(self, NM(270), SITE(155980)); const Value t242541 = add(who4_96801, ({ const Value t242542 = id_96810; ({ const Value t242543[] = {Value(0.0), ({ const Value t242544 = id_96810; ({ const Value t242545[] = {TX(2801)}; invoke(t242544, NM(1031), SITE(155981), t242545, uint32_t(1)); }); })}; invoke(t242542, NM(211), SITE(155982), t242543, uint32_t(2)); }); })); Value t242539 = element(t242540, t242541); if (!truthy(t242539)) { t242539 = Value(array()); put(t242540, t242541, t242539); } t242539; }); ({ const Value t242547[] = {({ const Value t242548 = element(c2_96811, 4.0); !t242548.none() ? t242548 : Value(0.2); })}; invoke(t242546, NM(2), SITE(155983), t242547, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t242549[] = {who4_96801, element(files_96805, 0.0), f17032(Value(0.0), all6_96806), ({ const Value t242550 = get(d_96804, NM(1589), SITE(155984)); truthy(t242550) ? t242550 : Value(24000.0); })}; call(take3_96781, undefined, t242549, uint32_t(4)); })});
for (Walk t242551(({ const Value t242552 = get(d_96804, NM(1681), SITE(155985)); truthy(t242552) ? t242552 : Value(array()); })); t242551.next();) { Value n3_96812 = t242551.now();
if (truthy(call(on13_96777, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242555 = ({ const Value t242553[] = {who4_96801, element(files_96805, n3_96812), f17032(n3_96812, all6_96806), ({ const Value t242554 = get(d_96804, NM(1589), SITE(155986)); truthy(t242554) ? t242554 : Value(24000.0); })}; call(take3_96781, undefined, t242553, uint32_t(4)); }); ({ const Value t242556[] = {Value(function(w17034, "", 1, {files_96805, n3_96812}, 2))}; invoke(t242555, NM(2596), SITE(155987), t242556, uint32_t(1)); }); })});
}
}
(void)({ const Value t242559 = ({ const Value t242557 = files_96805; ({ const Value t242558[] = {Value(1.0)}; invoke(t242557, NM(211), SITE(155988), t242558, uint32_t(1)); }); }); ({ const Value t242560[] = {Value(function(w17035, "", 2, {d_96804, more7_96780, who4_96801, all6_96806}, 2))}; invoke(t242559, NM(21), SITE(155989), t242560, uint32_t(1)); }); });
co_return undefined;
}
Value w17031(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17031(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// figures 146501
Value w17108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_96994 = c[0]; Value kmh_96995 = c[1]; Value t243066 = c[2]; if (t243066.undef()) t243066 = Value(false); Value loud_96996 = t243066; Value t243067 = c[3]; if (t243067.undef()) t243067 = Value(false); Value calm2_96997 = t243067; 
double c2_96998 = Jround((num(sec7_96994) * 100.0)); double a2_96999 = std::floor((c2_96998 / 100.0)); double z_97000 = Jmod(c2_96998, 100.0); double v_97001 = Jround((num(kmh_96995) * num(get(G.U_21, NM(135), SITE(156357))))); Value unit3_97002 = (less(get(G.U_21, NM(135), SITE(156358)), Value(1.0), 0) ? TX(659) : TX(5104)); double h4_97003 = std::floor((v_97001 / 100.0)); Value ways2_97004 = Value(array());
Value sp_97005 = ((!(v_97001 >= 10.0) || (v_97001 >= 500.0)) ? null : (truthy(h4_97003) ? (truthy(Jmod(v_97001, 100.0)) ? listed({add(TX(522), Value(h4_97003)), add(TX(1391), Value(Jmod(v_97001, 100.0))), unit3_97002}) : listed({add(TX(522), Value(h4_97003)), TX(14136), unit3_97002})) : listed({TX(2491), add(TX(1391), Value(v_97001)), unit3_97002}))); bool t_97006 = ((a2_96999 >= 1.0) && (a2_96999 <= 60.0));
if (truthy(({ const bool t243068 = t_97006; !t243068 ? Value(t243068) : sp_97005; }))) {
(void)({ const Value t243069 = ways2_97004; ({ const Value t243070[] = {({ Arr* t243071 = array(4); t243071->push(add(TX(1433), Value(a2_96999))); t243071->push(add(TX(1393), Value(z_97000))); t243071->push(Value(0.12)); spread(t243071, sp_97005); Value{t243071}; }), ({ Arr* t243072 = array(4); t243072->push(add(TX(1433), Value(a2_96999))); t243072->push(add(TX(1391), Value(z_97000))); t243072->push(Value(0.3)); spread(t243072, sp_97005); Value{t243072}; })}; invoke(t243069, NM(2), SITE(156359), t243070, uint32_t(2)); }); });
}
if (t_97006) {
(void)({ const Value t243073 = ways2_97004; ({ const Value t243074[] = {listed({add(TX(1433), Value(a2_96999)), add(TX(1391), Value(z_97000))})}; invoke(t243073, NM(2), SITE(156360), t243074, uint32_t(1)); }); });
}
return made(SHAPE(2360), {calm2_96997, (truthy(loud_96996) ? ways2_97004 : ({ Arr* t243075 = array(2); spread(t243075, ({ const Value t243076 = ways2_97004; ({ const Value t243077[] = {Value(function(w17109, "", 1, {}, 2))}; invoke(t243076, NM(16), SITE(156361), t243077, uint32_t(1)); }); })); spread(t243075, ways2_97004); Value{t243075}; }))});
}
// straps 147306
Value w17166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97319 = c[0]; 
const Value t244065 = get(self, NM(167), SITE(157218)); needObject(t244065); Value k_97320 = get(t244065, NM(135), SITE(157219)); Value X_97321 = get(t244065, NM(83), SITE(157220)); Value g_97322 = get(get(self, NM(167), SITE(157221)), NM(8), SITE(157222)); Value A3_97323 = ({ Value t244066 = G.ART_1313; element(t244066, get(self, NM(110), SITE(157223))); }); Value kind3_97324 = get(get(self, NM(1988), SITE(157224)), NM(56), SITE(157225)); Value ax2_97325 = get(A3_97323, NM(583), SITE(157226)); Value first3_97326 = element(ax2_97325, 0.0); Value end_97327 = ({ const Value t244067 = ax2_97325; ({ const Value t244068[] = {Value((-1.0))}; invoke(t244067, NM(53), SITE(157227), t244068, uint32_t(1)); }); }); double hold4_97328 = Jmin(0.3, (num(get(first3_97326, NM(126), SITE(157228))) * 0.95)); Value o_97329 = get(get(self, NM(1988), SITE(157229)), NM(222), SITE(157230)); Value u_97330 = get(self, NM(53), SITE(157231));
Value one8_97331 = Value(function(w17167, "one8", 4, {u_97330, X_97321, o_97329, g_97322, k_97320, x_97319, self}, 2));
if (equal(kind3_97324, TX(8795))) {
{
(void)({ const Value t244069[] = {add(get(A3_97323, NM(534), SITE(157232)), Value(0.75)), Value(0.5), Value((num(get(A3_97323, NM(534), SITE(157233))) - 0.3))}; call(one8_97331, undefined, t244069, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244070 = TX(666); set(x_97319, NM(157), t244070, SITE(157234)); t244070; });
if (equal(kind3_97324, TX(1226))) {
{
(void)({ const Value t244071[] = {Value((num(get(end_97327, NM(7), SITE(157235))) - 0.22)), Value((num(get(A3_97323, NM(40), SITE(157236))) * 0.74)), add(get(end_97327, NM(7), SITE(157237)), Value(0.62))}; call(one8_97331, undefined, t244071, uint32_t(3)); });
(void)({ const Value t244072[] = {Value((-0.12)), Value((num(get(A3_97323, NM(40), SITE(157238))) * 0.5)), Value((num(get(A3_97323, NM(534), SITE(157239))) - 0.45))}; call(one8_97331, undefined, t244072, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244073[] = {Value(0.05), Value(hold4_97328), Value((num(get(A3_97323, NM(534), SITE(157240))) - 0.72)), Value(true)}; call(one8_97331, undefined, t244073, uint32_t(4)); });
(void)({ const Value t244074[] = {Value((-0.1)), Value(hold4_97328), Value((num(get(A3_97323, NM(534), SITE(157241))) - 0.52))}; call(one8_97331, undefined, t244074, uint32_t(3)); });
(void)({ const Value t244075[] = {Value((num(get(end_97327, NM(7), SITE(157242))) - 0.05)), Value(hold4_97328), add(get(A3_97323, NM(532), SITE(157243)), Value(0.5)), Value(true)}; call(one8_97331, undefined, t244075, uint32_t(4)); });
(void)({ const Value t244076[] = {add(get(end_97327, NM(7), SITE(157244)), Value(0.1)), Value(hold4_97328), add(get(A3_97323, NM(532), SITE(157245)), Value(0.32))}; call(one8_97331, undefined, t244076, uint32_t(3)); });
return undefined;
}
// desk 147564
Value w17178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97429 = c[0]; Value t_97430 = c[1]; 
const Value t244381 = get(self, NM(167), SITE(157457)); needObject(t244381); Value k_97431 = get(t244381, NM(135), SITE(157458)); Value X_97432 = get(t244381, NM(83), SITE(157459)); Value g_97433 = get(get(self, NM(167), SITE(157460)), NM(8), SITE(157461)); Value A3_97434 = ({ Value t244382 = G.ART_1313; element(t244382, get(self, NM(110), SITE(157462))); }); bool plane2_97435 = equal(get(get(self, NM(1988), SITE(157463)), NM(56), SITE(157464)), TX(8795)); Value l_97436 = ({ Value t244384 = ({ const Value t244383[] = {get(A3_97434, NM(532), SITE(157465))}; call(X_97432, undefined, t244383, uint32_t(1)); }); add(t244384, Value(((plane2_97435 ? 0.7 : 1.62) * num(k_97431)))); }); double B12_97437 = (num(g_97433) - (0.07 * num(k_97431)));
(void)({ Value t244385 = add(l_97436, Value((0.3 * num(k_97431)))); double t244386 = (0.48 * num(k_97431)); double t244387 = Jmax(2.0, (0.07 * num(k_97431))); f1760(x_97429, t244385, Value(B12_97437), Value(t244386), Value(t244387), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t244388 = add(l_97436, Value((0.06 * num(k_97431)))); double t244389 = (B12_97437 - (0.84 * num(k_97431))); double t244390 = (0.5 * num(k_97431)); f17179(t244388, t244389, t244390, (0.84 * num(k_97431)), TX(22), MISSING, x_97429); });
(void)({ Value t244391 = add(l_97436, Value((0.11 * num(k_97431)))); double t244392 = (B12_97437 - (0.66 * num(k_97431))); double t244393 = (0.4 * num(k_97431)); f17179(t244391, t244392, t244393, (0.52 * num(k_97431)), TX(14190), 0.5, x_97429); });
(void)({ double t244394 = (B12_97437 - (0.9 * num(k_97431))); double t244395 = (0.64 * num(k_97431)); f17179(l_97436, t244394, t244395, (0.07 * num(k_97431)), TX(2629), MISSING, x_97429); });
(void)({ Value t244396 = add(l_97436, Value((0.27 * num(k_97431)))); double t244397 = (B12_97437 - (1.02 * num(k_97431))); double t244398 = (0.05 * num(k_97431)); double t244399 = (0.12 * num(k_97431)); f17179(t244396, t244397, t244398, t244399, G.DARK11_4470, 0.0, x_97429); });
(void)({ Value t244400 = add(l_97436, Value((0.06 * num(k_97431)))); double t244401 = (B12_97437 - (1.4 * num(k_97431))); double t244402 = (0.5 * num(k_97431)); f17179(t244400, t244401, t244402, (0.38 * num(k_97431)), TX(14191), 1.1, x_97429); });
(void)({ const Value t244403 = x_97429; invoke(t244403, NM(31), SITE(157466), nullptr, uint32_t(0)); });
(void)({ const Value t244404 = x_97429; invoke(t244404, NM(159), SITE(157467), nullptr, uint32_t(0)); });
(void)({ const Value t244405 = x_97429; ({ const Value t244406[] = {add(l_97436, Value((0.09 * num(k_97431)))), Value((B12_97437 - (1.37 * num(k_97431)))), Value((0.44 * num(k_97431))), Value((0.32 * num(k_97431)))}; invoke(t244405, NM(214), SITE(157468), t244406, uint32_t(4)); }); });
(void)({ const Value t244407 = x_97429; invoke(t244407, NM(290), SITE(157469), nullptr, uint32_t(0)); });
Value n3_97439 = ({ const Value t244408[] = {Value(({ Value t244411 = ({ const Value t244409 = get(t_97430, NM(0), SITE(157470)); truthy(t244409) ? t244409 : Value(0.0); }); (num(t244411) / num(({ const Value t244410 = get(t_97430, NM(1844), SITE(157471)); truthy(t244410) ? t244410 : Value(6000.0); }))); }))}; call(G.clamp22_4463, undefined, t244408, uint32_t(1)); });
(void)({ const Value t244412 = get(G.C_30, NM(1508), SITE(157472)); set(x_97429, NM(158), t244412, SITE(157473)); t244412; });
(void)({ const double t244413 = Jmax(1.0, (0.025 * num(k_97431))); set(x_97429, NM(162), Value(t244413), SITE(157474)); t244413; });
(void)({ const Value t244414 = x_97429; invoke(t244414, NM(159), SITE(157475), nullptr, uint32_t(0)); });
(void)({ const Value t244415 = x_97429; ({ const Value t244416[] = {add(l_97436, Value((0.1 * num(k_97431)))), Value((B12_97437 - (1.09 * num(k_97431))))}; invoke(t244415, NM(166), SITE(157476), t244416, uint32_t(2)); }); });
(void)({ const Value t244417 = x_97429; ({ const Value t244418[] = {add(l_97436, Value(((0.1 + (0.24 * num(n3_97439))) * num(k_97431)))), Value((B12_97437 - ((1.12 + (0.1 * num(n3_97439))) * num(k_97431)))), add(l_97436, Value(((0.1 + (0.42 * num(n3_97439))) * num(k_97431)))), Value((B12_97437 - ((1.09 + (0.24 * num(n3_97439))) * num(k_97431))))}; invoke(t244417, NM(212), SITE(157477), t244418, uint32_t(4)); }); });
(void)({ const Value t244419 = x_97429; invoke(t244419, NM(163), SITE(157478), nullptr, uint32_t(0)); });
(void)({ const Value t244420 = x_97429; invoke(t244420, NM(38), SITE(157479), nullptr, uint32_t(0)); });
(void)({ const Value t244421 = TX(3928); set(x_97429, NM(25), t244421, SITE(157480)); t244421; });
(void)({ const Value t244422 = x_97429; ({ const Value t244423[] = {add(l_97436, Value((0.5 * num(k_97431)))), Value((B12_97437 - (0.955 * num(k_97431)))), Value((0.1 * num(k_97431))), Value((0.055 * num(k_97431)))}; invoke(t244422, NM(44), SITE(157481), t244423, uint32_t(4)); }); });
(void)({ const Value t244424 = TX(14192); set(x_97429, NM(25), t244424, SITE(157482)); t244424; });
(void)({ const Value t244425 = x_97429; invoke(t244425, NM(159), SITE(157483), nullptr, uint32_t(0)); });
(void)({ const Value t244426 = x_97429; ({ const Value t244427[] = {add(l_97436, Value((0.55 * num(k_97431)))), Value((B12_97437 - (0.955 * num(k_97431)))), Value((0.042 * num(k_97431))), Value(M_PI), Value(G.TAU65_4464)}; invoke(t244426, NM(175), SITE(157484), t244427, uint32_t(5)); }); });
(void)({ const Value t244428 = x_97429; invoke(t244428, NM(161), SITE(157485), nullptr, uint32_t(0)); });
(void)({ const Value t244429 = (less(get(t_97430, NM(2321), SITE(157486)), Value(0.0), 1) ? TX(7128) : TX(14193)); set(x_97429, NM(25), t244429, SITE(157487)); t244429; });
(void)({ const Value t244430 = x_97429; invoke(t244430, NM(159), SITE(157488), nullptr, uint32_t(0)); });
(void)({ const Value t244431 = x_97429; ({ const Value t244432[] = {add(l_97436, Value((0.17 * num(k_97431)))), Value((B12_97437 - (0.75 * num(k_97431)))), Value(Jmax(1.0, (0.025 * num(k_97431)))), Value(0.0), Value(G.TAU65_4464)}; invoke(t244431, NM(175), SITE(157489), t244432, uint32_t(5)); }); });
(void)({ const Value t244433 = x_97429; invoke(t244433, NM(161), SITE(157490), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1658), SITE(157491)), NM(2470), SITE(157492)))) {
(void)({ const Value t244434 = self; ({ const Value t244435[] = {x_97429}; invoke(t244434, NM(1978), SITE(157493), t244435, uint32_t(1)); }); });
}
return undefined;
}
// PX 148217
Value f17257(Value X_97856, Value d_97857, Value x02_97830, Value s2_97824, Value sc_97831, Value m3_97817) { 
return add(x02_97830, Value(({ double t245658 = (num(X_97856) - num(s2_97824)); (t245658 * f17256(d_97857, m3_97817)); })));
}
Value w17257(const Call& c) { (void)c; const Value x02_97830 = c.fn->held_()[0]; const Value s2_97824 = c.fn->held_()[1]; const Value sc_97831 = c.fn->held_()[2]; const Value m3_97817 = c.fn->held_()[3]; return Value(f17257(c[0], c[1], x02_97830, s2_97824, sc_97831, m3_97817)); }
// function 148323
Value w17272(const Call& c) { (void)c;     Value v_97944 = c[0]; 
return Value((num(v_97944) * 255.0));
}
// pass 148675
Value w17317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246220 = false; set(self, NM(363), Value(t246220), SITE(159062)); t246220; });
(void)({ const bool t246221 = true; set(self, NM(2870), Value(t246221), SITE(159063)); t246221; });
(void)({ const Value t246226 = ({ const Value t246225 = ({ Value t246223; t246223 = ({ const Value t246224 = get(self, NM(1271), SITE(159064)); if (t246224.none()) goto L246222; get(t246224, NM(56), SITE(159065)); }); L246222: t246223; }); truthy(t246225) ? t246225 : null; }); set(self, NM(494), t246226, SITE(159066)); t246226; });
return undefined;
}
// function 149225
Value w17352(const Call& c) { (void)c;     Value l_98406 = c[0]; 
return get(l_98406, NM(64), SITE(159748));
}
// today 149243
Value w17356(const Call& c) { (void)c;      
Value d_98412 = construct(global(NM(511), SITE(159750)), nullptr, uint32_t(0));
return Value(Jround(((num(d_98412) - num(({ const Value t246926[] = {({ const Value t246927 = d_98412; invoke(t246927, NM(3796), SITE(159751), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(511), SITE(159752)), t246926, uint32_t(3)); }))) / 86400000.0)));
}
// depart 149377
Value w17368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_98438 = get(self, NM(447), SITE(159984));
if (!truthy(H6_98438)) {
return undefined;
}
(void)({ const Value t247098 = ({ const Value t247097 = null; set(self, NM(910), t247097, SITE(159985)); t247097; }); set(self, NM(447), t247098, SITE(159986)); t247098; });
(void)({ const Value t247099 = global(NM(50), SITE(159987)); ({ const Value t247100[] = {self, H6_98438, made(SHAPE(2411), {null, null})}; invoke(t247099, NM(427), SITE(159988), t247100, uint32_t(3)); }); });
(void)({ const Value t247101 = self; invoke(t247101, NM(371), SITE(159989), nullptr, uint32_t(0)); });
return undefined;
}
// beside 149881
Value w17419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98600 = c[0]; 
return ({ const Value t247845 = ({ const Value t247843 = ({ const Value t247842 = get(f3_98600, NM(299), SITE(160968)); !truthy(t247842) ? t247842 : Value(!truthy(get(f3_98600, NM(371), SITE(160969)))); }); !truthy(t247843) ? t247843 : get(self, NM(1700), SITE(160970)); }); !truthy(t247845) ? t247845 : Value(equal(get(({ const Value t247844 = get(self, NM(3526), SITE(160971)); invoke(t247844, NM(3808), SITE(160972), nullptr, uint32_t(0)); }), NM(726), SITE(160973)), Value(0.0))); });
}
// clamp27 150500
Value w17486(const Call& c) { (void)c;     Value x_98910 = c[0]; 
return (less(x_98910, Value(0.0), 0) ? Value(0.0) : (less(x_98910, Value(1.0), 1) ? Value(1.0) : x_98910));
}
// test 150749
Value w17523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249054 = Value(array()); set(self, NM(2779), t249054, SITE(162184)); t249054; });
(void)({ const Value t249055 = self; ({ const Value t249056[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t249055, NM(858), SITE(162185), t249056, uint32_t(3)); }); });
(void)({ const Value t249057 = self; ({ const Value t249058[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t249057, NM(858), SITE(162186), t249058, uint32_t(4)); }); });
(void)({ const Value t249059 = self; ({ const Value t249060[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t249059, NM(858), SITE(162187), t249060, uint32_t(4)); }); });
(void)({ const Value t249061 = self; ({ const Value t249062[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t249061, NM(858), SITE(162188), t249062, uint32_t(4)); }); });
{ double i_98989 = 0.0;
for (; (i_98989 < 9.0); (i_98989 = (i_98989 + 1.0))) {
(void)({ const Value t249064 = self; ({ const Value t249065[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_98989 * 75.0)))}; invoke(t249064, NM(858), SITE(162189), t249065, uint32_t(4)); }); });
} }
return undefined;
}
// yearDay 150960
Value w17532(const Call& c) { (void)c;     Value week2_99030 = c[0]; Value t249182 = c[1]; if (t249182.undef()) t249182 = Value(0.0); Value plus2_99031 = t249182; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t249183 = week2_99030; truthy(t249183) ? t249183 : Value(1.0); })) - 1.0))))), plus2_99031);
}
// tease 151667
Value w17605(const Call& c) { (void)c;      
return TX(14579);
}
// log 151786
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value x_99135 = c[0]; 
return glue({TX(14765), (truthy(get(get(x_99135, NM(181), SITE(162390)), NM(3864), SITE(162391))) ? TX(14766) : glue({TX(14767), G.FOOT2_4571, TX(14768)})), TX(14769)});
}
// ask 151979
Value w17704(const Call& c) { (void)c;      
return listed({TX(14976), listed({listed({TX(2964), TX(14977), TX(14978)}), listed({TX(2963), TX(14979), TX(14980)}), listed({TX(2397), TX(14981), TX(14982)}), listed({TX(2783), TX(14983), TX(14984)})})});
}
// log 152025
Value w17715(const Call& c) { (void)c;      
return TX(15028);
}
// function 152308
Value w17791(const Call& c) { (void)c;     Value x_99277 = c[0]; 
return Value(less(get(x_99277, NM(115), SITE(162605)), Value(40.0), 0));
}
// clamp29 152579
Value w17825(const Call& c) { (void)c;     Value x_99316 = c[0]; Value t249398 = c[1]; if (t249398.undef()) t249398 = Value(0.0); Value a2_99317 = t249398; Value t249399 = c[2]; if (t249399.undef()) t249399 = Value(1.0); Value b_99318 = t249399; 
return (less(x_99316, a2_99317, 0) ? a2_99317 : (less(x_99316, b_99318, 1) ? b_99318 : x_99316));
}
// mixWear 152941
Value w17895(const Call& c) { (void)c;     Value car3_99454 = c[0]; 
return Value((!truthy(get(car3_99454, NM(588), SITE(162795))) ? 1.0 : (!truthy(get(get(car3_99454, NM(588), SITE(162793)), NM(1215), SITE(162794))) ? 1.6 : (equal(get(get(car3_99454, NM(588), SITE(162791)), NM(135), SITE(162792)), TX(14572)) ? 1.35 : 0.8))));
}
// function 153348
Value w17979(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99602 = c[0]; 
return ({ const Value t249894 = G.LOWDOWN_4763; ({ const Value t249895[] = {get(q2_99602, NM(110), SITE(162997))}; invoke(t249894, NM(277), SITE(162998), t249895, uint32_t(1)); }); });
}
// shift 153661
Value w18090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99709 = c[0]; 
(void)({ const Value t250076[] = {s2_99709}; call(G.free2_4787, undefined, t250076, uint32_t(1)); });
(void)({ const Value t250077[] = {Value(less(get(s2_99709, NM(2023), SITE(163156)), Value(3.0), 0)), TX(15427)}; call(G.need2_4786, undefined, t250077, uint32_t(2)); });
(void)({ const Value t250078[] = {s2_99709}; call(G.evening_4788, undefined, t250078, uint32_t(1)); });
({ const Value t250079 = s2_99709; const Value t250081 = get(t250079, NM(2023), SITE(163157)); const double t250082 = (num(t250081) + 1.0); set(t250079, NM(2023), Value(t250082), SITE(163158)); t250082; });
(void)f4979(s2_99709, ({ const Value t250083[] = {s2_99709}; call(G.shiftPay_4712, undefined, t250083, uint32_t(1)); }), TX(3603));
return undefined;
}
// function 153680
Value w18095(const Call& c) { (void)c;     Value x_99719 = c[0]; 
return get(x_99719, NM(181), SITE(163176));
}
// u 154509
Value f18205(double k_100025, Value s2_100020, Value day17_100023, Value id_100021) { Globals& G = *now_; 
return ({ const Value t251317[] = {({ const Value t251318 = get(s2_100020, NM(106), SITE(164103)); truthy(t251318) ? t251318 : Value(1.0); }), add(day17_100023, Value((400.0 * num(get(s2_100020, NM(395), SITE(164104)))))), Value(double(i32(num(id_100021)) | i32(0.0))), Value(k_100025)}; call(G.hash_224, undefined, t251317, uint32_t(4)); });
}
// ran 155576
Value w18257(const Call& c) { Globals& G = *now_; (void)c;     Value e_100136 = c[0]; 
Value l_100137 = ({ const Value t251546 = get(e_100136, NM(1912), SITE(164325)); ({ const Value t251547[] = {Value((-1.0))}; invoke(t251546, NM(53), SITE(164326), t251547, uint32_t(1)); }); });
return (truthy(l_100137) ? ({ Arr* t251548 = array(3); t251548->push(listed({TX(15706), (truthy(({ const Value t251550 = get(l_100137, NM(1470), SITE(164328)); truthy(t251550) ? t251550 : Value(!looseEqual(get(l_100137, NM(2051), SITE(164329)), null)); })) ? ({ const Value t251549[] = {get(l_100137, NM(1470), SITE(164327)), Value(3.0)}; call(G.sec5_4601, undefined, t251549, uint32_t(2)); }) : TX(3421))})); t251548->push(listed({TX(15707), (looseEqual(get(l_100137, NM(2051), SITE(164331)), null) ? TX(3421) : ({ const Value t251551[] = {get(l_100137, NM(2051), SITE(164330)), Value(3.0)}; call(G.sec5_4601, undefined, t251551, uint32_t(2)); }))})); spread(t251548, (truthy(get(l_100137, NM(2053), SITE(164333))) ? listed({listed({TX(15708), ({ const Value t251552[] = {get(l_100137, NM(2053), SITE(164332))}; call(G.sec5_4601, undefined, t251552, uint32_t(1)); })})}) : Value(array()))); Value{t251548}; }) : Value(array()));
}
// paid 155598
Value w18264(const Call& c) { (void)c;     Value q2_100149 = c[0]; Value s2_100150 = c[1]; 
Value l_100151 = ({ const Value t251571 = ({ const Value t251569 = ({ const Value t251568 = get(q2_100149, NM(2018), SITE(164353)); truthy(t251568) ? t251568 : Value(array()); }); ({ const Value t251570[] = {global(NM(501), SITE(164354))}; invoke(t251569, NM(52), SITE(164355), t251570, uint32_t(1)); }); }); ({ const Value t251572[] = {Value(function(w18265, "", 1, {q2_100149, s2_100150}, 2))}; invoke(t251571, NM(16), SITE(164356), t251572, uint32_t(1)); }); });
return (less(lengthOf(l_100151, SITE(164359)), Value(1.0), 1) ? glue({element(l_100151, 0.0), TX(15712), ({ const Value t251575 = ({ const Value t251573 = l_100151; ({ const Value t251574[] = {Value(1.0)}; invoke(t251573, NM(211), SITE(164357), t251574, uint32_t(1)); }); }); ({ const Value t251576[] = {TX(2680)}; invoke(t251575, NM(17), SITE(164358), t251576, uint32_t(1)); }); }), TX(15713)}) : TX(2));
}
// function 155730
Value w18354(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100290 = c.fn->held_()[0];  Value p_100333 = c[0]; 
return ({ const bool t252600 = !truthy(element(get(c2_100290, NM(531), SITE(165387)), p_100333)); !t252600 ? Value(t252600) : ({ const Value t252598 = element(G.PARTS2_4791, p_100333); ({ const Value t252599[] = {get(c2_100290, NM(110), SITE(165388))}; invoke(t252598, NM(2749), SITE(165389), t252599, uint32_t(1)); }); }); });
}
// DIM 157417
Value w18613(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4951;
}
// css10 158118
Value w18698(const Call& c) { (void)c;     Value c2_101112 = c[0]; Value t254751 = c[1]; if (t254751.undef()) t254751 = Value(1.0); Value a2_101113 = t254751; 
return glue({TX(85), element(c2_101112, 0.0), TX(1), element(c2_101112, 1.0), TX(1), element(c2_101112, 2.0), TX(1), a2_101113, TX(21)});
}
// function 158246
Value w18723(const Call& c) { (void)c;     Value c2_101172 = c[0]; 
if (!equal(get(get(c2_101172, NM(77), SITE(167653)), NM(2209), SITE(167654)), TX(3950))) {
return undefined;
}
(void)({ const Value t254891 = c2_101172; ({ const Value t254892[] = {TX(3950), Value(function(w18724, "", 1, {c2_101172}, 2))}; invoke(t254891, NM(2211), SITE(167655), t254892, uint32_t(2)); }); });
return undefined;
}
// things16 158324
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101239 = c[0]; 
Value V3_101240 = get(shop2_101239, NM(2205), SITE(167777)); Value P14_101241 = get(shop2_101239, NM(445), SITE(167778)); Value s2_101242 = ({ const Value t255023 = get(shop2_101239, NM(179), SITE(167779)); truthy(t255023) ? t255023 : Value(object()); }); Value l_101243 = listed({made(SHAPE(2578), {TX(16362), ({ const Value t255024 = V3_101240; ({ const Value t255025[] = {Value((num(get(P14_101241, NM(2200), SITE(167780))) - 0.36))}; invoke(t255024, NM(83), SITE(167781), t255025, uint32_t(1)); }); }), ({ Value t255026 = get(V3_101240, NM(8), SITE(167782)); add(t255026, Value((0.14 * num(get(V3_101240, NM(135), SITE(167783)))))); }), Value((0.74 * num(get(V3_101240, NM(135), SITE(167784))))), Value((0.4 * num(get(V3_101240, NM(135), SITE(167785)))))}), made(SHAPE(2578), {TX(797), ({ const Value t255027 = V3_101240; ({ const Value t255028[] = {Value((num(get(P14_101241, NM(2155), SITE(167786))) - 0.8))}; invoke(t255027, NM(83), SITE(167787), t255028, uint32_t(1)); }); }), Value(({ Value t255030 = get(V3_101240, NM(88), SITE(167788)); (num(t255030) - ({ double t255029 = (G.HIGH6_4949 - 0.3); (t255029 * num(get(V3_101240, NM(135), SITE(167789)))); })); })), Value((1.6 * num(get(V3_101240, NM(135), SITE(167790))))), Value((0.4 * num(get(V3_101240, NM(135), SITE(167791)))))})});
(void)({ const Value t255031 = get(P14_101241, NM(258), SITE(167792)); ({ const Value t255032[] = {Value(function(w18741, "", 2, {l_101243, V3_101240}, 2))}; invoke(t255031, NM(21), SITE(167793), t255032, uint32_t(1)); }); });
if (truthy(({ const bool t255033 = equal(get(s2_101242, NM(2209), SITE(167794)), TX(1109)); !t255033 ? Value(t255033) : get(s2_101242, NM(670), SITE(167795)); }))) {
(void)({ const Value t255034 = l_101243; ({ const Value t255035[] = {made(SHAPE(2578), {TX(910), ({ const Value t255036 = V3_101240; ({ const Value t255037[] = {Value((num(element(get(s2_101242, NM(670), SITE(167796)), 0.0)) - 0.28))}; invoke(t255036, NM(83), SITE(167797), t255037, uint32_t(1)); }); }), Value(({ Value t255040 = get(V3_101240, NM(8), SITE(167798)); (num(t255040) - ({ Value t255039 = add(({ Value t255038 = element(get(s2_101242, NM(670), SITE(167799)), 1.0); add(t255038, Value(G.DECK3_4953)); }), Value(0.3)); (num(t255039) * num(get(V3_101240, NM(135), SITE(167800)))); })); })), Value((0.56 * num(get(V3_101240, NM(135), SITE(167801))))), Value((0.34 * num(get(V3_101240, NM(135), SITE(167802)))))})}; invoke(t255034, NM(2), SITE(167803), t255035, uint32_t(1)); }); });
}
return l_101243;
}
// function 158497
Value w18760(const Call& c) { (void)c;   const Value x_101291 = c.fn->held_()[0]; const Value t_101293 = c.fn->held_()[1];  Value p_101294 = c[0]; 
(void)({ const Value t255122 = p_101294; ({ const Value t255123[] = {add(x_101291, Value(0.3)), Value(1.36), Value(function(w18761, "", 1, {t_101293}, 2)), Value((-0.5)), Value(0.95)}; invoke(t255122, NM(431), SITE(167851), t255123, uint32_t(5)); }); });
(void)({ const Value t255124 = p_101294; ({ const Value t255125[] = {add(x_101291, Value(0.52)), Value(1.02), Value(function(w18762, "", 1, {}, 2))}; invoke(t255124, NM(431), SITE(167852), t255125, uint32_t(3)); }); });
(void)({ const Value t255126 = p_101294; ({ const Value t255127[] = {listed({listed({add(x_101291, Value(0.54)), Value(1.36)}), listed({add(x_101291, Value(0.54)), Value(1.12)})}), TX(16369), Value(0.012)}; invoke(t255126, NM(183), SITE(167853), t255127, uint32_t(3)); }); });
return undefined;
}
// function 158689
Value w18856(const Call& c) { (void)c;   const Value h4_101395 = c.fn->held_()[0];  Value n3_101396 = c[0]; 
return ({ const Value t255448[] = {({ const Value t255449 = h4_101395; ({ const Value t255450[] = {n3_101396, add(n3_101396, Value(2.0))}; invoke(t255449, NM(211), SITE(168080), t255450, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(168079)), undefined, t255448, uint32_t(2)); });
}
// function 159061
Value w18865(const Call& c) { (void)c;     Value c2_101418 = c[0]; 
return ({ const Value t255507 = c2_101418; ({ const Value t255508[] = {TX(4086), Value(function(w18866, "", 1, {c2_101418}, 2))}; invoke(t255507, NM(2211), SITE(168139), t255508, uint32_t(2)); }); });
}
// state2 159197
Value w18890(const Call& c) { (void)c;     Value shop2_101501 = c[0]; Value s2_101502 = c[1]; 
return ({ Obj* t255714 = object(2); t255714->put(NM(72), Value(1.0)); copyInto(t255714, (({ Value t255715 = get(get(shop2_101501, NM(554), SITE(168341)), NM(488), SITE(168342)); !equal(t255715, ({ 0.0; undefined; })); }) ? made(SHAPE(1569), {get(get(shop2_101501, NM(554), SITE(168339)), NM(488), SITE(168340))}) : Value(0.0))); Value{t255714}; });
}
// function 160328
Value w19045(const Call& c) { (void)c;   const Value day17_101865 = c.fn->held_()[0];  Value p3_101879 = c[0]; 
(void)({ const Value t256895 = p3_101879; ({ const Value t256896[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_101865, Value(0.5), 1) ? TX(16563) : TX(16564)), Value(0.0)}; invoke(t256895, NM(221), SITE(169119), t256896, uint32_t(3)); }); });
(void)({ const Value t256897 = p3_101879; ({ const Value t256898[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4109), Value(0.0)}; invoke(t256897, NM(126), SITE(169120), t256898, uint32_t(6)); }); });
return undefined;
}
// half4 161868
Value w19178(const Call& c) { Globals& G = *now_; (void)c;     Value a2_102272 = c[0]; 
return ((!equal(get(a2_102272, NM(49), SITE(169651)), TX(2742)) || less(get(a2_102272, NM(58), SITE(169652)), Value(12.0), 0)) ? a2_102272 : ({ Obj* t257752 = object(9); copyInto(t257752, a2_102272); t257752->put(NM(58), Value(({ Value t257753 = get(a2_102272, NM(58), SITE(169638)); (num(t257753) - G.HALF8_5156); }))); t257752->put(NM(97), ({ const Value t257754 = get(a2_102272, NM(97), SITE(169639)); ({ const Value t257755[] = {Value(function(w19179, "", 1, {}, 2))}; invoke(t257754, NM(16), SITE(169640), t257755, uint32_t(1)); }); })); t257752->put(NM(932), ({ const Value t257756 = get(a2_102272, NM(932), SITE(169641)); ({ const Value t257757[] = {Value(function(w19180, "", 1, {}, 2))}; invoke(t257756, NM(16), SITE(169642), t257757, uint32_t(1)); }); })); t257752->put(NM(2190), ({ const Value t257760 = ({ const Value t257758 = get(a2_102272, NM(2190), SITE(169643)); ({ const Value t257759[] = {Value(function(w19181, "", 1, {}, 2))}; invoke(t257758, NM(52), SITE(169644), t257759, uint32_t(1)); }); }); ({ const Value t257761[] = {Value(function(w19182, "", 1, {}, 2))}; invoke(t257760, NM(16), SITE(169645), t257761, uint32_t(1)); }); })); t257752->put(NM(322), Value(function(w19183, "view", 1, {a2_102272}, 2))); t257752->put(NM(246), ({ const Value t257762 = get(a2_102272, NM(246), SITE(169646)); ({ const Value t257763[] = {Value(function(w19184, "", 1, {}, 2))}; invoke(t257762, NM(16), SITE(169647), t257763, uint32_t(1)); }); })); t257752->put(NM(2188), ({ const Value t257766 = ({ const Value t257764 = get(a2_102272, NM(2188), SITE(169648)); ({ const Value t257765[] = {Value(function(w19185, "", 1, {}, 2))}; invoke(t257764, NM(52), SITE(169649), t257765, uint32_t(1)); }); }); ({ const Value t257767[] = {Value(function(w19186, "", 1, {}, 2))}; invoke(t257766, NM(16), SITE(169650), t257767, uint32_t(1)); }); })); t257752->put(NM(53), Value(function(w19187, "at", 1, {a2_102272}, 2))); Value{t257752}; }));
}
// layer 163688
Value f19467(Value n3_103039, Value a2_103018, Value live3_103028, Value run9_103007, bool marta_103017, Value c2_103029) { 
if (!truthy(get(a2_103018, NM(1988), SITE(171988)))) {
{
for (Keys t260320(live3_103028); t260320.next();) { Value id_103040 = t260320.now();
if ((equal(element(element(live3_103028, id_103040), 0.0), n3_103039) && !truthy(({ const Value t260322 = ({ const Value t260321 = run9_103007; !truthy(t260321) ? t260321 : Value(marta_103017); }); !truthy(t260322) ? t260322 : Value(equal(id_103040, TX(16747))); })))) {
(void)({ const Value t260323 = element(live3_103028, id_103040); const Value t260324 = element(t260323, Value(1.0)); ({ const Value t260325[] = {c2_103029}; call(t260324, t260323, t260325, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 164015
Value w19534(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_103217 = c.fn->held_()[0];  Value r_103218 = c[0]; 
return glue({TX(16767), r_103218, TX(13905), Value(equal(r_103218, now4_103217)), TX(13923), (truthy(({ const Value t260735 = get(self, NM(977), SITE(172410)); !truthy(t260735) ? t260735 : Value(!equal(r_103218, get(self, NM(977), SITE(172411)))); })) ? TX(13924) : TX(2)), TX(16768), element(G.ROOM12_5212, r_103218), TX(4798), element(G.SHORT5_5213, r_103218), TX(4841)});
}
// function 164213
Value w19568(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103318 = c.fn->held_()[0]; const Value h4_103319 = c.fn->held_()[1]; const Value s2_103320 = c.fn->held_()[2];  Value p2_103321 = c[0]; 
(void)({ const Value t260983 = p2_103321; ({ const Value t260984[] = {Value((num(w_103318) / 2.0)), Value((num(w_103318) * 0.55)), Value(0.4)}; invoke(t260983, NM(315), SITE(172657), t260984, uint32_t(3)); }); });
(void)({ const Value t260985 = p2_103321; ({ const Value t260986[] = {Value(0.0), Value(0.0), w_103318, h4_103319, TX(16788), G.INK14_5226, Value(0.01)}; invoke(t260985, NM(126), SITE(172658), t260986, uint32_t(7)); }); });
(void)({ const Value t260987 = p2_103321; ({ const Value t260988[] = {Value(((num(w_103318) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_103319, TX(16789), Value(0.0)}; invoke(t260987, NM(126), SITE(172659), t260988, uint32_t(6)); }); });
(void)({ const Value t260989 = p2_103321; ({ const Value t260990[] = {Value(0.0), Value((num(h4_103319) - 0.05)), w_103318, Value(0.05), TX(16790), Value(0.0)}; invoke(t260989, NM(126), SITE(172660), t260990, uint32_t(6)); }); });
(void)({ const Value t260991 = p2_103321; ({ const Value t260992[] = {s2_103320, Value((num(w_103318) / 2.0)), Value((num(h4_103319) * 0.32)), Value(0.075), TX(16791), TX(11), Value(600.0)}; invoke(t260991, NM(122), SITE(172661), t260992, uint32_t(7)); }); });
return undefined;
}
// sold 164419
Value w19608(const Call& c) { (void)c;     Value d_103408 = c[0]; 
return made(SHAPE(2611), {(equal(get(d_103408, NM(909), SITE(172759)), TX(4575)) ? TX(16811) : TX(16812)), listed({made(SHAPE(2688), {TX(2201), TX(3335), get(d_103408, NM(110), SITE(172760)), get(d_103408, NM(1021), SITE(172761)), get(d_103408, NM(1900), SITE(172762)), get(d_103408, NM(1342), SITE(172763)), Value(14.5), Value(0.0), Value(function(w19609, "play", 1, {d_103408}, 2))})})});
}
// function 164787
Value w19660(const Call& c) { (void)c;   const Value q2_103535 = c.fn->held_()[0];  Value c2_103536 = c[0]; 
return Value(({ Value t261481 = get(c2_103536, NM(110), SITE(173036)); equal(t261481, get(q2_103535, NM(110), SITE(173037))); }));
}
// function 164881
Value w19677(const Call& c) { (void)c;   const Value o_103566 = c.fn->held_()[0];  Value x_103567 = c[0]; Value k_103568 = c[1]; 
return f692(x_103567, TX(1028), Value(0.0), Value(0.0), k_103568, ({ Obj* t261590 = object(2); t261590->put(NM(4), Value(1.0)); copyInto(t261590, o_103566); Value{t261590}; }));
}
// function 165562
Value w19769(const Call& c) { (void)c;     Value p2_104012 = c[0]; 
(void)({ const Value t262653 = p2_104012; ({ const Value t262654[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t262653, NM(314), SITE(173706), t262654, uint32_t(5)); }); });
(void)({ const Value t262655 = p2_104012; ({ const Value t262656[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t262655, NM(314), SITE(173707), t262656, uint32_t(6)); }); });
(void)({ const Value t262657 = p2_104012; ({ const Value t262658[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t262657, NM(314), SITE(173708), t262658, uint32_t(5)); }); });
return undefined;
}
// outside 166144
Value w19825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104229 = c[0]; Value V3_104230 = c[1]; Value t_104231 = c[2]; 
const Value t263426 = self; needObject(t263426); Value x_104232 = get(t263426, NM(7), SITE(174477)); Value L3_104233 = get(t263426, NM(171), SITE(174478)); Value d_104234 = get(t263426, NM(217), SITE(174479)); Value q2_104235 = element(G.PLACES7_5330, id_104229); Value b_104236 = ({ const Value t263427 = self; ({ const Value t263428[] = {id_104229}; invoke(t263427, NM(4007), SITE(174480), t263428, uint32_t(1)); }); }); Value ran2_104237 = (equal(id_104229, TX(3014)) ? get(self, NM(2135), SITE(174481)) : Value(0.0)); Value c2_104238 = made(SHAPE(2716), {t_104231, get(self, NM(830), SITE(174482)), get(L3_104233, NM(167), SITE(174483)), get(self, NM(450), SITE(174484)), d_104234, ({ const bool t263429 = equal(id_104229, get(self, NM(101), SITE(174485))); !t263429 ? Value(t263429) : get(self, NM(3998), SITE(174486)); }), ({ const bool t263430 = (equal(id_104229, TX(3014)) && less(t_104231, Value(G.START4_5307), 1)); !t263430 ? Value(t263430) : get(self, NM(336), SITE(174487)); }), ran2_104237, ((equal(id_104229, TX(3014)) && less(t_104231, Value(G.START4_5307), 1)) ? get(self, NM(3999), SITE(174488)) : null)});
(void)({ const Value t263432 = ({ const Value t263431 = get(c2_104238, NM(336), SITE(174489)); !truthy(t263431) ? t263431 : Value(less(ran2_104237, Value(0.8), 1)); }); set(c2_104238, NM(101), t263432, SITE(174490)); t263432; });
if (equal(id_104229, TX(3014))) {
{
(void)({ const Value t263433 = get(self, NM(930), SITE(174491)); set(c2_104238, NM(930), t263433, SITE(174492)); t263433; });
}
}
if (equal(id_104229, get(self, NM(101), SITE(174493)))) {
(void)({ const Value t263434 = t_104231; set(self, NM(4001), t263434, SITE(174494)); t263434; });
}
Value cam_104239 = ({ const Value t263435 = q2_104235; ({ const Value t263436[] = {c2_104238}; invoke(t263435, NM(1343), SITE(174495), t263436, uint32_t(1)); }); }); double k_104240 = ({ double t263439 = ({ Value t263437 = get(L3_104233, NM(4006), SITE(174496)); (num(t263437) * num(get(cam_104239, NM(108), SITE(174497)))); }); (t263439 * num(({ const Value t263438[] = {get(L3_104233, NM(337), SITE(174498)), Value(1.0), get(get(self, NM(1343), SITE(174499)), NM(853), SITE(174500))}; call(G.mix35_5337, undefined, t263438, uint32_t(3)); }))); }); double X02_104241 = ({ Value t263441 = ({ Value t263440 = get(V3_104230, NM(7), SITE(174501)); add(t263440, Value((num(get(V3_104230, NM(4), SITE(174502))) / 2.0))); }); (num(t263441) - (num(get(cam_104239, NM(7), SITE(174503))) * k_104240)); }); double Y02_104242 = ({ Value t263445 = ({ Value t263442 = get(V3_104230, NM(8), SITE(174504)); add(t263442, get(V3_104230, NM(182), SITE(174505))); }); (num(t263445) - ({ Value t263444 = (truthy(get(self, NM(450), SITE(174510))) ? get(L3_104233, NM(3328), SITE(174506)) : ({ const Value t263443[] = {Value(1.0), get(L3_104233, NM(3328), SITE(174507)), get(get(self, NM(1343), SITE(174508)), NM(853), SITE(174509))}; call(G.mix35_5337, undefined, t263443, uint32_t(3)); })); (num(t263444) * num(get(L3_104233, NM(4006), SITE(174511)))); })); }); double vis_104243 = (num(get(V3_104230, NM(4), SITE(174512))) / k_104240);
(void)({ const Value t263446 = add(get(cam_104239, NM(7), SITE(174513)), Value((vis_104243 / 2.0))); set(c2_104238, NM(187), t263446, SITE(174514)); t263446; });
Value p_104244 = ({ const Value t263447[] = {x_104232, Value(k_104240)}; construct(G.Pen5_5333, t263447, uint32_t(2)); });
(void)({ const Value t263448 = TX(16849); set(x_104232, NM(25), t263448, SITE(174515)); t263448; });
(void)({ const Value t263449 = x_104232; ({ const Value t263450[] = {get(V3_104230, NM(7), SITE(174516)), get(V3_104230, NM(8), SITE(174517)), get(V3_104230, NM(4), SITE(174518)), get(V3_104230, NM(182), SITE(174519))}; invoke(t263449, NM(44), SITE(174520), t263450, uint32_t(4)); }); });
(void)({ const Value t263451 = x_104232; ({ const Value t263452[] = {get(b_104236, NM(128), SITE(174521)), Value((X02_104241 + (num(element(get(b_104236, NM(96), SITE(174522)), 0.0)) * k_104240))), Value((Y02_104242 - (num(get(b_104236, NM(624), SITE(174523))) * k_104240))), Value((({ Value t263453 = element(get(b_104236, NM(96), SITE(174524)), 1.0); (num(t263453) - num(element(get(b_104236, NM(96), SITE(174525)), 0.0))); }) * k_104240)), Value((({ Value t263454 = get(b_104236, NM(624), SITE(174526)); (num(t263454) - num(get(b_104236, NM(1054), SITE(174527)))); }) * k_104240))}; invoke(t263451, NM(46), SITE(174528), t263452, uint32_t(5)); }); });
(void)({ const Value t263455 = p_104244; ({ const Value t263456[] = {Value(X02_104241), Value(Y02_104242), Value(function(w19826, "", 1, {q2_104235, c2_104238}, 2))}; invoke(t263455, NM(53), SITE(174529), t263456, uint32_t(3)); }); });
if (truthy(get(c2_104238, NM(930), SITE(174530)))) {
(void)({ const Value t263457 = get(c2_104238, NM(930), SITE(174531)); set(self, NM(930), t263457, SITE(174532)); t263457; });
}
double n3_104245 = 6.0; double W8_104246 = (std::ceil((num(get(V3_104230, NM(4), SITE(174533))) / n3_104245)) + 3.0); double H6_104247 = (std::ceil((num(get(V3_104230, NM(182), SITE(174534))) / n3_104245)) + 3.0); Value m3_104248 = ({ const Value t263459 = self; Value t263458 = get(t263459, NM(203), SITE(174535)); if (!truthy(t263458)) { t263458 = ({ const Value t263460 = self; ({ const Value t263461[] = {Value(8.0), Value(8.0)}; invoke(t263460, NM(1497), SITE(174537), t263461, uint32_t(2)); }); }); set(t263459, NM(203), t263458, SITE(174536)); } t263458; });
if ((less(get(m3_104248, NM(27), SITE(174538)), Value(W8_104246), 0) || less(get(m3_104248, NM(40), SITE(174539)), Value(H6_104247), 0))) {
{
(void)({ const double t263462 = (W8_104246 + 8.0); set(m3_104248, NM(27), Value(t263462), SITE(174540)); t263462; });
(void)({ const double t263463 = (H6_104247 + 8.0); set(m3_104248, NM(40), Value(t263463), SITE(174541)); t263463; });
}
}
Value y_104249 = ({ const Value t263464 = m3_104248; ({ const Value t263465[] = {TX(19)}; invoke(t263464, NM(41), SITE(174542), t263465, uint32_t(1)); }); });
(void)({ const Value t263466 = TX(97); set(y_104249, NM(220), t263466, SITE(174543)); t263466; });
(void)({ const double t263467 = 1.0; set(y_104249, NM(45), Value(t263467), SITE(174544)); t263467; });
(void)({ const Value t263468 = glue({TX(2404), G.NIGHT4_5285, TX(21)}); set(y_104249, NM(25), t263468, SITE(174545)); t263468; });
(void)({ const Value t263469 = y_104249; ({ const Value t263470[] = {Value(0.0), Value(0.0), Value(W8_104246), Value(H6_104247)}; invoke(t263469, NM(44), SITE(174546), t263470, uint32_t(4)); }); });
(void)({ const Value t263471 = TX(296); set(y_104249, NM(220), t263471, SITE(174547)); t263471; });
for (Walk t263472(({ const Value t263474 = q2_104235; ({ const Value t263475[] = {c2_104238}; invoke(t263474, NM(258), SITE(174548), t263475, uint32_t(1)); }); })); t263472.next();) { const Value t263473 = listOf(t263472.now()); Value a2_104253 = element(t263473, 0.0); Value e_104254 = element(t263473, 1.0); Value rx_104255 = element(t263473, 2.0); Value ry_104256 = element(t263473, 3.0); Value col_104257 = element(t263473, 4.0); Value al_104258 = element(t263473, 5.0);
{ Value i_104259 = al_104258;
for (; less(i_104259, Value(0.005), 1); (void)(i_104259 = Value((num(i_104259) - 1.0)))) {
(void)({ double t263479 = ((({ double t263477 = (X02_104241 + (num(a2_104253) * k_104240)); (t263477 - num(get(V3_104230, NM(7), SITE(174549)))); }) / n3_104245) + 1.0); double t263480 = ((({ double t263478 = (Y02_104242 - (num(e_104254) * k_104240)); (t263478 - num(get(V3_104230, NM(8), SITE(174550)))); }) / n3_104245) + 1.0); double t263481 = ((num(rx_104255) * k_104240) / n3_104245); double t263482 = ((num(ry_104256) * k_104240) / n3_104245); f1760(y_104249, Value(t263479), Value(t263480), Value(t263481), Value(t263482), col_104257, Value(Jmin(1.0, num(i_104259)))); });
} }
}
(void)({ const Value t263483 = TX(1868); set(x_104232, NM(220), t263483, SITE(174551)); t263483; });
(void)({ const Value t263484 = x_104232; ({ const Value t263485[] = {m3_104248, Value(0.0), Value(0.0), Value(W8_104246), Value(H6_104247), Value((num(get(V3_104230, NM(7), SITE(174552))) - n3_104245)), Value((num(get(V3_104230, NM(8), SITE(174553))) - n3_104245)), Value((W8_104246 * n3_104245)), Value((H6_104247 * n3_104245))}; invoke(t263484, NM(46), SITE(174554), t263485, uint32_t(9)); }); });
(void)({ const Value t263486 = TX(97); set(x_104232, NM(220), t263486, SITE(174555)); t263486; });
(void)({ const Value t263487 = p_104244; ({ const Value t263488[] = {Value(X02_104241), Value(Y02_104242), Value(function(w19827, "", 1, {q2_104235, c2_104238}, 2))}; invoke(t263487, NM(53), SITE(174556), t263488, uint32_t(3)); }); });
Value T4_104250 = get(self, NM(830), SITE(174557)); double many4_104251 = Jmin(150.0, (({ Value t263489 = get(V3_104230, NM(4), SITE(174558)); (num(t263489) * num(get(V3_104230, NM(182), SITE(174559)))); }) / 1500.0));
(void)({ const Value t263490 = TX(666); set(x_104232, NM(157), t263490, SITE(174560)); t263490; });
for (Walk t263491(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t263491.next();) { const Value t263492 = listOf(t263491.now()); Value near13_104261 = element(t263492, 0.0); Value a2_104262 = element(t263492, 1.0);
{
(void)({ const Value t263493 = glue({TX(17074), a2_104262, TX(21)}); set(x_104232, NM(158), t263493, SITE(174561)); t263493; });
(void)({ const double t263494 = (truthy(near13_104261) ? 1.1 : 0.8); set(x_104232, NM(162), Value(t263494), SITE(174562)); t263494; });
(void)({ const Value t263495 = x_104232; invoke(t263495, NM(159), SITE(174563), nullptr, uint32_t(0)); });
{ double j_104263 = 0.0;
for (; (j_104263 < (many4_104251 / 2.0)); (j_104263 = (j_104263 + 1.0))) {
{
const Value t263499 = listOf(({ double t263497 = (truthy(near13_104261) ? 1.15 : 0.8); double t263498 = j_104263; f59(T4_104250, Value(t263497), Value(t263498), add(Value(21.0), near13_104261)); })); Value u_104264 = element(t263499, 0.0); Value r_104265 = element(t263499, 1.0); double g_104266 = ({ double t263501 = (truthy(near13_104261) ? 26.0 : 15.0); (t263501 * (0.7 + (0.6 * num(({ const Value t263500[] = {Value(2.0)}; call(r_104265, undefined, t263500, uint32_t(1)); }))))); }); double X_104267 = ({ Value t263505 = ({ Value t263504 = get(V3_104230, NM(7), SITE(174564)); add(t263504, Value(({ double t263503 = ((num(({ const Value t263502[] = {Value(1.0)}; call(r_104265, undefined, t263502, uint32_t(1)); })) * 1.1) - 0.02); (t263503 * num(get(V3_104230, NM(4), SITE(174565)))); }))); }); (num(t263505) - (num(u_104264) * 9.0)); }); double Y_104268 = (num(({ Value t263506 = get(V3_104230, NM(8), SITE(174566)); add(t263506, Value((num(u_104264) * num(add(get(V3_104230, NM(182), SITE(174567)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t263507 = x_104232; ({ const Value t263508[] = {Value(X_104267), Value(Y_104268)}; invoke(t263507, NM(166), SITE(174568), t263508, uint32_t(2)); }); });
(void)({ const Value t263509 = x_104232; ({ const Value t263510[] = {Value((X_104267 + (g_104266 * 0.09))), Value((Y_104268 - g_104266))}; invoke(t263509, NM(165), SITE(174569), t263510, uint32_t(2)); }); });
}
} }
(void)({ const Value t263511 = x_104232; invoke(t263511, NM(163), SITE(174570), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263512 = TX(17075); set(x_104232, NM(158), t263512, SITE(174571)); t263512; });
(void)({ const double t263513 = 0.8; set(x_104232, NM(162), Value(t263513), SITE(174572)); t263513; });
{ double j_104269 = 0.0;
for (; ({ double t263515 = j_104269; (t263515 < (truthy(get(self, NM(450), SITE(174573))) ? 26.0 : 16.0)); }); (j_104269 = (j_104269 + 1.0))) {
{
const Value t263516 = listOf(f59(T4_104250, Value(1.5), Value(j_104269), Value(60.0))); Value u_104270 = element(t263516, 0.0); Value r_104271 = element(t263516, 1.0);
(void)({ const double t263517 = (0.8 * (1.0 - num(u_104270))); set(x_104232, NM(45), Value(t263517), SITE(174574)); t263517; });
(void)({ const Value t263518 = x_104232; invoke(t263518, NM(159), SITE(174575), nullptr, uint32_t(0)); });
double Y_104272 = (Y02_104242 + ({ double t263521 = (0.25 + ({ Value t263520 = ({ const Value t263519[] = {Value(2.0)}; call(r_104271, undefined, t263519, uint32_t(1)); }); (num(t263520) * (num(get(L3_104233, NM(3328), SITE(174576))) - 0.3)); })); (t263521 * num(get(L3_104233, NM(4006), SITE(174577)))); })); double z_104273 = (0.5 + (((Y_104272 - Y02_104242) / num(get(L3_104233, NM(4006), SITE(174578)))) * 0.5));
(void)({ const Value t263522 = x_104232; ({ const Value t263523[] = {({ Value t263526 = get(V3_104230, NM(7), SITE(174579)); add(t263526, Value(({ Value t263525 = ({ const Value t263524[] = {Value(1.0)}; call(r_104271, undefined, t263524, uint32_t(1)); }); (num(t263525) * num(get(V3_104230, NM(4), SITE(174580)))); }))); }), Value(Y_104272), Value(((1.0 + (7.0 * num(u_104270))) * z_104273)), Value(((0.4 + (2.0 * num(u_104270))) * z_104273)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263522, NM(160), SITE(174581), t263523, uint32_t(7)); }); });
(void)({ const Value t263527 = x_104232; invoke(t263527, NM(163), SITE(174582), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t263528 = 1.0; set(x_104232, NM(45), Value(t263528), SITE(174583)); t263528; });
return undefined;
}
// function 167099
Value w19963(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_104780 = c.fn->held_()[0]; const double f3_104784 = num(c.fn->held_()[1]); const double g_104785 = num(c.fn->held_()[2]); const Value y02_104781 = c.fn->held_()[3]; const Value w_104782 = c.fn->held_()[4]; const Value h4_104783 = c.fn->held_()[5];  Value p2_104787 = c[0]; 
(void)({ const Value t264767 = p2_104787; ({ const Value t264768[] = {Value((((num(a2_104780) - f3_104784) - g_104785) + 0.006)), Value((((num(y02_104781) - f3_104784) - g_104785) - 0.008)), add(w_104782, Value((2.0 * (f3_104784 + g_104785)))), add(h4_104783, Value((2.0 * (f3_104784 + g_104785)))), TX(17237), Value(0.0)}; invoke(t264767, NM(126), SITE(175480), t264768, uint32_t(6)); }); });
(void)({ const Value t264769 = p2_104787; ({ const Value t264770[] = {Value(((num(a2_104780) - f3_104784) - g_104785)), Value((num(y02_104781) - f3_104784)), add(w_104782, Value((2.0 * (f3_104784 + g_104785)))), add(add(h4_104783, Value((2.0 * f3_104784))), Value(g_104785)), TX(17056), G.INK19_5386, Value(0.0), Value(0.002)}; invoke(t264769, NM(126), SITE(175481), t264770, uint32_t(8)); }); });
(void)({ const Value t264771 = p2_104787; ({ const Value t264772[] = {Value((num(a2_104780) - g_104785)), Value((num(y02_104781) - g_104785)), add(w_104782, Value((2.0 * g_104785))), add(h4_104783, Value((2.0 * g_104785))), TX(17057), G.INK19_5386, Value(0.0), Value(0.002)}; invoke(t264771, NM(126), SITE(175482), t264772, uint32_t(8)); }); });
(void)({ const Value t264773 = p2_104787; ({ const Value t264774[] = {Value((num(a2_104780) - g_104785)), add(add(y02_104781, h4_104783), Value((g_104785 * 0.6))), add(w_104782, Value((2.0 * g_104785))), Value((g_104785 * 0.4)), TX(17060), Value(0.0)}; invoke(t264773, NM(126), SITE(175483), t264774, uint32_t(6)); }); });
(void)({ const Value t264775 = p2_104787; ({ const Value t264776[] = {add(add(a2_104780, w_104782), Value((g_104785 * 0.25))), add(y02_104781, Value((num(h4_104783) * 0.46))), Value((g_104785 * 0.5)), Value(0.03), TX(16994), G.INK19_5386, Value(0.0), Value(0.0014)}; invoke(t264775, NM(126), SITE(175484), t264776, uint32_t(8)); }); });
(void)({ const Value t264777 = p2_104787; ({ const Value t264778[] = {add(add(a2_104780, w_104782), Value((g_104785 * 0.3))), Value((num(add(y02_104781, Value((num(h4_104783) * 0.46)))) - 0.045)), Value((g_104785 * 0.36)), Value(0.055), TX(1559), G.INK19_5386, Value(0.003), Value(0.0014)}; invoke(t264777, NM(126), SITE(175485), t264778, uint32_t(8)); }); });
(void)({ const Value t264779 = p2_104787; ({ const Value t264780[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17200), Value(0.0)}; invoke(t264779, NM(126), SITE(175486), t264780, uint32_t(6)); }); });
(void)({ const Value t264781 = self; ({ const Value t264782[] = {p2_104787}; invoke(t264781, NM(1711), SITE(175487), t264782, uint32_t(1)); }); });
(void)({ const Value t264783 = self; ({ const Value t264784[] = {p2_104787}; invoke(t264783, NM(4008), SITE(175488), t264784, uint32_t(1)); }); });
(void)({ const Value t264785 = p2_104787; ({ const Value t264786[] = {element(G.NAIL_5395, 0.0), element(G.NAIL_5395, 1.0), Value(0.005), TX(6999), G.INK19_5386, Value(0.0014)}; invoke(t264785, NM(112), SITE(175489), t264786, uint32_t(6)); }); });
(void)({ const Value t264787 = p2_104787; ({ const Value t264788[] = {Value((((num(a2_104780) - f3_104784) - g_104785) - 0.012)), Value((((num(y02_104781) - f3_104784) - g_104785) - 0.006)), add(add(w_104782, Value((2.0 * (f3_104784 + g_104785)))), Value(0.024)), Value(0.02), TX(17059), G.INK19_5386, Value(0.002), Value(0.0018)}; invoke(t264787, NM(126), SITE(175490), t264788, uint32_t(8)); }); });
(void)({ const Value t264789 = p2_104787; ({ const Value t264790[] = {Value(0.66), Value(0.0), Value(function(w19964, "", 1, {}, 2))}; invoke(t264789, NM(431), SITE(175491), t264790, uint32_t(3)); }); });
return undefined;
}
// before 168123
Value w20114(const Call& c) { (void)c;     Value q2_105375 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(9.0), listed({TX(3335), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4399), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4404), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6728), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20115, "live", 2, {q2_105375}, 2))});
}
// kid 168286
Value w20141(const Call& c) { (void)c;     Value q2_105444 = c[0]; 
return made(SHAPE(2755), {Value(8.6), Value(9.0), listed({TX(6583), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3932), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(984), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3932), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3932), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4421), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6729), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w20142, "live", 2, {}, 2)), Value(function(w20149, "over", 1, {}, 2))});
}
// tint 168435
Value w20168(const Call& c) { (void)c;     Value c2_105512 = c[0]; 
return c2_105512;
}
// function 169295
Value w20279(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105912 = c[0]; 
return ({ const Value t267502[] = {p2_105912}; call(G.bench_1525, undefined, t267502, uint32_t(1)); });
}
// function 169507
Value w20316(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106004 = c[0]; 
(void)({ const Value t267756 = p2_106004; ({ const Value t267757[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17595), G.INK21_5463, Value(0.003), Value(0.001)}; invoke(t267756, NM(126), SITE(176898), t267757, uint32_t(8)); }); });
(void)({ const Value t267758 = p2_106004; ({ const Value t267759[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4480), Value(0.0)}; invoke(t267758, NM(126), SITE(176899), t267759, uint32_t(6)); }); });
return undefined;
}
// function 169541
Value w20322(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106019 = c[0]; 
(void)({ const Value t267814 = p2_106019; ({ const Value t267815[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17657), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267814, NM(126), SITE(176925), t267815, uint32_t(8)); }); });
{ double i_106020 = 0.0;
for (; (i_106020 < 11.0); (i_106020 = (i_106020 + 1.0))) {
(void)({ const Value t267817 = p2_106019; ({ const Value t267818[] = {Value((0.2 + (Jmod(i_106020, 4.0) * 0.031))), Value((0.112 - (double(i32((i_106020 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t267819 = listed({TX(16854), TX(17567), TX(17595), TX(17271)}); element(t267819, Jmod(i_106020, 4.0)); }), TX(17588), Value(0.0), Value(0.002)}; invoke(t267817, NM(126), SITE(176926), t267818, uint32_t(8)); }); });
} }
(void)({ const Value t267820 = p2_106019; ({ const Value t267821[] = {TX(17658), Value(0.1), Value(0.05), Value(0.024), TX(3823)}; invoke(t267820, NM(122), SITE(176927), t267821, uint32_t(5)); }); });
(void)({ const Value t267822[] = {p2_106019, Value(0.17), Value(0.14), TX(17566)}; call(G.magnet_5508, undefined, t267822, uint32_t(4)); });
return undefined;
}
// live 170718
Value w20534(const Call& c) { Globals& G = *now_; (void)c;     Value p_106597 = c[0]; Value t_106598 = c[1]; Value q3_106599 = c[2]; 
double y_106600 = 0.16; double v_106601 = (truthy(get(q3_106599, NM(523), SITE(177658))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_106598) / 7.0))))); double spin_106602 = (less(t_106598, Value(7.0), 0) ? ({ double t269496 = (9.0 * num(t_106598)); (t269496 - (((9.0 * num(t_106598)) * num(t_106598)) / 14.0)); }) : 31.5);
(void)({ const Value t269497 = p_106597; ({ const Value t269498[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t269497, NM(315), SITE(177659), t269498, uint32_t(4)); }); });
(void)({ const Value t269499 = p_106597; ({ const Value t269500[] = {Value(0.98), Value((y_106600 - 0.04)), Value(function(w20535, "", 1, {Value(spin_106602)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t269499, NM(431), SITE(177660), t269500, uint32_t(6)); }); });
{ double i_106604 = 0.0;
for (; (i_106604 < 9.0); (i_106604 = (i_106604 + 1.0))) {
{
double a2_106605 = (0.2 + (i_106604 * 0.2));
(void)({ const Value t269502 = p_106597; ({ const Value t269503[] = {listed({listed({Value(a2_106605), Value((-0.05))}), listed({Value(((a2_106605 + 0.03) + (0.01 * num(({ const Value t269504[] = {add(t_106598, Value(i_106604))}; call(G.sin11_5466, undefined, t269504, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t269505[] = {Value(i_106604), Value(2.0)}; call(G.hash_224, undefined, t269505, uint32_t(2)); })))))})}), (truthy(Jmod(i_106604, 2.0)) ? TX(17953) : TX(17948)), Value(0.012)}; invoke(t269502, NM(183), SITE(177661), t269503, uint32_t(3)); }); });
}
} }
return undefined;
}
// over 170726
Value w20536(const Call& c) { Globals& G = *now_; (void)c;     Value p_106606 = c[0]; Value t_106607 = c[1]; 
(void)({ const Value t269508 = p_106606; ({ const Value t269509[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t269508, NM(314), SITE(177663), t269509, uint32_t(6)); }); });
{ double i_106608 = 0.0;
for (; (i_106608 < 6.0); (i_106608 = (i_106608 + 1.0))) {
{
double u_106609 = Jmod(num(({ double t269512 = (num(t_106607) * 0.12); add(Value(t269512), ({ const Value t269511[] = {Value(i_106608), Value(5.0)}; call(G.hash_224, undefined, t269511, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269513 = p_106606; ({ const Value t269514[] = {Value((1.1 + (0.7 * num(({ const Value t269515[] = {Value(i_106608), Value(1.0)}; call(G.hash_224, undefined, t269515, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_106609))), Value(0.006), glue({TX(1481), Value((0.6 * (1.0 - u_106609))), TX(21)}), Value(0.0)}; invoke(t269513, NM(112), SITE(177664), t269514, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 170905
Value w20580(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_106735 = c.fn->held_()[0];  Value p2_106736 = c[0]; 
(void)({ const Value t269785 = p2_106736; ({ const Value t269786[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17564), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t269785, NM(126), SITE(177802), t269786, uint32_t(8)); }); });
if (equal(get(q3_106735, NM(919), SITE(177803)), TX(2783))) {
{
(void)({ const Value t269787 = p2_106736; ({ const Value t269788[] = {TX(17992), Value(0.0), Value(0.15), Value(0.044), TX(3823)}; invoke(t269787, NM(122), SITE(177804), t269788, uint32_t(5)); }); });
for (Walk t269789(listed({listed({Value(0.0), TX(17993)}), listed({Value(1.0), TX(17994)}), listed({Value(2.0), TX(17995)}), listed({Value(3.0), TX(17689)})})); t269789.next();) { const Value t269790 = listOf(t269789.now()); Value i_106737 = element(t269790, 0.0); Value s2_106738 = element(t269790, 1.0);
{
(void)({ const Value t269791 = p2_106736; ({ const Value t269792[] = {s2_106738, Value((-0.13)), Value((0.09 - (num(i_106737) * 0.05))), Value(0.03), TX(17174), TX(12)}; invoke(t269791, NM(122), SITE(177805), t269792, uint32_t(6)); }); });
(void)({ const Value t269793 = p2_106736; ({ const Value t269794[] = {TX(17996), Value(0.13), Value((0.09 - (num(i_106737) * 0.05))), Value(0.03), TX(17174), TX(9)}; invoke(t269793, NM(122), SITE(177806), t269794, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t269795 = p2_106736; ({ const Value t269796[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17174), Value(0.003)}; invoke(t269795, NM(183), SITE(177807), t269796, uint32_t(3)); }); });
(void)({ const Value t269797 = p2_106736; ({ const Value t269798[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17174), Value(0.003)}; invoke(t269797, NM(183), SITE(177808), t269798, uint32_t(3)); }); });
for (Walk t269799(listed({listed({Value((-0.02)), TX(17666), TX(17174)}), listed({Value(0.09), TX(17997), TX(3823)})})); t269799.next();) { const Value t269800 = listOf(t269799.now()); Value a2_106739 = element(t269800, 0.0); Value s2_106740 = element(t269800, 1.0); Value c2_106741 = element(t269800, 2.0);
{
(void)({ const Value t269801 = p2_106736; ({ const Value t269802[] = {listed({listed({a2_106739, Value(0.06)}), listed({a2_106739, Value((-0.09))})}), c2_106741, Value(0.004)}; invoke(t269801, NM(183), SITE(177809), t269802, uint32_t(3)); }); });
(void)({ const Value t269803[] = {p2_106736, s2_106740, Value((num(a2_106739) - 0.022)), Value(0.075), Value(0.026), c2_106741}; call(G.hand5_5507, undefined, t269803, uint32_t(6)); });
}
}
(void)({ const Value t269804 = p2_106736; ({ const Value t269805[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3823), Value(0.0025)}; invoke(t269804, NM(183), SITE(177810), t269805, uint32_t(3)); }); });
(void)({ const Value t269806 = p2_106736; ({ const Value t269807[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3823), Value(0.0025)}; invoke(t269806, NM(183), SITE(177811), t269807, uint32_t(3)); }); });
(void)({ const Value t269808[] = {p2_106736, TX(17998), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17636)}; call(G.hand5_5507, undefined, t269808, uint32_t(6)); });
(void)({ const Value t269809[] = {p2_106736, TX(17999), Value(0.03), Value((-0.13)), Value(0.026), TX(17636)}; call(G.hand5_5507, undefined, t269809, uint32_t(6)); });
(void)({ const Value t269810 = p2_106736; ({ const Value t269811[] = {Value((-0.09)), Value(0.13), Value(function(w20581, "", 1, {}, 2))}; invoke(t269810, NM(431), SITE(177812), t269811, uint32_t(3)); }); });
if (equal(get(q3_106735, NM(919), SITE(177813)), TX(2964))) {
{
(void)({ const Value t269812 = p2_106736; ({ const Value t269813[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17636), Value(0.003)}; invoke(t269812, NM(175), SITE(177814), t269813, uint32_t(7)); }); });
{ double i_106743 = 0.0;
for (; (i_106743 < 5.0); (i_106743 = (i_106743 + 1.0))) {
(void)({ const Value t269815 = p2_106736; ({ const Value t269816[] = {listed({listed({Value((0.04 + (i_106743 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_106743 * 0.024))), Value(0.105)})}), TX(17636), Value(0.0025)}; invoke(t269815, NM(183), SITE(177815), t269816, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106735, NM(919), SITE(177816)), TX(2963))) {
{
(void)({ const Value t269817 = p2_106736; ({ const Value t269818[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17648), Value(0.003)}; invoke(t269817, NM(112), SITE(177817), t269818, uint32_t(6)); }); });
{ double i_106744 = 0.0;
for (; (i_106744 < 8.0); (i_106744 = (i_106744 + 1.0))) {
(void)({ const Value t269820 = p2_106736; ({ const Value t269821[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t269822[] = {Value((i_106744 * 0.785))}; call(G.cos10_5467, undefined, t269822, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t269823[] = {Value((i_106744 * 0.785))}; call(G.sin11_5466, undefined, t269823, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t269824[] = {Value((i_106744 * 0.785))}; call(G.cos10_5467, undefined, t269824, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t269825[] = {Value((i_106744 * 0.785))}; call(G.sin11_5466, undefined, t269825, uint32_t(1)); })))))})}), TX(17648), Value(0.003)}; invoke(t269820, NM(183), SITE(177818), t269821, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106735, NM(919), SITE(177819)), TX(2397))) {
{
(void)({ const Value t269826[] = {p2_106736, TX(14775), Value(0.03), Value(0.14), Value(0.034), TX(17648)}; call(G.hand5_5507, undefined, t269826, uint32_t(6)); });
(void)({ const Value t269827 = p2_106736; ({ const Value t269828[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17648), Value(0.003)}; invoke(t269827, NM(183), SITE(177820), t269828, uint32_t(3)); }); });
}
}
return undefined;
}
// function 171189
Value w20639(const Call& c) { Globals& G = *now_; (void)c;     Value p_106916 = c[0]; Value w_106917 = c[1]; Value h4_106918 = c[2]; Value q3_106919 = c[3]; 
if (truthy(({ const Value t270211 = q3_106919; ({ const Value t270212[] = {TX(15295), TX(18052)}; invoke(t270211, NM(4016), SITE(178004), t270212, uint32_t(2)); }); }))) {
{
(void)({ const Value t270213 = p_106916; ({ const Value t270214[] = {Value((-0.1)), Value((-0.1)), add(w_106917, Value(0.2)), add(h4_106918, Value(0.2)), TX(18053), Value(0.0)}; invoke(t270213, NM(126), SITE(178005), t270214, uint32_t(6)); }); });
{ double y_106920 = ((num(h4_106918) * 0.45) - 0.1);
for (; (y_106920 > (-0.1)); (void)(y_106920 = (y_106920 - 0.1))) {
(void)({ const Value t270216 = p_106916; ({ const Value t270217[] = {listed({listed({Value((-0.1)), Value(y_106920)}), listed({add(w_106917, Value(0.1)), Value(y_106920)})}), TX(18054), Value(0.005)}; invoke(t270216, NM(183), SITE(178006), t270217, uint32_t(3)); }); });
} }
{ double x_106921 = 0.0;
for (; less(Value(x_106921), w_106917, 0); (void)(x_106921 = (x_106921 + 0.2))) {
(void)({ const Value t270219 = p_106916; ({ const Value t270220[] = {listed({listed({Value(x_106921), Value((-0.1))}), listed({Value(x_106921), Value((num(h4_106918) * 0.45))})}), TX(18055), Value(0.005)}; invoke(t270219, NM(183), SITE(178007), t270220, uint32_t(3)); }); });
} }
(void)({ const Value t270221 = p_106916; ({ const Value t270222[] = {Value((-0.1)), Value((num(h4_106918) * 0.45)), add(w_106917, Value(0.2)), Value(0.035), TX(17707), Value(0.0)}; invoke(t270221, NM(126), SITE(178008), t270222, uint32_t(6)); }); });
}
} else {
(void)({ const Value t270223[] = {p_106916, Value((-0.1)), add(w_106917, Value(0.2)), add(h4_106918, Value(0.2)), TX(18056), Value(0.16)}; call(G.planks3_5439, undefined, t270223, uint32_t(6)); });
}
(void)({ const Value t270224 = p_106916; ({ const Value t270225[] = {listed({listed({Value(0.9), add(h4_106918, Value(0.1))}), listed({Value(1.6), add(h4_106918, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18057), Value(0.0)}; invoke(t270224, NM(221), SITE(178009), t270225, uint32_t(3)); }); });
return undefined;
}
// function 171383
Value w20664(const Call& c) { (void)c;      
return Value(0.0);
}
// function 172265
Value w20863(const Call& c) { (void)c;     Value c2_107410 = c[0]; 
return get(c2_107410, NM(1961), SITE(180066));
}
// function 172381
Value w20907(const Call& c) { (void)c;     const Value t272482 = listOf(c[0]); Value w_107492 = element(t272482, 0.0); 
return w_107492;
}
// function 172411
Value w20914(const Call& c) { (void)c;     Value r_107503 = c[0]; 
return ({ const Value t272514 = r_107503; invoke(t272514, NM(1216), SITE(180389), nullptr, uint32_t(0)); });
}
// ruled2 173403
Value w20996(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t273204 = object(3); copyInto(t273204, get(G.S36_5579, NM(2327), SITE(181060))); t273204->put(NM(82), call(G.boxNow_5651, undefined, nullptr, uint32_t(0))); t273204->put(NM(1783), Value(equal(get(G.S36_5579, NM(1019), SITE(181061)), TX(38)))); Value{t273204}; });
}
// muchKey 173889
Value w21091(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(322), SITE(181439)), TX(2787)) ? TX(18493) : (equal(get(G.S36_5579, NM(322), SITE(181438)), TX(38)) ? TX(18494) : TX(2)));
}
// pick6 174114
Value w21118(const Call& c) { Globals& G = *now_; (void)c;     Value k_107720 = c[0]; Value o_107721 = c[1]; Value on13_107722 = c[2]; 
Value q2_107723 = f4635(o_107721, (((!truthy(call(G.flatWay_5783, undefined, nullptr, uint32_t(0))) || !truthy(G.sheet9_5774)) || (equal(G.sheet9_5774, TX(1268)) && equal(get(G.S36_5579, NM(1019), SITE(181539)), TX(2787)))) ? ({ 0.0; undefined; }) : Value((truthy(({ const Value t273676[] = {o_107721}; call(G.long4_5784, undefined, t273676, uint32_t(1)); })) ? (num(global(NM(9), SITE(181537))) - 214.0) : Jmin(364.0, ((num(global(NM(9), SITE(181538))) - 214.0) / 2.0))))));
return glue({TX(18511), get(q2_107723, NM(22), SITE(181540)), TX(4798), ({ const Value t273679 = ({ const Value t273677 = get(q2_107723, NM(183), SITE(181541)); ({ const Value t273678[] = {Value(function(w21119, "", 2, {k_107720, on13_107722, q2_107723}, 2))}; invoke(t273677, NM(16), SITE(181542), t273678, uint32_t(1)); }); }); ({ const Value t273680[] = {TX(2)}; invoke(t273679, NM(17), SITE(181543), t273680, uint32_t(1)); }); }), TX(2694)});
}
// talks 174120
Value w21124(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273706[] = {TX(18525), TX(18526), G.TALK_4445, get(get(G.S36_5579, NM(2285), SITE(181559)), NM(2285), SITE(181560))}; call(G.ask_5786, undefined, t273706, uint32_t(4)); }), (truthy(get(get(G.S36_5579, NM(2285), SITE(181567)), NM(2285), SITE(181568))) ? ({ Value t273709 = (truthy(lengthOf(get(G.pa_5561, NM(979), SITE(181563)), SITE(181564))) ? ({ const Value t273707[] = {TX(18527), TX(18528), G.WHO_4447, get(get(G.S36_5579, NM(2285), SITE(181561)), NM(909), SITE(181562))}; call(G.ask_5786, undefined, t273707, uint32_t(4)); }) : TX(2)); add(t273709, ({ const Value t273708[] = {TX(18529), TX(18530), G.WILD4_4446, get(get(G.S36_5579, NM(2285), SITE(181565)), NM(1041), SITE(181566))}; call(G.ask_5786, undefined, t273708, uint32_t(4)); })); }) : TX(2)), ({ const Value t273710[] = {TX(18531), TX(18532), listed({TX(18533), TX(18534), TX(18535), TX(18536)}), get(get(G.S36_5579, NM(2285), SITE(181569)), NM(1688), SITE(181570))}; call(G.ask_5786, undefined, t273710, uint32_t(4)); })});
}
// rules 174131
Value w21134(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107748 = ({ const Value t273763[] = {get(G.S36_5579, NM(422), SITE(181634)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t273763, uint32_t(2)); }); Value fr_107749 = get(({ Value t273764 = G.LEVELS3_4006; element(t273764, get(G.S36_5579, NM(422), SITE(181635))); }), NM(470), SITE(181636));
return glue({TX(18586), (truthy(get(G.S36_5579, NM(1783), SITE(181637))) ? TX(6444) : TX(2)), TX(13930), ({ const Value t273765[] = {get(G.S36_5579, NM(422), SITE(181638)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t273765, uint32_t(2)); }), TX(2762), (truthy(lengthOf(m3_107748, SITE(181639))) ? TX(18587) : TX(18588)), TX(2649), ({ const Value t273768 = ({ const Value t273766 = G.GROUPS_4004; ({ const Value t273767[] = {Value(function(w21135, "", 1, {fr_107749, m3_107748}, 2))}; invoke(t273766, NM(16), SITE(181640), t273767, uint32_t(1)); }); }); ({ const Value t273769[] = {TX(2)}; invoke(t273768, NM(17), SITE(181641), t273769, uint32_t(1)); }); })});
}
// onScreen 174181
Value w21165(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273967[] = {TX(18758), TX(18759), G.MUCH_5752, get(get(G.S36_5579, NM(1034), SITE(181844)), NM(4058), SITE(181845)), ({ Value t273968 = G.MUCHLINE_5799; element(t273968, get(get(G.S36_5579, NM(1034), SITE(181846)), NM(4058), SITE(181847))); })}; call(G.ask_5786, undefined, t273967, uint32_t(5)); }), ({ const Value t273969[] = {TX(18760), TX(18761), G.MUCH_5752, get(get(G.S36_5579, NM(1034), SITE(181848)), NM(4059), SITE(181849)), add(({ Value t273970 = G.MUCHLINE_5799; element(t273970, get(get(G.S36_5579, NM(1034), SITE(181850)), NM(4059), SITE(181851))); }), TX(18762))}; call(G.ask_5786, undefined, t273969, uint32_t(5)); }), TX(18763), (truthy(get(G.pad2_5848, NM(101), SITE(181856))) ? glue({TX(18764), ({ const Value t273975 = ({ const Value t273974 = ({ const Value t273971 = G.pad2_5848; ({ const Value t273972[] = {element(({ const Value t273973[] = {get(get(G.pad2_5848, NM(16), SITE(181852)), NM(218), SITE(181853))}; call(G.codes_4546, undefined, t273973, uint32_t(1)); }), 0.0)}; invoke(t273971, NM(64), SITE(181854), t273972, uint32_t(1)); }); }); invoke(t273974, NM(1979), SITE(181855), nullptr, uint32_t(0)); }); truthy(t273975) ? t273975 : TX(18765); }), TX(2801)}) : TX(2)), TX(18075), ({ const Value t273976[] = {TX(18766), TX(18767), listed({listed({Value(0.0), TX(18768)}), listed({Value(1.0), TX(18769)}), listed({Value(3.0), TX(18770)}), listed({Value(2.0), TX(18771)})}), get(get(G.S36_5579, NM(2361), SITE(181857)), NM(876), SITE(181858)), ({ Value t273977 = listed({TX(2), TX(18772), TX(18773), TX(18774)}); element(t273977, get(get(G.S36_5579, NM(2361), SITE(181859)), NM(876), SITE(181860))); })}; call(G.ask_5786, undefined, t273976, uint32_t(5)); }), ({ const Value t273978[] = {TX(18775), TX(18776), listed({TX(18777), TX(18551), TX(18778)}), get(get(G.S36_5579, NM(2361), SITE(181861)), NM(177), SITE(181862))}; call(G.ask_5786, undefined, t273978, uint32_t(4)); }), ({ const Value t273979[] = {TX(18779), TX(18780), listed({TX(18781), TX(18551), TX(18782)}), get(get(G.S36_5579, NM(2361), SITE(181863)), NM(299), SITE(181864)), TX(18783)}; call(G.ask_5786, undefined, t273979, uint32_t(5)); })});
}
// controls 174259
Value w21191(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274133[] = {made(SHAPE(2905), {({ Obj* t274134 = object(2); copyInto(t274134, G.CONTROLS_5577); copyInto(t274134, ({ const Value t274135[] = {get(G.S36_5579, NM(2361), SITE(181954)), G.TOUCH_5813}; call(G.only_5814, undefined, t274135, uint32_t(2)); })); Value{t274134}; })})}; call(G.put5_5810, undefined, t274133, uint32_t(1)); });
(void)({ const Value t274136 = G.store4_4336; ({ const Value t274137[] = {TX(93), Value(object())}; invoke(t274136, NM(179), SITE(181955), t274137, uint32_t(2)); }); });
(void)f6077();
(void)f6058();
return undefined;
}
// damage 174720
Value w21255(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t274507 = G.DAMAGE_4002; element(t274507, get(get(G.S36_5579, NM(2327), SITE(182288)), NM(1839), SITE(182289))); });
}
// function 175676
Value w21366(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t274890 = get(G.S36_5579, NM(930), SITE(182678)); !truthy(t274890) ? t274890 : Value(!truthy(get(global(NM(5), SITE(182679)), NM(952), SITE(182680)))); }))) {
(void)({ const Value t274891 = G.pad2_5848; ({ const Value t274892[] = {Value(0.008)}; invoke(t274891, NM(4076), SITE(182681), t274892, uint32_t(1)); }); });
}
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w10, "roadshape.js:51 function"},
{(const void*)w139, "germanykit.js:17 dim"},
{(const void*)w143, "germanykit.js:22 long"},
{(const void*)w151, "germanykit.js:31 function"},
{(const void*)f242, "alpsview.js:105 ride"},
{(const void*)w288, "germanyland.js:128 function"},
{(const void*)w552, "figure.js:179 bubble"},
{(const void*)w599, "figure.js:211 skis"},
{(const void*)w721, "wildkin.js:65 function"},
{(const void*)f755, "roadyard.js:26 hits"},
{(const void*)f761, "stationroom.js:10 layout"},
{(const void*)w765, "stationroom.js:15 function"},
{(const void*)w972, "stationlocal.js:94 function"},
{(const void*)w1086, "stationlocal.js:161 function"},
{(const void*)w1129, "stationwild.js:24 function"},
{(const void*)g1178, "stationwild.js:49 function"}, {(const void*)w1178, "stationwild.js:49 function"},
{(const void*)w1312, "stationrest.js:71 function"},
{(const void*)g1383, "stationplays.js:38 wash"}, {(const void*)w1383, "stationplays.js:38 wash"},
{(const void*)w1414, "stationmoon.js:20 function"},
{(const void*)w1561, "carpipes.js:25 function"},
{(const void*)w1638, "carart.js:1356 function"},
{(const void*)w1707, "cloudpaint.js:98 anvil"},
{(const void*)f1728, "clouds.js:191 still12"},
{(const void*)w1737, "clouds.js:220 function"},
{(const void*)f1823, "groundwork.js:14 fill"},
{(const void*)f1925, "roadpaint.js:96 crossings"},
{(const void*)w1941, "light.js:111 function"},
{(const void*)f2081, "roadview.js:480 rested"}, {(const void*)w2081, "roadview.js:480 rested"},
{(const void*)f2097, "roadview.js:509 folk3"}, {(const void*)w2097, "roadview.js:509 folk3"},
{(const void*)f2122, "roadview.js:581 flush2"},
{(const void*)w2158, "roadview.js:632 function"},
{(const void*)w2188, "roadview.js:683 tone"},
{(const void*)w2352, "roadview.js:801 function"},
{(const void*)w2379, "alpsland.js:71 lit"},
{(const void*)f2422, "nevadaview.js:124 at14"},
{(const void*)w2449, "nevadaview.js:321 Y"},
{(const void*)f2549, "nevadacanyon.js:51 r"},
{(const void*)w2636, "africaview.js:97 function"},
{(const void*)w2845, "africaplaces.js:46 function"},
{(const void*)w2934, "floridaview.js:332 function"},
{(const void*)w2969, "floridaplaces.js:104 function"},
{(const void*)f3009, "moonlock.js:54 since2"},
{(const void*)w3225, "mooncity.js:247 PY"},
{(const void*)f3244, "moonsky.js:30 picture2"},
{(const void*)w3271, "moonlockview.js:67 function"},
{(const void*)f3369, "dreamview.js:174 sign4"},
{(const void*)w3404, "japankit.js:170 function"},
{(const void*)w3435, "japantokyo.js:62 function"},
{(const void*)w3451, "japantokyo.js:105 function"},
{(const void*)w3470, "japantokyo.js:138 function"},
{(const void*)f3583, "japansights.js:52 templehall"}, {(const void*)w3583, "japansights.js:52 templehall"},
{(const void*)w3668, "coarse.js:46 function"},
{(const void*)f3676, "coarse.js:55 fieldAt"},
{(const void*)f3811, "fans.js:50 y"},
{(const void*)w3923, "form3.js:21 function"},
{(const void*)w4065, "houses.js:13 function"},
{(const void*)w4127, "loose.js:35 function"},
{(const void*)f4169, "meet.js:47 indoors"},
{(const void*)f4245, "lines.js:26 s2"},
{(const void*)f4266, "tokyo.js:41 ok2"},
{(const void*)w4557, "traffic.js:27 function"},
{(const void*)f4673, "rear.js:51 arch4"},
{(const void*)f4711, "scene.js:230 shred"},
{(const void*)w4716, "crash.js:128 sheet7"},
{(const void*)f4756, "garage.js:5 wide4"},
{(const void*)f4799, "tilt.js:5 turned2"},
{(const void*)f4812, "builder.js:30 on13"},
{(const void*)w4821, "builder.js:66 function"},
{(const void*)w4826, "builder.js:88 function"},
{(const void*)w4848, "builder.js:125 function"},
{(const void*)f4854, "builder.js:14 put6"},
{(const void*)f4856, "builder.js:14 here3"},
{(const void*)f4927, "story.js:452 fall2"},
{(const void*)w5071, "career.js:539 function"},
{(const void*)w5081, "career.js:690 function"},
{(const void*)f5126, "career.js:794 myPart"},
{(const void*)w5183, "career.js:923 function"},
{(const void*)w5201, "career.js:931 function"},
{(const void*)w5270, "shoprudy.js:39 function"},
{(const void*)w5274, "shoprudy.js:39 function"},
{(const void*)f5301, "shopmarta.js:9 plan4"}, {(const void*)w5301, "shopmarta.js:9 plan4"},
{(const void*)w5401, "shopollie.js:92 function"},
{(const void*)f5444, "shopdrive.js:34 hang2"},
{(const void*)w5480, "shophome.js:17 function"},
{(const void*)w5766, "shopacts.js:23 function"},
{(const void*)w5842, "shopacts.js:147 view"},
{(const void*)f5874, "shopvoice.js:76 talk2"},
{(const void*)f5886, "shopdeal.js:27 at14"},
{(const void*)w5949, "shopbig.js:41 view"},
{(const void*)w5988, "storynear.js:73 function"},
{(const void*)w6018, "main.js:70 function"},
{(const void*)f6090, "main.js:629 picture4"},
{(const void*)w6115, "clocks.js:1 tank"},
{(const void*)w6165, "draw.js:110 function"},
{(const void*)w6265, "dials2.js:16 function"},
{(const void*)w6275, "dials2.js:38 function"},
{(const void*)w6354, "dials2.js:258 back"},
{(const void*)w6405, "dials2.js:377 function"},
{(const void*)w6409, "dials2.js:388 live"},
{(const void*)w6429, "dials2.js:431 max"},
{(const void*)w6534, "dials.js:151 fuel"},
{(const void*)w6550, "dials.js:190 function"},
{(const void*)w6553, "dials.js:193 live"},
{(const void*)w6556, "dials.js:201 live"},
{(const void*)w6623, "dials.js:370 function"},
{(const void*)f6637, "dials.js:387 hole5"},
{(const void*)w6715, "dials.js:496 bare"},
{(const void*)w6787, "clocks.js:91 on"},
{(const void*)w6848, "clocks.js:249 function"},
{(const void*)w6894, "report.js:16 function"},
{(const void*)w6896, "report.js:17 function"},
{(const void*)w6930, "beat.js:9 constructor"},
{(const void*)w6941, "ready.js:16 say"},
{(const void*)w6943, "ready.js:20 function"},
{(const void*)w6952, "noise.js:2 clamp4"},
{(const void*)w6977, "motion.js:19 lively"},
{(const void*)w7021, "built.js:11 lookOf"},
{(const void*)w7095, "form.js:40 rect"},
{(const void*)w7197, "germanchurches.js:6 tri"},
{(const void*)w7254, "germanydom.js:52 people"},
{(const void*)w7316, "alpsview.js:61 function"},
{(const void*)f7333, "alpsview.js:78 rim4"},
{(const void*)w7358, "alpsview.js:131 haydry"},
{(const void*)w7491, "germanyland.js:16 lakes"},
{(const void*)w7494, "germanyland.js:20 lignite"},
{(const void*)w7513, "germanyland.js:48 shed"},
{(const void*)w7564, "germanyregions.js:5 LEAFY"},
{(const void*)w7736, "roadhorn.js:10 rush"},
{(const void*)w7763, "roaddrivers.js:70 bell"},
{(const void*)w7803, "roadfast.js:75 hear"},
{(const void*)w7895, "roadroom.js:47 function"},
{(const void*)w7912, "roadhand.js:11 function"},
{(const void*)w7953, "roadhand.js:134 function"},
{(const void*)w7975, "traffic.js:19 push"},
{(const void*)w8027, "massif.js:9 constructor"},
{(const void*)w8159, "figure.js:136 torque"},
{(const void*)w8216, "roadbeasts.js:33 reach2"},
{(const void*)w8230, "roadside.js:25 much"},
{(const void*)w8247, "roadside.js:58 runs"},
{(const void*)w8259, "roadside.js:83 spot"},
{(const void*)g8324, "stationroom.js:33 pay"}, {(const void*)w8324, "stationroom.js:33 pay"},
{(const void*)w8370, "roadstop.js:127 function"},
{(const void*)w8425, "stationlocal.js:15 roofBird"},
{(const void*)g8485, "stationplays.js:75 function"}, {(const void*)w8485, "stationplays.js:75 function"},
{(const void*)g8501, "stationplays.js:85 function"}, {(const void*)w8501, "stationplays.js:85 function"},
{(const void*)w8542, "stationplays.js:106 function"},
{(const void*)w8599, "stationlife.js:61 flap"},
{(const void*)w8709, "stationlife.js:199 lane"},
{(const void*)w8764, "stationlife.js:258 puddle"},
{(const void*)w8841, "africabeasts.js:10 function"},
{(const void*)w8947, "carart.js:1268 moveTo"},
{(const void*)w9124, "roadage.js:78 function"},
{(const void*)w9211, "cloudpaint.js:94 calm"},
{(const void*)w9271, "clouds.js:119 function"},
{(const void*)w9397, "wild.js:134 shelter"},
{(const void*)w9501, "shopthings.js:33 function"},
{(const void*)w9579, "shopthings.js:136 pan"},
{(const void*)w9585, "shopwrecks.js:4 rng"},
{(const void*)w9606, "shopwrecks.js:67 function"},
{(const void*)w9726, "stills.js:16 begin"},
{(const void*)w9774, "roadview.js:118 function"},
{(const void*)w9796, "roadview.js:154 dodges"},
{(const void*)w9903, "alpsvillage.js:67 coaster"},
{(const void*)w9975, "alpsregions.js:5 autumn"},
{(const void*)w10000, "alpslittles.js:4 snowy3"},
{(const void*)w10042, "alpslittles.js:70 bikers"},
{(const void*)w10194, "nevadaview.js:266 pronghorn"},
{(const void*)w10290, "nevadaland.js:102 function"},
{(const void*)w10352, "nevadacanyon.js:29 share2"},
{(const void*)w10406, "nevadasights.js:40 function"},
{(const void*)w10456, "nevadasights.js:100 fireview"},
{(const void*)w10460, "nevadasights.js:104 function"},
{(const void*)w10553, "nevadalittles.js:48 bouldering"},
{(const void*)w10636, "nevadalittles.js:148 oldadit"},
{(const void*)w10645, "nevadalittles.js:161 balewagon"},
{(const void*)w10685, "nevadacity.js:19 blackpyramid"},
{(const void*)w10832, "africalittles.js:15 shirtOf"},
{(const void*)f10952, "africaview.js:24 X"},
{(const void*)w10961, "africaview.js:30 school"},
{(const void*)w11320, "asiaplaces.js:29 plain3"},
{(const void*)f11342, "asiaplaces.js:170 roof4"},
{(const void*)w11343, "asiaplaces.js:172 posthall"},
{(const void*)w11359, "asiaplaces.js:187 function"},
{(const void*)w11362, "asiaplaces.js:193 greattemple"},
{(const void*)w11481, "africaplaces.js:164 claymosque"},
{(const void*)w11515, "africaplaces.js:205 function"},
{(const void*)w11553, "africa.js:14 function"},
{(const void*)w11622, "asiabazaar.js:17 function"},
{(const void*)w11711, "asia.js:70 ground"},
{(const void*)w11824, "floridaview.js:202 roadboards"},
{(const void*)w11875, "floridaview.js:260 boatforsale"},
{(const void*)w11977, "floridaplaces.js:165 function"},
{(const void*)w11980, "floridaplaces.js:167 function"},
{(const void*)f12054, "floridaplaces.js:240 t"},
{(const void*)w12413, "mooncity.js:16 b"},
{(const void*)w12461, "mooncity.js:242 b"},
{(const void*)w12476, "moonlockview.js:9 function"},
{(const void*)w12527, "moonsights.js:8 farcity"},
{(const void*)f12532, "moonsights.js:15 shell5"},
{(const void*)w12599, "dreamview.js:25 leap2"},
{(const void*)w12673, "dream.js:34 species"},
{(const void*)w12740, "japankit.js:98 function"},
{(const void*)w12745, "japankit.js:104 shape7"},
{(const void*)f12785, "japantokyo.js:35 W8"},
{(const void*)w12816, "japantokyo.js:224 function"},
{(const void*)w12887, "japanplaces.js:56 onsenhotel"},
{(const void*)w12979, "japanlittles.js:67 ricework"},
{(const void*)w13158, "stamps.js:13 with"},
{(const void*)w13324, "sites.js:69 function"},
{(const void*)w13497, "close.js:21 put"},
{(const void*)w13533, "moon.js:38 roof"},
{(const void*)w13674, "moon.js:155 function"},
{(const void*)w13728, "moon.js:167 function"},
{(const void*)w13735, "moon.js:175 free"},
{(const void*)w13756, "moon.js:211 function"},
{(const void*)w13838, "meet.js:1 STRIP"},
{(const void*)w13897, "cast.js:32 list"},
{(const void*)w13916, "skyline.js:5 florida"},
{(const void*)w13942, "scene.js:31 free"},
{(const void*)w14013, "scene.js:116 function"},
{(const void*)f14037, "scene.js:130 free4"}, {(const void*)w14037, "scene.js:130 free4"},
{(const void*)w14078, "scene.js:163 function"},
{(const void*)w14079, "scene.js:166 function"},
{(const void*)w14150, "scene.js:243 function"},
{(const void*)w14351, "traffic.js:106 nose"},
{(const void*)w14361, "traffic.js:131 nose"},
{(const void*)w14396, "traffic.js:210 vents2"},
{(const void*)w14590, "traffic.js:534 leg"},
{(const void*)w14593, "traffic.js:539 lid2"},
{(const void*)w14857, "young.js:556 front"},
{(const void*)w14940, "street.js:445 front"},
{(const void*)w14947, "street.js:504 front"},
{(const void*)w14974, "icons.js:30 mirror8"},
{(const void*)w15024, "icons.js:615 front"},
{(const void*)w15169, "hoods.js:7 wing2"},
{(const void*)w15198, "hoods.js:51 draw"},
{(const void*)w15199, "hoods.js:53 draw"},
{(const void*)w15213, "hoods.js:73 draw"},
{(const void*)w15246, "hoods.js:110 draw"},
{(const void*)w15247, "ends.js:4 hex7"},
{(const void*)w15368, "rules.js:43 stopWay"},
{(const void*)w15413, "moonview.js:44 constructor"},
{(const void*)w15545, "hall.js:9 function"},
{(const void*)w15570, "view.js:23 spot"},
{(const void*)w15749, "icons.js:4 far5"},
{(const void*)w15756, "icons.js:40 function"},
{(const void*)w15801, "cab.js:26 worn"},
{(const void*)w15863, "heat.js:5 SOFT5"},
{(const void*)w15884, "scene.js:89 function"},
{(const void*)w15896, "scene.js:130 wave"},
{(const void*)w15898, "scene.js:132 shrug"},
{(const void*)f15976, "scene.js:386 see3"},
{(const void*)w16013, "scene.js:559 wreck"},
{(const void*)f16168, "strip.js:38 m3"},
{(const void*)w16213, "profile.js:4 pre"},
{(const void*)w16222, "profile.js:12 now"},
{(const void*)w16426, "surroundlife.js:21 function"},
{(const void*)w16459, "surroundlife.js:55 function"},
{(const void*)w16646, "surround.js:42 function"},
{(const void*)w16659, "surround.js:55 function"},
{(const void*)w16700, "surround.js:98 function"},
{(const void*)w16717, "surround.js:116 function"},
{(const void*)w16850, "surround.js:278 drone"},
{(const void*)f16970, "station.js:226 gain2"},
{(const void*)w17005, "announcer.js:24 function"},
{(const void*)g17031, "announcer.js:62 open11"}, {(const void*)w17031, "announcer.js:62 open11"},
{(const void*)w17108, "announcer.js:122 figures"},
{(const void*)w17166, "stage.js:131 straps"},
{(const void*)w17178, "stage.js:159 desk"},
{(const void*)f17257, "venue.js:121 PX"}, {(const void*)w17257, "venue.js:121 PX"},
{(const void*)w17272, "venue.js:139 function"},
{(const void*)w17317, "roaddock.js:21 pass"},
{(const void*)w17352, "tour.js:5 function"},
{(const void*)w17356, "tour.js:19 today"},
{(const void*)w17368, "tour.js:40 depart"},
{(const void*)w17419, "tour.js:159 beside"},
{(const void*)w17486, "pad.js:23 clamp27"},
{(const void*)w17523, "rumble.js:14 test"},
{(const void*)w17532, "yearday.js:2 yearDay"},
{(const void*)w17605, "story.js:140 tease"},
{(const void*)w17638, "story.js:211 log"},
{(const void*)w17704, "story.js:318 ask"},
{(const void*)w17715, "story.js:335 log"},
{(const void*)w17791, "story.js:465 function"},
{(const void*)w17825, "career.js:14 clamp29"},
{(const void*)w17895, "career.js:230 mixWear"},
{(const void*)w17979, "career.js:407 function"},
{(const void*)w18090, "career.js:548 shift"},
{(const void*)w18095, "career.js:552 function"},
{(const void*)f18205, "career.js:665 u"},
{(const void*)w18257, "career.js:949 ran"},
{(const void*)w18264, "career.js:957 paid"},
{(const void*)w18354, "career.js:1020 function"},
{(const void*)w18613, "shopollie.js:1 DIM"},
{(const void*)w18698, "shopollie.js:87 css10"},
{(const void*)w18723, "shopollie.js:109 function"},
{(const void*)w18740, "shopollie.js:125 things16"},
{(const void*)w18760, "shopollie.js:177 function"},
{(const void*)w18856, "shopdrive.js:7 function"},
{(const void*)w18865, "shopdrive.js:60 function"},
{(const void*)w18890, "shopdrive.js:70 state2"},
{(const void*)w19045, "shopshed.js:45 function"},
{(const void*)w19178, "shopacts.js:169 half4"},
{(const void*)f19467, "shop.js:83 layer"},
{(const void*)w19534, "shopview.js:31 function"},
{(const void*)w19568, "shopdeal.js:39 function"},
{(const void*)w19608, "shopdeal.js:107 sold"},
{(const void*)w19660, "shopfilm.js:43 function"},
{(const void*)w19677, "firstplaces.js:12 function"},
{(const void*)w19769, "firstplaces.js:163 function"},
{(const void*)w19825, "firstevening.js:126 outside"},
{(const void*)w19963, "lastweek.js:30 function"},
{(const void*)w20114, "weekcard.js:132 before"},
{(const void*)w20141, "weekcard.js:149 kid"},
{(const void*)w20168, "weekcard.js:170 tint"},
{(const void*)w20279, "storyart.js:60 function"},
{(const void*)w20316, "storyart.js:90 function"},
{(const void*)w20322, "storyart.js:92 function"},
{(const void*)w20534, "storyart.js:195 live"},
{(const void*)w20536, "storyart.js:195 over"},
{(const void*)w20580, "storyart.js:211 function"},
{(const void*)w20639, "storyart.js:231 function"},
{(const void*)w20664, "storyart.js:273 function"},
{(const void*)w20863, "careerview.js:250 function"},
{(const void*)w20907, "storyvoice.js:24 function"},
{(const void*)w20914, "main.js:20 function"},
{(const void*)w20996, "main.js:246 ruled2"},
{(const void*)w21091, "main.js:311 muchKey"},
{(const void*)w21118, "main.js:352 pick6"},
{(const void*)w21124, "main.js:354 talks"},
{(const void*)w21134, "main.js:365 rules"},
{(const void*)w21165, "main.js:386 onScreen"},
{(const void*)w21191, "main.js:409 controls"},
{(const void*)w21255, "main.js:473 damage"},
{(const void*)w21366, "main.js:656 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
