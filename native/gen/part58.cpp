#include "game.hpp"
// gable 10488
Value w142(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7920 = num(c.fn->held_()[1]);  Value a2_7991 = c[0]; Value b_7992 = c[1]; Value w_7993 = c[2]; Value h4_7994 = c[3]; Value rise_7995 = c[4]; Value wall4_7996 = c[5]; Value roof4_7997 = c[6]; Value t1276 = c[7]; if (t1276.undef()) t1276 = Value(0.4); Value ov3_7998 = t1276; 
(void)({ const Value t1277 = P14_7933->v; ({ const Value t1278[] = {listed({listed({a2_7991, b_7992}), listed({a2_7991, add(b_7992, h4_7994)}), listed({add(a2_7991, Value((num(w_7993) / 2.0))), add(add(b_7992, h4_7994), rise_7995)}), listed({add(a2_7991, w_7993), add(b_7992, h4_7994)}), listed({add(a2_7991, w_7993), b_7992})}), wall4_7996}; invoke(t1277, NM(245), SITE(841), t1278, uint32_t(2)); }); });
double k_7999 = (num(rise_7995) / (num(w_7993) / 2.0)); double t_8000 = Jmax(0.32, (0.9 / m3_7920));
(void)({ const Value t1279 = P14_7933->v; ({ const Value t1280[] = {listed({listed({Value((num(a2_7991) - num(ov3_7998))), Value(({ Value t1281 = add(b_7992, h4_7994); (num(t1281) - (num(ov3_7998) * k_7999)); }))}), listed({add(a2_7991, Value((num(w_7993) / 2.0))), add(add(b_7992, h4_7994), rise_7995)}), listed({add(add(a2_7991, w_7993), ov3_7998), Value(({ Value t1282 = add(b_7992, h4_7994); (num(t1282) - (num(ov3_7998) * k_7999)); }))}), listed({add(add(a2_7991, w_7993), ov3_7998), Value((({ Value t1283 = add(b_7992, h4_7994); (num(t1283) - (num(ov3_7998) * k_7999)); }) + t_8000))}), listed({add(a2_7991, Value((num(w_7993) / 2.0))), add(add(add(b_7992, h4_7994), rise_7995), Value((t_8000 * 1.3)))}), listed({Value((num(a2_7991) - num(ov3_7998))), Value((({ Value t1284 = add(b_7992, h4_7994); (num(t1284) - (num(ov3_7998) * k_7999)); }) + t_8000))})}), ({ const Value t1285 = P14_7933->v; ({ const Value t1286[] = {roof4_7997}; invoke(t1285, NM(249), SITE(842), t1286, uint32_t(1)); }); })}; invoke(t1279, NM(245), SITE(843), t1280, uint32_t(2)); }); });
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
// function 19296
Value w341(const Call& c) { (void)c;   const Value was_9538 = c.fn->held_()[0];  Value q2_9722 = c[0]; 
return Value(!truthy(({ const Value t4925 = was_9538; ({ const Value t4926[] = {element(q2_9722, 0.0)}; invoke(t4925, NM(277), SITE(3074), t4926, uint32_t(1)); }); })));
}
// X 24549
Value f513(double i_10654, Value x02_10614, double SP_10615) { 
return add(x02_10614, Value((i_10654 * SP_10615)));
}
// carton 25599
Value w561(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value it_10986 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value area5_10979 = c.fn->held_()[4]; const Value S37_10981 = c.fn->held_()[5]; const Value c2_10973 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7]; const Value line8_10977 = c.fn->held_()[8];   
(void)({ double t7769 = (num(x_10984) - 0.035); f555(Value(t7769), Value((num(y_10985) - 0.05)), 0.085, 0.13, it_10986, undefined, area5_10979); });
(void)({ double t7771 = (num(x_10984) - 0.035); double t7772 = (num(y_10985) - 0.01); f555(Value(t7771), Value(t7772), 0.085, 0.04, ({ const Value t7770[] = {TX(339)}; call(tint4_10976, undefined, t7770, uint32_t(1)); }), Value(false), area5_10979); });
(void)({ Value t7773 = add(x_10984, Value(0.02)); f558(t7773, add(y_10985, Value(0.08)), S37_10981, tint4_10976, c2_10973, w_10974, line8_10977); });
return undefined;
}
// loot 25734
Value w596(const Call& c) { (void)c;   const Value disc_10980 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
(void)({ const Value t7929[] = {add(x_10984, Value(0.04)), Value((num(y_10985) - 0.2)), Value(0.17), ({ const Value t7930[] = {TX(377)}; call(tint4_10976, undefined, t7930, uint32_t(1)); })}; call(disc_10980, undefined, t7929, uint32_t(4)); });
(void)({ Value t7932 = listed({listed({add(x_10984, Value(0.02)), Value((num(y_10985) - 0.04))}), listed({add(x_10984, Value(0.06)), add(y_10985, Value(0.02))})}); f556(t7932, 0.05, ({ const Value t7931[] = {TX(377)}; call(tint4_10976, undefined, t7931, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// pan 25889
Value w636(const Call& c) { (void)c;   const Value tint4_10976 = c.fn->held_()[0]; const Value area5_10979 = c.fn->held_()[1]; const Value line8_10977 = c.fn->held_()[2]; const Value c2_10973 = c.fn->held_()[3]; const Value w_10974 = c.fn->held_()[4];   
(void)({ Value t8115 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8115, 0.025, ({ const Value t8114[] = {TX(81)}; call(tint4_10976, undefined, t8114, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t8117 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8117, 0.025, ({ const Value t8116[] = {TX(81)}; call(tint4_10976, undefined, t8116, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t8118[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t8119[] = {TX(423)}; call(tint4_10976, undefined, t8119, uint32_t(1)); })}; call(area5_10979, undefined, t8118, uint32_t(2)); });
return undefined;
}
// neck 26303
Value f657(Value N8_11132, Value W8_11126, Value C5_11127, Value q2_11071, bool young_11076, Value eat_11104, Value R3_11120, Value crest2_11134, Box* c2_11065) { Globals& G = *now_; 
double dx_11193 = ({ Value t8637 = element(N8_11132, 0.0); (num(t8637) - (num(({ Value t8636 = element(W8_11126, 0.0); add(t8636, element(C5_11127, 0.0)); })) / 2.0)); }); double dy_11194 = ({ Value t8639 = element(N8_11132, 1.0); (num(t8639) - (num(({ Value t8638 = element(W8_11126, 1.0); add(t8638, element(C5_11127, 1.0)); })) / 2.0)); }); Value d_11195 = ({ const Value t8641 = ({ const Value t8640[] = {Value(dx_11193), Value(dy_11194)}; call(G.hypot3_873, undefined, t8640, uint32_t(2)); }); truthy(t8641) ? t8641 : Value(1.0); }); double ux_11196 = ((-dy_11194) / num(d_11195)); double uy_11197 = (dx_11193 / num(d_11195)); double w_11198 = (num(get(q2_11071, NM(776), SITE(5604))) * (young_11076 ? 1.05 : 1.0)); Value a2_11199 = listed({add(element(N8_11132, 0.0), Value((ux_11196 * w_11198))), add(element(N8_11132, 1.0), Value((uy_11197 * w_11198)))}); Value b_11200 = listed({Value((num(element(N8_11132, 0.0)) - (ux_11196 * w_11198))), Value((num(element(N8_11132, 1.0)) - (uy_11197 * w_11198)))}); double ar_11201 = (truthy(get(q2_11071, NM(563), SITE(5605))) ? ((-0.5) * (1.0 - num(eat_11104))) : (less(eat_11104, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_11202 = ({ const Value t8642[] = {Value((num(element(get(q2_11071, NM(767), SITE(5606)), 0.0)) - 0.2)), Value((num(element(get(q2_11071, NM(767), SITE(5607)), 1.0)) - 0.075))}; call(R3_11120, undefined, t8642, uint32_t(2)); }); Value I2_11203 = ({ const Value t8643[] = {Value((num(element(get(q2_11071, NM(767), SITE(5608)), 0.0)) - 0.1)), element(get(q2_11071, NM(768), SITE(5609)), 1.0)}; call(R3_11120, undefined, t8643, uint32_t(2)); });
(void)({ const Value t8644 = element(W22_11202, 0.0); put(crest2_11134, Value(0.0), t8644); t8644; });
(void)({ const Value t8645 = element(W22_11202, 1.0); put(crest2_11134, Value(1.0), t8645); t8645; });
(void)({ const Value t8648 = ({ Value t8647 = ({ const Value t8646[] = {element(W8_11126, 0.0), element(a2_11199, 0.0), Value(0.42)}; call(G.mix3_221, undefined, t8646, uint32_t(3)); }); add(t8647, Value((((ux_11196 * ar_11201) * num(d_11195)) * 0.5))); }); put(crest2_11134, Value(2.0), t8648); t8648; });
(void)({ const Value t8652 = ({ Value t8651 = ({ Value t8650 = ({ const Value t8649[] = {element(W8_11126, 1.0), element(a2_11199, 1.0), Value(0.42)}; call(G.mix3_221, undefined, t8649, uint32_t(3)); }); add(t8650, Value((((uy_11197 * ar_11201) * num(d_11195)) * 0.5))); }); add(t8651, Value((truthy(get(q2_11071, NM(563), SITE(5610))) ? ((-0.28) * (1.0 - num(eat_11104))) : 0.0))); }); put(crest2_11134, Value(3.0), t8652); t8652; });
(void)({ const Value t8653 = element(a2_11199, 0.0); put(crest2_11134, Value(4.0), t8653); t8653; });
(void)({ const Value t8654 = element(a2_11199, 1.0); put(crest2_11134, Value(5.0), t8654); t8654; });
(void)({ const Value t8655 = c2_11065->v; ({ const Value t8656[] = {element(W22_11202, 0.0), element(W22_11202, 1.0)}; invoke(t8655, NM(166), SITE(5611), t8656, uint32_t(2)); }); });
(void)({ const Value t8657 = c2_11065->v; ({ const Value t8658[] = {element(crest2_11134, 2.0), element(crest2_11134, 3.0), element(a2_11199, 0.0), element(a2_11199, 1.0)}; invoke(t8657, NM(212), SITE(5612), t8658, uint32_t(4)); }); });
(void)({ const Value t8659 = c2_11065->v; ({ const Value t8660[] = {element(b_11200, 0.0), element(b_11200, 1.0)}; invoke(t8659, NM(165), SITE(5613), t8660, uint32_t(2)); }); });
(void)({ const Value t8661 = c2_11065->v; ({ const Value t8662[] = {Value((num(({ const Value t8663[] = {element(C5_11127, 0.0), element(b_11200, 0.0), Value(0.45)}; call(G.mix3_221, undefined, t8663, uint32_t(3)); })) - (ux_11196 * 0.03))), ({ Value t8665 = ({ const Value t8664[] = {element(C5_11127, 1.0), element(b_11200, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t8664, uint32_t(3)); }); add(t8665, Value((truthy(get(q2_11071, NM(563), SITE(5614))) ? ((-0.3) * (1.0 - num(eat_11104))) : 0.03))); }), element(C5_11127, 0.0), element(C5_11127, 1.0)}; invoke(t8661, NM(212), SITE(5615), t8662, uint32_t(4)); }); });
(void)({ const Value t8666 = c2_11065->v; ({ const Value t8667[] = {Value((num(element(C5_11127, 0.0)) - 0.02)), Value((num(element(C5_11127, 1.0)) - 0.12)), Value((num(element(C5_11127, 0.0)) - 0.16)), Value((num(element(C5_11127, 1.0)) - 0.15))}; invoke(t8666, NM(212), SITE(5616), t8667, uint32_t(4)); }); });
(void)({ const Value t8668 = c2_11065->v; ({ const Value t8669[] = {element(I2_11203, 0.0), element(I2_11203, 1.0)}; invoke(t8668, NM(165), SITE(5617), t8669, uint32_t(2)); }); });
(void)({ const Value t8670 = c2_11065->v; invoke(t8670, NM(164), SITE(5618), nullptr, uint32_t(0)); });
return undefined;
}
// function 26617
Value w673(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_11110 = num(c.fn->held_()[1]); const Value other2_11090 = c.fn->held_()[2]; const Value R3_11120 = c.fn->held_()[3]; const bool young_11076 = truthy(c.fn->held_()[4]); const Value crest2_11134 = c.fn->held_()[5]; const Value C5_11127 = c.fn->held_()[6]; const bool fine_11080 = truthy(c.fn->held_()[7]); const double drop3_11112 = num(c.fn->held_()[8]); const bool near13_11081 = truthy(c.fn->held_()[9]); const Value N8_11132 = c.fn->held_()[10]; const Value ha_11133 = c.fn->held_()[11]; const double hs_11130 = num(c.fn->held_()[12]);   
(void)({ const Value t9047 = c2_11065->v; ({ const Value t9048[] = {Value(0.0), Value((-bob_11110))}; invoke(t9047, NM(180), SITE(5861), t9048, uint32_t(2)); }); });
(void)({ const Value t9049 = other2_11090; set(c2_11065->v, NM(25), t9049, SITE(5862)); t9049; });
Value chin_11315 = f669(0.27, (-0.09), N8_11132, ha_11133, hs_11130); Value thr_11316 = f669(0.06, (-0.15), N8_11132, ha_11133, hs_11130); Value top2_11317 = f669((-0.08), 0.14, N8_11132, ha_11133, hs_11130); Value S38_11318 = ({ const Value t9050 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t9051[] = {Value(function(w674, "", 1, {R3_11120}, 2))}; invoke(t9050, NM(16), SITE(5863), t9051, uint32_t(1)); }); }); Value low9_11319 = ({ const Value t9052[] = {Value(0.05), Value((num(element(chin_11315, 1.0)) - 0.17))}; call(G.max3_869, undefined, t9052, uint32_t(2)); }); double len2_11320 = (young_11076 ? 0.05 : 0.085);
(void)({ const Value t9053 = c2_11065->v; invoke(t9053, NM(159), SITE(5864), nullptr, uint32_t(0)); });
(void)({ const Value t9054 = c2_11065->v; ({ const Value t9055[] = {Value(({ double t9056 = (num(element(crest2_11134, 2.0)) * 0.5); (t9056 + (num(element(top2_11317, 0.0)) * 0.5)); })), Value((({ double t9057 = (num(element(crest2_11134, 3.0)) * 0.5); (t9057 + (num(element(top2_11317, 1.0)) * 0.5)); }) - 0.02))}; invoke(t9054, NM(166), SITE(5865), t9055, uint32_t(2)); }); });
(void)({ const Value t9058 = c2_11065->v; ({ const Value t9059[] = {element(top2_11317, 0.0), element(top2_11317, 1.0)}; invoke(t9058, NM(165), SITE(5866), t9059, uint32_t(2)); }); });
(void)({ const Value t9060 = c2_11065->v; ({ const Value t9061[] = {element(chin_11315, 0.0), element(chin_11315, 1.0)}; invoke(t9060, NM(165), SITE(5867), t9061, uint32_t(2)); }); });
(void)f670(listed({listed({element(chin_11315, 0.0), element(chin_11315, 1.0)}), listed({Value((num(element(chin_11315, 0.0)) - 0.035)), ({ const Value t9062[] = {element(chin_11315, 1.0), low9_11319, Value(0.6)}; call(G.mix3_221, undefined, t9062, uint32_t(3)); })}), listed({Value((num(element(chin_11315, 0.0)) - 0.085)), low9_11319}), listed({Value((num(({ const Value t9063[] = {element(chin_11315, 0.0), element(thr_11316, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t9063, uint32_t(3)); })) - 0.04)), add(low9_11319, Value(0.03))})}), len2_11320, 0.05, c2_11065);
Value p_11321 = listed({Value((num(({ const Value t9064[] = {element(chin_11315, 0.0), element(thr_11316, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t9064, uint32_t(3)); })) - 0.04)), add(low9_11319, Value(0.03))});
(void)f670(listed({p_11321, listed({Value((num(element(C5_11127, 0.0)) - 0.05)), ({ const Value t9065[] = {Value(0.14), Value((num(element(C5_11127, 1.0)) - 0.07))}; call(G.max3_869, undefined, t9065, uint32_t(2)); })}), element(S38_11318, 4.0)}), len2_11320, 0.065, c2_11065);
(void)f670(listed({element(S38_11318, 4.0), element(S38_11318, 3.0), element(S38_11318, 2.0), element(S38_11318, 1.0), element(S38_11318, 0.0)}), 0.055, 0.075, c2_11065);
(void)({ const Value t9066 = c2_11065->v; invoke(t9066, NM(164), SITE(5868), nullptr, uint32_t(0)); });
(void)({ const Value t9067 = c2_11065->v; invoke(t9067, NM(161), SITE(5869), nullptr, uint32_t(0)); });
if (!fine_11080) {
return ({ ({ const Value t9068 = c2_11065->v; ({ const Value t9069[] = {Value(0.0), Value(bob_11110)}; invoke(t9068, NM(180), SITE(5870), t9069, uint32_t(2)); }); }); undefined; });
}
Value g2_11322 = ({ const Value t9070 = c2_11065->v; ({ const Value t9071[] = {Value(0.0), Value((1.1 - drop3_11112)), Value(0.0), Value(0.2)}; invoke(t9070, NM(265), SITE(5871), t9071, uint32_t(4)); }); });
(void)({ const Value t9072 = g2_11322; ({ const Value t9073[] = {Value(0.0), TX(489)}; invoke(t9072, NM(43), SITE(5872), t9073, uint32_t(2)); }); });
(void)({ const Value t9074 = g2_11322; ({ const Value t9075[] = {Value(0.5), TX(490)}; invoke(t9074, NM(43), SITE(5873), t9075, uint32_t(2)); }); });
(void)({ const Value t9076 = g2_11322; ({ const Value t9077[] = {Value(1.0), TX(491)}; invoke(t9076, NM(43), SITE(5874), t9077, uint32_t(2)); }); });
(void)({ const Value t9078 = g2_11322; set(c2_11065->v, NM(25), t9078, SITE(5875)); t9078; });
(void)({ const Value t9079 = c2_11065->v; invoke(t9079, NM(161), SITE(5876), nullptr, uint32_t(0)); });
if (near13_11081) {
{
(void)({ const Value t9080 = c2_11065->v; invoke(t9080, NM(159), SITE(5877), nullptr, uint32_t(0)); });
{ double i_11324 = 0.0;
for (; (i_11324 < 22.0); (i_11324 = (i_11324 + 1.0))) {
{
Value u_11325 = ({ const Value t9082[] = {Value(i_11324), Value(91.0)}; call(G.hash_224, undefined, t9082, uint32_t(2)); }); Value v_11326 = ({ const Value t9083[] = {Value(i_11324), Value(92.0)}; call(G.hash_224, undefined, t9083, uint32_t(2)); }); Value X_11327 = ({ const Value t9084[] = {add(element(element(S38_11318, 2.0), 0.0), Value(0.06)), add(element(thr_11316, 0.0), Value(0.02)), u_11325}; call(G.mix3_221, undefined, t9084, uint32_t(3)); }); Value Y_11328 = ({ const Value t9085[] = {Value(({ double t9086 = (num(element(element(S38_11318, 1.0), 1.0)) - 0.02); (t9086 - (0.16 * num(u_11325))); })), ({ const Value t9087[] = {Value(0.2), Value((num(element(C5_11127, 1.0)) - 0.02))}; call(G.max3_869, undefined, t9087, uint32_t(2)); }), v_11326}; call(G.mix3_221, undefined, t9085, uint32_t(3)); });
(void)({ const Value t9088 = c2_11065->v; ({ const Value t9089[] = {X_11327, Y_11328}; invoke(t9088, NM(166), SITE(5878), t9089, uint32_t(2)); }); });
(void)({ const Value t9090 = c2_11065->v; ({ const Value t9091[] = {Value((num(X_11327) - 0.014)), Value((num(Y_11328) - 0.03)), add(X_11327, Value(0.004)), Value((num(Y_11328) - 0.062))}; invoke(t9090, NM(212), SITE(5879), t9091, uint32_t(4)); }); });
}
} }
(void)({ const Value t9092 = TX(492); set(c2_11065->v, NM(158), t9092, SITE(5880)); t9092; });
(void)({ const double t9093 = 0.012; set(c2_11065->v, NM(162), Value(t9093), SITE(5881)); t9093; });
(void)({ const Value t9094 = c2_11065->v; invoke(t9094, NM(163), SITE(5882), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9095 = c2_11065->v; ({ const Value t9096[] = {Value(0.0), Value(bob_11110)}; invoke(t9095, NM(180), SITE(5883), t9096, uint32_t(2)); }); });
return undefined;
}
// function 26734
Value w685(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11088 = c.fn->held_()[0]; Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11071 = c.fn->held_()[2]; const bool fine_11080 = truthy(c.fn->held_()[3]); const Value suit2_11085 = c.fn->held_()[4]; const Value pat_11089 = c.fn->held_()[5]; const Value other2_11090 = c.fn->held_()[6]; const Value id_11077 = c.fn->held_()[7]; const Value o_11070 = c.fn->held_()[8]; const double drop3_11112 = num(c.fn->held_()[9]); const bool close3_11082 = truthy(c.fn->held_()[10]); const double m3_11074 = num(c.fn->held_()[11]);   
(void)({ const Value t9147 = base10_11088; set(c2_11065->v, NM(25), t9147, SITE(5925)); t9147; });
(void)({ const Value t9148 = c2_11065->v; ({ const Value t9149[] = {get(q2_11071, NM(796), SITE(5926))}; invoke(t9148, NM(161), SITE(5927), t9149, uint32_t(1)); }); });
if (truthy(get(q2_11071, NM(62), SITE(5928)))) {
{
(void)f677(q2_11071, c2_11065);
(void)({ const Value t9150 = c2_11065->v; invoke(t9150, NM(161), SITE(5929), nullptr, uint32_t(0)); });
}
}
if ((fine_11080 && !truthy(suit2_11085))) {
{
Value l_11336 = element(G.PAT_908, pat_11089);
if (truthy(({ const Value t9152 = ({ const Value t9151 = l_11336; truthy(t9151) ? t9151 : get(q2_11071, NM(797), SITE(5930)); }); truthy(t9152) ? t9152 : get(q2_11071, NM(798), SITE(5931)); }))) {
{
(void)({ const Value t9153 = c2_11065->v; invoke(t9153, NM(31), SITE(5932), nullptr, uint32_t(0)); });
(void)({ const Value t9154 = c2_11065->v; ({ const Value t9155[] = {get(q2_11071, NM(796), SITE(5933))}; invoke(t9154, NM(290), SITE(5934), t9155, uint32_t(1)); }); });
if (truthy(l_11336)) {
{
(void)({ Value t9158 = c2_11065->v; ({ const Value t9157 = ((equal(pat_11089, TX(495)) || equal(pat_11089, TX(496))) ? ({ const Value t9156[] = {base10_11088, other2_11090, Value(0.8)}; call(G.blend3_880, undefined, t9156, uint32_t(3)); }) : other2_11090); set(t9158, NM(25), t9157, SITE(5935)); t9157; }); });
if (truthy(get(q2_11071, NM(755), SITE(5936)))) {
(void)({ Value t9162 = c2_11065->v; ({ const Value t9161 = ({ const Value t9159[] = {({ const Value t9160[] = {base10_11088, TX(497), Value(0.3)}; call(G.blend3_880, undefined, t9160, uint32_t(3)); }), other2_11090, Value(0.12)}; call(G.blend3_880, undefined, t9159, uint32_t(3)); }); set(t9162, NM(25), t9161, SITE(5937)); t9161; }); });
}
(void)({ const Value t9163 = c2_11065->v; ({ const Value t9164[] = {element(l_11336, ({ const Value t9165[] = {Value(({ Value t9167 = ({ const Value t9166[] = {id_11077, Value(43.0)}; call(G.hash_224, undefined, t9166, uint32_t(2)); }); (num(t9167) * num(lengthOf(l_11336, SITE(5938)))); }))}; call(G.floor_874, undefined, t9165, uint32_t(1)); }))}; invoke(t9163, NM(161), SITE(5939), t9164, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11071, NM(798), SITE(5940)))) {
{
(void)({ const Value t9168 = TX(498); set(c2_11065->v, NM(25), t9168, SITE(5941)); t9168; });
(void)({ const Value t9169 = c2_11065->v; ({ const Value t9170[] = {element(get(G.PAT_908, NM(798), SITE(5942)), 0.0)}; invoke(t9169, NM(161), SITE(5943), t9170, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11071, NM(797), SITE(5944)))) {
{
(void)({ const Value t9171 = c2_11065->v; invoke(t9171, NM(159), SITE(5945), nullptr, uint32_t(0)); });
(void)({ const Value t9172 = c2_11065->v; ({ const Value t9173[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU16_865)}; invoke(t9172, NM(160), SITE(5946), t9173, uint32_t(7)); }); });
(void)({ Value t9178 = c2_11065->v; ({ const Value t9177 = (truthy(get(o_11070, NM(291), SITE(5950))) ? ({ const Value t9174 = o_11070; ({ const Value t9175[] = {get(q2_11071, NM(797), SITE(5947))}; invoke(t9174, NM(291), SITE(5948), t9175, uint32_t(1)); }); }) : ({ const Value t9176[] = {base10_11088, get(q2_11071, NM(797), SITE(5949)), Value(0.8)}; call(G.blend3_880, undefined, t9176, uint32_t(3)); })); set(t9178, NM(25), t9177, SITE(5951)); t9177; }); });
(void)({ const Value t9179 = c2_11065->v; invoke(t9179, NM(161), SITE(5952), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9180 = c2_11065->v; invoke(t9180, NM(38), SITE(5953), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_11080) {
{
Value G16_11337 = ({ const Value t9181 = c2_11065->v; ({ const Value t9182[] = {Value(0.0), Value((1.05 - drop3_11112)), Value(0.0), Value(0.12)}; invoke(t9181, NM(265), SITE(5954), t9182, uint32_t(4)); }); });
(void)({ const Value t9183 = G16_11337; ({ const Value t9184[] = {Value(0.0), TX(499)}; invoke(t9183, NM(43), SITE(5955), t9184, uint32_t(2)); }); });
(void)({ const Value t9185 = G16_11337; ({ const Value t9186[] = {Value(0.3), TX(500)}; invoke(t9185, NM(43), SITE(5956), t9186, uint32_t(2)); }); });
(void)({ const Value t9187 = G16_11337; ({ const Value t9188[] = {Value(0.42), TX(462)}; invoke(t9187, NM(43), SITE(5957), t9188, uint32_t(2)); }); });
(void)({ const Value t9189 = G16_11337; ({ const Value t9190[] = {Value(1.0), TX(501)}; invoke(t9189, NM(43), SITE(5958), t9190, uint32_t(2)); }); });
(void)({ const Value t9191 = G16_11337; set(c2_11065->v, NM(25), t9191, SITE(5959)); t9191; });
(void)({ const Value t9192 = c2_11065->v; ({ const Value t9193[] = {get(q2_11071, NM(796), SITE(5960))}; invoke(t9192, NM(161), SITE(5961), t9193, uint32_t(1)); }); });
}
}
if (close3_11082) {
{
(void)({ const Value t9194 = TX(502); set(c2_11065->v, NM(158), t9194, SITE(5962)); t9194; });
(void)({ Value t9197 = c2_11065->v; ({ const Value t9196 = ({ const Value t9195[] = {Value(0.011), Value((0.7 / m3_11074))}; call(G.max3_869, undefined, t9195, uint32_t(2)); }); set(t9197, NM(162), t9196, SITE(5963)); t9196; }); });
(void)({ const Value t9198 = c2_11065->v; invoke(t9198, NM(159), SITE(5964), nullptr, uint32_t(0)); });
(void)({ const Value t9199 = c2_11065->v; ({ const Value t9200[] = {add(element(get(q2_11071, NM(545), SITE(5965)), 0.0), Value(0.2)), Value((num(element(get(q2_11071, NM(545), SITE(5966)), 1.0)) - 0.14))}; invoke(t9199, NM(166), SITE(5967), t9200, uint32_t(2)); }); });
(void)({ const Value t9201 = c2_11065->v; ({ const Value t9202[] = {add(element(get(q2_11071, NM(545), SITE(5968)), 0.0), Value(0.2)), add(element(get(q2_11071, NM(545), SITE(5969)), 1.0), Value(0.06)), add(element(get(q2_11071, NM(545), SITE(5970)), 0.0), Value(0.08)), add(element(get(q2_11071, NM(545), SITE(5971)), 1.0), Value(0.12))}; invoke(t9201, NM(212), SITE(5972), t9202, uint32_t(4)); }); });
(void)({ const Value t9203 = c2_11065->v; ({ const Value t9204[] = {Value((num(element(get(q2_11071, NM(764), SITE(5973)), 0.0)) - 0.13)), add(element(get(q2_11071, NM(764), SITE(5974)), 1.0), Value(0.06))}; invoke(t9203, NM(166), SITE(5975), t9204, uint32_t(2)); }); });
(void)({ const Value t9205 = c2_11065->v; ({ const Value t9206[] = {Value((num(element(get(q2_11071, NM(764), SITE(5976)), 0.0)) - 0.1)), add(element(get(q2_11071, NM(764), SITE(5977)), 1.0), Value(0.24)), add(element(get(q2_11071, NM(764), SITE(5978)), 0.0), Value(0.02)), add(element(get(q2_11071, NM(764), SITE(5979)), 1.0), Value(0.34))}; invoke(t9205, NM(212), SITE(5980), t9206, uint32_t(4)); }); });
if (!truthy(get(q2_11071, NM(775), SITE(5981)))) {
{
(void)({ const Value t9207 = c2_11065->v; ({ const Value t9208[] = {Value((num(element(get(q2_11071, NM(764), SITE(5982)), 0.0)) - 0.16)), Value((num(element(get(q2_11071, NM(764), SITE(5983)), 1.0)) - 0.06))}; invoke(t9207, NM(166), SITE(5984), t9208, uint32_t(2)); }); });
(void)({ const Value t9209 = c2_11065->v; ({ const Value t9210[] = {Value(0.0), Value((num(element(get(q2_11071, NM(764), SITE(5985)), 1.0)) - 0.06)), add(element(get(q2_11071, NM(545), SITE(5986)), 0.0), Value(0.26)), add(element(get(q2_11071, NM(764), SITE(5987)), 1.0), Value(0.04))}; invoke(t9209, NM(212), SITE(5988), t9210, uint32_t(4)); }); });
}
}
(void)({ const Value t9211 = c2_11065->v; invoke(t9211, NM(163), SITE(5989), nullptr, uint32_t(0)); });
if (truthy(get(q2_11071, NM(775), SITE(5990)))) {
{
(void)({ const Value t9212 = c2_11065->v; invoke(t9212, NM(159), SITE(5991), nullptr, uint32_t(0)); });
{ double i_11338 = 0.0;
for (; (i_11338 < 26.0); (i_11338 = (i_11338 + 1.0))) {
{
double X_11339 = ((-0.56) + (1.08 * num(({ const Value t9214[] = {Value(9.0), Value(i_11338)}; call(G.hash_224, undefined, t9214, uint32_t(2)); })))); double Y_11340 = (0.5 + (0.5 * num(({ const Value t9215[] = {Value(11.0), Value(i_11338)}; call(G.hash_224, undefined, t9215, uint32_t(2)); })))); double r_11341 = 0.034;
(void)({ const Value t9216 = c2_11065->v; ({ const Value t9217[] = {Value((X_11339 - r_11341)), Value(Y_11340)}; invoke(t9216, NM(166), SITE(5992), t9217, uint32_t(2)); }); });
(void)({ const Value t9218 = c2_11065->v; ({ const Value t9219[] = {Value(X_11339), Value((Y_11340 - (r_11341 * 1.3))), Value((X_11339 + r_11341)), Value(Y_11340)}; invoke(t9218, NM(212), SITE(5993), t9219, uint32_t(4)); }); });
}
} }
(void)({ const Value t9220 = c2_11065->v; invoke(t9220, NM(163), SITE(5994), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11071, NM(799), SITE(5995)))) {
{
(void)({ const Value t9221 = c2_11065->v; invoke(t9221, NM(159), SITE(5996), nullptr, uint32_t(0)); });
{ double i_11342 = 0.0;
for (; (i_11342 < 16.0); (i_11342 = (i_11342 + 1.0))) {
{
double X_11343 = ((-0.75) + (i_11342 * 0.085));
(void)({ const Value t9223 = c2_11065->v; ({ const Value t9224[] = {Value(X_11343), Value((1.0 + (0.02 * num(({ const Value t9225[] = {Value(i_11342), Value(3.0)}; call(G.hash_224, undefined, t9225, uint32_t(2)); })))))}; invoke(t9223, NM(166), SITE(5997), t9224, uint32_t(2)); }); });
(void)({ const Value t9226 = c2_11065->v; ({ const Value t9227[] = {Value((X_11343 - 0.05)), Value((1.06 + ({ double t9229 = (less(get(q2_11071, NM(799), SITE(5998)), Value(1.0), 1) ? 0.07 : 0.0); (t9229 * num(({ const Value t9228[] = {Value(i_11342), Value(4.0)}; call(G.hash_224, undefined, t9228, uint32_t(2)); }))); })))}; invoke(t9226, NM(165), SITE(5999), t9227, uint32_t(2)); }); });
}
} }
(void)({ const Value t9230 = c2_11065->v; invoke(t9230, NM(163), SITE(6000), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// H6 30173
Value f808(Value X_12417, Value level2_12406, Value world_12408) { 
return ({ const Value t12778 = level2_12406; !t12778.none() ? t12778 : ({ const Value t12776 = world_12408; ({ const Value t12777[] = {X_12417}; invoke(t12776, NM(40), SITE(8184), t12777, uint32_t(1)); }); }); });
}
// rect 30182
Value w813(const Call& c) { (void)c; Value self = c.self;  const Value c2_12407 = c.fn->held_()[0]; const double m3_12419 = num(c.fn->held_()[1]); const Value css12_12409 = c.fn->held_()[2]; const Value ink_12405 = c.fn->held_()[3];  Value x_12425 = c[0]; Value y_12426 = c[1]; Value w_12427 = c[2]; Value h4_12428 = c[3]; Value fill_12429 = c[4]; Value t12787 = c[5]; if (t12787.undef()) t12787 = Value(true); Value stroke_12430 = t12787; Value t12788 = c[6]; if (t12788.undef()) t12788 = Value(1.0); Value al_12431 = t12788; 
(void)({ const Value t12789 = c2_12407; invoke(t12789, NM(159), SITE(8192), nullptr, uint32_t(0)); });
(void)({ const Value t12790 = c2_12407; ({ const Value t12791[] = {({ const Value t12792 = self; ({ const Value t12793[] = {x_12425}; invoke(t12792, NM(83), SITE(8193), t12793, uint32_t(1)); }); }), ({ const Value t12794 = self; ({ const Value t12795[] = {add(y_12426, h4_12428), x_12425}; invoke(t12794, NM(241), SITE(8194), t12795, uint32_t(2)); }); }), Value((num(w_12427) * m3_12419)), Value((num(h4_12428) * m3_12419))}; invoke(t12790, NM(214), SITE(8195), t12791, uint32_t(4)); }); });
if (truthy(fill_12429)) {
{
(void)({ const Value t12797 = (equal(Value(kindOf(fill_12429)), TX(100)) ? fill_12429 : ({ const Value t12796[] = {fill_12429, al_12431}; call(css12_12409, undefined, t12796, uint32_t(2)); })); set(c2_12407, NM(25), t12797, SITE(8196)); t12797; });
(void)({ const Value t12798 = c2_12407; invoke(t12798, NM(161), SITE(8197), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12430)) {
{
(void)({ const Value t12799 = ink_12405; set(c2_12407, NM(158), t12799, SITE(8198)); t12799; });
(void)({ const double t12800 = 1.0; set(c2_12407, NM(162), Value(t12800), SITE(8199)); t12800; });
(void)({ const Value t12801 = c2_12407; invoke(t12801, NM(163), SITE(8200), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glow 30264
Value w825(const Call& c) { (void)c;   const Value css12_12486 = c.fn->held_()[0]; const Value L3_12488 = c.fn->held_()[1];  Value t12933 = c[0]; if (t12933.undef()) t12933 = Value(1.0); Value al_12501 = t12933; 
return ({ const Value t12934[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_12488, NM(203), SITE(8290))))) * num(al_12501)))}; call(css12_12486, undefined, t12934, uint32_t(2)); });
}
// function 31487
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12859 = c.fn->held_()[0]; const Value i_12873 = c.fn->held_()[1]; const Value a2_12872 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14066 = S37_12859; ({ const Value t14067[] = {Value((num(i_12873) * 0.3))}; invoke(t14066, NM(854), SITE(8922), t14067, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14068 = a2_12872; ({ const Value t14069[] = {Value(1.0), made(SHAPE(181), {Value((1.0 - (0.05 * num(i_12873))))})}; invoke(t14068, NM(922), SITE(8923), t14069, uint32_t(2)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31726
Value w954(const Call& c) { (void)c;   const Value c2_12962 = c.fn->held_()[0];   
return ({ const Value t14607 = c2_12962; ({ const Value t14608[] = {Value(function(w955, "", 1, {}, 2))}; invoke(t14607, NM(304), SITE(9280), t14608, uint32_t(1)); }); });
}
// function 32126
Value w1017(const Call& c) { (void)c;     Value a2_13103 = c[0]; 
return ({ const Value t15446 = a2_13103; ({ const Value t15447[] = {TX(791), Value(2.0)}; invoke(t15446, NM(920), SITE(9869), t15447, uint32_t(2)); }); });
}
// function 32227
static Sleeper g1035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13140 = c[0]; 
Value o_13141 = ({ const Value t15645 = S37_13140; ({ const Value t15646[] = {({ Obj* t15647 = object(3); copyInto(t15647, ({ const Value t15648 = S37_13140; ({ const Value t15649[] = {TX(39)}; invoke(t15648, NM(907), SITE(10013), t15649, uint32_t(1)); }); })); t15647->put(NM(143), Value(6.0)); t15647->put(NM(144), TX(71)); Value{t15647}; }), TX(12)}; invoke(t15645, NM(918), SITE(10014), t15646, uint32_t(2)); }); });
(void)({ const Value t15650 = TX(934); set(o_13141, NM(57), t15650, SITE(10015)); t15650; });
Value l_13142 = Value(array());
{ double i_13143 = 0.0;
for (; (i_13143 < 9.0); (i_13143 = (i_13143 + 1.0))) {
(void)({ const Value t15652 = l_13142; ({ const Value t15653[] = {({ const Value t15654 = S37_13140; ({ const Value t15655[] = {TX(1030), null, made(SHAPE(208), {({ Value t15656 = add(get(o_13141, NM(7), SITE(10016)), Value(1.0)); add(t15656, Value((i_13143 * 0.42))); }), ({ double t15659 = (num(get(S37_13140, NM(108), SITE(10017))) - 0.1); add(Value(t15659), ({ const Value t15657 = S37_13140; ({ const Value t15658[] = {Value((-0.2)), Value(0.2)}; invoke(t15657, NM(115), SITE(10018), t15658, uint32_t(2)); }); })); }), TX(80), ({ const Value t15660 = S37_13140; ({ const Value t15661[] = {Value(0.9), Value(1.1)}; invoke(t15660, NM(115), SITE(10019), t15661, uint32_t(2)); }); })})}; invoke(t15654, NM(919), SITE(10020), t15655, uint32_t(3)); }); })}; invoke(t15652, NM(2), SITE(10021), t15653, uint32_t(1)); }); });
} }
(void)({ const Value t15662 = S37_13140; ({ const Value t15663[] = {TX(1031), Value((-18.0)), element(l_13142, 5.0)}; invoke(t15662, NM(900), SITE(10022), t15663, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15664 = S37_13140; ({ Arr* t15665 = array(2); t15665->push(({ const Value t15666 = o_13141; ({ const Value t15667[] = {Value((num(get(S37_13140, NM(7), SITE(10023))) - 3.0)), get(S37_13140, NM(108), SITE(10024)), made(SHAPE(181), {Value(0.8)})}; invoke(t15666, NM(916), SITE(10025), t15667, uint32_t(3)); }); })); spread(t15665, ({ const Value t15668 = l_13142; ({ const Value t15669[] = {Value(function(w1036, "", 2, {S37_13140}, 2))}; invoke(t15668, NM(16), SITE(10026), t15669, uint32_t(1)); }); })); const Value t15665r = invoke(t15664, NM(270), SITE(10027), t15665->a, uint32_t(t15665->n)); keep(t15665); t15665r; }); })});
(void)(co_await Each{({ const Value t15670 = S37_13140; ({ Arr* t15671 = array(2); t15671->push(({ const Value t15672 = o_13141; ({ const Value t15673[] = {TX(735), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15672, NM(920), SITE(10028), t15673, uint32_t(3)); }); })); spread(t15671, ({ const Value t15674 = l_13142; ({ const Value t15675[] = {Value(function(w1037, "", 1, {S37_13140}, 2))}; invoke(t15674, NM(16), SITE(10029), t15675, uint32_t(1)); }); })); const Value t15671r = invoke(t15670, NM(270), SITE(10030), t15671->a, uint32_t(t15671->n)); keep(t15671); t15671r; }); })});
(void)(co_await Each{({ const Value t15676 = S37_13140; ({ Arr* t15677 = array(2); spread(t15677, ({ const Value t15678 = l_13142; ({ const Value t15679[] = {Value(function(w1039, "", 1, {S37_13140}, 2))}; invoke(t15678, NM(16), SITE(10031), t15679, uint32_t(1)); }); })); t15677->push(({ const Value t15680 = o_13141; ({ const Value t15681[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15680, NM(922), SITE(10032), t15681, uint32_t(2)); }); })); const Value t15677r = invoke(t15676, NM(270), SITE(10033), t15677->a, uint32_t(t15677->n)); keep(t15677); t15677r; }); })});
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32467
static Sleeper g1073(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13220 = c[0]; 
Value a2_13221 = ({ const Value t16200 = S37_13220; ({ const Value t16201[] = {TX(912), TX(12)}; invoke(t16200, NM(918), SITE(10390), t16201, uint32_t(2)); }); }); Value b_13222 = ({ const Value t16202 = S37_13220; ({ const Value t16203[] = {TX(912), TX(9)}; invoke(t16202, NM(918), SITE(10391), t16203, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16204 = S37_13220; ({ const Value t16205[] = {({ const Value t16206 = a2_13221; ({ const Value t16207[] = {Value((num(get(S37_13220, NM(7), SITE(10392))) - 0.75)), get(S37_13220, NM(108), SITE(10393))}; invoke(t16206, NM(916), SITE(10394), t16207, uint32_t(2)); }); }), ({ const Value t16208 = b_13222; ({ const Value t16209[] = {add(get(S37_13220, NM(7), SITE(10395)), Value(0.75)), get(S37_13220, NM(108), SITE(10396))}; invoke(t16208, NM(916), SITE(10397), t16209, uint32_t(2)); }); })}; invoke(t16204, NM(270), SITE(10398), t16205, uint32_t(2)); }); })});
(void)({ const double t16210 = 1.0; set(a2_13221, NM(114), Value(t16210), SITE(10399)); t16210; });
(void)({ const double t16211 = (-1.0); set(b_13222, NM(114), Value(t16211), SITE(10400)); t16211; });
{ double i_13223 = 0.0;
for (; (i_13223 < 2.0); (i_13223 = (i_13223 + 1.0))) {
(void)(co_await Each{({ const Value t16213 = S37_13220; ({ const Value t16214[] = {({ const Value t16215 = a2_13221; ({ const Value t16216[] = {TX(908), Value(3.4)}; invoke(t16215, NM(920), SITE(10401), t16216, uint32_t(2)); }); }), ({ const Value t16217 = b_13222; ({ const Value t16218[] = {TX(908), Value(3.4)}; invoke(t16217, NM(920), SITE(10402), t16218, uint32_t(2)); }); })}; invoke(t16213, NM(270), SITE(10403), t16214, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t16219 = a2_13221; ({ const Value t16220[] = {TX(919), Value(1.6), made(SHAPE(104), {TX(693)})}; invoke(t16219, NM(920), SITE(10404), t16220, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16221[] = {S37_13220, a2_13221, b_13222, ({ const Value t16222 = S37_13220; ({ const Value t16223[] = {Value(8.0), Value(14.0)}; invoke(t16222, NM(115), SITE(10405), t16223, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t16221, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16224 = S37_13220; ({ const Value t16225[] = {({ const Value t16226 = a2_13221; ({ const Value t16227[] = {TX(908), Value(3.4)}; invoke(t16226, NM(920), SITE(10406), t16227, uint32_t(2)); }); }), ({ const Value t16228 = b_13222; ({ const Value t16229[] = {TX(908), Value(3.4)}; invoke(t16228, NM(920), SITE(10407), t16229, uint32_t(2)); }); })}; invoke(t16224, NM(270), SITE(10408), t16225, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16230 = S37_13220; ({ const Value t16231[] = {({ const Value t16232 = a2_13221; ({ const Value t16233[] = {Value((-1.0))}; invoke(t16232, NM(922), SITE(10409), t16233, uint32_t(1)); }); }), ({ const Value t16234 = b_13222; ({ const Value t16235[] = {Value(1.0)}; invoke(t16234, NM(922), SITE(10410), t16235, uint32_t(1)); }); })}; invoke(t16230, NM(270), SITE(10411), t16231, uint32_t(2)); }); })});
co_return undefined;
}
Value w1073(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1073(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33807
Value w1239(const Call& c) { (void)c;     Value a2_13584 = c[0]; 
return ({ const Value t19122 = a2_13584; ({ const Value t19123[] = {TX(180), Value(3.0)}; invoke(t19122, NM(920), SITE(12384), t19123, uint32_t(2)); }); });
}
// function 33964
static Sleeper g1252(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_13619 = c.fn->held_()[0]; const Value q2_13622 = c.fn->held_()[1]; const Value i_13623 = c.fn->held_()[2]; const Value S37_13616 = c.fn->held_()[3]; const Value T4_13618 = c.fn->held_()[4];  
bool flies_13624 = (equal(k_13619, TX(997)) || equal(k_13619, TX(563))); Value X_13625 = get(q2_13622, NM(7), SITE(12485));
if (flies_13624) {
{
(void)({ const Value t19324 = add(add(X_13625, Value(11.0)), i_13623); set(q2_13622, NM(7), t19324, SITE(12486)); t19324; });
(void)({ const double t19325 = 5.0; set(q2_13622, NM(632), Value(t19325), SITE(12487)); t19325; });
(void)({ const double t19326 = (-1.0); set(q2_13622, NM(114), Value(t19326), SITE(12488)); t19326; });
(void)(co_await Each{({ const Value t19327 = q2_13622; ({ const Value t19328[] = {X_13625, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t19327, NM(938), SITE(12489), t19328, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19330 = ({ Value t19329 = add(element(get(S37_13616, NM(322), SITE(12490)), 1.0), Value(1.0)); add(t19329, Value((num(i_13623) * 0.7))); }); set(q2_13622, NM(7), t19330, SITE(12491)); t19330; });
(void)(co_await Each{({ const Value t19331 = q2_13622; ({ const Value t19332[] = {X_13625, get(q2_13622, NM(108), SITE(12492)), made(SHAPE(181), {Value(1.0)})}; invoke(t19331, NM(916), SITE(12493), t19332, uint32_t(3)); }); })});
}
}
{ double n3_13626 = 0.0;
for (; (n3_13626 < 5.0); (n3_13626 = (n3_13626 + 1.0))) {
{
(void)(co_await Each{({ const Value t19334 = q2_13622; ({ const Value t19335[] = {({ Value t19338 = add(get(T4_13618, NM(7), SITE(12494)), Value(1.4)); add(t19338, ({ const Value t19336 = S37_13616; ({ const Value t19337[] = {Value(0.0), Value(1.4)}; invoke(t19336, NM(115), SITE(12495), t19337, uint32_t(2)); }); })); }), Value(({ double t19339 = (G.TZ_1082 - 0.5); (t19339 + (num(i_13623) * 0.14)); })), made(SHAPE(181), {Value(0.6)})}; invoke(t19334, NM(916), SITE(12496), t19335, uint32_t(3)); }); })});
(void)({ const double t19340 = 1.0; set(q2_13622, NM(758), Value(t19340), SITE(12497)); t19340; });
(void)(co_await Each{({ const Value t19341 = S37_13616; ({ const Value t19342[] = {({ const Value t19343 = S37_13616; ({ const Value t19344[] = {Value(1.0), Value(2.5)}; invoke(t19343, NM(115), SITE(12498), t19344, uint32_t(2)); }); })}; invoke(t19341, NM(854), SITE(12499), t19342, uint32_t(1)); }); })});
(void)({ const double t19345 = 0.0; set(q2_13622, NM(758), Value(t19345), SITE(12500)); t19345; });
}
} }
if (flies_13624) {
{
(void)(co_await Each{({ const Value t19346 = q2_13622; ({ const Value t19347[] = {add(get(q2_13622, NM(7), SITE(12501)), Value(13.0)), Value(7.0), made(SHAPE(256), {Value(false)})}; invoke(t19346, NM(938), SITE(12502), t19347, uint32_t(3)); }); })});
(void)({ const bool t19348 = true; set(q2_13622, NM(926), Value(t19348), SITE(12503)); t19348; });
}
} else {
(void)(co_await Each{({ const Value t19349 = q2_13622; ({ const Value t19350[] = {Value(1.0), made(SHAPE(181), {Value(1.6)})}; invoke(t19349, NM(922), SITE(12504), t19350, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34646
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13869 = c[0]; 
Value o_13870 = ({ const Value t20788 = S37_13869; ({ const Value t20789[] = {({ const Value t20790 = S37_13869; ({ const Value t20791[] = {TX(671), TX(721), TX(886)}; invoke(t20790, NM(917), SITE(13441), t20791, uint32_t(3)); }); }), TX(12)}; invoke(t20788, NM(918), SITE(13442), t20789, uint32_t(2)); }); }); Value c2_13871 = ({ const Value t20792 = S37_13869; ({ const Value t20793[] = {TX(910), o_13870}; invoke(t20792, NM(919), SITE(13443), t20793, uint32_t(2)); }); });
(void)({ const Value t20794 = ({ 0.0; undefined; }); set(o_13870, NM(57), t20794, SITE(13444)); t20794; });
(void)(co_await Each{({ const Value t20795 = o_13870; ({ const Value t20796[] = {get(S37_13869, NM(7), SITE(13445)), get(S37_13869, NM(108), SITE(13446)), G.slow2_1119}; invoke(t20795, NM(916), SITE(13447), t20796, uint32_t(3)); }); })});
(void)({ const bool t20797 = true; set(c2_13871, NM(921), Value(t20797), SITE(13448)); t20797; });
(void)({ const Value t20798 = TX(1270); set(c2_13871, NM(944), t20798, SITE(13449)); t20798; });
(void)(co_await Each{({ const Value t20799 = o_13870; ({ const Value t20800[] = {TX(60), Value(4.0)}; invoke(t20799, NM(920), SITE(13450), t20800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20801 = o_13870; ({ const Value t20802[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20801, NM(920), SITE(13451), t20802, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20803 = o_13870; ({ const Value t20804[] = {TX(762), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20803, NM(920), SITE(13452), t20804, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20805 = o_13870; ({ const Value t20806[] = {TX(59), ({ const Value t20807 = S37_13869; ({ const Value t20808[] = {Value(6.0), Value(12.0)}; invoke(t20807, NM(115), SITE(13453), t20808, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20805, NM(920), SITE(13454), t20806, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20809 = o_13870; ({ const Value t20810[] = {TX(789), Value(2.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t20809, NM(920), SITE(13455), t20810, uint32_t(3)); }); })});
(void)({ const Value t20811 = TX(910); set(c2_13871, NM(944), t20811, SITE(13456)); t20811; });
(void)({ const bool t20812 = false; set(c2_13871, NM(921), Value(t20812), SITE(13457)); t20812; });
(void)(co_await Each{({ const Value t20813 = o_13870; ({ const Value t20814[] = {Value(1.0), G.slow2_1119}; invoke(t20813, NM(922), SITE(13458), t20814, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36680
Value w1447(const Call& c) { (void)c;   const Value S37_14223 = c.fn->held_()[0];  Value a2_14227 = c[0]; Value i_14228 = c[1]; 
return ({ const Value t23056 = a2_14227; ({ const Value t23057[] = {Value(({ double t23058 = (num(get(S37_14223, NM(7), SITE(14902))) - 2.0); (t23058 + (num(i_14228) * 1.1)); })), get(S37_14223, NM(108), SITE(14903))}; invoke(t23056, NM(916), SITE(14904), t23057, uint32_t(2)); }); });
}
// function 36727
Value w1461(const Call& c) { (void)c;     Value a2_14248 = c[0]; 
return ({ const Value t23161 = a2_14248; ({ const Value t23162[] = {Value(0.0)}; invoke(t23161, NM(922), SITE(14969), t23162, uint32_t(1)); }); });
}
// at14 36841
Value f1473(Value q2_14309, Value X_14304, Box* x_14280, Box* z_14281, Value Z6_14305) { Globals& G = *now_; 
return (less(({ const Value t23253[] = {Value((num(X_14304) - num(x_14280->v)))}; call(G.abs6_1142, undefined, t23253, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t23247[] = {z_14281->v, Z6_14305}; call(G.max7_1144, undefined, t23247, uint32_t(2)); }) : ({ Value t23252 = z_14281->v; add(t23252, Value(({ double t23251 = (num(Z6_14305) - num(z_14281->v)); (t23251 * num(({ const Value t23248[] = {Value(1.0), ({ const Value t23249[] = {Value(0.0), Value(({ double t23250 = (num(q2_14309) - num(x_14280->v)); (t23250 / (num(X_14304) - num(x_14280->v))); }))}; call(G.max7_1144, undefined, t23249, uint32_t(2)); })}; call(G.min7_1143, undefined, t23248, uint32_t(2)); }))); }))); }));
}
// function 39534
Value w1513(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14494 = c.fn->held_()[0]; const Value C5_14497 = c.fn->held_()[1]; const Value c2_14488 = c.fn->held_()[2]; const Value o_14493 = c.fn->held_()[3]; const bool big3_14499 = truthy(c.fn->held_()[4]); const Value name_14489 = c.fn->held_()[5];   
if (truthy(get(q2_14494, NM(996), SITE(15692)))) {
{
(void)({ const Value t23960 = get(C5_14497, NM(181), SITE(15693)); set(c2_14488, NM(25), t23960, SITE(15694)); t23960; });
(void)({ const Value t23961 = c2_14488; ({ const Value t23962[] = {get(q2_14494, NM(96), SITE(15695))}; invoke(t23961, NM(161), SITE(15696), t23962, uint32_t(1)); }); });
}
}
(void)f1510(TX(572), q2_14494, big3_14499, name_14489, c2_14488, C5_14497);
if (truthy(get(o_14493, NM(658), SITE(15697)))) {
{
(void)({ const Value t23963 = c2_14488; invoke(t23963, NM(31), SITE(15698), nullptr, uint32_t(0)); });
(void)({ const Value t23964 = c2_14488; ({ const Value t23965[] = {get(q2_14494, NM(96), SITE(15699))}; invoke(t23964, NM(290), SITE(15700), t23965, uint32_t(1)); }); });
(void)({ const Value t23966 = get(C5_14497, NM(183), SITE(15701)); set(c2_14488, NM(25), t23966, SITE(15702)); t23966; });
(void)({ const Value t23967 = c2_14488; ({ const Value t23968[] = {({ Value t23970 = G.PATCH_1205; element(t23970, ({ Value t23969 = get(o_14493, NM(658), SITE(15703)); Jmod(num(t23969), num(lengthOf(G.PATCH_1205, SITE(15704)))); })); })}; invoke(t23967, NM(161), SITE(15705), t23968, uint32_t(1)); }); });
(void)({ const Value t23971 = c2_14488; invoke(t23971, NM(38), SITE(15706), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23972 = get(q2_14494, NM(1011), SITE(15707)); !truthy(t23972) ? t23972 : Value(big3_14499); }))) {
{
(void)({ const Value t23973 = get(C5_14497, NM(217), SITE(15708)); set(c2_14488, NM(158), t23973, SITE(15709)); t23973; });
(void)({ const double t23974 = 0.06; set(c2_14488, NM(162), Value(t23974), SITE(15710)); t23974; });
(void)({ const Value t23975 = c2_14488; ({ const Value t23976[] = {get(q2_14494, NM(1011), SITE(15711))}; invoke(t23975, NM(163), SITE(15712), t23976, uint32_t(1)); }); });
}
}
return undefined;
}
// function 40783
Value w1529(const Call& c) { (void)c;   const double x02_14699 = num(c.fn->held_()[0]); const double s2_14698 = num(c.fn->held_()[1]); const Value high4_14700 = c.fn->held_()[2];  const Value t24352 = listOf(c[0]); Value x_14715 = element(t24352, 0.0); Value y_14716 = element(t24352, 1.0); 
return listed({Value(((num(x_14715) - x02_14699) * s2_14698)), Value(((num(high4_14700) - num(y_14716)) * s2_14698))});
}
// wall4 41619
Value f1554(double dx_15035, double dy_15036, Value f3_15037, double v_15038, Value c2_15010, Value A3_15012, Value q2_15011) { if (missing(v_15038)) v_15038 = 1.0; 
(void)({ const Value t24927 = c2_15010; invoke(t24927, NM(31), SITE(16330), nullptr, uint32_t(0)); });
(void)({ const double t24928 = (num(A3_15012) * v_15038); set(c2_15010, NM(45), Value(t24928), SITE(16331)); t24928; });
(void)({ const Value t24929 = c2_15010; ({ const Value t24930[] = {Value(dx_15035), Value(dy_15036)}; invoke(t24929, NM(180), SITE(16332), t24930, uint32_t(2)); }); });
(void)({ const Value t24931 = f3_15037; set(c2_15010, NM(25), t24931, SITE(16333)); t24931; });
(void)({ const Value t24932 = c2_15010; ({ const Value t24933[] = {get(q2_15011, NM(112), SITE(16334)), TX(207)}; invoke(t24932, NM(161), SITE(16335), t24933, uint32_t(2)); }); });
(void)({ const Value t24934 = c2_15010; invoke(t24934, NM(38), SITE(16336), nullptr, uint32_t(0)); });
return undefined;
}
// put6 41774
Value f1567(double dy_15130, double w_15131, Value col_15132, double a2_15133, Value A3_15119, Value c2_15117, Value tone3_15120, Value l_15123, Value n3_15125) { if (missing(a2_15133)) a2_15133 = 1.0; 
(void)({ const double t25127 = (num(A3_15119) * a2_15133); set(c2_15117, NM(45), Value(t25127), SITE(16467)); t25127; });
(void)({ const Value t25129 = ({ const Value t25128[] = {col_15132}; call(tone3_15120, undefined, t25128, uint32_t(1)); }); set(c2_15117, NM(158), t25129, SITE(16468)); t25129; });
(void)({ const double t25130 = w_15131; set(c2_15117, NM(162), Value(t25130), SITE(16469)); t25130; });
(void)f1566(dy_15130, c2_15117, l_15123, n3_15125);
(void)({ const Value t25131 = c2_15117; invoke(t25131, NM(163), SITE(16470), nullptr, uint32_t(0)); });
return undefined;
}
// drifts 55887
Value f1996(double n3_19034, Value z_19035, Box* f3_18587, Box* dz_18579, Box* s2_18589, Box* carX_18597, Value box10_18567, Box* right_18601, Box* c2_18566, Value world_18568, Box* PY_18603, Box* land_18584, Box* PX_18602, Box* L3_18623, Box* white2_18617, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
double m3_19036 = (num(f3_18587->v) / num(add(z_19035, dz_18579->v))); Value z2_19037 = element(G.Z3_1693, (n3_19034 + 1.0)); double G16_19038 = 34.0; double a2_19039 = (std::floor(((num(s2_18589->v) - ((num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(21908)))) / m3_19036)) / G16_19038)) - 1.0); double b_19040 = (std::ceil((num(add(s2_18589->v, Value(((num(right_18601->v) - num(carX_18597->v)) / m3_19036)))) / G16_19038)) + 1.0);
(void)({ const Value t33899 = c2_18566->v; invoke(t33899, NM(159), SITE(21909), nullptr, uint32_t(0)); });
{ double i_19041 = a2_19039;
for (; (i_19041 <= b_19040); (i_19041 = (i_19041 + 1.0))) {
{
if (less(({ const Value t33901[] = {get(world_18568, NM(106), SITE(21910)), Value((840.0 + n3_19034)), Value(i_19041)}; call(G.hash_224, undefined, t33901, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_19042 = (num(({ double t33903 = i_19041; add(Value(t33903), ({ const Value t33902[] = {get(world_18568, NM(106), SITE(21911)), Value((841.0 + n3_19034)), Value(i_19041)}; call(G.hash_224, undefined, t33902, uint32_t(3)); })); })) * G16_19038); double u_19043 = (0.15 + (0.7 * num(({ const Value t33904[] = {get(world_18568, NM(106), SITE(21912)), Value((842.0 + n3_19034)), Value(i_19041)}; call(G.hash_224, undefined, t33904, uint32_t(3)); })))); double w2_19044 = (7.0 + (20.0 * num(({ const Value t33905[] = {get(world_18568, NM(106), SITE(21913)), Value((843.0 + n3_19034)), Value(i_19041)}; call(G.hash_224, undefined, t33905, uint32_t(3)); })))); Value x_19046 = f2216(Value(X_19042), ({ const Value t33906[] = {z_19035, z2_19037, Value(u_19043)}; call(G.mix3_221, undefined, t33906, uint32_t(3)); }), carX_18597, s2_18589, f3_18587, dz_18579); Value y_19047 = f1997(X_19042, PY_18603, land_18584, z_19035, z2_19037, u_19043, yh_18599, H0_18596, f3_18587, dz_18579); Value y12_19048 = f1997((X_19042 + w2_19044), PY_18603, land_18584, z_19035, z2_19037, u_19043, yh_18599, H0_18596, f3_18587, dz_18579); double mm_19049 = (num(f3_18587->v) / num(add(({ const Value t33907[] = {z_19035, z2_19037, Value(u_19043)}; call(G.mix3_221, undefined, t33907, uint32_t(3)); }), dz_18579->v)));
if ((less(y12_19048, Value((num(y_19047) - 30.0)), 0) || less(y12_19048, add(y_19047, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t33908 = c2_18566->v; ({ const Value t33909[] = {x_19046, y_19047}; invoke(t33908, NM(166), SITE(21914), t33909, uint32_t(2)); }); });
(void)({ const Value t33910 = c2_18566->v; ({ const Value t33911[] = {add(x_19046, Value(((w2_19044 * 0.4) * mm_19049))), Value(((num(add(y_19047, y12_19048)) / 2.0) - (0.5 * mm_19049))), add(x_19046, Value((w2_19044 * mm_19049))), y12_19048}; invoke(t33910, NM(212), SITE(21915), t33911, uint32_t(4)); }); });
(void)({ const Value t33912 = c2_18566->v; ({ const Value t33913[] = {add(x_19046, Value(((w2_19044 * 0.5) * mm_19049))), Value(((num(add(y_19047, y12_19048)) / 2.0) + (0.45 * mm_19049))), x_19046, y_19047}; invoke(t33912, NM(212), SITE(21916), t33913, uint32_t(4)); }); });
}
} }
(void)({ Value t33917 = c2_18566->v; ({ const Value t33916 = ({ const Value t33914[] = {({ const Value t33915[] = {get(L3_18623->v, NM(78), SITE(21917)), get(L3_18623->v, NM(13), SITE(21918)), Value(0.5)}; call(G.mixc2_1626, undefined, t33915, uint32_t(3)); }), Value(((0.15 * num(get(L3_18623->v, NM(263), SITE(21919)))) * num(white2_18617->v)))}; call(G.css2_1625, undefined, t33914, uint32_t(2)); }); set(t33917, NM(25), t33916, SITE(21920)); t33916; }); });
(void)({ const Value t33918 = c2_18566->v; invoke(t33918, NM(161), SITE(21921), nullptr, uint32_t(0)); });
(void)({ const Value t33919 = c2_18566->v; invoke(t33919, NM(159), SITE(21922), nullptr, uint32_t(0)); });
{ double i_19051 = double(i32(a2_19039) >> (u32(2.0) & 31));
for (; (i_19051 <= double(i32(b_19040) >> (u32(2.0) & 31))); (i_19051 = (i_19051 + 1.0))) {
if (less(({ const Value t33921[] = {get(world_18568, NM(106), SITE(21923)), Value((845.0 + n3_19034)), Value(i_19051)}; call(G.hash_224, undefined, t33921, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_19052 = ((i_19051 * G16_19038) * 4.0); double up6_19053 = ((1.5 * num(({ const Value t33922[] = {get(world_18568, NM(106), SITE(21924)), Value((846.0 + n3_19034)), Value(i_19051)}; call(G.hash_224, undefined, t33922, uint32_t(3)); }))) - 0.75);
{ double q2_19054 = 0.0;
for (; (q2_19054 < 22.0); (q2_19054 = (q2_19054 + 1.0))) {
{
double X13_19055 = (X_19052 + (q2_19054 * 1.5)); Value k2_19056 = ({ const Value t33924[] = {Value(({ double t33925 = (0.5 + (up6_19053 * ((q2_19054 / 22.0) - 0.5))); (t33925 + (0.06 * std::sin((q2_19054 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_220, undefined, t33924, uint32_t(3)); }); Value x_19057 = f2216(Value(X13_19055), ({ const Value t33926[] = {z_19035, z2_19037, k2_19056}; call(G.mix3_221, undefined, t33926, uint32_t(3)); }), carX_18597, s2_18589, f3_18587, dz_18579);
if ((less(x_19057, get(box10_18567, NM(7), SITE(21925)), 0) || less(x_19057, right_18601->v, 1))) {
continue;
}
Value y_19058 = ({ const Value t33927[] = {Value(f2217(({ const Value t33928 = land_18584->v; ({ const Value t33929[] = {Value(X13_19055), z_19035}; invoke(t33928, NM(53), SITE(21926), t33929, uint32_t(2)); }); }), z_19035, yh_18599, H0_18596, f3_18587, dz_18579)), Value(f2217(({ const Value t33930 = land_18584->v; ({ const Value t33931[] = {Value(X13_19055), z2_19037}; invoke(t33930, NM(53), SITE(21927), t33931, uint32_t(2)); }); }), z2_19037, yh_18599, H0_18596, f3_18587, dz_18579)), k2_19056}; call(G.mix3_221, undefined, t33927, uint32_t(3)); });
(void)({ const Value t33932 = c2_18566->v; ({ const Value t33933[] = {x_19057, add(y_19058, Value(double(i32(q2_19054) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t33932, NM(214), SITE(21928), t33933, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t33937 = c2_18566->v; ({ const Value t33936 = ({ const Value t33934[] = {({ const Value t33935[] = {get(L3_18623->v, NM(78), SITE(21929)), get(L3_18623->v, NM(13), SITE(21930)), Value(0.4)}; call(G.mixc2_1626, undefined, t33935, uint32_t(3)); }), Value(((0.35 * num(get(L3_18623->v, NM(263), SITE(21931)))) * num(white2_18617->v)))}; call(G.css2_1625, undefined, t33934, uint32_t(2)); }); set(t33937, NM(25), t33936, SITE(21932)); t33936; }); });
(void)({ const Value t33938 = c2_18566->v; invoke(t33938, NM(161), SITE(21933), nullptr, uint32_t(0)); });
return undefined;
}
// function 56458
Value w2040(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19385 = c.fn->held_()[0]; Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19386 = c.fn->held_()[2]; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_19333 = num(c.fn->held_()[4]);  Value i_19409 = c[0]; 
if (truthy(get(element(l_19385, i_19409), NM(618), SITE(22490)))) {
{
if (truthy(WX_18624->v)) {
(void)(G.BEND_1738 = ({ const Value t34935 = WX_18624->v; ({ const Value t34936[] = {element(l_19385, add(i_19409, Value(1.0))), element(l_19385, add(i_19409, Value(4.0))), name_19386}; invoke(t34935, NM(438), SITE(22491), t34936, uint32_t(3)); }); }));
}
for (Walk t34937(get(element(l_19385, i_19409), NM(618), SITE(22492))); t34937.next();) { Value q2_19410 = t34937.now();
(void)({ const Value t34938[] = {c2_18566->v, q2_19410, element(l_19385, add(i_19409, Value(1.0))), element(l_19385, add(i_19409, Value(2.0))), element(l_19385, add(i_19409, Value(3.0))), Value((1.0 + (blur3_19333 / ((num(element(l_19385, add(i_19409, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1739, undefined, t34938, uint32_t(6)); });
}
}
}
return undefined;
}
// folk3 57376
Value f2097(Value X_19853, Value z_19854, Value o_19855, Box* note2_18670, Box* c2_18566, Box* PX_18602, Value box10_18567, Box* right_18601, Box* WX_18624, Box* f3_18587, Box* dz_18579, Box* PY_18603, Value world_18568, Box* land_18584, Box* tone3_18665, Box* L3_18623, Box* line8_18661, Box* airy2_18663, Box* time_18581, Box* carX_18597, Box* s2_18589, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* v_18576, Box* vel_18575, Box* k_18586, Box* H0_18596, Box* yh_18599, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* pale2_18660, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; 
if (truthy(note2_18670->v)) {
return ({ ({ const Value t36244 = note2_18670->v; ({ const Value t36245[] = {listed({TX(1816), X_19853, z_19854, o_19855, get(c2_18566->v, NM(45), SITE(23237))})}; invoke(t36244, NM(2), SITE(23238), t36245, uint32_t(1)); }); }); undefined; });
}
Value x_19856 = f2216(X_19853, z_19854, carX_18597, s2_18589, f3_18587, dz_18579);
if ((less(x_19856, Value((num(get(box10_18567, NM(7), SITE(23239))) - 25.0)), 0) || less(x_19856, add(right_18601->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t36248 = WX_18624->v; !truthy(t36248) ? t36248 : Value(!truthy((o_19855 = ({ const Value t36246 = WX_18624->v; ({ const Value t36247[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), X_19853, o_19855}; invoke(t36246, NM(1440), SITE(23240), t36247, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_19857 = ({ double t36249 = (num(f3_18587->v) / num(add(z_19854, dz_18579->v))); (t36249 * num(get(G.FINE_861, NM(235), SITE(23241)))); }); double y_19858 = ({ double t36254 = f2217((less(z_19854, Value(52.0), 0) ? ({ const Value t36250 = world_18568; ({ const Value t36251[] = {X_19853}; invoke(t36250, NM(40), SITE(23242), t36251, uint32_t(1)); }); }) : ({ const Value t36252 = land_18584->v; ({ const Value t36253[] = {X_19853, z_19854}; invoke(t36252, NM(53), SITE(23243), t36253, uint32_t(2)); }); })), z_19854, yh_18599, H0_18596, f3_18587, dz_18579); (t36254 + (less(z_19854, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L3_18623->v, NM(262), SITE(23244)), Value(0.05), 1)) {
{
(void)({ Value t36257 = c2_18566->v; ({ const Value t36256 = ({ const Value t36255[] = {G.BLACK7_1702, Value((0.28 * num(get(L3_18623->v, NM(262), SITE(23245)))))}; call(G.css2_1625, undefined, t36255, uint32_t(2)); }); set(t36257, NM(25), t36256, SITE(23246)); t36256; }); });
(void)({ const Value t36258 = c2_18566->v; invoke(t36258, NM(159), SITE(23247), nullptr, uint32_t(0)); });
(void)({ const Value t36259 = c2_18566->v; ({ const Value t36260[] = {x_19856, Value(y_19858), Value((0.35 * m3_19857)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t36259, NM(160), SITE(23248), t36260, uint32_t(7)); }); });
(void)({ const Value t36261 = c2_18566->v; invoke(t36261, NM(161), SITE(23249), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36262 = get(o_19855, NM(538), SITE(23250)); !truthy(t36262) ? t36262 : Value((m3_19857 > 3.0)); }))) {
{
Value T5_19861 = ({ const Value t36264 = ({ Value t36263 = G.SEAT3_1731; element(t36263, get(o_19855, NM(538), SITE(23251))); }); truthy(t36264) ? t36264 : get(G.SEAT3_1731, NM(742), SITE(23252)); }); Value k2_19862 = ({ const Value t36265 = get(o_19855, NM(135), SITE(23253)); truthy(t36265) ? t36265 : Value(1.0); });
(void)({ Value t36271 = c2_18566->v; ({ const Value t36270 = ({ const Value t36266[] = {({ const Value t36267[] = {f2236(z_19854, ({ const Value t36268 = L3_18623->v; ({ const Value t36269[] = {element(T5_19861, 0.0)}; invoke(t36268, NM(267), SITE(23254), t36269, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(23255)), Value((0.3 * num(get(L3_18623->v, NM(203), SITE(23256)))))}; call(G.mixc2_1626, undefined, t36267, uint32_t(3)); })}; call(G.css2_1625, undefined, t36266, uint32_t(1)); }); set(t36271, NM(25), t36270, SITE(23257)); t36270; }); });
(void)({ Value t36274 = c2_18566->v; ({ const Value t36273 = ({ const Value t36272[] = {line8_18661->v, Value((0.6 * (1.0 - f2234(z_19854, st4_18569, here3_18594))))}; call(G.css2_1625, undefined, t36272, uint32_t(2)); }); set(t36274, NM(158), t36273, SITE(23258)); t36273; }); });
(void)({ const double t36275 = 0.8; set(c2_18566->v, NM(162), Value(t36275), SITE(23259)); t36275; });
(void)({ const Value t36276 = c2_18566->v; invoke(t36276, NM(159), SITE(23260), nullptr, uint32_t(0)); });
(void)({ const Value t36277 = c2_18566->v; ({ const Value t36278[] = {Value((num(x_19856) - ((num(element(T5_19861, 1.0)) * num(k2_19862)) * m3_19857))), Value((y_19858 - ((0.41 * num(k2_19862)) * m3_19857))), Value((((num(element(T5_19861, 1.0)) * 2.0) * num(k2_19862)) * m3_19857)), Value(((0.41 * num(k2_19862)) * m3_19857))}; invoke(t36277, NM(214), SITE(23261), t36278, uint32_t(4)); }); });
(void)({ const Value t36279 = c2_18566->v; invoke(t36279, NM(161), SITE(23262), nullptr, uint32_t(0)); });
(void)({ const Value t36280 = c2_18566->v; invoke(t36280, NM(163), SITE(23263), nullptr, uint32_t(0)); });
if (truthy(element(T5_19861, 2.0))) {
{
(void)({ const Value t36281 = c2_18566->v; invoke(t36281, NM(159), SITE(23264), nullptr, uint32_t(0)); });
(void)({ const Value t36282 = c2_18566->v; ({ const Value t36283[] = {Value((num(x_19856) - ((num(element(T5_19861, 1.0)) * num(k2_19862)) * m3_19857))), Value((y_19858 - ((0.2 * num(k2_19862)) * m3_19857)))}; invoke(t36282, NM(166), SITE(23265), t36283, uint32_t(2)); }); });
(void)({ const Value t36284 = c2_18566->v; ({ const Value t36285[] = {add(x_19856, Value(((num(element(T5_19861, 1.0)) * num(k2_19862)) * m3_19857))), Value((y_19858 - ((0.2 * num(k2_19862)) * m3_19857)))}; invoke(t36284, NM(165), SITE(23266), t36285, uint32_t(2)); }); });
(void)({ const Value t36286 = c2_18566->v; invoke(t36286, NM(163), SITE(23267), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36294 = c2_18566->v; f740(t36294, x_19856, Value(y_19858), Value(m3_19857), ({ Obj* t36287 = object(10); copyInto(t36287, o_19855); t36287->put(NM(844), ({ const Value t36288[] = {o_19855}; call(G.own2_963, undefined, t36288, uint32_t(1)); })); t36287->put(NM(123), time_18581->v); t36287->put(NM(130), f2098(({ const Value t36289 = get(o_19855, NM(130), SITE(23268)); truthy(t36289) ? t36289 : element(G.SHIRTS_1747, 0.0); }), tone3_18665, z_19854, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); t36287->put(NM(131), f2098(({ const Value t36290 = get(o_19855, NM(131), SITE(23269)); truthy(t36290) ? t36290 : element(G.TROUSERS_1748, 0.0); }), tone3_18665, z_19854, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); t36287->put(NM(132), f2098(get(o_19855, NM(132), SITE(23270)), tone3_18665, z_19854, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); t36287->put(NM(144), f2098(get(o_19855, NM(144), SITE(23271)), tone3_18665, z_19854, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); t36287->put(NM(133), f2098(({ const Value t36291 = get(o_19855, NM(133), SITE(23272)); truthy(t36291) ? t36291 : TX(303); }), tone3_18665, z_19854, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); t36287->put(NM(147), f2098(({ const Value t36292 = get(o_19855, NM(147), SITE(23273)); truthy(t36292) ? t36292 : TX(964); }), tone3_18665, z_19854, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); t36287->put(NM(48), ({ const Value t36293[] = {line8_18661->v, Value((0.7 * (1.0 - f2234(z_19854, st4_18569, here3_18594))))}; call(G.css2_1625, undefined, t36293, uint32_t(2)); })); Value{t36287}; })); });
(void)({ Value t36296; t36296 = ({ const Value t36297 = WX_18624->v; if (t36297.none()) goto L36295; ({ const Value t36298[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), x_19856, Value(y_19858), Value(m3_19857), o_19855}; invoke(t36297, NM(1441), SITE(23274), t36298, uint32_t(5)); }); }); L36295: t36296; });
return undefined;
}
Value w2097(const Call& c) { (void)c; Box* note2_18670 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_18567 = c.fn->held_()[3]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_18568 = c.fn->held_()[9]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st4_18569 = c.fn->held_()[18]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2097(c[0], c[1], c[2], note2_18670, c2_18566, PX_18602, box10_18567, right_18601, WX_18624, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, line8_18661, airy2_18663, time_18581, carX_18597, s2_18589, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)); }
// function 58465
Value w2179(const Call& c) { (void)c;   Box* o_20401 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20402 = c.fn->held_()[1]; const Value H6_20403 = c.fn->held_()[2]; const Value beam2_20404 = c.fn->held_()[3]; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18568 = c.fn->held_()[6]; Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18573 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_18631 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18569 = c.fn->held_()[25]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_18567 = c.fn->held_()[32]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2180(o_20401->v, z_20402, H6_20403, beam2_20404, f3_18587, dz_18579, world_18568, tone3_18665, L3_18623, airy2_18663, pale2_18660, time_18581, c2_18566, PX_18602, PY_18603, mo_18573, need3_18631, carX_18597, s2_18589, yh_18599, H0_18596, facing_18610, sunX_18608, w_18571, near13_18708, st4_18569, keep4_18676, big3_18669, turn5_18583, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, land_18584, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672);
}
// function 55063
Value w2251(const Call& c) { (void)c;   const Value st4_18569 = c.fn->held_()[0]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18567 = c.fn->held_()[9]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18568 = c.fn->held_()[11]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_20775 = c.fn->held_()[79]; const Value mk_20776 = c.fn->held_()[80];  Value K_20779 = c[0]; 
return f2250(({ const Value t38596 = K_20779; truthy(t38596) ? t38596 : f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); }), paint4_20775, mk_20776);
}
// inCut 55517
bool f2269(double X_20882, Value cuts2_18716) { 
for (Walk t38776(cuts2_18716); t38776.next();) { Value q2_20883 = t38776.now();
if (((X_20882 > (num(get(q2_20883, NM(95), SITE(24729))) - 4.0)) && less(Value(X_20882), add(get(q2_20883, NM(96), SITE(24730)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 60791
Value w2382(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21469 = c.fn->held_()[0];  Value t_21482 = c[0]; 
return ({ const Value t39760[] = {world_21469, Value((num(({ Value t39761 = get(t_21482, NM(77), SITE(25466)); add(t39761, get(t_21482, NM(75), SITE(25467))); })) / 2.0))}; call(G.lookOf4_1828, undefined, t39760, uint32_t(2)); });
}
// full 60801
Value f2384(double X_21498, Value items_21470) { 
return ({ const Value t39762 = items_21470; ({ const Value t39763[] = {Value(function(w2385, "", 1, {Value(X_21498)}, 2))}; invoke(t39762, NM(55), SITE(25468), t39763, uint32_t(1)); }); });
}
// function 62301
Value w2402(const Call& c) { (void)c;   const Value x_21550 = c.fn->held_()[0]; const double w_21552 = num(c.fn->held_()[1]); const Value y_21551 = c.fn->held_()[2]; const double h4_21553 = num(c.fn->held_()[3]); const Value o_21554 = c.fn->held_()[4];  const Value t39985 = listOf(c[0]); Value a2_21584 = element(t39985, 0.0); Value b_21585 = element(t39985, 1.0); Value i_21586 = c[1]; 
return listed({add(x_21550, Value(((num(f2401(a2_21584, i_21586, o_21554)) * w_21552) * 0.5))), Value((num(y_21551) - ({ double t39986 = (num(f2401(b_21585, add(i_21586, Value(40.0)), o_21554)) * h4_21553); (t39986 * (truthy(b_21585) ? 1.0 : 0.0)); })))});
}
// function 63953
Value w2454(const Call& c) { Globals& G = *now_; (void)c;   const Value w_21969 = c.fn->held_()[0]; const double bare6_21966 = num(c.fn->held_()[1]);  Value v_21970 = c[0]; Value i_21971 = c[1]; 
return ({ const Value t40769[] = {v_21970, element(w_21969, i_21971), Value(bare6_21966)}; call(G.mix3_221, undefined, t40769, uint32_t(3)); });
}
// flush2 65425
Value f2551(Value l_22656, Value c2_22643, Value css12_22644, Value mixc16_22645, Value col_22655, Value L3_22646, Value K_22642, double m3_22650, Value sd_22648) { Globals& G = *now_; 
if (less(lengthOf(l_22656, SITE(26886)), Value(3.0), 0)) {
{
(void)({ const double t42121 = 0.0; set(l_22656, NM(54), Value(t42121), SITE(26887)); t42121; });
return undefined;
}
}
(void)({ const Value t42122 = c2_22643; invoke(t42122, NM(159), SITE(26888), nullptr, uint32_t(0)); });
for (Walk t42123(l_22656); t42123.next();) { const Value t42124 = listOf(t42123.now()); Value x_22658 = element(t42124, 0.0); Value y_22659 = element(t42124, 1.0); Value h4_22660 = element(t42124, 2.0);
(void)({ const Value t42125 = c2_22643; ({ const Value t42126[] = {x_22658, Value((num(y_22659) - num(h4_22660)))}; invoke(t42125, NM(165), SITE(26889), t42126, uint32_t(2)); }); });
}
{ double i_22661 = (num(lengthOf(l_22656, SITE(26890))) - 1.0);
for (; (i_22661 >= 0.0); (i_22661 = (i_22661 - 1.0))) {
(void)({ const Value t42128 = c2_22643; ({ const Value t42129[] = {element(element(l_22656, i_22661), 0.0), add(element(element(l_22656, i_22661), 1.0), Value(1.0))}; invoke(t42128, NM(165), SITE(26891), t42129, uint32_t(2)); }); });
} }
(void)({ const Value t42130 = c2_22643; invoke(t42130, NM(164), SITE(26892), nullptr, uint32_t(0)); });
(void)({ const Value t42133 = ({ const Value t42131[] = {({ const Value t42132[] = {col_22655, get(L3_22646, NM(78), SITE(26893)), Value((0.3 * num(get(L3_22646, NM(203), SITE(26894)))))}; call(mixc16_22645, undefined, t42132, uint32_t(3)); })}; call(css12_22644, undefined, t42131, uint32_t(1)); }); set(c2_22643, NM(25), t42133, SITE(26895)); t42133; });
(void)({ const Value t42134 = c2_22643; invoke(t42134, NM(161), SITE(26896), nullptr, uint32_t(0)); });
(void)({ const Value t42137 = ({ const Value t42135[] = {({ const Value t42136[] = {col_22655, G.BLACK2_393, Value(0.45)}; call(mixc16_22645, undefined, t42136, uint32_t(3)); }), Value(0.75)}; call(css12_22644, undefined, t42135, uint32_t(2)); }); set(c2_22643, NM(158), t42137, SITE(26897)); t42137; });
(void)({ const double t42138 = 1.0; set(c2_22643, NM(162), Value(t42138), SITE(26898)); t42138; });
(void)({ const Value t42139 = c2_22643; invoke(t42139, NM(163), SITE(26899), nullptr, uint32_t(0)); });
if (less(get(K_22642, NM(370), SITE(26900)), Value(1.2), 0)) {
{
(void)({ const Value t42140 = c2_22643; invoke(t42140, NM(159), SITE(26901), nullptr, uint32_t(0)); });
for (Walk t42141(l_22656); t42141.next();) { const Value t42142 = listOf(t42141.now()); Value x_22662 = element(t42142, 0.0); Value y_22663 = element(t42142, 1.0); Value h4_22664 = element(t42142, 2.0); Value j_22665 = element(t42142, 3.0);
{
double w_22666 = (1.6 * m3_22650);
(void)({ const Value t42143 = c2_22643; ({ const Value t42144[] = {x_22662, Value((num(y_22663) - (num(h4_22664) * 0.52)))}; invoke(t42143, NM(166), SITE(26902), t42144, uint32_t(2)); }); });
(void)({ const Value t42145 = c2_22643; ({ const Value t42146[] = {add(x_22662, Value(w_22666)), Value((num(y_22663) - (num(h4_22664) * (0.46 + (0.1 * num(({ const Value t42147[] = {sd_22648, Value(1.0), j_22665}; call(G.hash_224, undefined, t42147, uint32_t(3)); })))))))}; invoke(t42145, NM(165), SITE(26903), t42146, uint32_t(2)); }); });
(void)({ const Value t42148 = c2_22643; ({ const Value t42149[] = {add(x_22662, Value((w_22666 * (0.2 + (0.5 * num(({ const Value t42150[] = {sd_22648, Value(2.0), j_22665}; call(G.hash_224, undefined, t42150, uint32_t(3)); }))))))), Value((num(y_22663) - num(h4_22664)))}; invoke(t42148, NM(166), SITE(26904), t42149, uint32_t(2)); }); });
(void)({ const Value t42151 = c2_22643; ({ const Value t42152[] = {add(x_22662, Value((w_22666 * (0.24 + (0.5 * num(({ const Value t42153[] = {sd_22648, Value(2.0), j_22665}; call(G.hash_224, undefined, t42153, uint32_t(3)); }))))))), Value((num(y_22663) - (num(h4_22664) * 0.5)))}; invoke(t42151, NM(165), SITE(26905), t42152, uint32_t(2)); }); });
(void)({ const Value t42154 = c2_22643; ({ const Value t42155[] = {add(x_22662, Value((w_22666 * (0.1 + (0.7 * num(({ const Value t42156[] = {sd_22648, Value(3.0), j_22665}; call(G.hash_224, undefined, t42156, uint32_t(3)); }))))))), Value((num(y_22663) - (num(h4_22664) * 0.5)))}; invoke(t42154, NM(166), SITE(26906), t42155, uint32_t(2)); }); });
(void)({ const Value t42157 = c2_22643; ({ const Value t42158[] = {add(x_22662, Value((w_22666 * (0.1 + (0.7 * num(({ const Value t42159[] = {sd_22648, Value(3.0), j_22665}; call(G.hash_224, undefined, t42159, uint32_t(3)); }))))))), y_22663}; invoke(t42157, NM(165), SITE(26907), t42158, uint32_t(2)); }); });
}
}
(void)({ const Value t42162 = ({ const Value t42160[] = {({ const Value t42161[] = {col_22655, G.BLACK2_393, Value(0.5)}; call(mixc16_22645, undefined, t42161, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_22642, NM(370), SITE(26908))) / 1.2))))}; call(css12_22644, undefined, t42160, uint32_t(2)); }); set(c2_22643, NM(158), t42162, SITE(26909)); t42162; });
(void)({ const double t42163 = 0.8; set(c2_22643, NM(162), Value(t42163), SITE(26910)); t42163; });
(void)({ const Value t42164 = c2_22643; invoke(t42164, NM(163), SITE(26911), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42165 = c2_22643; invoke(t42165, NM(159), SITE(26912), nullptr, uint32_t(0)); });
for (Walk t42166(l_22656); t42166.next();) { const Value t42167 = listOf(t42166.now()); Value x_22667 = element(t42167, 0.0); Value y_22668 = element(t42167, 1.0); Value h4_22669 = element(t42167, 2.0);
(void)({ const Value t42168 = c2_22643; ({ const Value t42169[] = {x_22667, Value(((num(y_22668) - num(h4_22669)) + 1.2))}; invoke(t42168, NM(165), SITE(26913), t42169, uint32_t(2)); }); });
}
(void)({ const Value t42172 = ({ const Value t42170[] = {({ const Value t42171[] = {col_22655, G.WHITE2_391, Value(0.4)}; call(mixc16_22645, undefined, t42171, uint32_t(3)); }), Value((0.35 * num(get(L3_22646, NM(263), SITE(26914)))))}; call(css12_22644, undefined, t42170, uint32_t(2)); }); set(c2_22643, NM(158), t42172, SITE(26915)); t42172; });
(void)({ const Value t42173 = c2_22643; invoke(t42173, NM(163), SITE(26916), nullptr, uint32_t(0)); });
(void)({ const double t42174 = 0.0; set(l_22656, NM(54), Value(t42174), SITE(26917)); t42174; });
return undefined;
}
// carpet 69212
Value f2570(Value K_22779) { Globals& G = *now_; 
Value v_22780 = get(get(K_22779, NM(171), SITE(27080)), NM(203), SITE(27081));
if (less(v_22780, Value(0.05), 0)) {
return undefined;
}
const Value t42476 = K_22779; needObject(t42476); Value c2_22781 = get(t42476, NM(128), SITE(27082)); double z_22782 = 47.0; double m3_22783 = ({ Value t42477 = get(K_22779, NM(181), SITE(27083)); (num(t42477) / num(add(Value(z_22782), get(K_22779, NM(285), SITE(27084))))); }); Value xl_22784 = ({ const Value t42478 = K_22779; ({ const Value t42479[] = {get(K_22779, NM(77), SITE(27085)), Value(z_22782)}; invoke(t42478, NM(296), SITE(27086), t42479, uint32_t(2)); }); }); double G16_22785 = 19.0; double a2_22786 = (std::floor((({ Value t42480 = get(K_22779, NM(77), SITE(27087)); (num(t42480) - ((num(xl_22784) - num(get(get(K_22779, NM(82), SITE(27088)), NM(7), SITE(27089)))) / m3_22783)); }) / G16_22785)) - 1.0); double b_22787 = (std::ceil((num(({ Value t42481 = get(K_22779, NM(77), SITE(27090)); add(t42481, Value(((num(get(K_22779, NM(300), SITE(27091))) - num(xl_22784)) / m3_22783))); })) / G16_22785)) + 1.0); double wet7_22788 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t42482 = get(get(K_22779, NM(120), SITE(27092)), NM(488), SITE(27093)); truthy(t42482) ? t42482 : Value(0.0); })))));
(void)({ const Value t42483 = c2_22781; invoke(t42483, NM(31), SITE(27094), nullptr, uint32_t(0)); });
(void)({ const Value t42484 = TX(296); set(c2_22781, NM(220), t42484, SITE(27095)); t42484; });
{ double i_22789 = a2_22786;
for (; (i_22789 <= b_22787); (i_22789 = (i_22789 + 1.0))) {
{
double X_22790 = (({ double t42487 = i_22789; (t42487 + (0.5 * num(({ const Value t42486[] = {get(get(K_22779, NM(119), SITE(27096)), NM(106), SITE(27097)), Value(1935.0), Value(i_22789)}; call(G.hash_224, undefined, t42486, uint32_t(3)); })))); }) * G16_22785); Value on13_22791 = ({ const Value t42488 = get(K_22779, NM(119), SITE(27098)); ({ const Value t42489[] = {Value(X_22790), call(G.LIGHTS_2100, undefined, nullptr, uint32_t(0))}; invoke(t42488, NM(302), SITE(27099), t42489, uint32_t(2)); }); });
if (less(on13_22791, Value(0.1), 0)) {
continue;
}
Value x_22792 = ({ const Value t42490 = K_22779; ({ const Value t42491[] = {Value(X_22790), Value(z_22782)}; invoke(t42490, NM(296), SITE(27100), t42491, uint32_t(2)); }); }); Value y_22793 = add(({ const Value t42492 = K_22779; ({ const Value t42493[] = {({ const Value t42494 = get(K_22779, NM(119), SITE(27101)); ({ const Value t42495[] = {Value(X_22790)}; invoke(t42494, NM(40), SITE(27102), t42495, uint32_t(1)); }); }), Value(z_22782)}; invoke(t42492, NM(297), SITE(27103), t42493, uint32_t(2)); }); }), Value(2.0)); double R3_22794 = ((9.0 + (7.0 * num(({ const Value t42496[] = {get(get(K_22779, NM(119), SITE(27104)), NM(106), SITE(27105)), Value(1936.0), Value(i_22789)}; call(G.hash_224, undefined, t42496, uint32_t(3)); })))) * m3_22783); Value q2_22795 = (truthy(double(i32(i_22789) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t42497[] = {K_22779, Value(double(i32(i_22789) & i32(31.0))), Value(24.0)}; call(G.hue2_1973, undefined, t42497, uint32_t(3)); })); Value g_22796 = ({ const Value t42498 = c2_22781; ({ const Value t42499[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_22794)}; invoke(t42498, NM(42), SITE(27106), t42499, uint32_t(6)); }); });
(void)({ const Value t42500 = g_22796; ({ const Value t42501[] = {Value(0.0), ({ const Value t42502 = K_22779; ({ const Value t42503[] = {q2_22795, Value((((0.3 * num(v_22780)) * num(on13_22791)) * wet7_22788))}; invoke(t42502, NM(233), SITE(27107), t42503, uint32_t(2)); }); })}; invoke(t42500, NM(43), SITE(27108), t42501, uint32_t(2)); }); });
(void)({ const Value t42504 = g_22796; ({ const Value t42505[] = {Value(1.0), ({ const Value t42506 = K_22779; ({ const Value t42507[] = {q2_22795, Value(0.0)}; invoke(t42506, NM(233), SITE(27109), t42507, uint32_t(2)); }); })}; invoke(t42504, NM(43), SITE(27110), t42505, uint32_t(2)); }); });
(void)({ const Value t42508 = c2_22781; invoke(t42508, NM(31), SITE(27111), nullptr, uint32_t(0)); });
(void)({ const Value t42509 = c2_22781; ({ const Value t42510[] = {x_22792, y_22793}; invoke(t42509, NM(180), SITE(27112), t42510, uint32_t(2)); }); });
(void)({ const Value t42511 = c2_22781; ({ const Value t42512[] = {Value(1.0), Value(0.17)}; invoke(t42511, NM(155), SITE(27113), t42512, uint32_t(2)); }); });
(void)({ const Value t42513 = g_22796; set(c2_22781, NM(25), t42513, SITE(27114)); t42513; });
(void)({ const Value t42514 = c2_22781; ({ const Value t42515[] = {Value((-R3_22794)), Value((-R3_22794)), Value((2.0 * R3_22794)), Value((2.0 * R3_22794))}; invoke(t42514, NM(44), SITE(27115), t42515, uint32_t(4)); }); });
(void)({ const Value t42516 = c2_22781; invoke(t42516, NM(38), SITE(27116), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42517 = c2_22781; invoke(t42517, NM(38), SITE(27117), nullptr, uint32_t(0)); });
return undefined;
}
// function 70231
Value w2611(const Call& c) { (void)c;   const Value cl_23064 = c.fn->held_()[0];  Value e_23071 = c[0]; 
return ({ const Value t43087[] = {({ const Value t43088 = cl_23064; ({ const Value t43089[] = {e_23071, add(e_23071, Value(2.0))}; invoke(t43088, NM(211), SITE(27483), t43089, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(27482)), undefined, t43087, uint32_t(2)); });
}
// T4 71787
Value f2647(double i_23294, Value T_2_23290) { 
return element(T_2_23290, i_23294);
}
// function 72246
Value w2680(const Call& c) { (void)c;   const double X_23607 = num(c.fn->held_()[0]); const Value o_23593 = c.fn->held_()[1]; const Value G16_23601 = c.fn->held_()[2];  Value q2_23620 = c[0]; 
return Value(((equal(get(q2_23620, NM(56), SITE(28196)), TX(172)) && less(get(q2_23620, NM(108), SITE(28197)), Value(70.0), 0)) && ({ double t44165 = std::fabs((X_23607 - num(get(q2_23620, NM(77), SITE(28198))))); less(Value(t44165), ({ Value t44164 = ({ const Value t44163 = get(o_23593, NM(303), SITE(28199)); !t44163.none() ? t44163 : Value(9.0); }); add(t44164, Value((num(G16_23601) / 2.0))); }), 0); })));
}
// function 72662
Value w2686(const Call& c) { (void)c;     Value v_23653 = c[0]; 
return Value((num(v_23653) * 0.8));
}
// done2 81671
Value f2900(Box* l_25530, Value c2_25511, Value PX_25515, double z1_25523, Value PY_25516, double z0_25524, Value css12_25512, Value mixc16_25513, Value water5_25531, Value L3_25514, Value K_25510, Value world_25517) { 
if (less(lengthOf(l_25530->v, SITE(30497)), Value(2.0), 0)) {
{
(void)(l_25530->v = Value(array()));
return undefined;
}
}
(void)({ const Value t48285 = c2_25511; invoke(t48285, NM(159), SITE(30498), nullptr, uint32_t(0)); });
(void)({ const Value t48286 = l_25530->v; ({ const Value t48287[] = {Value(function(w2901, "", 2, {c2_25511, PX_25515, Value(z1_25523), PY_25516, K_25510, world_25517}, 2))}; invoke(t48286, NM(21), SITE(30499), t48287, uint32_t(1)); }); });
for (Walk t48288(({ const Value t48290 = ({ const Value t48289 = l_25530->v; invoke(t48289, NM(211), SITE(30500), nullptr, uint32_t(0)); }); invoke(t48290, NM(201), SITE(30501), nullptr, uint32_t(0)); })); t48288.next();) { Value X_25539 = t48288.now();
(void)({ const Value t48291 = c2_25511; ({ const Value t48292[] = {({ const Value t48293[] = {X_25539, Value(z0_25524)}; call(PX_25515, undefined, t48293, uint32_t(2)); }), add(({ const Value t48294[] = {f2898(X_25539, K_25510, world_25517), Value(z0_25524)}; call(PY_25516, undefined, t48294, uint32_t(2)); }), Value(1.0))}; invoke(t48291, NM(165), SITE(30502), t48292, uint32_t(2)); }); });
}
(void)({ const Value t48295 = c2_25511; invoke(t48295, NM(164), SITE(30503), nullptr, uint32_t(0)); });
Value y02_25535 = ({ const Value t48296[] = {f2898(element(l_25530->v, 0.0), K_25510, world_25517), Value(z1_25523)}; call(PY_25516, undefined, t48296, uint32_t(2)); }); Value g_25536 = ({ const Value t48297 = c2_25511; ({ const Value t48298[] = {Value(0.0), y02_25535, Value(0.0), ({ const Value t48299[] = {f2898(element(l_25530->v, 0.0), K_25510, world_25517), Value(z0_25524)}; call(PY_25516, undefined, t48299, uint32_t(2)); })}; invoke(t48297, NM(265), SITE(30504), t48298, uint32_t(4)); }); });
(void)({ const Value t48300 = g_25536; ({ const Value t48301[] = {Value(0.0), ({ const Value t48302[] = {({ const Value t48303[] = {water5_25531, get(L3_25514, NM(78), SITE(30505)), Value(0.62)}; call(mixc16_25513, undefined, t48303, uint32_t(3)); })}; call(css12_25512, undefined, t48302, uint32_t(1)); })}; invoke(t48300, NM(43), SITE(30506), t48301, uint32_t(2)); }); });
(void)({ const Value t48304 = g_25536; ({ const Value t48305[] = {Value(0.35), ({ const Value t48306[] = {({ const Value t48307[] = {water5_25531, get(L3_25514, NM(78), SITE(30507)), Value(0.3)}; call(mixc16_25513, undefined, t48307, uint32_t(3)); })}; call(css12_25512, undefined, t48306, uint32_t(1)); })}; invoke(t48304, NM(43), SITE(30508), t48305, uint32_t(2)); }); });
(void)({ const Value t48308 = g_25536; ({ const Value t48309[] = {Value(1.0), ({ const Value t48310[] = {({ const Value t48311[] = {water5_25531, get(L3_25514, NM(78), SITE(30509)), Value(0.42)}; call(mixc16_25513, undefined, t48311, uint32_t(3)); })}; call(css12_25512, undefined, t48310, uint32_t(1)); })}; invoke(t48308, NM(43), SITE(30510), t48309, uint32_t(2)); }); });
(void)({ const Value t48312 = g_25536; set(c2_25511, NM(25), t48312, SITE(30511)); t48312; });
(void)({ const Value t48313 = c2_25511; invoke(t48313, NM(161), SITE(30512), nullptr, uint32_t(0)); });
(void)({ const Value t48315 = ({ const Value t48314[] = {get(K_25510, NM(48), SITE(30513)), Value(0.45)}; call(css12_25512, undefined, t48314, uint32_t(2)); }); set(c2_25511, NM(158), t48315, SITE(30514)); t48315; });
(void)({ const double t48316 = 0.8; set(c2_25511, NM(162), Value(t48316), SITE(30515)); t48316; });
(void)({ const Value t48317 = c2_25511; invoke(t48317, NM(163), SITE(30516), nullptr, uint32_t(0)); });
(void)(l_25530->v = Value(array()));
return undefined;
}
// cave 90201
Value f3183(Value K_27686, Value t_27687) { Globals& G = *now_; 
const Value t53387 = K_27686; needObject(t53387); Value c2_27688 = get(t53387, NM(128), SITE(33499)); Value PX_27689 = get(t53387, NM(296), SITE(33500)); Value PY_27690 = get(t53387, NM(297), SITE(33501)); Value world_27691 = get(t53387, NM(119), SITE(33502)); Value box10_27692 = get(t53387, NM(82), SITE(33503)); Value right_27693 = get(t53387, NM(300), SITE(33504)); Value bot_27694 = get(t53387, NM(294), SITE(33505)); Value X02_27695 = get(t53387, NM(117), SITE(33506)); Value X12_27696 = get(t53387, NM(118), SITE(33507)); double TZ2_27697 = 29.0;
(void)f3189(K_27686, t_27687);
for (Walk t53388(get(t_27687, NM(76), SITE(33508))); t53388.next();) { Value h4_27698 = t53388.now();
{
if ((({ Value t53389 = get(h4_27698, NM(96), SITE(33509)); less(t53389, Value((num(X02_27695) - 40.0)), 0); }) || ({ Value t53390 = get(h4_27698, NM(95), SITE(33510)); less(t53390, add(X12_27696, Value(40.0)), 1); }))) {
{
if (((({ Value t53391 = get(h4_27698, NM(95), SITE(33511)); (num(t53391) - num(get(K_27686, NM(77), SITE(33512)))); }) > 0.0) && (({ Value t53392 = get(h4_27698, NM(95), SITE(33513)); (num(t53392) - num(get(K_27686, NM(77), SITE(33514)))); }) < 900.0))) {
(void)(void)(({ const Value t53393[] = {world_27691, h4_27698}; call(G.hallPlace_2744, undefined, t53393, uint32_t(2)); })), f3188();
}
continue;
}
}
Value Q2_27699 = ({ const Value t53394[] = {world_27691, h4_27698}; call(G.hallPlace_2744, undefined, t53394, uint32_t(2)); });
Value l_27701 = Value(array());
(void)f3185(get(h4_27698, NM(95), SITE(33515)), 1.0, 0.0, l_27701, h4_27698, world_27691);
Value n3_27703 = lengthOf(l_27701, SITE(33516));
(void)f3185(get(h4_27698, NM(96), SITE(33517)), (-1.0), 1.0, l_27701, h4_27698, world_27691);
Value p_27704 = ({ const Value t53401 = ({ Arr* t53395 = array(2); spread(t53395, ({ const Value t53396 = l_27701; ({ const Value t53397[] = {Value(0.0), n3_27703}; invoke(t53396, NM(211), SITE(33518), t53397, uint32_t(2)); }); })); spread(t53395, ({ const Value t53400 = ({ const Value t53398 = l_27701; ({ const Value t53399[] = {n3_27703}; invoke(t53398, NM(211), SITE(33519), t53399, uint32_t(1)); }); }); invoke(t53400, NM(201), SITE(33520), nullptr, uint32_t(0)); })); Value{t53395}; }); ({ const Value t53402[] = {Value(function(w3186, "", 1, {PX_27689, Value(TZ2_27697), PY_27690}, 2))}; invoke(t53401, NM(16), SITE(33521), t53402, uint32_t(1)); }); });
(void)({ const Value t53403 = c2_27688; invoke(t53403, NM(31), SITE(33522), nullptr, uint32_t(0)); });
(void)({ const Value t53404 = c2_27688; invoke(t53404, NM(159), SITE(33523), nullptr, uint32_t(0)); });
(void)({ const Value t53405 = p_27704; ({ const Value t53406[] = {Value(function(w3187, "", 2, {c2_27688}, 2))}; invoke(t53405, NM(21), SITE(33524), t53406, uint32_t(1)); }); });
(void)({ const Value t53407 = c2_27688; invoke(t53407, NM(164), SITE(33525), nullptr, uint32_t(0)); });
(void)({ const Value t53408 = c2_27688; invoke(t53408, NM(290), SITE(33526), nullptr, uint32_t(0)); });
(void)f3149(K_27686, Q2_27699);
(void)({ const Value t53409 = c2_27688; invoke(t53409, NM(38), SITE(33527), nullptr, uint32_t(0)); });
for (Walk t53410(listed({listed({Value(1.0), n3_27703}), listed({n3_27703, Value((num(lengthOf(p_27704, SITE(33528))) - 1.0))})})); t53410.next();) { const Value t53411 = listOf(t53410.now()); Value a2_27715 = element(t53411, 0.0); Value b_27716 = element(t53411, 1.0);
{
(void)({ const Value t53412 = c2_27688; invoke(t53412, NM(159), SITE(33529), nullptr, uint32_t(0)); });
{ Value i_27717 = a2_27715;
for (; less(i_27717, b_27716, 0); (i_27717 = Value((num(i_27717) + 1.0)))) {
(void)({ const Value t53414 = c2_27688; ({ const Value t53415[] = {element(element(p_27704, i_27717), 0.0), element(element(p_27704, i_27717), 1.0)}; invoke(t53414, NM(165), SITE(33530), t53415, uint32_t(2)); }); });
} }
(void)({ const Value t53422 = ({ const Value t53416 = K_27686; ({ const Value t53417[] = {({ const Value t53418 = K_27686; ({ const Value t53419[] = {({ const Value t53420 = get(K_27686, NM(171), SITE(33531)); ({ const Value t53421[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t53420, NM(267), SITE(33532), t53421, uint32_t(1)); }); }), get(get(K_27686, NM(171), SITE(33533)), NM(78), SITE(33534)), Value(0.1)}; invoke(t53418, NM(234), SITE(33535), t53419, uint32_t(3)); }); }), Value(0.9)}; invoke(t53416, NM(233), SITE(33536), t53417, uint32_t(2)); }); }); set(c2_27688, NM(158), t53422, SITE(33537)); t53422; });
(void)({ const double t53423 = 2.4; set(c2_27688, NM(162), Value(t53423), SITE(33538)); t53423; });
(void)({ const Value t53424 = c2_27688; invoke(t53424, NM(163), SITE(33539), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_27692; undefined; });
(void)({ right_27693; undefined; });
(void)({ bot_27694; undefined; });
return undefined;
}
Value w3183(const Call& c) { (void)c;  return Value(f3183(c[0], c[1])); }
// PY 90535
Value w3225(const Call& c) { (void)c;     Value h4_27941 = c[0]; 
return Value((-num(h4_27941)));
}
// function 90590
Value w3238(const Call& c) { (void)c;   const Value cl_27974 = c.fn->held_()[0];  Value x_27984 = c[0]; Value e_27985 = c[1]; Value y_27986 = c[2]; 
return ({ const Value t54009 = ({ const Value t54008[] = {x_27984, e_27985, y_27986}; call(cl_27974, undefined, t54008, uint32_t(3)); }); ({ const Value t54010[] = {Value(function(w3239, "", 0, {e_27985}, 2))}; invoke(t54009, NM(16), SITE(33956), t54010, uint32_t(1)); }); });
}
// put2 90639
Value f3245(Value E2_28010, Value key7_28011, Value x_28012, Value y_28013, double w_28014, double h4_28015, double a2_28016, Value draw4_28017) { 
if ((((((a2_28016 < 0.01) || ({ Value t54052 = add(x_28012, Value((w_28014 / 2.0))); less(t54052, get(get(E2_28010, NM(82), SITE(33993)), NM(7), SITE(33994)), 0); })) || ({ double t54053 = (num(x_28012) - (w_28014 / 2.0)); less(Value(t54053), get(E2_28010, NM(300), SITE(33995)), 1); })) || ({ double t54055 = (num(y_28013) - (h4_28015 / 2.0)); less(Value(t54055), ({ Value t54054 = get(get(E2_28010, NM(82), SITE(33996)), NM(8), SITE(33997)); add(t54054, get(get(E2_28010, NM(82), SITE(33998)), NM(182), SITE(33999))); }), 1); })) || ({ Value t54056 = add(y_28013, Value((h4_28015 / 2.0))); less(t54056, get(get(E2_28010, NM(82), SITE(34000)), NM(8), SITE(34001)), 0); }))) {
return undefined;
}
Value q2_28018 = f3244(E2_28010, key7_28011, w_28014, h4_28015, draw4_28017);
if (!truthy(q2_28018)) {
return undefined;
}
const Value t54057 = E2_28010; needObject(t54057); Value c2_28019 = get(t54057, NM(128), SITE(34002)); Value o_28020 = get(c2_28019, NM(45), SITE(34003));
(void)({ const double t54058 = (num(o_28020) * a2_28016); set(c2_28019, NM(45), Value(t54058), SITE(34004)); t54058; });
(void)({ const Value t54059 = c2_28019; ({ const Value t54060[] = {q2_28018, Value((num(x_28012) - (w_28014 / 2.0))), Value((num(y_28013) - (h4_28015 / 2.0))), Value(w_28014), Value(h4_28015)}; invoke(t54059, NM(46), SITE(34005), t54060, uint32_t(5)); }); });
(void)({ const Value t54061 = o_28020; set(c2_28019, NM(45), t54061, SITE(34006)); t54061; });
return undefined;
}
// lockAir 91629
Value f3295(Value K_28522) { Globals& G = *now_; 
for (Walk t55140(({ const Value t55141[] = {K_28522}; call(G.seen_2817, undefined, t55141, uint32_t(1)); })); t55140.next();) { Value q2_28523 = t55140.now();
{
Value S37_28524 = ({ const Value t55142[] = {get(K_28522, NM(119), SITE(34616)), q2_28523}; call(G.lockState_2653, undefined, t55142, uint32_t(2)); }); const Value t55143 = K_28522; needObject(t55143); Value f3_28525 = get(t55143, NM(181), SITE(34617)); Value dz_28526 = get(t55143, NM(285), SITE(34618)); Value time_28527 = get(t55143, NM(123), SITE(34619)); Value PX_28528 = get(t55143, NM(296), SITE(34620)); Value PY_28529 = get(t55143, NM(297), SITE(34621)); Value c2_28530 = get(t55143, NM(128), SITE(34622));
{ double i_28533 = 0.0;
for (; ({ double t55145 = i_28533; less(Value(t55145), get(q2_28523, NM(1583), SITE(34623)), 0); }); (i_28533 = (i_28533 + 1.0))) {
{
double d_28534 = std::fabs(num(({ Value t55146 = get(S37_28524, NM(217), SITE(34624)); element(t55146, i_28533); }))); Value p_28535 = ({ Value t55147 = get(S37_28524, NM(221), SITE(34625)); element(t55147, i_28533); }); double a2_28536 = ({ Value t55150 = ({ const Value t55148[] = {Value((d_28534 / 0.12))}; call(G.clamp4_220, undefined, t55148, uint32_t(1)); }); (num(t55150) * num(({ const Value t55149[] = {p_28535, Value(0.01), Value(0.12)}; call(G.ease_223, undefined, t55149, uint32_t(3)); }))); }); Value w_28537 = (truthy(get(q2_28523, NM(84), SITE(34627))) ? Value(0.0) : ({ Value t55151 = get(S37_28524, NM(1589), SITE(34626)); element(t55151, i_28533); }));
if (((a2_28536 < 0.03) && less(w_28537, Value(0.03), 0))) {
continue;
}
{ double X_28538 = (std::ceil(((({ Value t55154 = ({ Value t55153 = get(q2_28523, NM(1582), SITE(34628)); element(t55153, i_28533); }); Jmax(num(t55154), num(get(K_28522, NM(117), SITE(34629)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t55157 = X_28538; (t55157 < (({ Value t55156 = ({ Value t55155 = get(q2_28523, NM(1582), SITE(34630)); element(t55155, (i_28533 + 1.0)); }); Jmin(num(t55156), num(get(K_28522, NM(118), SITE(34631)))); }) + 2.0)); }); (void)(X_28538 = (X_28538 + 6.0))) {
{
if ((({ double t55159 = X_28538; less(Value(t55159), add(({ Value t55158 = get(q2_28523, NM(1582), SITE(34632)); element(t55158, i_28533); }), Value(2.0)), 0); }) || ({ double t55161 = X_28538; (t55161 > (num(({ Value t55160 = get(q2_28523, NM(1582), SITE(34633)); element(t55160, (i_28533 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_28539 = 0.0;
for (; (e_28539 < 3.0); (e_28539 = (e_28539 + 1.0))) {
{
Value u_28540 = ({ double t55164 = (truthy(get(q2_28523, NM(84), SITE(34634))) ? 0.42 : 1.3); double t55165 = e_28539; f58(time_28527, t55164, t55165, Value(3.0), ({ const Value t55163[] = {Value(X_28538), Value(3.0)}; call(G.hash_224, undefined, t55163, uint32_t(2)); })); }); double z_28541 = (36.5 - (6.0 * Jmod(num(({ double t55167 = e_28539; add(Value(t55167), ({ const Value t55166[] = {Value(X_28538), Value(5.0)}; call(G.hash_224, undefined, t55166, uint32_t(2)); })); })), 1.0))); double m3_28542 = (num(f3_28525) / num(add(Value(z_28541), dz_28526))); bool top2_28543 = (double(i32((X_28538 / 6.0)) & i32(1.0)) == 0.0); double h4_28544 = (top2_28543 ? ({ double t55168 = (G.H3_2805 - 0.3); (t55168 - (2.6 * num(u_28540))); }) : (0.2 + (1.8 * num(u_28540))));
(void)({ const Value t55169[] = {K_28522, ({ const Value t55170[] = {Value(({ double t55172 = X_28538; (t55172 + (((num(({ const Value t55171[] = {Value(X_28538), Value(e_28539)}; call(G.hash_224, undefined, t55171, uint32_t(2)); })) - 0.5) * 3.0) * num(u_28540))); })), Value(z_28541)}; call(PX_28528, undefined, t55170, uint32_t(2)); }), ({ const Value t55173[] = {add(f3296(Value(X_28538), K_28522), Value(h4_28544)), Value(z_28541)}; call(PY_28529, undefined, t55173, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_28540))) * m3_28542)), (truthy(get(q2_28523, NM(84), SITE(34635))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t55174 = (truthy(get(q2_28523, NM(84), SITE(34636))) ? (0.34 * a2_28536) : (0.42 * num(w_28537))); (t55174 * std::sin((M_PI * Jmin(1.0, ((num(u_28540) * 1.1) + 0.08))))); }))}; call(G.glow2_2239, undefined, t55169, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_28523, NM(84), SITE(34637)))) {
{ double k_28545 = 0.0;
for (; ({ double t55176 = k_28545; less(Value(t55176), lengthOf(get(q2_28523, NM(1582), SITE(34638)), SITE(34639)), 0); }); (k_28545 = (k_28545 + 1.0))) {
{
Value l_28546 = (truthy(k_28545) ? ({ Value t55177 = get(S37_28524, NM(221), SITE(34640)); element(t55177, (k_28545 - 1.0)); }) : Value((less(get(q2_28523, NM(84), SITE(34641)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_28547 = (({ double t55179 = k_28545; less(Value(t55179), get(q2_28523, NM(1583), SITE(34644)), 0); }) ? ({ Value t55178 = get(S37_28524, NM(221), SITE(34642)); element(t55178, k_28545); }) : Value((less(get(q2_28523, NM(84), SITE(34643)), Value(0.0), 1) ? 1.0 : 0.0))); double g_28548 = ({ double t55183 = ({ double t55181 = (num(l_28546) - num(r_28547)); (t55181 * Jmin(1.0, (num(({ Value t55180 = get(S37_28524, NM(112), SITE(34645)); element(t55180, k_28545); })) * 4.0))); }); (t55183 * (less(({ Value t55182 = get(S37_28524, NM(112), SITE(34646)); element(t55182, k_28545); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_28548) < 0.03)) {
continue;
}
Value X_28549 = ({ Value t55184 = get(q2_28523, NM(1582), SITE(34647)); element(t55184, k_28545); }); double dir_28550 = Jsign(g_28548);
if ((less(X_28549, Value((num(get(K_28522, NM(117), SITE(34648))) - 12.0)), 0) || less(X_28549, add(get(K_28522, NM(118), SITE(34649)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t55185 = c2_28530; invoke(t55185, NM(159), SITE(34650), nullptr, uint32_t(0)); });
{ double e_28551 = 0.0;
for (; (e_28551 < 14.0); (e_28551 = (e_28551 + 1.0))) {
{
const Value t55187 = listOf(f59(time_28527, Value(2.2), Value(e_28551), Value(29.0))); Value u_28552 = element(t55187, 0.0); Value r4_28553 = element(t55187, 1.0); double z_28554 = (29.0 + (8.0 * num(({ const Value t55188[] = {Value(e_28551), Value(7.0)}; call(G.hash_224, undefined, t55188, uint32_t(2)); })))); double h4_28555 = (0.3 + (4.0 * num(({ const Value t55189[] = {Value(1.0)}; call(r4_28553, undefined, t55189, uint32_t(1)); })))); Value x_28556 = add(X_28549, Value((dir_28550 * ((12.0 * num(u_28552)) - 3.0)))); double L3_28557 = (1.6 + (2.0 * num(({ const Value t55190[] = {Value(2.0)}; call(r4_28553, undefined, t55190, uint32_t(1)); }))));
(void)({ const Value t55191 = c2_28530; ({ const Value t55192[] = {({ const Value t55193[] = {x_28556, Value(z_28554)}; call(PX_28528, undefined, t55193, uint32_t(2)); }), ({ const Value t55194[] = {add(f3296(X_28549, K_28522), Value(h4_28555)), Value(z_28554)}; call(PY_28529, undefined, t55194, uint32_t(2)); })}; invoke(t55191, NM(166), SITE(34651), t55192, uint32_t(2)); }); });
(void)({ const Value t55195 = c2_28530; ({ const Value t55196[] = {({ const Value t55197[] = {add(x_28556, Value((dir_28550 * L3_28557))), Value(z_28554)}; call(PX_28528, undefined, t55197, uint32_t(2)); }), ({ const Value t55198[] = {add(f3296(X_28549, K_28522), Value(h4_28555)), Value(z_28554)}; call(PY_28529, undefined, t55198, uint32_t(2)); })}; invoke(t55195, NM(165), SITE(34652), t55196, uint32_t(2)); }); });
}
} }
(void)({ const Value t55202 = ({ const Value t55199 = K_28522; ({ const Value t55200[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t55201[] = {Value((std::fabs(g_28548) * 3.0))}; call(G.clamp4_220, undefined, t55201, uint32_t(1)); }))))}; invoke(t55199, NM(233), SITE(34653), t55200, uint32_t(2)); }); }); set(c2_28530, NM(158), t55202, SITE(34654)); t55202; });
(void)({ const double t55203 = 1.2; set(c2_28530, NM(162), Value(t55203), SITE(34655)); t55203; });
(void)({ const Value t55204 = c2_28530; invoke(t55204, NM(163), SITE(34656), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// r 95284
Value f3454(double n3_29799, Value s2_29777) { Globals& G = *now_; 
return ({ const Value t57974[] = {s2_29777, Value(n3_29799), Value(31.0)}; call(G.hash_224, undefined, t57974, uint32_t(3)); });
}
// function 95604
Value w3499(const Call& c) { (void)c;   const Value c2_29988 = c.fn->held_()[0]; const Value PX_29993 = c.fn->held_()[1]; const Value za_30034 = c.fn->held_()[2]; const Value ha_30035 = c.fn->held_()[3]; const Value PY_29994 = c.fn->held_()[4]; const Value world_29992 = c.fn->held_()[5];  Value X_30039 = c[0]; Value i_30040 = c[1]; 
return ({ const Value t58602 = c2_29988; const Value t58603 = element(t58602, (truthy(i_30040) ? TX(102) : TX(103))); ({ const Value t58604[] = {({ const Value t58605[] = {X_30039, ({ const Value t58606[] = {X_30039}; call(za_30034, undefined, t58606, uint32_t(1)); })}; call(PX_29993, undefined, t58605, uint32_t(2)); }), ({ Value t58609 = ({ const Value t58607[] = {X_30039}; call(za_30034, undefined, t58607, uint32_t(1)); }); f3495(X_30039, t58609, ({ const Value t58608[] = {X_30039}; call(ha_30035, undefined, t58608, uint32_t(1)); }), PY_29994, world_29992); })}; call(t58603, t58602, t58604, uint32_t(2)); }); });
}
// flag2 96725
Value f3593(Value K_30742, Value P14_30743, double a2_30744, double h4_30745, Value q2_30746, Value t_30747, Value seed2_30748) { Globals& G = *now_; if (missing(seed2_30748)) seed2_30748 = Value(0.0); 
Value f3_30749 = ({ const Value t60490[] = {K_30742}; call(G.near6_2235, undefined, t60490, uint32_t(1)); }); double sw_30750 = ({ double t60492 = (0.12 * std::sin(num(add(Value(((num(get(K_30742, NM(123), SITE(37430))) * 2.1) + (a2_30744 * 1.7))), seed2_30748)))); (t60492 + (num(({ const Value t60491 = get(get(K_30742, NM(120), SITE(37431)), NM(273), SITE(37432)); truthy(t60491) ? t60491 : Value(0.0); })) * 0.012)); });
(void)({ const Value t60493 = P14_30743; ({ const Value t60494[] = {listed({listed({listed({Value(a2_30744), Value(0.0)}), listed({Value(a2_30744), Value(h4_30745)}), listed({Value((a2_30744 + 0.62)), Value(h4_30745)})})}), ({ const Value t60495[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_30749, undefined, t60495, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_30743, NM(235), SITE(37433))))))}; invoke(t60493, NM(246), SITE(37434), t60494, uint32_t(3)); }); });
(void)({ const Value t60496 = P14_30743; ({ const Value t60497[] = {listed({listed({Value((a2_30744 + 0.02)), Value((h4_30745 - 0.02))}), listed({Value((a2_30744 + 0.6)), Value((h4_30745 - 0.02))}), listed({Value(((a2_30744 + 0.62) + sw_30750)), Value((h4_30745 * 0.56))}), listed({Value(((a2_30744 + 0.58) + (sw_30750 * 1.7))), Value((h4_30745 * 0.24))}), listed({Value((a2_30744 + 0.03)), Value((h4_30745 * 0.24))})}), ({ const Value t60498[] = {q2_30746}; call(f3_30749, undefined, t60498, uint32_t(1)); })}; invoke(t60496, NM(245), SITE(37435), t60497, uint32_t(2)); }); });
if (truthy(t_30747)) {
(void)({ const Value t60499[] = {K_30742, P14_30743, t_30747, Value(((a2_30744 + 0.32) + (sw_30750 * 0.5))), Value((h4_30745 * 0.96)), Value(Jmin(0.44, ((h4_30745 * 0.68) / num(lengthOf(({ Arr* t60500 = array(1); spread(t60500, t_30747); Value{t60500}; }), SITE(37436)))))), ({ const Value t60501 = K_30742; ({ const Value t60502[] = {({ const Value t60503 = K_30742; ({ const Value t60504[] = {({ const Value t60505 = get(K_30742, NM(171), SITE(37437)); ({ const Value t60506[] = {(less(({ Value t60508 = ({ Value t60507 = element(q2_30746, 0.0); add(t60507, element(q2_30746, 1.0)); }); add(t60508, element(q2_30746, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2942)}; invoke(t60505, NM(267), SITE(37438), t60506, uint32_t(1)); }); }), get(get(K_30742, NM(171), SITE(37439)), NM(78), SITE(37440)), Value(0.1)}; invoke(t60503, NM(234), SITE(37441), t60504, uint32_t(3)); }); })}; invoke(t60501, NM(233), SITE(37442), t60502, uint32_t(1)); }); })}; call(G.down2_2961, undefined, t60499, uint32_t(7)); });
}
return undefined;
}
// yakatabune 96841
Value f3598(Value K_30822, Value i_30823, Value T4_30824) { Globals& G = *now_; 
{ double e_30825 = 0.0;
for (; ({ double t60740 = e_30825; (t60740 < (truthy(get(K_30822, NM(523), SITE(37566))) ? 1.0 : 3.0)); }); (e_30825 = (e_30825 + 1.0))) {
{
const Value t60748 = listOf((truthy(get(K_30822, NM(523), SITE(37570))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t60741 = T4_30824; ({ const Value t60742[] = {Value(1.0)}; invoke(t60741, NM(126), SITE(37567), t60742, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t60743[] = {({ Value t60747 = ({ Value t60744 = get(K_30822, NM(123), SITE(37568)); add(t60744, Value((150.0 * e_30825))); }); add(t60747, Value((90.0 * num(({ const Value t60745 = T4_30824; ({ const Value t60746[] = {Value(e_30825)}; invoke(t60745, NM(126), SITE(37569), t60746, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_30825))), Value(190.0), Value(12.0)}; call(G.lap_2033, undefined, t60743, uint32_t(4)); }))); Value u_30826 = element(t60748, 0.0); Value off3_30827 = element(t60748, 1.0); Value h4_30828 = element(t60748, 2.0); Value z_30829 = add(({ Value t60749 = get(i_30823, NM(108), SITE(37571)); add(t60749, Value((e_30825 * 44.0))); }), off3_30827); Value P14_30830 = ({ const Value t60750[] = {K_30822, ({ const Value t60751 = K_30822; ({ const Value t60752[] = {add(get(i_30823, NM(77), SITE(37572)), u_30826), z_30829}; invoke(t60751, NM(296), SITE(37573), t60752, uint32_t(2)); }); }), ({ const Value t60753 = K_30822; ({ const Value t60754[] = {Value(0.0), z_30829}; invoke(t60753, NM(297), SITE(37574), t60754, uint32_t(2)); }); }), Value(({ Value t60755 = get(K_30822, NM(181), SITE(37575)); (num(t60755) / num(add(z_30829, get(K_30822, NM(285), SITE(37576))))); })), get(T4_30824, NM(48), SITE(37577)), ({ const Value t60756[] = {h4_30828, Value(0.26)}; call(G.broad_2035, undefined, t60756, uint32_t(2)); })}; call(G.pen6_2953, undefined, t60750, uint32_t(6)); }); Value g_30831 = get(get(K_30822, NM(128), SITE(37578)), NM(45), SITE(37579));
if ((({ Value t60759 = ({ const Value t60757 = P14_30830; ({ const Value t60758[] = {Value(0.0)}; invoke(t60757, NM(83), SITE(37580), t60758, uint32_t(1)); }); }); less(t60759, Value((num(get(get(K_30822, NM(82), SITE(37581)), NM(7), SITE(37582))) - 60.0)), 0); }) || ({ Value t60762 = ({ const Value t60760 = P14_30830; ({ const Value t60761[] = {Value(0.0)}; invoke(t60760, NM(83), SITE(37583), t60761, uint32_t(1)); }); }); less(t60762, add(get(K_30822, NM(300), SITE(37584)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t60763 = 0.8; set(get(K_30822, NM(128), SITE(37585)), NM(162), Value(t60763), SITE(37586)); t60763; });
Value q2_30832 = get(T4_30824, NM(240), SITE(37587));
(void)({ const Value t60764 = P14_30830; ({ const Value t60765[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t60766[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_30832, undefined, t60766, uint32_t(1)); })}; invoke(t60764, NM(481), SITE(37588), t60765, uint32_t(2)); }); });
(void)({ const Value t60767 = P14_30830; ({ const Value t60768[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t60769 = K_30822; ({ const Value t60770[] = {({ const Value t60771 = K_30822; ({ const Value t60772[] = {({ const Value t60773 = get(K_30822, NM(171), SITE(37589)); ({ const Value t60774[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t60773, NM(267), SITE(37590), t60774, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t60775[] = {K_30822}; call(G.eve3_2962, undefined, t60775, uint32_t(1)); }))))}; invoke(t60771, NM(234), SITE(37591), t60772, uint32_t(3)); }); })}; invoke(t60769, NM(233), SITE(37592), t60770, uint32_t(1)); }); })}; invoke(t60767, NM(82), SITE(37593), t60768, uint32_t(5)); }); });
(void)({ const Value t60776 = P14_30830; ({ const Value t60777[] = {({ const Value t60778 = global(NM(154), SITE(37594)); ({ const Value t60779[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w3599, "", 2, {}, 2))}; invoke(t60778, NM(100), SITE(37595), t60779, uint32_t(2)); }); }), ({ const Value t60780[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_30832, undefined, t60780, uint32_t(1)); }), Value(1.0)}; invoke(t60776, NM(246), SITE(37596), t60777, uint32_t(3)); }); });
(void)({ const Value t60781 = P14_30830; ({ const Value t60782[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t60783[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_30832, undefined, t60783, uint32_t(1)); })}; invoke(t60781, NM(245), SITE(37597), t60782, uint32_t(2)); }); });
Value l_30833 = Value(array());
{ double k_30836 = 0.0;
for (; (k_30836 < 14.0); (k_30836 = (k_30836 + 1.0))) {
(void)({ const Value t60785 = l_30833; ({ const Value t60786[] = {listed({Value(((-9.6) + (k_30836 * 1.42))), Value(2.55)})}; invoke(t60785, NM(2), SITE(37598), t60786, uint32_t(1)); }); });
} }
if (less(get(P14_30830, NM(235), SITE(37599)), Value(2.4), 1)) {
for (Walk t60787(l_30833); t60787.next();) { const Value t60788 = listOf(t60787.now()); Value x_30837 = element(t60788, 0.0); Value y_30838 = element(t60788, 1.0);
(void)({ const Value t60789 = P14_30830; ({ const Value t60790[] = {x_30837, y_30838, Value(0.3), ({ const Value t60791 = K_30822; ({ const Value t60792[] = {({ const Value t60793 = K_30822; ({ const Value t60794[] = {({ const Value t60795 = get(K_30822, NM(171), SITE(37600)); ({ const Value t60796[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t60795, NM(267), SITE(37601), t60796, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t60797[] = {K_30822}; call(G.eve3_2962, undefined, t60797, uint32_t(1)); })}; invoke(t60793, NM(234), SITE(37602), t60794, uint32_t(3)); }); })}; invoke(t60791, NM(233), SITE(37603), t60792, uint32_t(1)); }); }), Value(false)}; invoke(t60789, NM(231), SITE(37604), t60790, uint32_t(5)); }); });
}
}
(void)({ const Value t60798[] = {K_30822, P14_30830, l_30833, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t60799[] = {K_30822}; call(G.eve3_2962, undefined, t60799, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2289, undefined, t60798, uint32_t(6)); });
if (less(({ const Value t60800[] = {K_30822}; call(G.eve3_2962, undefined, t60800, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t60801 = get(K_30822, NM(128), SITE(37605)); invoke(t60801, NM(31), SITE(37606), nullptr, uint32_t(0)); });
(void)({ const Value t60802 = get(K_30822, NM(128), SITE(37607)); ({ const Value t60803[] = {({ const Value t60804 = P14_30830; ({ const Value t60805[] = {Value(0.0)}; invoke(t60804, NM(83), SITE(37608), t60805, uint32_t(1)); }); }), ({ const Value t60806 = P14_30830; ({ const Value t60807[] = {Value((-0.6))}; invoke(t60806, NM(241), SITE(37609), t60807, uint32_t(1)); }); })}; invoke(t60802, NM(180), SITE(37610), t60803, uint32_t(2)); }); });
(void)({ const Value t60808 = get(K_30822, NM(128), SITE(37611)); ({ const Value t60809[] = {Value(1.0), Value(0.16)}; invoke(t60808, NM(155), SITE(37612), t60809, uint32_t(2)); }); });
(void)({ const Value t60810[] = {K_30822, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_30830, NM(235), SITE(37613))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t60811[] = {K_30822}; call(G.eve3_2962, undefined, t60811, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t60810, uint32_t(6)); });
(void)({ const Value t60812 = get(K_30822, NM(128), SITE(37614)); invoke(t60812, NM(38), SITE(37615), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60813 = g_30831; set(get(K_30822, NM(128), SITE(37616)), NM(45), t60813, SITE(37617)); t60813; });
}
} }
return undefined;
}
Value w3598(const Call& c) { (void)c;  return Value(f3598(c[0], c[1], c[2])); }
// r 100978
Value f3667(Value n3_31374, Value e_31375, Value seed2_31360) { Globals& G = *now_; if (missing(e_31375)) e_31375 = Value(0.0); 
return ({ const Value t62010[] = {seed2_31360, n3_31374, e_31375}; call(G.hash_224, undefined, t62010, uint32_t(3)); });
}
// on_ 105087
Value f3890(Value l_33078, Value w_32925) { 
return ({ const Value t64512 = l_33078; ({ const Value t64513[] = {Value(function(w3891, "", 1, {w_32925}, 2))}; invoke(t64512, NM(16), SITE(39387), t64513, uint32_t(1)); }); });
}
// at 108256
Value w4099(const Call& c) { (void)c;   const Value at14_34340 = c.fn->held_()[0]; const double y02_34368 = num(c.fn->held_()[1]); const Value off3_34333 = c.fn->held_()[2]; const Value cols_34338 = c.fn->held_()[3]; const Value sc_34329 = c.fn->held_()[4]; const Value mid5_34332 = c.fn->held_()[5]; const double sg_34334 = num(c.fn->held_()[6]); const Value out10_34331 = c.fn->held_()[7];  Value x_34369 = c[0]; Value y_34370 = c[1]; Value b_34371 = c[2]; 
Value q2_34372 = f4095(x_34369, b_34371, off3_34333, cols_34338, sc_34329, mid5_34332, sg_34334, out10_34331);
return listed({element(q2_34372, 0.0), add(Value(y02_34368), y_34370), element(q2_34372, 1.0)});
}
// tokyo 110014
Value f4246(Value sc_35302, Value L3_35303, Value at14_35304, Value out10_35305) { Globals& G = *now_; 
Value w_35306 = get(sc_35302, NM(4), SITE(42573)); Value S03_35307 = get(out10_35305, NM(77), SITE(42574)); Value S110_35308 = add(S03_35307, get(out10_35305, NM(58), SITE(42575))); Value V3_35309 = Value(array());
for (Walk t68688(f30(w_35306, S03_35307, S110_35308)); t68688.next();) { Value q2_35310 = t68688.now();
{
if (equal(get(q2_35310, NM(91), SITE(42576)), TX(2207))) {
(void)f4247(sc_35302, L3_35303, at14_35304, out10_35305, q2_35310, V3_35309);
} else {
if (equal(get(q2_35310, NM(91), SITE(42577)), TX(314))) {
(void)f4254(sc_35302, L3_35303, at14_35304, out10_35305, q2_35310);
} else {
if (truthy(({ const Value t68689 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t68690[] = {get(q2_35310, NM(91), SITE(42578))}; invoke(t68689, NM(277), SITE(42579), t68690, uint32_t(1)); }); }))) {
(void)f4265(sc_35302, L3_35303, at14_35304, out10_35305, q2_35310, V3_35309);
}
}
}
}
}
(void)({ const Value t68691[] = {sc_35302, out10_35305, V3_35309}; call(G.hang_3535, undefined, t68691, uint32_t(3)); });
return undefined;
}
// fade 112856
Value f4347(double t_35918, Value W22_35899) { 
return ((t_35918 <= 0.0) ? Value(0.5) : ((t_35918 >= 1.0) ? Value(0.0) : element(W22_35899, double(i32((t_35918 * 256.0)) | i32(0.0)))));
}
// prof 113327
Value f4430(Value z_36391, Value O2_36331, Value len2_36101, Box* topH_36135, Value base10_36335, Value E2_36089, Box* hem_36340, Value roof4_36336, Value bay4_36337) { Globals& G = *now_; 
const Value t70653 = listOf(({ const Value t70650 = O2_36331; ({ const Value t70651[] = {({ const Value t70652[] = {z_36391, Value(1.0), Value((num(len2_36101) - 1.0))}; call(G.clamp4_220, undefined, t70652, uint32_t(3)); })}; invoke(t70650, NM(53), SITE(43704), t70651, uint32_t(1)); }); })); Value t_36392 = element(t70653, 0.0); Value b_36393 = element(t70653, 1.0);
(void)(t_36392 = ({ const Value t70658 = ({ Value t70655; t70655 = ({ const Value t70656 = topH_36135->v; if (t70656.none()) goto L70654; ({ const Value t70657[] = {z_36391}; call(t70656, undefined, t70657, uint32_t(1)); }); }); L70654: t70655; }); !t70658.none() ? t70658 : t_36392; }));
(void)(b_36393 = Value(Jmax(num(base10_36335), ({ Value t70659 = b_36393; Jmin(num(t70659), (num(t_36392) - 6.0)); }))));
if (truthy(({ const Value t70662 = get(E2_36089, NM(649), SITE(43705)); !truthy(t70662) ? t70662 : Value(less(z_36391, element(({ const Value t70660 = get(E2_36089, NM(649), SITE(43706)); ({ const Value t70661[] = {Value((-1.0))}; invoke(t70660, NM(53), SITE(43707), t70661, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_36393 = Value(({ double t70664 = (num(t_36392) - 6.0); Jmin(t70664, num(({ const Value t70663[] = {get(E2_36089, NM(649), SITE(43708)), z_36391}; call(G.line4_3618, undefined, t70663, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t70665 = hem_36340->v; !truthy(t70665) ? t70665 : Value(less(z_36391, add(element(hem_36340->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_36393 = ({ const Value t70666[] = {Value(({ Value t70667 = b_36393; Jmin(num(t70667), num(element(hem_36340->v, 1.0))); })), b_36393, ({ const Value t70668[] = {Value(((num(z_36391) - num(element(hem_36340->v, 0.0))) / 26.0))}; call(G.clamp4_220, undefined, t70668, uint32_t(1)); })}; call(G.mix3_221, undefined, t70666, uint32_t(3)); }));
}
}
(void)(t_36392 = Value(Jmin(({ Value t70669 = t_36392; Jmax(num(t70669), num(add(b_36393, Value(5.0)))); }), num(roof4_36336))));
if (truthy(({ const Value t70672 = get(E2_36089, NM(1143), SITE(43709)); !truthy(t70672) ? t70672 : Value(less(z_36391, element(({ const Value t70670 = get(E2_36089, NM(1143), SITE(43710)); ({ const Value t70671[] = {Value((-1.0))}; invoke(t70670, NM(53), SITE(43711), t70671, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_36392 = Value(({ Value t70675 = t_36392; Jmin(num(t70675), ({ Value t70674 = add(b_36393, Value(5.0)); Jmax(num(t70674), num(({ const Value t70673[] = {get(E2_36089, NM(1143), SITE(43712)), z_36391}; call(G.line4_3618, undefined, t70673, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t70677 = ({ const Value t70676 = get(E2_36089, NM(188), SITE(43713)); !truthy(t70676) ? t70676 : Value(less(z_36391, element(get(E2_36089, NM(188), SITE(43714)), 0.0), 1)); }); !truthy(t70677) ? t70677 : Value(less(z_36391, element(get(E2_36089, NM(188), SITE(43715)), 1.0), 0)); }))) {
(void)(t_36392 = Value(({ Value t70678 = t_36392; Jmax(num(t70678), num(element(get(E2_36089, NM(188), SITE(43716)), 2.0))); })));
}
if (truthy(({ const Value t70680 = ({ const Value t70679 = bay4_36337; !truthy(t70679) ? t70679 : Value(less(z_36391, element(bay4_36337, 0.0), 1)); }); !truthy(t70680) ? t70680 : Value(less(z_36391, element(bay4_36337, 1.0), 0)); }))) {
(void)(t_36392 = Value(({ Value t70681 = t_36392; Jmin(num(t70681), num(get(get(E2_36089, NM(1788), SITE(43717)), NM(13), SITE(43718)))); })));
}
return listed({t_36392, b_36393});
}
// function 113431
Value w4457(const Call& c) { (void)c;     Value q2_36501 = c[0]; 
return element(get(q2_36501, NM(221), SITE(43787)), 2.0);
}
// of3 113481
Value f4471(Value l_36544, Value base10_36335) { 
return Value(function(w4472, "", 1, {base10_36335, l_36544}, 2));
}
// wide 113487
Value w4476(const Call& c) { (void)c;   const Value X__36356 = c.fn->held_()[0]; const Value skin3_36357 = c.fn->held_()[1]; const Value W8_36332 = c.fn->held_()[2]; const Value E2_36089 = c.fn->held_()[3]; const Value len2_36101 = c.fn->held_()[4];  Value y_36553 = c[0]; 
return f4450(y_36553, ({ const Value t70927 = skin3_36357; ({ const Value t70928[] = {y_36553}; invoke(t70927, NM(359), SITE(43827), t70928, uint32_t(1)); }); }), W8_36332, E2_36089, len2_36101);
}
// fend 117506
Value f4608(Value P14_37336) { Globals& G = *now_; 
Value d_37337 = ({ const Value t72084[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3624, undefined, t72084, uint32_t(4)); });
(void)({ const Value t72085 = P14_37336; ({ const Value t72086[] = {d_37337, TX(1446)}; invoke(t72085, NM(96), SITE(44321), t72086, uint32_t(2)); }); });
(void)({ const Value t72087 = P14_37336; ({ const Value t72088[] = {d_37337, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.5), G.SH_3633, Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t72087, NM(1800), SITE(44322), t72088, uint32_t(4)); }); });
(void)({ const Value t72089 = P14_37336; ({ const Value t72090[] = {d_37337, Value(0.6), TX(2498), Value(0.7)}; invoke(t72089, NM(1799), SITE(44323), t72090, uint32_t(4)); }); });
return undefined;
}
// draw 136543
Value w4689(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_37797 = c.fn->held_()[0]; const Value far7_37798 = c.fn->held_()[1]; const Value q2_37795 = c.fn->held_()[2]; const Value P14_37793 = c.fn->held_()[3];  Value tall2_37812 = c[0]; 
(void)({ const Value t73057 = tall2_37812; set(near13_37797, NM(276), t73057, SITE(44962)); t73057; });
if (truthy(far7_37798)) {
(void)({ const Value t73058 = tall2_37812; set(far7_37798, NM(276), t73058, SITE(44963)); t73058; });
}
(void)({ Value t73060; t73060 = ({ const Value t73061 = q2_37795; const Value t73062 = get(t73061, NM(317), SITE(44964)); if (t73062.none()) goto L73059; ({ const Value t73063[] = {P14_37793, near13_37797, far7_37798}; call(t73062, t73061, t73063, uint32_t(3)); }); }); L73059: t73060; });
if (truthy(far7_37798)) {
(void)({ const Value t73064[] = {far7_37798, q2_37795, P14_37793, Value(true)}; call(G.wall3_4147, undefined, t73064, uint32_t(4)); });
}
(void)({ const Value t73065[] = {near13_37797, q2_37795, P14_37793, Value(false)}; call(G.wall3_4147, undefined, t73065, uint32_t(4)); });
return undefined;
}
// slowed 142409
Value w4761(const Call& c) { Globals& G = *now_; (void)c;     Value g_38322 = c[0]; Value G16_38323 = c[1]; Value t74152 = c[2]; if (t74152.undef()) t74152 = Value(object()); const Value t74153 = t74152; needObject(t74153); Value t74154 = get(t74153, NM(110), SITE(45662)); if (t74154.undef()) t74154 = Value((-1.0)); Value i_38324 = t74154; Value t74155 = get(t74153, NM(60), SITE(45663)); if (t74155.undef()) t74155 = null; Value share6_38325 = t74155; Value t74156 = get(t74153, NM(273), SITE(45664)); if (t74156.undef()) t74156 = Value(0.0); Value wind_38326 = t74156; Value t74157 = get(t74153, NM(1851), SITE(45665)); if (t74157.undef()) t74157 = Value(0.0); Value mm_38327 = t74157; Value t74158 = get(t74153, NM(1852), SITE(45666)); if (t74158.undef()) t74158 = Value(false); Value through_38328 = t74158; 
if (((!truthy(g_38322) || less(lengthOf(g_38322, SITE(45667)), Value(20.0), 0)) || ((((!truthy(through_38328) && !truthy(share6_38325)) && !truthy(wind_38326)) && !truthy(get(G16_38323, NM(1853), SITE(45668)))) && equal(get(G16_38323, NM(639), SITE(45669)), Value(1.0))))) {
return g_38322;
}
Value n3_38329 = lengthOf(g_38322, SITE(45670)); Value V3_38330 = Value(array()); Value A3_38331 = Value(array());
{ double k2_38340 = 0.0;
for (; less(Value(k2_38340), n3_38329, 0); (k2_38340 = (k2_38340 + 1.0))) {
(void)({ const Value t74160 = V3_38330; ({ const Value t74161[] = {Value((({ double t74166 = ({ Value t74163 = element(g_38322, ({ double t74162 = (num(n3_38329) - 1.0); Jmin(t74162, (k2_38340 + 2.0)); })); (num(t74163) - num(element(g_38322, Jmax(0.0, (k2_38340 - 2.0))))); }); (t74166 / ({ double t74165 = ({ double t74164 = (num(n3_38329) - 1.0); Jmin(t74164, (k2_38340 + 2.0)); }); (t74165 - Jmax(0.0, (k2_38340 - 2.0))); })); }) * 10.0))}; invoke(t74160, NM(2), SITE(45671), t74161, uint32_t(1)); }); });
} }
{ double k2_38341 = 0.0;
for (; less(Value(k2_38341), n3_38329, 0); (k2_38341 = (k2_38341 + 1.0))) {
{
double a2_38342 = Jmax(0.0, (k2_38341 - 2.0)); double b_38343 = ({ double t74168 = (num(n3_38329) - 1.0); Jmin(t74168, (k2_38341 + 2.0)); });
(void)({ const Value t74169 = A3_38331; ({ const Value t74170[] = {Value(((({ Value t74171 = element(V3_38330, b_38343); (num(t74171) - num(element(V3_38330, a2_38342))); }) / (b_38343 - a2_38342)) * 10.0))}; invoke(t74169, NM(2), SITE(45672), t74170, uint32_t(1)); }); });
}
} }
double top2_38332 = num(({ const Value t74172 = global(NM(14), SITE(45673)); ({ Arr* t74173 = array(2); t74173->push(Value(5.2)); spread(t74173, ({ const Value t74174 = A3_38331; ({ const Value t74175[] = {Value(0.0), Value(40.0)}; invoke(t74174, NM(211), SITE(45674), t74175, uint32_t(2)); }); })); const Value t74173r = invoke(t74172, NM(288), SITE(45675), t74173->a, uint32_t(t74173->n)); keep(t74173); t74173r; }); })); double go4_38333 = Jmax(0.0, num(({ const Value t74176 = g_38322; ({ const Value t74177[] = {Value(function(w4762, "", 1, {}, 2))}; invoke(t74176, NM(500), SITE(45676), t74177, uint32_t(1)); }); }))); Value out10_38334 = ({ const Value t74178 = g_38322; ({ const Value t74179[] = {Value(0.0), Value((go4_38333 + 1.0))}; invoke(t74178, NM(211), SITE(45677), t74179, uint32_t(2)); }); }); Value end_38335 = element(g_38322, (num(n3_38329) - 1.0));
Value p_38336 = ({ const Value t74180 = element(out10_38334, go4_38333); !t74180.none() ? t74180 : Value(0.0); }); Value v_38337 = ({ const Value t74181 = element(V3_38330, go4_38333); truthy(t74181) ? t74181 : Value(0.0); }); double k_38338 = go4_38333;
Value lay3_38339 = (truthy(get(G16_38323, NM(1853), SITE(45679))) ? ({ const Value t74182 = Value(function(w4763, "", 1, {Value(top2_38332)}, 2)); ({ const Value t74183[] = {Value((({ double t74186 = ({ Value t74184 = get(G16_38323, NM(1853), SITE(45678)); (num(t74184) * G.HOLD_4354); }); (t74186 * num(({ const Value t74185[] = {i_38324}; call(G.bears2_4355, undefined, t74185, uint32_t(1)); }))); }) * 9.81))}; call(t74182, undefined, t74183, uint32_t(1)); }); }) : Value(function(w4765, "", 2, {Value(top2_38332), G16_38323}, 2)));
while ((less(p_38336, end_38335, 0) && less(lengthOf(out10_38334, SITE(45680)), Value(1800.0), 0))) {
{
{ double e_38350 = 0.0;
for (; (e_38350 < 5.0); (e_38350 = (e_38350 + 1.0))) {
{
while ((({ double t74188 = k_38338; (t74188 < (num(n3_38329) - 2.0)); }) && ({ Value t74189 = element(V3_38330, k_38338); less(t74189, v_38337, 0); }))) {
(k_38338 = (k_38338 + 1.0));
}
double a2_38351 = ({ double t74198 = ({ double t74196 = ({ double t74192 = Jmax(num(element(A3_38331, k_38338)), 0.05); Jmin(t74192, num(({ const Value t74190[] = {p_38336, (truthy(share6_38325) ? ({ const Value t74191[] = {v_38337}; call(share6_38325, undefined, t74191, uint32_t(1)); }) : Value(1.0))}; call(lay3_38339, undefined, t74190, uint32_t(2)); }))); }); (t74196 - (0.00035 * ({ double t74195 = ({ Value t74193 = add(v_38337, wind_38326); (num(t74193) * std::fabs(num(add(v_38337, wind_38326)))); }); (t74195 - ({ Value t74194 = v_38337; (num(t74194) * num(v_38337)); })); }))); }); (t74198 - ({ double t74197 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_38327)) - 1.0))) * num(v_38337)); (t74197 * num(v_38337)); })); });
(void)(v_38337 = Value(Jmax(1.0, num(add(v_38337, Value((a2_38351 * 0.02)))))));
(void)(p_38336 = ({ Value t74199 = p_38336; add(t74199, Value((num(v_38337) * 0.02))); }));
}
} }
(void)({ const Value t74200 = out10_38334; ({ const Value t74201[] = {p_38336}; invoke(t74200, NM(2), SITE(45681), t74201, uint32_t(1)); }); });
}
}
return out10_38334;
}
// function 145893
Value w4785(const Call& c) { (void)c;   const Value was_38461 = c.fn->held_()[0];  Value q3_38467 = c[0]; 
return Value(({ Value t74407 = get(q3_38467, NM(22), SITE(45776)); !equal(t74407, ({ Value t74405; t74405 = ({ const Value t74406 = was_38461; if (t74406.none()) goto L74404; get(t74406, NM(22), SITE(45777)); }); L74404: t74405; })); }));
}
// function 151028
Value w4877(const Call& c) { (void)c;   const Value c2_38841 = c.fn->held_()[0];  Value g_38843 = c[0]; 
return Value(({ Value t75143 = get(g_38843, NM(928), SITE(46597)); !equal(t75143, get(c2_38841, NM(49), SITE(46598))); }));
}
// function 152493
Value w4939(const Call& c) { (void)c;     Value t2_39038 = c[0]; 
return Value(less(element(t2_39038, 2.0), Value(99.0), 0));
}
// n3 152356
double f4948(Value s2_39065, Value D9_38972) { 
return (truthy(get(s2_39065, NM(1978), SITE(47128))) ? (({ Value t75717 = ({ const Value t75715 = D9_38972; ({ const Value t75716[] = {s2_39065}; invoke(t75715, NM(1340), SITE(47125), t75716, uint32_t(1)); }); }); (num(t75717) - num(get(get(s2_39065, NM(1978), SITE(47126)), NM(53), SITE(47127)))); }) + 1.0) : 0.0);
}
Value w4948(const Call& c) { (void)c; const Value D9_38972 = c.fn->held_()[0]; return Value(f4948(c[0], D9_38972)); }
// makeCar 152848
Value f4981(Value s2_39163, Value i_39164, Value wear4_39165) { Globals& G = *now_; if (missing(wear4_39165)) wear4_39165 = Value(0.5); 
Value c2_39166 = element(G.CARS4_4610, i_39164); Value car3_39168 = ({ Obj* t75962 = object(19); t75962->put(NM(49), Value(({ const Value t75963 = s2_39163; const double t75965 = num(get(t75963, NM(49), SITE(47345))); const double t75966 = (t75965 + 1.0); set(t75963, NM(49), Value(t75966), SITE(47346)); t75965; }))); t75962->put(NM(110), i_39164); t75962->put(NM(1834), f4982(wear4_39165, s2_39163)); t75962->put(NM(1841), f4982(wear4_39165, s2_39163)); t75962->put(NM(1913), f4982(wear4_39165, s2_39163)); t75962->put(NM(1915), (truthy(get(c2_39166, NM(1912), SITE(47347))) ? f4982(wear4_39165, s2_39163) : Value(100.0))); t75962->put(NM(6), ({ const Value t75967[] = {Value((100.0 - (num(wear4_39165) * num(({ const Value t75968[] = {s2_39163, Value(20.0), Value(60.0)}; call(G.between5_4605, undefined, t75968, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp29_4595, undefined, t75967, uint32_t(3)); })); t75962->put(NM(1693), made(SHAPE(749), {get(c2_39166, NM(94), SITE(47348)), ({ const Value t75969[] = {Value((100.0 - (70.0 * f4967(s2_39163)))), Value(8.0), Value(95.0)}; call(G.clamp29_4595, undefined, t75969, uint32_t(3)); })})); t75962->put(NM(868), Value(array())); t75962->put(NM(1906), Value(array())); t75962->put(NM(1498), Value(9999.0)); t75962->put(NM(531), Value(object())); t75962->put(NM(1916), Value(1.0)); t75962->put(NM(2043), Value(object())); t75962->put(NM(922), Value(0.0)); t75962->put(NM(1909), null); t75962->put(NM(1907), Value(array())); t75962->put(NM(1447), Value(0.0)); copyInto(t75962, (truthy(({ Value t75971; t75971 = ({ const Value t75972 = get(s2_39163, NM(1978), SITE(47349)); if (t75972.none()) goto L75970; get(t75972, NM(48), SITE(47350)); }); L75970: t75971; })) ? made(SHAPE(752), {Value(1.0)}) : Value(object()))); Value{t75962}; });
if (equal(get(c2_39166, NM(56), SITE(47351)), TX(3018))) {
(void)({ const Value t75973 = made(SHAPE(753), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_39168, NM(2043), t75973, SITE(47352)); t75973; });
}
(void)({ const double t75980 = ({ const double t75979 = (Jround((({ double t75978 = ({ Value t75976 = ({ const Value t75975 = element(G.ODO_4684, i_39164); !t75975.none() ? t75975 : Value((9000.0 * num(({ const Value t75974[] = {Value((2026.0 - num(get(c2_39166, NM(395), SITE(47353))))), Value(2.0), Value(18.0)}; call(G.clamp29_4595, undefined, t75974, uint32_t(3)); })))); }); (num(t75976) * (0.65 + (0.7 * num(wear4_39165)))); }); (t75978 * num(({ const Value t75977[] = {s2_39163, Value(0.85), Value(1.15)}; call(G.between5_4605, undefined, t75977, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_39168, NM(1198), Value(t75979), SITE(47354)); t75979; }); set(car3_39168, NM(1927), Value(t75980), SITE(47355)); t75980; });
(void)({ const double t75981 = 0.0; set(car3_39168, NM(1967), Value(t75981), SITE(47356)); t75981; });
for (Walk t75982(({ const Value t75983[] = {s2_39163, ({ const Value t75984[] = {i_39164}; call(G.canHave_4637, undefined, t75984, uint32_t(1)); })}; call(G.shuffle_4607, undefined, t75983, uint32_t(2)); })); t75982.next();) { Value f3_39169 = t75982.now();
if (truthy(({ const bool t75986 = less(lengthOf(get(car3_39168, NM(1906), SITE(47357)), SITE(47358)), Value(3.0), 0); !t75986 ? Value(t75986) : ({ const Value t75985[] = {s2_39163, Value((0.1 + (0.16 * num(wear4_39165))))}; call(G.hit_4606, undefined, t75985, uint32_t(2)); }); }))) {
{
(void)({ const Value t75987 = get(car3_39168, NM(1906), SITE(47359)); ({ const Value t75988[] = {made(SHAPE(692), {f3_39169, Value(false)})}; invoke(t75987, NM(2), SITE(47360), t75988, uint32_t(1)); }); });
if (equal(f3_39169, TX(2741))) {
(void)({ const double t75989 = Jmin(num(get(car3_39168, NM(1913), SITE(47361))), 18.0); set(car3_39168, NM(1913), Value(t75989), SITE(47362)); t75989; });
}
if (equal(f3_39169, TX(1220))) {
(void)({ const double t75990 = Jmin(num(get(car3_39168, NM(1915), SITE(47363))), 24.0); set(car3_39168, NM(1915), Value(t75990), SITE(47364)); t75990; });
}
if (equal(f3_39169, TX(3019))) {
(void)({ const double t75991 = Jmin(num(get(car3_39168, NM(1834), SITE(47365))), 40.0); set(car3_39168, NM(1834), Value(t75991), SITE(47366)); t75991; });
}
}
}
}
for (Walk t75992(listed({TX(1110), TX(2720), TX(2721), TX(2719), TX(1446)})); t75992.next();) { Value k_39170 = t75992.now();
(void)({ const double t75993 = Jround(num(element(car3_39168, k_39170))); put(car3_39168, k_39170, Value(t75993)); t75993; });
}
(void)({ Value t75995 = get(car3_39168, NM(1693), SITE(47369)); ({ const double t75994 = Jround(num(get(get(car3_39168, NM(1693), SITE(47367)), NM(12), SITE(47368)))); set(t75995, NM(12), Value(t75994), SITE(47370)); t75994; }); });
(void)({ const Value t75998 = ({ const Value t75996[] = {({ const Value t75997 = get(s2_39163, NM(106), SITE(47371)); truthy(t75997) ? t75997 : Value(1.0); }), i_39164, get(car3_39168, NM(49), SITE(47372))}; call(G.coatFor_4688, undefined, t75996, uint32_t(3)); }); set(car3_39168, NM(1019), t75998, SITE(47373)); t75998; });
return car3_39168;
}
Value w4981(const Call& c) { (void)c;  return Value(f4981(c[0], c[1], c[2])); }
// phood 153172
Value w5018(const Call& c) { (void)c;      
return TX(3083);
}
// weekStart 153350
Value f5038(Value s2_39374) { Globals& G = *now_; 
(void)({ const Value t76668 = G.TALE_4866; ({ const Value t76669[] = {s2_39374}; invoke(t76668, NM(1895), SITE(47921), t76669, uint32_t(1)); }); });
(void)({ const double t76670 = G.EVENINGS_4594; set(s2_39374, NM(1952), Value(t76670), SITE(47922)); t76670; });
(void)({ const double t76671 = 0.0; set(s2_39374, NM(2019), Value(t76671), SITE(47923)); t76671; });
(void)({ const bool t76673 = ({ const bool t76672 = false; set(s2_39374, NM(2021), Value(t76672), SITE(47924)); t76672; }); set(s2_39374, NM(2020), Value(t76673), SITE(47925)); t76673; });
Value now4_39375 = ({ const Value t76674[] = {s2_39374}; call(G.stamp2_4713, undefined, t76674, uint32_t(1)); }); Value t_39376 = ({ const Value t76675[] = {s2_39374}; call(G.tier_4769, undefined, t76675, uint32_t(1)); });
for (Walk t76676(get(s2_39374, NM(1389), SITE(47926))); t76676.next();) { Value c2_39380 = t76676.now();
if (truthy(({ const Value t76677 = get(c2_39380, NM(922), SITE(47927)); !truthy(t76677) ? t76677 : Value(less(get(c2_39380, NM(922), SITE(47928)), now4_39375, 2)); }))) {
{
(void)({ const double t76678 = 0.0; set(c2_39380, NM(922), Value(t76678), SITE(47929)); t76678; });
(void)eraseName(c2_39380, NM(2079));
if (truthy(get(c2_39380, NM(1873), SITE(47930)))) {
{
(void)({ const Value t76679[] = {s2_39374, get(c2_39380, NM(1873), SITE(47931))}; call(G.note_4676, undefined, t76679, uint32_t(2)); });
(void)({ const Value t76680 = null; set(c2_39380, NM(1873), t76680, SITE(47932)); t76680; });
}
}
}
}
}
(void)({ const Value t76683 = ({ const Value t76681 = get(s2_39374, NM(1727), SITE(47933)); ({ const Value t76682[] = {Value(function(w5039, "", 1, {now4_39375}, 2))}; invoke(t76681, NM(52), SITE(47934), t76682, uint32_t(1)); }); }); set(s2_39374, NM(1727), t76683, SITE(47935)); t76683; });
Value can5_39377 = ({ const Value t76688 = ({ const Value t76686 = ({ const Value t76684 = global(NM(50), SITE(47936)); ({ const Value t76685[] = {G.CARS4_4610}; invoke(t76684, NM(442), SITE(47937), t76685, uint32_t(1)); }); }); ({ const Value t76687[] = {Value(function(w5040, "", 1, {t_39376}, 2))}; invoke(t76686, NM(52), SITE(47938), t76687, uint32_t(1)); }); }); ({ const Value t76689[] = {global(NM(1041), SITE(47939))}; invoke(t76688, NM(16), SITE(47940), t76689, uint32_t(1)); }); });
double guard2_39378 = 0.0;
while ((less(lengthOf(get(s2_39374, NM(1727), SITE(47941)), SITE(47942)), Value(5.0), 0) && (({ const double t76690 = guard2_39378; guard2_39378 = (t76690 + 1.0); t76690; }) < 20.0))) {
{
Box* i_39383 = box(({ const Value t76691[] = {s2_39374, can5_39377}; call(G.pick4_4604, undefined, t76691, uint32_t(2)); }));
if (truthy(({ const Value t76692[] = {s2_39374, Value(0.45)}; call(G.hit_4606, undefined, t76692, uint32_t(2)); }))) {
(void)(i_39383->v = ({ const Value t76693[] = {s2_39374, ({ const Value t76694 = can5_39377; ({ const Value t76695[] = {Value(function(w5041, "", 1, {t_39376}, 2))}; invoke(t76694, NM(52), SITE(47943), t76695, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76693, uint32_t(2)); }));
}
if (({ Value t76698 = lengthOf(({ const Value t76696 = get(s2_39374, NM(1727), SITE(47944)); ({ const Value t76697[] = {Value(function(w5042, "", 1, {Value(reinterpret_cast<uint64_t>(i_39383), 0)}, 2))}; invoke(t76696, NM(52), SITE(47945), t76697, uint32_t(1)); }); }), SITE(47946)); less(t76698, Value((1.0 + double((guard2_39378 > 12.0)))), 0); })) {
(void)({ const Value t76699 = get(s2_39374, NM(1727), SITE(47947)); ({ const Value t76700[] = {f5029(s2_39374, i_39383->v, undefined)}; invoke(t76699, NM(2), SITE(47948), t76700, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t76701 = get(s2_39374, NM(1727), SITE(47949)); ({ const Value t76702[] = {Value(function(w5043, "", 1, {s2_39374}, 2))}; invoke(t76701, NM(55), SITE(47950), t76702, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_39374, NM(1389), SITE(47951)), SITE(47952))))) {
(void)({ Value t76705 = get(s2_39374, NM(1727), SITE(47953)); ({ const Value t76704 = f5029(s2_39374, ({ const Value t76703[] = {s2_39374, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4604, undefined, t76703, uint32_t(2)); }), Value(0.7)); put(t76705, Value(0.0), t76704); t76704; }); });
}
(void)({ const Value t76719 = ({ const Value t76717 = ({ const Value t76715 = ({ const Value t76713 = ({ const Value t76706[] = {s2_39374, ({ const Value t76711 = ({ const Value t76709 = ({ const Value t76707 = global(NM(50), SITE(47954)); ({ const Value t76708[] = {G.CARS4_4610}; invoke(t76707, NM(442), SITE(47955), t76708, uint32_t(1)); }); }); ({ const Value t76710[] = {global(NM(1041), SITE(47956))}; invoke(t76709, NM(16), SITE(47957), t76710, uint32_t(1)); }); }); ({ const Value t76712[] = {Value(function(w5044, "", 1, {t_39376, s2_39374}, 2))}; invoke(t76711, NM(52), SITE(47958), t76712, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t76706, uint32_t(2)); }); ({ const Value t76714[] = {Value(0.0), Value(3.0)}; invoke(t76713, NM(211), SITE(47959), t76714, uint32_t(2)); }); }); ({ const Value t76716[] = {Value(function(w5045, "", 2, {}, 2))}; invoke(t76715, NM(67), SITE(47960), t76716, uint32_t(1)); }); }); ({ const Value t76718[] = {Value(function(w5046, "", 1, {}, 2))}; invoke(t76717, NM(16), SITE(47961), t76718, uint32_t(1)); }); }); set(s2_39374, NM(2027), t76719, SITE(47962)); t76719; });
if ((!truthy(lengthOf(get(s2_39374, NM(1389), SITE(47963)), SITE(47964))) && !truthy(({ const Value t76720 = get(s2_39374, NM(2027), SITE(47965)); ({ const Value t76721[] = {Value(function(w5047, "", 1, {}, 2))}; invoke(t76720, NM(55), SITE(47966), t76721, uint32_t(1)); }); })))) {
(void)({ const Value t76722 = get(s2_39374, NM(2027), SITE(47967)); ({ const Value t76723[] = {made(SHAPE(774), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t76722, NM(972), SITE(47968), t76723, uint32_t(1)); }); });
}
{
Value l_39392 = ({ const Value t76724 = G.lands2_4770; ({ const Value t76725[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t76724, NM(52), SITE(47969), t76725, uint32_t(1)); }); });
Value to_39393 = ({ const Value t76726 = G.TALE_4866; ({ const Value t76727[] = {s2_39374, Value((less(get(s2_39374, NM(1895), SITE(47970)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t76726, NM(1445), SITE(47971), t76727, uint32_t(2)); }); });
(void)({ const Value t76734 = (truthy(({ const Value t76733 = to_39393; !truthy(t76733) ? t76733 : ({ const Value t76731 = G.lands2_4770; ({ const Value t76732[] = {(equal(to_39393, TX(182)) ? TX(70) : to_39393)}; invoke(t76731, NM(277), SITE(47975), t76732, uint32_t(1)); }); }); })) ? to_39393 : ({ const Value t76730 = element(l_39392, ({ double t76729 = ({ double t76728 = (num(get(s2_39374, NM(395), SITE(47972))) * 2.0); (t76728 + (less(get(s2_39374, NM(1895), SITE(47973)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t76729, num(lengthOf(l_39392, SITE(47974)))); })); truthy(t76730) ? t76730 : TX(35); })); set(s2_39374, NM(1445), t76734, SITE(47976)); t76734; });
}
if (!(equal(get(s2_39374, NM(395), SITE(47977)), Value(1.0)) && equal(get(s2_39374, NM(1895), SITE(47978)), Value(1.0)))) {
(void)({ const Value t76736 = ({ const Value t76735[] = {s2_39374}; call(G.jobsNow_4758, undefined, t76735, uint32_t(1)); }); set(s2_39374, NM(412), t76736, SITE(47979)); t76736; });
}
(void)({ const Value t76737 = f5050(s2_39374); set(s2_39374, NM(1929), t76737, SITE(47980)); t76737; });
(void)({ const Value t76738 = f5053(s2_39374); set(s2_39374, NM(2028), t76738, SITE(47981)); t76738; });
if (truthy(({ const bool t76741 = (((!truthy(lengthOf(get(s2_39374, NM(1921), SITE(47982)), SITE(47983))) && less(lengthOf(get(s2_39374, NM(1922), SITE(47984)), SITE(47985)), Value(2.0), 0)) && less(get(s2_39374, NM(2029), SITE(47986)), now4_39375, 2)) && ({ Value t76739 = get(s2_39374, NM(1895), SITE(47987)); less(t76739, Value((G.LAST_RACE_4656 - 3.0)), 0); })); !t76741 ? Value(t76741) : ({ const Value t76740[] = {s2_39374, Value((0.1 + (num(get(s2_39374, NM(64), SITE(47988))) / 250.0)))}; call(G.hit_4606, undefined, t76740, uint32_t(2)); }); }))) {
(void)({ const Value t76742 = f5054(s2_39374); set(s2_39374, NM(1921), t76742, SITE(47989)); t76742; });
} else {
if (truthy(({ const Value t76744 = lengthOf(get(s2_39374, NM(1921), SITE(47990)), SITE(47991)); !truthy(t76744) ? t76744 : ({ const Value t76743[] = {s2_39374, Value(0.4)}; call(G.hit_4606, undefined, t76743, uint32_t(2)); }); }))) {
(void)({ const Value t76745 = Value(array()); set(s2_39374, NM(1921), t76745, SITE(47992)); t76745; });
}
}
if (truthy(({ const bool t76747 = (!truthy(get(s2_39374, NM(766), SITE(47993))) && less(get(s2_39374, NM(1895), SITE(47994)), Value(1.0), 1)); !t76747 ? Value(t76747) : ({ const Value t76746[] = {s2_39374, Value(0.33)}; call(G.hit_4606, undefined, t76746, uint32_t(2)); }); }))) {
(void)({ const Value t76748 = f5061(s2_39374); set(s2_39374, NM(766), t76748, SITE(47995)); t76748; });
}
Value cz_39379 = get(get(s2_39374, NM(1920), SITE(47996)), NM(2080), SITE(47997));
if (truthy(({ const Value t76749 = cz_39379; !truthy(t76749) ? t76749 : Value(less(cz_39379, now4_39375, 2)); }))) {
{
(void)eraseName(get(s2_39374, NM(1920), SITE(47998)), NM(2080));
if (truthy(({ const Value t76750[] = {s2_39374, Value(0.67)}; call(G.hit_4606, undefined, t76750, uint32_t(2)); }))) {
{
(void)f4979(s2_39374, Value(550.0), TX(2768));
(void)({ const Value t76751[] = {s2_39374, TX(3156)}; call(G.note_4676, undefined, t76751, uint32_t(2)); });
}
} else {
(void)({ const Value t76752[] = {s2_39374, TX(3157), TX(2747)}; call(G.note_4676, undefined, t76752, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4615, (-11.0)))) {
(void)({ const Value t76753 = G.W7_4865; ({ const Value t76754[] = {s2_39374}; invoke(t76753, NM(1895), SITE(47999), t76754, uint32_t(1)); }); });
}
return undefined;
}
// function 154549
Value w5083(const Call& c) { (void)c;     Value g_39532 = c[0]; 
return add(TX(3280), g_39532);
}
// function 155510
Value w5186(const Call& c) { (void)c;     Value x_39903 = c[0]; Value y_39904 = c[1]; 
return Value(({ Value t78976 = ({ const Value t78972 = regex(TX(3652), ""); ({ const Value t78973[] = {x_39903}; invoke(t78972, NM(210), SITE(50240), t78973, uint32_t(1)); }); }); (num(t78976) - num(({ const Value t78974 = regex(TX(3652), ""); ({ const Value t78975[] = {y_39904}; invoke(t78974, NM(210), SITE(50241), t78975, uint32_t(1)); }); }))); }));
}
// function 156576
Value w5261(const Call& c) { (void)c;     Value p2_40180 = c[0]; 
return ({ const Value t79601 = p2_40180; ({ const Value t79602[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3828)}; invoke(t79601, NM(126), SITE(50678), t79602, uint32_t(5)); }); });
}
// function 156601
Value w5270(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p2_40189 = c[0]; 
return ({ const Value t79635[] = {p2_40189, made(SHAPE(838), {get(s2_40121, NM(2172), SITE(50695))})}; call(G.drum_1532, undefined, t79635, uint32_t(2)); });
}
// function 158724
Value w5438(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_40809 = c.fn->held_()[0];  Value p2_40822 = c[0]; 
(void)({ const Value t81034 = p2_40822; ({ const Value t81035[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t81034, NM(314), SITE(51530), t81035, uint32_t(5)); }); });
(void)({ const Value t81036 = p2_40822; ({ const Value t81037[] = {Value(0.0), Value(0.0), Value(0.14), TX(4093), Value(0.0)}; invoke(t81036, NM(112), SITE(51531), t81037, uint32_t(5)); }); });
(void)({ const Value t81038 = p2_40822; ({ const Value t81039[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t81040[] = {up6_40809}; call(G.css11_5019, undefined, t81040, uint32_t(1)); }), Value(0.0)}; invoke(t81038, NM(112), SITE(51532), t81039, uint32_t(5)); }); });
return undefined;
}
// function 160188
Value w5556(const Call& c) { Globals& G = *now_; (void)c;     Value i_41143 = c[0]; 
return listed({Value((std::cos(((num(i_41143) * num(G.TAU74_5081)) / 6.0)) * 0.007)), Value((std::sin(((num(i_41143) * num(G.TAU74_5081)) / 6.0)) * 0.007))});
}
// view 161226
Value w5721(const Call& c) { Globals& G = *now_; (void)c;   const double c1_41634 = num(c.fn->held_()[0]); const double c22_41635 = num(c.fn->held_()[1]); const Value v_41630 = c.fn->held_()[2]; const Value m3_41632 = c.fn->held_()[3]; const Value G16_41629 = c.fn->held_()[4]; const Value P14_41628 = c.fn->held_()[5];  Value t_41639 = c[0]; 
return (truthy(({ const Value t83203[] = {t_41639, Value(c1_41634), Value(c22_41635)}; call(G.on6_5084, undefined, t83203, uint32_t(3)); })) ? (truthy(v_41630) ? listed({add(element(m3_41632, 0.0), Value(0.05)), element(m3_41632, 1.0), Value(5.2)}) : listed({add(get(G16_41629, NM(128), SITE(52749)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_41628, NM(128), SITE(52750)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// filmOf 161252
Value f5730(Value a2_41652, Value s2_41653, Value n3_41654, Value coat3_41655) { Globals& G = *now_; 
Value d0_41656 = ({ Value t83240; t83240 = ({ const Value t83241 = get(s2_41653, NM(1920), SITE(52775)); if (t83241.none()) goto L83239; get(t83241, NM(1923), SITE(52776)); }); L83239: t83240; }); Value d1_41657 = ({ Value t83243; t83243 = ({ const Value t83244 = get(n3_41654, NM(1920), SITE(52777)); if (t83244.none()) goto L83242; get(t83244, NM(1923), SITE(52778)); }); L83242: t83243; }); Value k_41658 = ({ const Value t83251 = ({ Value t83246; t83246 = ({ const Value t83247 = d1_41657; if (t83247.none()) goto L83245; get(t83247, NM(135), SITE(52779)); }); L83245: t83246; }); truthy(t83251) ? t83251 : ({ Value t83249; t83249 = ({ const Value t83250 = d0_41656; if (t83250.none()) goto L83248; get(t83250, NM(135), SITE(52780)); }); L83248: t83249; }); }); Value c2_41659 = ({ const Value t83256 = ({ const Value t83252 = get(n3_41654, NM(1389), SITE(52781)); ({ const Value t83253[] = {Value(function(w5731, "", 1, {d1_41657, d0_41656}, 2))}; invoke(t83252, NM(355), SITE(52782), t83253, uint32_t(1)); }); }); truthy(t83256) ? t83256 : ({ const Value t83254 = get(s2_41653, NM(1389), SITE(52783)); ({ const Value t83255[] = {Value(function(w5732, "", 1, {d1_41657, d0_41656}, 2))}; invoke(t83254, NM(355), SITE(52784), t83255, uint32_t(1)); }); }); }); Value was_41660 = ({ const Value t83257 = get(s2_41653, NM(1389), SITE(52785)); ({ const Value t83258[] = {Value(function(w5733, "", 1, {c2_41659}, 2))}; invoke(t83257, NM(355), SITE(52786), t83258, uint32_t(1)); }); }); Value base10_41661 = ({ const Value t83261 = c2_41659; !truthy(t83261) ? t83261 : made(SHAPE(933), {k_41658, get(c2_41659, NM(110), SITE(52787)), ({ const Value t83259[] = {c2_41659}; call(coat3_41655, undefined, t83259, uint32_t(1)); }), get(n3_41654, NM(1895), SITE(52788)), ({ double t83260 = ((num(get(n3_41654, NM(395), SITE(52789))) - 1.0) * 20.0); add(Value(t83260), get(n3_41654, NM(1895), SITE(52790))); })}); });
if (!truthy(k_41658)) {
return null;
}
if ((equal(({ Value t83263; t83263 = ({ const Value t83264 = get(n3_41654, NM(766), SITE(52791)); if (t83264.none()) goto L83262; get(t83264, NM(135), SITE(52792)); }); L83262: t83263; }), TX(2760)) && !equal(({ Value t83266; t83266 = ({ const Value t83267 = get(s2_41653, NM(766), SITE(52793)); if (t83267.none()) goto L83265; get(t83267, NM(135), SITE(52794)); }); L83265: t83266; }), TX(2760)))) {
return made(SHAPE(934), {TX(3927), base10_41661});
}
if ((equal(({ Value t83269; t83269 = ({ const Value t83270 = get(s2_41653, NM(766), SITE(52795)); if (t83270.none()) goto L83268; get(t83270, NM(135), SITE(52796)); }); L83268: t83269; }), TX(2760)) && equal(({ Value t83272; t83272 = ({ const Value t83273 = d1_41657; if (t83273.none()) goto L83271; get(t83273, NM(1490), SITE(52797)); }); L83271: t83272; }), TX(2776)))) {
return (truthy(({ const Value t83274[] = {made(SHAPE(149), {k_41658})}; call(G.kin2_5087, undefined, t83274, uint32_t(1)); })) ? made(SHAPE(934), {TX(2776), base10_41661}) : null);
}
if ((equal(({ Value t83276; t83276 = ({ const Value t83277 = get(n3_41654, NM(766), SITE(52798)); if (t83277.none()) goto L83275; get(t83277, NM(135), SITE(52799)); }); L83275: t83276; }), TX(2762)) && !equal(({ Value t83279; t83279 = ({ const Value t83280 = get(s2_41653, NM(766), SITE(52800)); if (t83280.none()) goto L83278; get(t83280, NM(135), SITE(52801)); }); L83278: t83279; }), TX(2762)))) {
return made(SHAPE(934), {TX(4449), base10_41661});
}
if (truthy(({ const Value t83289 = ({ const Value t83288 = ({ const Value t83287 = ({ Value t83282; t83282 = ({ const Value t83283 = c2_41659; if (t83283.none()) goto L83281; get(t83283, NM(1923), SITE(52802)); }); L83281: t83282; }); !truthy(t83287) ? t83287 : ({ Value t83285; t83285 = ({ const Value t83286 = was_41660; if (t83286.none()) goto L83284; get(t83286, NM(1923), SITE(52803)); }); L83284: t83285; }); }); !truthy(t83288) ? t83288 : get(was_41660, NM(922), SITE(52804)); }); !truthy(t83289) ? t83289 : Value(!truthy(get(c2_41659, NM(922), SITE(52805)))); }))) {
return made(SHAPE(934), {TX(4450), base10_41661});
}
if ((equal(({ Value t83291; t83291 = ({ const Value t83292 = d0_41656; if (t83292.none()) goto L83290; get(t83292, NM(1490), SITE(52806)); }); L83290: t83291; }), TX(662)) && equal(({ Value t83294; t83294 = ({ const Value t83295 = d1_41657; if (t83295.none()) goto L83293; get(t83295, NM(1490), SITE(52807)); }); L83293: t83294; }), TX(2746)))) {
return made(SHAPE(934), {TX(2746), ({ Obj* t83296 = object(2); copyInto(t83296, base10_41661); t83296->put(NM(2005), (equal(a2_41652, TX(4451)) ? TX(2780) : (equal(a2_41652, TX(2726)) ? TX(2726) : (truthy(({ const Value t83297 = listed({TX(2897), TX(178)}); ({ const Value t83298[] = {a2_41652}; invoke(t83297, NM(277), SITE(52808), t83298, uint32_t(1)); }); })) ? TX(2897) : (equal(a2_41652, TX(3018)) ? TX(38) : TX(2780)))))); Value{t83296}; })});
}
if ((equal(({ Value t83300; t83300 = ({ const Value t83301 = get(n3_41654, NM(766), SITE(52809)); if (t83301.none()) goto L83299; get(t83301, NM(135), SITE(52810)); }); L83299: t83300; }), TX(2775)) && !equal(({ Value t83303; t83303 = ({ const Value t83304 = get(s2_41653, NM(766), SITE(52811)); if (t83304.none()) goto L83302; get(t83304, NM(135), SITE(52812)); }); L83302: t83303; }), TX(2775)))) {
return made(SHAPE(934), {TX(4452), base10_41661});
}
if (truthy(({ const Value t83306 = ({ const Value t83305 = d0_41656; !truthy(t83305) ? t83305 : Value(!truthy(d1_41657)); }); !truthy(t83306) ? t83306 : Value(equal(get(d0_41656, NM(1490), SITE(52813)), TX(2746))); }))) {
return made(SHAPE(934), {TX(4453), base10_41661});
}
return null;
}
// function 161448
Value w5757(const Call& c) { (void)c;   const Value wx_41793 = c.fn->held_()[0]; const Value h4_41790 = c.fn->held_()[1]; const Value y_41798 = c.fn->held_()[2]; const Value k_41797 = c.fn->held_()[3]; const double l_41800 = num(c.fn->held_()[4]); const double W8_41802 = num(c.fn->held_()[5]); const double r_41801 = num(c.fn->held_()[6]); const Value t_41795 = c.fn->held_()[7];  Value p2_41812 = c[0]; 
(void)({ const Value t83545 = p2_41812; ({ const Value t83546[] = {wx_41793, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t83545, NM(126), SITE(52992), t83546, uint32_t(8)); }); });
double deep4_41813 = (((num(h4_41790) - num(y_41798)) / num(k_41797)) + 0.1);
(void)({ const Value t83547 = p2_41812; ({ const Value t83548[] = {Value(l_41800), Value((-deep4_41813)), Value(W8_41802), Value(deep4_41813), TX(4486), Value(0.0)}; invoke(t83547, NM(126), SITE(52993), t83548, uint32_t(6)); }); });
(void)({ const Value t83549 = p2_41812; ({ const Value t83550[] = {Value(l_41800), Value((-0.42)), Value(W8_41802), Value(0.13), ({ const Value t83551 = p2_41812; ({ const Value t83552[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3821)}), listed({Value(1.0), TX(4487)})}; invoke(t83551, NM(236), SITE(52994), t83552, uint32_t(6)); }); }), Value(1.0)}; invoke(t83549, NM(126), SITE(52995), t83550, uint32_t(6)); }); });
{ double a2_41815 = (std::floor((l_41800 / 0.09)) * 0.09);
for (; (a2_41815 < r_41801); (void)(a2_41815 = (a2_41815 + 0.09))) {
(void)({ const Value t83554 = p2_41812; ({ const Value t83555[] = {listed({listed({Value(a2_41815), Value((-0.41))}), listed({Value((a2_41815 + 0.045)), Value((-0.3))})}), TX(4488), Value(0.008)}; invoke(t83554, NM(183), SITE(52996), t83555, uint32_t(3)); }); });
} }
(void)({ const Value t83556 = p2_41812; ({ const Value t83557[] = {Value(l_41800), Value((-0.1)), Value(W8_41802), Value(0.1), TX(1636), Value(1.0)}; invoke(t83556, NM(126), SITE(52997), t83557, uint32_t(6)); }); });
{ double a2_41816 = (std::floor((l_41800 / 0.075)) * 0.075);
for (; (a2_41816 < r_41801); (void)(a2_41816 = (a2_41816 + 0.075))) {
(void)({ const Value t83559 = p2_41812; ({ const Value t83560[] = {Value((a2_41816 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4486), Value(0.0)}; invoke(t83559, NM(126), SITE(52998), t83560, uint32_t(6)); }); });
} }
(void)({ const Value t83561 = p2_41812; ({ const Value t83562[] = {listed({listed({Value(l_41800), Value(0.0)}), listed({Value(r_41801), Value(0.0)})}), TX(1661), Value(0.014)}; invoke(t83561, NM(183), SITE(52999), t83562, uint32_t(3)); }); });
{ double a2_41817 = ((std::floor((l_41800 / 1.5)) * 1.5) + 0.4);
for (; (a2_41817 < r_41801); (void)(a2_41817 = (a2_41817 + 1.5))) {
(void)({ const Value t83564 = p2_41812; ({ const Value t83565[] = {Value(a2_41817), Value((-0.29)), Value(0.07), Value(0.19), TX(22), Value(1.0)}; invoke(t83564, NM(126), SITE(53000), t83565, uint32_t(6)); }); });
} }
double f3_41814 = Jmod((num(t_41795) * 0.9), 1.0);
{ double a2_41818 = (std::floor((l_41800 / 0.8)) * 0.8); double n3_41819 = 0.0;
for (; (a2_41818 < r_41801); (void)(a2_41818 = (a2_41818 + 0.8)), (n3_41819 = (n3_41819 + 1.0))) {
{
double u_41820 = Jmod((f3_41814 + (n3_41819 * 0.37)), 1.0);
(void)({ const Value t83567 = p2_41812; ({ const Value t83568[] = {listed({listed({Value((a2_41818 + 0.3)), Value(((-0.14) - (u_41820 * 0.1)))}), listed({Value((a2_41818 + 0.3)), Value(((-0.2) - (u_41820 * 0.1)))})}), glue({TX(4489), Value((0.28 * std::sin((u_41820 * M_PI)))), TX(21)}), Value(0.01)}; invoke(t83567, NM(183), SITE(53001), t83568, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 161605
Value w5794(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41937 = c.fn->held_()[0];  Value p3_41947 = c[0]; 
return ({ const Value t83797[] = {p3_41947, made(SHAPE(969), {Value(less(t_41937, Value(2.3), 1)), Value((num(t_41937) * 5.0))})}; call(G.turbo_1516, undefined, t83797, uint32_t(2)); });
}
// function 161657
Value w5804(const Call& c) { (void)c;   const Value X_41987 = c.fn->held_()[0]; const double F6_41985 = num(c.fn->held_()[1]); const Value y_41995 = c.fn->held_()[2]; const bool engine3_41986 = truthy(c.fn->held_()[3]); const Value G16_41982 = c.fn->held_()[4]; const double down5_41994 = num(c.fn->held_()[5]); const Value show4_41996 = c.fn->held_()[6]; const Value mx_41990 = c.fn->held_()[7]; const double dir_41991 = num(c.fn->held_()[8]); const bool fresh4_41997 = truthy(c.fn->held_()[9]);  Value p_42000 = c[0]; 
(void)({ const Value t83863 = p_42000; ({ const Value t83864[] = {X_41987, Value(F6_41985), Value(function(w5805, "", 1, {y_41995, Value(F6_41985)}, 2))}; invoke(t83863, NM(431), SITE(53155), t83864, uint32_t(3)); }); });
(void)({ const Value t83865 = p_42000; ({ const Value t83866[] = {X_41987, y_41995, Value(function(w5806, "", 1, {Value(engine3_41986), G16_41982, Value(down5_41994)}, 2))}; invoke(t83865, NM(431), SITE(53156), t83866, uint32_t(3)); }); });
if (truthy(show4_41996)) {
(void)({ const Value t83867 = p_42000; ({ const Value t83868[] = {add(mx_41990, Value((dir_41991 * 0.36))), Value((F6_41985 + 1.46)), Value(function(w5808, "", 1, {Value(fresh4_41997)}, 2)), Value(0.0), Value(1.15)}; invoke(t83867, NM(431), SITE(53157), t83868, uint32_t(5)); }); });
}
return undefined;
}
// pipe4 161679
Value f5813(Value c2_42020) { Globals& G = *now_; 
const Value t83905 = c2_42020; needObject(t83905); Value G16_42021 = get(t83905, NM(425), SITE(53169)); bool lift6_42022 = equal(get(c2_42020, NM(907), SITE(53170)), TX(2879)); double up6_42023 = (lift6_42022 ? 1.55 : 0.0); double F6_42024 = (lift6_42022 ? 0.0 : (-G.DEEP4_4889)); double X_42025 = (lift6_42022 ? (({ Value t83906 = get(get(G16_42021, NM(533), SITE(53171)), NM(7), SITE(53172)); (num(t83906) - num(get(get(G16_42021, NM(533), SITE(53173)), NM(126), SITE(53174)))); }) - 0.02) : (num(get(G16_42021, NM(128), SITE(53175))) - 1.25)); double y02_42026 = (num(add(Value(up6_42023), get(G16_42021, NM(528), SITE(53176)))) - 0.08); double mx_42027 = (X_42025 + 0.75); Value HITS_42028 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(844), {TX(3924), listed({Value((X_42025 + 0.3)), Value((lift6_42022 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_42020, NM(907), SITE(53177)), TX(3924)})}), ({ Arr* t83907 = array(3); spread(t83907, ({ const Value t83908[] = {HITS_42028, TX(3929)}; call(G.cue_4923, undefined, t83908, uint32_t(2)); })); t83907->push(listed({Value(1.28), TX(3930)})); spread(t83907, ({ const Value t83909[] = {({ const Value t83910[] = {Value(2.82), Value(4.6)}; call(G.backs2_4919, undefined, t83910, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t83909, uint32_t(2)); })); Value{t83907}; }), Value(function(w5814, "at", 1, {c2_42020, Value(mx_42027), Value(F6_42024), Value(y02_42026), Value(X_42025), HITS_42028, Value(up6_42023), Value(lift6_42022)}, 0))});
}
Value w5813(const Call& c) { (void)c;  return Value(f5813(c[0])); }
// function 164144
Value w5882(const Call& c) { (void)c;     Value q2_42333 = c[0]; 
return ({ const Value t84467 = ({ Arr* t84464 = array(1); spread(t84464, ({ const Value t84465 = Value(toStr(q2_42333)); ({ const Value t84466[] = {regex(TX(4549), "g")}; invoke(t84465, NM(2264), SITE(53546), t84466, uint32_t(1)); }); })); Value{t84464}; }); ({ const Value t84468[] = {Value(function(w5883, "", 1, {}, 2))}; invoke(t84467, NM(16), SITE(53547), t84468, uint32_t(1)); }); });
}
// function 164405
Value w5917(const Call& c) { (void)c;   const Value s2_42479 = c.fn->held_()[0];  Value q3_42489 = c[0]; 
return ({ const Value t84782 = get(q3_42489, NM(2077), SITE(53789)); !truthy(t84782) ? t84782 : Value(!truthy(({ Value t84778; t84778 = ({ const Value t84781 = ({ const Value t84779 = get(s2_42479, NM(1727), SITE(53790)); ({ const Value t84780[] = {Value(function(w5918, "", 1, {q3_42489}, 2))}; invoke(t84779, NM(355), SITE(53791), t84780, uint32_t(1)); }); }); if (t84781.none()) goto L84777; get(t84781, NM(2077), SITE(53792)); }); L84777: t84778; }))); });
}
// function 164490
Value w5944(const Call& c) { (void)c;   Box* n3_42577 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_42580 = c[0]; 
return ({ const Value t84877 = p2_42580; ({ const Value t84878[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t84879 = listed({TX(4066), TX(4102), TX(4594), TX(1738), TX(4134)}); element(t84879, Jmod(num(n3_42577->v), 5.0)); }), Value(0.0)}; invoke(t84877, NM(126), SITE(53862), t84878, uint32_t(6)); }); });
}
// function 172510
Value w6013(const Call& c) { (void)c;   const Value t_42868 = c.fn->held_()[0];  Value r_42875 = c[0]; Value g_42876 = c[1]; 
return Value(({ double t85564 = (num(r_42875) * num(get(t_42868, NM(2132), SITE(54401)))); (t85564 * num(({ const Value t85563 = element(get(t_42868, NM(2308), SITE(54402)), g_42876); !t85563.none() ? t85563 : Value(1.0); }))); }));
}
// picture4 175486
Value f6090(Value now4_43150) { Globals& G = *now_; 
(void)({ const Value t87120 = G.beat2_5878; ({ const Value t87121[] = {now4_43150}; invoke(t87120, NM(2407), SITE(56185), t87121, uint32_t(1)); }); });
(void)({ Value t87123 = G.TICK_204; ({ const Value t87122 = get(G.beat2_5878, NM(122), SITE(56186)); set(t87123, NM(122), t87122, SITE(56187)); t87122; }); });
(void)({ const Value t87124 = now4_43150; set(G.TICK_204, NM(2296), t87124, SITE(56188)); t87124; });
double dt_43151 = Jmin(0.1, (num(get(G.beat2_5878, NM(2410), SITE(56189))) / 1000.0));
Box* t_43152 = box(({ const Value t87125 = G.host3_5560; ({ const Value t87126[] = {get(G.beat2_5878, NM(122), SITE(56190))}; invoke(t87125, NM(268), SITE(56191), t87126, uint32_t(1)); }); }));
if (truthy(({ const bool t87127 = (equal(get(G.S36_5579, NM(1017), SITE(56192)), TX(2201)) && equal(get(G.S36_5579, NM(322), SITE(56193)), TX(2201))); !t87127 ? Value(t87127) : get(t_43152->v, NM(236), SITE(56194)); }))) {
(void)(t_43152->v = ({ Obj* t87128 = object(3); copyInto(t87128, t_43152->v); t87128->put(NM(2), get(t_43152->v, NM(236), SITE(56195))); t87128->put(NM(236), Value(0.0)); Value{t87128}; }));
}
if ((({ Value t87129 = get(t_43152->v, NM(0), SITE(56196)); equal(t87129, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_5579, NM(928), SITE(56197))))) {
return undefined;
}
(void)({ const Value t87130 = G.report_203; ({ const Value t87131[] = {TX(5009)}; invoke(t87130, NM(754), SITE(56198), t87131, uint32_t(1)); }); });
(void)f6085(t_43152->v, dt_43151);
(void)({ const Value t87132 = G.report_203; ({ const Value t87133[] = {TX(3640)}; invoke(t87132, NM(754), SITE(56199), t87133, uint32_t(1)); }); });
if ((equal(get(G.S36_5579, NM(322), SITE(56200)), TX(192)) || equal(get(G.S36_5579, NM(322), SITE(56201)), TX(4795)))) {
(void)({ Value t87135; t87135 = ({ const Value t87137 = ({ const Value t87136 = get(G.CHIP_43, NM(283), SITE(56202)); if (t87136.none()) goto L87134; get(t87136, NM(2187), SITE(56203)); }); if (t87137.none()) goto L87134; ({ const Value t87138[] = {Value(false)}; invoke(t87137, NM(2411), SITE(56204), t87138, uint32_t(1)); }); }); L87134: t87135; });
}
(void)f6086();
if (equal(get(G.S36_5579, NM(322), SITE(56205)), TX(192))) {
{
(void)({ const Value t87139 = G.garage2_5829; ({ const Value t87140[] = {t_43152->v}; invoke(t87139, NM(268), SITE(56206), t87140, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_5579, NM(322), SITE(56207)), TX(4795))) {
{
(void)({ const Value t87141 = G.career_5832; ({ const Value t87142[] = {Value(dt_43151)}; invoke(t87141, NM(268), SITE(56208), t87142, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_5579, NM(1017), SITE(56209)), TX(2780))) {
{
(void)({ const Value t87143 = G.venue_5824; ({ const Value t87144[] = {Value(dt_43151), made(SHAPE(1068), {Value(equal(get(G.S36_5579, NM(1017), SITE(56210)), TX(38))), Value((!!truthy(get(G.S36_5579, NM(1781), SITE(56211))) || equal(get(G.S36_5579, NM(1017), SITE(56212)), TX(2201)))), Value(function(w6091, "send", 2, {}, 2)), get(t_43152->v, NM(1752), SITE(56213)), get(t_43152->v, NM(1400), SITE(56214))})}; invoke(t87143, NM(397), SITE(56215), t87144, uint32_t(2)); }); });
(void)({ Value t87146 = get(G.strip4_5571, NM(1983), SITE(56217)); ({ const Value t87145 = get(G.venue_5824, NM(59), SITE(56216)); set(t87146, NM(59), t87145, SITE(56218)); t87145; }); });
if (equal(get(G.S36_5579, NM(1017), SITE(56219)), TX(38))) {
(void)f6087(t_43152->v, dt_43151);
}
if (truthy(({ const Value t87149 = ({ const Value t87148 = ({ const Value t87147 = get(G.S36_5579, NM(336), SITE(56220)); !truthy(t87147) ? t87147 : Value(less(get(t_43152->v, NM(1753), SITE(56221)), Value(1.0), 3)); }); !truthy(t87148) ? t87148 : Value(less(get(t_43152->v, NM(1753), SITE(56222)), Value(3.0), 2)); }); !truthy(t87149) ? t87149 : Value(!truthy(get(G.venue_5824, NM(350), SITE(56223)))); }))) {
(void)({ Value t87151 = get(G.S36_5579, NM(336), SITE(56225)); ({ const Value t87150 = get(G.venue_5824, NM(1513), SITE(56224)); set(t87151, NM(488), t87150, SITE(56226)); t87150; }); });
}
if ((((equal(get(G.S36_5579, NM(1017), SITE(56227)), TX(38)) && !less(get(t_43152->v, NM(1753), SITE(56228)), Value(0.0), 1)) && ({ Value t87152 = get(G.S36_5579, NM(2336), SITE(56229)); !equal(t87152, get(G.venue_5824, NM(364), SITE(56230))); })) && !truthy(({ Value t87154; t87154 = ({ const Value t87155 = get(G.S36_5579, NM(1781), SITE(56231)); if (t87155.none()) goto L87153; get(t87155, NM(2337), SITE(56232)); }); L87153: t87154; })))) {
(void)f6015(undefined);
}
if (((equal(get(G.S36_5579, NM(1017), SITE(56233)), TX(38)) && !less(get(t_43152->v, NM(1753), SITE(56234)), Value(0.0), 1)) && (std::fabs(({ Value t87157 = ({ const Value t87156 = get(G.S36_5579, NM(419), SITE(56235)); truthy(t87156) ? t87156 : Value(1.0); }); (num(t87157) - num(get(G.venue_5824, NM(419), SITE(56236)))); })) > 0.08))) {
{
(void)({ Value t87159 = G.S36_5579; ({ const Value t87158 = get(G.venue_5824, NM(419), SITE(56237)); set(t87159, NM(419), t87158, SITE(56238)); t87158; }); });
Value k_43155 = ({ Value t87162 = get(G.S36_5579, NM(928), SITE(56240)); ({ const Value t87161 = ({ const Value t87160[] = {get(G.S36_5579, NM(110), SITE(56239))}; call(G.track2_5584, undefined, t87160, uint32_t(1)); }); set(t87162, NM(1430), t87161, SITE(56241)); t87161; }); });
(void)({ const Value t87163 = G.strip4_5571; ({ const Value t87164[] = {get(G.S36_5579, NM(110), SITE(56242)), get(G.S36_5579, NM(928), SITE(56243)), k_43155}; invoke(t87163, NM(2310), SITE(56244), t87164, uint32_t(3)); }); });
(void)({ const Value t87165 = G.host3_5560; ({ const Value t87166[] = {TX(2725), made(SHAPE(1048), {Value(7.0), get(k_43155, NM(1857), SITE(56245))})}; invoke(t87165, NM(2313), SITE(56246), t87166, uint32_t(2)); }); });
(void)({ const Value t87167 = G.stand7_5562; ({ const Value t87168[] = {made(SHAPE(1057), {get(G.S36_5579, NM(110), SITE(56247)), get(k_43155, NM(1701), SITE(56248)), ({ Value t87169 = get(k_43155, NM(1701), SITE(56249)); add(t87169, get(k_43155, NM(1857), SITE(56250))); })})}; invoke(t87167, NM(1983), SITE(56251), t87168, uint32_t(1)); }); });
(void)f6032();
}
}
if (((equal(get(G.S36_5579, NM(1017), SITE(56252)), TX(38)) && !less(get(t_43152->v, NM(1753), SITE(56253)), Value(0.0), 1)) && ({ Value t87170 = get(G.S36_5579, NM(391), SITE(56254)); !equal(t87170, get(G.venue_5824, NM(391), SITE(56255))); }))) {
{
Value first3_43156 = ({ const Value t87174 = ({ const Value t87173 = ({ const bool t87172 = ({ Value t87171 = get(G.S36_5579, NM(391), SITE(56256)); equal(t87171, ({ 0.0; undefined; })); }); !t87172 ? Value(t87172) : get(G.venue_5824, NM(350), SITE(56257)); }); !truthy(t87173) ? t87173 : Value(!truthy(get(get(G.venue_5824, NM(364), SITE(56258)), NM(1853), SITE(56259)))); }); !truthy(t87174) ? t87174 : Value(equal(get(get(G.venue_5824, NM(364), SITE(56260)), NM(639), SITE(56261)), Value(1.0))); });
(void)({ Value t87176 = G.S36_5579; ({ const Value t87175 = get(G.venue_5824, NM(391), SITE(56262)); set(t87176, NM(391), t87175, SITE(56263)); t87175; }); });
if (!truthy(first3_43156)) {
(void)f6032();
}
}
}
}
}
if ((((((equal(get(G.S36_5579, NM(1017), SITE(56264)), TX(2780)) && equal(get(G.S36_5579, NM(322), SITE(56265)), TX(2780))) && !truthy(get(G.S36_5579, NM(1781), SITE(56266)))) && ({ Value t87177 = get(G.S36_5579, NM(2316), SITE(56267)); equal(t87177, get(G.S36_5579, NM(110), SITE(56268))); })) && less(get(t_43152->v, NM(2375), SITE(56269)), Value(0.0), 3)) && (({ Value t87179 = ({ const Value t87178 = global(NM(1026), SITE(56270)); invoke(t87178, NM(937), SITE(56271), nullptr, uint32_t(0)); }); (num(t87179) - num(get(G.S36_5579, NM(2321), SITE(56272)))); }) > 1200.0))) {
{
(void)({ Value t87181 = G.tanked_5600; ({ const Value t87180 = get(G.S36_5579, NM(110), SITE(56273)); set(t87181, NM(110), t87180, SITE(56274)); t87180; }); });
(void)({ Value t87183 = G.tanked_5600; ({ const Value t87182 = get(t_43152->v, NM(2375), SITE(56275)); set(t87183, NM(183), t87182, SITE(56276)); t87182; }); });
}
}
(void)({ const Value t87184[] = {t_43152->v, (equal(get(G.S36_5579, NM(1017), SITE(56280)), TX(2780)) ? Value(!!truthy(get(G.tour_5823, NM(203), SITE(56277)))) : ({ const bool t87185 = equal(get(G.S36_5579, NM(1017), SITE(56278)), TX(38)); !t87185 ? Value(t87185) : get(G.venue_5824, NM(203), SITE(56279)); }))}; call(G.lampStep_5705, undefined, t87184, uint32_t(2)); });
(void)({ Value t87193 = G.tour_5823; ({ const Value t87192 = ({ Value t87191 = get(G.strip4_5571, NM(1983), SITE(56285)); ({ const Value t87190 = ({ Value t87189 = get(G.stage_5572, NM(1983), SITE(56283)); ({ const Value t87188 = ({ Value t87187 = get(G.tour_5823, NM(1983), SITE(56281)); ({ const Value t87186 = G.lamps2_5698; set(t87187, NM(258), t87186, SITE(56282)); t87186; }); }); set(t87189, NM(258), t87188, SITE(56284)); t87188; }); }); set(t87191, NM(258), t87190, SITE(56286)); t87190; }); }); set(t87193, NM(258), t87192, SITE(56287)); t87192; }); });
if (((less(get(G.S36_5579, NM(1860), SITE(56288)), Value(0.0), 1) || less(get(G.S36_5579, NM(535), SITE(56289)), Value(0.0), 1)) && (({ Value t87195 = ({ const Value t87194 = global(NM(1026), SITE(56290)); invoke(t87194, NM(937), SITE(56291), nullptr, uint32_t(0)); }); (num(t87195) - num(G.heldAt_5624)); }) > 250.0))) {
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_5579, NM(1017), SITE(56292)), TX(2780))) {
{
{
Value q2_43158 = ({ const Value t87196[] = {TX(4854)}; call(G.__5552, undefined, t87196, uint32_t(1)); }); bool off3_43159 = !truthy(({ const Value t87200 = get(G.tour_5823, NM(1698), SITE(56293)); !truthy(t87200) ? t87200 : ({ Value t87198; t87198 = ({ const Value t87199 = get(G.tour_5823, NM(1472), SITE(56294)); if (t87199.none()) goto L87197; get(t87199, NM(2401), SITE(56295)); }); L87197: t87198; }); }));
if ((equal(get(G.S36_5579, NM(322), SITE(56296)), TX(2780)) && !equal(get(q2_43158, NM(950), SITE(56297)), Value(off3_43159)))) {
(void)({ const bool t87201 = off3_43159; set(q2_43158, NM(950), Value(t87201), SITE(56298)); t87201; });
}
}
(void)({ const Value t87202 = G.tour_5823; ({ const Value t87203[] = {t_43152->v, Value(dt_43151)}; invoke(t87202, NM(397), SITE(56299), t87203, uint32_t(2)); }); });
(void)({ const Value t87204 = G.report_203; ({ const Value t87205[] = {TX(159)}; invoke(t87204, NM(754), SITE(56300), t87205, uint32_t(1)); }); });
(void)({ Value t87207 = G.tour_5823; ({ const Value t87206 = G.trip2_5860; set(t87207, NM(2412), t87206, SITE(56301)); t87206; }); });
{
Value go4_43160 = ({ const Value t87212 = ({ const Value t87208 = get(G.body2_5553, NM(18), SITE(56302)); ({ const Value t87209[] = {TX(4878)}; invoke(t87208, NM(2342), SITE(56303), t87209, uint32_t(1)); }); }); !truthy(t87212) ? t87212 : Value(!truthy(({ const Value t87210 = get(G.body2_5553, NM(18), SITE(56304)); ({ const Value t87211[] = {TX(5010)}; invoke(t87210, NM(2342), SITE(56305), t87211, uint32_t(1)); }); }))); });
if (!truthy(go4_43160)) {
(void)(G.coverAt_5755 = ({ const Value t87213 = global(NM(1026), SITE(56306)); invoke(t87213, NM(937), SITE(56307), nullptr, uint32_t(0)); }));
}
(void)({ Value t87220 = G.tour_5823; ({ const Value t87219 = ({ const Value t87218 = go4_43160; !truthy(t87218) ? t87218 : Value((!truthy(({ const Value t87214 = get(G.body2_5553, NM(18), SITE(56308)); ({ const Value t87215[] = {TX(1743)}; invoke(t87214, NM(2342), SITE(56309), t87215, uint32_t(1)); }); })) || (({ Value t87217 = ({ const Value t87216 = global(NM(1026), SITE(56310)); invoke(t87216, NM(937), SITE(56311), nullptr, uint32_t(0)); }); (num(t87217) - num(G.coverAt_5755)); }) > 320.0))); }); set(t87220, NM(178), t87219, SITE(56312)); t87219; }); });
}
(void)({ const Value t87221[] = {Value(function(w6092, "", 0, {Value(reinterpret_cast<uint64_t>(t_43152), 0)}, 2))}; call(G.safely_5877, undefined, t87221, uint32_t(1)); });
(void)({ const Value t87222 = G.report_203; ({ const Value t87223[] = {TX(2780)}; invoke(t87222, NM(754), SITE(56313), t87223, uint32_t(1)); }); });
Value c2_43157 = ({ const Value t87224[] = {TX(4865)}; call(G.__5552, undefined, t87224, uint32_t(1)); });
(void)({ const Value t87225 = get(c2_43157, NM(18), SITE(56314)); ({ const Value t87226[] = {TX(2415), Value((less(get(t_43152->v, NM(2378), SITE(56315)), Value(0.0), 1) || less(({ Value t87228; t87228 = ({ const Value t87229 = get(G.tour_5823, NM(2413), SITE(56316)); if (t87229.none()) goto L87227; get(t87229, NM(1377), SITE(56317)); }); L87227: t87228; }), Value(0.0), 1)))}; invoke(t87225, NM(19), SITE(56318), t87226, uint32_t(2)); }); });
(void)f6081(c2_43157, TX(4866));
}
}
(void)({ const Value t87230[] = {Value(dt_43151)}; call(G.showBuild_5751, undefined, t87230, uint32_t(1)); });
(void)({ const Value t87231 = G.radio2_5564; ({ const Value t87232[] = {({ const Value t87234 = ({ const bool t87233 = equal(get(G.S36_5579, NM(1017), SITE(56319)), TX(2201)); !t87233 ? Value(t87233) : get(G.S36_5579, NM(2333), SITE(56320)); }); !truthy(t87234) ? t87234 : Value(!truthy(get(global(NM(5), SITE(56321)), NM(950), SITE(56322)))); })}; invoke(t87231, NM(397), SITE(56323), t87232, uint32_t(1)); }); });
(void)({ Value t87236 = G.curve6_5570; ({ const Value t87235 = (equal(get(G.S36_5579, NM(1017), SITE(56324)), TX(2201)) ? G.stage_5572 : null); set(t87236, NM(336), t87235, SITE(56325)); t87235; }); });
if (equal(get(G.S36_5579, NM(1017), SITE(56326)), TX(2201))) {
{
(void)({ const Value t87237 = G.stage_5572; ({ const Value t87238[] = {t_43152->v, Value(dt_43151)}; invoke(t87237, NM(397), SITE(56327), t87238, uint32_t(2)); }); });
if (truthy(get(get(G.stage_5572, NM(77), SITE(56328)), NM(4), SITE(56329)))) {
(void)({ const Value t87239[] = {Value(function(w6093, "", 0, {Value(reinterpret_cast<uint64_t>(t_43152), 0)}, 2))}; call(G.safely_5877, undefined, t87239, uint32_t(1)); });
}
}
}
{
Value B12_43161 = get(G.body2_5553, NM(18), SITE(56330));
if (truthy(({ const bool t87244 = !truthy(({ const Value t87240 = B12_43161; ({ const Value t87241[] = {TX(4878)}; invoke(t87240, NM(2342), SITE(56331), t87241, uint32_t(1)); }); })); t87244 ? Value(t87244) : ({ const Value t87242 = B12_43161; ({ const Value t87243[] = {TX(5010)}; invoke(t87242, NM(2342), SITE(56332), t87243, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_5755 = ({ const Value t87245 = global(NM(1026), SITE(56333)); invoke(t87245, NM(937), SITE(56334), nullptr, uint32_t(0)); }));
}
(void)({ Value t87255 = G.HUD_63; ({ const Value t87254 = ({ const Value t87253 = ({ const Value t87250 = ({ const Value t87246 = B12_43161; ({ const Value t87247[] = {TX(1743)}; invoke(t87246, NM(2342), SITE(56335), t87247, uint32_t(1)); }); }); !truthy(t87250) ? t87250 : ({ const Value t87248 = B12_43161; ({ const Value t87249[] = {TX(4817)}; invoke(t87248, NM(2342), SITE(56336), t87249, uint32_t(1)); }); }); }); !truthy(t87253) ? t87253 : Value((({ Value t87252 = ({ const Value t87251 = global(NM(1026), SITE(56337)); invoke(t87251, NM(937), SITE(56338), nullptr, uint32_t(0)); }); (num(t87252) - num(G.coverAt_5755)); }) < 320.0)); }); set(t87255, NM(845), t87254, SITE(56339)); t87254; }); });
}
(void)f6084(t_43152->v);
{
Value seat3_43162 = ({ const Value t87264 = ({ const Value t87260 = ({ const Value t87258 = ({ const Value t87256 = get(G.body2_5553, NM(18), SITE(56340)); ({ const Value t87257[] = {TX(4853)}; invoke(t87256, NM(2342), SITE(56341), t87257, uint32_t(1)); }); }); !truthy(t87258) ? t87258 : Value(!!truthy(get(G.mini_5567, NM(128), SITE(56342)))); }); !truthy(t87260) ? t87260 : Value(!equal(get(({ const Value t87259[] = {get(get(G.mini_5567, NM(77), SITE(56344)), NM(324), SITE(56345))}; call(global(NM(2414), SITE(56343)), undefined, t87259, uint32_t(1)); }), NM(2415), SITE(56346)), TX(203))); }); !truthy(t87264) ? t87264 : Value(!!truthy(({ Value t87262; t87262 = ({ const Value t87263 = (equal(get(G.S36_5579, NM(1017), SITE(56350)), TX(2780)) ? get(G.tour_5823, NM(1472), SITE(56347)) : (equal(get(G.S36_5579, NM(1017), SITE(56349)), TX(38)) ? get(G.strip4_5571, NM(1472), SITE(56348)) : null)); if (t87263.none()) goto L87261; get(t87263, NM(2401), SITE(56351)); }); L87261: t87262; }))); });
if (!equal(({ const Value t87265 = get(G.body2_5553, NM(18), SITE(56352)); ({ const Value t87266[] = {TX(4817)}; invoke(t87265, NM(2342), SITE(56353), t87266, uint32_t(1)); }); }), seat3_43162)) {
{
(void)({ const Value t87267 = get(G.body2_5553, NM(18), SITE(56354)); ({ const Value t87268[] = {TX(4817), seat3_43162}; invoke(t87267, NM(19), SITE(56355), t87268, uint32_t(2)); }); });
(void)({ Value t87271 = G.tour_5823; ({ const double t87270 = ({ const double t87269 = 0.0; set(G.strip4_5571, NM(1667), Value(t87269), SITE(56356)); t87269; }); set(t87271, NM(1667), Value(t87270), SITE(56357)); t87270; }); });
(void)({ Value t87273 = G.mini_5567; ({ const Value t87272 = (truthy(seat3_43162) ? G.tach_5565 : null); set(t87273, NM(565), t87272, SITE(56358)); t87272; }); });
(void)({ Value t87276 = get(G.mini_5567, NM(77), SITE(56361)); ({ const bool t87275 = ({ const bool t87274 = true; set(get(G.tach_5565, NM(77), SITE(56359)), NM(2358), Value(t87274), SITE(56360)); t87274; }); set(t87276, NM(2358), Value(t87275), SITE(56362)); t87275; }); });
}
}
Value off3_43163 = ({ const Value t87280 = seat3_43162; !truthy(t87280) ? t87280 : Value(!!truthy(({ Value t87278; t87278 = ({ const Value t87279 = (equal(get(G.S36_5579, NM(1017), SITE(56365)), TX(2780)) ? get(G.tour_5823, NM(1472), SITE(56363)) : get(G.strip4_5571, NM(1472), SITE(56364))); if (t87279.none()) goto L87277; get(t87279, NM(300), SITE(56366)); }); L87277: t87278; }))); });
if (!equal(({ const Value t87281 = get(G.body2_5553, NM(18), SITE(56367)); ({ const Value t87282[] = {TX(5011)}; invoke(t87281, NM(2342), SITE(56368), t87282, uint32_t(1)); }); }), off3_43163)) {
{
(void)({ const Value t87283 = get(G.body2_5553, NM(18), SITE(56369)); ({ const Value t87284[] = {TX(5011), off3_43163}; invoke(t87283, NM(19), SITE(56370), t87284, uint32_t(2)); }); });
(void)({ Value t87287 = G.tour_5823; ({ const double t87286 = ({ const double t87285 = 0.0; set(G.strip4_5571, NM(1667), Value(t87285), SITE(56371)); t87285; }); set(t87287, NM(1667), Value(t87286), SITE(56372)); t87286; }); });
}
}
}
if (less(get(G.EYE_73, NM(30), SITE(56373)), Value(0.0), 1)) {
({ const Value t87288 = G.EYE_73; const Value t87290 = get(t87288, NM(30), SITE(56374)); const double t87291 = (num(t87290) - 1.0); set(t87288, NM(30), Value(t87291), SITE(56375)); t87291; });
}
{
(void)({ Value t87293 = G.EYE_73; ({ const bool t87292 = equal(get(G.S36_5579, NM(1017), SITE(56376)), TX(38)); set(t87293, NM(1781), Value(t87292), SITE(56377)); t87292; }); });
Value run9_43164 = ({ const Value t87294 = get(G.EYE_73, NM(1781), SITE(56378)); !truthy(t87294) ? t87294 : Value((equal(get(t_43152->v, NM(1753), SITE(56379)), Value(1.0)) || equal(get(t_43152->v, NM(1753), SITE(56380)), Value(2.0)))); }); double e_43165 = Jmin(1.0, Jmax(0.0, num(({ Value t87295 = get(G.EYE_73, NM(101), SITE(56381)); add(t87295, Value(((truthy(run9_43164) ? dt_43151 : (-dt_43151)) * 4.0))); }))));
(void)({ const double t87296 = e_43165; set(G.EYE_73, NM(101), Value(t87296), SITE(56382)); t87296; });
if (!equal(({ const Value t87297 = get(G.body2_5553, NM(18), SITE(56383)); ({ const Value t87298[] = {TX(2889)}; invoke(t87297, NM(2342), SITE(56384), t87298, uint32_t(1)); }); }), run9_43164)) {
(void)({ const Value t87299 = get(G.body2_5553, NM(18), SITE(56385)); ({ const Value t87300[] = {TX(2889), run9_43164}; invoke(t87299, NM(19), SITE(56386), t87300, uint32_t(2)); }); });
}
}
{
Value l_43166 = get(G.SEEN_138, NM(257), SITE(56387)); double to_43167 = ((!equal(get(G.S36_5579, NM(1017), SITE(56388)), TX(2201)) && less(get(G.lamps2_5698, NM(450), SITE(56389)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t87303 = ((std::fabs((to_43167 - num(get(l_43166, NM(101), SITE(56393))))) < 0.01) ? Value(to_43167) : ({ Value t87302 = get(l_43166, NM(101), SITE(56390)); add(t87302, Value(({ double t87301 = (less(Value(to_43167), get(l_43166, NM(101), SITE(56391)), 1) ? 1.0 : (-1.0)); (t87301 * Jmin(std::fabs((to_43167 - num(get(l_43166, NM(101), SITE(56392))))), (dt_43151 / 0.3))); }))); })); set(l_43166, NM(101), t87303, SITE(56394)); t87303; });
(void)({ const Value t87305 = ({ const Value t87304 = (equal(get(G.S36_5579, NM(1017), SITE(56398)), TX(2780)) ? get(G.tour_5823, NM(490), SITE(56395)) : (equal(get(G.S36_5579, NM(1017), SITE(56397)), TX(38)) ? get(G.strip4_5571, NM(490), SITE(56396)) : null)); truthy(t87304) ? t87304 : call(G.noon_291, undefined, nullptr, uint32_t(0)); }); set(l_43166, NM(490), t87305, SITE(56399)); t87305; });
if (truthy(({ const bool t87308 = ({ Value t87307 = G.nightI_5696; !equal(t87307, ({ const Value t87306[] = {get(G.S36_5579, NM(110), SITE(56400))}; call(G.bodyOf_87, undefined, t87306, uint32_t(1)); })); }); !t87308 ? Value(t87308) : G.panels_5695; }))) {
{
(void)(G.nightI_5696 = ({ const Value t87309[] = {get(G.S36_5579, NM(110), SITE(56401))}; call(G.bodyOf_87, undefined, t87309, uint32_t(1)); }));
(void)({ const Value t87310 = global(NM(50), SITE(56402)); ({ const Value t87311[] = {l_43166, ({ const Value t87312[] = {G.nightI_5696}; call(G.nightOf_5697, undefined, t87312, uint32_t(1)); })}; invoke(t87310, NM(427), SITE(56403), t87311, uint32_t(2)); }); });
}
}
(void)({ const Value t87314 = ({ const Value t87313 = get(G.lamps2_5698, NM(1370), SITE(56404)); !truthy(t87313) ? t87313 : Value(less(get(t_43152->v, NM(1392), SITE(56405)), Value(0.0), 1)); }); set(l_43166, NM(1370), t87314, SITE(56406)); t87314; });
}
(void)({ const Value t87315 = global(NM(50), SITE(56407)); ({ const Value t87316[] = {G.SEEN_138, made(SHAPE(1069), {get(get(get(G.S36_5579, NM(928), SITE(56408)), NM(2112), SITE(56409)), NM(1908), SITE(56410)), Value((!!truthy(get(get(G.S36_5579, NM(2323), SITE(56411)), NM(271), SITE(56412))) && !equal(get(get(G.S36_5579, NM(1032), SITE(56413)), NM(271), SITE(56414)), Value(4.0)))), ({ Value t87317 = listed({TX(1351), TX(3028), TX(1334), TX(5012), TX(3228)}); element(t87317, get(get(G.S36_5579, NM(1032), SITE(56415)), NM(271), SITE(56416))); }), get(G.tach_5565, NM(107), SITE(56417)), get(G.tach_5565, NM(562), SITE(56418))})}; invoke(t87315, NM(427), SITE(56419), t87316, uint32_t(2)); }); });
if (less(get(G.HUD_63, NM(218), SITE(56420)), Value(3.0), 0)) {
{
(void)({ const Value t87318 = G.tach_5565; ({ const Value t87319[] = {t_43152->v, G.SEEN_138, Value(dt_43151)}; invoke(t87318, NM(307), SITE(56421), t87319, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5567, NM(77), SITE(56422)), NM(4), SITE(56423)))) {
(void)({ const Value t87320 = G.mini_5567; ({ const Value t87321[] = {t_43152->v}; invoke(t87320, NM(307), SITE(56424), t87321, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5566, NM(77), SITE(56425)), NM(4), SITE(56426)))) {
(void)({ const Value t87322 = G.chan_5566; ({ const Value t87323[] = {t_43152->v, Value(dt_43151)}; invoke(t87322, NM(307), SITE(56427), t87323, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_5568, NM(77), SITE(56428)), NM(4), SITE(56429)))) {
(void)({ const Value t87324 = G.traces_5568; ({ const Value t87325[] = {t_43152->v}; invoke(t87324, NM(307), SITE(56430), t87325, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5569, NM(77), SITE(56431)), NM(4), SITE(56432)))) {
(void)({ const Value t87326 = G.cyl_5569; ({ const Value t87327[] = {t_43152->v, get(G.host3_5560, NM(2417), SITE(56433))}; invoke(t87326, NM(307), SITE(56434), t87327, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve6_5570, NM(77), SITE(56435)), NM(4), SITE(56436)))) {
(void)({ const Value t87328 = G.curve6_5570; ({ const Value t87329[] = {t_43152->v}; invoke(t87328, NM(307), SITE(56437), t87329, uint32_t(1)); }); });
}
(void)({ const Value t87330 = G.report_203; ({ const Value t87331[] = {TX(5013)}; invoke(t87330, NM(754), SITE(56438), t87331, uint32_t(1)); }); });
if (truthy(({ const Value t87332 = get(get(G.strip4_5571, NM(77), SITE(56439)), NM(4), SITE(56440)); !truthy(t87332) ? t87332 : Value(equal(get(G.S36_5579, NM(1017), SITE(56441)), TX(38))); }))) {
{
(void)({ const Value t87333[] = {Value(function(w6094, "", 0, {Value(reinterpret_cast<uint64_t>(t_43152), 0), Value(dt_43151)}, 2))}; call(G.safely_5877, undefined, t87333, uint32_t(1)); });
(void)({ const Value t87334 = G.report_203; ({ const Value t87335[] = {TX(38)}; invoke(t87334, NM(754), SITE(56442), t87335, uint32_t(1)); }); });
}
}
if (((G.slow4_5857 = (G.slow4_5857 + dt_43151)) > 0.5)) {
{
(void)(G.slow4_5857 = 0.0);
(void)({ Value t87338 = ({ const Value t87336[] = {TX(5016)}; call(G.__5552, undefined, t87336, uint32_t(1)); }); ({ const Value t87337 = glue({TX(5014), Value(Jround((num(get(G.host3_5560, NM(2418), SITE(56443))) * 100.0))), TX(5015)}); set(t87338, NM(2312), t87337, SITE(56444)); t87337; }); });
}
}
return undefined;
}
// read 500
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     const Value t87822 = listOf(c[0]); Value k_43304 = element(t87822, 0.0); Value name_43305 = element(t87822, 1.0); Value unit3_43306 = element(t87822, 2.0); Value dec_43307 = element(t87822, 3.0); Value top2_43308 = element(t87822, 4.0); Value t87823 = element(t87822, 5.0); if (t87823.undef()) t87823 = Value(0.0); Value warn_43309 = t87823; Value t87824 = element(t87822, 6.0); if (t87824.undef()) t87824 = Value(0.0); Value alarm_43310 = t87824; Value t87825 = element(t87822, 7.0); if (t87825.undef()) t87825 = Value(0.0); Value low9_43311 = t87825; Value t87826 = element(t87822, 8.0); if (t87826.undef()) t87826 = Value(1.0); Value mul_43312 = t87826; 
if (!truthy(element(get(G.U_21, NM(551), SITE(56949)), unit3_43306))) {
return listed({k_43304, name_43305, unit3_43306, dec_43307, top2_43308, warn_43309, alarm_43310, low9_43311, mul_43312, Value(0.0)});
}

return listed({k_43304, name_43305, ({ const Value t87827 = G.U_21; ({ const Value t87828[] = {unit3_43306}; invoke(t87827, NM(64), SITE(56950), t87828, uint32_t(1)); }); }), ({ const Value t87829 = G.U_21; ({ const Value t87830[] = {unit3_43306, dec_43307}; invoke(t87829, NM(2434), SITE(56951), t87830, uint32_t(2)); }); }), f6163(top2_43308, unit3_43306), ({ const Value t87831 = warn_43309; !truthy(t87831) ? t87831 : f6163(warn_43309, unit3_43306); }), ({ const Value t87832 = alarm_43310; !truthy(t87832) ? t87832 : f6163(alarm_43310, unit3_43306); }), (truthy(({ const Value t87833 = low9_43311; truthy(t87833) ? t87833 : element(element(get(G.U_21, NM(551), SITE(56952)), unit3_43306), 2.0); })) ? f6163(low9_43311, unit3_43306) : Value(0.0)), Value((num(mul_43312) * num(element(element(get(G.U_21, NM(551), SITE(56953)), unit3_43306), 0.0)))), ({ const Value t87834 = element(element(get(G.U_21, NM(551), SITE(56954)), unit3_43306), 2.0); truthy(t87834) ? t87834 : Value(0.0); })});
}
// function 766
Value w6212(const Call& c) { (void)c;   const double cols_43476 = num(c.fn->held_()[0]); const Value cw_43480 = c.fn->held_()[1]; const Value one8_43475 = c.fn->held_()[2]; const double y02_43489 = num(c.fn->held_()[3]); const double ch2_43486 = num(c.fn->held_()[4]);  Value i_43495 = c[0]; 
return listed({Value(({ double t88214 = Jmod(num(i_43495), cols_43476); (t88214 * num(add(cw_43480, Value((truthy(one8_43475) ? 11.0 : 14.0))))); })), Value((y02_43489 + (double(i32((num(i_43495) / cols_43476)) | i32(0.0)) * ch2_43486)))});
}
// live 1992
Value w6329(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43688 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value clamp52_43684 = c.fn->held_()[3]; const Value SANS3_43696 = c.fn->held_()[4]; const Value SOFT8_43700 = c.fn->held_()[5]; const Value TOP13_43704 = c.fn->held_()[6]; const Value bodyOf3_43694 = c.fn->held_()[7]; const Value U2_43693 = c.fn->held_()[8];  Value p_44204 = c[0]; Value S37_44205 = c[1]; Value D9_44206 = c[2]; Value v_44207 = c[3]; 
Value t_44208 = get(v_44207, NM(122), SITE(58398)); Value N8_44209 = TX(5476); Value hub2_44210 = TX(1710);
(void)({ const Value t89904 = listed({({ const Value t89902[] = {t_44208, D9_44206}; call(fuel2_43688, undefined, t89902, uint32_t(2)); }), ({ const Value t89903[] = {t_44208}; call(water5_43687, undefined, t89903, uint32_t(1)); })}); ({ const Value t89905[] = {Value(function(w6330, "", 2, {p_44204, clk2_43682, clamp52_43684, N8_44209, hub2_44210, self}, 2))}; invoke(t89904, NM(21), SITE(58399), t89905, uint32_t(1)); }); });
(void)({ const Value t89911 = listed({listed({TX(5466), ({ const Value t89906 = get(v_44207, NM(101), SITE(58400)); !truthy(t89906) ? t89906 : Value(!truthy(get(t_44208, NM(2317), SITE(58401)))); })}), listed({TX(5466), ({ const Value t89909 = ({ const Value t89907 = get(v_44207, NM(101), SITE(58402)); !truthy(t89907) ? t89907 : get(t_44208, NM(2317), SITE(58403)); }); !truthy(t89909) ? t89909 : Value(less(({ const Value t89908 = get(t_44208, NM(2476), SITE(58404)); truthy(t89908) ? t89908 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t89910 = get(v_44207, NM(101), SITE(58405)); !truthy(t89910) ? t89910 : Value(!!truthy(get(t_44208, NM(2517), SITE(58406)))); })}), listed({TX(5466), Value(!!truthy(get(t_44208, NM(549), SITE(58407))))})}); ({ const Value t89912[] = {Value(function(w6331, "", 2, {p_44204}, 2))}; invoke(t89911, NM(21), SITE(58408), t89912, uint32_t(1)); }); });
(void)f6254(p_44204, get(v_44207, NM(897), SITE(58409)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ const Value t89913 = p_44204; ({ const Value t89914[] = {get(v_44207, NM(35), SITE(58410)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t89915 = v_44207; ({ const Value t89916[] = {TX(5469), TX(5477)}; invoke(t89915, NM(239), SITE(58411), t89916, uint32_t(2)); }); }), ({ Obj* t89917 = object(2); copyInto(t89917, SANS3_43696); t89917->put(NM(2458), Value(14.0)); Value{t89917}; })}; invoke(t89913, NM(2503), SITE(58412), t89914, uint32_t(6)); }); });
for (Walk t89918(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t89920[] = {Value(((-128.0) + (256.0 * num(f6259(v_44207, f6255(D9_44206, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t89920, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t89921 = p_44204; ({ const Value t89922[] = {S37_44205, get(v_44207, NM(0), SITE(58413))}; invoke(t89921, NM(1383), SITE(58414), t89922, uint32_t(2)); }); })})})); t89918.next();) { const Value t89919 = listOf(t89918.now()); Value X_44218 = element(t89919, 0.0); Value y_44219 = element(t89919, 1.0); Value L3_44220 = element(t89919, 2.0); Value w_44221 = element(t89919, 3.0);
{
(void)({ const Value t89923 = p_44204; ({ const Value t89924[] = {X_44218, y_44219, w_44221, TX(5200), L3_44220, Value(3.0), N8_44209, Value(0.0)}; invoke(t89923, NM(549), SITE(58415), t89924, uint32_t(8)); }); });
(void)({ const Value t89925 = p_44204; ({ const Value t89926[] = {X_44218, y_44219, Value(9.0), hub2_44210}; invoke(t89925, NM(231), SITE(58416), t89926, uint32_t(4)); }); });
(void)({ const Value t89927 = p_44204; ({ const Value t89928[] = {X_44218, y_44219, Value(9.0), Value(0.9), TX(5478)}; invoke(t89927, NM(47), SITE(58417), t89928, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2081
Value w6336(const Call& c) { (void)c;      
return Value(8000.0);
}
// max 2579
Value w6377(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3005
Value w6419(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value p_44845 = c.fn->held_()[1]; const Value W8_44848 = c.fn->held_()[2];  const Value t91489 = listOf(c[0]); Value x_44851 = element(t91489, 0.0); Value y_44852 = element(t91489, 1.0); Value i_44853 = c[1]; 
{ double k_44854 = 0.0;
for (; (k_44854 <= 4.0); (k_44854 = (k_44854 + 1.0))) {
{
Value a2_44855 = ({ const Value t91491[] = {Value(((-58.0) + (k_44854 * 29.0)))}; call(clk2_43682, undefined, t91491, uint32_t(1)); }); double c2_44856 = std::cos(num(a2_44855)); double s2_44857 = std::sin(num(a2_44855));
(void)({ const Value t91492 = p_44845; ({ const Value t91493[] = {((equal(i_44853, Value(1.0)) ? (k_44854 == 0.0) : (less(i_44853, Value(1.0), 1) && (k_44854 == 4.0))) ? TX(5502) : W8_44848), Value((truthy(Jmod(k_44854, 2.0)) ? 1.1 : 2.0)), add(x_44851, Value((c2_44856 * 24.0))), add(add(y_44852, Value(9.0)), Value((s2_44857 * 24.0))), add(x_44851, Value((c2_44856 * 18.0))), add(add(y_44852, Value(9.0)), Value((s2_44857 * 18.0)))}; invoke(t91492, NM(48), SITE(59312), t91493, uint32_t(6)); }); });
}
} }
(void)({ const Value t91494 = p_44845; ({ const Value t91495[] = {element(listed({TX(3830), TX(5124), TX(5120), TX(5128)}), i_44853), x_44851, add(y_44852, Value(23.0)), Value(7.0), TX(5167), made(SHAPE(1119), {Value(5.4), Value(44.0)})}; invoke(t91494, NM(593), SITE(59313), t91495, uint32_t(6)); }); });
return undefined;
}
// cap 3918
Value w6458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45077 = c[0]; Value px3_45078 = c[1]; Value py2_45079 = c[2]; Value size2_45080 = c[3]; Value color_45081 = c[4]; Value t91913 = c[5]; if (t91913.undef()) t91913 = Value(object()); Value o_45082 = t91913; 
if (({ double t91915 = (num(size2_45080) * num(get(self, NM(135), SITE(59574)))); less(Value(t91915), ({ const Value t91914 = get(o_45082, NM(100), SITE(59575)); truthy(t91914) ? t91914 : Value(7.4); }), 1); })) {
(void)({ const Value t91916 = self; ({ const Value t91917[] = {s2_45077, px3_45078, py2_45079, size2_45080, color_45081, ({ Obj* t91918 = object(2); t91918->put(NM(4), Value(500.0)); copyInto(t91918, o_45082); Value{t91918}; })}; invoke(t91916, NM(37), SITE(59576), t91917, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t91919 = element(G.SIGN_106, s2_45077); !truthy(t91919) ? t91919 : Value(!equal(get(o_45082, NM(379), SITE(59577)), Value(0.0))); }))) {
{
double h4_45083 = ({ double t91920 = (num(size2_45080) * 1.35); Jmax(t91920, (8.6 / num(get(self, NM(135), SITE(59578))))); });
(void)({ const Value t91921 = self; ({ const Value t91922[] = {element(G.SIGN_106, s2_45077), add(px3_45078, Value((equal(get(o_45082, NM(272), SITE(59579)), TX(12)) ? (h4_45083 / 2.0) : 0.0))), py2_45079, Value(h4_45083), color_45081}; invoke(t91921, NM(379), SITE(59580), t91922, uint32_t(5)); }); });
}
}
}
return undefined;
}
// chrome 4174
Value w6482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45273 = c[0]; Value py2_45274 = c[1]; Value r_45275 = c[2]; 
if (truthy(get(self, NM(326), SITE(59780)))) {
return TX(5431);
}
Value g_45276 = ({ const Value t92223 = get(self, NM(7), SITE(59781)); ({ const Value t92224[] = {Value((num(px3_45273) - (num(r_45275) * 0.6))), Value((num(py2_45274) - num(r_45275))), add(px3_45273, Value((num(r_45275) * 0.6))), add(py2_45274, r_45275)}; invoke(t92223, NM(265), SITE(59782), t92224, uint32_t(4)); }); });
(void)({ const Value t92225 = listed({listed({Value(0.0), TX(2714)}), listed({Value(0.2), TX(5761)}), listed({Value(0.42), TX(5762)}), listed({Value(0.55), TX(5640)}), listed({Value(0.74), TX(5763)}), listed({Value(1.0), TX(5631)})}); ({ const Value t92226[] = {Value(function(w6483, "", 1, {g_45276}, 2))}; invoke(t92225, NM(21), SITE(59783), t92226, uint32_t(1)); }); });
return g_45276;
}
// screw 4192
Value w6487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45289 = c[0]; Value py2_45290 = c[1]; Value r_45291 = c[2]; Value t92243 = c[3]; if (t92243.undef()) t92243 = Value(0.6); Value a2_45292 = t92243; 
(void)({ const Value t92244 = self; ({ const Value t92245[] = {px3_45289, py2_45290, r_45291, ({ const Value t92246 = self; ({ const Value t92247[] = {px3_45289, py2_45290, r_45291}; invoke(t92246, NM(1696), SITE(59795), t92247, uint32_t(3)); }); })}; invoke(t92244, NM(231), SITE(59796), t92245, uint32_t(4)); }); });
(void)({ const Value t92248 = self; ({ const Value t92249[] = {TX(5764), Value((num(r_45291) * 0.32)), Value((num(px3_45289) - ((std::cos(num(a2_45292)) * num(r_45291)) * 0.7))), Value((num(py2_45290) - ((std::sin(num(a2_45292)) * num(r_45291)) * 0.7))), add(px3_45289, Value(((std::cos(num(a2_45292)) * num(r_45291)) * 0.7))), add(py2_45290, Value(((std::sin(num(a2_45292)) * num(r_45291)) * 0.7)))}; invoke(t92248, NM(48), SITE(59797), t92249, uint32_t(6)); }); });
return undefined;
}
// back 5145
Value w6583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45789 = c[0]; Value S37_45790 = c[1]; 
Value x_45791 = get(p_45789, NM(7), SITE(60732));
(void)({ const Value t93706 = p_45789; ({ const Value t93707[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t93708 = p_45789; ({ const Value t93709[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(5991), TX(5992), TX(5993)}; invoke(t93708, NM(1060), SITE(60733), t93709, uint32_t(7)); }); })}; invoke(t93706, NM(82), SITE(60734), t93707, uint32_t(6)); }); });
for (Walk t93710(listed({Value((-1.0)), Value(1.0)})); t93710.next();) { Value m3_45794 = t93710.now();
{
(void)({ const Value t93711 = p_45789; ({ const Value t93712[] = {Value(((num(m3_45794) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5617), TX(5516)}; invoke(t93711, NM(82), SITE(60735), t93712, uint32_t(7)); }); });
(void)({ const Value t93713 = p_45789; ({ const Value t93714[] = {Value((num(m3_45794) * 74.0)), Value((-84.0)), Value(4.6), m3_45794}; invoke(t93713, NM(2519), SITE(60736), t93714, uint32_t(4)); }); });
}
}
(void)({ const Value t93715 = p_45789; ({ const Value t93716[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(5994)}; invoke(t93715, NM(278), SITE(60737), t93716, uint32_t(3)); }); });
(void)({ const Value t93717 = p_45789; ({ const Value t93718[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(5995), TX(5150), Value(1.4)}; invoke(t93717, NM(278), SITE(60738), t93718, uint32_t(5)); }); });
(void)({ const Value t93719 = p_45789; ({ const Value t93720[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4009)}; invoke(t93719, NM(2515), SITE(60739), t93720, uint32_t(5)); }); });
for (Walk t93721(listed({listed({Value((-88.0)), TX(5996)}), listed({Value(88.0), TX(5997)})})); t93721.next();) { const Value t93722 = listOf(t93721.now()); Value px3_45795 = element(t93722, 0.0); Value n4_45796 = element(t93722, 1.0);
{
(void)({ const Value t93723 = p_45789; ({ const Value t93724[] = {px3_45795, Value((-36.0)), Value(11.5), TX(5150)}; invoke(t93723, NM(231), SITE(60740), t93724, uint32_t(4)); }); });
{ double i_45797 = 0.0;
for (; (i_45797 < 14.0); (i_45797 = (i_45797 + 1.0))) {
{
double a2_45798 = (({ double t93726 = i_45797; (t93726 * G.TAU2_95); }) / 14.0);
(void)({ const Value t93727 = p_45789; ({ const Value t93728[] = {TX(5209), Value(1.6), add(px3_45795, Value((std::cos(a2_45798) * 7.0))), Value(((-36.0) + (std::sin(a2_45798) * 7.0))), add(px3_45795, Value((std::cos(a2_45798) * 10.8))), Value(((-36.0) + (std::sin(a2_45798) * 10.8)))}; invoke(t93727, NM(48), SITE(60741), t93728, uint32_t(6)); }); });
}
} }
(void)({ const Value t93729 = p_45789; ({ const Value t93730[] = {px3_45795, Value((-36.0)), Value(7.0), TX(5500)}; invoke(t93729, NM(231), SITE(60742), t93730, uint32_t(4)); }); });
(void)({ const Value t93731 = p_45789; ({ const Value t93732[] = {n4_45796, px3_45795, Value((-15.0)), Value(8.0), TX(5998), made(SHAPE(108), {Value(6.8)})}; invoke(t93731, NM(593), SITE(60743), t93732, uint32_t(6)); }); });
}
}
(void)({ const Value t93733 = p_45789; ({ const Value t93734[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5185), TX(5481), Value(1.2)}; invoke(t93733, NM(82), SITE(60744), t93734, uint32_t(8)); }); });
(void)({ const Value t93735 = p_45789; ({ const Value t93736[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t93737 = p_45789; ({ const Value t93738[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(5999), TX(6000)}; invoke(t93737, NM(1060), SITE(60745), t93738, uint32_t(6)); }); })}; invoke(t93735, NM(82), SITE(60746), t93736, uint32_t(6)); }); });
(void)({ const Value t93739 = p_45789; ({ const Value t93740[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5185), TX(5481), Value(1.2)}; invoke(t93739, NM(82), SITE(60747), t93740, uint32_t(8)); }); });
(void)({ const Value t93741 = p_45789; ({ const Value t93742[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t93743 = p_45789; ({ const Value t93744[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(5999), TX(6000)}; invoke(t93743, NM(1060), SITE(60748), t93744, uint32_t(6)); }); })}; invoke(t93741, NM(82), SITE(60749), t93742, uint32_t(6)); }); });
{ double i_45799 = 0.0;
for (; (i_45799 < 40.0); (i_45799 = (i_45799 + 1.0))) {
(void)({ const Value t93746 = p_45789; ({ const Value t93747[] = {({ const Value t93748 = self; ({ const Value t93749[] = {Value((i_45799 / 40.0))}; invoke(t93748, NM(83), SITE(60750), t93749, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t93750 = self; ({ const Value t93751[] = {Value((i_45799 / 40.0))}; invoke(t93750, NM(632), SITE(60751), t93751, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t93752 = self; ({ const Value t93753[] = {Value((i_45799 / 40.0))}; invoke(t93752, NM(632), SITE(60752), t93753, uint32_t(1)); }); })))), TX(6000)}; invoke(t93746, NM(214), SITE(60753), t93747, uint32_t(5)); }); });
} }
double n3_45792 = ({ Value t93754 = get(S37_45790, NM(288), SITE(60754)); (num(t93754) / num(get(S37_45790, NM(2530), SITE(60755)))); }); Value e_45793 = ({ const Value t93755 = p_45789; ({ const Value t93756[] = {S37_45790, Value((196.0 / n3_45792)), Value(9.6), Value(1.0)}; invoke(t93755, NM(304), SITE(60756), t93756, uint32_t(4)); }); });
{ Value i_45800 = Value(0.0);
for (; less(i_45800, Value(n3_45792), 2); (void)(i_45800 = add(i_45800, e_45793))) {
(void)({ const Value t93758 = p_45789; ({ const Value t93759[] = {Value(toStr(Value(({ double t93761 = ({ Value t93760 = i_45800; (num(t93760) * num(get(S37_45790, NM(2530), SITE(60757)))); }); (t93761 / num(get(S37_45790, NM(2506), SITE(60758)))); })))), ({ const Value t93762[] = {({ const Value t93763 = self; ({ const Value t93764[] = {Value((num(i_45800) / n3_45792))}; invoke(t93763, NM(83), SITE(60759), t93764, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_96, undefined, t93762, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6001), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t93758, NM(37), SITE(60760), t93759, uint32_t(6)); }); });
} }
{ Value q2_45801 = ({ const Value t93766 = self; ({ const Value t93767[] = {Value(({ Value t93768 = get(S37_45790, NM(1095), SITE(60761)); (num(t93768) / num(get(S37_45790, NM(288), SITE(60762)))); }))}; invoke(t93766, NM(83), SITE(60763), t93767, uint32_t(1)); }); });
for (; less(q2_45801, Value(97.0), 0); (void)(q2_45801 = add(q2_45801, Value(5.0)))) {
(void)({ const Value t93769 = p_45789; ({ const Value t93770[] = {q2_45801, Value(47.4), Value(3.0), Value(2.4), TX(6001)}; invoke(t93769, NM(214), SITE(60764), t93770, uint32_t(5)); }); });
} }
(void)({ const Value t93771 = p_45789; ({ const Value t93772[] = {add(add(TX(5168), get(S37_45790, NM(2506), SITE(60765))), TX(5912)), Value(0.0), Value(69.6), Value(7.4), TX(6001), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t93771, NM(593), SITE(60766), t93772, uint32_t(6)); }); });
(void)({ const Value t93773 = p_45789; ({ const Value t93774[] = {get(G.U_21, NM(115), SITE(60767)), Value(53.0), Value((-21.4)), Value(7.0), TX(6001), made(SHAPE(1168), {TX(9), Value(700.0), Value(21.0)})}; invoke(t93773, NM(37), SITE(60768), t93774, uint32_t(6)); }); });
return undefined;
}
// Y 5706
Value w6629(const Call& c) { (void)c;     Value f3_46043 = c[0]; 
return Value((60.0 - (104.0 * num(f3_46043))));
}
// X 5894
Value w6648(const Call& c) { (void)c;     Value f3_46125 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_46125))));
}
// function 6369
Value w6709(const Call& c) { (void)c;   const Value v_46361 = c.fn->held_()[0]; const Value S37_46359 = c.fn->held_()[1];  Value f3_46363 = c[0]; 
return (truthy(({ const Value t95497 = v_46361; ({ const Value t95498[] = {f3_46363}; invoke(t95497, NM(204), SITE(61895), t95498, uint32_t(1)); }); })) ? (less(f3_46363, get(S37_46359, NM(1095), SITE(61894)), 3) ? TX(5490) : TX(6298)) : Value(0.0));
}
// mixed 7546
Value f6844(Value day17_46966, Value night11_46967, Value tone3_46957, Value glow3_46958) { Globals& G = *now_; 
Value q2_46968 = ({ const Value t96837[] = {({ const Value t96838[] = {day17_46966}; call(G.rgb_152, undefined, t96838, uint32_t(1)); })}; call(tone3_46957, undefined, t96837, uint32_t(1)); });
if ((!truthy(night11_46967) || less(glow3_46958, Value(0.02), 0))) {
return q2_46968;
}
Value n3_46969 = ({ const Value t96839[] = {night11_46967}; call(G.rgb_152, undefined, t96839, uint32_t(1)); });
return ({ const Value t96840 = q2_46968; ({ const Value t96841[] = {Value(function(w6845, "", 2, {n3_46969, glow3_46958}, 2))}; invoke(t96840, NM(16), SITE(63257), t96841, uint32_t(1)); }); });
}
// function 8043
Value w6899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47271 = c[0]; 
return ({ const Value t97580 = self; ({ const Value t97581[] = {TX(6435), Value(toStr(({ const Value t97585 = ({ Value t97583; t97583 = ({ const Value t97584 = get(e_47271, NM(2600), SITE(63954)); if (t97584.none()) goto L97582; get(t97584, NM(1489), SITE(63955)); }); L97582: t97583; }); truthy(t97585) ? t97585 : get(e_47271, NM(2600), SITE(63956)); })))}; invoke(t97580, NM(2596), SITE(63957), t97581, uint32_t(2)); }); });
}
// farOf 8470
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47459 = c[0]; 
return ({ Value t98116 = ({ Value t98115 = ({ Value t98114 = ({ const Value t98112[] = {q2_47459}; call(G.base_234, undefined, t98112, uint32_t(1)); }); add(t98114, Value(({ double t98113 = G.LANE_227; (t98113 * (num(get(q2_47459, NM(235), SITE(64422))) - 1.0)); }))); }); add(t98115, Value(G.HALF_229)); }); add(t98116, get(q2_47459, NM(337), SITE(64423))); });
}
// pen 11604
Value w7143(const Call& c) { (void)c;     Value K_48358 = c[0]; Value x_48359 = c[1]; Value y_48360 = c[2]; Value m3_48361 = c[3]; Value ink_48362 = c[4]; Value t99661 = c[5]; if (t99661.undef()) t99661 = Value(1.0); Value dir_48363 = t99661; 
const Value t99662 = K_48358; needObject(t99662); Value c2_48364 = get(t99662, NM(128), SITE(65682)); Value X_48365 = Value(function(w7144, "X", 1, {x_48359, m3_48361, dir_48363}, 2)); Value Y_48366 = Value(function(w7145, "Y", 1, {y_48360, m3_48361}, 2));
return made(SHAPE(1226), {X_48365, Y_48366, Value(function(w7146, "area", 2, {c2_48364, X_48365, Y_48366, ink_48362, x_48359, m3_48361, dir_48363, y_48360}, 0)), Value(function(w7148, "lines", 3, {c2_48364, X_48365, Y_48366, x_48359, m3_48361, dir_48363, y_48360}, 0)), Value(function(w7150, "box", 6, {}, 0))});
}
// matAt 12518
Value w7226(const Call& c) { (void)c;     Value K_48896 = c[0]; Value z_48897 = c[1]; 
const Value t101043 = K_48896; needObject(t101043); Value css12_48898 = get(t101043, NM(233), SITE(66525)); Value mixc16_48899 = get(t101043, NM(234), SITE(66526)); Value L3_48900 = get(t101043, NM(171), SITE(66527)); double dark5_48901 = (0.5 * (1.0 - num(get(L3_48900, NM(263), SITE(66528))))); Value mat5_48902 = Value(function(w7227, "mat5", 1, {css12_48898, mixc16_48899, K_48896, z_48897, L3_48900, Value(dark5_48901)}, 2));
(void)({ const Value t101044 = Value(function(w7228, "", 1, {K_48896, mat5_48902, css12_48898, mixc16_48899, z_48897, L3_48900, Value(dark5_48901)}, 2)); set(mat5_48902, NM(262), t101044, SITE(66529)); t101044; });
return mat5_48902;
}
// function 16430
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value K_50785 = c[0]; Value i_50786 = c[1]; Value T4_50787 = c[2]; 
return ({ const Value t106738 = G.sights2_577; ({ const Value t106739[] = {K_50785, i_50786, T4_50787}; invoke(t106738, NM(2661), SITE(70353), t106739, uint32_t(3)); }); });
}
// sure 16802
Value w7530(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51082 = c.fn->held_()[0]; const Value zz_51099 = c.fn->held_()[1]; const Value G16_51100 = c.fn->held_()[2];  Value g_51102 = c[0]; 
return ({ const Value t107396[] = {K_51082, zz_51099, g_51102, G16_51100}; call(G.kindAt_503, undefined, t107396, uint32_t(4)); });
}
// function 16831
Value w7540(const Call& c) { (void)c;   const Value barns_51136 = c.fn->held_()[0]; const Value gate3_51138 = c.fn->held_()[1]; const Value pane9_51137 = c.fn->held_()[2];  const Value t107425 = listOf(c[0]); Value a2_51139 = element(t107425, 0.0); Value w_51140 = element(t107425, 1.0); Value H6_51141 = element(t107425, 2.0); Value R3_51142 = element(t107425, 3.0); Value e_51143 = c[1]; 
if (truthy(({ const Value t107426 = e_51143; !truthy(t107426) ? t107426 : barns_51136; }))) {
{
(void)({ const Value t107427 = gate3_51138; ({ const Value t107428[] = {listed({add(a2_51139, Value((num(w_51140) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_51140) * 0.4))), Value(Jmin(3.6, (num(H6_51141) - 0.8)))})}; invoke(t107427, NM(2), SITE(70758), t107428, uint32_t(1)); }); });
if (less(w_51140, Value(10.0), 1)) {
(void)({ const Value t107429 = pane9_51137; ({ const Value t107430[] = {listed({add(a2_51139, Value((num(w_51140) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_51139, Value((num(w_51140) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t107429, NM(2), SITE(70759), t107430, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_51144 = Jmax(2.0, Jround((num(w_51140) / 2.9))); double d_51145 = (num(w_51140) / n3_51144); double q2_51146 = double(i32((n3_51144 / 2.0)) | i32(0.0));
{ double g_51147 = 0.0;
for (; (g_51147 < n3_51144); (g_51147 = (g_51147 + 1.0))) {
{
Value u_51148 = add(a2_51139, Value((d_51145 * (g_51147 + 0.5))));
if ((g_51147 == q2_51146)) {
(void)({ const Value t107432 = gate3_51138; ({ const Value t107433[] = {listed({Value((num(u_51148) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t107432, NM(2), SITE(70760), t107433, uint32_t(1)); }); });
} else {
(void)({ const Value t107434 = pane9_51137; ({ const Value t107435[] = {listed({Value((num(u_51148) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t107434, NM(2), SITE(70761), t107435, uint32_t(1)); }); });
}
{ double b_51149 = 3.5;
for (; less(Value((b_51149 + 1.6)), H6_51141, 0); (void)(b_51149 = (b_51149 + 2.8))) {
(void)({ const Value t107437 = pane9_51137; ({ const Value t107438[] = {listed({Value((num(u_51148) - 0.5)), Value(b_51149), Value(1.0), Value(1.2)})}; invoke(t107437, NM(2), SITE(70762), t107438, uint32_t(1)); }); });
} }
}
} }
if (less(R3_51142, Value(3.6), 1)) {
(void)({ const Value t107439 = pane9_51137; ({ const Value t107440[] = {listed({Value((num(add(a2_51139, Value((num(w_51140) / 2.0)))) - 0.5)), add(H6_51141, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t107439, NM(2), SITE(70763), t107440, uint32_t(1)); }); });
}
return undefined;
}
// function 17508
Value w7580(const Call& c) { (void)c;     Value e_51267 = c[0]; 
return Value((less(get(e_51267, NM(333), SITE(70936)), Value(250.0), 1) && less(get(e_51267, NM(333), SITE(70937)), Value(285.0), 0)));
}
// cyc 17770
Value w7590(const Call& c) { (void)c;     Value K_51281 = c[0]; Value q2_51282 = c[1]; Value X_51283 = c[2]; Value dir_51284 = c[3]; Value way3_51285 = c[4]; Value i_51286 = c[5]; Value t107668 = c[6]; if (t107668.undef()) t107668 = Value(object()); Value o_51287 = t107668; 
return ({ const Value t107669 = K_51281; ({ const Value t107670[] = {({ Obj* t107671 = object(9); t107671->put(NM(135), TX(1969)); t107671->put(NM(77), X_51283); t107671->put(NM(114), dir_51284); t107671->put(NM(167), Value(4.0)); t107671->put(NM(58), Value(1.8)); t107671->put(NM(267), ({ Value t107672 = listed({TX(6579), TX(6580), TX(6581), TX(6582)}); element(t107672, double(i32(num(i_51286)) & i32(3.0))); })); t107671->put(NM(543), Value((num(way3_51285) * 3.0))); t107671->put(NM(852), Value(less(get(get(K_51281, NM(171), SITE(70951)), NM(352), SITE(70952)), Value(1.0), 1))); copyInto(t107671, o_51287); Value{t107671}; }), get(q2_51282, NM(108), SITE(70953)), Value(function(w7591, "", 1, {K_51281, q2_51282}, 2))}; invoke(t107669, NM(1473), SITE(70954), t107670, uint32_t(3)); }); });
}
// function 18560
Value w7661(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51751 = c.fn->held_()[0];  Value doy_51752 = c[0]; 
double on13_51753 = ({ Value t109003 = ({ const Value t109001[] = {doy_51752, Value(208.0), Value(224.0)}; call(G.ease_223, undefined, t109001, uint32_t(3)); }); (num(t109003) * (1.0 - num(({ const Value t109002[] = {doy_51752, Value(248.0), Value(266.0)}; call(G.ease_223, undefined, t109002, uint32_t(3)); })))); }); Value late3_51754 = ({ const Value t109004[] = {doy_51752, Value(250.0), Value(280.0)}; call(G.ease_223, undefined, t109004, uint32_t(3)); }); Value a2_51755 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_51751); Value b_51756 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_51751); Value g_51757 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t109005 = a2_51755; ({ const Value t109006[] = {Value(function(w7662, "", 2, {g_51757, late3_51754, b_51756, Value(on13_51753)}, 2))}; invoke(t109005, NM(16), SITE(71787), t109006, uint32_t(1)); }); });
}
// clock2 19655
Value w7689(const Call& c) { (void)c;     Value start3_51834 = c[0]; Value rate_51835 = c[1]; Value seconds_51836 = c[2]; 
return add(start3_51834, Value(((num(seconds_51836) * num(rate_51835)) / 3600.0)));
}
// mine 22143
Value w7862(const Call& c) { Globals& G = *now_; (void)c;     Value T4_52528 = c[0]; Value t110941 = c[1]; if (t110941.undef()) t110941 = get(T4_52528, NM(467), SITE(73671)); Value q2_52529 = t110941; 
return made(SHAPE(81), {get(T4_52528, NM(77), SITE(73672)), Value((-num(({ const Value t110942[] = {q2_52529, get(T4_52528, NM(922), SITE(73673))}; call(G.oursAt_236, undefined, t110942, uint32_t(2)); })))), (truthy(get(T4_52528, NM(605), SITE(73676))) ? get(get(T4_52528, NM(605), SITE(73674)), NM(599), SITE(73675)) : Value(0.0)), Value(((num(get(T4_52528, NM(58), SITE(73677))) / 2.0) - 0.1)), Value((num(({ const Value t110943[] = {T4_52528}; call(G.halfOf_798, undefined, t110943, uint32_t(1)); })) - 0.02))});
}
// near 22746
Value w7929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52881 = c[0]; 
return Value(({ Value t111693 = add(({ Value t111692 = ({ const Value t111690[] = {o_52881}; call(G.halfOf_798, undefined, t111690, uint32_t(1)); }); add(t111692, ({ const Value t111691[] = {get(self, NM(828), SITE(74391))}; call(G.halfOf_798, undefined, t111691, uint32_t(1)); })); }), Value(0.2)); (num(t111693) / G.LANE_227); }));
}
// at 23256
Value w7961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53134 = c[0]; 
return (less(get(o_53134, NM(114), SITE(75270)), Value(0.0), 1) ? get(o_53134, NM(53), SITE(75266)) : ({ Value t112497 = get(o_53134, NM(53), SITE(75267)); add(t112497, get(get(o_53134, NM(551), SITE(75268)), NM(235), SITE(75269))); }));
}
// night 23634
Value w8000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t113104 = c[0]; if (t113104.undef()) t113104 = Value(21.0); Value t_53325 = t113104; 
double h4_53326 = Jmod(num(add(t_53325, Value(24.0))), 24.0);
return ((h4_53326 > 12.0) ? ((h4_53326 < 21.0) ? Value(0.7) : ({ const Value t113105[] = {Value(0.7), Value(0.5), ({ const Value t113106[] = {Value(((h4_53326 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t113106, uint32_t(3)); })}; call(G.mix3_221, undefined, t113105, uint32_t(3)); })) : ((h4_53326 < 1.0) ? ({ const Value t113107[] = {Value(0.5), Value(0.45), Value(h4_53326)}; call(G.mix3_221, undefined, t113107, uint32_t(3)); }) : ((h4_53326 < 4.0) ? Value(0.45) : ({ const Value t113108[] = {Value(0.45), Value(0.75), ({ const Value t113109[] = {Value(((h4_53326 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t113109, uint32_t(3)); })}; call(G.mix3_221, undefined, t113108, uint32_t(3)); }))));
}
// point 24833
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value t_53706 = c[0]; 
return made(SHAPE(85), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t114506[] = {Value((num(t_53706) * 3.0))}; call(G.sin2_844, undefined, t114506, uint32_t(1)); })))))}), G.E_858});
}
// sittalk 24898
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value t_53745 = c[0]; 
return made(SHAPE(1371), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t114563[] = {Value((num(t_53745) * 2.2))}; call(G.sin2_844, undefined, t114563, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114564[] = {Value((num(t_53745) * 3.0))}; call(G.sin2_844, undefined, t114564, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t114565[] = {Value((num(t_53745) * 2.0))}; call(G.sin2_844, undefined, t114565, uint32_t(1)); }))))});
}
// binoc 24972
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value t_53796 = c[0]; 
return made(SHAPE(1363), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t114658[] = {Value((num(t_53796) * 0.8))}; call(G.sin2_844, undefined, t114658, uint32_t(1)); })))))});
}
// fall 25019
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value t_53831 = c[0]; 
Value u_53832 = ({ const Value t114720[] = {t_53831, Value(0.0), Value(0.45)}; call(G.ease2_854, undefined, t114720, uint32_t(3)); });
return made(SHAPE(1399), {Value(((-1.35) * num(u_53832))), ({ const Value t114721[] = {Value(0.9), Value(0.16), Value((num(u_53832) * num(u_53832)))}; call(G.mix4_853, undefined, t114721, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t114722[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_53832}; call(G.mid2_856, undefined, t114722, uint32_t(3)); }), ({ const Value t114723[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_53832}; call(G.mid2_856, undefined, t114723, uint32_t(3)); })}), Value(1.0)});
}
// furry 27866
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value l_54010 = c[0]; Value i_54011 = c[1]; Value j_54012 = c[2]; Value len2_54013 = c[3]; Value gap3_54014 = c[4]; 
Value s2_54015 = Value(array());
{ double n3_54016 = 0.0;
for (; ({ double t114992 = n3_54016; less(Value(t114992), lengthOf(l_54010, SITE(77750)), 0); }); (n3_54016 = (n3_54016 + 1.0))) {
{
Value a2_54017 = element(l_54010, n3_54016); Value b_54018 = element(l_54010, ({ double t114993 = (n3_54016 + 1.0); Jmod(t114993, num(lengthOf(l_54010, SITE(77751)))); }));
if ((less(Value(n3_54016), i_54011, 0) || less(Value(n3_54016), j_54012, 3))) {
{
(void)({ const Value t114994 = s2_54015; ({ const Value t114995[] = {glue({TX(1894), element(a2_54017, 0.0), TX(197), element(a2_54017, 1.0)})}; invoke(t114994, NM(2), SITE(77752), t114995, uint32_t(1)); }); });
continue;
}
}
double d_54019 = ({ double t114998 = ({ Value t114996 = element(b_54018, 0.0); (num(t114996) - num(element(a2_54017, 0.0))); }); Jhypot(t114998, ({ Value t114997 = element(b_54018, 1.0); (num(t114997) - num(element(a2_54017, 1.0))); })); }); Value k_54020 = ({ const Value t114999[] = {Value(1.0), Value(Jround((d_54019 / num(gap3_54014))))}; call(G.max4_920, undefined, t114999, uint32_t(2)); }); double u_54021 = (({ Value t115000 = element(b_54018, 0.0); (num(t115000) - num(element(a2_54017, 0.0))); }) / d_54019); double v_54022 = (({ Value t115001 = element(b_54018, 1.0); (num(t115001) - num(element(a2_54017, 1.0))); }) / d_54019);
{ double e_54023 = 0.0;
for (; less(Value(e_54023), k_54020, 0); (e_54023 = (e_54023 + 1.0))) {
{
Value x_54024 = ({ const Value t115003[] = {element(a2_54017, 0.0), element(b_54018, 0.0), Value((e_54023 / num(k_54020)))}; call(G.mix3_221, undefined, t115003, uint32_t(3)); }); Value y_54025 = ({ const Value t115004[] = {element(a2_54017, 1.0), element(b_54018, 1.0), Value((e_54023 / num(k_54020)))}; call(G.mix3_221, undefined, t115004, uint32_t(3)); }); double h4_54026 = (num(len2_54013) * (0.7 + (0.6 * num(({ const Value t115005[] = {Value(n3_54016), Value(e_54023), Value(5.0)}; call(G.hash_224, undefined, t115005, uint32_t(3)); }))))); double r_54027 = (d_54019 / num(k_54020));
(void)({ const Value t115006 = s2_54015; ({ const Value t115007[] = {glue({TX(1894), ({ const Value t115008 = x_54024; ({ const Value t115009[] = {Value(4.0)}; invoke(t115008, NM(174), SITE(77753), t115009, uint32_t(1)); }); }), TX(197), ({ const Value t115010 = y_54025; ({ const Value t115011[] = {Value(4.0)}; invoke(t115010, NM(174), SITE(77754), t115011, uint32_t(1)); }); }), TX(1525), ({ const Value t115012 = Value((num(add(x_54024, Value(((u_54021 * r_54027) * 0.5)))) - ((v_54022 * h4_54026) * 0.6))); ({ const Value t115013[] = {Value(4.0)}; invoke(t115012, NM(174), SITE(77755), t115013, uint32_t(1)); }); }), TX(197), ({ const Value t115014 = add(add(y_54025, Value(((v_54022 * r_54027) * 0.5))), Value(((u_54021 * h4_54026) * 0.6))); ({ const Value t115015[] = {Value(4.0)}; invoke(t115014, NM(174), SITE(77756), t115015, uint32_t(1)); }); }), TX(197), ({ const Value t115016 = Value((num(add(x_54024, Value(((u_54021 * r_54027) * 1.15)))) - (v_54022 * h4_54026))); ({ const Value t115017[] = {Value(4.0)}; invoke(t115016, NM(174), SITE(77757), t115017, uint32_t(1)); }); }), TX(197), ({ const Value t115018 = add(add(y_54025, Value(((v_54022 * r_54027) * 1.15))), Value((u_54021 * h4_54026))); ({ const Value t115019[] = {Value(4.0)}; invoke(t115018, NM(174), SITE(77758), t115019, uint32_t(1)); }); })})}; invoke(t115006, NM(2), SITE(77759), t115007, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1643), ({ const Value t115022 = ({ const Value t115020 = s2_54015; ({ const Value t115021[] = {TX(2)}; invoke(t115020, NM(17), SITE(77760), t115021, uint32_t(1)); }); }); ({ const Value t115023[] = {Value(1.0)}; invoke(t115022, NM(211), SITE(77761), t115023, uint32_t(1)); }); })), TX(3689));
}
// N0 29722
bool f8329(Value S37_54498) { 
return less(get(get(S37_54498, NM(937), SITE(78575)), NM(203), SITE(78576)), Value(0.6), 1);
}
// function 30536
Value w8375(const Call& c) { (void)c;   const Value lane3_54643 = c.fn->held_()[0]; const Value us_54649 = c.fn->held_()[1]; const Value ahead3_54645 = c.fn->held_()[2];  Value q2_54663 = c[0]; 
return (equal(lane3_54643, TX(6688)) ? Value(true) : ({ const bool t116747 = (less(q2_54663, add(us_54649, Value(1.0)), 2) && !(equal(q2_54663, us_54649) && less(us_54649, Value(0.0), 1))); t116747 ? Value(t116747) : ahead3_54645; }));
}
// n 37300
Value w8606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55428 = c[0]; Value b_55429 = c[1]; 
return add(a2_55428, Value(({ double t120518 = (num(b_55429) - num(a2_55428)); (t120518 * num(({ const Value t120517 = self; invoke(t120517, NM(126), SITE(82061), nullptr, uint32_t(0)); }))); })));
}
// side 37456
Value w8632(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55497 = c.fn->held_()[0]; const bool near13_55500 = truthy(c.fn->held_()[1]);   
double w_55501 = ((num(({ const Value t120766[] = {g_55497}; call(G.width_1011, undefined, t120766, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t120769 = f8629(g_55497); add(Value(t120769), (near13_55500 ? Value((-num(({ const Value t120767[] = {Value(1.35), Value(w_55501)}; call(G.max8_1161, undefined, t120767, uint32_t(2)); })))) : ({ const Value t120768[] = {Value(1.45), Value(w_55501)}; call(G.max8_1161, undefined, t120768, uint32_t(2)); }))); });
}
// front 37461
Value w8634(const Call& c) { (void)c; Value self = c.self;  const Value g_55497 = c.fn->held_()[0];   
return ({ Value t120775 = get(self, NM(7), SITE(82259)); add(t120775, Value(({ double t120774 = (num(get(g_55497, NM(58), SITE(82260))) / 2.0); (t120774 * num(({ const Value t120773 = get(g_55497, NM(114), SITE(82261)); truthy(t120773) ? t120773 : Value(1.0); }))); }))); });
}
// before_ 37908
Value w8708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55740 = c[0]; Value z_55741 = c[1]; 
Value M7_55742 = get(self, NM(2436), SITE(83036)); double e_55743 = ({ double t121549 = (num(x_55740) - num(get(M7_55742, NM(7), SITE(83037)))); (t121549 * (less(get(self, NM(543), SITE(83038)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_55743 > (((-num(get(M7_55742, NM(58), SITE(83039)))) / 2.0) - 0.4)) && (e_55743 < ({ double t121551 = ((num(get(M7_55742, NM(58), SITE(83040))) / 2.0) + 1.2); (t121551 + (num(({ const Value t121550[] = {get(self, NM(543), SITE(83041))}; call(G.abs7_1162, undefined, t121550, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t121552[] = {Value((num(z_55741) - num(({ const Value t121553 = self; ({ const Value t121554[] = {x_55740}; invoke(t121553, NM(519), SITE(83042), t121554, uint32_t(1)); }); }))))}; call(G.abs7_1162, undefined, t121552, uint32_t(1)); }), Value(1.4), 0)));
}
// case 38290
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value K_56096 = c[0]; Value a2_56097 = c[1]; Value x_56098 = c[2]; Value y_56099 = c[3]; Value m3_56100 = c[4]; Value t_56101 = c[5]; Value line8_56102 = c[6]; 
return ({ const Value t122149 = ({ const Value t122148[] = {K_56096, a2_56097, x_56098, y_56099, m3_56100, line8_56102}; call(G.pen2_1184, undefined, t122148, uint32_t(6)); }); ({ const Value t122150[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t122151[] = {({ const Value t122152 = get(a2_56097, NM(149), SITE(83411)); truthy(t122152) ? t122152 : TX(6800); })}; call(t_56101, undefined, t122151, uint32_t(1)); })}; invoke(t122149, NM(82), SITE(83412), t122150, uint32_t(5)); }); });
}
// closePath 40076
Value w8884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t123641; t123641 = ({ const Value t123642 = get(self, NM(551), SITE(84547)); if (t123642.none()) goto L123640; lengthOf(t123642, SITE(84548)); }); L123640: t123641; }))) {
(void)({ const Value t123643 = get(self, NM(551), SITE(84549)); ({ const Value t123644[] = {({ Arr* t123645 = array(1); spread(t123645, element(get(self, NM(551), SITE(84550)), 0.0)); Value{t123645}; })}; invoke(t123643, NM(2), SITE(84551), t123644, uint32_t(1)); }); });
}
return undefined;
}
// field 46104
Value w9014(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1574;
}
// ease 46145
Value w9050(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1488;
}
// function 46271
Value w9101(const Call& c) { (void)c;     Value i_57257 = c[0]; 
return Value(equal(get(i_57257, NM(56), SITE(85071)), TX(47)));
}
// function 47052
Value w9215(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_57886 = num(c.fn->held_()[0]); const Value W8_57881 = c.fn->held_()[1]; const Value s2_57885 = c.fn->held_()[2]; const Value ph_57883 = c.fn->held_()[3]; const Value bow4_57887 = c.fn->held_()[4]; const Value tilt2_57888 = c.fn->held_()[5]; const Value steps3_57889 = c.fn->held_()[6];  Value x_57890 = c[0]; Value y_57891 = c[1]; 
double u_57892 = ({ double t125742 = (num(x_57890) - mid5_57886); (t125742 / (num(W8_57881) * 0.5)); }); Value m3_57893 = ({ const Value t125743[] = {add(Value((num(x_57890) * 0.22)), s2_57885), Value(({ double t125744 = (num(y_57891) * 0.3); (t125744 + (num(ph_57883) * 0.01)); }))}; call(G.fb_1376, undefined, t125743, uint32_t(2)); }); Value n3_57894 = ({ const Value t125745[] = {({ Value t125746 = add(Value((num(x_57890) * 0.9)), s2_57885); add(t125746, Value((0.2 * num(m3_57893)))); }), Value((num(y_57891) * 1.1))}; call(G.fb_1376, undefined, t125745, uint32_t(2)); }); Value f3_57895 = ({ const Value t125747[] = {Value(({ double t125748 = (num(x_57890) * 2.6); (t125748 + (0.3 * num(n3_57894))); })), add(Value((num(y_57891) * 2.2)), s2_57885)}; call(G.fb_1376, undefined, t125747, uint32_t(2)); }); Value e_57896 = ({ const Value t125749[] = {Value((num(x_57890) * 6.5)), add(Value((num(y_57891) * 4.0)), s2_57885)}; call(G.fb_1376, undefined, t125749, uint32_t(2)); }); double base10_57897 = ({ double t125751 = ({ double t125750 = (0.44 - (num(bow4_57887) * Jpow(std::fabs(u_57892), 1.7))); (t125750 + (num(tilt2_57888) * u_57892)); }); (t125751 + (0.05 * num(m3_57893))); }); double rag_57898 = ({ double t125756 = ({ double t125753 = ({ double t125752 = (0.044 * num(n3_57894)); (t125752 + (0.04 * num(f3_57895))); }); (t125753 + (0.008 * num(e_57896))); }); (t125756 * (1.0 + (1.1 * num(({ const Value t125754[] = {Value((0.5 + (1.6 * num(({ const Value t125755[] = {add(Value((num(x_57890) * 0.35)), s2_57885), Value(3.3)}; call(G.fb_1376, undefined, t125755, uint32_t(2)); })))))}; call(G.clamp4_220, undefined, t125754, uint32_t(1)); }))))); }); double d_57899 = ((num(y_57891) - base10_57897) - rag_57898); Value t_57900 = ({ const Value t125757[] = {Value(((num(y_57891) - base10_57897) / Jmax(0.1, (0.92 - base10_57897))))}; call(G.clamp4_220, undefined, t125757, uint32_t(1)); }); double w_57901 = ({ double t125759 = ({ double t125758 = (((num(steps3_57889) * M_PI) * 2.0) * Jpow(num(t_57900), 0.8)); (t125758 + (1.8 * num(m3_57893))); }); (t125759 + (0.8 * num(n3_57894))); }); double step4_57902 = (0.5 + (0.5 * std::sin(w_57901)));
(void)(G.A_1378 = Value((({ Value t125763 = ({ const Value t125760[] = {Value(d_57899), Value((-0.03)), Value(0.06)}; call(G.ease_223, undefined, t125760, uint32_t(3)); }); (num(t125763) * (1.0 - num(({ const Value t125761[] = {({ Value t125762 = add(y_57891, Value((0.1 * num(m3_57893)))); add(t125762, Value((0.05 * num(n3_57894)))); }), Value(0.62), Value(0.98)}; call(G.ease_223, undefined, t125761, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_57902)))));
(void)(G.A_1378 = Value(({ Value t125769 = G.A_1378; Jmax(num(t125769), ({ double t125768 = ({ double t125766 = (0.3 * num(({ const Value t125764[] = {Value(d_57899), Value((-0.16)), Value(0.02)}; call(G.ease_223, undefined, t125764, uint32_t(3)); }))); (t125766 * num(({ const Value t125765[] = {Value((0.4 + (1.6 * num(f3_57895))))}; call(G.clamp4_220, undefined, t125765, uint32_t(1)); }))); }); (t125768 * (1.0 - num(({ const Value t125767[] = {y_57891, Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t125767, uint32_t(3)); })))); })); })));
(void)(G.H2_1379 = Value(({ double t125771 = ({ double t125770 = ((0.055 * step4_57902) * (1.0 - (0.5 * num(t_57900)))); (t125770 + (0.02 * num(n3_57894))); }); (t125771 + (0.012 * num(f3_57895))); })));
(void)(G.O_1380 = ({ const Value t125772[] = {Value(({ double t125776 = (({ double t125775 = (1.05 - (0.8 * num(({ const Value t125773[] = {t_57900, Value(0.06), Value(0.4)}; call(G.ease_223, undefined, t125773, uint32_t(3)); })))); (t125775 + (0.5 * num(({ const Value t125774[] = {t_57900, Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t125774, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_57902))); (t125776 + (0.12 * num(n3_57894))); }))}; call(G.clamp4_220, undefined, t125772, uint32_t(1)); }));
return undefined;
}
// function 47075
Value w9218(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57919 = c.fn->held_()[0]; const Value ph_57917 = c.fn->held_()[1]; const double cx_57923 = num(c.fn->held_()[2]); const double rx_57924 = num(c.fn->held_()[3]); const Value tilt2_57920 = c.fn->held_()[4]; const Value hi_57925 = c.fn->held_()[5]; const Value lo_57926 = c.fn->held_()[6]; const Value lay3_57921 = c.fn->held_()[7]; const bool cap4_57922 = truthy(c.fn->held_()[8]); const double off3_57927 = num(c.fn->held_()[9]);  Value x_57928 = c[0]; Value y_57929 = c[1]; 
Value m3_57930 = ({ const Value t125804[] = {add(Value((num(x_57928) * 0.13)), s2_57919), Value(({ double t125805 = (num(y_57929) * 0.22); (t125805 + (num(ph_57917) * 0.008)); }))}; call(G.fb_1376, undefined, t125804, uint32_t(2)); }); Value f3_57931 = ({ const Value t125806[] = {add(Value((num(x_57928) * 0.3)), s2_57919), Value(({ double t125807 = (num(y_57929) * 1.5); (t125807 + (num(ph_57917) * 0.01)); }))}; call(G.fb_1376, undefined, t125806, uint32_t(2)); }); Value fine_57932 = ({ const Value t125808[] = {add(Value((num(x_57928) * 0.8)), s2_57919), Value((num(y_57929) * 3.2))}; call(G.fb_1376, undefined, t125808, uint32_t(2)); });
double X_57933 = ((num(x_57928) - cx_57923) / rx_57924); double Y_57934 = ({ double t125810 = ({ double t125809 = (num(y_57929) - 0.42); (t125809 - (num(tilt2_57920) * (num(x_57928) - cx_57923))); }); (t125810 - (0.07 * num(m3_57930))); });
double w1_57935 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_57933), 1.9))), 0.75); double top2_57936 = ({ double t125811 = (num(hi_57925) * w1_57935); (t125811 + (0.012 * num(f3_57931))); }); double low9_57937 = ({ double t125812 = ((-num(lo_57926)) * w1_57935); (t125812 * (0.8 + (0.5 * num(m3_57930)))); }); double step4_57938 = (0.5 + (0.5 * std::sin((({ double t125813 = ((Y_57934 * num(lay3_57921)) * 6.28); (t125813 + (3.0 * num(m3_57930))); }) + ((1.2 * X_57933) * X_57933)))));
double a2_57939 = ({ double t125818 = ({ Value t125816 = ({ const Value t125814[] = {Value(Y_57934), Value(((low9_57937 - 0.075) - (0.05 * num(f3_57931)))), Value(((low9_57937 + 0.11) + (0.06 * step4_57938)))}; call(G.ease_223, undefined, t125814, uint32_t(3)); }); (num(t125816) * (1.0 - num(({ const Value t125815[] = {Value(Y_57934), Value((top2_57936 - 0.035)), Value((top2_57936 + 0.012))}; call(G.ease_223, undefined, t125815, uint32_t(3)); })))); }); (t125818 * num(({ const Value t125817[] = {Value(w1_57935), Value(0.02), Value(0.32)}; call(G.ease_223, undefined, t125817, uint32_t(3)); }))); }); Value t_57940 = ({ const Value t125819[] = {Value(((Y_57934 - low9_57937) / Jmax(0.02, (top2_57936 - low9_57937))))}; call(G.clamp4_220, undefined, t125819, uint32_t(1)); }); Value h4_57941 = Value(({ double t125821 = ((0.22 * std::sqrt(num(({ const Value t125820[] = {Value((num(t_57940) * (1.6 - num(t_57940))))}; call(G.clamp4_220, undefined, t125820, uint32_t(1)); })))) * w1_57935); (t125821 + ((0.012 * step4_57938) * (1.0 - num(t_57940)))); })); Value o_57942 = Value(({ double t125825 = ({ double t125824 = (0.62 * (1.0 - num(({ const Value t125822[] = {t_57940, Value(0.08), Value(0.72)}; call(G.ease_223, undefined, t125822, uint32_t(3)); })))); (t125824 + ((0.16 * (step4_57938 - 0.5)) * (1.0 - num(({ const Value t125823[] = {t_57940, Value(0.35), Value(0.85)}; call(G.ease_223, undefined, t125823, uint32_t(3)); }))))); }); (t125825 + (0.1 * num(fine_57932))); }));
if (cap4_57922) {
{
double X2_57943 = (((num(x_57928) - cx_57923) - off3_57927) / (rx_57924 * 0.62)); double w2_57944 = Jpow(Jmax(0.0, (1.0 - (X2_57943 * X2_57943))), 0.8); Value t2_57945 = ({ Value t125826 = add(hi_57925, Value((0.11 * w2_57944))); add(t125826, Value((0.01 * num(f3_57931)))); }); double l2_57946 = (num(add(hi_57925, Value(0.012))) - (0.05 * w2_57944)); double e_57947 = (({ double t125831 = ({ Value t125829 = ({ const Value t125827[] = {Value(Y_57934), Value((l2_57946 - 0.03)), Value((l2_57946 + 0.05))}; call(G.ease_223, undefined, t125827, uint32_t(3)); }); (num(t125829) * (1.0 - num(({ const Value t125828[] = {Value(Y_57934), Value((num(t2_57945) - 0.03)), add(t2_57945, Value(0.012))}; call(G.ease_223, undefined, t125828, uint32_t(3)); })))); }); (t125831 * num(({ const Value t125830[] = {Value(w2_57944), Value(0.03), Value(0.4)}; call(G.ease_223, undefined, t125830, uint32_t(3)); }))); }) * 0.9);
if ((e_57947 > 0.004)) {
{
(void)(a2_57939 = (1.0 - ((1.0 - a2_57939) * (1.0 - e_57947))));
(void)(h4_57941 = ({ const Value t125832[] = {h4_57941, Value((0.2 + (0.3 * (Y_57934 - l2_57946)))), Value(e_57947)}; call(G.mix3_221, undefined, t125832, uint32_t(3)); }));
(void)(o_57942 = ({ const Value t125833[] = {o_57942, Value((0.32 * (1.0 - num(({ const Value t125834[] = {Value(Y_57934), Value(l2_57946), t2_57945}; call(G.ease_223, undefined, t125834, uint32_t(3)); }))))), Value(e_57947)}; call(G.mix3_221, undefined, t125833, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1378 = Value(({ double t125835 = a2_57939; (t125835 * (0.96 + (0.1 * num(fine_57932)))); })));
(void)(G.H2_1379 = h4_57941);
(void)(G.O_1380 = ({ const Value t125836[] = {o_57942}; call(G.clamp4_220, undefined, t125836, uint32_t(1)); }));
return undefined;
}
// begin 48654
Value w9303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_58507 = c[0]; 
Value k_58508 = ({ const Value t126878 = ({ const Value t126870 = self; ({ const Value t126871[] = {({ const Value t126876 = ({ const Value t126874 = ({ const Value t126872 = global(NM(50), SITE(86138)); ({ const Value t126873[] = {G.START3_1455}; invoke(t126872, NM(51), SITE(86139), t126873, uint32_t(1)); }); }); ({ const Value t126875[] = {Value(function(w9304, "", 1, {self}, 2))}; invoke(t126874, NM(16), SITE(86140), t126875, uint32_t(1)); }); }); ({ const Value t126877[] = {Value(function(w9305, "", 1, {}, 2))}; invoke(t126876, NM(52), SITE(86141), t126877, uint32_t(1)); }); })}; invoke(t126870, NM(917), SITE(86142), t126871, uint32_t(1)); }); }); truthy(t126878) ? t126878 : TX(6924); }); Value c2_58509 = element(G.COURSE_1454, k_58508);
(void)({ const Value t126883 = ({ Value t126882 = get(c2_58509, NM(95), SITE(86143)); add(t126882, Value((({ double t126881 = ({ Value t126879 = get(c2_58509, NM(96), SITE(86144)); (num(t126879) - num(get(c2_58509, NM(95), SITE(86145)))); }); (t126881 * num(({ const Value t126880 = self; invoke(t126880, NM(1267), SITE(86146), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(494), t126883, SITE(86147)); t126883; });
(void)({ const Value t126884 = self; ({ const Value t126885[] = {k_58508, seconds_58507}; invoke(t126884, NM(363), SITE(86148), t126885, uint32_t(2)); }); });
return undefined;
}
// P14 49236
Value w9348(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58737 = c.fn->held_()[0]; const Value e_58738 = c.fn->held_()[1];  Value col_58748 = c[0]; 
return ({ const Value t127823 = self; ({ const Value t127824[] = {K_58737, get(e_58738, NM(108), SITE(87035)), col_58748}; invoke(t127823, NM(267), SITE(87036), t127824, uint32_t(3)); }); });
}
// parasol 49438
Value w9360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58817 = c[0]; Value e_58818 = c[1]; Value c2_58819 = c[2]; Value P14_58820 = c[3]; Value t_58821 = c[4]; 
(void)({ const Value t128068 = c2_58819; ({ const Value t128069[] = {Value(((num(t_58821) * num(get(e_58818, NM(530), SITE(87184)))) * 0.6))}; invoke(t128068, NM(553), SITE(87185), t128069, uint32_t(1)); }); });
(void)({ const Value t128070 = c2_58819; const Value t128072 = get(t128070, NM(162), SITE(87186)); const double t128073 = (num(t128072) * 1.5); set(t128070, NM(162), Value(t128073), SITE(87187)); t128073; });
(void)({ const Value t128074 = c2_58819; invoke(t128074, NM(159), SITE(87188), nullptr, uint32_t(0)); });
(void)({ const Value t128075 = c2_58819; ({ const Value t128076[] = {Value(0.0), Value(0.4)}; invoke(t128075, NM(166), SITE(87189), t128076, uint32_t(2)); }); });
(void)({ const Value t128077 = c2_58819; ({ const Value t128078[] = {Value(0.0), Value((-1.7))}; invoke(t128077, NM(165), SITE(87190), t128078, uint32_t(2)); }); });
(void)({ const Value t128079 = c2_58819; invoke(t128079, NM(163), SITE(87191), nullptr, uint32_t(0)); });
(void)({ const Value t128080[] = {c2_58819, Value(1.25), Value(0.55)}; call(G.awning_1472, undefined, t128080, uint32_t(3)); });
(void)({ const Value t128082 = ({ const Value t128081[] = {(less(get(e_58818, NM(988), SITE(87192)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58820, undefined, t128081, uint32_t(1)); }); set(c2_58819, NM(25), t128082, SITE(87193)); t128082; });
(void)({ const Value t128083 = c2_58819; invoke(t128083, NM(161), SITE(87194), nullptr, uint32_t(0)); });
(void)({ const Value t128084 = c2_58819; invoke(t128084, NM(163), SITE(87195), nullptr, uint32_t(0)); });
return undefined;
}
// wiper 49907
Value w9395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58979 = c[0]; Value g_58980 = c[1]; Value m3_58981 = c[2]; Value u_58982 = c[3]; Value t128777 = c[4]; if (t128777.undef()) t128777 = Value(1.0); Value a2_58983 = t128777; 
if (less(a2_58983, Value(0.02), 0)) {
return undefined;
}
const Value t128778 = K_58979; needObject(t128778); Value c2_58984 = get(t128778, NM(128), SITE(87713)); Value was_58985 = get(c2_58984, NM(45), SITE(87714)); double k_58986 = (0.22 + (0.6 * num(u_58982))); double x02_58987 = (num(add(element(g_58980, 0.0), Value(0.03))) * num(m3_58981)); double y02_58988 = ((-num(add(element(g_58980, 1.0), Value(0.02)))) * num(m3_58981)); double x12_58989 = ({ double t128780 = (num(({ const Value t128779[] = {element(g_58980, 0.0), element(g_58980, 2.0), Value(k_58986)}; call(G.mix3_221, undefined, t128779, uint32_t(3)); })) * num(m3_58981)); (t128780 + (0.05 * num(m3_58981))); }); double y12_58990 = ({ double t128782 = ((-num(({ const Value t128781[] = {element(g_58980, 1.0), element(g_58980, 3.0), Value(k_58986)}; call(G.mix3_221, undefined, t128781, uint32_t(3)); }))) * num(m3_58981)); (t128782 - (0.05 * num(m3_58981))); });
(void)({ const double t128783 = (num(was_58985) * num(a2_58983)); set(c2_58984, NM(45), Value(t128783), SITE(87715)); t128783; });
(void)({ const Value t128786 = ({ const Value t128784 = K_58979; ({ const Value t128785[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t128784, NM(233), SITE(87716), t128785, uint32_t(2)); }); }); set(c2_58984, NM(158), t128786, SITE(87717)); t128786; });
(void)({ const double t128787 = Jmax(1.5, (0.07 * num(m3_58981))); set(c2_58984, NM(162), Value(t128787), SITE(87718)); t128787; });
(void)({ const Value t128788 = TX(82); set(c2_58984, NM(157), t128788, SITE(87719)); t128788; });
(void)({ const Value t128789 = c2_58984; invoke(t128789, NM(159), SITE(87720), nullptr, uint32_t(0)); });
(void)({ const Value t128790 = c2_58984; ({ const Value t128791[] = {Value(x02_58987), Value(y02_58988)}; invoke(t128790, NM(166), SITE(87721), t128791, uint32_t(2)); }); });
(void)({ const Value t128792 = c2_58984; ({ const Value t128793[] = {Value(x12_58989), Value(y12_58990)}; invoke(t128792, NM(165), SITE(87722), t128793, uint32_t(2)); }); });
(void)({ const Value t128794 = c2_58984; invoke(t128794, NM(163), SITE(87723), nullptr, uint32_t(0)); });
(void)({ const Value t128795 = get(K_58979, NM(239), SITE(87724)); set(c2_58984, NM(158), t128795, SITE(87725)); t128795; });
(void)({ const double t128796 = 0.7; set(c2_58984, NM(162), Value(t128796), SITE(87726)); t128796; });
(void)({ const Value t128797 = c2_58984; invoke(t128797, NM(163), SITE(87727), nullptr, uint32_t(0)); });
(void)({ const Value t128798 = was_58985; set(c2_58984, NM(45), t128798, SITE(87728)); t128798; });
return undefined;
}
// function 50498
Value w9452(const Call& c) { (void)c;   const Value b_59413 = c.fn->held_()[0]; const Value a2_59412 = c.fn->held_()[1];  Value q3_59422 = c[0]; 
return Value((((equal(get(q3_59422, NM(56), SITE(88513)), TX(47)) || equal(get(q3_59422, NM(56), SITE(88514)), TX(56))) && less(b_59413, get(q3_59422, NM(77), SITE(88515)), 1)) && less(a2_59412, get(q3_59422, NM(75), SITE(88516)), 0)));
}
// gearbox 51418
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value p_60164 = c[0]; Value t130917 = c[1]; if (t130917.undef()) t130917 = Value(object()); Value s2_60165 = t130917; 
if (truthy(get(s2_60165, NM(116), SITE(89477)))) {
{
(void)({ const Value t130918 = p_60164; ({ const Value t130919[] = {TX(6987), ({ const Value t130920 = p_60164; ({ const Value t130921[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(6988)}), listed({Value(1.0), TX(1632)})}; invoke(t130920, NM(236), SITE(89478), t130921, uint32_t(6)); }); })}; invoke(t130918, NM(217), SITE(89479), t130919, uint32_t(2)); }); });
(void)({ const Value t130922 = p_60164; ({ const Value t130923[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1625)}; invoke(t130922, NM(112), SITE(89480), t130923, uint32_t(4)); }); });
(void)({ const Value t130924 = p_60164; ({ const Value t130925[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1629)}; invoke(t130924, NM(112), SITE(89481), t130925, uint32_t(4)); }); });
(void)({ const Value t130926 = p_60164; ({ const Value t130927[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1636)}; invoke(t130926, NM(126), SITE(89482), t130927, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t130928 = p_60164; ({ const Value t130929[] = {TX(6989), ({ const Value t130930 = p_60164; ({ const Value t130931[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(6988)}), listed({Value(1.0), TX(1632)})}; invoke(t130930, NM(236), SITE(89483), t130931, uint32_t(6)); }); })}; invoke(t130928, NM(217), SITE(89484), t130929, uint32_t(2)); }); });
(void)({ const Value t130932 = p_60164; ({ const Value t130933[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1494}; invoke(t130932, NM(126), SITE(89485), t130933, uint32_t(5)); }); });
for (Walk t130934(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t130934.next();) { Value a2_60166 = t130934.now();
(void)({ const Value t130935 = p_60164; ({ const Value t130936[] = {listed({listed({a2_60166, Value(0.09)}), listed({a2_60166, Value(0.28)})}), TX(6990), Value(0.01)}; invoke(t130935, NM(183), SITE(89486), t130936, uint32_t(3)); }); });
}
(void)({ const Value t130937 = p_60164; ({ const Value t130938[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1636)}; invoke(t130937, NM(126), SITE(89487), t130938, uint32_t(5)); }); });
(void)({ const Value t130939 = p_60164; ({ const Value t130940[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1494, Value(0.016)}; invoke(t130939, NM(255), SITE(89488), t130940, uint32_t(3)); }); });
(void)({ const Value t130941 = p_60164; ({ const Value t130942[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1499}; invoke(t130941, NM(112), SITE(89489), t130942, uint32_t(4)); }); });
}
}
if (truthy(get(s2_60165, NM(371), SITE(89490)))) {
{
double X_60167 = (truthy(get(s2_60165, NM(116), SITE(89491))) ? 0.2 : 0.3);
(void)({ const Value t130943 = p_60164; ({ const Value t130944[] = {Value(X_60167), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1494}; invoke(t130943, NM(126), SITE(89492), t130944, uint32_t(5)); }); });
}
}
return undefined;
}
// rng 51870
Value w9585(const Call& c) { (void)c;     Box* s2_60371 = box(c[0]); 
return Value(function(w9586, "", 0, {Value(reinterpret_cast<uint64_t>(s2_60371), 0)}, 2));
}
// squeeze 54077
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value d_60914 = c[0]; 
(void)(d_60914 = Value(({ Value t132676 = d_60914; (num(t132676) - ({ double t132675 = G.TAU31_1627; (t132675 * Jround(({ Value t132674 = d_60914; (num(t132674) / G.TAU31_1627); }))); })); })));
double a2_60915 = ({ double t132677 = std::fabs(num(d_60914)); (t132677 / G.RAD6_1628); });
return Value(({ double t132680 = (({ double t132678 = Jsign(num(d_60914)); (t132678 * G.RAD6_1628); }) * a2_60915); (t132680 * (0.27 + (0.73 * num(({ const Value t132679[] = {Value(a2_60915), Value(88.0), Value(180.0)}; call(G.ease_223, undefined, t132679, uint32_t(3)); }))))); }));
}
// airOf 54991
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value place9_61348 = c[0]; Value open11_61349 = c[1]; 
Value o_61350 = ({ Obj* t133588 = object(2); copyInto(t133588, place9_61348); t133588->put(NM(453), ({ 0.0; undefined; })); Value{t133588}; });
for (Walk t133589(G.AIRS_1755); t133589.next();) { Value k_61351 = t133589.now();
if (({ Value t133590 = element(open11_61349, k_61351); !equal(t133590, ({ 0.0; undefined; })); })) {
(void)({ const Value t133591 = element(open11_61349, k_61351); put(o_61350, k_61351, t133591); t133591; });
}
}
return o_61350;
}
// villa 59382
Value w9814(const Call& c) { Globals& G = *now_; (void)c;     Value K_61490 = c[0]; Value i_61491 = c[1]; Value T4_61492 = c[2]; 
Value A3_61493 = ({ const Value t133824[] = {K_61490, i_61491, T4_61492, Value(20.0)}; call(G.across_1766, undefined, t133824, uint32_t(4)); });
if (!truthy(A3_61493)) {
return undefined;
}
Value P14_61494 = ({ const Value t133825[] = {K_61490, ({ Obj* t133826 = object(2); copyInto(t133826, get(A3_61493, NM(828), SITE(91225))); t133826->put(NM(235), Value((num(get(get(A3_61493, NM(828), SITE(91226)), NM(235), SITE(91227))) * 1.15))); Value{t133826}; }), made(SHAPE(183), {Value((less(({ const Value t133827 = T4_61492; ({ const Value t133828[] = {Value(1.0)}; invoke(t133827, NM(126), SITE(91228), t133828, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t133825, uint32_t(3)); }); Value q2_61495 = ({ Value t133831 = G.SKIN4_1761; element(t133831, double(i32((num(({ const Value t133829 = T4_61492; ({ const Value t133830[] = {Value(2.0)}; invoke(t133829, NM(126), SITE(91229), t133830, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_61496 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t133832 = P14_61494; ({ const Value t133833[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1763}; invoke(t133832, NM(82), SITE(91230), t133833, uint32_t(5)); }); });
(void)({ const Value t133834 = P14_61494; ({ const Value t133835[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t133834, NM(82), SITE(91231), t133835, uint32_t(5)); }); });
(void)({ const Value t133836 = P14_61494; ({ const Value t133837[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_61496, Value(Jmax(1.0, (0.8 * num(get(P14_61494, NM(235), SITE(91232))))))}; invoke(t133836, NM(246), SITE(91233), t133837, uint32_t(3)); }); });
(void)({ const Value t133838 = P14_61494; ({ const Value t133839[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_61495}; invoke(t133838, NM(82), SITE(91234), t133839, uint32_t(5)); }); });
(void)({ const Value t133840 = P14_61494; ({ const Value t133841[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_61491, NM(106), SITE(91235))}; invoke(t133840, NM(254), SITE(91236), t133841, uint32_t(9)); }); });
(void)({ const Value t133842 = P14_61494; ({ const Value t133843[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61491, NM(106), SITE(91237)), Value(3.0))}; invoke(t133842, NM(254), SITE(91238), t133843, uint32_t(9)); }); });
(void)({ const Value t133844 = P14_61494; ({ const Value t133845[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61491, NM(106), SITE(91239)), Value(4.0))}; invoke(t133844, NM(254), SITE(91240), t133845, uint32_t(9)); }); });
(void)({ const Value t133846 = P14_61494; ({ const Value t133847[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t133848 = P14_61494; ({ const Value t133849[] = {G.TERRA_1762}; invoke(t133848, NM(249), SITE(91241), t133849, uint32_t(1)); }); })}; invoke(t133846, NM(245), SITE(91242), t133847, uint32_t(2)); }); });
(void)({ const Value t133850 = P14_61494; ({ const Value t133851[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_61495}; invoke(t133850, NM(82), SITE(91243), t133851, uint32_t(5)); }); });
(void)({ const Value t133852 = P14_61494; ({ const Value t133853[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t133854 = P14_61494; ({ const Value t133855[] = {G.TERRA_1762}; invoke(t133854, NM(249), SITE(91244), t133855, uint32_t(1)); }); })}; invoke(t133852, NM(245), SITE(91245), t133853, uint32_t(2)); }); });
{ double e_61497 = 0.0;
for (; (e_61497 < 5.0); (e_61497 = (e_61497 + 1.0))) {
(void)({ const Value t133857 = P14_61494; ({ const Value t133858[] = {listed({listed({Value(((-7.0) + (e_61497 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_61497 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_61497 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_61497 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_61497 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t133857, NM(245), SITE(91246), t133858, uint32_t(3)); }); });
} }
(void)({ const Value t133859 = P14_61494; ({ const Value t133860[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_61496, Value(1.0)}; invoke(t133859, NM(246), SITE(91247), t133860, uint32_t(3)); }); });
for (Walk t133861(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t133861.next();) { const Value t133862 = listOf(t133861.now()); Value a2_61498 = element(t133862, 0.0); Value h4_61499 = element(t133862, 1.0);
(void)({ const Value t133863[] = {P14_61494, a2_61498, Value(7.0), h4_61499, Value(double(i32(num(a2_61498)) & i32(3.0)))}; call(G.cypress_1769, undefined, t133863, uint32_t(5)); });
}
for (Walk t133864(listed({Value((-25.0)), Value(24.0)})); t133864.next();) { Value a2_61500 = t133864.now();
(void)({ const Value t133865[] = {P14_61494, a2_61500, Value(8.0), Value(9.0), Value(double(i32(num(a2_61500)) & i32(7.0)))}; call(G.palm_1770, undefined, t133865, uint32_t(5)); });
}
(void)({ const Value t133866 = P14_61494; ({ const Value t133867[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(82), Value(1.0)}; invoke(t133866, NM(261), SITE(91248), t133867, uint32_t(5)); }); });
(void)({ const Value t133868 = P14_61494; ({ const Value t133869[] = {Value(56.0), Value(0.0), Value(23.0), TX(82), Value(3.0)}; invoke(t133868, NM(261), SITE(91249), t133869, uint32_t(5)); }); });
(void)({ const Value t133870 = P14_61494; ({ const Value t133871[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t133870, NM(252), SITE(91250), t133871, uint32_t(3)); }); });
{ double e_61501 = 0.0;
for (; (e_61501 < 8.0); (e_61501 = (e_61501 + 1.0))) {
(void)({ const Value t133873 = P14_61494; ({ const Value t133874[] = {Value(((-42.0) + (e_61501 * 12.0))), Value(6.0), Value(1.5), G.WARM4_392, Value(0.9)}; invoke(t133873, NM(257), SITE(91251), t133874, uint32_t(5)); }); });
} }
(void)({ const Value t133875[] = {K_61490, P14_61494, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_403, undefined, t133875, uint32_t(6)); });
return undefined;
}
// function 60870
Value w9979(const Call& c) { (void)c;   const Value b_62407 = c.fn->held_()[0]; const Value u_62408 = c.fn->held_()[1];  Value q2_62409 = c[0]; Value i_62410 = c[1]; 
return add(q2_62409, Value(((num(element(b_62407, i_62410)) - num(q2_62409)) * num(u_62408))));
}
// shown 62659
Value w10136(const Call& c) { (void)c;     Value K_63053 = c[0]; Value a2_63054 = c[1]; Value draw4_63055 = c[2]; 
if (less(a2_63054, Value(0.015), 0)) {
return undefined;
}
Value was_63056 = get(get(K_63053, NM(128), SITE(93435)), NM(45), SITE(93436));
(void)({ Value t137450 = get(K_63053, NM(128), SITE(93437)); ({ const double t137449 = (num(was_63056) * num(a2_63054)); set(t137450, NM(45), Value(t137449), SITE(93438)); t137449; }); });
(void)call(draw4_63055, undefined, nullptr, uint32_t(0));
(void)({ const Value t137451 = was_63056; set(get(K_63053, NM(128), SITE(93439)), NM(45), t137451, SITE(93440)); t137451; });
return undefined;
}
// function 62738
Value w10143(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63081 = c.fn->held_()[0]; const Value i_63082 = c.fn->held_()[1];   
return ({ const Value t137623[] = {K_63081, i_63082, Value(3.4), Value((num(get(i_63082, NM(108), SITE(93544))) - 4.5)), Value(Jmod(num(get(i_63082, NM(106), SITE(93545))), 89.0)), made(SHAPE(1616), {TX(61), TX(623)})}; call(G.people2_1923, undefined, t137623, uint32_t(6)); });
}
// function 63118
Value w10166(const Call& c) { (void)c;   const Value c2_63305 = c.fn->held_()[0]; const Value P14_63308 = c.fn->held_()[1];  Value p_63314 = c[0]; Value e_63315 = c[1]; 
return ({ const Value t138511 = c2_63305; const Value t138512 = element(t138511, (truthy(e_63315) ? TX(102) : TX(103))); ({ const Value t138513[] = {({ const Value t138514 = P14_63308; ({ const Value t138515[] = {element(p_63314, 0.0)}; invoke(t138514, NM(83), SITE(94075), t138515, uint32_t(1)); }); }), ({ const Value t138516 = P14_63308; ({ const Value t138517[] = {element(p_63314, 1.0)}; invoke(t138516, NM(241), SITE(94076), t138517, uint32_t(1)); }); })}; call(t138512, t138511, t138513, uint32_t(2)); }); });
}
// tiedhorse 63370
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value K_63517 = c[0]; Value q2_63518 = c[1]; Value T4_63519 = c[2]; 
Value P14_63520 = ({ const Value t139090[] = {K_63517, q2_63518, T4_63519}; call(G.straight_1926, undefined, t139090, uint32_t(3)); }); Value wood4_63521 = ({ const Value t139091 = T4_63519; ({ const Value t139092[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t139091, NM(161), SITE(94515), t139092, uint32_t(1)); }); });
(void)({ const Value t139093 = P14_63520; ({ const Value t139094[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_63521, Value(Jmax(1.6, (0.1 * num(get(T4_63519, NM(235), SITE(94516))))))}; invoke(t139093, NM(246), SITE(94517), t139094, uint32_t(3)); }); });
{ double j_63522 = 0.0;
for (; ({ double t139098 = j_63522; (t139098 < (1.0 + double(i32((num(({ const Value t139096 = T4_63519; ({ const Value t139097[] = {Value(1.0)}; invoke(t139096, NM(126), SITE(94518), t139097, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_63522 = (j_63522 + 1.0))) {
(void)({ const Value t139099 = K_63517; ({ const Value t139100[] = {TX(1942), Value(({ double t139101 = (num(get(q2_63518, NM(77), SITE(94519))) - 1.2); (t139101 + (j_63522 * 2.6)); })), add(get(q2_63518, NM(108), SITE(94520)), Value(0.4)), made(SHAPE(1617), {Value((truthy(j_63522) ? (-1.0) : 1.0)), Value(0.28), ({ Value t139104 = listed({TX(7434), TX(7435), TX(441)}); element(t139104, double(i32((num(({ const Value t139102 = T4_63519; ({ const Value t139103[] = {Value((2.0 + j_63522))}; invoke(t139102, NM(126), SITE(94521), t139103, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7437), Value(({ double t139105 = (num(get(K_63517, NM(123), SITE(94522))) * 1.6); (t139105 + j_63522); }))})}; invoke(t139099, NM(944), SITE(94523), t139100, uint32_t(4)); }); });
} }
if (less(({ const Value t139106 = T4_63519; ({ const Value t139107[] = {Value(5.0)}; invoke(t139106, NM(126), SITE(94524), t139107, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t139108 = K_63517; ({ const Value t139109[] = {add(get(q2_63518, NM(77), SITE(94525)), Value(3.0)), get(q2_63518, NM(108), SITE(94526)), ({ Obj* t139110 = object(3); copyInto(t139110, ({ const Value t139111[] = {K_63517, Value(Jmod(num(get(q2_63518, NM(110), SITE(94527))), 61.0))}; call(G.cowboy_1928, undefined, t139111, uint32_t(2)); })); t139110->put(NM(113), TX(61)); t139110->put(NM(114), Value((-1.0))); Value{t139110}; })}; invoke(t139108, NM(125), SITE(94528), t139109, uint32_t(3)); }); });
}
return undefined;
}
// edge3 65242
Value w10348(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64088 = c[0]; Value X_64089 = c[1]; 
Value q2_64090 = ({ Value t140231 = ({ const Value t140229[] = {sd_64088, Value(1961.0), Value((num(X_64089) / 760.0))}; call(G.noise_225, undefined, t140229, uint32_t(3)); }); add(t140231, Value((0.35 * num(({ const Value t140230[] = {sd_64088, Value(1962.0), Value((num(X_64089) / 190.0))}; call(G.noise_225, undefined, t140230, uint32_t(3)); }))))); });
return Value((less(q2_64090, Value((-0.34)), 1) ? 56.0 : ({ double t140234 = (56.0 + (290.0 * num(({ const Value t140232[] = {Value(((-0.34) - num(q2_64090))), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t140232, uint32_t(3)); })))); (t140234 + (14.0 * num(({ const Value t140233[] = {sd_64088, Value(1963.0), Value((num(X_64089) / 60.0))}; call(G.noise_225, undefined, t140233, uint32_t(3)); })))); })));
}
// beachchairs 67926
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value K_65624 = c[0]; Value q2_65625 = c[1]; Value T4_65626 = c[2]; 
if (!truthy(({ const Value t144171[] = {K_65624, q2_65625}; call(G.byWater_2060, undefined, t144171, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t144172[] = {K_65624}; call(G.day7_2064, undefined, t144172, uint32_t(1)); })) || less(get(get(K_65624, NM(120), SITE(97603)), NM(103), SITE(97604)), Value(0.3), 1))) {
return undefined;
}
Value P14_65627 = f126(K_65624, T4_65626, undefined);
{ double e_65628 = 0.0;
for (; (e_65628 < 4.0); (e_65628 = (e_65628 + 1.0))) {
{
double a2_65629 = ((-4.0) + (e_65628 * 2.2));
(void)({ const Value t144174 = P14_65627; ({ const Value t144175[] = {listed({listed({listed({Value((a2_65629 - 0.44)), Value(0.42)}), listed({Value((a2_65629 + 0.26)), Value(0.34)}), listed({Value((a2_65629 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_65629 - 0.4)), Value(0.0)}), listed({Value((a2_65629 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_65629 + 0.3)), Value(0.0)}), listed({Value((a2_65629 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_65629 - 0.44)), Value(0.66)}), listed({Value((a2_65629 + 0.38)), Value(0.62)})})}), ({ Value t144176 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t144176, double(i32(e_65628) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_65626, NM(235), SITE(97605))))))}; invoke(t144174, NM(246), SITE(97606), t144175, uint32_t(3)); }); });
if (!(e_65628 == 2.0)) {
(void)({ const Value t144177[] = {K_65624, q2_65625, Value((a2_65629 + 0.06)), made(SHAPE(1686), {({ Value t144178 = listed({TX(1011), TX(866), TX(866), TX(1009)}); element(t144178, e_65628); }), ((e_65628 == 3.0) ? TX(814) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_65628) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65628)}; call(G.doer_2067, undefined, t144177, uint32_t(5)); });
}
}
} }
return undefined;
}
// blackpyramid 68462
Value w10685(const Call& c) { Globals& G = *now_; (void)c;     Value K_66002 = c[0]; Value i_66003 = c[1]; Value T4_66004 = c[2]; 
Value P14_66005 = ({ const Value t145027[] = {K_66002, T4_66004}; call(G.kit4_2081, undefined, t145027, uint32_t(2)); }); double H6_66006 = 107.0; double W8_66007 = 98.0; Value c2_66008 = get(K_66002, NM(128), SITE(98149)); Value d_66009 = get(get(K_66002, NM(171), SITE(98150)), NM(203), SITE(98151)); Value L3_66010 = get(K_66002, NM(171), SITE(98152)); double sun_66011 = ({ Value t145029 = ({ const Value t145028[] = {K_66002}; call(G.sunSide_1915, undefined, t145028, uint32_t(1)); }); (num(t145029) * num(get(P14_66005, NM(114), SITE(98153)))); });
if (less(d_66009, Value(0.1), 1)) {
{
Value g_66014 = ({ const Value t145030 = c2_66008; ({ const Value t145031[] = {Value(0.0), ({ const Value t145032 = P14_66005; ({ const Value t145033[] = {Value(H6_66006)}; invoke(t145032, NM(241), SITE(98154), t145033, uint32_t(1)); }); }), Value(0.0), ({ const Value t145034 = P14_66005; ({ const Value t145035[] = {Value((H6_66006 + 420.0))}; invoke(t145034, NM(241), SITE(98155), t145035, uint32_t(1)); }); })}; invoke(t145030, NM(265), SITE(98156), t145031, uint32_t(4)); }); });
(void)({ const Value t145036 = g_66014; ({ const Value t145037[] = {Value(0.0), ({ const Value t145038 = K_66002; ({ const Value t145039[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_66009)))}; invoke(t145038, NM(233), SITE(98157), t145039, uint32_t(2)); }); })}; invoke(t145036, NM(43), SITE(98158), t145037, uint32_t(2)); }); });
(void)({ const Value t145040 = g_66014; ({ const Value t145041[] = {Value(0.35), ({ const Value t145042 = K_66002; ({ const Value t145043[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_66009)))}; invoke(t145042, NM(233), SITE(98159), t145043, uint32_t(2)); }); })}; invoke(t145040, NM(43), SITE(98160), t145041, uint32_t(2)); }); });
(void)({ const Value t145044 = g_66014; ({ const Value t145045[] = {Value(1.0), ({ const Value t145046 = K_66002; ({ const Value t145047[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t145046, NM(233), SITE(98161), t145047, uint32_t(2)); }); })}; invoke(t145044, NM(43), SITE(98162), t145045, uint32_t(2)); }); });
for (Walk t145048(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t145048.next();) { const Value t145049 = listOf(t145048.now()); Value w0_66015 = element(t145049, 0.0); Value w1_66016 = element(t145049, 1.0);
{
(void)({ const Value t145050 = P14_66005; ({ const Value t145051[] = {listed({listed({Value((-num(w0_66015))), Value((H6_66006 - 1.0))}), listed({Value((-num(w1_66016))), Value((H6_66006 + 420.0))}), listed({w1_66016, Value((H6_66006 + 420.0))}), listed({w0_66015, Value((H6_66006 - 1.0))})})}; invoke(t145050, NM(244), SITE(98163), t145051, uint32_t(1)); }); });
(void)({ const Value t145052 = g_66014; set(c2_66008, NM(25), t145052, SITE(98164)); t145052; });
(void)({ const double t145053 = (less(w0_66015, Value(1.0), 1) ? 0.4 : 1.0); set(c2_66008, NM(45), Value(t145053), SITE(98165)); t145053; });
(void)({ const Value t145054 = c2_66008; invoke(t145054, NM(161), SITE(98166), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145055 = 1.0; set(c2_66008, NM(45), Value(t145055), SITE(98167)); t145055; });
}
}
(void)({ const Value t145056 = P14_66005; ({ const Value t145057[] = {listed({listed({Value((-W8_66007)), Value((-30.0))}), listed({Value((-W8_66007)), Value(0.0)}), listed({Value(0.0), Value(H6_66006)}), listed({Value(W8_66007), Value(0.0)}), listed({Value(W8_66007), Value((-30.0))})}), ({ const Value t145058 = K_66002; ({ const Value t145059[] = {({ const Value t145060 = K_66002; ({ const Value t145061[] = {({ const Value t145062 = K_66002; ({ const Value t145063[] = {get(i_66003, NM(108), SITE(98168)), ({ const Value t145064 = L3_66010; ({ const Value t145065[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t145064, NM(267), SITE(98169), t145065, uint32_t(1)); }); })}; invoke(t145062, NM(284), SITE(98170), t145063, uint32_t(2)); }); }), get(L3_66010, NM(274), SITE(98171)), Value(0.16)}; invoke(t145060, NM(234), SITE(98172), t145061, uint32_t(3)); }); })}; invoke(t145058, NM(233), SITE(98173), t145059, uint32_t(1)); }); })}; invoke(t145056, NM(245), SITE(98174), t145057, uint32_t(2)); }); });
(void)({ const Value t145066 = P14_66005; ({ const Value t145067[] = {((sun_66011 > 0.0) ? listed({listed({Value(0.0), Value(H6_66006)}), listed({Value((-W8_66007)), Value(0.0)}), listed({Value(((-W8_66007) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_66006)}), listed({Value(W8_66007), Value(0.0)}), listed({Value((W8_66007 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t145066, NM(250), SITE(98175), t145067, uint32_t(2)); }); });
(void)({ const Value t145068 = P14_66005; ({ const Value t145069[] = {listed({listed({Value(0.0), Value(H6_66006)}), listed({Value((sun_66011 * W8_66007)), Value(0.0)}), listed({Value(((sun_66011 * W8_66007) * 0.72)), Value(0.0)})})}; invoke(t145068, NM(244), SITE(98176), t145069, uint32_t(1)); }); });
(void)({ const Value t145074 = ({ const Value t145070 = K_66002; ({ const Value t145071[] = {({ const Value t145072 = K_66002; ({ const Value t145073[] = {get(L3_66010, NM(274), SITE(98177)), G.WHITE2_391, Value(0.5)}; invoke(t145072, NM(234), SITE(98178), t145073, uint32_t(3)); }); }), Value((0.16 * num(get(L3_66010, NM(263), SITE(98179)))))}; invoke(t145070, NM(233), SITE(98180), t145071, uint32_t(2)); }); }); set(c2_66008, NM(25), t145074, SITE(98181)); t145074; });
(void)({ const Value t145075 = c2_66008; invoke(t145075, NM(161), SITE(98182), nullptr, uint32_t(0)); });
Value l_66012 = Value(array());
{ double y_66017 = 5.0;
for (; (y_66017 < (H6_66006 - 4.0)); (void)(y_66017 = (y_66017 + 7.0))) {
(void)({ const Value t145077 = l_66012; ({ const Value t145078[] = {listed({listed({Value(((-W8_66007) * (1.0 - (y_66017 / H6_66006)))), Value(y_66017)}), listed({Value((W8_66007 * (1.0 - (y_66017 / H6_66006)))), Value(y_66017)})})}; invoke(t145077, NM(2), SITE(98183), t145078, uint32_t(1)); }); });
} }
{ double e_66018 = (-5.0);
for (; (e_66018 <= 5.0); (e_66018 = (e_66018 + 1.0))) {
(void)({ const Value t145080 = l_66012; ({ const Value t145081[] = {listed({listed({Value(((e_66018 * W8_66007) / 5.5)), Value(0.0)}), listed({Value((((e_66018 * W8_66007) / 5.5) * 0.12)), Value((H6_66006 * 0.88))})})}; invoke(t145080, NM(2), SITE(98184), t145081, uint32_t(1)); }); });
} }
(void)({ const Value t145082 = P14_66005; ({ const Value t145083[] = {l_66012, ({ const Value t145084 = K_66002; ({ const Value t145085[] = {({ const Value t145086 = K_66002; ({ const Value t145087[] = {get(L3_66010, NM(274), SITE(98185)), G.BLACK2_393, Value(0.3)}; invoke(t145086, NM(234), SITE(98186), t145087, uint32_t(3)); }); }), Value(0.3)}; invoke(t145084, NM(233), SITE(98187), t145085, uint32_t(2)); }); }), Value(0.7)}; invoke(t145082, NM(246), SITE(98188), t145083, uint32_t(3)); }); });
if (less(d_66009, Value(0.02), 1)) {
{
{ double f3_66020 = 0.0;
for (; (f3_66020 < 13.0); (f3_66020 = (f3_66020 + 1.0))) {
{
double y_66021 = (5.0 + (f3_66020 * 7.0)); double w_66022 = ((W8_66007 * (1.0 - (y_66021 / H6_66006))) - 4.0); double n3_66023 = std::floor((w_66022 / 5.0));
{ double e_66024 = (-n3_66023);
for (; (e_66024 <= n3_66023); (e_66024 = (e_66024 + 1.0))) {
{
Value h4_66025 = ({ const Value t145090[] = {get(i_66003, NM(106), SITE(98189)), Value(f3_66020), Value(e_66024)}; call(G.hash_224, undefined, t145090, uint32_t(3)); });
if (less(h4_66025, Value(0.3), 0)) {
(void)({ const Value t145091 = P14_66005; ({ const Value t145092[] = {Value(((e_66024 * 5.0) + 1.2)), Value((y_66021 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_66005, NM(235), SITE(98190)))))), G.WARM4_392, Value(0.75), ({ const Value t145093[] = {Value(f3_66020), Value(e_66024)}; call(G.hash_224, undefined, t145093, uint32_t(2)); })}; invoke(t145091, NM(257), SITE(98191), t145092, uint32_t(6)); }); });
}
}
} }
}
} }
double u_66019 = Jmod((num(get(K_66002, NM(123), SITE(98192))) * 0.35), 1.0);
for (Walk t145094(listed({Value((-1.0)), Value(1.0)})); t145094.next();) { Value s2_66026 = t145094.now();
{
(void)({ const Value t145095[] = {K_66002, P14_66005, listed({listed({listed({Value((num(s2_66026) * W8_66007)), Value(0.0)}), listed({Value(0.0), Value(H6_66006)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1891, undefined, t145095, uint32_t(5)); });
{ double e_66027 = 0.0;
for (; (e_66027 < 9.0); (e_66027 = (e_66027 + 1.0))) {
{
double v_66028 = ((e_66027 + u_66019) / 9.0);
(void)({ const Value t145097 = P14_66005; ({ const Value t145098[] = {Value(((num(s2_66026) * W8_66007) * (1.0 - v_66028))), Value((H6_66006 * v_66028)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t145097, NM(257), SITE(98193), t145098, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t145099 = P14_66005; ({ const Value t145100[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t145099, NM(245), SITE(98194), t145100, uint32_t(2)); }); });
(void)({ const Value t145101 = P14_66005; ({ const Value t145102[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t145101, NM(250), SITE(98195), t145102, uint32_t(2)); }); });
{ double e_66029 = 0.0;
for (; (e_66029 < 7.0); (e_66029 = (e_66029 + 1.0))) {
(void)({ const Value t145104 = P14_66005; ({ const Value t145105[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_66029 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_66029 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t145104, NM(246), SITE(98196), t145105, uint32_t(3)); }); });
} }
(void)({ const Value t145106[] = {K_66002, P14_66005, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2086, undefined, t145106, uint32_t(5)); });
Value S37_66013 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t145107 = P14_66005; ({ const Value t145108[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_66013}; invoke(t145107, NM(245), SITE(98197), t145108, uint32_t(2)); }); });
(void)({ const Value t145109 = P14_66005; ({ const Value t145110[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_66013}; invoke(t145109, NM(245), SITE(98198), t145110, uint32_t(2)); }); });
(void)({ const Value t145111 = P14_66005; ({ const Value t145112[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t145111, NM(245), SITE(98199), t145112, uint32_t(2)); }); });
(void)({ const Value t145113 = P14_66005; ({ const Value t145114[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_66013}; invoke(t145113, NM(245), SITE(98200), t145114, uint32_t(2)); }); });
(void)({ const Value t145115 = P14_66005; ({ const Value t145116[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t145115, NM(246), SITE(98201), t145116, uint32_t(3)); }); });
{ double e_66030 = 0.0;
for (; (e_66030 < 4.0); (e_66030 = (e_66030 + 1.0))) {
(void)({ const Value t145118 = P14_66005; ({ const Value t145119[] = {listed({listed({listed({Value((29.0 + e_66030)), Value((28.0 - (e_66030 * 2.4)))}), listed({Value((31.4 + (e_66030 * 0.6))), Value((17.0 + e_66030))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t145118, NM(246), SITE(98202), t145119, uint32_t(3)); }); });
} }
(void)({ const Value t145120 = P14_66005; ({ const Value t145121[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t145120, NM(250), SITE(98203), t145121, uint32_t(2)); }); });
(void)({ const Value t145122[] = {K_66002, P14_66005, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2086, undefined, t145122, uint32_t(5)); });
(void)({ const Value t145123 = P14_66005; ({ const Value t145124[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t145123, NM(82), SITE(98204), t145124, uint32_t(5)); }); });
(void)({ const Value t145125 = P14_66005; ({ const Value t145126[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_66003, NM(106), SITE(98205)), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145125, NM(254), SITE(98206), t145126, uint32_t(10)); }); });
for (Walk t145127(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t145127.next();) { Value a2_66031 = t145127.now();
(void)({ const Value t145128[] = {P14_66005, a2_66031, Value(0.0), Value((12.0 + double(i32(num(a2_66031)) & i32(3.0)))), Value(double(i32(num(a2_66031)) & i32(15.0)))}; call(G.palm_1770, undefined, t145128, uint32_t(5)); });
}
return undefined;
}
// function 69720
Value w10754(const Call& c) { (void)c;   const Value f3_66418 = c.fn->held_()[0];  Value __66419 = c[0]; Value i_66420 = c[1]; 
return ({ const Value t146196[] = {add(i_66420, Value(1.0))}; call(f3_66418, undefined, t146196, uint32_t(1)); });
}
// sausage 69933
Value w10794(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146477[] = {Value(5.0), Value(function(w10795, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146477, uint32_t(2)); });
}
// plantain 69933
Value w10805(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146488[] = {Value(5.0), G.banana_2129}; call(G.set5_2114, undefined, t146488, uint32_t(2)); });
}
// flatWater 70890
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_67284 = c[0]; Value i_67285 = c[1]; Value a2_67286 = c[2]; Value b_67287 = c[3]; Value z0_67288 = c[4]; Value z1_67289 = c[5]; Value y_67290 = c[6]; Value t147961 = c[7]; if (t147961.undef()) t147961 = Value(0.92); Value al_67291 = t147961; 
const Value t147962 = K_67284; needObject(t147962); Value c2_67292 = get(t147962, NM(128), SITE(99814)); Value L3_67293 = get(t147962, NM(171), SITE(99815)); Value PX_67294 = get(t147962, NM(296), SITE(99816)); Value PY_67295 = get(t147962, NM(297), SITE(99817)); Value h4_67296 = ({ const Value t147965 = y_67290; !t147965.none() ? t147965 : ({ const Value t147963 = get(K_67284, NM(78), SITE(99818)); ({ const Value t147964[] = {get(i_67285, NM(77), SITE(99819)), get(i_67285, NM(108), SITE(99820))}; invoke(t147963, NM(53), SITE(99821), t147964, uint32_t(2)); }); }); });
(void)({ const Value t147966 = c2_67292; invoke(t147966, NM(159), SITE(99822), nullptr, uint32_t(0)); });
{ double e_67297 = 0.0;
for (; (e_67297 <= 14.0); (e_67297 = (e_67297 + 1.0))) {
(void)({ const Value t147968 = c2_67292; ({ const Value t147969[] = {({ const Value t147970[] = {({ Value t147972 = get(i_67285, NM(77), SITE(99823)); add(t147972, ({ const Value t147971[] = {a2_67286, b_67287, Value((e_67297 / 14.0))}; call(G.mix3_221, undefined, t147971, uint32_t(3)); })); }), ({ const Value t147973[] = {Value((num(add(z0_67288, z1_67289)) / 2.0)), z1_67289, Value(std::sin(((e_67297 / 14.0) * M_PI)))}; call(G.mix3_221, undefined, t147973, uint32_t(3)); })}; call(PX_67294, undefined, t147970, uint32_t(2)); }), ({ const Value t147974[] = {h4_67296, ({ const Value t147975[] = {Value((num(add(z0_67288, z1_67289)) / 2.0)), z1_67289, Value(std::sin(((e_67297 / 14.0) * M_PI)))}; call(G.mix3_221, undefined, t147975, uint32_t(3)); })}; call(PY_67295, undefined, t147974, uint32_t(2)); })}; invoke(t147968, NM(165), SITE(99824), t147969, uint32_t(2)); }); });
} }
{ double e_67298 = 14.0;
for (; (e_67298 >= 0.0); (e_67298 = (e_67298 - 1.0))) {
{
Value z_67299 = ({ const Value t147977[] = {Value((num(add(z0_67288, z1_67289)) / 2.0)), z0_67288, Value(std::sin(((e_67298 / 14.0) * M_PI)))}; call(G.mix3_221, undefined, t147977, uint32_t(3)); });
(void)({ const Value t147978 = c2_67292; ({ const Value t147979[] = {({ const Value t147980[] = {({ Value t147982 = get(i_67285, NM(77), SITE(99825)); add(t147982, ({ const Value t147981[] = {a2_67286, b_67287, Value((e_67298 / 14.0))}; call(G.mix3_221, undefined, t147981, uint32_t(3)); })); }), z_67299}; call(PX_67294, undefined, t147980, uint32_t(2)); }), ({ const Value t147983[] = {h4_67296, z_67299}; call(PY_67295, undefined, t147983, uint32_t(2)); })}; invoke(t147978, NM(165), SITE(99826), t147979, uint32_t(2)); }); });
}
} }
(void)({ const Value t147984 = c2_67292; invoke(t147984, NM(164), SITE(99827), nullptr, uint32_t(0)); });
(void)({ const Value t147989 = ({ const Value t147985 = K_67284; ({ const Value t147986[] = {({ const Value t147987 = K_67284; ({ const Value t147988[] = {get(L3_67293, NM(274), SITE(99828)), get(L3_67293, NM(13), SITE(99829)), Value(0.42)}; invoke(t147987, NM(234), SITE(99830), t147988, uint32_t(3)); }); }), al_67291}; invoke(t147985, NM(233), SITE(99831), t147986, uint32_t(2)); }); }); set(c2_67292, NM(25), t147989, SITE(99832)); t147989; });
(void)({ const Value t147990 = c2_67292; invoke(t147990, NM(161), SITE(99833), nullptr, uint32_t(0)); });
return undefined;
}
// function 70926
Value w10946(const Call& c) { (void)c;     Value a2_67319 = c[0]; Value b_67320 = c[1]; 
return Value(({ Value t148043 = element(b_67320, 1.0); (num(t148043) - num(element(a2_67319, 1.0))); }));
}
// dome3 71455
Value f11003(double x_67647, double y_67648, double r_67649, Value P14_67640, Value g_67642) { 
Value l_67650 = Value(array());
{ double e_67651 = 0.0;
for (; (e_67651 <= 12.0); (e_67651 = (e_67651 + 1.0))) {
{
double a2_67652 = (M_PI * (1.0 - (e_67651 / 12.0)));
(void)({ const Value t149212 = l_67650; ({ const Value t149213[] = {listed({Value((x_67647 + ((std::cos(a2_67652) * r_67649) * (1.0 + ((0.12 * std::sin((a2_67652 * 2.0))) * Jsign(std::cos(a2_67652))))))), Value(((y_67648 + ((std::sin(a2_67652) * r_67649) * 1.1)) + ((e_67651 == 6.0) ? (r_67649 * 0.3) : 0.0)))})}; invoke(t149212, NM(2), SITE(100706), t149213, uint32_t(1)); }); });
}
} }
(void)({ const Value t149214 = P14_67640; ({ const Value t149215[] = {l_67650, g_67642}; invoke(t149214, NM(245), SITE(100707), t149215, uint32_t(2)); }); });
return undefined;
}
// function 72008
Value w11026(const Call& c) { (void)c;     Value a2_67783 = c[0]; 
return listed({listed({a2_67783, Value(0.0)}), listed({a2_67783, Value(2.8)})});
}
// r 72726
Value w11127(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68100 = c.fn->held_()[0]; Box* e_68111 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_68112 = c[0]; 
return ({ const Value t150594[] = {get(i_68100, NM(106), SITE(101539)), n3_68112, e_68111->v}; call(G.hash_224, undefined, t150594, uint32_t(3)); });
}
// add3 73084
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value name_68363 = c[0]; Value q2_68364 = c[1]; 
for (Walk t151044(listed({TX(572), TX(6640), TX(1356), TX(3336), TX(2212), TX(6641), TX(6642)})); t151044.next();) { Value k_68365 = t151044.now();
if (equal(Value(kindOf(element(q2_68364, k_68365))), TX(100))) {
(void)({ const Value t151046 = ({ const Value t151045[] = {element(q2_68364, k_68365)}; call(G.P26_2231, undefined, t151045, uint32_t(1)); }); put(q2_68364, k_68365, t151046); t151046; });
}
}
(void)({ const Value t151048 = G.CARS_723; const Value t151049 = name_68363; Value t151047 = element(t151048, t151049); if (!truthy(t151047)) { t151047 = q2_68364; put(t151048, t151049, t151047); } t151047; });
return undefined;
}
// skyscrapers 74374
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68870 = c[0]; Value i_68871 = c[1]; Value T4_68872 = c[2]; 
const Value t152611 = T4_68872; needObject(t152611); Value r_68873 = get(t152611, NM(126), SITE(102786)); const Value t152612 = K_68870; needObject(t152612); Value c2_68874 = get(t152612, NM(128), SITE(102787)); Value css12_68875 = get(t152612, NM(233), SITE(102788)); Value L3_68876 = get(t152612, NM(171), SITE(102789)); double m3_68877 = Jmax(num(get(T4_68872, NM(235), SITE(102790))), 0.3); Value P14_68878 = ({ const Value t152613[] = {K_68870, get(T4_68872, NM(83), SITE(102791)), add(get(T4_68872, NM(8), SITE(102792)), Value(2.0)), Value(m3_68877), get(T4_68872, NM(48), SITE(102793))}; call(G.pen5_2238, undefined, t152613, uint32_t(5)); }); Value l_68879 = Value(array());
(void)({ const double t152614 = 0.8; set(c2_68874, NM(162), Value(t152614), SITE(102794)); t152614; });
{ double j_68880 = 0.0;
for (; (j_68880 < 13.0); (j_68880 = (j_68880 + 1.0))) {
{
double a2_68881 = ({ double t152617 = ((j_68880 - 6.5) * 24.0); (t152617 + (12.0 * num(({ const Value t152616[] = {Value(1.0), Value(j_68880)}; call(r_68873, undefined, t152616, uint32_t(2)); })))); }); double mid5_68882 = (1.0 - (std::fabs((j_68880 - 6.0)) / 7.0)); double h4_68883 = ({ double t152620 = (18.0 + (30.0 * num(({ const Value t152618[] = {Value(2.0), Value(j_68880)}; call(r_68873, undefined, t152618, uint32_t(2)); })))); (t152620 + ((120.0 * mid5_68882) * num(({ const Value t152619[] = {Value(3.0), Value(j_68880)}; call(r_68873, undefined, t152619, uint32_t(2)); })))); }); double w_68884 = (13.0 + (9.0 * num(({ const Value t152621[] = {Value(4.0), Value(j_68880)}; call(r_68873, undefined, t152621, uint32_t(2)); })))); Value q2_68885 = ({ const Value t152622 = T4_68872; ({ const Value t152623[] = {({ Value t152625 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t152625, double(i32((num(({ const Value t152624[] = {Value(5.0), Value(j_68880)}; call(r_68873, undefined, t152624, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t152622, NM(240), SITE(102795), t152623, uint32_t(1)); }); });
(void)({ const Value t152626 = P14_68878; ({ const Value t152627[] = {Value(a2_68881), Value(0.0), Value(w_68884), Value(h4_68883), q2_68885}; invoke(t152626, NM(82), SITE(102796), t152627, uint32_t(5)); }); });
if (less(({ const Value t152628[] = {Value(6.0), Value(j_68880)}; call(r_68873, undefined, t152628, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t152629 = P14_68878; ({ const Value t152630[] = {Value((a2_68881 + (w_68884 * 0.14))), Value(h4_68883), Value((w_68884 * 0.72)), Value(5.0), q2_68885}; invoke(t152629, NM(82), SITE(102797), t152630, uint32_t(5)); }); });
(void)({ const Value t152631 = P14_68878; ({ const Value t152632[] = {Value((a2_68881 + (w_68884 * 0.3))), Value((h4_68883 + 5.0)), Value((w_68884 * 0.4)), Value(4.0), q2_68885}; invoke(t152631, NM(82), SITE(102798), t152632, uint32_t(5)); }); });
}
}
if ((h4_68883 > 80.0)) {
{
(void)({ const Value t152633 = P14_68878; ({ const Value t152634[] = {listed({listed({listed({Value((a2_68881 + (w_68884 / 2.0))), Value((less(({ const Value t152635[] = {Value(6.0), Value(j_68880)}; call(r_68873, undefined, t152635, uint32_t(2)); }), Value(0.35), 0) ? (h4_68883 + 9.0) : h4_68883))}), listed({Value((a2_68881 + (w_68884 / 2.0))), Value((h4_68883 + 16.0))})})})}; invoke(t152633, NM(246), SITE(102799), t152634, uint32_t(1)); }); });
if (truthy(get(T4_68872, NM(1095), SITE(102800)))) { (void)({ const Value t152636 = l_68879; ({ const Value t152637[] = {listed({Value((a2_68881 + (w_68884 / 2.0))), Value((h4_68883 + 16.0))})}; invoke(t152636, NM(2), SITE(102801), t152637, uint32_t(1)); }); });
 }
}
}
double rows3_68886 = Jmin(9.0, double(i32(((h4_68883 * m3_68877) / 5.0)) | i32(0.0))); double cols_68887 = Jmin(4.0, double(i32(((w_68884 * m3_68877) / 3.0)) | i32(0.0)));
if (less(get(L3_68876, NM(203), SITE(102802)), Value(0.01), 1)) {
{
(void)({ const Value t152639 = ({ const Value t152638[] = {G.WARM12_2229, Value((0.8 * num(get(L3_68876, NM(203), SITE(102803)))))}; call(css12_68875, undefined, t152638, uint32_t(2)); }); set(c2_68874, NM(25), t152639, SITE(102804)); t152639; });
{ double e_68888 = 0.0;
for (; (e_68888 < rows3_68886); (e_68888 = (e_68888 + 1.0))) {
{ double k_68889 = 0.0;
for (; (k_68889 < cols_68887); (k_68889 = (k_68889 + 1.0))) {
if (less(({ const Value t152642[] = {({ Value t152643 = get(i_68871, NM(106), SITE(102805)); add(t152643, Value(j_68880)); }), Value(e_68888), Value(k_68889)}; call(G.hash_224, undefined, t152642, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t152644 = c2_68874; ({ const Value t152645[] = {({ const Value t152646 = P14_68878; ({ const Value t152647[] = {Value((a2_68881 + ((w_68884 * (k_68889 + 0.4)) / cols_68887)))}; invoke(t152646, NM(83), SITE(102806), t152647, uint32_t(1)); }); }), ({ const Value t152648 = P14_68878; ({ const Value t152649[] = {Value(((h4_68883 * (e_68888 + 0.7)) / rows3_68886))}; invoke(t152648, NM(241), SITE(102807), t152649, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t152644, NM(44), SITE(102808), t152645, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t152650[] = {Value(7.0), Value(j_68880)}; call(r_68873, undefined, t152650, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t152655 = ({ const Value t152651[] = {({ Value t152654 = G.NEON3_2233; element(t152654, ({ Value t152653 = G.COLS3_2234; element(t152653, Jmod(({ double t152652 = j_68880; (t152652 + std::floor((num(get(K_68870, NM(123), SITE(102809))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_68876, NM(203), SITE(102810)))))}; call(css12_68875, undefined, t152651, uint32_t(2)); }); set(c2_68874, NM(25), t152655, SITE(102811)); t152655; });
(void)({ const Value t152656 = c2_68874; ({ const Value t152657[] = {({ const Value t152658 = P14_68878; ({ const Value t152659[] = {Value(a2_68881)}; invoke(t152658, NM(83), SITE(102812), t152659, uint32_t(1)); }); }), ({ const Value t152660 = P14_68878; ({ const Value t152661[] = {Value(h4_68883)}; invoke(t152660, NM(241), SITE(102813), t152661, uint32_t(1)); }); }), Value((w_68884 * m3_68877)), Value(1.5)}; invoke(t152656, NM(44), SITE(102814), t152657, uint32_t(4)); }); });
(void)({ const Value t152662 = c2_68874; ({ const Value t152663[] = {({ const Value t152664 = P14_68878; ({ const Value t152665[] = {Value(a2_68881)}; invoke(t152664, NM(83), SITE(102815), t152665, uint32_t(1)); }); }), ({ const Value t152666 = P14_68878; ({ const Value t152667[] = {Value(h4_68883)}; invoke(t152666, NM(241), SITE(102816), t152667, uint32_t(1)); }); }), Value(1.2), Value(((h4_68883 * m3_68877) * 0.7))}; invoke(t152662, NM(44), SITE(102817), t152663, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_68877 > 0.5)) {
{
Value n3_68890 = ({ const Value t152668[] = {Value(double(i32((h4_68883 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_220, undefined, t152668, uint32_t(3)); });
(void)({ const Value t152669 = P14_68878; ({ const Value t152670[] = {({ const Value t152671 = global(NM(154), SITE(102818)); ({ const Value t152672[] = {made(SHAPE(11), {Value((num(n3_68890) - 1.0))}), Value(function(w11236, "", 2, {Value(a2_68881), Value(w_68884), Value(h4_68883), n3_68890}, 2))}; invoke(t152671, NM(100), SITE(102819), t152672, uint32_t(2)); }); }), ({ const Value t152673[] = {G.BLACK11_2230, Value(0.14)}; call(css12_68875, undefined, t152673, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_68877)))}; invoke(t152669, NM(246), SITE(102820), t152670, uint32_t(3)); }); });
(void)({ const Value t152674 = P14_68878; ({ const Value t152675[] = {Value((a2_68881 + (w_68884 * 0.62))), Value(0.0), Value((w_68884 * 0.38)), Value(h4_68883), ({ const Value t152676[] = {G.BLACK11_2230, Value(0.09)}; call(css12_68875, undefined, t152676, uint32_t(2)); }), Value(false)}; invoke(t152674, NM(82), SITE(102821), t152675, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t152677(l_68879); t152677.next();) { const Value t152678 = listOf(t152677.now()); Value a2_68893 = element(t152678, 0.0); Value b_68894 = element(t152678, 1.0);
{
(void)({ const Value t152680 = ({ const Value t152679[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_68876, NM(203), SITE(102822))}; call(css12_68875, undefined, t152679, uint32_t(2)); }); set(c2_68874, NM(25), t152680, SITE(102823)); t152680; });
(void)({ const Value t152681 = c2_68874; ({ const Value t152682[] = {Value((num(({ const Value t152683 = P14_68878; ({ const Value t152684[] = {a2_68893}; invoke(t152683, NM(83), SITE(102824), t152684, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t152685 = P14_68878; ({ const Value t152686[] = {b_68894}; invoke(t152685, NM(241), SITE(102825), t152686, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t152681, NM(44), SITE(102826), t152682, uint32_t(4)); }); });
}
}
return undefined;
}
// ricedry 74761
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K_69166 = c[0]; Value q2_69167 = c[1]; Value T4_69168 = c[2]; 
double z_69169 = (num(get(K_69166, NM(1470), SITE(103359))) - 0.2); const Value t153464 = K_69166; needObject(t153464); Value c2_69170 = get(t153464, NM(128), SITE(103360)); Value css12_69171 = get(t153464, NM(233), SITE(103361)); double w_69172 = (7.0 + (5.0 * num(({ const Value t153465 = T4_69168; ({ const Value t153466[] = {Value(1.0)}; invoke(t153465, NM(126), SITE(103362), t153466, uint32_t(1)); }); })))); double a2_69173 = (num(get(q2_69167, NM(77), SITE(103363))) - w_69172); Value b_69174 = add(get(q2_69167, NM(77), SITE(103364)), Value(w_69172));
(void)({ const Value t153467 = c2_69170; invoke(t153467, NM(159), SITE(103365), nullptr, uint32_t(0)); });
{ double e_69177 = 0.0;
for (; (e_69177 <= 10.0); (e_69177 = (e_69177 + 1.0))) {
{
Value X_69178 = ({ const Value t153469[] = {Value(a2_69173), b_69174, Value((e_69177 / 10.0))}; call(G.mix3_221, undefined, t153469, uint32_t(3)); });
(void)({ const Value t153470 = c2_69170; ({ const Value t153471[] = {({ const Value t153472 = K_69166; ({ const Value t153473[] = {X_69178, Value((z_69169 + 2.2))}; invoke(t153472, NM(296), SITE(103366), t153473, uint32_t(2)); }); }), ({ const Value t153474 = K_69166; ({ const Value t153475[] = {f11268(X_69178, K_69166), Value((z_69169 + 2.2))}; invoke(t153474, NM(297), SITE(103367), t153475, uint32_t(2)); }); })}; invoke(t153470, NM(165), SITE(103368), t153471, uint32_t(2)); }); });
}
} }
{ double e_69179 = 10.0;
for (; (e_69179 >= 0.0); (e_69179 = (e_69179 - 1.0))) {
{
Value X_69180 = ({ const Value t153477[] = {Value(a2_69173), b_69174, Value((e_69179 / 10.0))}; call(G.mix3_221, undefined, t153477, uint32_t(3)); });
(void)({ const Value t153478 = c2_69170; ({ const Value t153479[] = {({ const Value t153480 = K_69166; ({ const Value t153481[] = {X_69180, Value(z_69169)}; invoke(t153480, NM(296), SITE(103369), t153481, uint32_t(2)); }); }), ({ const Value t153482 = K_69166; ({ const Value t153483[] = {f11268(X_69180, K_69166), Value(z_69169)}; invoke(t153482, NM(297), SITE(103370), t153483, uint32_t(2)); }); })}; invoke(t153478, NM(165), SITE(103371), t153479, uint32_t(2)); }); });
}
} }
(void)({ const Value t153484 = c2_69170; invoke(t153484, NM(164), SITE(103372), nullptr, uint32_t(0)); });
(void)({ const Value t153490 = ({ const Value t153485[] = {({ const Value t153486 = K_69166; ({ const Value t153487[] = {({ const Value t153488 = get(K_69166, NM(171), SITE(103373)); ({ const Value t153489[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t153488, NM(267), SITE(103374), t153489, uint32_t(1)); }); }), get(get(K_69166, NM(171), SITE(103375)), NM(78), SITE(103376)), Value(0.08)}; invoke(t153486, NM(234), SITE(103377), t153487, uint32_t(3)); }); })}; call(css12_69171, undefined, t153485, uint32_t(1)); }); set(c2_69170, NM(25), t153490, SITE(103378)); t153490; });
(void)({ const Value t153491 = c2_69170; invoke(t153491, NM(161), SITE(103379), nullptr, uint32_t(0)); });
(void)({ const Value t153493 = ({ const Value t153492[] = {get(K_69166, NM(48), SITE(103380)), Value(0.4)}; call(css12_69171, undefined, t153492, uint32_t(2)); }); set(c2_69170, NM(158), t153493, SITE(103381)); t153493; });
(void)({ const double t153494 = 0.8; set(c2_69170, NM(162), Value(t153494), SITE(103382)); t153494; });
(void)({ const Value t153495 = c2_69170; invoke(t153495, NM(163), SITE(103383), nullptr, uint32_t(0)); });
(void)({ const Value t153496 = c2_69170; invoke(t153496, NM(159), SITE(103384), nullptr, uint32_t(0)); });
{ double e_69181 = 1.0;
for (; (e_69181 < 6.0); (e_69181 = (e_69181 + 1.0))) {
{
double zz_69182 = (z_69169 + ((2.2 * e_69181) / 6.0));
(void)({ const Value t153498 = c2_69170; ({ const Value t153499[] = {({ const Value t153500 = K_69166; ({ const Value t153501[] = {Value((a2_69173 + 0.4)), Value(zz_69182)}; invoke(t153500, NM(296), SITE(103385), t153501, uint32_t(2)); }); }), ({ const Value t153502 = K_69166; ({ const Value t153503[] = {f11268(Value(a2_69173), K_69166), Value(zz_69182)}; invoke(t153502, NM(297), SITE(103386), t153503, uint32_t(2)); }); })}; invoke(t153498, NM(166), SITE(103387), t153499, uint32_t(2)); }); });
(void)({ const Value t153504 = c2_69170; ({ const Value t153505[] = {({ const Value t153506 = K_69166; ({ const Value t153507[] = {Value((num(b_69174) - 0.4)), Value(zz_69182)}; invoke(t153506, NM(296), SITE(103388), t153507, uint32_t(2)); }); }), ({ const Value t153508 = K_69166; ({ const Value t153509[] = {f11268(b_69174, K_69166), Value(zz_69182)}; invoke(t153508, NM(297), SITE(103389), t153509, uint32_t(2)); }); })}; invoke(t153504, NM(165), SITE(103390), t153505, uint32_t(2)); }); });
}
} }
(void)({ const Value t153513 = ({ const Value t153510[] = {({ const Value t153511 = get(K_69166, NM(171), SITE(103391)); ({ const Value t153512[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t153511, NM(267), SITE(103392), t153512, uint32_t(1)); }); }), Value(0.5)}; call(css12_69171, undefined, t153510, uint32_t(2)); }); set(c2_69170, NM(158), t153513, SITE(103393)); t153513; });
(void)({ const double t153514 = 0.7; set(c2_69170, NM(162), Value(t153514), SITE(103394)); t153514; });
(void)({ const Value t153515 = c2_69170; invoke(t153515, NM(163), SITE(103395), nullptr, uint32_t(0)); });
(void)({ const Value t153516[] = {K_69166, ({ Value t153517 = get(q2_69167, NM(77), SITE(103396)); add(t153517, Value(((w_69172 - 1.0) * std::sin((num(get(K_69166, NM(123), SITE(103397))) * 0.08))))); }), Value((z_69169 + 1.4)), get(q2_69167, NM(110), SITE(103398)), made(SHAPE(1773), {Value((num(get(K_69166, NM(123), SITE(103399))) * 1.8)), Value(((std::cos((num(get(K_69166, NM(123), SITE(103400))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(626)})}; call(G.farmer_2282, undefined, t153516, uint32_t(5)); });
return undefined;
}
// mat5 75303
Value f11301(Value q2_69421, Value K_69409, Value T4_69412) { 
return ({ const Value t154226 = K_69409; ({ const Value t154227[] = {({ const Value t154228 = T4_69412; ({ const Value t154229[] = {q2_69421}; invoke(t154228, NM(630), SITE(103933), t154229, uint32_t(1)); }); })}; invoke(t154226, NM(233), SITE(103934), t154227, uint32_t(1)); }); });
}
// g 76748
Value f11385(Value e_70054, Value i_70045, Value P14_70049, Value T4_70046) { Globals& G = *now_; 
Value a2_70055 = e_70054; double h4_70056 = (5.4 + (2.0 * num(({ const Value t156072[] = {get(i_70045, NM(106), SITE(104983)), Value(double(i32((num(e_70054) * 3.0)) | i32(0.0)))}; call(G.hash_224, undefined, t156072, uint32_t(2)); }))));
{ double q2_70057 = 0.0;
for (; (q2_70057 < 7.0); (q2_70057 = (q2_70057 + 1.0))) {
{
double u_70058 = (((q2_70057 / 6.0) * 2.0) - 0.93);
(void)({ const Value t156074 = P14_70049; ({ const Value t156075[] = {({ const Value t156077 = ({ const Value t156076[] = {a2_70055, Value(0.0), Value(((M_PI / 2.0) - (u_70058 * 0.75))), Value(h4_70056), Value((0.4 + (1.2 * std::fabs(u_70058)))), Value(0.62), Value(4.0)}; call(G.frond_2253, undefined, t156076, uint32_t(7)); }); ({ const Value t156078[] = {Value(function(w11386, "", 1, {}, 2))}; invoke(t156077, NM(16), SITE(104984), t156078, uint32_t(1)); }); }), ({ const Value t156079 = T4_70046; ({ const Value t156080[] = {(truthy(double(i32(q2_70057) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t156079, NM(240), SITE(104985), t156080, uint32_t(1)); }); }), Value(false)}; invoke(t156074, NM(245), SITE(104986), t156075, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 76771
Value w11390(const Call& c) { (void)c;   const Value q2_70073 = c.fn->held_()[0]; const Value K_70072 = c.fn->held_()[1];  Value X_70074 = c[0]; 
return (less(get(q2_70073, NM(108), SITE(104992)), Value(52.0), 0) ? ({ const Value t156083 = get(K_70072, NM(119), SITE(104987)); ({ const Value t156084[] = {X_70074}; invoke(t156083, NM(40), SITE(104988), t156084, uint32_t(1)); }); }) : ({ const Value t156085 = get(K_70072, NM(78), SITE(104989)); ({ const Value t156086[] = {X_70074, get(q2_70073, NM(108), SITE(104990))}; invoke(t156085, NM(53), SITE(104991), t156086, uint32_t(2)); }); }));
}
// function 78070
Value w11480(const Call& c) { (void)c;     Value __70758 = c[0]; Value e_70759 = c[1]; 
return listed({Value(((-20.5) + (num(e_70759) * 6.6))), Value(2.2)});
}
// function 78417
Value w11517(const Call& c) { (void)c;   const double n3_71002 = num(c.fn->held_()[0]); const Value K_70996 = c.fn->held_()[1]; const Value q2_70997 = c.fn->held_()[2]; const double dir_70999 = num(c.fn->held_()[3]); const Value u_71000 = c.fn->held_()[4];   
{ double j_71003 = 0.0;
for (; (j_71003 < n3_71002); (j_71003 = (j_71003 + 1.0))) {
(void)({ const Value t158745 = K_70996; ({ const Value t158746[] = {((j_71003 == (n3_71002 - 1.0)) ? TX(1826) : TX(1156)), ({ Value t158747 = get(q2_70997, NM(77), SITE(106572)); add(t158747, Value((dir_70999 * (num(u_71000) - (j_71003 * 2.7))))); }), ({ Value t158748 = get(q2_70997, NM(108), SITE(106573)); add(t158748, Value((Jmod(j_71003, 3.0) * 0.9))); }), made(SHAPE(1792), {Value(dir_70999), Value(({ double t158749 = (num(u_71000) * 1.6); (t158749 + j_71003); })), ({ Value t158750 = get(K_70996, NM(123), SITE(106574)); add(t158750, Value(j_71003)); }), TX(7419), Value(double(i32(j_71003) & i32(3.0)))})}; invoke(t158745, NM(944), SITE(106575), t158746, uint32_t(4)); }); });
} }
(void)({ Value t158752 = ({ Value t158751 = get(q2_70997, NM(77), SITE(106576)); add(t158751, Value((dir_70999 * num(add(u_71000, Value(3.0)))))); }); Value t158753 = get(q2_70997, NM(108), SITE(106577)); Value t158754 = get(q2_70997, NM(110), SITE(106578)); f2880(K_70996, t158752, t158753, t158754, dir_70999, Value((num(u_71000) * 4.2))); });
(void)({ Value t158756 = ({ Value t158755 = get(q2_70997, NM(77), SITE(106579)); add(t158755, Value((dir_70999 * ((num(u_71000) - (n3_71002 * 2.7)) - 0.6)))); }); double t158757 = (num(get(q2_70997, NM(108), SITE(106580))) - 0.3); Value t158758 = add(get(q2_70997, NM(110), SITE(106581)), Value(1.0)); f2880(K_70996, t158756, Value(t158757), t158758, dir_70999, Value(((num(u_71000) * 4.2) + 1.0))); });
return undefined;
}
// capeGreen 78693
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value d_71274 = c[0]; 
return Value(({ Value t159304 = ({ const Value t159302[] = {d_71274, Value(110.0), Value(165.0)}; call(G.ease_223, undefined, t159302, uint32_t(3)); }); (num(t159304) * (1.0 - num(({ const Value t159303[] = {d_71274, Value(285.0), Value(330.0)}; call(G.ease_223, undefined, t159303, uint32_t(3)); })))); }));
}
// soup 79985
Value w11617(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71360 = c[0]; 
const Value t159416 = S37_71360; needObject(t159416); Value P14_71361 = get(t159416, NM(630), SITE(106967)); Value mat5_71362 = get(t159416, NM(240), SITE(106968)); Value K_71363 = get(t159416, NM(986), SITE(106969));
(void)({ const Value t159417[] = {S37_71360, Value((-1.2)), ({ const Value t159418 = S37_71360; ({ const Value t159419[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159418, NM(917), SITE(106970), t159419, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6258, undefined, t159417, uint32_t(4)); });
(void)({ const Value t159420[] = {S37_71360, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2418, undefined, t159420, uint32_t(4)); });
(void)({ const Value t159421 = P14_71361; ({ const Value t159422[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t159423 = K_71363; ({ const Value t159424[] = {({ const Value t159425 = K_71363; ({ const Value t159426[] = {({ const Value t159427 = get(K_71363, NM(171), SITE(106971)); ({ const Value t159428[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t159427, NM(267), SITE(106972), t159428, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t159429 = (0.7 * num(get(S37_71360, NM(204), SITE(106973)))); (t159429 * num(get(S37_71360, NM(922), SITE(106974)))); }))}; invoke(t159425, NM(234), SITE(106975), t159426, uint32_t(3)); }); }), Value(0.7)}; invoke(t159423, NM(233), SITE(106976), t159424, uint32_t(2)); }); })}; invoke(t159421, NM(82), SITE(106977), t159422, uint32_t(5)); }); });
(void)({ const Value t159430 = P14_71361; ({ const Value t159431[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t159432[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_71362, undefined, t159432, uint32_t(1)); })}; invoke(t159430, NM(245), SITE(106978), t159431, uint32_t(2)); }); });
(void)({ const Value t159433 = S37_71360; ({ const Value t159434[] = {Value(function(w11618, "", 0, {S37_71360}, 2))}; invoke(t159433, NM(1032), SITE(106979), t159434, uint32_t(1)); }); });
(void)f2677(S37_71360, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t159435 = S37_71360; ({ const Value t159436[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t159435, NM(1545), SITE(106980), t159436, uint32_t(3)); }); });
return undefined;
}
// function 80019
Value w11622(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71370 = c.fn->held_()[0]; const Value K_71373 = c.fn->held_()[1];   
{ double e_71374 = 0.0;
for (; (e_71374 < 5.0); (e_71374 = (e_71374 + 1.0))) {
{
double x_71375 = ((-1.55) + (e_71374 * 0.7));
(void)f2674(S37_71370, x_71375, 0.04, 0.64, 0.16, undefined);
(void)({ double t159481 = (0.24 + (0.14 * num(({ const Value t159477 = S37_71370; ({ const Value t159478[] = {Value((20.0 + e_71374))}; invoke(t159477, NM(126), SITE(106996), t159478, uint32_t(1)); }); })))); Value t159482 = ({ Value t159480 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t159480, Jmod(double(i32(num(({ double t159479 = e_71374; add(Value(t159479), get(S37_71370, NM(110), SITE(106997))); }))) & i32(31.0)), 5.0)); }); f2672(S37_71370, x_71375, 0.18, 0.56, t159481, t159482, 5.0, (e_71374 * 7.0)); });
}
} }
(void)({ const Value t159483[] = {K_71373, add(get(S37_71370, NM(83), SITE(106998)), Value(2.2)), add(get(S37_71370, NM(108), SITE(106999)), Value(0.2)), Value(double(i32(num(get(S37_71370, NM(110), SITE(107000)))) & i32(4095.0))), made(SHAPE(1284), {Value((-1.0)), TX(866)})}; call(G.farmer_2282, undefined, t159483, uint32_t(5)); });
return undefined;
}
// species 80648
Value w11704(const Call& c) { (void)c;     Value r_71678 = c[0]; 
return (less(r_71678, Value(0.44), 0) ? listed({TX(8146), Value(13.0), Value(25.0)}) : (less(r_71678, Value(0.6), 0) ? listed({TX(8147), Value(11.0), Value(18.0)}) : (less(r_71678, Value(0.74), 0) ? listed({TX(8145), Value(8.0), Value(14.0)}) : (less(r_71678, Value(0.86), 0) ? listed({TX(1036), Value(2.6), Value(5.0)}) : (less(r_71678, Value(0.94), 0) ? listed({TX(7509), Value(8.0), Value(14.0)}) : listed({TX(8148), Value(1.2), Value(2.6)}))))));
}
// spiraltower 82376
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value K_72268 = c[0]; Value i_72269 = c[1]; Value T4_72270 = c[2]; 
Value P14_72271 = ({ const Value t161798[] = {K_72268, i_72269, T4_72270}; call(G.begin_2476, undefined, t161798, uint32_t(3)); }); Value q2_72272 = ({ const Value t161799 = T4_72270; ({ const Value t161800[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t161799, NM(240), SITE(108298), t161800, uint32_t(1)); }); });
(void)({ const Value t161801 = P14_72271; ({ const Value t161802[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_72272, Value(Jmax(1.6, (0.9 * num(get(P14_72271, NM(235), SITE(108299))))))}; invoke(t161801, NM(246), SITE(108300), t161802, uint32_t(3)); }); });
(void)({ const Value t161803 = P14_72271; ({ const Value t161804[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_72272, Value(Jmax(1.1, (0.7 * num(get(P14_72271, NM(235), SITE(108301))))))}; invoke(t161803, NM(246), SITE(108302), t161804, uint32_t(3)); }); });
(void)({ const Value t161805 = P14_72271; ({ const Value t161806[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_72272}; invoke(t161805, NM(82), SITE(108303), t161806, uint32_t(5)); }); });
(void)({ const Value t161807 = P14_72271; ({ const Value t161808[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_72272}; invoke(t161807, NM(82), SITE(108304), t161808, uint32_t(5)); }); });
(void)({ const Value t161809 = P14_72271; ({ const Value t161810[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_72272}; invoke(t161809, NM(82), SITE(108305), t161810, uint32_t(5)); }); });
(void)({ const Value t161811 = P14_72271; ({ const Value t161812[] = {({ const Value t161813 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t161814[] = {Value(function(w11814, "", 1, {}, 2))}; invoke(t161813, NM(16), SITE(108306), t161814, uint32_t(1)); }); })}; invoke(t161811, NM(246), SITE(108307), t161812, uint32_t(1)); }); });
return undefined;
}
// gator 83112
Value w11878(const Call& c) { (void)c;     Value K_72783 = c[0]; Value q2_72784 = c[1]; Value T4_72785 = c[2]; 
double n3_72786 = (1.0 + double(i32((num(({ const Value t163432 = T4_72785; ({ const Value t163433[] = {Value(1.0)}; invoke(t163432, NM(126), SITE(109334), t163433, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_72787 = 0.0;
for (; (j_72787 < n3_72786); (j_72787 = (j_72787 + 1.0))) {
(void)({ const Value t163435 = K_72783; ({ const Value t163436[] = {TX(996), ({ Value t163437 = get(q2_72784, NM(77), SITE(109335)); add(t163437, Value((j_72787 * 3.6))); }), ({ Value t163438 = get(q2_72784, NM(108), SITE(109336)); add(t163438, Value((0.5 * j_72787))); }), made(SHAPE(1814), {Value((less(({ const Value t163439 = T4_72785; ({ const Value t163440[] = {Value((3.0 + j_72787))}; invoke(t163439, NM(126), SITE(109337), t163440, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t163441 = listed({TX(8301), TX(8302), TX(8303)}); element(t163441, Jmod(j_72787, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t163442 = T4_72785; ({ const Value t163443[] = {Value((6.0 + j_72787))}; invoke(t163442, NM(126), SITE(109338), t163443, uint32_t(1)); }); })))))})}; invoke(t163435, NM(944), SITE(109339), t163436, uint32_t(4)); }); });
} }
return undefined;
}
// function 83291
Value w11905(const Call& c) { (void)c;   const double k_72957 = num(c.fn->held_()[0]);  Value v_72962 = c[0]; 
return Value((num(v_72962) * k_72957));
}
// small7 86002
Value w12116(const Call& c) { Globals& G = *now_; (void)c;     Value K_74303 = c[0]; Value name_74304 = c[1]; Value X_74305 = c[2]; Value z_74306 = c[3]; Value seed2_74307 = c[4]; 
double m3_74308 = ({ Value t167945 = get(K_74303, NM(181), SITE(111874)); (num(t167945) / num(add(z_74306, get(K_74303, NM(285), SITE(111875))))); }); Value y_74309 = ({ const Value t167946 = K_74303; ({ const Value t167947[] = {({ const Value t167948 = get(K_74303, NM(78), SITE(111876)); ({ const Value t167949[] = {X_74305, z_74306}; invoke(t167948, NM(53), SITE(111877), t167949, uint32_t(2)); }); }), z_74306}; invoke(t167946, NM(297), SITE(111878), t167947, uint32_t(2)); }); }); Value x_74310 = ({ const Value t167950 = K_74303; ({ const Value t167951[] = {X_74305, z_74306}; invoke(t167950, NM(296), SITE(111879), t167951, uint32_t(2)); }); }); Value mat5_74311 = ({ const Value t167952[] = {K_74303}; call(G.near6_2235, undefined, t167952, uint32_t(1)); });
if ((less(x_74310, Value((num(get(get(K_74303, NM(82), SITE(111880)), NM(7), SITE(111881))) - 90.0)), 0) || less(x_74310, add(get(K_74303, NM(300), SITE(111882)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t167954; t167954 = ({ const Value t167955 = get(G.view6_2526, NM(1431), SITE(111883)); const Value t167956 = element(t167955, name_74304); if (t167956.none()) goto L167953; ({ const Value t167957[] = {K_74303, made(SHAPE(1823), {X_74305, z_74306, seed2_74307, name_74304, Value(function(w12117, "r", 1, {seed2_74307}, 2))}), made(SHAPE(1824), {Value(function(w12118, "r", 1, {seed2_74307}, 2)), Value(m3_74308), x_74310, y_74309, mat5_74311, ({ const Value t167958 = K_74303; ({ const Value t167959[] = {get(K_74303, NM(48), SITE(111884)), Value(0.7)}; invoke(t167958, NM(233), SITE(111885), t167959, uint32_t(2)); }); }), ({ const Value t167960 = K_74303; ({ const Value t167961[] = {get(K_74303, NM(48), SITE(111886)), Value(0.7)}; invoke(t167960, NM(233), SITE(111887), t167961, uint32_t(2)); }); }), Value(function(w12119, "shade", 0, {}, 0)), Value(function(w12120, "at", 1, {K_74303, z_74306}, 2)), Value(function(w12121, "field", 1, {K_74303, z_74306}, 2))})}; call(t167956, t167955, t167957, uint32_t(3)); }); }); L167953: t167954; });
return undefined;
}
// function 86458
Value w12162(const Call& c) { Globals& G = *now_; (void)c;     Value e_74440 = c[0]; 
return ({ const Value t168227 = ({ const Value t168226 = ({ const Value t168225[] = {e_74440}; call(G.night6_2616, undefined, t168225, uint32_t(1)); }); !truthy(t168226) ? t168226 : Value(less(get(e_74440, NM(333), SITE(112037)), Value(80.0), 1)); }); !truthy(t168227) ? t168227 : Value(less(get(e_74440, NM(333), SITE(112038)), Value(170.0), 0)); });
}
// species 86489
Value w12163(const Call& c) { (void)c;     Value r_74441 = c[0]; 
return (less(r_74441, Value(0.4), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : (less(r_74441, Value(0.6), 0) ? listed({TX(2050), Value(8.0), Value(12.0)}) : (less(r_74441, Value(0.8), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(9.0)}))));
}
// line 88299
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75152 = c[0]; Value w_75153 = c[1]; 
for (Walk t169502(listed({Value((-1.0)), Value(1.0)})); t169502.next();) { Value s2_75154 = t169502.now();
{
(void)({ const Value t169503 = B12_75152; ({ const Value t169504[] = {listed({listed({Value(((num(s2_75154) * num(w_75153)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_75154) * num(w_75153)) / 2.0)), Value(2.1)})}), G.POST_2720, Value(0.1)}; invoke(t169503, NM(48), SITE(112726), t169504, uint32_t(3)); }); });
(void)({ const Value t169505 = B12_75152; ({ const Value t169506[] = {listed({listed({Value((((num(s2_75154) * num(w_75153)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_75154) * num(w_75153)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2720, Value(0.08)}; invoke(t169505, NM(48), SITE(112727), t169506, uint32_t(3)); }); });
}
}
(void)({ const Value t169507 = B12_75152; ({ const Value t169508[] = {listed({listed({Value(((-num(w_75153)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_75153) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t169507, NM(48), SITE(112728), t169508, uint32_t(3)); }); });
return undefined;
}
// guide 88727
Value w12384(const Call& c) { (void)c;     Value E2_75373 = c[0]; 
if (less(get(E2_75373, NM(921), SITE(113122)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t170116 = E2_75373; ({ const Value t170117[] = {Value(1.0), Value((-2.0)), made(SHAPE(1860), {TX(470), Value(1.0), TX(1330), Value(4.0), TX(7800), Value(0.0)})}; invoke(t170116, NM(907), SITE(113123), t170117, uint32_t(3)); }); });
{ double k_75374 = 0.0;
for (; (k_75374 < 5.0); (k_75374 = (k_75374 + 1.0))) {
(void)({ const Value t170119 = E2_75373; ({ const Value t170120[] = {Value((2.0 + k_75374)), Value(((-0.4) + (k_75374 * 0.8))), ({ Obj* t170121 = object(3); t170121->put(NM(113), ({ Value t170123 = listed({TX(61), TX(620), TX(60), TX(58), TX(790)}); element(t170123, Jmod((({ double t170122 = k_75374; (t170122 + Jmod(num(get(E2_75373, NM(110), SITE(113124))), 5.0)); }) + 5.0), 5.0)); })); t170121->put(NM(114), Value((truthy(double(i32(k_75374) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t170121, ((k_75374 == 2.0) ? made(SHAPE(509), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t170121}; })}; invoke(t170119, NM(907), SITE(113125), t170120, uint32_t(3)); }); });
} }
return undefined;
}
// farcity 91724
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value K_75809 = c[0]; Value i_75810 = c[1]; Value T4_75811 = c[2]; 
const Value t170926 = K_75809; needObject(t170926); Value c2_75812 = get(t170926, NM(128), SITE(113600)); Value L3_75813 = get(t170926, NM(171), SITE(113601)); Value m3_75814 = get(T4_75811, NM(235), SITE(113602)); Value X_75815 = get(T4_75811, NM(83), SITE(113603)); double R3_75817 = ((330.0 + (190.0 * num(f12528(1.0, i_75810)))) * num(m3_75814)); double H6_75818 = (R3_75817 * 0.42); Value y_75819 = add(get(T4_75811, NM(8), SITE(113604)), Value(2.0)); Value n3_75820 = get(L3_75813, NM(203), SITE(113605));
if ((({ Value t170927 = add(X_75815, Value((R3_75817 * 1.8))); less(t170927, get(get(K_75809, NM(82), SITE(113606)), NM(7), SITE(113607)), 0); }) || ({ double t170928 = (num(X_75815) - (R3_75817 * 1.8)); less(Value(t170928), get(K_75809, NM(300), SITE(113608)), 1); }))) {
return undefined;
}
if (less(n3_75820, Value(0.02), 1)) {
{
(void)({ const Value t170929 = c2_75812; invoke(t170929, NM(31), SITE(113609), nullptr, uint32_t(0)); });
(void)({ const Value t170930 = c2_75812; ({ const Value t170931[] = {X_75815, y_75819}; invoke(t170930, NM(180), SITE(113610), t170931, uint32_t(2)); }); });
(void)({ const Value t170932 = c2_75812; ({ const Value t170933[] = {Value(1.0), Value(0.16)}; invoke(t170932, NM(155), SITE(113611), t170933, uint32_t(2)); }); });
(void)({ const Value t170934[] = {K_75809, Value(0.0), Value(0.0), Value((R3_75817 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_75820)))}; call(G.glow2_2239, undefined, t170934, uint32_t(6)); });
(void)({ const Value t170935 = c2_75812; invoke(t170935, NM(38), SITE(113612), nullptr, uint32_t(0)); });
}
}

(void)f12529(1.0, MISSING, c2_75812, X_75815, R3_75817, y_75819, H6_75818);
(void)({ const Value t170944 = ({ const Value t170936 = K_75809; ({ const Value t170937[] = {({ const Value t170938 = K_75809; ({ const Value t170939[] = {({ const Value t170940 = K_75809; ({ const Value t170941[] = {({ const Value t170942 = L3_75813; ({ const Value t170943[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t170942, NM(267), SITE(113613), t170943, uint32_t(1)); }); }), get(L3_75813, NM(78), SITE(113614)), Value(0.3)}; invoke(t170940, NM(234), SITE(113615), t170941, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_75820)))}; invoke(t170938, NM(234), SITE(113616), t170939, uint32_t(3)); }); }), Value(0.8)}; invoke(t170936, NM(233), SITE(113617), t170937, uint32_t(2)); }); }); set(c2_75812, NM(25), t170944, SITE(113618)); t170944; });
(void)({ const Value t170945 = c2_75812; invoke(t170945, NM(161), SITE(113619), nullptr, uint32_t(0)); });
(void)({ const Value t170946 = c2_75812; invoke(t170946, NM(31), SITE(113620), nullptr, uint32_t(0)); });
(void)f12529(0.985, MISSING, c2_75812, X_75815, R3_75817, y_75819, H6_75818);
(void)({ const Value t170947 = c2_75812; invoke(t170947, NM(290), SITE(113621), nullptr, uint32_t(0)); });
if (less(n3_75820, Value(0.02), 1)) {
{
Value g_75827 = ({ const Value t170948 = c2_75812; ({ const Value t170949[] = {Value(0.0), Value((num(y_75819) - H6_75818)), Value(0.0), y_75819}; invoke(t170948, NM(265), SITE(113622), t170949, uint32_t(4)); }); });
(void)({ const Value t170950 = g_75827; ({ const Value t170951[] = {Value(0.0), ({ const Value t170952 = K_75809; ({ const Value t170953[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_75820)))}; invoke(t170952, NM(233), SITE(113623), t170953, uint32_t(2)); }); })}; invoke(t170950, NM(43), SITE(113624), t170951, uint32_t(2)); }); });
(void)({ const Value t170954 = g_75827; ({ const Value t170955[] = {Value(1.0), ({ const Value t170956 = K_75809; ({ const Value t170957[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_75820)))}; invoke(t170956, NM(233), SITE(113625), t170957, uint32_t(2)); }); })}; invoke(t170954, NM(43), SITE(113626), t170955, uint32_t(2)); }); });
(void)({ const Value t170958 = g_75827; set(c2_75812, NM(25), t170958, SITE(113627)); t170958; });
(void)({ const Value t170959 = c2_75812; ({ const Value t170960[] = {Value((num(X_75815) - R3_75817)), Value((num(y_75819) - H6_75818)), Value((2.0 * R3_75817)), Value(H6_75818)}; invoke(t170959, NM(44), SITE(113628), t170960, uint32_t(4)); }); });
}
}
{ Box* e_75828 = box(Value(0.0));
for (bool t170961 = false;; t170961 = true) { if (t170961) { e_75828 = box(e_75828->v); (e_75828->v = Value((num(e_75828->v) + 1.0)));
 } if (!less(e_75828->v, Value(15.0), 0)) break;
{
double u_75829 = (((num(add(e_75828->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_75830 = (Jpow(std::sin(std::acos(u_75829)), 0.86) * H6_75818); double h4_75831 = Jmin((top2_75830 * 0.82), ((30.0 + ((110.0 * num(({ const Value t170962[] = {get(i_75810, NM(106), SITE(113629)), e_75828->v, Value(2.0)}; call(G.hash_224, undefined, t170962, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_75829))))) * num(m3_75814))); double w_75832 = ((14.0 + (14.0 * num(({ const Value t170963[] = {get(i_75810, NM(106), SITE(113630)), e_75828->v, Value(3.0)}; call(G.hash_224, undefined, t170963, uint32_t(3)); })))) * num(m3_75814)); Value k_75833 = ({ Value t170965 = listed({TX(8520), TX(809), TX(2149), TX(2150), TX(2151)}); element(t170965, double(i32((num(({ const Value t170964[] = {get(i_75810, NM(106), SITE(113631)), e_75828->v, Value(4.0)}; call(G.hash_224, undefined, t170964, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_75834 = Jmax(16.0, (Jround(((h4_75831 / num(m3_75814)) / 12.0)) * 12.0)); double wm_75835 = Jmax(12.0, (Jround(((w_75832 / num(m3_75814)) / 4.0)) * 4.0));
(void)({ const Value t170966[] = {K_75809, glue({TX(8521), k_75833, TX(488), Value(wm_75835), TX(488), Value(hm_75834), TX(488), Value(Jmod(num(e_75828->v), 5.0))}), Value((wm_75835 * 1.4)), Value((-2.0)), Value((hm_75834 + 8.0)), add(X_75815, Value((u_75829 * R3_75817))), y_75819, m3_75814, Value(function(w12530, "", 1, {k_75833, Value(wm_75835), Value(hm_75834), Value(reinterpret_cast<uint64_t>(e_75828), 0)}, 2))}; call(G.lay_6355, undefined, t170966, uint32_t(9)); });
}
} }
(void)({ const Value t170973 = ({ const Value t170967 = K_75809; ({ const Value t170968[] = {({ const Value t170969 = K_75809; ({ const Value t170970[] = {({ const Value t170971 = L3_75813; ({ const Value t170972[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t170971, NM(267), SITE(113632), t170972, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_75820)))}; invoke(t170969, NM(234), SITE(113633), t170970, uint32_t(3)); }); })}; invoke(t170967, NM(233), SITE(113634), t170968, uint32_t(1)); }); }); set(c2_75812, NM(25), t170973, SITE(113635)); t170973; });
(void)({ const Value t170974 = c2_75812; ({ const Value t170975[] = {Value((num(X_75815) - R3_75817)), Value((num(y_75819) - (7.0 * num(m3_75814)))), Value((2.0 * R3_75817)), Value(9.0)}; invoke(t170974, NM(44), SITE(113636), t170975, uint32_t(4)); }); });
(void)({ const Value t170976 = c2_75812; invoke(t170976, NM(38), SITE(113637), nullptr, uint32_t(0)); });
(void)({ const Value t170983 = ({ const Value t170977 = K_75809; ({ const Value t170978[] = {({ const Value t170979 = K_75809; ({ const Value t170980[] = {({ const Value t170981 = L3_75813; ({ const Value t170982[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t170981, NM(267), SITE(113638), t170982, uint32_t(1)); }); }), G.WHITE20_2841, Value((0.3 * num(n3_75820)))}; invoke(t170979, NM(234), SITE(113639), t170980, uint32_t(3)); }); }), Value(0.6)}; invoke(t170977, NM(233), SITE(113640), t170978, uint32_t(2)); }); }); set(c2_75812, NM(158), t170983, SITE(113641)); t170983; });
(void)({ const double t170984 = 0.9; set(c2_75812, NM(162), Value(t170984), SITE(113642)); t170984; });
(void)f12529(1.0, MISSING, c2_75812, X_75815, R3_75817, y_75819, H6_75818);
(void)({ const Value t170985 = c2_75812; invoke(t170985, NM(163), SITE(113643), nullptr, uint32_t(0)); });
(void)({ const Value t170986 = c2_75812; invoke(t170986, NM(159), SITE(113644), nullptr, uint32_t(0)); });
for (Walk t170987(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t170987.next();) { Value u_75837 = t170987.now();
{ double e_75838 = 0.0;
for (; (e_75838 <= 10.0); (e_75838 = (e_75838 + 1.0))) {
{
double a2_75839 = (((e_75838 / 10.0) * M_PI) / 2.0); Value x_75840 = add(X_75815, Value(((num(u_75837) * R3_75817) * std::cos(a2_75839)))); double yy_75841 = (num(y_75819) - (Jpow(std::sin(a2_75839), 0.86) * H6_75818));
(void)({ const Value t170989 = c2_75812; const Value t170990 = element(t170989, (truthy(e_75838) ? TX(102) : TX(103))); ({ const Value t170991[] = {x_75840, Value(yy_75841)}; call(t170990, t170989, t170991, uint32_t(2)); }); });
}
} }
}
for (Walk t170992(listed({Value(0.4), Value(0.75)})); t170992.next();) { Value v_75842 = t170992.now();
{
double h4_75843 = (Jpow(std::sin(num(v_75842)), 0.86) * H6_75818);
(void)({ const Value t170993 = c2_75812; ({ const Value t170994[] = {Value((num(X_75815) - (R3_75817 * std::cos(num(v_75842))))), Value((num(y_75819) - h4_75843))}; invoke(t170993, NM(166), SITE(113645), t170994, uint32_t(2)); }); });
(void)({ const Value t170995 = c2_75812; ({ const Value t170996[] = {add(X_75815, Value((R3_75817 * std::cos(num(v_75842))))), Value((num(y_75819) - h4_75843))}; invoke(t170995, NM(165), SITE(113646), t170996, uint32_t(2)); }); });
}
}
(void)({ const Value t171003 = ({ const Value t170997 = K_75809; ({ const Value t170998[] = {({ const Value t170999 = K_75809; ({ const Value t171000[] = {({ const Value t171001 = L3_75813; ({ const Value t171002[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t171001, NM(267), SITE(113647), t171002, uint32_t(1)); }); }), G.WHITE20_2841, Value(0.3)}; invoke(t170999, NM(234), SITE(113648), t171000, uint32_t(3)); }); }), Value(0.3)}; invoke(t170997, NM(233), SITE(113649), t170998, uint32_t(2)); }); }); set(c2_75812, NM(158), t171003, SITE(113650)); t171003; });
(void)({ const double t171004 = 0.7; set(c2_75812, NM(162), Value(t171004), SITE(113651)); t171004; });
(void)({ const Value t171005 = c2_75812; invoke(t171005, NM(163), SITE(113652), nullptr, uint32_t(0)); });
if (less(get(L3_75813, NM(282), SITE(113653)), Value(0.1), 1)) {
{
(void)({ const Value t171008 = ({ const Value t171006 = K_75809; ({ const Value t171007[] = {G.WHITE20_2841, Value((0.7 * num(get(L3_75813, NM(282), SITE(113654)))))}; invoke(t171006, NM(233), SITE(113655), t171007, uint32_t(2)); }); }); set(c2_75812, NM(158), t171008, SITE(113656)); t171008; });
(void)({ const double t171009 = 2.0; set(c2_75812, NM(162), Value(t171009), SITE(113657)); t171009; });
(void)({ const Value t171010 = c2_75812; invoke(t171010, NM(159), SITE(113658), nullptr, uint32_t(0)); });
double a0_75844 = (less(get(L3_75813, NM(84), SITE(113659)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_75845 = 0.0;
for (; (e_75845 <= 8.0); (e_75845 = (e_75845 + 1.0))) {
{
double u_75846 = (a0_75844 + ((e_75845 / 8.0) * 0.45));
(void)({ const Value t171012 = c2_75812; ({ const Value t171013[] = {add(X_75815, Value(((std::cos(u_75846) * R3_75817) * 0.93))), Value((num(y_75819) - ((Jpow(std::sin(u_75846), 0.86) * H6_75818) * 0.93)))}; invoke(t171012, NM(165), SITE(113660), t171013, uint32_t(2)); }); });
}
} }
(void)({ const Value t171014 = c2_75812; invoke(t171014, NM(163), SITE(113661), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 93122
Value w12618(const Call& c) { (void)c;     Value __76369 = c[0]; Value e_76370 = c[1]; 
return Value((Jmod(num(e_76370), 2.0) == 0.0));
}
// function 94046
Value w12712(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76833 = c.fn->held_()[0]; const Value a2_76834 = c.fn->held_()[1]; const Value b_76835 = c.fn->held_()[2]; const Value w_76836 = c.fn->held_()[3]; const Value h4_76837 = c.fn->held_()[4]; const Value K_76832 = c.fn->held_()[5]; const Value q2_76839 = c.fn->held_()[6]; const Value on13_76842 = c.fn->held_()[7]; const Value o_76840 = c.fn->held_()[8];   
return ({ const Value t173686 = P14_76833; ({ const Value t173687[] = {a2_76834, b_76835, w_76836, h4_76837, ({ const Value t173688[] = {K_76832, q2_76839, on13_76842}; call(G.lit5_2964, undefined, t173688, uint32_t(3)); }), ({ const Value t173689 = get(o_76840, NM(48), SITE(115236)); !t173689.none() ? t173689 : Value(less(get(P14_76833, NM(235), SITE(115237)), Value(6.0), 1)); })}; invoke(t173686, NM(82), SITE(115238), t173687, uint32_t(6)); }); });
}
// shade7 94073
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value K_76876 = c[0]; Value t173736 = c[1]; if (t173736.undef()) t173736 = Value(0.3); Value a2_76877 = t173736; 
return ({ const Value t173737 = K_76876; ({ const Value t173738[] = {G.BLACK20_2945, a2_76877}; invoke(t173737, NM(233), SITE(115263), t173738, uint32_t(2)); }); });
}
// higan 94275
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77082 = c[0]; 
Value m3_77083 = Value(array());
{ double i_77084 = 0.0;
for (; (i_77084 < 5.0); (i_77084 = (i_77084 + 1.0))) {
{
double x_77085 = ((((i_77084 / 4.0) * 2.0) - 1.0) * 0.4); double y_77086 = (0.8 + (0.16 * num(({ const Value t174080[] = {s2_77082, Value(i_77084)}; call(G.hash_224, undefined, t174080, uint32_t(2)); }))));
(void)({ const Value t174081 = m3_77083; ({ const Value t174082[] = {({ const Value t174083[] = {Value((x_77085 * 0.8)), Value(0.0), Value(x_77085), Value(y_77086), Value(0.012), Value(0.01)}; call(G.stick3_2249, undefined, t174083, uint32_t(6)); })}; invoke(t174081, NM(2), SITE(115396), t174082, uint32_t(1)); }); });
{ double e_77087 = 0.0;
for (; (e_77087 < 5.0); (e_77087 = (e_77087 + 1.0))) {
{
double a2_77088 = ((-1.2) + ((2.4 * e_77087) / 4.0));
(void)({ const Value t174085 = m3_77083; ({ const Value t174086[] = {({ const Value t174087[] = {Value(x_77085), Value(y_77086), Value((x_77085 + (std::sin(a2_77088) * 0.16))), Value((y_77086 + (std::cos(a2_77088) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2249, undefined, t174087, uint32_t(6)); })}; invoke(t174085, NM(2), SITE(115397), t174086, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t174088[] = {m3_77083}; call(G.many3_2248, undefined, t174088, uint32_t(1)); });
}
// brackets 96061
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value K_77475 = c[0]; Value P14_77476 = c[1]; Value x_77477 = c[2]; Value w_77478 = c[3]; Value y_77479 = c[4]; Value h4_77480 = c[5]; Value red_77481 = c[6]; 
Value f3_77482 = ({ const Value t174696[] = {K_77475}; call(G.near6_2235, undefined, t174696, uint32_t(1)); });
(void)({ const Value t174697 = P14_77476; ({ const Value t174698[] = {Value(((num(x_77477) - (num(w_77478) / 2.0)) - 0.5)), y_77479, add(w_77478, Value(1.0)), h4_77480, ({ const Value t174699[] = {(truthy(red_77481) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_77482, undefined, t174699, uint32_t(1)); })}; invoke(t174697, NM(82), SITE(115683), t174698, uint32_t(5)); }); });
if (less(get(P14_77476, NM(235), SITE(115684)), Value(3.0), 0)) {
return undefined;
}
Value l_77483 = Value(array()); double n3_77484 = Jmax(4.0, Jround((num(w_77478) / 1.6)));
{ double e_77485 = 0.0;
for (; (e_77485 <= n3_77484); (e_77485 = (e_77485 + 1.0))) {
{
double a2_77486 = ({ double t174702 = ((num(x_77477) - (num(w_77478) / 2.0)) - 0.3); (t174702 + (({ double t174701 = e_77485; (t174701 * num(add(w_77478, Value(0.6)))); }) / n3_77484)); });
(void)({ const Value t174703 = l_77483; ({ const Value t174704[] = {listed({listed({Value((a2_77486 - 0.34)), add(y_77479, h4_77480)}), listed({Value((a2_77486 - 0.34)), add(y_77479, Value((num(h4_77480) * 0.5)))}), listed({Value(a2_77486), add(y_77479, Value((num(h4_77480) * 0.1)))}), listed({Value((a2_77486 + 0.34)), add(y_77479, Value((num(h4_77480) * 0.5)))}), listed({Value((a2_77486 + 0.34)), add(y_77479, h4_77480)})})}; invoke(t174703, NM(2), SITE(115685), t174704, uint32_t(1)); }); });
}
} }
(void)({ const Value t174705 = P14_77476; ({ const Value t174706[] = {l_77483, ({ const Value t174707[] = {(truthy(red_77481) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_77482, undefined, t174707, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_77476, NM(235), SITE(115686))))))}; invoke(t174705, NM(246), SITE(115687), t174706, uint32_t(3)); }); });
return undefined;
}
// runs2 97971
Value w12932(const Call& c) { (void)c;     Value K_78299 = c[0]; Value S37_78300 = c[1]; Value ok2_78301 = c[2]; 
Value l_78302 = Value(array());
Value a2_78303 = null;
{ Value X_78304 = Value((std::floor(((num(get(K_78299, NM(117), SITE(116887))) - 30.0) / num(S37_78300))) * num(S37_78300)));
for (; ({ Value t177031 = X_78304; less(t177031, add(add(get(K_78299, NM(118), SITE(116888)), Value(30.0)), S37_78300), 2); }); (void)(X_78304 = add(X_78304, S37_78300))) {
{
Value q2_78305 = ({ const bool t177035 = ({ Value t177032 = X_78304; less(t177032, add(get(K_78299, NM(118), SITE(116889)), Value(30.0)), 2); }); !t177035 ? Value(t177035) : ({ const Value t177033[] = {({ Value t177034 = X_78304; add(t177034, Value((num(S37_78300) / 2.0))); })}; call(ok2_78301, undefined, t177033, uint32_t(1)); }); });
if (truthy(({ const Value t177036 = q2_78305; !truthy(t177036) ? t177036 : Value(equal(a2_78303, null)); }))) {
(void)(a2_78303 = X_78304);
}
if ((!truthy(q2_78305) && !equal(a2_78303, null))) {
{
(void)({ const Value t177037 = l_78302; ({ const Value t177038[] = {listed({a2_78303, X_78304})}; invoke(t177037, NM(2), SITE(116890), t177038, uint32_t(1)); }); });
(void)(a2_78303 = null);
}
}
}
} }
return l_78302;
}
// walkers 98582
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value K_78679 = c[0]; Value q2_78680 = c[1]; Value T4_78681 = c[2]; 
double n3_78682 = (2.0 + double(i32((num(({ const Value t178064 = T4_78681; ({ const Value t178065[] = {Value(3.0)}; invoke(t178064, NM(126), SITE(117474), t178065, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_78683 = 0.0;
for (; (j_78683 < n3_78682); (j_78683 = (j_78683 + 1.0))) {
{
double s2_78684 = ({ double t178067 = (num(get(q2_78680, NM(110), SITE(117475))) * 5.0); (t178067 + j_78683); }); double dir_78685 = (less(({ const Value t178068[] = {Value(s2_78684), Value(1.0)}; call(G.hash_224, undefined, t178068, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178072 = listOf(({ const Value t178069[] = {get(K_78679, NM(123), SITE(117476)), Value((0.95 + (0.35 * num(({ const Value t178070[] = {Value(s2_78684), Value(2.0)}; call(G.hash_224, undefined, t178070, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t178071[] = {Value(s2_78684), Value(3.0)}; call(G.hash_224, undefined, t178071, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3013, undefined, t178069, uint32_t(5)); })); Value u_78686 = element(t178072, 0.0); Value a2_78687 = element(t178072, 1.0); Value g_78688 = get(get(K_78679, NM(128), SITE(117477)), NM(45), SITE(117478));
if (less(a2_78687, Value(0.02), 0)) {
continue;
}
(void)({ Value t178074 = get(K_78679, NM(128), SITE(117479)); ({ const double t178073 = (num(g_78688) * num(a2_78687)); set(t178074, NM(45), Value(t178073), SITE(117480)); t178073; }); });
(void)({ const Value t178075 = K_78679; ({ const Value t178076[] = {({ Value t178077 = get(q2_78680, NM(77), SITE(117481)); add(t178077, Value((dir_78685 * num(u_78686)))); }), Value((num(({ Value t178079 = get(q2_78680, NM(108), SITE(117482)); add(t178079, Value((0.5 * num(({ const Value t178078[] = {Value(s2_78684), Value(4.0)}; call(G.hash_224, undefined, t178078, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t178080 = object(4); copyInto(t178080, ({ const Value t178081 = K_78679; ({ const Value t178082[] = {Value(s2_78684)}; invoke(t178081, NM(353), SITE(117483), t178082, uint32_t(1)); }); })); t178080->put(NM(114), Value(dir_78685)); t178080->put(NM(111), ({ const Value t178083[] = {u_78686}; call(G.step3_3113, undefined, t178083, uint32_t(1)); })); t178080->put(NM(57), element(listed({({ 0.0; undefined; }), TX(72), ({ 0.0; undefined; }), TX(623)}), double(i32(s2_78684) & i32(3.0)))); Value{t178080}; })}; invoke(t178075, NM(125), SITE(117484), t178076, uint32_t(3)); }); });
(void)({ const Value t178084 = g_78688; set(get(K_78679, NM(128), SITE(117485)), NM(45), t178084, SITE(117486)); t178084; });
}
} }
return undefined;
}
// vendrow 98605
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K_78702 = c[0]; Value q2_78703 = c[1]; Value T4_78704 = c[2]; 
Value P14_78705 = ({ const Value t178121[] = {K_78702, T4_78704}; call(G.at7_3108, undefined, t178121, uint32_t(2)); }); double n3_78706 = (3.0 + double(i32((num(({ const Value t178122 = T4_78704; ({ const Value t178123[] = {Value(1.0)}; invoke(t178122, NM(126), SITE(117509), t178123, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178124 = T4_78704; ({ const Value t178125[] = {get(T4_78704, NM(7), SITE(117510)), get(T4_78704, NM(8), SITE(117511)), Value((n3_78706 * 0.55))}; invoke(t178124, NM(315), SITE(117512), t178125, uint32_t(3)); }); });
{ double e_78707 = 0.0;
for (; (e_78707 < n3_78706); (e_78707 = (e_78707 + 1.0))) {
(void)({ double t178128 = ((e_78707 - (n3_78706 / 2.0)) * 1.08); f3452(K_78702, P14_78705, Value(t178128), ({ Value t178127 = get(q2_78703, NM(110), SITE(117513)); add(t178127, Value((e_78707 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t178129 = T4_78704; ({ const Value t178130[] = {Value(2.0)}; invoke(t178129, NM(126), SITE(117514), t178130, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t178131 = K_78702; ({ const Value t178132[] = {get(q2_78703, NM(77), SITE(117515)), Value((num(get(q2_78703, NM(108), SITE(117516))) - 0.3)), ({ Obj* t178133 = object(3); copyInto(t178133, ({ const Value t178134 = K_78702; ({ const Value t178135[] = {get(q2_78703, NM(110), SITE(117517))}; invoke(t178134, NM(353), SITE(117518), t178135, uint32_t(1)); }); })); t178133->put(NM(113), TX(657)); t178133->put(NM(114), Value(1.0)); Value{t178133}; })}; invoke(t178131, NM(125), SITE(117519), t178132, uint32_t(3)); }); });
}
return undefined;
}
// cyclepark 98619
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value K_78713 = c[0]; Value q2_78714 = c[1]; Value T4_78715 = c[2]; 
Value P14_78716 = ({ const Value t178157[] = {K_78713, T4_78715}; call(G.at7_3108, undefined, t178157, uint32_t(2)); }); Value f3_78717 = ({ const Value t178158[] = {K_78713}; call(G.near6_2235, undefined, t178158, uint32_t(1)); }); double n3_78718 = 7.0; const Value t178159 = K_78713; needObject(t178159); Value c2_78719 = get(t178159, NM(128), SITE(117530));
(void)({ const Value t178160 = T4_78715; ({ const Value t178161[] = {get(T4_78715, NM(7), SITE(117531)), get(T4_78715, NM(8), SITE(117532)), Value(2.6)}; invoke(t178160, NM(315), SITE(117533), t178161, uint32_t(3)); }); });
{ double e_78720 = 0.0;
for (; (e_78720 < n3_78718); (e_78720 = (e_78720 + 1.0))) {
{
double a2_78721 = ((e_78720 - (n3_78718 / 2.0)) * 0.8); Value col_78722 = ({ const Value t178163[] = {({ Value t178166 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t178166, ({ const Value t178164[] = {({ Value t178165 = get(q2_78714, NM(110), SITE(117534)); add(t178165, Value(e_78720)); }), Value(5.0)}; call(G.mod2_3016, undefined, t178164, uint32_t(2)); })); })}; call(f3_78717, undefined, t178163, uint32_t(1)); });
(void)({ const Value t178167 = c2_78719; invoke(t178167, NM(159), SITE(117535), nullptr, uint32_t(0)); });
for (Walk t178168(listed({Value((-0.28)), Value(0.28)})); t178168.next();) { Value w_78723 = t178168.now();
{
(void)({ const Value t178169 = c2_78719; ({ const Value t178170[] = {({ Value t178173 = ({ const Value t178171 = P14_78716; ({ const Value t178172[] = {add(Value(a2_78721), w_78723)}; invoke(t178171, NM(83), SITE(117536), t178172, uint32_t(1)); }); }); add(t178173, Value((0.2 * num(get(P14_78716, NM(235), SITE(117537)))))); }), ({ const Value t178174 = P14_78716; ({ const Value t178175[] = {Value(0.33)}; invoke(t178174, NM(241), SITE(117538), t178175, uint32_t(1)); }); })}; invoke(t178169, NM(166), SITE(117539), t178170, uint32_t(2)); }); });
(void)({ const Value t178176 = c2_78719; ({ const Value t178177[] = {({ const Value t178178 = P14_78716; ({ const Value t178179[] = {add(Value(a2_78721), w_78723)}; invoke(t178178, NM(83), SITE(117540), t178179, uint32_t(1)); }); }), ({ const Value t178180 = P14_78716; ({ const Value t178181[] = {Value(0.33)}; invoke(t178180, NM(241), SITE(117541), t178181, uint32_t(1)); }); }), Value((0.2 * num(get(P14_78716, NM(235), SITE(117542))))), Value((0.33 * num(get(P14_78716, NM(235), SITE(117543))))), Value(0.0), Value(0.0), Value(G.TAU53_2941)}; invoke(t178176, NM(160), SITE(117544), t178177, uint32_t(7)); }); });
}
}
(void)({ const Value t178183 = ({ const Value t178182[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_78717, undefined, t178182, uint32_t(1)); }); set(c2_78719, NM(158), t178183, SITE(117545)); t178183; });
(void)({ const double t178184 = 1.0; set(c2_78719, NM(162), Value(t178184), SITE(117546)); t178184; });
(void)({ const Value t178185 = c2_78719; invoke(t178185, NM(163), SITE(117547), nullptr, uint32_t(0)); });
(void)({ const Value t178186 = P14_78716; ({ const Value t178187[] = {listed({listed({listed({Value((a2_78721 - 0.28)), Value(0.33)}), listed({Value((a2_78721 - 0.1)), Value(0.74)}), listed({Value((a2_78721 + 0.22)), Value(0.74)}), listed({Value((a2_78721 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_78721 + 0.2)), Value(0.74)}), listed({Value((a2_78721 + 0.18)), Value(1.02)}), listed({Value((a2_78721 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_78721 - 0.12)), Value(0.74)}), listed({Value((a2_78721 - 0.14)), Value(0.92)}), listed({Value((a2_78721 - 0.24)), Value(0.92)})})}), col_78722, Value(1.3)}; invoke(t178186, NM(246), SITE(117548), t178187, uint32_t(3)); }); });
(void)({ const Value t178188 = P14_78716; ({ const Value t178189[] = {Value((a2_78721 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t178190[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_78717, undefined, t178190, uint32_t(1)); }), Value(false)}; invoke(t178188, NM(82), SITE(117549), t178189, uint32_t(6)); }); });
}
} }
return undefined;
}
// r 98884
Value f13029(double n4_78913, Value q2_78893, Box* j_78898, double k_78900) { Globals& G = *now_; 
return ({ const Value t178825[] = {({ double t178826 = (num(get(q2_78893, NM(110), SITE(117948))) * 13.0); add(Value(t178826), j_78898->v); }), Value(k_78900), Value(n4_78913)}; call(G.hash_224, undefined, t178825, uint32_t(3)); });
}
// behind 99591
Value w13089(const Call& c) { (void)c;     Value K_79248 = c[0]; 
(void)f3561(K_79248);
(void)f3531(K_79248, undefined);
(void)f3624(K_79248);
(void)f3636(K_79248);
return undefined;
}
// lake3 99648
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value X_79325 = c[0]; Value z_79326 = c[1]; Value base10_79327 = c[2]; Value k_79328 = c[3]; Value sd_79329 = c[4]; 
Value n3_79330 = ({ const Value t179742[] = {sd_79329, k_79328, X_79325, Value(((num(z_79326) * 0.42) + 230.0)), Value(((num(z_79326) * 0.15) + 70.0)), Value(((num(z_79326) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179742, uint32_t(6)); }); double S37_79331 = (84.0 + (16.0 * num(({ const Value t179743[] = {sd_79329, Value(620.0), Value((num(X_79325) / 700.0))}; call(G.noise_225, undefined, t179743, uint32_t(3)); }))));
if (less(z_79326, Value(S37_79331), 0)) {
return ({ Value t179746 = ({ const Value t179744[] = {Value((num(base10_79327) - 0.6)), Value(0.7), ({ const Value t179745[] = {z_79326, Value(66.0), Value((S37_79331 + 4.0))}; call(G.ease_223, undefined, t179745, uint32_t(3)); })}; call(G.mix3_221, undefined, t179744, uint32_t(3)); }); add(t179746, Value((0.2 * num(n3_79330)))); });
}
if (less(z_79326, Value(1500.0), 0)) {
{
double cape2_79332 = (less(z_79326, Value(400.0), 1) ? (num(({ const Value t179747[] = {sd_79329, add(k_79328, Value(200.0)), Value((num(X_79325) / ((num(z_79326) * 0.5) + 420.0)))}; call(G.noise_225, undefined, t179747, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_79332 > 0.0) ? (((1.0 - std::exp(((-cape2_79332) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_79330)))) : (-8.0)));
}
}
return Value(({ double t179750 = (14.0 + ({ double t179749 = (less(z_79326, Value(3000.0), 1) ? 150.0 : 90.0); (t179749 * num(({ const Value t179748[] = {sd_79329, add(k_79328, Value(100.0)), X_79325, Value(((num(z_79326) * 0.3) + 300.0))}; call(G.ribs2_3158, undefined, t179748, uint32_t(4)); }))); })); (t179750 + (less(z_79326, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// frost 101463
Value f13230(Value q2_79799, Value c2_79792) { 
return ({ const Value t180652 = c2_79792; ({ const Value t180653[] = {q2_79799}; invoke(t180652, NM(281), SITE(119072), t180653, uint32_t(1)); }); });
}
// function 103630
Value w13386(const Call& c) { (void)c;   const Value K_80748 = c.fn->held_()[0]; const Value lime_80752 = c.fn->held_()[1]; const Value bam_80753 = c.fn->held_()[2];  Value X_80841 = c[0]; Value i_80842 = c[1]; Value h4_80843 = c[2]; 
Value E2_80844 = add(X_80841, Value(4.2));
(void)({ double t182299 = (1.05 + (0.3 * num(call(h4_80843, undefined, nullptr, uint32_t(0))))); f13373(X_80841, 0.25, t182299, (0.24 * (num(({ const Value t182298[] = {Value(1.0)}; call(h4_80843, undefined, t182298, uint32_t(1)); })) - 0.5)), K_80748, bam_80753); });
(void)({ double t182301 = (0.16 + (0.22 * num(({ const Value t182300[] = {Value(2.0)}; call(h4_80843, undefined, t182300, uint32_t(1)); })))); f13374(X_80841, E2_80844, 0.25, 0.92, 0.92, t182301, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_80748); });
{ double e_80845 = 1.0;
for (; (e_80845 < 6.0); (e_80845 = (e_80845 + 1.0))) {
if (less(({ const Value t182303[] = {Value(3.0), Value(e_80845)}; call(h4_80843, undefined, t182303, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_80846 = (e_80845 / 6.0); double y_80847 = (0.93 - (((4.0 * u_80846) * (1.0 - u_80846)) * 0.25));
(void)({ const Value t182304 = K_80748; ({ const Value t182305[] = {listed({listed({add(X_80841, Value((4.2 * u_80846))), Value(y_80847), Value(0.24)}), listed({add(add(X_80841, Value((4.2 * u_80846))), Value(0.1)), Value(y_80847), Value(0.24)}), listed({add(add(X_80841, Value((4.2 * u_80846))), Value(0.08)), Value((y_80847 - 0.26)), Value(0.24)}), listed({add(add(X_80841, Value((4.2 * u_80846))), Value(0.03)), Value((y_80847 - 0.3)), Value(0.24)})}), ({ Value t182306 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_80752, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t182306, Jmod(num(add(i_80842, Value(e_80845))), 4.0)); })}; invoke(t182304, NM(641), SITE(119899), t182305, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// tar4 105151
Value w13461(const Call& c) { Globals& G = *now_; (void)c;     Value i_81257 = c[0]; Value s2_81258 = c[1]; 
double d_81259 = (num(s2_81258) - num(get(i_81257, NM(77), SITE(120700))));
return Value(({ double t183774 = (30.0 - num(({ const Value t183772[] = {Value(d_81259)}; call(G.verge_1008, undefined, t183772, uint32_t(1)); }))); (t183774 + (equal(get(i_81257, NM(56), SITE(120701)), TX(40)) ? (5.4 * num(({ const Value t183773[] = {Value(d_81259)}; call(G.bay3_3357, undefined, t183773, uint32_t(1)); }))) : 0.0)); }));
}
// ground5 105655
Value f13503(Value p_81424, Value side7_81425, Value d_81426, Value sc_81402) { 
return (less(d_81426, Value(0.5), 0) ? Value((num(get(p_81424, NM(200), SITE(120981))) - 0.02)) : ({ const Value t184182 = sc_81402; ({ const Value t184183[] = {p_81424, side7_81425, add((less(side7_81425, Value(0.0), 0) ? get(p_81424, NM(1662), SITE(120982)) : get(p_81424, NM(1663), SITE(120983))), d_81426), get(p_81424, NM(77), SITE(120984))}; invoke(t184182, NM(1164), SITE(120985), t184183, uint32_t(4)); }); }));
}
// plain 105818
Value w13528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_81553 = c[0]; 
if (truthy(get(t_81553, NM(76), SITE(121111)))) {
return t_81553;
}
Value q2_81554 = ({ const Value t184311 = ({ const Value t184310 = self; Value t184309 = get(t184310, NM(140), SITE(121112)); if (!truthy(t184309)) { t184309 = construct(global(NM(3129), SITE(121114)), nullptr, uint32_t(0)); set(t184310, NM(140), t184309, SITE(121113)); } t184309; }); ({ const Value t184312[] = {t_81553}; invoke(t184311, NM(176), SITE(121115), t184312, uint32_t(1)); }); });
if (!truthy(q2_81554)) {
(void)({ const Value t184313 = get(self, NM(140), SITE(121116)); ({ const Value t184314[] = {t_81553, (q2_81554 = ({ const Value t184315 = global(NM(50), SITE(121117)); ({ const Value t184316[] = {({ const Value t184317 = global(NM(50), SITE(121118)); ({ const Value t184318[] = {t_81553}; invoke(t184317, NM(1485), SITE(121119), t184318, uint32_t(1)); }); }), made(SHAPE(1967), {Value(array()), Value(Jmod(Jround(num(get(t_81553, NM(77), SITE(121120)))), 3.0))})}; invoke(t184315, NM(427), SITE(121121), t184316, uint32_t(2)); }); }))}; invoke(t184313, NM(179), SITE(121122), t184314, uint32_t(2)); }); });
}
return q2_81554;
}
// leave 105868
Value w13536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_81597 = c[0]; 
for (Walk t184384(({ const Value t184385 = get(out10_81597, NM(2572), SITE(121175)); truthy(t184385) ? t184385 : Value(array()); })); t184384.next();) { Value A3_81598 = t184384.now();
if (!truthy(({ const Value t184386 = A3_81598; const Value t184388 = get(t184386, NM(3132), SITE(121176)); const double t184389 = (num(t184388) - 1.0); set(t184386, NM(3132), Value(t184389), SITE(121177)); t184389; }))) {
{
(void)({ const Value t184390 = A3_81598; invoke(t184390, NM(911), SITE(121178), nullptr, uint32_t(0)); });
(void)({ const Value t184391 = get(self, NM(2572), SITE(121179)); ({ const Value t184392[] = {get(A3_81598, NM(49), SITE(121180))}; invoke(t184391, NM(496), SITE(121181), t184392, uint32_t(1)); }); });
}
}
}
(void)({ const Value t184393 = null; set(out10_81597, NM(2572), t184393, SITE(121182)); t184393; });
return undefined;
}
// V3 105970
Value f13562(Value f3_81739, Value u_81740, Value d_81741, Value pt_81722, Value A3_81732) { 
return ({ Arr* t184647 = array(2); t184647->push(f3_81739); spread(t184647, ({ const Value t184648[] = {f3_81739, u_81740, d_81741}; call(A3_81732, undefined, t184648, uint32_t(3)); })); const Value t184647r = call(pt_81722, undefined, t184647->a, uint32_t(t184647->n)); keep(t184647); t184647r; });
}
// off3 106340
Value f13651(Value q2_82249, Value side7_82237, Value stopNear_82232) { 
return Value(function(w13652, "", 2, {side7_82237, stopNear_82232, q2_82249}, 2));
}
// function 106440
Value w13682(const Call& c) { (void)c;   const Value h4_82378 = c.fn->held_()[0];  Value s2_82393 = c[0]; 
return Value((less(s2_82393, add(get(h4_82378, NM(95), SITE(121799)), Value(18.0)), 1) && less(s2_82393, Value((num(get(h4_82378, NM(96), SITE(121800))) - 18.0)), 0)));
}
// function 106444
Value w13687(const Call& c) { (void)c;   const Value o_82390 = c.fn->held_()[0];  Value f3_82399 = c[0]; 
return Value((num(({ const Value t185530[] = {f3_82399}; call(o_82390, undefined, t185530, uint32_t(1)); })) - 0.7));
}
// drop 106660
Value w13743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(122051)))) {
(void)({ const Value t185839 = get(get(self, NM(1300), SITE(122052)), NM(312), SITE(122053)); ({ const Value t185840[] = {get(self, NM(122), SITE(122054))}; invoke(t185839, NM(926), SITE(122055), t185840, uint32_t(1)); }); });
}
(void)({ const Value t185841 = null; set(self, NM(122), t185841, SITE(122056)); t185841; });
return undefined;
}
// sh 110012
Value w13911(const Call& c) { (void)c;     Value c2_83316 = c[0]; Value k_83317 = c[1]; 
return ({ const Value t187173 = c2_83316; ({ const Value t187174[] = {Value(function(w13912, "", 1, {k_83317}, 2))}; invoke(t187173, NM(16), SITE(123103), t187174, uint32_t(1)); }); });
}
// b 112569
Value w14265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85243 = c[0]; Value t191323 = c[1]; if (t191323.undef()) t191323 = TX(1446); Value col_85244 = t191323; Value t191324 = c[2]; if (t191324.undef()) t191324 = Value(1.0); Value a2_85245 = t191324; 
(void)({ const Value t191325 = self; ({ const Value t191326[] = {element(({ const Value t191327[] = {d_85243}; call(G.path3_3603, undefined, t191327, uint32_t(1)); }), 1.0), col_85244, a2_85245}; invoke(t191325, NM(3234), SITE(127298), t191326, uint32_t(3)); }); });
return undefined;
}
// hex6 112938
Value w14295(const Call& c) { (void)c;     Value s2_85365 = c[0]; 
return ({ const Value t191539 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t191540[] = {Value(function(w14296, "", 1, {s2_85365}, 2))}; invoke(t191539, NM(16), SITE(127427), t191540, uint32_t(1)); }); });
}
// put3 114118
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value o_85518 = c[0]; 
return ({ const Value t191762 = global(NM(50), SITE(127499)); ({ const Value t191763[] = {G.KINDS7_3651, o_85518}; invoke(t191762, NM(427), SITE(127500), t191763, uint32_t(2)); }); });
}
// lid 115255
Value w14410(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85711 = c[0]; 
(void)({ const Value t192950 = P14_85711; ({ const Value t192951[] = {({ const Value t192952[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3624, undefined, t192952, uint32_t(5)); }), TX(2555), Value(0.85)}; invoke(t192950, NM(181), SITE(127836), t192951, uint32_t(3)); }); });
return undefined;
}
// function 116443
Value w14505(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_85895 = c.fn->held_()[0]; const Value x12_85896 = c.fn->held_()[1]; const Value y02_85897 = c.fn->held_()[2]; const Value y12_85898 = c.fn->held_()[3]; const Value r_85899 = c.fn->held_()[4];  Value P14_85900 = c[0]; 
Value m3_85901 = ({ const Value t194105[] = {x02_85895, x12_85896, Value(0.74)}; call(G.I_3623, undefined, t194105, uint32_t(3)); }); Value d_85902 = ({ const Value t194106[] = {x02_85895, y02_85897, m3_85901, y12_85898, r_85899}; call(G.bx_3625, undefined, t194106, uint32_t(5)); });
(void)({ const Value t194107 = P14_85900; ({ const Value t194108[] = {({ const Value t194109[] = {Value((num(x02_85895) - 2.0)), Value((num(y02_85897) - 2.0)), add(x12_85896, Value(2.0)), add(y12_85898, Value(2.0)), add(r_85899, Value(1.0))}; call(G.bx_3625, undefined, t194109, uint32_t(5)); }), TX(1424)}; invoke(t194107, NM(96), SITE(128154), t194108, uint32_t(2)); }); });
(void)({ Value t194112 = ({ const Value t194110[] = {x02_85895, m3_85901, Value(0.3)}; call(G.I_3623, undefined, t194110, uint32_t(3)); }); Value t194113 = ({ const Value t194111[] = {y02_85897, y12_85898, Value(0.5)}; call(G.I_3623, undefined, t194111, uint32_t(3)); }); double t194114 = ((num(y12_85898) - num(y02_85897)) * 0.32); f4563(P14_85900, d_85902, y02_85897, y12_85898, t194112, t194113, t194114, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194115 = P14_85900; ({ const Value t194116[] = {({ const Value t194117[] = {({ const Value t194118[] = {x02_85895, m3_85901, Value(0.74)}; call(G.I_3623, undefined, t194118, uint32_t(3)); }), ({ const Value t194119[] = {y02_85897, y12_85898, Value(0.5)}; call(G.I_3623, undefined, t194119, uint32_t(3)); }), Value(((num(y12_85898) - num(y02_85897)) * 0.26))}; call(G.ov_3626, undefined, t194117, uint32_t(3)); }), Value(0.7), TX(2542), Value(0.8)}; invoke(t194115, NM(1799), SITE(128155), t194116, uint32_t(4)); }); });
(void)({ const Value t194120 = P14_85900; ({ const Value t194121[] = {TX(1857), ({ const Value t194122[] = {add(m3_85901, Value(1.0)), y02_85897, x12_85896, y12_85898, r_85899}; call(G.bx_3625, undefined, t194122, uint32_t(5)); })}; invoke(t194120, NM(257), SITE(128156), t194121, uint32_t(2)); }); });
return undefined;
}
// function 118699
Value w14673(const Call& c) { (void)c;   const Value P14_86351 = c.fn->held_()[0];   
return f4601(P14_86351, 138.0, 150.0, 80.0);
}
// pts2 118895
Value w14695(const Call& c) { (void)c;     Value t_86383 = c[0]; 
return ({ const Value t196938 = ({ const Value t196936 = ({ const Value t196935 = t_86383; invoke(t196935, NM(1054), SITE(129059), nullptr, uint32_t(0)); }); ({ const Value t196937[] = {regex(TX(1388), "")}; invoke(t196936, NM(20), SITE(129060), t196937, uint32_t(1)); }); }); ({ const Value t196939[] = {Value(function(w14696, "", 1, {}, 2))}; invoke(t196938, NM(16), SITE(129061), t196939, uint32_t(1)); }); });
}
// h4 121123
double f14790(double j_87011, double k3_87009, double k2_87008, Value p_86992, Value k_87007, Value A3_86999, Value q2_86993, Value B12_87000) { 
return ({ double t201497 = ({ double t201496 = ({ double t201495 = ((((2.0 * k3_87009) - (3.0 * k2_87008)) + 1.0) * num(element(p_86992, j_87011))); (t201495 + ({ Value t201494 = add(Value((k3_87009 - (2.0 * k2_87008))), k_87007); (num(t201494) * num(element(A3_86999, j_87011))); })); }); (t201496 + (((3.0 * k2_87008) - (2.0 * k3_87009)) * num(element(q2_86993, j_87011)))); }); (t201497 + ((k3_87009 - k2_87008) * num(element(B12_87000, j_87011)))); });
}
// m3 121141
Value f14794(Value b_87028, double t_87029, Value col_87024) { 
return ({ const Value t201514 = col_87024; ({ const Value t201515[] = {Value(function(w14795, "", 2, {b_87028, Value(t_87029)}, 2))}; invoke(t201514, NM(16), SITE(130639), t201515, uint32_t(1)); }); });
}
// under6 121256
Value w14812(const Call& c) { (void)c;     Value P14_87126 = c[0]; 
const Value t201706 = listOf(get(get(P14_87126, NM(135), SITE(130715)), NM(6), SITE(130716))); Value r_87127 = element(t201706, 0.0); Value g_87128 = element(t201706, 1.0); Value b_87129 = element(t201706, 2.0);
return (less(b_87129, add(r_87127, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_87127, add(g_87128, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_87126, NM(135), SITE(130717)), NM(6), SITE(130718))));
}
// front 122676
Value w14857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87345 = c[0]; 
Value b_87346 = ({ const Value t204764[] = {G.E15_3826}; call(G.half2_3779, undefined, t204764, uint32_t(1)); });
(void)({ const Value t204765 = P14_87345; ({ const Value t204766[] = {b_87346}; invoke(t204765, NM(181), SITE(131724), t204766, uint32_t(1)); }); });
(void)({ const Value t204767 = P14_87345; ({ const Value t204768[] = {b_87346, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204767, NM(236), SITE(131725), t204768, uint32_t(4)); }); });
(void)({ const Value t204769 = P14_87345; ({ const Value t204770[] = {b_87346, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.08), TX(1766), Value(0.1)}), listed({Value(0.92), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t204769, NM(1798), SITE(131726), t204770, uint32_t(4)); }); });
(void)({ const Value t204771 = P14_87345; ({ const Value t204772[] = {b_87346, Value(0.9), TX(2498), Value(0.75)}; invoke(t204771, NM(183), SITE(131727), t204772, uint32_t(4)); }); });
(void)({ const Value t204773 = P14_87345; ({ const Value t204774[] = {({ const Value t204775[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_3784, undefined, t204775, uint32_t(4)); }), TX(1423)}; invoke(t204773, NM(96), SITE(131728), t204774, uint32_t(2)); }); });
(void)({ const Value t204776[] = {P14_87345, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3803, undefined, t204776, uint32_t(5)); });
(void)({ const Value t204777 = P14_87345; ({ const Value t204778[] = {({ const Value t204779[] = {TX(10675)}; call(G.shut_3781, undefined, t204779, uint32_t(1)); }), TX(1423)}; invoke(t204777, NM(96), SITE(131729), t204778, uint32_t(2)); }); });
(void)({ const Value t204780[] = {P14_87345, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3803, undefined, t204780, uint32_t(5)); });
(void)({ const Value t204781 = P14_87345; ({ const Value t204782[] = {TX(10676), Value(0.7), TX(1424), Value(0.6)}; invoke(t204781, NM(1799), SITE(131730), t204782, uint32_t(4)); }); });
{ double y_87355 = 111.0;
for (; (y_87355 < 270.0); (void)(y_87355 = (y_87355 + 25.6))) {
(void)({ const Value t204784 = P14_87345; ({ const Value t204785[] = {glue({TX(10677), ({ const Value t204786[] = {Value(y_87355)}; call(G.R_3775, undefined, t204786, uint32_t(1)); }), TX(10678)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t204784, NM(1799), SITE(131731), t204785, uint32_t(4)); }); });
} }
(void)({ const Value t204787 = P14_87345; ({ const Value t204788[] = {({ const Value t204789[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3784, undefined, t204789, uint32_t(5)); }), TX(2524)}; invoke(t204787, NM(96), SITE(131732), t204788, uint32_t(2)); }); });
(void)({ const Value t204790 = P14_87345; ({ const Value t204791[] = {({ const Value t204792[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3784, undefined, t204792, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t204790, NM(1800), SITE(131733), t204791, uint32_t(4)); }); });
(void)({ const Value t204793 = P14_87345; ({ const Value t204794[] = {({ const Value t204795[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_3784, undefined, t204795, uint32_t(4)); }), TX(1424)}; invoke(t204793, NM(181), SITE(131734), t204794, uint32_t(2)); }); });
(void)({ const Value t204796 = P14_87345; ({ const Value t204797[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t204796, NM(539), SITE(131735), t204797, uint32_t(3)); }); });
Value c2_87347 = ({ const Value t204798[] = {TX(10679)}; call(G.half2_3779, undefined, t204798, uint32_t(1)); });
(void)({ const Value t204799 = P14_87345; ({ const Value t204800[] = {c2_87347}; invoke(t204799, NM(181), SITE(131736), t204800, uint32_t(1)); }); });
(void)({ const Value t204801 = P14_87345; ({ const Value t204802[] = {c2_87347, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.2)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t204801, NM(236), SITE(131737), t204802, uint32_t(4)); }); });
(void)({ const Value t204803 = P14_87345; ({ const Value t204804[] = {c2_87347, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.08), TX(1766), Value(0.1)}), listed({Value(0.92), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t204803, NM(1798), SITE(131738), t204804, uint32_t(4)); }); });
(void)({ const Value t204805 = P14_87345; ({ const Value t204806[] = {c2_87347, Value(0.8), TX(2498), Value(0.75)}; invoke(t204805, NM(183), SITE(131739), t204806, uint32_t(4)); }); });
(void)({ const Value t204807 = P14_87345; ({ const Value t204808[] = {({ const Value t204809[] = {TX(10680)}; call(G.shut_3781, undefined, t204809, uint32_t(1)); }), TX(1424)}; invoke(t204807, NM(96), SITE(131740), t204808, uint32_t(2)); }); });
(void)({ const Value t204810 = P14_87345; ({ const Value t204811[] = {({ const Value t204812[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_3784, undefined, t204812, uint32_t(4)); }), TX(1424)}; invoke(t204810, NM(181), SITE(131741), t204811, uint32_t(2)); }); });
(void)({ const Value t204813 = P14_87345; ({ const Value t204814[] = {TX(10681), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t204813, NM(183), SITE(131742), t204814, uint32_t(4)); }); });
(void)({ const Value t204815 = P14_87345; ({ const Value t204816[] = {({ const Value t204817[] = {TX(10682)}; call(G.shut_3781, undefined, t204817, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3787})})}; invoke(t204815, NM(1800), SITE(131743), t204816, uint32_t(4)); }); });
(void)({ const Value t204818 = P14_87345; ({ const Value t204819[] = {({ const Value t204820[] = {TX(10683)}; call(G.shut_3781, undefined, t204820, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t204818, NM(96), SITE(131744), t204819, uint32_t(3)); }); });
(void)({ const Value t204821 = P14_87345; ({ const Value t204822[] = {({ const Value t204823[] = {TX(10684)}; call(G.shut_3781, undefined, t204823, uint32_t(1)); }), Value(1.5), TX(1424), Value(0.8)}; invoke(t204821, NM(183), SITE(131745), t204822, uint32_t(4)); }); });
for (Walk t204824(listed({Value((-60.0)), Value(14.0)})); t204824.next();) { Value x_87356 = t204824.now();
(void)({ const Value t204825 = P14_87345; ({ const Value t204826[] = {glue({TX(1643), x_87356, TX(10685), add(x_87356, Value(34.0)), TX(10686)}), Value(1.1), TX(1424), Value(0.9)}; invoke(t204825, NM(183), SITE(131746), t204826, uint32_t(4)); }); });
}
Value v_87348 = ({ const Value t204827[] = {TX(10687)}; call(G.half2_3779, undefined, t204827, uint32_t(1)); });
(void)({ const Value t204828 = P14_87345; ({ const Value t204829[] = {v_87348, TX(1423)}; invoke(t204828, NM(181), SITE(131747), t204829, uint32_t(2)); }); });
(void)({ const Value t204830 = P14_87345; ({ const Value t204831[] = {v_87348, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t204830, NM(236), SITE(131748), t204831, uint32_t(4)); }); });
(void)({ const Value t204832 = P14_87345; ({ const Value t204833[] = {v_87348, Value(0.6), TX(1424), Value(0.6)}; invoke(t204832, NM(183), SITE(131749), t204833, uint32_t(4)); }); });
for (Walk t204834(listed({Value(0.0), Value(30.0), Value(60.0)})); t204834.next();) { Value x_87357 = t204834.now();
{
Value q2_87358 = ({ const Value t204835[] = {x_87357, Value((276.4 - (num(x_87357) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3783, undefined, t204835, uint32_t(4)); });
(void)({ const Value t204836 = P14_87345; const Value t204837 = element(t204836, (truthy(x_87357) ? TX(572) : TX(1346))); ({ const Value t204838[] = {q2_87358, (truthy(({ const Value t204839[] = {P14_87345}; call(G.LIT4_3794, undefined, t204839, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1426))}; call(t204837, t204836, t204838, uint32_t(2)); }); });
(void)({ const Value t204840 = P14_87345; const Value t204841 = element(t204840, (truthy(x_87357) ? TX(8814) : TX(3336))); ({ const Value t204842[] = {q2_87358, Value(0.5), TX(1424), Value(0.6)}; call(t204841, t204840, t204842, uint32_t(4)); }); });
}
}
(void)({ const Value t204843 = P14_87345; ({ const Value t204844[] = {({ const Value t204845[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3783, undefined, t204845, uint32_t(3)); }), TX(1423)}; invoke(t204843, NM(96), SITE(131750), t204844, uint32_t(2)); }); });
(void)({ const Value t204846 = P14_87345; ({ const Value t204847[] = {({ const Value t204848[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3783, undefined, t204848, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t204846, NM(1800), SITE(131751), t204847, uint32_t(4)); }); });
(void)({ const Value t204849 = P14_87345; ({ const Value t204850[] = {({ const Value t204851[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3783, undefined, t204851, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t204849, NM(96), SITE(131752), t204850, uint32_t(2)); }); });
(void)({ const Value t204852 = P14_87345; ({ const Value t204853[] = {({ const Value t204854[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3783, undefined, t204854, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t204852, NM(1799), SITE(131753), t204853, uint32_t(4)); }); });
(void)({ const Value t204855 = P14_87345; ({ const Value t204856[] = {TX(10688), Value(1.8), TX(1423), Value(1.0)}; invoke(t204855, NM(1799), SITE(131754), t204856, uint32_t(4)); }); });
(void)({ const Value t204857 = P14_87345; ({ const Value t204858[] = {TX(10689), Value(1.8), TX(1423), Value(1.0)}; invoke(t204857, NM(1799), SITE(131755), t204858, uint32_t(4)); }); });
(void)({ const Value t204859 = P14_87345; ({ const Value t204860[] = {({ const Value t204861[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3784, undefined, t204861, uint32_t(5)); }), TX(1423)}; invoke(t204859, NM(96), SITE(131756), t204860, uint32_t(2)); }); });
(void)({ const Value t204862[] = {P14_87345, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3803, undefined, t204862, uint32_t(5)); });
(void)({ const Value t204863 = P14_87345; ({ const Value t204864[] = {({ const Value t204865[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3784, undefined, t204865, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204863, NM(1799), SITE(131757), t204864, uint32_t(4)); }); });
(void)({ const Value t204866 = P14_87345; ({ const Value t204867[] = {({ const Value t204868[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_3784, undefined, t204868, uint32_t(5)); }), TX(1423)}; invoke(t204866, NM(96), SITE(131758), t204867, uint32_t(2)); }); });
(void)({ const Value t204869[] = {P14_87345, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3803, undefined, t204869, uint32_t(5)); });
(void)({ const Value t204870 = P14_87345; ({ const Value t204871[] = {({ const Value t204872[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_3784, undefined, t204872, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t204870, NM(96), SITE(131759), t204871, uint32_t(2)); }); });
{ double y_87359 = 176.0;
for (; (y_87359 < 190.0); (void)(y_87359 = (y_87359 + 2.6))) {
(void)({ const Value t204874 = P14_87345; ({ const Value t204875[] = {glue({TX(10690), ({ const Value t204876[] = {Value(y_87359)}; call(G.R_3775, undefined, t204876, uint32_t(1)); }), TX(10691)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t204874, NM(1799), SITE(131760), t204875, uint32_t(4)); }); });
} }
(void)({ const Value t204877 = P14_87345; ({ const Value t204878[] = {({ const Value t204879[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3784, undefined, t204879, uint32_t(5)); }), TX(2524)}; invoke(t204877, NM(96), SITE(131761), t204878, uint32_t(2)); }); });
(void)({ const Value t204880 = P14_87345; ({ const Value t204881[] = {({ const Value t204882[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3784, undefined, t204882, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t204880, NM(1800), SITE(131762), t204881, uint32_t(4)); }); });
for (Walk t204883(listed({Value(118.0), Value(141.0), Value(174.0)})); t204883.next();) { Value y_87360 = t204883.now();
(void)({ const Value t204884 = P14_87345; ({ const Value t204885[] = {glue({TX(10692), y_87360, TX(10693)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t204884, NM(1799), SITE(131763), t204885, uint32_t(4)); }); });
}
Value h4_87349 = ({ const Value t204886[] = {TX(10694)}; call(G.half2_3779, undefined, t204886, uint32_t(1)); });
(void)({ const Value t204887 = P14_87345; ({ const Value t204888[] = {h4_87349}; invoke(t204887, NM(181), SITE(131764), t204888, uint32_t(1)); }); });
(void)({ const Value t204889 = P14_87345; ({ const Value t204890[] = {h4_87349, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t204889, NM(236), SITE(131765), t204890, uint32_t(4)); }); });
(void)({ const Value t204891 = P14_87345; ({ const Value t204892[] = {h4_87349, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.06), TX(1355), Value(0.3)}), listed({Value(0.12), TX(1766), Value(0.1)}), listed({Value(0.88), TX(1766), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t204891, NM(1798), SITE(131766), t204892, uint32_t(4)); }); });
(void)({ const Value t204893 = P14_87345; ({ const Value t204894[] = {h4_87349, Value(0.7), TX(2498), Value(0.75)}; invoke(t204893, NM(183), SITE(131767), t204894, uint32_t(4)); }); });
Value w_87350 = ({ const Value t204895[] = {TX(10695)}; call(G.shut_3781, undefined, t204895, uint32_t(1)); });
(void)({ const Value t204896 = P14_87345; ({ const Value t204897[] = {w_87350}; invoke(t204896, NM(96), SITE(131768), t204897, uint32_t(1)); }); });
(void)({ const Value t204898 = P14_87345; ({ const Value t204899[] = {w_87350, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.2)}), listed({Value(0.85), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t204898, NM(1800), SITE(131769), t204899, uint32_t(4)); }); });
(void)({ const Value t204900 = P14_87345; ({ const Value t204901[] = {w_87350, Value(0.7), TX(2498), Value(0.75)}; invoke(t204900, NM(1799), SITE(131770), t204901, uint32_t(4)); }); });
Value g_87351 = ({ const Value t204902[] = {TX(10696)}; call(G.half2_3779, undefined, t204902, uint32_t(1)); });
(void)({ const Value t204903 = P14_87345; ({ const Value t204904[] = {g_87351, TX(1423)}; invoke(t204903, NM(181), SITE(131771), t204904, uint32_t(2)); }); });
(void)({ const Value t204905 = P14_87345; ({ const Value t204906[] = {g_87351, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1575)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1423)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1575)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t204905, NM(1798), SITE(131772), t204906, uint32_t(4)); }); });
(void)({ const Value t204907 = P14_87345; ({ const Value t204908[] = {g_87351, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.88), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t204907, NM(236), SITE(131773), t204908, uint32_t(4)); }); });
(void)({ const Value t204909 = P14_87345; ({ const Value t204910[] = {g_87351, Value(0.7), TX(1424), Value(0.6)}; invoke(t204909, NM(183), SITE(131774), t204910, uint32_t(4)); }); });
Value n3_87352 = ({ const Value t204911[] = {TX(10697)}; call(G.half2_3779, undefined, t204911, uint32_t(1)); });
(void)({ const Value t204912 = P14_87345; ({ const Value t204913[] = {n3_87352, TX(1424)}; invoke(t204912, NM(181), SITE(131775), t204913, uint32_t(2)); }); });
(void)({ const Value t204914 = P14_87345; ({ const Value t204915[] = {n3_87352, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t204914, NM(236), SITE(131776), t204915, uint32_t(4)); }); });
{ double y_87361 = 88.0;
for (; (y_87361 < 186.0); (void)(y_87361 = (y_87361 + 1.9))) {
(void)({ const Value t204917 = P14_87345; ({ const Value t204918[] = {glue({TX(10698), ({ const Value t204919[] = {Value(y_87361)}; call(G.R_3775, undefined, t204919, uint32_t(1)); }), TX(10699)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t204917, NM(183), SITE(131777), t204918, uint32_t(4)); }); });
} }
{ double x_87362 = 1.9;
for (; (x_87362 < 49.0); (void)(x_87362 = (x_87362 + 1.9))) {
(void)({ const Value t204921 = P14_87345; ({ const Value t204922[] = {glue({TX(1643), ({ const Value t204923[] = {Value(x_87362)}; call(G.R_3775, undefined, t204923, uint32_t(1)); }), TX(10700), Value(((x_87362 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t204921, NM(1799), SITE(131778), t204922, uint32_t(4)); }); });
} }
for (Walk t204924(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t204924.next();) { Value x_87363 = t204924.now();
{
(void)({ const Value t204925 = P14_87345; ({ const Value t204926[] = {glue({TX(1643), x_87363, TX(10701)}), Value(2.4), TX(1424), Value(0.6)}; invoke(t204925, NM(1799), SITE(131779), t204926, uint32_t(4)); }); });
(void)({ const Value t204927 = P14_87345; ({ const Value t204928[] = {glue({TX(1643), x_87363, TX(10701)}), Value(1.9), TX(2524), Value(1.0)}; invoke(t204927, NM(1799), SITE(131780), t204928, uint32_t(4)); }); });
(void)({ const Value t204929 = P14_87345; ({ const Value t204930[] = {glue({TX(1643), Value((num(x_87363) - 0.3)), TX(10701)}), Value(0.6), TX(1575), Value(0.5)}; invoke(t204929, NM(1799), SITE(131781), t204930, uint32_t(4)); }); });
}
}
(void)({ const Value t204931 = P14_87345; ({ const Value t204932[] = {n3_87352, Value(0.5), TX(1424), Value(0.8)}; invoke(t204931, NM(183), SITE(131782), t204932, uint32_t(4)); }); });
(void)({ const Value t204933 = P14_87345; ({ const Value t204934[] = {({ const Value t204935[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3783, undefined, t204935, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t204933, NM(181), SITE(131783), t204934, uint32_t(2)); }); });
(void)({ const Value t204936 = P14_87345; ({ const Value t204937[] = {({ const Value t204938[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3783, undefined, t204938, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204936, NM(183), SITE(131784), t204937, uint32_t(4)); }); });
Value o_87353 = ({ const Value t204939[] = {TX(10702)}; call(G.shut_3781, undefined, t204939, uint32_t(1)); });
(void)({ const Value t204940 = P14_87345; ({ const Value t204941[] = {o_87353, TX(1423)}; invoke(t204940, NM(96), SITE(131785), t204941, uint32_t(2)); }); });
(void)({ const Value t204942 = P14_87345; ({ const Value t204943[] = {o_87353, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t204942, NM(1800), SITE(131786), t204943, uint32_t(4)); }); });
(void)({ const Value t204944 = P14_87345; ({ const Value t204945[] = {o_87353, Value(0.6), TX(1424), Value(0.6)}; invoke(t204944, NM(1799), SITE(131787), t204945, uint32_t(4)); }); });
(void)({ const Value t204946 = P14_87345; ({ const Value t204947[] = {({ const Value t204948[] = {TX(10703)}; call(G.shut_3781, undefined, t204948, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t204946, NM(96), SITE(131788), t204947, uint32_t(2)); }); });
(void)({ const Value t204949 = P14_87345; ({ const Value t204950[] = {TX(8808), ({ const Value t204951[] = {TX(10704)}; call(G.shut_3781, undefined, t204951, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t204949, NM(257), SITE(131789), t204950, uint32_t(3)); }); });
(void)({ const Value t204952 = P14_87345; ({ const Value t204953[] = {TX(180), ({ const Value t204954[] = {TX(10705)}; call(G.shut_3781, undefined, t204954, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t204952, NM(257), SITE(131790), t204953, uint32_t(3)); }); });
(void)({ const Value t204955 = P14_87345; ({ const Value t204956[] = {TX(1857), ({ const Value t204957[] = {TX(10706)}; call(G.shut_3781, undefined, t204957, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t204955, NM(257), SITE(131791), t204956, uint32_t(3)); }); });
(void)({ const Value t204958 = P14_87345; ({ const Value t204959[] = {({ const Value t204960[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3783, undefined, t204960, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.5)}; invoke(t204958, NM(1799), SITE(131792), t204959, uint32_t(4)); }); });
(void)({ const Value t204961 = P14_87345; ({ const Value t204962[] = {({ const Value t204963[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3783, undefined, t204963, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.5)}; invoke(t204961, NM(1799), SITE(131793), t204962, uint32_t(4)); }); });
(void)({ const Value t204964 = P14_87345; ({ const Value t204965[] = {({ const Value t204966[] = {TX(10707)}; call(G.shut_3781, undefined, t204966, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204964, NM(1800), SITE(131794), t204965, uint32_t(4)); }); });
Value u_87354 = ({ const Value t204967[] = {TX(10708)}; call(G.half2_3779, undefined, t204967, uint32_t(1)); });
(void)({ const Value t204968 = P14_87345; ({ const Value t204969[] = {u_87354, TX(1423)}; invoke(t204968, NM(181), SITE(131795), t204969, uint32_t(2)); }); });
(void)({ const Value t204970 = P14_87345; ({ const Value t204971[] = {u_87354, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1575)})})}; invoke(t204970, NM(236), SITE(131796), t204971, uint32_t(4)); }); });
(void)({ const Value t204972 = P14_87345; ({ const Value t204973[] = {u_87354, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.08), TX(1424), Value(0.0)}), listed({Value(0.92), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t204972, NM(1798), SITE(131797), t204973, uint32_t(4)); }); });
(void)({ const Value t204974 = P14_87345; ({ const Value t204975[] = {u_87354, Value(0.7), TX(1424), Value(0.65)}; invoke(t204974, NM(183), SITE(131798), t204975, uint32_t(4)); }); });
(void)({ const Value t204976 = P14_87345; ({ const Value t204977[] = {({ const Value t204978[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t204978, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204976, NM(96), SITE(131799), t204977, uint32_t(2)); }); });
(void)({ const Value t204979 = P14_87345; ({ const Value t204980[] = {({ const Value t204981[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t204981, uint32_t(5)); }), Value(0.5), TX(2524), Value(0.8)}; invoke(t204979, NM(1799), SITE(131800), t204980, uint32_t(4)); }); });
for (Walk t204982(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t204982.next();) { const Value t204983 = listOf(t204982.now()); Value x_87364 = element(t204983, 0.0); Value y_87365 = element(t204983, 1.0);
(void)({ const Value t204984 = P14_87345; ({ const Value t204985[] = {({ const Value t204986[] = {x_87364, y_87365, Value(1.0)}; call(G.ov2_3783, undefined, t204986, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t204984, NM(96), SITE(131801), t204985, uint32_t(2)); }); });
}
(void)({ const Value t204987 = P14_87345; ({ const Value t204988[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t204987, NM(570), SITE(131802), t204988, uint32_t(4)); }); });
return undefined;
}
// slats2 123552
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87579 = c[0]; Value x_87580 = c[1]; Value y_87581 = c[2]; Value w_87582 = c[3]; Value h4_87583 = c[4]; Value t206349 = c[5]; if (t206349.undef()) t206349 = Value(4.0); Value n3_87584 = t206349; Value t206350 = c[6]; if (t206350.undef()) t206350 = TX(2503); Value rim4_87585 = t206350; 
Value b_87586 = ({ const Value t206351[] = {x_87580, y_87581, w_87582, h4_87583, Value(1.0)}; call(G.box7_3833, undefined, t206351, uint32_t(5)); });
(void)({ const Value t206352 = P14_87579; ({ const Value t206353[] = {b_87586, TX(1424)}; invoke(t206352, NM(181), SITE(132252), t206353, uint32_t(2)); }); });
{ double i_87587 = 1.0;
for (; less(Value(i_87587), n3_87584, 2); (i_87587 = (i_87587 + 1.0))) {
(void)({ const Value t206355 = P14_87579; ({ const Value t206356[] = {glue({TX(1643), Value(((num(x_87580) - (num(w_87582) / 2.0)) + 1.0)), TX(1), Value(({ double t206358 = (num(y_87581) - (num(h4_87583) / 2.0)); (t206358 + ({ double t206357 = (i_87587 * num(h4_87583)); (t206357 / num(add(n3_87584, Value(1.0)))); })); })), TX(2499), Value((num(w_87582) - 2.0))}), Value(0.5), TX(2525), Value(0.5)}; invoke(t206355, NM(183), SITE(132253), t206356, uint32_t(4)); }); });
} }
(void)({ const Value t206359 = P14_87579; ({ const Value t206360[] = {glue({TX(1643), x_87580, TX(1), Value(((num(y_87581) - (num(h4_87583) / 2.0)) + 1.0)), TX(2500), Value((num(h4_87583) - 2.0))}), Value(0.5), TX(2525), Value(0.55)}; invoke(t206359, NM(183), SITE(132254), t206360, uint32_t(4)); }); });
(void)({ const Value t206361 = P14_87579; ({ const Value t206362[] = {b_87586, Value(0.6), rim4_87585, Value(0.9)}; invoke(t206361, NM(183), SITE(132255), t206362, uint32_t(4)); }); });
return undefined;
}
// bonnet 124483
Value w14931(const Call& c) { (void)c;     Value P14_87755 = c[0]; 
(void)({ const Value t207897 = P14_87755; ({ const Value t207898[] = {TX(11302), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207897, NM(236), SITE(132881), t207898, uint32_t(4)); }); });
(void)({ const Value t207899 = P14_87755; ({ const Value t207900[] = {TX(11303), Value(0.4), TX(2498), Value(0.6)}; invoke(t207899, NM(183), SITE(132882), t207900, uint32_t(4)); }); });
(void)({ const Value t207901 = P14_87755; ({ const Value t207902[] = {TX(11304), Value(0.9), TX(1424), Value(1.0)}; invoke(t207901, NM(183), SITE(132883), t207902, uint32_t(4)); }); });
(void)({ const Value t207903 = P14_87755; ({ const Value t207904[] = {TX(11305), Value(0.9), TX(1424), Value(1.0)}; invoke(t207903, NM(183), SITE(132884), t207904, uint32_t(4)); }); });
return undefined;
}
// front 124901
Value w14947(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87841 = c[0]; 
Value D9_87842 = ({ const Value t208624[] = {G.F23_3857}; call(G.sym_3830, undefined, t208624, uint32_t(1)); }); Value T4_87843 = (truthy(get(get(P14_87841, NM(112), SITE(133179)), NM(1054), SITE(133180))) ? TX(2555) : TX(1446));
(void)({ const Value t208625 = P14_87841; ({ const Value t208626[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t208625, NM(539), SITE(133181), t208626, uint32_t(3)); }); });
Value W8_87845 = TX(11464);
(void)({ const Value t208627 = P14_87841; ({ const Value t208628[] = {W8_87845, TX(1446)}; invoke(t208627, NM(181), SITE(133182), t208628, uint32_t(2)); }); });
(void)({ const Value t208629 = P14_87841; ({ const Value t208630[] = {W8_87845, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208629, NM(236), SITE(133183), t208630, uint32_t(4)); }); });
(void)({ const Value t208631 = P14_87841; ({ const Value t208632[] = {W8_87845, Value(0.4), TX(2498), Value(0.7)}; invoke(t208631, NM(183), SITE(133184), t208632, uint32_t(4)); }); });
(void)({ const Value t208633 = P14_87841; ({ const Value t208634[] = {D9_87842, T4_87843}; invoke(t208633, NM(181), SITE(133185), t208634, uint32_t(2)); }); });
(void)f14948(D9_87842, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_87841);
(void)({ const Value t208635 = P14_87841; ({ const Value t208636[] = {TX(11465), TX(1446)}; invoke(t208635, NM(96), SITE(133186), t208636, uint32_t(2)); }); });
(void)({ const Value t208637 = P14_87841; ({ const Value t208638[] = {TX(11465), TX(1416), Value(0.35)}; invoke(t208637, NM(96), SITE(133187), t208638, uint32_t(3)); }); });
Value S37_87846 = TX(11466);
(void)({ const Value t208639 = P14_87841; ({ const Value t208640[] = {TX(11467), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t208639, NM(96), SITE(133188), t208640, uint32_t(2)); }); });
(void)({ const Value t208641[] = {P14_87841, S37_87846, TX(11468), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3837, undefined, t208641, uint32_t(6)); });
Value V3_87847 = TX(11469);
(void)({ const Value t208642 = P14_87841; ({ const Value t208643[] = {V3_87847, TX(1446)}; invoke(t208642, NM(181), SITE(133189), t208643, uint32_t(2)); }); });
(void)({ const Value t208644 = P14_87841; ({ const Value t208645[] = {V3_87847, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208644, NM(236), SITE(133190), t208645, uint32_t(4)); }); });
(void)({ const Value t208646 = P14_87841; ({ const Value t208647[] = {TX(11470), Value(0.8), TX(1424), Value(1.0)}; invoke(t208646, NM(183), SITE(133191), t208647, uint32_t(4)); }); });
(void)({ const Value t208648 = P14_87841; ({ const Value t208649[] = {TX(11471), Value(0.8), TX(1424), Value(0.9)}; invoke(t208648, NM(1799), SITE(133192), t208649, uint32_t(4)); }); });
for (Walk t208650(listed({Value(16.0), Value(34.0)})); t208650.next();) { Value x_87859 = t208650.now();
(void)({ const Value t208651 = P14_87841; ({ const Value t208652[] = {({ const Value t208653[] = {x_87859, Value((less(x_87859, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t208653, uint32_t(5)); }), TX(2542), Value(0.8)}; invoke(t208651, NM(96), SITE(133193), t208652, uint32_t(3)); }); });
}
Value N8_87848 = TX(11472);
(void)({ const Value t208654 = P14_87841; ({ const Value t208655[] = {N8_87848, TX(1446)}; invoke(t208654, NM(181), SITE(133194), t208655, uint32_t(2)); }); });
(void)({ const Value t208656 = P14_87841; ({ const Value t208657[] = {N8_87848, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208656, NM(236), SITE(133195), t208657, uint32_t(4)); }); });
(void)({ const Value t208658 = P14_87841; ({ const Value t208659[] = {TX(11473), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208658, NM(181), SITE(133196), t208659, uint32_t(2)); }); });
for (Walk t208660(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t208660.next();) { const Value t208661 = listOf(t208660.now()); Value x_87860 = element(t208661, 0.0); Value y_87861 = element(t208661, 1.0); Value u_87862 = element(t208661, 2.0); Value v_87863 = element(t208661, 3.0); Value n3_87864 = element(t208661, 4.0);
{ double i_87865 = 0.0;
for (; less(Value(i_87865), n3_87864, 0); (i_87865 = (i_87865 + 1.0))) {
{
double q2_87866 = (i_87865 / num(n3_87864)); double z_87867 = ((i_87865 + 0.62) / num(n3_87864));
(void)({ const Value t208663 = P14_87841; ({ const Value t208664[] = {glue({TX(1643), add(x_87860, Value(((num(u_87862) - num(x_87860)) * q2_87866))), TX(1), add(y_87861, Value(((num(v_87863) - num(y_87861)) * q2_87866))), TX(2495), add(x_87860, Value(((num(u_87862) - num(x_87860)) * z_87867))), TX(1), add(y_87861, Value(((num(v_87863) - num(y_87861)) * z_87867)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208663, NM(1799), SITE(133197), t208664, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t208665 = P14_87841; ({ const Value t208666[] = {TX(11474), Value(0.5), TX(1424), Value(0.35)}; invoke(t208665, NM(1799), SITE(133198), t208666, uint32_t(4)); }); });
(void)f14948(TX(11475), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_87841);
(void)({ const Value t208667 = P14_87841; ({ const Value t208668[] = {TX(11476), TX(1424), Value(0.85)}; invoke(t208667, NM(96), SITE(133199), t208668, uint32_t(3)); }); });
Value L3_87849 = TX(11477);
(void)({ const Value t208669 = P14_87841; ({ const Value t208670[] = {L3_87849, TX(1424)}; invoke(t208669, NM(96), SITE(133200), t208670, uint32_t(2)); }); });
(void)({ const Value t208671 = P14_87841; ({ const Value t208672[] = {TX(11478), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t208671, NM(96), SITE(133201), t208672, uint32_t(2)); }); });
(void)({ const Value t208673 = P14_87841; ({ const Value t208674[] = {TX(11478), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.14)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t208673, NM(1800), SITE(133202), t208674, uint32_t(4)); }); });
for (Walk t208675(listed({Value(73.0), Value(88.4)})); t208675.next();) { Value x_87868 = t208675.now();
{
(void)({ const Value t208676 = P14_87841; ({ const Value t208677[] = {({ const Value t208678[] = {x_87868, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3832, undefined, t208678, uint32_t(4)); }), TX(2525)}; invoke(t208676, NM(96), SITE(133203), t208677, uint32_t(2)); }); });
(void)({ const Value t208679 = P14_87841; ({ const Value t208680[] = {TX(180), ({ const Value t208681[] = {x_87868, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3832, undefined, t208681, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t208679, NM(257), SITE(133204), t208680, uint32_t(3)); }); });
(void)({ const Value t208682 = P14_87841; ({ const Value t208683[] = {glue({TX(1643), Value((num(x_87868) - 3.0)), TX(1), Value(31.2), TX(11479), x_87868, TX(11480), add(x_87868, Value(3.0)), TX(11481)}), Value(0.25), TX(2525), Value(0.6)}; invoke(t208682, NM(1799), SITE(133205), t208683, uint32_t(4)); }); });
}
}
(void)({ const Value t208684 = P14_87841; ({ const Value t208685[] = {TX(1857), ({ const Value t208686[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3832, undefined, t208686, uint32_t(4)); })}; invoke(t208684, NM(257), SITE(133206), t208685, uint32_t(2)); }); });
(void)({ const Value t208687 = P14_87841; ({ const Value t208688[] = {L3_87849, Value(0.4), TX(1424), Value(0.8)}; invoke(t208687, NM(1799), SITE(133207), t208688, uint32_t(4)); }); });
for (Walk t208689(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t208689.next();) { const Value t208690 = listOf(t208689.now()); Value x_87869 = element(t208690, 0.0); Value y_87870 = element(t208690, 1.0);
(void)({ const Value t208691 = P14_87841; ({ const Value t208692[] = {({ const Value t208693[] = {x_87869, y_87870, Value(0.7)}; call(G.ell_3832, undefined, t208693, uint32_t(3)); }), TX(2542)}; invoke(t208691, NM(96), SITE(133208), t208692, uint32_t(2)); }); });
}
Value M7_87850 = TX(11482);
(void)({ const Value t208694 = P14_87841; ({ const Value t208695[] = {M7_87850, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t208694, NM(181), SITE(133209), t208695, uint32_t(2)); }); });
(void)({ const Value t208696 = P14_87841; ({ const Value t208697[] = {M7_87850, Value(0.4), TX(1424), Value(0.8)}; invoke(t208696, NM(183), SITE(133210), t208697, uint32_t(4)); }); });
(void)({ const Value t208698 = P14_87841; ({ const Value t208699[] = {TX(11483), TX(1424)}; invoke(t208698, NM(96), SITE(133211), t208699, uint32_t(2)); }); });
for (Walk t208700(listed({Value(11.6), Value(14.0)})); t208700.next();) { Value y_87871 = t208700.now();
(void)({ const Value t208701 = P14_87841; ({ const Value t208702[] = {glue({TX(11484), y_87871, TX(11485), add(y_87871, Value(0.3))}), Value(0.3), TX(2525), Value(0.5)}; invoke(t208701, NM(1799), SITE(133212), t208702, uint32_t(4)); }); });
}
(void)({ const Value t208703 = P14_87841; ({ const Value t208704[] = {TX(11486), TX(1424)}; invoke(t208703, NM(181), SITE(133213), t208704, uint32_t(2)); }); });
(void)({ const Value t208705 = P14_87841; ({ const Value t208706[] = {TX(11487), Value(0.4), TX(2525), Value(0.6)}; invoke(t208705, NM(183), SITE(133214), t208706, uint32_t(4)); }); });
(void)({ const Value t208707 = P14_87841; ({ const Value t208708[] = {TX(11488), TX(1446)}; invoke(t208707, NM(96), SITE(133215), t208708, uint32_t(2)); }); });
(void)({ const Value t208709 = P14_87841; ({ const Value t208710[] = {TX(11489), TX(1416), Value(0.5)}; invoke(t208709, NM(96), SITE(133216), t208710, uint32_t(3)); }); });
Value G16_87851 = TX(11490);
(void)({ const Value t208711 = P14_87841; ({ const Value t208712[] = {G16_87851, TX(1446)}; invoke(t208711, NM(96), SITE(133217), t208712, uint32_t(2)); }); });
(void)({ const Value t208713 = P14_87841; ({ const Value t208714[] = {G16_87851, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208713, NM(1800), SITE(133218), t208714, uint32_t(4)); }); });
(void)({ const Value t208715 = P14_87841; ({ const Value t208716[] = {G16_87851, Value(0.35), TX(2498), Value(0.6)}; invoke(t208715, NM(1799), SITE(133219), t208716, uint32_t(4)); }); });
return undefined;
}
// dash 126027
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88172 = c[0]; 
(void)({ const Value t210627[] = {P14_88172, TX(11843), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3876, undefined, t210627, uint32_t(6)); });
Value p_88173 = TX(11844);
(void)({ const Value t210628 = P14_88172; ({ const Value t210629[] = {p_88173, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t210628, NM(181), SITE(133944), t210629, uint32_t(2)); }); });
(void)({ const Value t210630 = P14_88172; ({ const Value t210631[] = {p_88173, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t210630, NM(236), SITE(133945), t210631, uint32_t(4)); }); });
(void)({ const Value t210632 = P14_88172; ({ const Value t210633[] = {p_88173, Value(0.7), TX(1424), Value(0.9)}; invoke(t210632, NM(183), SITE(133946), t210633, uint32_t(4)); }); });
(void)({ const Value t210634 = P14_88172; ({ const Value t210635[] = {({ const Value t210636[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3865, undefined, t210636, uint32_t(3)); }), TX(1424)}; invoke(t210634, NM(181), SITE(133947), t210635, uint32_t(2)); }); });
{ double i_88174 = 0.0;
for (; (i_88174 < 4.0); (i_88174 = (i_88174 + 1.0))) {
{
(void)({ const Value t210638 = P14_88172; ({ const Value t210639[] = {({ const Value t210640[] = {Value((18.6 + (i_88174 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3864, undefined, t210640, uint32_t(5)); }), TX(1424)}; invoke(t210638, NM(181), SITE(133948), t210639, uint32_t(2)); }); });
(void)({ const Value t210641 = P14_88172; ({ const Value t210642[] = {({ const Value t210643[] = {Value((19.2 + (i_88174 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3864, undefined, t210643, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t210641, NM(181), SITE(133949), t210642, uint32_t(2)); }); });
}
} }
(void)({ const Value t210644 = P14_88172; ({ const Value t210645[] = {TX(11845), Value(0.5), TX(1424), Value(0.8)}; invoke(t210644, NM(183), SITE(133950), t210645, uint32_t(4)); }); });
(void)({ const Value t210646 = P14_88172; ({ const Value t210647[] = {TX(11846), Value(0.5), TX(1424), Value(0.8)}; invoke(t210646, NM(183), SITE(133951), t210647, uint32_t(4)); }); });
(void)({ const Value t210648 = P14_88172; ({ const Value t210649[] = {TX(11847), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t210648, NM(236), SITE(133952), t210649, uint32_t(4)); }); });
(void)({ const Value t210650[] = {P14_88172, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3877, undefined, t210650, uint32_t(5)); });
return undefined;
}
// front 126519
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88294 = c[0]; 
(void)({ const Value t211441 = P14_88294; ({ const Value t211442[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t211441, NM(539), SITE(134265), t211442, uint32_t(3)); }); });
(void)({ const Value t211443 = P14_88294; ({ const Value t211444[] = {TX(12000), TX(1424)}; invoke(t211443, NM(181), SITE(134266), t211444, uint32_t(2)); }); });
Value w_88295 = TX(12001);
(void)({ const Value t211445 = P14_88294; ({ const Value t211446[] = {w_88295, TX(1446)}; invoke(t211445, NM(96), SITE(134267), t211446, uint32_t(2)); }); });
(void)({ const Value t211447[] = {P14_88294, w_88295, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3870, undefined, t211447, uint32_t(5)); });
(void)({ const Value t211448 = P14_88294; ({ const Value t211449[] = {w_88295, Value(0.45), TX(2498), Value(0.6)}; invoke(t211448, NM(1799), SITE(134268), t211449, uint32_t(4)); }); });
Value O2_88296 = ({ const Value t211450[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3862, undefined, t211450, uint32_t(1)); });
(void)({ const Value t211451[] = {P14_88294, O2_88296, Value(92.5), Value(115.0), made(SHAPE(2075), {Value(0.45), Value(0.25)})}; call(G.shell3_3866, undefined, t211451, uint32_t(5)); });
(void)({ const Value t211452 = P14_88294; ({ const Value t211453[] = {O2_88296, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.5)}), listed({Value(0.8), TX(1355), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211452, NM(236), SITE(134269), t211453, uint32_t(4)); }); });
(void)({ const Value t211454[] = {P14_88294, ({ const Value t211455[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3862, undefined, t211455, uint32_t(1)); }), ({ const Value t211456[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3862, undefined, t211456, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t211454, uint32_t(6)); });
(void)({ const Value t211457 = P14_88294; ({ const Value t211458[] = {({ const Value t211459[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3862, undefined, t211459, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211457, NM(181), SITE(134270), t211458, uint32_t(2)); }); });
(void)({ const Value t211460 = P14_88294; ({ const Value t211461[] = {({ const Value t211462[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3862, undefined, t211462, uint32_t(1)); }), TX(1446)}; invoke(t211460, NM(181), SITE(134271), t211461, uint32_t(2)); }); });
(void)({ const Value t211463 = P14_88294; ({ const Value t211464[] = {({ const Value t211465[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3862, undefined, t211465, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.8)}; invoke(t211463, NM(183), SITE(134272), t211464, uint32_t(4)); }); });
(void)({ const Value t211466 = P14_88294; ({ const Value t211467[] = {TX(12002), TX(1424)}; invoke(t211466, NM(181), SITE(134273), t211467, uint32_t(2)); }); });
(void)({ const Value t211468 = P14_88294; ({ const Value t211469[] = {TX(12003), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t211468, NM(183), SITE(134274), t211469, uint32_t(4)); }); });
(void)({ const Value t211470 = P14_88294; ({ const Value t211471[] = {TX(12004), Value(0.45), TX(2498), Value(0.7)}; invoke(t211470, NM(183), SITE(134275), t211471, uint32_t(4)); }); });
(void)({ const Value t211472 = P14_88294; ({ const Value t211473[] = {TX(12005), Value(0.5), TX(1416), Value(0.3)}; invoke(t211472, NM(1799), SITE(134276), t211473, uint32_t(4)); }); });
Value L3_88297 = TX(12006);
(void)({ const Value t211474 = P14_88294; ({ const Value t211475[] = {L3_88297, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t211474, NM(96), SITE(134277), t211475, uint32_t(2)); }); });
(void)({ const Value t211476 = P14_88294; ({ const Value t211477[] = {L3_88297, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t211476, NM(1800), SITE(134278), t211477, uint32_t(4)); }); });
(void)({ const Value t211478 = P14_88294; ({ const Value t211479[] = {TX(12007), Value(1.3), TX(1424), Value(0.9)}; invoke(t211478, NM(1799), SITE(134279), t211479, uint32_t(4)); }); });
(void)({ const Value t211480 = P14_88294; ({ const Value t211481[] = {({ const Value t211482[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3865, undefined, t211482, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211480, NM(96), SITE(134280), t211481, uint32_t(2)); }); });
(void)({ const Value t211483 = P14_88294; ({ const Value t211484[] = {TX(180), ({ const Value t211485[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3865, undefined, t211485, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t211483, NM(257), SITE(134281), t211484, uint32_t(3)); }); });
(void)({ const Value t211486 = P14_88294; ({ const Value t211487[] = {({ const Value t211488[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3865, undefined, t211488, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211486, NM(96), SITE(134282), t211487, uint32_t(2)); }); });
(void)({ const Value t211489 = P14_88294; ({ const Value t211490[] = {({ const Value t211491[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3864, undefined, t211491, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t211489, NM(96), SITE(134283), t211490, uint32_t(2)); }); });
for (Walk t211492(listed({Value(65.6), Value(68.0)})); t211492.next();) { Value x_88300 = t211492.now();
for (Walk t211493(listed({Value(58.0), Value(60.8)})); t211493.next();) { Value y_88301 = t211493.now();
(void)({ const Value t211494 = P14_88294; ({ const Value t211495[] = {({ const Value t211496[] = {x_88300, y_88301, Value(0.8)}; call(G.el_3865, undefined, t211496, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t211494, NM(96), SITE(134284), t211495, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t211497[] = {P14_88294, TX(180)}; call(G.on2_3868, undefined, t211497, uint32_t(2)); }))) {
{
(void)({ const Value t211498 = P14_88294; ({ const Value t211499[] = {({ const Value t211500[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3865, undefined, t211500, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t211498, NM(96), SITE(134285), t211499, uint32_t(3)); }); });
(void)({ const Value t211501 = P14_88294; ({ const Value t211502[] = {({ const Value t211503[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3865, undefined, t211503, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211501, NM(96), SITE(134286), t211502, uint32_t(3)); }); });
}
}
(void)({ const Value t211504 = P14_88294; ({ const Value t211505[] = {TX(8808), ({ const Value t211506[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3879, undefined, t211506, uint32_t(6)); })}; invoke(t211504, NM(257), SITE(134287), t211505, uint32_t(2)); }); });
(void)({ const Value t211507 = P14_88294; ({ const Value t211508[] = {TX(8808), ({ const Value t211509[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3879, undefined, t211509, uint32_t(6)); })}; invoke(t211507, NM(257), SITE(134288), t211508, uint32_t(2)); }); });
(void)({ const Value t211510 = P14_88294; ({ const Value t211511[] = {TX(1857), ({ const Value t211512[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3879, undefined, t211512, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t211510, NM(257), SITE(134289), t211511, uint32_t(3)); }); });
(void)({ const Value t211513 = P14_88294; ({ const Value t211514[] = {TX(1857), ({ const Value t211515[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3879, undefined, t211515, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t211513, NM(257), SITE(134290), t211514, uint32_t(3)); }); });
(void)({ const Value t211516 = P14_88294; ({ const Value t211517[] = {TX(12008), TX(1575), Value(0.2)}; invoke(t211516, NM(96), SITE(134291), t211517, uint32_t(3)); }); });
(void)({ const Value t211518 = P14_88294; ({ const Value t211519[] = {L3_88297, Value(0.45), TX(1424), Value(0.8)}; invoke(t211518, NM(1799), SITE(134292), t211519, uint32_t(4)); }); });
(void)({ const Value t211520 = P14_88294; ({ const Value t211521[] = {TX(12009), TX(1416), Value(0.7)}; invoke(t211520, NM(96), SITE(134293), t211521, uint32_t(3)); }); });
Value m3_88298 = TX(12010);
(void)({ const Value t211522 = P14_88294; ({ const Value t211523[] = {m3_88298, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211522, NM(181), SITE(134294), t211523, uint32_t(2)); }); });
(void)({ const Value t211524 = P14_88294; ({ const Value t211525[] = {m3_88298, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211524, NM(236), SITE(134295), t211525, uint32_t(4)); }); });
Value d_88299 = TX(12011);
(void)({ const Value t211526 = P14_88294; ({ const Value t211527[] = {d_88299, TX(1424)}; invoke(t211526, NM(96), SITE(134296), t211527, uint32_t(2)); }); });
{ double x_88302 = 46.0;
for (; (x_88302 < 74.0); (void)(x_88302 = (x_88302 + 1.3))) {
(void)({ const Value t211529 = P14_88294; ({ const Value t211530[] = {glue({TX(1643), Value(x_88302), TX(12012), Value(x_88302), TX(12013)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t211529, NM(1799), SITE(134297), t211530, uint32_t(4)); }); });
} }
(void)({ const Value t211531 = P14_88294; ({ const Value t211532[] = {TX(12014), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211531, NM(1799), SITE(134298), t211532, uint32_t(4)); }); });
(void)({ const Value t211533 = P14_88294; ({ const Value t211534[] = {m3_88298, Value(0.5), TX(2498), Value(0.8)}; invoke(t211533, NM(183), SITE(134299), t211534, uint32_t(4)); }); });
(void)({ const Value t211535 = P14_88294; ({ const Value t211536[] = {TX(12015), TX(1416), Value(0.5)}; invoke(t211535, NM(96), SITE(134300), t211536, uint32_t(3)); }); });
(void)({ const Value t211537 = P14_88294; ({ const Value t211538[] = {TX(12016), Value(0.4), TX(2498), Value(0.7)}; invoke(t211537, NM(1799), SITE(134301), t211538, uint32_t(4)); }); });
return undefined;
}
// draw 127092
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88465 = c[0]; 
(void)({ const Value t212332 = P14_88465; ({ const Value t212333[] = {({ const Value t212334[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3832, undefined, t212334, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t212332, NM(183), SITE(134615), t212333, uint32_t(4)); }); });
(void)({ const Value t212335 = P14_88465; ({ const Value t212336[] = {({ const Value t212337[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3832, undefined, t212337, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t212335, NM(183), SITE(134616), t212336, uint32_t(4)); }); });
(void)({ const Value t212338 = P14_88465; ({ const Value t212339[] = {({ const Value t212340[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3832, undefined, t212340, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t212338, NM(183), SITE(134617), t212339, uint32_t(4)); }); });
{ double i_88466 = 0.0;
for (; (i_88466 < 40.0); (i_88466 = (i_88466 + 1.0))) {
{
double a2_88467 = (i_88466 * 0.157); double r_88468 = 19.4;
(void)({ const Value t212342 = P14_88465; ({ const Value t212343[] = {glue({TX(1643), ({ const Value t212344 = Value((r_88468 * std::cos(a2_88467))); ({ const Value t212345[] = {Value(2.0)}; invoke(t212344, NM(174), SITE(134618), t212345, uint32_t(1)); }); }), TX(1), ({ const Value t212346 = Value((r_88468 * std::sin(a2_88467))); ({ const Value t212347[] = {Value(2.0)}; invoke(t212346, NM(174), SITE(134619), t212347, uint32_t(1)); }); }), TX(2495), ({ const Value t212348 = Value((r_88468 * std::cos((a2_88467 + 0.1)))); ({ const Value t212349[] = {Value(2.0)}; invoke(t212348, NM(174), SITE(134620), t212349, uint32_t(1)); }); }), TX(1), ({ const Value t212350 = Value((r_88468 * std::sin((a2_88467 + 0.1)))); ({ const Value t212351[] = {Value(2.0)}; invoke(t212350, NM(174), SITE(134621), t212351, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t212342, NM(183), SITE(134622), t212343, uint32_t(4)); }); });
}
} }
for (Walk t212352(listed({Value(90.0), Value(210.0), Value(330.0)})); t212352.next();) { Value a2_88469 = t212352.now();
{
double c2_88470 = std::cos(((num(a2_88469) * M_PI) / 180.0)); double s2_88471 = std::sin(((num(a2_88469) * M_PI) / 180.0)); Value S37_88473 = glue({TX(1643), f15056(Value(3.0), 1.9, c2_88470, s2_88471), TX(2495), f15056(Value(18.4), 1.4, c2_88470, s2_88471), TX(2495), f15056(Value(18.4), (-1.4), c2_88470, s2_88471), TX(2495), f15056(Value(3.0), (-1.9), c2_88470, s2_88471), TX(2496)});
(void)({ const Value t212353 = P14_88465; ({ const Value t212354[] = {S37_88473, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t212353, NM(181), SITE(134623), t212354, uint32_t(2)); }); });
(void)({ const Value t212355 = P14_88465; ({ const Value t212356[] = {S37_88473, Value(0.35), TX(2498), Value(0.6)}; invoke(t212355, NM(183), SITE(134624), t212356, uint32_t(4)); }); });
(void)({ const Value t212357 = P14_88465; ({ const Value t212358[] = {glue({TX(1643), f15056(Value(5.0), 1.45, c2_88470, s2_88471), TX(2495), f15056(Value(18.0), 1.05, c2_88470, s2_88471)}), Value(0.25), TX(1575), Value(0.7)}; invoke(t212357, NM(183), SITE(134625), t212358, uint32_t(4)); }); });
for (Walk t212359(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t212359.next();) { const Value t212360 = listOf(t212359.now()); Value f3_88476 = element(t212360, 0.0); Value t_88477 = element(t212360, 1.0);
(void)({ const Value t212361 = P14_88465; ({ const Value t212362[] = {glue({TX(1643), f15056(f3_88476, 0.72, c2_88470, s2_88471), TX(2495), f15056(t_88477, 0.6, c2_88470, s2_88471), TX(2495), f15056(t_88477, (-0.6), c2_88470, s2_88471), TX(2495), f15056(f3_88476, (-0.72), c2_88470, s2_88471), TX(2496)}), TX(1424)}; invoke(t212361, NM(181), SITE(134626), t212362, uint32_t(2)); }); });
}
}
}
(void)({ const Value t212363 = P14_88465; ({ const Value t212364[] = {({ const Value t212365[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3832, undefined, t212365, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t212363, NM(181), SITE(134627), t212364, uint32_t(2)); }); });
(void)({ const Value t212366 = P14_88465; ({ const Value t212367[] = {({ const Value t212368[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3832, undefined, t212368, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t212366, NM(236), SITE(134628), t212367, uint32_t(4)); }); });
(void)({ const Value t212369 = P14_88465; ({ const Value t212370[] = {({ const Value t212371[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3832, undefined, t212371, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212369, NM(183), SITE(134629), t212370, uint32_t(4)); }); });
(void)({ const Value t212372 = P14_88465; ({ const Value t212373[] = {({ const Value t212374[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3832, undefined, t212374, uint32_t(3)); }), TX(1423)}; invoke(t212372, NM(181), SITE(134630), t212373, uint32_t(2)); }); });
(void)({ const Value t212375 = P14_88465; ({ const Value t212376[] = {({ const Value t212377[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3832, undefined, t212377, uint32_t(3)); }), TX(1424)}; invoke(t212375, NM(181), SITE(134631), t212376, uint32_t(2)); }); });
(void)({ const Value t212378 = P14_88465; ({ const Value t212379[] = {({ const Value t212380[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3832, undefined, t212380, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t212378, NM(183), SITE(134632), t212379, uint32_t(4)); }); });
return undefined;
}
// draw 129369
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89024 = c[0]; 
(void)({ const Value t216588[] = {P14_89024, Value(1.4), Value(24.6)}; call(G.stalks_3793, undefined, t216588, uint32_t(3)); });
Value c2_89025 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t216589(listed({Value((-1.0)), Value(1.0)})); t216589.next();) { Value k_89026 = t216589.now();
(void)({ const Value t216590[] = {P14_89024, listed({listed({Value((num(k_89026) * 4.0)), Value(0.4)}), listed({Value((num(k_89026) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_89025}; call(G.spoke2_3791, undefined, t216590, uint32_t(5)); });
}
(void)({ const Value t216591[] = {P14_89024, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_89025}; call(G.spoke2_3791, undefined, t216591, uint32_t(5)); });
(void)({ const Value t216592[] = {P14_89024, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3790, undefined, t216592, uint32_t(4)); });
(void)({ const Value t216593 = P14_89024; ({ const Value t216594[] = {({ const Value t216595[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3783, undefined, t216595, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t216593, NM(236), SITE(136189), t216594, uint32_t(4)); }); });
(void)({ const Value t216596 = P14_89024; ({ const Value t216597[] = {({ const Value t216598[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3783, undefined, t216598, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t216596, NM(183), SITE(136190), t216597, uint32_t(4)); }); });
{ double k_89027 = 0.0;
for (; (k_89027 < 6.0); (k_89027 = (k_89027 + 1.0))) {
(void)({ const Value t216600 = P14_89024; ({ const Value t216601[] = {({ const Value t216602[] = {Value((5.2 * std::cos((k_89027 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_89027 * 1.047))))), Value(0.5)}; call(G.ov2_3783, undefined, t216602, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216600, NM(181), SITE(136191), t216601, uint32_t(2)); }); });
} }
(void)({ const Value t216603 = P14_89024; ({ const Value t216604[] = {({ const Value t216605[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3783, undefined, t216605, uint32_t(3)); }), TX(1424)}; invoke(t216603, NM(181), SITE(136192), t216604, uint32_t(2)); }); });
(void)({ const Value t216606 = P14_89024; ({ const Value t216607[] = {({ const Value t216608[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3783, undefined, t216608, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t216606, NM(181), SITE(136193), t216607, uint32_t(2)); }); });
(void)({ const Value t216609 = P14_89024; ({ const Value t216610[] = {({ const Value t216611[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3783, undefined, t216611, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216609, NM(236), SITE(136194), t216610, uint32_t(4)); }); });
return undefined;
}
// draw 129974
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89173 = c[0]; 
Value c2_89174 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t217765[] = {P14_89173, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_89174}; call(G.spoke2_3791, undefined, t217765, uint32_t(5)); });
(void)({ const Value t217766[] = {P14_89173, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_89174}; call(G.spoke2_3791, undefined, t217766, uint32_t(5)); });
(void)({ const Value t217767[] = {P14_89173, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_89174}; call(G.spoke2_3791, undefined, t217767, uint32_t(5)); });
for (Walk t217768(listed({TX(13226), TX(13227), TX(13228)})); t217768.next();) { Value s2_89175 = t217768.now();
(void)({ const Value t217769 = P14_89173; ({ const Value t217770[] = {s2_89175, Value(0.5), TX(1575), Value(0.14)}; invoke(t217769, NM(183), SITE(136605), t217770, uint32_t(4)); }); });
}
(void)({ const Value t217771[] = {P14_89173, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3790, undefined, t217771, uint32_t(4)); });
(void)({ const Value t217772 = P14_89173; ({ const Value t217773[] = {({ const Value t217774[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3783, undefined, t217774, uint32_t(3)); }), c2_89174}; invoke(t217772, NM(181), SITE(136606), t217773, uint32_t(2)); }); });
(void)({ const Value t217775 = P14_89173; ({ const Value t217776[] = {({ const Value t217777[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3783, undefined, t217777, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t217775, NM(183), SITE(136607), t217776, uint32_t(4)); }); });
{ double i_89176 = 0.0;
for (; (i_89176 < 6.0); (i_89176 = (i_89176 + 1.0))) {
{
double t_89177 = (((i_89176 * M_PI) / 3.0) + 0.52);
(void)({ const Value t217779 = P14_89173; ({ const Value t217780[] = {({ const Value t217781[] = {Value((std::cos(t_89177) * 4.3)), Value((std::sin(t_89177) * 4.3)), Value(0.5)}; call(G.ov2_3783, undefined, t217781, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217779, NM(181), SITE(136608), t217780, uint32_t(2)); }); });
}
} }
(void)({ const Value t217782 = P14_89173; ({ const Value t217783[] = {({ const Value t217784[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3783, undefined, t217784, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t217782, NM(236), SITE(136609), t217783, uint32_t(4)); }); });
(void)({ const Value t217785 = P14_89173; ({ const Value t217786[] = {({ const Value t217787[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3783, undefined, t217787, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t217785, NM(183), SITE(136610), t217786, uint32_t(4)); }); });
return undefined;
}
// draw 130655
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89520 = c[0]; Value L3_89521 = c[1]; Value X_89522 = c[2]; 
Value q2_89523 = ({ const Value t218994[] = {Value((num(L3_89521) * 0.5))}; call(X_89522, undefined, t218994, uint32_t(1)); }); double y_89524 = (num(L3_89521) * 0.34);
for (Walk t218995(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t218995.next();) { Value e_89525 = t218995.now();
(void)({ const Value t218996[] = {P14_89520, Value((num(e_89525) * 24.0)), Value(y_89524), Value((y_89524 + (num(L3_89521) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_3958, undefined, t218996, uint32_t(7)); });
}
(void)({ const Value t218997[] = {P14_89520, Value((num(q2_89523) * 0.86)), Value((num(q2_89523) * 0.84)), Value(0.0), add(L3_89521, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t218997, uint32_t(8)); });
(void)({ const Value t218998[] = {P14_89520, glue({TX(1643), ({ const Value t218999[] = {Value((num(q2_89523) * 0.74))}; call(G.N5_3949, undefined, t218999, uint32_t(1)); }), TX(8811), ({ const Value t219000[] = {Value((num(q2_89523) * 0.62))}; call(G.N5_3949, undefined, t219000, uint32_t(1)); }), TX(1), ({ const Value t219001[] = {Value((num(L3_89521) - 12.0))}; call(G.N5_3949, undefined, t219001, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3955, undefined, t218998, uint32_t(4)); });
(void)({ const Value t219002[] = {P14_89520, Value((num(q2_89523) * 0.44)), Value((num(q2_89523) * 0.8)), Value((num(L3_89521) * 0.7)), Value((num(L3_89521) * 0.9))}; call(G.lid4_3960, undefined, t219002, uint32_t(5)); });
return undefined;
}
// function 131016
Value w15259(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_89745 = c.fn->held_()[0]; const double w_89747 = num(c.fn->held_()[1]); const Value c2_89746 = c.fn->held_()[2]; const double y_89749 = num(c.fn->held_()[3]); const double h4_89748 = num(c.fn->held_()[4]);  Value k_89750 = c[0]; Value n3_89751 = c[1]; 
double x_89752 = ({ double t219483 = std::ceil((num(get(t_89745, NM(598), SITE(137059))) * 0.06)); (t219483 + (num(n3_89751) * w_89747)); });
if (truthy(element(G.TONES_3977, k_89750))) {
{
(void)({ const Value t219484 = element(G.TONES_3977, k_89750); set(c2_89746, NM(25), t219484, SITE(137060)); t219484; });
(void)({ const Value t219485 = c2_89746; ({ const Value t219486[] = {Value(x_89752), Value(y_89749), Value(w_89747), Value(h4_89748)}; invoke(t219485, NM(44), SITE(137061), t219486, uint32_t(4)); }); });
(void)({ Value t219488 = get(self, NM(3242), SITE(137064)); ({ const Value t219487 = listed({Value(((x_89752 + (w_89747 / 2.0)) / num(get(t_89745, NM(598), SITE(137062))))), Value(((y_89749 + (h4_89748 / 2.0)) / num(get(t_89745, NM(1791), SITE(137063)))))}); put(t219488, k_89750, t219487); t219487; }); });
}
} else {
{
(void)({ const Value t219489 = TX(13367); set(c2_89746, NM(25), t219489, SITE(137065)); t219489; });
(void)({ const Value t219490 = c2_89746; ({ const Value t219491[] = {Value(x_89752), Value(y_89749), Value((w_89747 * 3.0)), Value(h4_89748)}; invoke(t219490, NM(44), SITE(137066), t219491, uint32_t(4)); }); });
(void)({ const Value t219492 = TX(5186); set(c2_89746, NM(25), t219492, SITE(137067)); t219492; });
double n4_89753 = 9.0; double s2_89754 = ((w_89747 * 3.0) / n4_89753);
{ double i_89755 = 0.0;
for (; (i_89755 < n4_89753); (i_89755 = (i_89755 + 1.0))) {
(void)({ const Value t219494 = c2_89746; ({ const Value t219495[] = {Value((x_89752 + ((i_89755 + 0.5) * s2_89754))), Value(y_89749), Value((s2_89754 * 0.5)), Value(h4_89748)}; invoke(t219494, NM(44), SITE(137068), t219495, uint32_t(4)); }); });
} }
(void)({ const Value t219496 = listed({Value((x_89752 / num(get(t_89745, NM(598), SITE(137069))))), Value(((x_89752 + (w_89747 * 3.0)) / num(get(t_89745, NM(598), SITE(137070))))), Value(((y_89749 + (h4_89748 / 2.0)) / num(get(t_89745, NM(1791), SITE(137071)))))}); set(self, NM(1629), t219496, SITE(137072)); t219496; });
}
}
return undefined;
}
// function 131502
Value w15338(const Call& c) { (void)c;   const Value n3_90057 = c.fn->held_()[0]; Box* on13_90060 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_90059 = c.fn->held_()[2]; const Value q2_90058 = c.fn->held_()[3];  Value e_90061 = c[0]; 
for (Walk t220053(get(e_90061, NM(626), SITE(137550))); t220053.next();) { Value m3_90062 = t220053.now();
{
if (equal(element(m3_90062, 0.0), TX(205))) {
(void)(on13_90060->v = Value(equal(element(m3_90062, 1.0), n3_90057)));
} else {
if (truthy(on13_90060->v)) {
{
if (truthy(up6_90059)) {
(void)({ const bool t220054 = true; set(m3_90062, NM(632), Value(t220054), SITE(137551)); t220054; });
}
(void)({ const Value t220055 = q2_90058; ({ const Value t220056[] = {m3_90062}; invoke(t220055, NM(2), SITE(137552), t220056, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// get 131540
Value w15342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_90067 = c[0]; 
return ({ const Value t220108 = get(self, NM(112), SITE(137609)); ({ const Value t220109[] = {id_90067}; invoke(t220108, NM(176), SITE(137610), t220109, uint32_t(1)); }); });
}
// stopWay 131846
Value w15368(const Call& c) { (void)c;     Value d_90143 = c[0]; Value chute2_90144 = c[1]; Value t220420 = c[2]; if (t220420.undef()) t220420 = Value(1.0); Value more7_90145 = t220420; Value t220421 = c[3]; if (t220421.undef()) t220421 = Value(1.0); Value hold4_90146 = t220421; 
double v0_90147 = (num(get(d_90143, NM(1856), SITE(137901))) / 3.6); double way3_90148 = (Jmax(5.0, (less(more7_90145, Value(1.03), 1) ? ({ double t220422 = ((num(get(d_90143, NM(1857), SITE(137902))) * num(more7_90145)) - (0.45 * v0_90147)); (t220422 * (0.8 + (0.2 * num(more7_90145)))); }) : (({ double t220423 = (num(get(d_90143, NM(1857), SITE(137903))) - 10.0); (t220423 - ((truthy(chute2_90144) ? 1.2 : 0.4) * v0_90147)); }) / 1.2))) / Jmin(1.0, num(hold4_90146)));
return Value(function(w15369, "", 1, {Value(way3_90148), chute2_90144, Value(v0_90147)}, 2));
}
// V3 132310
double f15434(Value y_90508) { 
return ({ double t221159 = ((744.0 + (280.0 * (1.0 - (num(y_90508) / 5.6)))) / 1024.0); (t221159 + (less(y_90508, Value(5.5), 1) ? 0.0012 : (less(y_90508, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// row 132470
Value w15448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_90616 = c[0]; Value n3_90617 = c[1]; Value q2_90618 = c[2]; 
Value c2_90619 = ({ const Value t221370 = self; Value t221369 = get(t221370, NM(128), SITE(138637)); if (!truthy(t221369)) { t221369 = ({ const Value t221376 = ({ const Value t221371 = global(NM(50), SITE(138639)); ({ const Value t221372[] = {({ const Value t221373 = global(NM(5), SITE(138640)); ({ const Value t221374[] = {TX(18)}; invoke(t221373, NM(39), SITE(138641), t221374, uint32_t(1)); }); }), made(SHAPE(620), {Value(({ double t221375 = G.W6_4026; (t221375 * G.COLS4_4030); })), Value(G.H5_4027)})}; invoke(t221371, NM(427), SITE(138642), t221372, uint32_t(2)); }); }); ({ const Value t221377[] = {TX(19)}; invoke(t221376, NM(41), SITE(138643), t221377, uint32_t(1)); }); }); set(t221370, NM(128), t221369, SITE(138638)); } t221369; }); Value o_90620 = f47(land_90616, n3_90617, q2_90618);
(void)({ const Value t221378 = c2_90619; ({ const Value t221379[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t221378, NM(1037), SITE(138644), t221379, uint32_t(6)); }); });
(void)({ const Value t221380 = c2_90619; ({ const Value t221381[] = {Value(0.0), Value(0.0), Value(({ double t221382 = G.W6_4026; (t221382 * G.COLS4_4030); })), Value(G.H5_4027)}; invoke(t221380, NM(1768), SITE(138645), t221381, uint32_t(4)); }); });
{ double i_90621 = 0.0;
for (; ({ double t221384 = i_90621; (t221384 < G.COLS4_4030); }); (i_90621 = (i_90621 + 1.0))) {
{
(void)({ const Value t221385 = c2_90619; invoke(t221385, NM(31), SITE(138646), nullptr, uint32_t(0)); });
(void)({ const Value t221386 = c2_90619; invoke(t221386, NM(159), SITE(138647), nullptr, uint32_t(0)); });
(void)({ const Value t221387 = c2_90619; ({ const Value t221388[] = {Value((({ double t221389 = i_90621; (t221389 * G.W6_4026); }) + 1.0)), Value(1.0), Value((G.W6_4026 - 2.0)), Value((G.H5_4027 - 2.0))}; invoke(t221387, NM(214), SITE(138648), t221388, uint32_t(4)); }); });
(void)({ const Value t221390 = c2_90619; invoke(t221390, NM(290), SITE(138649), nullptr, uint32_t(0)); });
(void)({ const Value t221391 = c2_90619; ({ const Value t221392[] = {Value(({ double t221393 = (i_90621 + 0.5); (t221393 * G.W6_4026); })), Value((G.H5_4027 - 5.0))}; invoke(t221391, NM(180), SITE(138650), t221392, uint32_t(2)); }); });
(void)({ const Value t221394 = TX(13394); set(c2_90619, NM(25), t221394, SITE(138651)); t221394; });
(void)({ const Value t221395 = c2_90619; invoke(t221395, NM(159), SITE(138652), nullptr, uint32_t(0)); });
(void)({ const Value t221396 = c2_90619; ({ const Value t221397[] = {Value(0.0), Value(0.0), Value(({ double t221398 = (0.3 * G.H5_4027); (t221398 / G.HIGH2_4028); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU59_4033)}; invoke(t221396, NM(160), SITE(138653), t221397, uint32_t(7)); }); });
(void)({ const Value t221399 = c2_90619; invoke(t221399, NM(161), SITE(138654), nullptr, uint32_t(0)); });
double m3_90622 = ({ double t221400 = G.H5_4027; (t221400 / G.HIGH2_4028); });
if (((i_90621 < 12.0) || (i_90621 == 21.0))) {
{
(void)({ const Value t221401 = c2_90619; ({ const Value t221402[] = {Value(m3_90622), Value((-m3_90622))}; invoke(t221401, NM(155), SITE(138655), t221402, uint32_t(2)); }); });
(void)({ double t221404 = ({ double t221403 = (Jmod(i_90621, 6.0) / 6.0); (t221403 * G.TAU59_4033); }); bool t221405 = ((i_90621 > 5.0) && (i_90621 < 12.0)); f50(c2_90619, o_90620, t221404, t221405, (i_90621 == 21.0)); });
}
} else {
(void)f740(c2_90619, Value(0.0), Value(0.0), Value(m3_90622), ({ Obj* t221406 = object(6); copyInto(t221406, o_90620); t221406->put(NM(111), ((i_90621 < 20.0) ? Value(({ double t221407 = ((i_90621 - 12.0) / 8.0); (t221407 * G.TAU59_4033); })) : ({ 0.0; undefined; }))); t221406->put(NM(113), ((i_90621 < 20.0) ? TX(62) : TX(60))); t221406->put(NM(844), n3_90617); t221406->put(NM(123), n3_90617); t221406->put(NM(48), TX(75)); Value{t221406}; }));
}
(void)({ const Value t221408 = c2_90619; invoke(t221408, NM(38), SITE(138656), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221409 = get(self, NM(312), SITE(138657)); ({ const Value t221410[] = {get(self, NM(122), SITE(138658)), get(c2_90619, NM(1495), SITE(138659)), Value(0.0), Value((num(n3_90617) * G.H5_4027)), Value(equal(n3_90617, Value((G.KINDS_312 - 1.0))))}; invoke(t221409, NM(161), SITE(138660), t221410, uint32_t(5)); }); });
return undefined;
}
// paint 132749
Value w15466(const Call& c) { (void)c;   const Value life_90767 = c.fn->held_()[0]; const Value K_90760 = c.fn->held_()[1]; const Value a2_90780 = c.fn->held_()[2]; const Value dir_90811 = c.fn->held_()[3]; const Value air_90807 = c.fn->held_()[4]; const Value walk5_90803 = c.fn->held_()[5]; const Value pose3_90804 = c.fn->held_()[6];   
return ({ const Value t221909 = life_90767; ({ const Value t221910[] = {K_90760, ({ const Value t221911 = global(NM(50), SITE(139124)); ({ const Value t221912[] = {({ const Value t221913 = global(NM(50), SITE(139125)); ({ const Value t221914[] = {({ const Value t221915 = global(NM(50), SITE(139126)); ({ const Value t221916[] = {a2_90780}; invoke(t221915, NM(1421), SITE(139127), t221916, uint32_t(1)); }); })}; invoke(t221913, NM(1485), SITE(139128), t221914, uint32_t(1)); }); }), a2_90780, made(SHAPE(6), {dir_90811, (truthy(air_90807) ? ({ 0.0; undefined; }) : walk5_90803), pose3_90804}), (truthy(air_90807) ? made(SHAPE(2136), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t221911, NM(427), SITE(139129), t221912, uint32_t(4)); }); })}; invoke(t221909, NM(388), SITE(139130), t221910, uint32_t(2)); }); });
}
// P14 134590
Value f15622(Value p_91693, Value O2_91690) { 
return listed({({ Value t224575 = element(p_91693, 0.0); add(t224575, element(O2_91690, 0.0)); }), ({ Value t224576 = element(p_91693, 1.0); add(t224576, element(O2_91690, 1.0)); }), ({ Value t224577 = element(p_91693, 2.0); add(t224577, element(O2_91690, 2.0)); })});
}
// shine_ 134746
Value w15639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91829 = c[0]; Value po_91830 = c[1]; Value pc_91831 = c[2]; Value L3_91832 = c[3]; Value cheap_91833 = c[4]; Value own8_91834 = c[5]; 
Value night11_91835 = ({ const Value t224845[] = {get(L3_91832, NM(203), SITE(141796)), Value(0.25), Value(0.7)}; call(G.ease_223, undefined, t224845, uint32_t(3)); });
if (truthy(({ const bool t224846 = less(night11_91835, Value(0.02), 0); t224846 ? Value(t224846) : get(self, NM(3340), SITE(141797)); }))) {
{
if (truthy(({ const Value t224850 = cheap_91833; truthy(t224850) ? t224850 : Value(!truthy(({ Value t224848; t224848 = ({ const Value t224849 = get(self, NM(461), SITE(141798)); if (t224849.none()) goto L224847; lengthOf(t224849, SITE(141799)); }); L224847: t224848; }))); }))) {
return undefined;
}
}
}
Value n3_91836 = Value(array());
double sum5_91837 = 0.0;
Value c2_91838 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_91839 = (num(night11_91835) * (truthy(get(self, NM(3340), SITE(141800))) ? 0.0 : (truthy(own8_91834) ? 0.2 : 0.12)));
if (truthy(({ const Value t224854 = ({ Value t224852; t224852 = ({ const Value t224853 = get(self, NM(461), SITE(141801)); if (t224853.none()) goto L224851; lengthOf(t224853, SITE(141802)); }); L224851: t224852; }); !truthy(t224854) ? t224854 : Value(!truthy(cheap_91833)); }))) {
for (Walk t224855(get(self, NM(461), SITE(141803))); t224855.next();) { Value l_91844 = t224855.now();
{
double d_91845 = ({ double t224858 = ({ Value t224856 = element(l_91844, 0.0); (num(t224856) - num(element(at14_91829, 0.0))); }); Jhypot(t224858, ({ Value t224857 = element(l_91844, 2.0); (num(t224857) - num(element(at14_91829, 2.0))); })); }); double w_91846 = ({ Value t224860 = element(l_91844, 3.0); (num(t224860) * (1.0 - num(({ const Value t224859[] = {Value(d_91845), Value(18.0), Value(52.0)}; call(G.ease_223, undefined, t224859, uint32_t(3)); })))); });
if ((w_91846 > 0.002)) {
(void)({ const Value t224861 = n3_91836; ({ const Value t224862[] = {listed({Value(d_91845), l_91844, Value(w_91846)})}; invoke(t224861, NM(2), SITE(141804), t224862, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224863 = n3_91836; ({ const Value t224864[] = {Value(function(w15640, "", 2, {}, 2))}; invoke(t224863, NM(67), SITE(141805), t224864, uint32_t(1)); }); });
Value next3_91840 = ({ const Value t224868 = ({ Value t224866; t224866 = ({ const Value t224867 = element(n3_91836, 3.0); if (t224867.none()) goto L224865; element(t224867, 0.0); }); L224865: t224866; }); !t224868.none() ? t224868 : Value(99.0); });
(void)({ const double t224869 = Jmin(num(lengthOf(n3_91836, SITE(141806))), 3.0); set(n3_91836, NM(54), Value(t224869), SITE(141807)); t224869; });
for (Walk t224870(n3_91836); t224870.next();) { Value q2_91849 = t224870.now();
{
(void)({ const Value t224871 = q2_91849; const Value t224872 = Value(2.0); const Value t224873 = element(t224871, t224872); const double t224874 = (num(t224873) * (1.0 - num(({ const Value t224875[] = {element(q2_91849, 0.0), Value((0.7 * num(next3_91840))), next3_91840}; call(G.ease_223, undefined, t224875, uint32_t(3)); })))); put(t224871, t224872, Value(t224874)); t224874; });
Value l_91850 = element(q2_91849, 1.0); double e_91851 = ({ double t224878 = (num(element(q2_91849, 2.0)) * 62.0); (t224878 / (({ double t224877 = Jpow(num(element(q2_91849, 0.0)), 2.0); (t224877 + Jpow(({ Value t224876 = element(l_91850, 1.0); (num(t224876) - num(element(at14_91829, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t224879 = e_91851; put(q2_91849, Value(3.0), Value(t224879)); t224879; });
(void)(sum5_91837 = (sum5_91837 + e_91851));
}
}
double k_91841 = (0.72 / (1.0 + (0.9 * sum5_91837)));

if ((sky2_91839 > 0.001)) {
{
double u_91855 = (-num(element(at14_91829, 0.0))); double v_91856 = (-num(element(at14_91829, 2.0))); double r_91857 = ({ const double t224880 = Jhypot(u_91855, v_91856); truthy(t224880) ? t224880 : 1.0; }); Value X_91858 = add(element(at14_91829, 0.0), Value(((u_91855 / r_91857) * 18.0))); Value Y_91859 = add(element(at14_91829, 1.0), Value(30.0)); Value Z6_91860 = add(element(at14_91829, 2.0), Value(((v_91856 / r_91857) * 18.0)));
(void)({ const Value t224881 = po_91830; ({ const Value t224882[] = {listed({X_91858, Y_91859, Z6_91860, Value(((sky2_91839 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t224881, NM(179), SITE(141808), t224882, uint32_t(2)); }); });
(void)f15641(sky2_91839, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_91838);
}
}
(void)({ const Value t224883 = n3_91836; ({ const Value t224884[] = {Value(function(w15642, "", 2, {po_91830, Value(k_91841), c2_91838}, 2))}; invoke(t224883, NM(21), SITE(141809), t224884, uint32_t(1)); }); });
if (truthy(({ const bool t224885 = !truthy(element(po_91830, 3.0)); !t224885 ? Value(t224885) : lengthOf(n3_91836, SITE(141810)); }))) {
(void)({ const double t224886 = 0.0001; put(po_91830, Value(3.0), Value(t224886)); t224886; });
}
double all6_91843 = ({ const double t224887 = (sky2_91839 + (sum5_91837 * k_91841)); truthy(t224887) ? t224887 : 1.0; });
{ double i_91865 = 0.0;
for (; (i_91865 < 3.0); (i_91865 = (i_91865 + 1.0))) {
(void)({ double t224890 = i_91865; ({ const double t224889 = (num(element(c2_91838, i_91865)) / all6_91843); put(pc_91831, Value(t224890), Value(t224889)); t224889; }); });
} }
return undefined;
}
// R2 134836
Value w15645(const Call& c) { (void)c;     Value n3_91896 = c[0]; 
return Value((Jround((num(n3_91896) * 100.0)) / 100.0));
}
// before 135257
Value w15707(const Call& c) { (void)c;     Value D9_92190 = c[0]; Value P14_92191 = c[1]; Value far7_92192 = c[2]; 
if (truthy(far7_92192)) {
return undefined;
}
for (Walk t225666(listed({Value(8.4), Value((-11.4))})); t225666.next();) { Value v_92193 = t225666.now();
{
(void)({ const Value t225667 = P14_92191; ({ const Value t225668[] = {({ const Value t225669 = D9_92190; ({ const Value t225670[] = {listed({listed({Value(58.0), Value((num(v_92193) - 1.0))}), listed({Value(78.0), v_92193})}), Value(false)}; invoke(t225669, NM(221), SITE(142238), t225670, uint32_t(2)); }); }), Value(1.6), TX(1424), Value(0.8)}; invoke(t225667, NM(183), SITE(142239), t225668, uint32_t(4)); }); });
(void)({ const Value t225671 = P14_92191; ({ const Value t225672[] = {({ const Value t225673 = D9_92190; ({ const Value t225674[] = {listed({listed({Value(58.0), Value((num(v_92193) - 1.0))}), listed({Value(78.0), v_92193})}), Value(false)}; invoke(t225673, NM(221), SITE(142240), t225674, uint32_t(2)); }); }), Value(1.0), TX(1423), Value(1.0)}; invoke(t225671, NM(183), SITE(142241), t225672, uint32_t(4)); }); });
}
}
return undefined;
}
// function 135587
Value w15725(const Call& c) { (void)c;   const Value r_92247 = c.fn->held_()[0];  Value q2_92248 = c[0]; Value i_92249 = c[1]; 
return listed({({ Value t226064 = element(r_92247, 0.0); add(t226064, Value((4.0 * std::cos((num(i_92249) * 0.628))))); }), ({ Value t226065 = element(r_92247, 1.0); add(t226065, Value((4.0 * std::sin((num(i_92249) * 0.628))))); })});
}
// lamps 136648
Value w15802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// draw 137060
Value w15843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92709 = c[0]; Value box10_92710 = c[1]; Value q2_92711 = c[2]; 
if (({ Value t228006 = get(self, NM(84), SITE(143720)); !equal(t228006, get(q2_92711, NM(84), SITE(143721))); })) {
{
(void)({ const Value t228007 = get(q2_92711, NM(84), SITE(143722)); set(self, NM(84), t228007, SITE(143723)); t228007; });
(void)({ const Value t228008 = get(self, NM(860), SITE(143724)); ({ const Value t228009[] = {Value(0.0)}; invoke(t228008, NM(161), SITE(143725), t228009, uint32_t(1)); }); });
(void)({ const double t228012 = ({ const double t228011 = ({ const double t228010 = 0.0; set(self, NM(916), Value(t228010), SITE(143726)); t228010; }); set(self, NM(122), Value(t228011), SITE(143727)); t228011; }); set(self, NM(53), Value(t228012), SITE(143728)); t228012; });
}
}
(void)({ const Value t228013 = self; ({ const Value t228014[] = {q2_92711}; invoke(t228013, NM(397), SITE(143729), t228014, uint32_t(1)); }); });
Value D9_92712 = get(self, NM(860), SITE(143730)); Value k_92713 = get(q2_92711, NM(135), SITE(143731)); Value cx_92714 = ({ Value t228016 = get(box10_92710, NM(7), SITE(143732)); add(t228016, ({ const Value t228015 = get(q2_92711, NM(550), SITE(143733)); !t228015.none() ? t228015 : Value((num(get(box10_92710, NM(4), SITE(143734))) / 2.0)); })); }); Value cy_92715 = ({ Value t228017 = get(box10_92710, NM(8), SITE(143735)); add(t228017, get(q2_92711, NM(604), SITE(143736))); }); Value L3_92716 = get(q2_92711, NM(271), SITE(143737)); Value sky2_92717 = ({ const Value t228018[] = {get(L3_92716, NM(274), SITE(143738)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_92716, NM(263), SITE(143739)))))}; call(G.mix12_4179, undefined, t228018, uint32_t(3)); }); Value lamp8_92718 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_92719 = ({ const Value t228019 = sky2_92717; ({ const Value t228020[] = {Value(function(w15844, "", 2, {lamp8_92718, q2_92711}, 2))}; invoke(t228019, NM(16), SITE(143740), t228020, uint32_t(1)); }); }); Value low9_92720 = ({ const Value t228021 = L3_92716; ({ const Value t228022[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t228021, NM(267), SITE(143741), t228022, uint32_t(1)); }); });
(void)({ const Value t228023 = x_92709; invoke(t228023, NM(31), SITE(143742), nullptr, uint32_t(0)); });
(void)({ const Value t228024 = x_92709; invoke(t228024, NM(159), SITE(143743), nullptr, uint32_t(0)); });
(void)({ const Value t228025 = x_92709; ({ const Value t228026[] = {get(box10_92710, NM(7), SITE(143744)), get(box10_92710, NM(8), SITE(143745)), get(box10_92710, NM(4), SITE(143746)), get(box10_92710, NM(182), SITE(143747))}; invoke(t228025, NM(214), SITE(143748), t228026, uint32_t(4)); }); });
(void)({ const Value t228027 = x_92709; invoke(t228027, NM(290), SITE(143749), nullptr, uint32_t(0)); });

(void)f15845(Value(function(w15846, "", 4, {x_92709}, 2)), x_92709, D9_92712, cx_92714, k_92713, cy_92715);
(void)({ const Value t228029 = ({ const Value t228028[] = {low9_92720, Value(0.26)}; call(G.css7_4180, undefined, t228028, uint32_t(2)); }); set(x_92709, NM(25), t228029, SITE(143750)); t228029; });
(void)({ const Value t228030 = x_92709; invoke(t228030, NM(161), SITE(143751), nullptr, uint32_t(0)); });
(void)f15845(Value(function(w15847, "", 4, {x_92709}, 2)), x_92709, D9_92712, cx_92714, k_92713, cy_92715);
(void)({ const Value t228032 = ({ const Value t228031[] = {hi_92719, Value(0.56)}; call(G.css7_4180, undefined, t228031, uint32_t(2)); }); set(x_92709, NM(25), t228032, SITE(143752)); t228032; });
(void)({ const Value t228033 = x_92709; invoke(t228033, NM(161), SITE(143753), nullptr, uint32_t(0)); });
(void)f15845(Value(function(w15848, "", 4, {x_92709}, 2)), x_92709, D9_92712, cx_92714, k_92713, cy_92715);
(void)({ const Value t228037 = ({ const Value t228034[] = {({ const Value t228035 = low9_92720; ({ const Value t228036[] = {Value(function(w15849, "", 1, {}, 2))}; invoke(t228035, NM(16), SITE(143754), t228036, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4180, undefined, t228034, uint32_t(2)); }); set(x_92709, NM(158), t228037, SITE(143755)); t228037; });
(void)({ const double t228038 = 0.7; set(x_92709, NM(162), Value(t228038), SITE(143756)); t228038; });
(void)({ const Value t228039 = x_92709; invoke(t228039, NM(163), SITE(143757), nullptr, uint32_t(0)); });
if (truthy(({ const Value t228040 = get(self, NM(916), SITE(143758)); truthy(t228040) ? t228040 : Value(less(get(self, NM(488), SITE(143759)), Value(0.02), 1)); }))) {
for (Walk t228041(({ const Value t228043 = self; ({ const Value t228044[] = {get(q2_92711, NM(84), SITE(143760))}; invoke(t228043, NM(1103), SITE(143761), t228044, uint32_t(1)); }); })); t228041.next();) { const Value t228042 = listOf(t228041.now()); Value fx2_92740 = element(t228042, 0.0); Value fy2_92741 = element(t228042, 1.0); Value r0_92742 = element(t228042, 2.0); Value r12_92743 = element(t228042, 3.0); Value dir_92744 = element(t228042, 4.0); Value u0_92745 = element(t228042, 5.0); Value u1_92746 = element(t228042, 6.0);
{
double w_92747 = ({ Value t228046 = add(u0_92745, Value(({ double t228045 = (num(u1_92746) - num(u0_92745)); (t228045 * num(get(self, NM(53), SITE(143762)))); }))); (num(t228046) * G.RAD9_4178); });
(void)({ const Value t228047 = TX(82); set(x_92709, NM(157), t228047, SITE(143763)); t228047; });
(void)({ const Value t228048 = TX(13708); set(x_92709, NM(158), t228048, SITE(143764)); t228048; });
(void)({ const double t228049 = Jmax(1.2, (0.95 * num(k_92713))); set(x_92709, NM(162), Value(t228049), SITE(143765)); t228049; });
(void)({ const Value t228050 = x_92709; invoke(t228050, NM(159), SITE(143766), nullptr, uint32_t(0)); });
(void)({ const Value t228051 = x_92709; ({ const Value t228052[] = {f15850(r0_92742, cx_92714, fx2_92740, w_92747, dir_92744, k_92713), Value(f15851(r0_92742, cy_92715, fy2_92741, w_92747, k_92713))}; invoke(t228051, NM(166), SITE(143767), t228052, uint32_t(2)); }); });
(void)({ const Value t228053 = x_92709; ({ const Value t228054[] = {f15850(r12_92743, cx_92714, fx2_92740, w_92747, dir_92744, k_92713), Value(f15851(r12_92743, cy_92715, fy2_92741, w_92747, k_92713))}; invoke(t228053, NM(165), SITE(143768), t228054, uint32_t(2)); }); });
(void)({ const Value t228055 = x_92709; invoke(t228055, NM(163), SITE(143769), nullptr, uint32_t(0)); });
(void)({ const double t228056 = Jmax(1.6, (1.5 * num(k_92713))); set(x_92709, NM(162), Value(t228056), SITE(143770)); t228056; });
(void)({ const Value t228057 = x_92709; invoke(t228057, NM(159), SITE(143771), nullptr, uint32_t(0)); });
(void)({ const Value t228058 = x_92709; ({ const Value t228059[] = {f15850(Value(0.0), cx_92714, fx2_92740, w_92747, dir_92744, k_92713), Value(f15851(Value(0.0), cy_92715, fy2_92741, w_92747, k_92713))}; invoke(t228058, NM(166), SITE(143772), t228059, uint32_t(2)); }); });
(void)({ const Value t228060 = x_92709; ({ const Value t228061[] = {f15850(Value((num(add(r0_92742, r12_92743)) / 2.0)), cx_92714, fx2_92740, w_92747, dir_92744, k_92713), Value(f15851(Value((num(add(r0_92742, r12_92743)) / 2.0)), cy_92715, fy2_92741, w_92747, k_92713))}; invoke(t228060, NM(165), SITE(143773), t228061, uint32_t(2)); }); });
(void)({ const Value t228062 = x_92709; invoke(t228062, NM(163), SITE(143774), nullptr, uint32_t(0)); });
(void)({ const Value t228064 = ({ const Value t228063[] = {hi_92719, Value(0.16)}; call(G.css7_4180, undefined, t228063, uint32_t(2)); }); set(x_92709, NM(158), t228064, SITE(143775)); t228064; });
(void)({ const double t228065 = 0.7; set(x_92709, NM(162), Value(t228065), SITE(143776)); t228065; });
(void)({ const Value t228066 = x_92709; invoke(t228066, NM(159), SITE(143777), nullptr, uint32_t(0)); });
(void)({ const Value t228067 = x_92709; ({ const Value t228068[] = {f15850(Value(2.0), cx_92714, fx2_92740, w_92747, dir_92744, k_92713), Value(({ double t228069 = f15851(Value(2.0), cy_92715, fy2_92741, w_92747, k_92713); (t228069 - (0.45 * num(k_92713))); }))}; invoke(t228067, NM(166), SITE(143778), t228068, uint32_t(2)); }); });
(void)({ const Value t228070 = x_92709; ({ const Value t228071[] = {f15850(Value((num(add(r0_92742, r12_92743)) / 2.0)), cx_92714, fx2_92740, w_92747, dir_92744, k_92713), Value(({ double t228072 = f15851(Value((num(add(r0_92742, r12_92743)) / 2.0)), cy_92715, fy2_92741, w_92747, k_92713); (t228072 - (0.45 * num(k_92713))); }))}; invoke(t228070, NM(165), SITE(143779), t228071, uint32_t(2)); }); });
(void)({ const Value t228073 = x_92709; invoke(t228073, NM(163), SITE(143780), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t228074 = x_92709; invoke(t228074, NM(38), SITE(143781), nullptr, uint32_t(0)); });
return undefined;
}
// sheet 137279
Value w15857(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_6728;
}
// clip 137976
Value w15928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93033 = c[0]; Value u_93034 = c[1]; 
Value K_93035 = get(p_93033, NM(442), SITE(144135)); Value n3_93036 = lengthOf(K_93035, SITE(144136));
double i_93037 = 0.0;
while ((({ double t228744 = i_93037; (t228744 < (num(n3_93036) - 2.0)); }) && less(get(element(K_93035, (i_93037 + 1.0)), NM(122), SITE(144137)), u_93034, 2))) {
(i_93037 = (i_93037 + 1.0));
}
Value a2_93038 = element(K_93035, i_93037); Value b_93039 = element(K_93035, (i_93037 + 1.0)); double h4_93040 = ({ Value t228745 = get(b_93039, NM(122), SITE(144138)); (num(t228745) - num(get(a2_93038, NM(122), SITE(144139)))); }); Value f3_93041 = ({ const Value t228746[] = {Value(((num(u_93034) - num(get(a2_93038, NM(122), SITE(144140)))) / h4_93040))}; call(G.clamp18_4203, undefined, t228746, uint32_t(1)); }); Value z_93042 = element(K_93035, (i_93037 - 1.0)); Value e_93043 = element(K_93035, (i_93037 + 2.0)); double f22_93044 = (num(f3_93041) * num(f3_93041)); double f32_93045 = (f22_93044 * num(f3_93041));
{ double j_93046 = 0.0;
for (; (j_93046 < 15.0); (j_93046 = (j_93046 + 1.0))) {
{
Value v0_93047 = ({ Value t228748 = get(a2_93038, NM(167), SITE(144141)); element(t228748, j_93046); }); Value v1_93048 = ({ Value t228749 = get(b_93039, NM(167), SITE(144142)); element(t228749, j_93046); }); double d_93049 = ((num(v1_93048) - num(v0_93047)) / h4_93040);
double m0_93050 = 0.0; double m1_93051 = 0.0;
if (truthy(z_93042)) {
{
double q2_93053 = ({ double t228752 = (num(v0_93047) - num(({ Value t228750 = get(z_93042, NM(167), SITE(144143)); element(t228750, j_93046); }))); (t228752 / ({ Value t228751 = get(a2_93038, NM(122), SITE(144144)); (num(t228751) - num(get(z_93042, NM(122), SITE(144145)))); })); });
if (((q2_93053 * d_93049) > 0.0)) {
(void)(m0_93050 = (((2.0 * q2_93053) * d_93049) / (q2_93053 + d_93049)));
}
}
}
if (truthy(e_93043)) {
{
double q2_93054 = ({ double t228755 = (num(({ Value t228753 = get(e_93043, NM(167), SITE(144146)); element(t228753, j_93046); })) - num(v1_93048)); (t228755 / ({ Value t228754 = get(e_93043, NM(122), SITE(144147)); (num(t228754) - num(get(b_93039, NM(122), SITE(144148)))); })); });
if (((q2_93054 * d_93049) > 0.0)) {
(void)(m1_93051 = (((2.0 * q2_93054) * d_93049) / (q2_93054 + d_93049)));
}
}
}
double v_93052 = ({ double t228759 = ({ double t228758 = ({ double t228757 = ((((2.0 * f32_93045) - (3.0 * f22_93044)) + 1.0) * num(v0_93047)); (t228757 + ({ double t228756 = (num(add(Value((f32_93045 - (2.0 * f22_93044))), f3_93041)) * h4_93040); (t228756 * m0_93050); })); }); (t228758 + (((3.0 * f22_93044) - (2.0 * f32_93045)) * num(v1_93048))); }); (t228759 + (((f32_93045 - f22_93044) * h4_93040) * m1_93051)); });
if (({ double t228760 = j_93046; (t228760 < G.N7_4238); })) {
(void)({ Value t228762 = get(self, NM(115), SITE(144149)); ({ const double t228761 = v_93052; put(t228762, Value(j_93046), Value(t228761)); t228761; }); });
} else {
if ((j_93046 == 13.0)) {
(void)({ const Value t228763 = add(get(p_93033, NM(7), SITE(144150)), Value(v_93052)); set(self, NM(7), t228763, SITE(144151)); t228763; });
} else {
(void)({ const double t228764 = v_93052; set(self, NM(641), Value(t228764), SITE(144152)); t228764; });
}
}
}
} }
(void)({ Value t228766 = get(self, NM(115), SITE(144153)); ({ const double t228765 = 0.0; put(t228766, Value(G.N7_4238), Value(t228765)); t228765; }); });
if (truthy(get(p_93033, NM(457), SITE(144154)))) {
(void)({ const Value t228767 = get(self, NM(77), SITE(144155)); ({ const Value t228768[] = {get(self, NM(115), SITE(144156))}; invoke(t228767, NM(179), SITE(144157), t228768, uint32_t(1)); }); });
} else {
(void)({ const Value t228769 = self; ({ const Value t228770[] = {Value((num(u_93034) / 0.25))}; invoke(t228769, NM(400), SITE(144158), t228770, uint32_t(1)); }); });
}
(void)({ const Value t228771 = (less(f3_93041, Value(0.5), 0) ? get(a2_93038, NM(2466), SITE(144159)) : get(b_93039, NM(2466), SITE(144160))); set(self, NM(2466), t228771, SITE(144161)); t228771; });
return undefined;
}
// skip 138426
Value w15950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228952 = self; invoke(t228952, NM(3076), SITE(144346), nullptr, uint32_t(0)); });
Value c2_93123 = get(self, NM(1341), SITE(144347));
(void)({ const double t228953 = 1.0; set(c2_93123, NM(1338), Value(t228953), SITE(144348)); t228953; });
(void)({ const double t228954 = 0.36; set(c2_93123, NM(53), Value(t228954), SITE(144349)); t228954; });
(void)({ const double t228955 = 0.0; set(c2_93123, NM(852), Value(t228955), SITE(144350)); t228955; });
(void)({ const Value t228956 = get(self, NM(532), SITE(144351)); set(c2_93123, NM(3409), t228956, SITE(144352)); t228956; });
return undefined;
}
// settles 138565
Value w15961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93183 = c[0]; Value h4_93184 = c[1]; 
return Value((((less(h4_93184, Value(0.35), 1) && (std::sin(((num(kmh_93183) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t229153 = listed({TX(1226), TX(3881), TX(8788)}); ({ const Value t229154[] = {get(self, NM(56), SITE(144558))}; invoke(t229153, NM(277), SITE(144559), t229154, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_93183) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_93184)))) : (-1.0)));
}
// function 138716
Value w15976(const Call& c) { (void)c;     Value s2_93291 = c[0]; 
(void)({ const bool t229632 = false; set(s2_93291, NM(1044), Value(t229632), SITE(144812)); t229632; });
(void)({ const Value t229633 = TX(2613); set(s2_93291, NM(57), t229633, SITE(144813)); t229633; });
return undefined;
}
// base8 141834
Value w16193(const Call& c) { Globals& G = *now_; (void)c;     Value i_94855 = c[0]; 
return Value(({ const double t234272 = (num(({ Value t234270; t234270 = ({ const Value t234271 = element(G.BOOK_4309, i_94855); if (t234271.none()) goto L234269; get(t234271, NM(88), SITE(149184)); }); L234269: t234270; })) / 1000.0); truthy(t234272) ? t234272 : 0.0; }));
}
// read4 141870
Value w16209(const Call& c) { (void)c;     Value k_94872 = c[0]; Value d_94873 = c[1]; 
{ try {
return ({ const Value t234299 = ({ const Value t234295 = global(NM(2594), SITE(149209)); ({ const Value t234296[] = {({ const Value t234297 = global(NM(3532), SITE(149210)); ({ const Value t234298[] = {k_94872}; invoke(t234297, NM(3533), SITE(149211), t234298, uint32_t(1)); }); })}; invoke(t234295, NM(3534), SITE(149212), t234296, uint32_t(1)); }); }); !t234299.none() ? t234299 : d_94873; });
}
 catch (Thrown& t234294) { (void)t234294; 
return d_94873;
} }
}
// function 142241
Value w16273(const Call& c) { (void)c;   const Value u_95007 = c.fn->held_()[0];  Value b2_95011 = c[0]; 
bool on13_95012 = equal(b2_95011, u_95007);
(void)({ const Value t234811 = get(b2_95011, NM(18), SITE(149716)); ({ const Value t234812[] = {TX(2415), Value(on13_95012)}; invoke(t234811, NM(19), SITE(149717), t234812, uint32_t(2)); }); });
(void)({ const Value t234813 = b2_95011; ({ const Value t234814[] = {TX(4847), Value(on13_95012)}; invoke(t234813, NM(2353), SITE(149718), t234814, uint32_t(2)); }); });
return undefined;
}
// m3 142471
double f16298(double p_95088, double q2_95089) { 
return (((p_95088 > 0.0) && (q2_95089 > 0.0)) ? Jmin(Jmin(((p_95088 + q2_95089) / 2.0), (3.0 * p_95088)), (3.0 * q2_95089)) : 0.0);
}
// function 143671
Value w16428(const Call& c) { Globals& G = *now_; (void)c;     Value e_95456 = c[0]; 
return Value((({ Value t236661 = ({ const double t236658 = ({ Value t236656 = get(e_95456, NM(1617), SITE(151464)); (num(t236656) * double(less(get(e_95456, NM(182), SITE(151465)), Value(1000.0), 0))); }); truthy(t236658) ? Value(t236658) : ({ const Value t236657[] = {e_95456, TX(2022), TX(1875), TX(13995)}; call(G.at12_4388, undefined, t236657, uint32_t(4)); }); }); (num(t236661) * num(({ Value t236660 = ({ Value t236659 = get(e_95456, NM(263), SITE(151466)); add(t236659, get(e_95456, NM(3658), SITE(151467))); }); add(t236660, Value((0.3 * num(get(e_95456, NM(326), SITE(151468)))))); }))); }) * 0.7));
}
// function 143673
Value w16430(const Call& c) { (void)c;     Value e_95458 = c[0]; 
return Value((({ Value t236677 = ({ const Value t236673 = get(e_95458, NM(1617), SITE(151473)); truthy(t236673) ? t236673 : ({ const Value t236671 = e_95458; ({ const Value t236672[] = {TX(57)}; invoke(t236671, NM(53), SITE(151474), t236672, uint32_t(1)); }); }); }); (num(t236677) * num(({ Value t236676 = ({ Value t236675 = ({ Value t236674 = get(e_95458, NM(3658), SITE(151475)); add(t236674, get(e_95458, NM(3657), SITE(151476))); }); add(t236675, Value((0.3 * num(get(e_95458, NM(263), SITE(151477)))))); }); add(t236676, Value((0.3 * num(get(e_95458, NM(326), SITE(151478)))))); }))); }) * 0.35));
}
// function 143706
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value e_95490 = c[0]; 
return Value((({ Value t236943 = ({ const Value t236941[] = {e_95490, TX(38), TX(1906), TX(1922), TX(14006), TX(52), TX(1909)}; call(G.at12_4388, undefined, t236941, uint32_t(7)); }); (num(t236943) * num(({ Value t236942 = get(e_95490, NM(263), SITE(151607)); add(t236942, get(e_95490, NM(3658), SITE(151608))); }))); }) * 0.8));
}
// function 143714
Value w16468(const Call& c) { Globals& G = *now_; (void)c;     Value e_95496 = c[0]; 
return Value(({ double t236991 = ({ double t236990 = ({ double t236987 = ({ Value t236985 = ({ const Value t236982 = e_95496; ({ const Value t236983[] = {TX(52), TX(2047)}; invoke(t236982, NM(53), SITE(151631), t236983, uint32_t(2)); }); }); (num(t236985) * (truthy(({ const Value t236984[] = {e_95496, TX(2055), TX(54), TX(14012)}; call(G.at12_4388, undefined, t236984, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t236987 * num(({ Value t236986 = get(e_95496, NM(326), SITE(151632)); add(t236986, Value((0.5 * num(get(e_95496, NM(3658), SITE(151633)))))); }))); }); (t236990 * num(({ const Value t236988 = e_95496; ({ const Value t236989[] = {Value(60.0), Value(270.0)}; invoke(t236988, NM(395), SITE(151634), t236989, uint32_t(2)); }); }))); }); (t236991 * (truthy(get(e_95496, NM(1326), SITE(151635))) ? 1.5 : 0.5)); }));
}
// function 143823
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value e_95598 = c[0]; 
return Value((({ double t237736 = ({ Value t237733 = (equal(get(e_95598, NM(78), SITE(151961)), TX(53)) ? ({ const Value t237729[] = {e_95598, TX(2038), TX(7981), TX(14016), TX(14049), TX(14017), TX(14050)}; call(G.at12_4388, undefined, t237729, uint32_t(7)); }) : Value((0.5 * num(({ const Value t237730[] = {e_95598, TX(14024), TX(14026), TX(1903)}; call(G.at12_4388, undefined, t237730, uint32_t(4)); }))))); (num(t237733) * num(add(({ const Value t237731 = e_95598; ({ const Value t237732[] = {Value(1300.0)}; invoke(t237731, NM(197), SITE(151962), t237732, uint32_t(1)); }); }), Value(0.3)))); }); (t237736 * num(({ Value t237735 = ({ Value t237734 = get(e_95598, NM(3657), SITE(151963)); add(t237734, get(e_95598, NM(3658), SITE(151964))); }); add(t237735, Value((0.3 * num(get(e_95598, NM(263), SITE(151965)))))); }))); }) * 0.7));
}
// function 143960
Value w16647(const Call& c) { (void)c;     Value e_95683 = c[0]; 
return Value(({ double t238088 = ({ Value t238085 = ({ const Value t238082 = e_95683; ({ const Value t238083[] = {TX(13993), TX(13997)}; invoke(t238082, NM(53), SITE(152134), t238083, uint32_t(2)); }); }); (num(t238085) * num(({ double t238084 = (num(get(e_95683, NM(326), SITE(152135))) * 1.6); add(Value(t238084), get(e_95683, NM(3658), SITE(152136))); }))); }); (t238088 * num(({ const Value t238086 = e_95683; ({ const Value t238087[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t238086, NM(395), SITE(152137), t238087, uint32_t(3)); }); }))); }));
}
// function 144008
Value w16692(const Call& c) { (void)c;     Value e_95728 = c[0]; 
return Value(({ double t238421 = ({ Value t238418 = ({ const Value t238414 = e_95728; ({ const Value t238415[] = {TX(88), TX(7985), TX(1799)}; invoke(t238414, NM(53), SITE(152313), t238415, uint32_t(3)); }); }); (num(t238418) * (truthy(({ const Value t238416 = e_95728; ({ const Value t238417[] = {TX(1743)}; invoke(t238416, NM(53), SITE(152314), t238417, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238421 * num(({ Value t238420 = ({ Value t238419 = get(e_95728, NM(3657), SITE(152315)); add(t238419, Value((num(get(e_95728, NM(3658), SITE(152316))) * 1.4))); }); add(t238420, Value((0.3 * num(get(e_95728, NM(263), SITE(152317)))))); }))); }));
}
// function 144084
Value w16780(const Call& c) { (void)c;     Value e_95816 = c[0]; 
return Value((equal(get(e_95816, NM(419), SITE(152654)), TX(181)) ? 1.0 : (equal(get(e_95816, NM(419), SITE(152653)), TX(156)) ? 0.5 : 0.0)));
}
// function 144389
Value w16822(const Call& c) { (void)c;     Value p_95956 = c[0]; Value q2_95957 = c[1]; 
return Value(({ Value t239659 = element(q2_95957, 0.0); (num(t239659) - num(element(p_95956, 0.0))); }));
}
// vacuum 144594
Value w16848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96072 = c[0]; 
Value t_96073 = get(self, NM(122), SITE(153527));
if (truthy(({ const Value t239969 = ({ const bool t239968 = less(get(self, NM(523), SITE(153528)), Value(40.0), 0); t239968 ? Value(t239968) : get(o_96072, NM(2317), SITE(153529)); }); truthy(t239969) ? t239969 : Value(less(get(o_96072, NM(197), SITE(153530)), Value(0.0), 1)); }))) {
{
(void)({ const double t239971 = ({ Value t239970 = get(self, NM(388), SITE(153531)); Jmax(num(t239970), num(add(t_96073, Value(30.0)))); }); set(self, NM(388), Value(t239971), SITE(153532)); t239971; });
return undefined;
}
}
if (less(t_96073, get(self, NM(388), SITE(153533)), 0)) {
return undefined;
}
Value k_96074 = (less(({ const Value t239973 = self; invoke(t239973, NM(1267), SITE(153535), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14067) : (less(({ const Value t239972 = self; invoke(t239972, NM(1267), SITE(153534), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14068) : TX(14069))); Value L3_96075 = ({ const Value t239974 = self; ({ const Value t239975[] = {k_96074}; invoke(t239974, NM(3686), SITE(153536), t239975, uint32_t(1)); }); });
(void)({ const Value t239978 = ({ Value t239977 = add(t_96073, Value(75.0)); add(t239977, Value((150.0 * num(({ const Value t239976 = self; invoke(t239976, NM(1267), SITE(153537), nullptr, uint32_t(0)); }))))); }); set(self, NM(388), t239978, SITE(153538)); t239978; });
if (!truthy(lengthOf(L3_96075, SITE(153539)))) {
return undefined;
}
Value c2_96076 = element(L3_96075, double(i32(({ Value t239980 = ({ const Value t239979 = self; invoke(t239979, NM(1267), SITE(153540), nullptr, uint32_t(0)); }); (num(t239980) * num(lengthOf(L3_96075, SITE(153541)))); })) | i32(0.0)));
(void)({ Value t239982; t239982 = ({ const Value t239983 = get(self, NM(112), SITE(153542)); const Value t239984 = get(t239983, NM(3616), SITE(153543)); if (t239984.none()) goto L239981; ({ const Value t239985[] = {c2_96076, element(made(SHAPE(2299), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_96074), Value(!equal(k_96074, TX(14067)))}; call(t239984, t239983, t239985, uint32_t(3)); }); }); L239981: t239982; });
(void)({ Value t239987; t239987 = ({ const Value t239988 = self; const Value t239989 = get(t239988, NM(1907), SITE(153544)); if (t239989.none()) goto L239986; ({ const Value t239990[] = {made(SHAPE(2300), {t_96073, c2_96076})}; call(t239989, t239988, t239990, uint32_t(1)); }); }); L239986: t239987; });
return undefined;
}
// function 144845
Value w16876(const Call& c) { (void)c;     Value r_96169 = c[0]; 
return ({ const Value t240345 = r_96169; invoke(t240345, NM(1214), SITE(153907), nullptr, uint32_t(0)); });
}
// call 144918
Value w16884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96211 = c[0]; 
if ((less(get(self, NM(119), SITE(154055)), Value(0.004), 0) || !truthy(({ Value t240522 = get(self, NM(3571), SITE(154056)); element(t240522, get(q2_96211, NM(135), SITE(154057))); })))) {
return null;
}
double from3_96212 = ({ double t240525 = ({ Value t240523 = get(q2_96211, NM(7), SITE(154058)); (num(t240523) - num(get(get(self, NM(3705), SITE(154059)), NM(1752), SITE(154060)))); }); Value t240526 = get(q2_96211, NM(108), SITE(154061)); Jhypot({t240525, num(t240526), num(({ const Value t240524 = get(q2_96211, NM(182), SITE(154062)); truthy(t240524) ? t240524 : Value(0.0); }))}); });
return ({ const Value t240527 = self; ({ const Value t240528[] = {made(SHAPE(2319), {get(q2_96211, NM(135), SITE(154063)), get(q2_96211, NM(167), SITE(154064)), made(SHAPE(578), {get(q2_96211, NM(7), SITE(154065)), get(q2_96211, NM(108), SITE(154066)), ({ const Value t240529 = get(q2_96211, NM(182), SITE(154067)); truthy(t240529) ? t240529 : Value(0.0); })}), ({ const Value t240530 = get(q2_96211, NM(2644), SITE(154068)); truthy(t240530) ? t240530 : Value(0.0); }), get(q2_96211, NM(3685), SITE(154069)), Value(Jmax(5.0, from3_96212)), Value(((-18.0) + (0.7 * (({ Value t240531 = get(q2_96211, NM(3685), SITE(154070)); Jmin(num(t240531), (46.0 + (0.5 * (num(get(q2_96211, NM(3685), SITE(154071))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t240532 = get(q2_96211, NM(1587), SITE(154072)); truthy(t240532) ? t240532 : Value(1.0); }), TX(1763), ({ const Value t240533 = get(q2_96211, NM(3603), SITE(154073)); truthy(t240533) ? t240533 : Value(1.0); }), ({ const Value t240534 = get(q2_96211, NM(467), SITE(154074)); truthy(t240534) ? t240534 : Value(0.0); }), Value((num(({ const Value t240535 = self; invoke(t240535, NM(1267), SITE(154075), nullptr, uint32_t(0)); })) * 99.0)), get(q2_96211, NM(100), SITE(154076))})}; invoke(t240527, NM(930), SITE(154077), t240528, uint32_t(1)); }); });
}
// function 145286
Value w16924(const Call& c) { (void)c;   const Value p_96357 = c.fn->held_()[0];  Value v2_96362 = c[0]; 
return ({ const bool t241086 = !equal(get(get(v2_96362, NM(221), SITE(154599)), NM(2088), SITE(154600)), TX(204)); !t241086 ? Value(t241086) : ({ const Value t241085 = f16923(p_96357); truthy(t241085) ? t241085 : Value(!truthy(f16923(get(v2_96362, NM(221), SITE(154601))))); }); });
}
// function 145949
Value w16987(const Call& c) { (void)c;   const Value style_96649 = c.fn->held_()[0]; const Value m3_96645 = c.fn->held_()[1];  Value k_96652 = c[0]; 
return made(SHAPE(2343), {k_96652, style_96649, get(element(m3_96645, k_96652), NM(1503), SITE(155548))});
}
// keep 146122
Value w17003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_96717 = Value(object()); Value h4_96718 = Value(object()); Value now4_96719 = ({ const Value t242238 = global(NM(511), SITE(155725)); invoke(t242238, NM(937), SITE(155726), nullptr, uint32_t(0)); });
for (Walk t242239(({ const Value t242241 = global(NM(50), SITE(155727)); ({ const Value t242242[] = {get(self, NM(2753), SITE(155728))}; invoke(t242241, NM(51), SITE(155729), t242242, uint32_t(1)); }); })); t242239.next();) { const Value t242240 = listOf(t242239.now()); Value k_96720 = element(t242240, 0.0); Value l_96721 = element(t242240, 1.0);
if (truthy(({ const bool t242245 = !truthy(({ const Value t242243 = regex(TX(14116), ""); ({ const Value t242244[] = {k_96720}; invoke(t242243, NM(210), SITE(155730), t242244, uint32_t(1)); }); })); !t242245 ? Value(t242245) : lengthOf(l_96721, SITE(155731)); }))) {
(void)({ const Value t242250 = ({ const Value t242248 = ({ const Value t242246 = l_96721; ({ const Value t242247[] = {Value(function(w17004, "", 1, {}, 2))}; invoke(t242246, NM(16), SITE(155732), t242247, uint32_t(1)); }); }); ({ const Value t242249[] = {TX(197)}; invoke(t242248, NM(17), SITE(155733), t242249, uint32_t(1)); }); }); put(p_96717, k_96720, t242250); t242250; });
}
}
for (Walk t242251(({ const Value t242253 = global(NM(50), SITE(155734)); ({ const Value t242254[] = {get(self, NM(1890), SITE(155735))}; invoke(t242253, NM(51), SITE(155736), t242254, uint32_t(1)); }); })); t242251.next();) { const Value t242252 = listOf(t242251.now()); Value id_96723 = element(t242252, 0.0); Value t_96724 = element(t242252, 1.0);
if (({ double t242255 = (num(now4_96719) - num(t_96724)); (t242255 < G.AGAIN2_4459); })) {
(void)({ const Value t242256 = t_96724; put(h4_96718, id_96723, t242256); t242256; });
}
}
(void)({ const Value t242257 = G.store4_4336; ({ const Value t242258[] = {TX(14114), made(SHAPE(1467), {p_96717, h4_96718})}; invoke(t242257, NM(179), SITE(155737), t242258, uint32_t(2)); }); });
return undefined;
}
// function 146416
Value w17087(const Call& c) { (void)c;     Value c2_96937 = c[0]; 
return (equal(Value(kindOf(c2_96937)), TX(1754)) ? c2_96937 : get(c2_96937, NM(49), SITE(156215)));
}
// function 147930
Value w17223(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_97571 = c[0]; 
return ({ const Value t244937 = self; ({ const Value t244938[] = {v_97571}; invoke(t244937, NM(60), SITE(157946), t244938, uint32_t(1)); }); });
}
// stop2 149076
Value w17343(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again3_98339 = c.fn->held_()[0]; const Value foot8_98334 = c.fn->held_()[1];   
(void)({ const Value t246789 = self; invoke(t246789, NM(178), SITE(159625), nullptr, uint32_t(0)); });
return ((less(again3_98339, Value(0.0), 1) && less(foot8_98334, Value(0.05), 0)) ? made(SHAPE(2396), {Value(0.0), Value(0.0), Value(false), listed({TX(4730)}), again3_98339}) : null);
}
// way 149734
Value w17405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98532 = c[0]; Value v_98533 = c[1]; Value was_98534 = c[2]; 
Value D9_98535 = get(self, NM(881), SITE(160639)); Value f3_98536 = get(self, NM(441), SITE(160640)); Value note2_98537 = Value(function(w17406, "note2", 2, {self}, 2));
if (truthy(({ const Value t247603 = get(D9_98535, NM(494), SITE(160641)); !truthy(t247603) ? t247603 : Value(!truthy(get(was_98534, NM(494), SITE(160642)))); }))) {
{
(void)({ const Value t247604[] = {TX(14221), Value(4.5)}; call(note2_98537, undefined, t247604, uint32_t(2)); });
(void)({ Value t247606 = get(self, NM(79), SITE(160644)); ({ const Value t247605 = get(D9_98535, NM(494), SITE(160643)); set(t247606, NM(56), t247605, SITE(160645)); t247605; }); });
(void)({ Value t247608 = get(self, NM(79), SITE(160648)); ({ const Value t247607 = get(get(f3_98536, NM(522), SITE(160646)), NM(77), SITE(160647)); set(t247608, NM(100), t247607, SITE(160649)); t247607; }); });
}
} else {
if (truthy(({ const Value t247610 = ({ const Value t247609 = get(was_98534, NM(3811), SITE(160650)); !truthy(t247609) ? t247609 : Value(!truthy(get(was_98534, NM(979), SITE(160651)))); }); !truthy(t247610) ? t247610 : Value(!truthy(get(self, NM(922), SITE(160652)))); }))) {
{
if (truthy(({ const Value t247612 = ({ const Value t247611 = get(was_98534, NM(494), SITE(160653)); !truthy(t247611) ? t247611 : Value(!truthy(get(D9_98535, NM(494), SITE(160654)))); }); !truthy(t247612) ? t247612 : Value(!truthy(get(D9_98535, NM(363), SITE(160655)))); }))) {
(void)({ const Value t247613[] = {TX(3228), Value(2.0)}; call(note2_98537, undefined, t247613, uint32_t(2)); });
} else {
if (!truthy(get(f3_98536, NM(522), SITE(160656)))) {
(void)({ const Value t247614[] = {TX(203), Value(3.5)}; call(note2_98537, undefined, t247614, uint32_t(2)); });
} else {
if (({ Value t247615 = get(D9_98535, NM(363), SITE(160657)); !equal(t247615, get(was_98534, NM(3810), SITE(160658))); })) {
(void)({ const Value t247616[] = {(truthy(get(D9_98535, NM(363), SITE(160659))) ? TX(2415) : TX(3228)), Value((truthy(get(D9_98535, NM(363), SITE(160660))) ? 2.3 : 2.0))}; call(note2_98537, undefined, t247616, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t247618 = ({ const Value t247617 = get(was_98534, NM(494), SITE(160661)); !truthy(t247617) ? t247617 : Value(!truthy(get(D9_98535, NM(494), SITE(160662)))); }); !truthy(t247618) ? t247618 : get(D9_98535, NM(363), SITE(160663)); }))) {
(void)({ const Value t247619[] = {TX(2415), Value(2.3)}; call(note2_98537, undefined, t247619, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t247621 = ({ const Value t247620 = get(D9_98535, NM(431), SITE(160664)); !truthy(t247620) ? t247620 : Value(!truthy(get(was_98534, NM(979), SITE(160665)))); }); !truthy(t247621) ? t247621 : Value(less(v_98533, Value(0.0), 1)); }))) {
(void)({ const Value t247622[] = {TX(1422), Value(3.0)}; call(note2_98537, undefined, t247622, uint32_t(2)); });
}
return undefined;
}
// wide_ 150073
Value f17446(Value q3_98765, Value x_98628) { 
return ({ double t248365 = (truthy(element(q3_98765, 4.0)) ? 15.0 : 0.0); add(Value(t248365), get(({ const Value t248363 = x_98628; ({ const Value t248364[] = {element(q3_98765, 1.0)}; invoke(t248363, NM(26), SITE(161619), t248364, uint32_t(1)); }); }), NM(27), SITE(161620))); });
}
// function 150128
Value w17457(const Call& c) { (void)c;   const double air_98796 = num(c.fn->held_()[0]); const Value x_98628 = c.fn->held_()[1];  Value s2_98802 = c[0]; Value q2_98803 = c[1]; 
return add(add(s2_98802, f17455(q2_98803, x_98628)), Value(air_98796));
}
// lines 151746
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value x_99120 = c[0]; 
return ({ Arr* t249202 = array(13); t249202->push(listed({TX(2), TX(14720)})); t249202->push(listed({TX(14352), TX(14721), TX(13729)})); t249202->push(listed({TX(1392), TX(14722)})); t249202->push(listed({TX(2452), TX(14723), TX(14724)})); spread(t249202, (truthy(({ const Value t249203[] = {x_99120}; call(G.told2_4574, undefined, t249203, uint32_t(1)); })) ? listed({listed({TX(2452), TX(14725), TX(180)})}) : (equal(get(get(x_99120, NM(181), SITE(162344)), NM(1976), SITE(162345)), TX(2951)) ? listed({listed({TX(2452), TX(14726), TX(180)})}) : (truthy(get(get(x_99120, NM(181), SITE(162342)), NM(1976), SITE(162343))) ? listed({listed({TX(2452), TX(14727), TX(180)})}) : Value(array()))))); t249202->push(listed({TX(14352), TX(14728), TX(4525)})); spread(t249202, (truthy(get(get(x_99120, NM(181), SITE(162346)), NM(3858), SITE(162347))) ? listed({listed({TX(2), TX(14729)}), listed({TX(2452), TX(14730), TX(14731)}), listed({TX(2), TX(14732)}), listed({TX(2452), TX(14733), TX(14734)})}) : listed({listed({TX(1392), TX(14735)}), listed({TX(2), TX(14736)}), listed({TX(2452), TX(14737), TX(14734)}), listed({TX(2452), TX(14738), TX(14734)}), listed({TX(2452), TX(14739), TX(6400)}), listed({TX(2452), TX(14740), TX(6400)})}))); t249202->push(listed({TX(1392), TX(14741)})); t249202->push(listed({TX(2452), TX(14742), TX(180)})); t249202->push(listed({TX(2452), TX(14743), TX(180)})); t249202->push(listed({TX(1392), TX(14744)})); t249202->push(listed({TX(2), TX(14745)})); t249202->push(listed({TX(2452), TX(14746), TX(180)})); Value{t249202}; });
}
// movesText 152829
Value w17876(const Call& c) { Globals& G = *now_; (void)c;     Value l_99403 = c[0]; 
return ({ const Value t249504 = ({ const Value t249502 = ({ const Value t249501[] = {l_99403}; call(G.added_4677, undefined, t249501, uint32_t(1)); }); ({ const Value t249503[] = {Value(function(w17877, "", 1, {}, 2))}; invoke(t249502, NM(16), SITE(162707), t249503, uint32_t(1)); }); }); ({ const Value t249505[] = {TX(2673)}; invoke(t249504, NM(17), SITE(162708), t249505, uint32_t(1)); }); });
}
// landOf3 153105
Value w17958(const Call& c) { Globals& G = *now_; (void)c;     Value id_99564 = c[0]; 
Value t_99565 = ({ const Value t249792 = Value(toStr(({ const Value t249791 = id_99564; !t249791.none() ? t249791 : TX(2); }))); invoke(t249792, NM(1974), SITE(162917), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4744, t_99565)) ? t_99565 : (truthy(({ const Value t249803 = regex(TX(15358), ""); ({ const Value t249804[] = {t_99565}; invoke(t249803, NM(210), SITE(162923), t249804, uint32_t(1)); }); })) ? TX(42) : (truthy(({ const Value t249801 = regex(TX(15357), ""); ({ const Value t249802[] = {t_99565}; invoke(t249801, NM(210), SITE(162922), t249802, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t249799 = regex(TX(15356), ""); ({ const Value t249800[] = {t_99565}; invoke(t249799, NM(210), SITE(162921), t249800, uint32_t(1)); }); })) ? TX(70) : (truthy(({ const Value t249797 = regex(TX(15355), ""); ({ const Value t249798[] = {t_99565}; invoke(t249797, NM(210), SITE(162920), t249798, uint32_t(1)); }); })) ? TX(33) : (truthy(({ const Value t249795 = regex(TX(15354), ""); ({ const Value t249796[] = {t_99565}; invoke(t249795, NM(210), SITE(162919), t249796, uint32_t(1)); }); })) ? TX(653) : (truthy(({ const Value t249793 = regex(TX(15353), ""); ({ const Value t249794[] = {t_99565}; invoke(t249793, NM(210), SITE(162918), t249794, uint32_t(1)); }); })) ? TX(55) : TX(35))))))));
}
// function 153327
Value w17971(const Call& c) { (void)c;     Value q2_99584 = c[0]; 
return Value(equal(get(q2_99584, NM(135), SITE(162952)), TX(1226)));
}
// tier 153342
Value w17986(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99602 = c[0]; 
return Value((truthy(({ const Value t249891 = ({ const Value t249890 = ({ const Value t249889 = get(get(s2_99602, NM(2033), SITE(162988)), NM(2100), SITE(162989)); truthy(t249889) ? t249889 : get(get(s2_99602, NM(2033), SITE(162990)), NM(2708), SITE(162991)); }); truthy(t249890) ? t249890 : get(get(s2_99602, NM(2033), SITE(162992)), NM(371), SITE(162993)); }); truthy(t249891) ? t249891 : Value(less(get(s2_99602, NM(64), SITE(162994)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t249888 = ({ const Value t249887 = ({ const Value t249886 = ({ const Value t249885 = get(get(s2_99602, NM(2033), SITE(162979)), NM(1735), SITE(162980)); truthy(t249885) ? t249885 : get(get(s2_99602, NM(2033), SITE(162981)), NM(3138), SITE(162982)); }); truthy(t249886) ? t249886 : get(get(s2_99602, NM(2033), SITE(162983)), NM(1613), SITE(162984)); }); truthy(t249887) ? t249887 : get(get(s2_99602, NM(2033), SITE(162985)), NM(30), SITE(162986)); }); truthy(t249888) ? t249888 : Value(less(get(s2_99602, NM(64), SITE(162987)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t249884 = ({ const Value t249881[] = {({ const Value t249882 = global(NM(50), SITE(162975)); ({ const Value t249883[] = {get(s2_99602, NM(2033), SITE(162976))}; invoke(t249882, NM(1294), SITE(162977), t249883, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t249881, uint32_t(1)); }); truthy(t249884) ? t249884 : Value(less(get(s2_99602, NM(64), SITE(162978)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// between 154372
Value w18174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99957 = c[0]; Value k_99958 = c[1]; 
Value e_99959 = get(s2_99957, NM(2030), SITE(163954));
Value c2_99960 = ({ const Value t251168[] = {s2_99957}; call(G.carOf_4810, undefined, t251168, uint32_t(1)); }); Value p_99961 = ({ const Value t251169[] = {s2_99957, get(e_99959, NM(2095), SITE(163955))}; call(G.person5_4718, undefined, t251169, uint32_t(2)); }); bool ear_99962 = (equal(k_99958, TX(2385)) && less(({ const Value t251170 = get(c2_99960, NM(1967), SITE(163956)); truthy(t251170) ? t251170 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t251171[] = {({ const Value t251174 = ({ const Value t251173 = ({ const Value t251172 = e_99959; !truthy(t251172) ? t251172 : Value(equal(get(e_99959, NM(1753), SITE(163957)), TX(3309))); }); !truthy(t251173) ? t251173 : get(e_99959, NM(1322), SITE(163958)); }); !truthy(t251174) ? t251174 : Value(!truthy((ear_99962 ? get(e_99959, NM(2043), SITE(163959)) : get(e_99959, NM(1897), SITE(163960))))); }), TX(15619)}; call(G.need2_4786, undefined, t251171, uint32_t(2)); });
if (!ear_99962) {
(void)({ const Value t251175 = k_99958; set(e_99959, NM(1897), t251175, SITE(163961)); t251175; });
}
if (equal(k_99958, TX(15620))) {
(void)({ const bool t251176 = true; set(e_99959, NM(2106), Value(t251176), SITE(163962)); t251176; });
}
if (equal(k_99958, TX(2385))) {
{
for (Walk t251177(get(c2_99960, NM(1906), SITE(163963))); t251177.next();) { Value x_99963 = t251177.now();
{
(void)({ const bool t251178 = true; set(x_99963, NM(1890), Value(t251178), SITE(163964)); t251178; });
if (less(({ const Value t251179 = get(c2_99960, NM(1967), SITE(163965)); truthy(t251179) ? t251179 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t251180 = true; set(x_99963, NM(1871), Value(t251180), SITE(163966)); t251180; });
}
}
}
(void)({ const bool t251181 = true; set(e_99959, NM(2043), Value(t251181), SITE(163967)); t251181; });
}
}
if (equal(k_99958, TX(5038))) {
(void)({ const bool t251182 = true; set(e_99959, NM(2105), Value(t251182), SITE(163968)); t251182; });
}
if (equal(k_99958, TX(13723))) {
(void)({ const Value t251188 = glue({({ const Value t251183[] = {s2_99957, get(e_99959, NM(2095), SITE(163969))}; call(G.nameOf_4719, undefined, t251183, uint32_t(2)); }), TX(15621), ({ const Value t251184[] = {Value(({ Value t251187 = ({ Value t251186 = get(({ Value t251185 = G.T3_4615; element(t251185, get(p_99961, NM(110), SITE(163970))); }), NM(1855), SITE(163971)); element(t251186, get(e_99959, NM(1335), SITE(163972))); }); (num(t251187) * num(get(p_99961, NM(852), SITE(163973)))); }))}; call(G.sec5_4601, undefined, t251184, uint32_t(1)); }), TX(15622), (less(get(p_99961, NM(1468), SITE(163975)), Value(0.06), 0) ? TX(4792) : (less(get(p_99961, NM(1468), SITE(163974)), Value(0.1), 0) ? TX(15623) : TX(3224))), TX(2794)}); set(e_99959, NM(2107), t251188, SITE(163976)); t251188; });
}
return undefined;
}
// landSeed 154487
Value w18202(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100008 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t251277[] = {({ const Value t251278 = get(s2_100008, NM(106), SITE(164064)); truthy(t251278) ? t251278 : Value(1.0); }), Value(881.0)}; call(G.hash_224, undefined, t251277, uint32_t(2)); })) * 999999.0))));
}
// fieldOf 154734
Value w18224(const Call& c) { (void)c;     Value e_100057 = c[0]; Value id_100058 = c[1]; 
return ({ Value t251377; t251377 = ({ const Value t251378 = get(e_100057, NM(2102), SITE(164138)); if (t251378.none()) goto L251376; element(t251378, id_100058); }); L251376: t251377; });
}
// summary 155494
Value w18243(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100101 = c[0]; 
return (truthy(s2_100101) ? made(SHAPE(2481), {get(s2_100101, NM(907), SITE(164206)), get(s2_100101, NM(395), SITE(164207)), get(s2_100101, NM(1895), SITE(164208)), get(s2_100101, NM(883), SITE(164209)), ({ const Value t251460 = get(s2_100101, NM(1389), SITE(164210)); ({ const Value t251461[] = {Value(function(w18244, "", 1, {}, 2))}; invoke(t251460, NM(16), SITE(164211), t251461, uint32_t(1)); }); }), glue({TX(3592), get(s2_100101, NM(395), SITE(164212)), TX(15674), get(s2_100101, NM(1895), SITE(164213)), TX(2755), ({ const Value t251462[] = {get(s2_100101, NM(883), SITE(164214))}; call(G.money_4599, undefined, t251462, uint32_t(1)); }), (truthy(lengthOf(get(s2_100101, NM(1389), SITE(164217)), SITE(164218))) ? glue({TX(2673), ({ const Value t251463[] = {get(element(get(s2_100101, NM(1389), SITE(164215)), 0.0), NM(110), SITE(164216))}; call(G.ours2_4619, undefined, t251463, uint32_t(1)); })}) : TX(15675)), (truthy(({ const Value t251466[] = {s2_100101}; call(G.place6_4842, undefined, t251466, uint32_t(1)); })) ? glue({TX(2755), ({ const Value t251464[] = {({ const Value t251465[] = {s2_100101}; call(G.place6_4842, undefined, t251465, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251464, uint32_t(1)); })}) : TX(2)), TX(2794)})}) : null);
}
// function 155692
Value w18336(const Call& c) { (void)c;   const Value c2_100279 = c.fn->held_()[0]; const Value k_100280 = c.fn->held_()[1];  Value j_100296 = c[0]; 
return Value((((((((!(equal(j_100296, TX(3195)) && (less(get(c2_100279, NM(1834), SITE(165283)), Value(75.0), 1) || less(get(c2_100279, NM(1834), SITE(165284)), Value(0.0), 2))) && !(equal(j_100296, TX(3186)) && less(get(c2_100279, NM(1834), SITE(165285)), Value(90.0), 1))) && !truthy(({ const bool t252522 = equal(j_100296, TX(3185)); !t252522 ? Value(t252522) : ({ const bool t252521 = (less(get(c2_100279, NM(1834), SITE(165286)), Value(45.0), 1) || less(get(k_100280, NM(2010), SITE(165287)), Value(100000.0), 1)); t252521 ? Value(t252521) : get(c2_100279, NM(385), SITE(165288)); }); }))) && !truthy(({ const Value t252525 = get(c2_100279, NM(1955), SITE(165289)); !truthy(t252525) ? t252525 : ({ const Value t252523 = listed({TX(3195), TX(3186)}); ({ const Value t252524[] = {j_100296}; invoke(t252523, NM(277), SITE(165290), t252524, uint32_t(1)); }); }); }))) && !truthy(({ const Value t252528 = get(c2_100279, NM(403), SITE(165291)); !truthy(t252528) ? t252528 : ({ const Value t252526 = listed({TX(3195), TX(3186)}); ({ const Value t252527[] = {j_100296}; invoke(t252526, NM(277), SITE(165292), t252527, uint32_t(1)); }); }); }))) && !(equal(j_100296, TX(51)) && less(get(c2_100279, NM(1841), SITE(165293)), Value(80.0), 1))) && !(equal(j_100296, TX(2721)) && less(get(c2_100279, NM(1913), SITE(165294)), Value(75.0), 1))) && !(equal(j_100296, TX(2719)) && less(get(c2_100279, NM(1915), SITE(165295)), Value(75.0), 1))));
}
// diary 155776
Value w18401(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100405 = c[0]; 
Value k_100406 = ({ const Value t252878 = G.TALE_4866; ({ const Value t252879[] = {s2_100405}; invoke(t252878, NM(1871), SITE(165692), t252879, uint32_t(1)); }); }); Value t_100407 = ({ const Value t252883 = ({ Value t252881; t252881 = ({ const Value t252882 = get(s2_100405, NM(1978), SITE(165693)); if (t252882.none()) goto L252880; get(t252882, NM(1359), SITE(165694)); }); L252880: t252881; }); truthy(t252883) ? t252883 : Value(array()); });
return made(SHAPE(2547), {TX(3613), TX(3648), TX(2), G.SCREENS_4859, get(s2_100405, NM(2031), SITE(165695)), ({ Arr* t252884 = array(2); spread(t252884, (truthy(lengthOf(k_100406, SITE(165697))) ? listed({made(SHAPE(2548), {Value(1.0), TX(16134), Value(toStr(lengthOf(k_100406, SITE(165696)))), k_100406, Value(array())})}) : Value(array()))); spread(t252884, (truthy(lengthOf(t_100407, SITE(165700))) ? listed({made(SHAPE(2548), {Value(1.0), TX(16135), Value(toStr(lengthOf(t_100407, SITE(165698)))), ({ const Value t252885 = t_100407; ({ const Value t252886[] = {Value(function(w18402, "", 1, {}, 2))}; invoke(t252885, NM(16), SITE(165699), t252886, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t252884}; })});
}
// ctx 155814
Value w18413(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100428 = c[0]; 
return ({ const Value t252908 = G.TALE_4866; ({ const Value t252909[] = {s2_100428}; invoke(t252908, NM(1986), SITE(165723), t252909, uint32_t(1)); }); });
}
// n 155814
Value w18415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100430 = c[0]; 
return ({ const Value t252912 = G.TALE_4866; ({ const Value t252913[] = {s2_100430}; invoke(t252912, NM(115), SITE(165725), t252913, uint32_t(1)); }); });
}
// title 156101
Value w18463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100570 = get(get(get(self, NM(3520), SITE(166271)), NM(598), SITE(166272)), NM(1781), SITE(166273));
return (truthy(get(r_100570, NM(412), SITE(166294))) ? (truthy(({ Value t253344; t253344 = ({ const Value t253345 = get(r_100570, NM(1612), SITE(166276)); if (t253345.none()) goto L253343; get(t253345, NM(1933), SITE(166277)); }); L253343: t253344; })) ? get(get(r_100570, NM(1612), SITE(166274)), NM(1933), SITE(166275)) : TX(16167)) : (truthy(get(get(r_100570, NM(336), SITE(166292)), NM(1977), SITE(166293))) ? glue({TX(16168), get(get(get(r_100570, NM(336), SITE(166278)), NM(1977), SITE(166279)), NM(64), SITE(166280)), (truthy(get(get(r_100570, NM(336), SITE(166288)), NM(855), SITE(166289))) ? ({ const Value t253346 = self; ({ const Value t253347[] = {get(r_100570, NM(336), SITE(166281))}; invoke(t253346, NM(457), SITE(166282), t253347, uint32_t(1)); }); }) : (truthy(get(get(r_100570, NM(336), SITE(166286)), NM(2049), SITE(166287))) ? glue({TX(16169), ({ const Value t253348 = get(get(r_100570, NM(336), SITE(166283)), NM(2049), SITE(166284)); ({ const Value t253349[] = {Value(2.0)}; invoke(t253348, NM(174), SITE(166285), t253349, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_100570, NM(336), SITE(166290)), NM(263), SITE(166291)), TX(16170))));
}
// LOW 156183
Value w18480(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4891);
}
// function 156801
Value w18529(const Call& c) { (void)c;     Value c2_100692 = c[0]; 
double u_100693 = Jmod(num(get(c2_100692, NM(122), SITE(166666))), 3.4); Value a2_100694 = add(element(get(get(c2_100692, NM(630), SITE(166667)), NM(374), SITE(166668)), 0.0), Value((3.3 * 0.28))); Value k_100695 = get(get(c2_100692, NM(2201), SITE(166669)), NM(135), SITE(166670));
if (!truthy(({ Value t253654; t253654 = ({ const Value t253655 = get(get(c2_100692, NM(77), SITE(166671)), NM(928), SITE(166672)); if (t253655.none()) goto L253653; get(t253655, NM(3914), SITE(166673)); }); L253653: t253654; }))) {
(void)({ const Value t253656 = get(c2_100692, NM(221), SITE(166674)); ({ const Value t253657[] = {({ const Value t253658 = c2_100692; ({ const Value t253659[] = {a2_100694}; invoke(t253658, NM(83), SITE(166675), t253659, uint32_t(1)); }); }), get(get(c2_100692, NM(2201), SITE(166676)), NM(8), SITE(166677)), Value(function(w18530, "", 1, {Value(u_100693)}, 2))}; invoke(t253656, NM(53), SITE(166678), t253657, uint32_t(3)); }); });
}
return undefined;
}
// line8 157031
Value f18558(Value P14_100806, Value u2_100807, Value dk_100799, Value x_100788) { Globals& G = *now_; 
if (less(u2_100807, Value(0.0), 2)) {
return undefined;
}
for (Walk t254007(listed({listed({({ const Value t254009 = dk_100799; truthy(t254009) ? t254009 : TX(209); }), Value(6.4)}), listed({({ const Value t254010 = dk_100799; truthy(t254010) ? t254010 : TX(16226); }), Value(4.0)})})); t254007.next();) { const Value t254008 = listOf(t254007.now()); Value c2_100808 = element(t254008, 0.0); Value w_100809 = element(t254008, 1.0);
{
(void)({ const Value t254011 = c2_100808; set(x_100788, NM(158), t254011, SITE(166980)); t254011; });
(void)({ const Value t254012 = w_100809; set(x_100788, NM(162), t254012, SITE(166981)); t254012; });
(void)({ const Value t254013 = x_100788; invoke(t254013, NM(159), SITE(166982), nullptr, uint32_t(0)); });
(void)({ const Value t254014 = x_100788; ({ Arr* t254015 = array(1); spread(t254015, element(P14_100806, 0.0)); const Value t254015r = invoke(t254014, NM(166), SITE(166983), t254015->a, uint32_t(t254015->n)); keep(t254015); t254015r; }); });
(void)({ const Value t254016 = x_100788; ({ const Value t254017[] = {({ const Value t254018[] = {element(element(P14_100806, 0.0), 0.0), element(element(P14_100806, 1.0), 0.0), u2_100807}; call(G.mix18_4898, undefined, t254018, uint32_t(3)); }), ({ const Value t254019[] = {element(element(P14_100806, 0.0), 1.0), element(element(P14_100806, 1.0), 1.0), u2_100807}; call(G.mix18_4898, undefined, t254019, uint32_t(3)); })}; invoke(t254016, NM(165), SITE(166984), t254017, uint32_t(2)); }); });
(void)({ const Value t254020 = x_100788; invoke(t254020, NM(163), SITE(166985), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// swing2 157329
Value w18592(const Call& c) { (void)c;     Value t_100889 = c[0]; Value from3_100890 = c[1]; 
return Value((-std::cos(((num(t_100889) - num(from3_100890)) * 9.0))));
}
// function 158411
Value w18753(const Call& c) { (void)c;     Value q2_101269 = c[0]; 
return listed({q2_101269, TX(4504), Value((-4.0)), Value(0.5), add(q2_101269, Value(0.6))});
}
// function 158488
Value w18764(const Call& c) { (void)c;   const double x_101288 = num(c.fn->held_()[0]);  Value p_101292 = c[0]; 
return ({ const Value t255114 = p_101292; ({ const Value t255115[] = {Value((x_101288 + 0.22)), Value(1.24), Value(function(w18765, "", 1, {}, 2))}; invoke(t255114, NM(431), SITE(167834), t255115, uint32_t(3)); }); });
}
// function 158528
Value w18778(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101317 = c[0]; 
const Value t255207 = c2_101317; needObject(t255207); Value P14_101318 = get(t255207, NM(630), SITE(167898)); double x_101319 = (num(get(P14_101318, NM(2151), SITE(167899))) - 0.5); Value w_101320 = ({ const Value t255208[] = {TX(2878), get(P14_101318, NM(447), SITE(167900))}; construct(G.Way2_4924, t255208, uint32_t(2)); });
(void)({ const Value t255211 = ({ const Value t255209 = w_101320; ({ const Value t255210[] = {Value(x_101319), Value(1.05)}; invoke(t255209, NM(916), SITE(167901), t255210, uint32_t(2)); }); }); ({ const Value t255212[] = {Value(1.0)}; invoke(t255211, NM(641), SITE(167902), t255212, uint32_t(1)); }); });
Value t0_101321 = get(w_101320, NM(122), SITE(167903));
(void)({ const Value t255223 = ({ const Value t255221 = ({ const Value t255219 = ({ const Value t255217 = ({ const Value t255215 = ({ const Value t255213 = w_101320; ({ const Value t255214[] = {TX(790), Value(1.6), made(SHAPE(879), {made(SHAPE(2577), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t255213, NM(920), SITE(167904), t255214, uint32_t(3)); }); }); ({ const Value t255216[] = {TX(1147), Value(0.5)}; invoke(t255215, NM(920), SITE(167905), t255216, uint32_t(2)); }); }); ({ const Value t255218[] = {TX(662), Value(1.6)}; invoke(t255217, NM(920), SITE(167906), t255218, uint32_t(2)); }); }); ({ const Value t255220[] = {TX(762), Value(1.8), made(SHAPE(879), {made(SHAPE(903), {Value((-0.4))})})}; invoke(t255219, NM(920), SITE(167907), t255220, uint32_t(3)); }); }); ({ const Value t255222[] = {get(P14_101318, NM(447), SITE(167908)), Value(1.05)}; invoke(t255221, NM(916), SITE(167909), t255222, uint32_t(2)); }); }); invoke(t255223, NM(75), SITE(167910), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101320, NM(122), SITE(167911)), listed({listed({add(t0_101321, Value(1.1)), TX(2878), TX(16370)})}), listed({listed({add(t0_101321, Value(1.6)), TX(4397), Value(0.0), Value(0.8), add(t0_101321, Value(3.2))})}), Value(function(w18779, "at", 1, {w_101320, t0_101321, Value(x_101319)}, 2))});
}
// at 158573
Value w18793(const Call& c) { (void)c;   const Value h4_101353 = c.fn->held_()[0]; const Value k_101352 = c.fn->held_()[1];  Value t_101355 = c[0]; 
return made(SHAPE(2585), {({ const Value t255334 = h4_101353; ({ const Value t255335[] = {t_101355}; invoke(t255334, NM(53), SITE(167983), t255335, uint32_t(1)); }); }), listed({({ const Value t255336 = k_101352; ({ const Value t255337[] = {t_101355}; invoke(t255336, NM(53), SITE(167984), t255337, uint32_t(1)); }); })})});
}
// function 158669
Value w18855(const Call& c) { (void)c;   const Value h4_101384 = c.fn->held_()[0];  Value n3_101385 = c[0]; 
return ({ const Value t255414[] = {({ const Value t255415 = h4_101384; ({ const Value t255416[] = {n3_101385, add(n3_101385, Value(2.0))}; invoke(t255415, NM(211), SITE(168044), t255416, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(168043)), undefined, t255414, uint32_t(2)); });
}
// function 159141
Value w18885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101476 = c[0]; 
const Value t255648 = c2_101476; needObject(t255648); Value x_101477 = get(t255648, NM(7), SITE(168275)); Value V3_101478 = get(t255648, NM(2201), SITE(168276)); Value s2_101479 = get(t255648, NM(77), SITE(168277)); Value t_101480 = get(t255648, NM(122), SITE(168278)); const Value t255649 = V3_101478; needObject(t255649); Value w_101481 = get(t255649, NM(4), SITE(168279)); Value y_101482 = get(t255649, NM(8), SITE(168280));
if (equal(get(s2_101479, NM(488), SITE(168281)), Value(1.0))) {
{
(void)({ const Value t255650 = TX(16410); set(x_101477, NM(158), t255650, SITE(168282)); t255650; });
(void)({ const double t255651 = 1.0; set(x_101477, NM(162), Value(t255651), SITE(168283)); t255651; });
(void)({ const Value t255652 = x_101477; invoke(t255652, NM(159), SITE(168284), nullptr, uint32_t(0)); });
{ double n3_101484 = 0.0;
for (; (n3_101484 < 60.0); (n3_101484 = (n3_101484 + 1.0))) {
{
double a2_101485 = ({ double t255654 = ((Jmod((n3_101484 * 61.0), 100.0) / 100.0) * num(w_101481)); (t255654 + (Jmod(n3_101484, 7.0) * 3.0)); }); double b_101486 = Jmod(({ double t255656 = ((Jmod((n3_101484 * 37.0), 100.0) / 100.0) * num(y_101482)); (t255656 + ({ double t255655 = (num(t_101480) * 6.0); (t255655 * num(get(V3_101478, NM(135), SITE(168285)))); })); }), num(y_101482));
(void)({ const Value t255657 = x_101477; ({ const Value t255658[] = {Value(a2_101485), Value(b_101486)}; invoke(t255657, NM(166), SITE(168286), t255658, uint32_t(2)); }); });
(void)({ const Value t255659 = x_101477; ({ const Value t255660[] = {Value((a2_101485 - 2.0)), Value((b_101486 + (0.16 * num(get(V3_101478, NM(135), SITE(168287))))))}; invoke(t255659, NM(165), SITE(168288), t255660, uint32_t(2)); }); });
}
} }
(void)({ const Value t255661 = x_101477; invoke(t255661, NM(163), SITE(168289), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_101479, NM(488), SITE(168290)), Value(2.0))) {
{
(void)({ const Value t255662 = TX(3769); set(x_101477, NM(25), t255662, SITE(168291)); t255662; });
{ double n3_101487 = 0.0;
for (; (n3_101487 < 50.0); (n3_101487 = (n3_101487 + 1.0))) {
{
double a2_101488 = Jmod(num(add(Value(({ double t255665 = ((Jmod((n3_101487 * 61.0), 100.0) / 100.0) * num(w_101481)); (t255665 + (9.0 * std::sin(({ double t255664 = (num(t_101480) * 0.8); (t255664 + n3_101487); })))); })), w_101481)), num(w_101481)); double b_101489 = Jmod(({ double t255668 = ((Jmod((n3_101487 * 37.0), 100.0) / 100.0) * num(y_101482)); (t255668 + ({ double t255667 = ({ double t255666 = (num(t_101480) * 0.7); (t255666 * num(get(V3_101478, NM(135), SITE(168292)))); }); (t255667 * (1.0 + (Jmod(n3_101487, 3.0) * 0.25))); })); }), num(y_101482));
(void)({ const Value t255669 = x_101477; ({ const Value t255670[] = {Value(a2_101488), Value(b_101489), Value(2.0), Value(2.0)}; invoke(t255669, NM(44), SITE(168293), t255670, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_101479, NM(488), SITE(168294)), Value(3.0))) {
{
(void)({ const Value t255671 = TX(16411); set(x_101477, NM(25), t255671, SITE(168295)); t255671; });
(void)({ const Value t255672 = x_101477; ({ const Value t255673[] = {Value(0.0), Value(0.0), w_101481, get(V3_101478, NM(182), SITE(168296))}; invoke(t255672, NM(44), SITE(168297), t255673, uint32_t(4)); }); });
}
}
Value d_101483 = ({ const Value t255674[] = {({ const Value t255675 = get(s2_101479, NM(102), SITE(168298)); !t255675.none() ? t255675 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t255674, uint32_t(1)); });
if (less(d_101483, Value(0.5), 0)) {
{
(void)({ const Value t255677 = glue({TX(16412), Value(({ double t255676 = (equal(get(get(c2_101476, NM(630), SITE(168299)), NM(927), SITE(168300)), TX(3309)) ? 0.06 : 0.34); (t255676 * (1.0 - (num(d_101483) * 2.0))); })), TX(21)}); set(x_101477, NM(25), t255677, SITE(168301)); t255677; });
(void)({ const Value t255678 = x_101477; ({ const Value t255679[] = {Value(0.0), Value(0.0), w_101481, y_101482}; invoke(t255678, NM(44), SITE(168302), t255679, uint32_t(4)); }); });
}
}
return undefined;
}
// trestle 159302
Value w18909(const Call& c) { (void)c;     Value p_101535 = c[0]; 
(void)({ const Value t255834 = p_101535; ({ const Value t255835[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t255834, NM(315), SITE(168399), t255835, uint32_t(3)); }); });
for (Walk t255836(listed({Value(0.16), Value(1.2)})); t255836.next();) { Value a2_101536 = t255836.now();
{
(void)({ const Value t255837 = p_101535; ({ const Value t255838[] = {listed({listed({Value((num(a2_101536) - 0.1)), Value(0.0)}), listed({a2_101536, Value(0.74)})}), TX(4046), Value(0.04)}; invoke(t255837, NM(183), SITE(168400), t255838, uint32_t(3)); }); });
(void)({ const Value t255839 = p_101535; ({ const Value t255840[] = {listed({listed({add(a2_101536, Value(0.14)), Value(0.0)}), listed({add(a2_101536, Value(0.04)), Value(0.74)})}), TX(4046), Value(0.04)}; invoke(t255839, NM(183), SITE(168401), t255840, uint32_t(3)); }); });
(void)({ const Value t255841 = p_101535; ({ const Value t255842[] = {listed({listed({Value((num(a2_101536) - 0.06)), Value(0.3)}), listed({add(a2_101536, Value(0.1)), Value(0.3)})}), TX(3981), Value(0.03)}; invoke(t255841, NM(183), SITE(168402), t255842, uint32_t(3)); }); });
}
}
(void)({ const Value t255843 = p_101535; ({ const Value t255844[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t255845 = p_101535; ({ const Value t255846[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16441)}), listed({Value(1.0), TX(16442)})}; invoke(t255845, NM(236), SITE(168403), t255846, uint32_t(6)); }); })}; invoke(t255843, NM(126), SITE(168404), t255844, uint32_t(5)); }); });
(void)({ const Value t255847 = p_101535; ({ const Value t255848[] = {Value(1.3), Value(0.77), Value(0.02), TX(3845)}; invoke(t255847, NM(112), SITE(168405), t255848, uint32_t(4)); }); });
(void)({ const Value t255849 = p_101535; ({ const Value t255850[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16443), Value(0.0)}; invoke(t255849, NM(126), SITE(168406), t255850, uint32_t(6)); }); });
(void)({ const Value t255851 = listed({listed({Value(0.44), TX(4061), TX(16444)}), listed({Value(0.66), TX(16445), TX(16446)}), listed({Value(0.88), TX(4166), TX(16447)})}); ({ const Value t255852[] = {Value(function(w18910, "", 2, {p_101535}, 2))}; invoke(t255851, NM(21), SITE(168407), t255852, uint32_t(1)); }); });
return undefined;
}
// function 160096
Value w19007(const Call& c) { (void)c;     Value q2_101783 = c[0]; 
return Value(less(({ Value t256589 = ({ const Value t256583 = ({ Value t256581; t256581 = ({ const Value t256582 = get(q2_101783, NM(447), SITE(168930)); if (t256582.none()) goto L256580; get(t256582, NM(2032), SITE(168931)); }); L256580: t256581; }); truthy(t256583) ? t256583 : Value(0.0); }); add(t256589, ({ const Value t256588 = ({ Value t256585; t256585 = ({ const Value t256587 = ({ const Value t256586 = get(q2_101783, NM(447), SITE(168932)); if (t256586.none()) goto L256584; get(t256586, NM(1359), SITE(168933)); }); if (t256587.none()) goto L256584; lengthOf(t256587, SITE(168934)); }); L256584: t256585; }); truthy(t256588) ? t256588 : Value(0.0); })); }), Value(0.0), 1));
}
// wiper 160670
Value w19106(const Call& c) { Globals& G = *now_; (void)c;     Value p_102060 = c[0]; Value G16_102061 = c[1]; 
Value w_102062 = ({ const Value t257396[] = {G16_102061}; call(G.screen4_5101, undefined, t257396, uint32_t(1)); });
(void)({ const Value t257397 = p_102060; ({ const Value t257398[] = {element(w_102062, 0.0), element(w_102062, 1.0), Value(function(w19107, "", 1, {}, 2)), Value((-num(element(w_102062, 2.0))))}; invoke(t257397, NM(431), SITE(169399), t257398, uint32_t(4)); }); });
return undefined;
}
// low7 160778
Value w19129(const Call& c) { (void)c;     Value d_102099 = c[0]; 
return (equal(get(d_102099, NM(135), SITE(169446)), TX(1285)) ? made(SHAPE(2607), {Value((-0.05)), Value(true)}) : (equal(get(d_102099, NM(135), SITE(169445)), TX(2578)) ? made(SHAPE(2607), {Value((-0.025)), Value(true)}) : (equal(get(d_102099, NM(135), SITE(169444)), TX(4387)) ? made(SHAPE(2608), {Value(0.035)}) : Value(object()))));
}
// function 162550
Value w19322(const Call& c) { (void)c;      
return Value(1.0);
}
// sat 163638
Value w19463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_102850 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_102987 = c[0]; 
if ((!truthy(get(get(self, NM(551), SITE(171708)), NM(1923), SITE(171709))) || !truthy(get(_Shop_102850->v, NM(1985), SITE(171710))))) {
return a2_102987;
}
Value q2_102988 = ({ const Value t260007 = _Shop_102850->v; ({ const Value t260008[] = {get(get(self, NM(551), SITE(171711)), NM(1923), SITE(171712)), get(self, NM(425), SITE(171713)), get(get(self, NM(551), SITE(171714)), NM(2127), SITE(171715))}; invoke(t260007, NM(1985), SITE(171716), t260008, uint32_t(3)); }); });
return ({ Obj* t260009 = object(3); copyInto(t260009, a2_102987); t260009->put(NM(450), ({ Arr* t260010 = array(2); spread(t260010, get(q2_102988, NM(450), SITE(171717))); spread(t260010, ({ const Value t260011 = get(a2_102987, NM(450), SITE(171718)); truthy(t260011) ? t260011 : Value(array()); })); Value{t260010}; })); t260009->put(NM(928), ({ Obj* t260012 = object(2); copyInto(t260012, get(q2_102988, NM(928), SITE(171719))); copyInto(t260012, get(a2_102987, NM(928), SITE(171720))); Value{t260012}; })); Value{t260009}; });
}
// sky 164873
Value w19682(const Call& c) { Globals& G = *now_; (void)c;     Value p_103584 = c[0]; Value b_103585 = c[1]; 
return ({ const Value t261576 = p_103584; ({ const Value t261577[] = {element(b_103585, 0.0), Value(G.DEEP5_5287), Value(({ Value t261578 = element(b_103585, 1.0); (num(t261578) - num(element(b_103585, 0.0))); })), Value(({ double t261579 = G.HIGH9_5286; (t261579 - G.DEEP5_5287); })), ({ const Value t261580 = p_103584; ({ const Value t261581[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5286), listed({Value(0.0), TX(16840)}), listed({Value(0.5), TX(16841)}), listed({Value(1.0), TX(16842)})}; invoke(t261580, NM(236), SITE(173109), t261581, uint32_t(7)); }); }), Value(0.0)}; invoke(t261576, NM(126), SITE(173110), t261577, uint32_t(6)); }); });
}
// cam 165430
Value w19753(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103933 = c[0]; 
return made(SHAPE(197), {Value((truthy(get(c2_103933, NM(450), SITE(173545))) ? 0.0 : ({ double t262412 = (1.1 * num(({ const Value t262410[] = {get(c2_103933, NM(122), SITE(173543)), Value(3.4), Value(G.STOP2_5323)}; call(G.st_5283, undefined, t262410, uint32_t(3)); }))); (t262412 * (1.0 - num(({ const Value t262411[] = {get(c2_103933, NM(122), SITE(173544)), Value((G.GO4_5325 + 0.4)), Value((G.OFF2_5326 - 0.4))}; call(G.st_5283, undefined, t262411, uint32_t(3)); })))); }))), Value(1.0)});
}
// frame 165781
Value w19800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104059 = c[0]; 
if (truthy(({ const Value t262883 = ({ const bool t262878 = !truthy(get(get(self, NM(82), SITE(173906)), NM(1850), SITE(173907))); t262878 ? Value(t262878) : get(global(NM(5), SITE(173908)), NM(950), SITE(173909)); }); truthy(t262883) ? t262883 : ({ Value t262880; t262880 = ({ const Value t262881 = get(self, NM(3520), SITE(173910)); const Value t262882 = get(t262881, NM(2851), SITE(173911)); if (t262882.none()) goto L262879; call(t262882, t262881, nullptr, uint32_t(0)); }); L262879: t262880; }); }))) {
return undefined;
}
Value w_104060 = get(get(self, NM(128), SITE(173912)), NM(3509), SITE(173913)); Value h4_104061 = get(get(self, NM(128), SITE(173914)), NM(3555), SITE(173915));
if (((!truthy(w_104060) || !truthy(h4_104061)) || !truthy(get(self, NM(217), SITE(173916))))) {
return undefined;
}
if (((!equal(w_104060, get(self, NM(4), SITE(173917))) || !equal(h4_104061, get(self, NM(182), SITE(173918)))) || ({ Value t262884 = get(self, NM(2587), SITE(173919)); !equal(t262884, global(NM(1110), SITE(173920))); }))) {
{
(void)({ const Value t262885 = self; ({ const Value t262886[] = {w_104060, h4_104061}; invoke(t262885, NM(3842), SITE(173921), t262886, uint32_t(2)); }); });
(void)({ const bool t262887 = true; set(self, NM(1271), Value(t262887), SITE(173922)); t262887; });
}
}
if (({ Value t262892 = get(self, NM(442), SITE(173923)); !equal(t262892, Value(!!truthy(({ Value t262889; t262889 = get(({ const Value t262890 = get(self, NM(3520), SITE(173924)); const Value t262891 = get(t262890, NM(3997), SITE(173925)); if (t262891.none()) goto L262888; call(t262891, t262890, nullptr, uint32_t(0)); }), NM(442), SITE(173926)); L262888: t262889; })))); })) {
(void)({ const Value t262893 = self; invoke(t262893, NM(1948), SITE(173927), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(523), SITE(173928)))) {
{
if (truthy(({ const Value t262896 = get(self, NM(101), SITE(173929)); !truthy(t262896) ? t262896 : Value(({ Value t262895 = get(self, NM(122), SITE(173930)); less(t262895, ({ Value t262894 = G.END_5345; element(t262894, get(self, NM(101), SITE(173931))); }), 0); })); }))) {
(void)({ const Value t262897 = self; invoke(t262897, NM(1635), SITE(173932), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1910), SITE(173933)))) {
(void)({ const Value t262898 = self; invoke(t262898, NM(1834), SITE(173934), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1271), SITE(173935)))) {
return undefined;
}
(void)({ const bool t262899 = false; set(self, NM(1271), Value(t262899), SITE(173936)); t262899; });
(void)({ const Value t262900 = self; invoke(t262900, NM(3321), SITE(173937), nullptr, uint32_t(0)); });
(void)({ const Value t262901 = self; invoke(t262901, NM(307), SITE(173938), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t262903 = self; Value t262902 = get(t262903, NM(103), SITE(173939)); if (!truthy(t262902)) { t262902 = ({ Value t262905; t262905 = ({ const Value t262906 = get(self, NM(3520), SITE(173941)); const Value t262907 = get(t262906, NM(3998), SITE(173942)); if (t262907.none()) goto L262904; ({ const Value t262908[] = {TX(6947), Value((-45.0))}; call(t262907, t262906, t262908, uint32_t(2)); }); }); L262904: t262905; }); set(t262903, NM(103), t262902, SITE(173940)); } t262902; });
(void)({ Value t262910; t262910 = ({ const Value t262911 = get(get(self, NM(3520), SITE(173943)), NM(900), SITE(173944)); if (t262911.none()) goto L262909; ({ const Value t262912[] = {TX(2841), G.HEARD_5351}; invoke(t262911, NM(371), SITE(173945), t262912, uint32_t(2)); }); }); L262909: t262910; });
(void)({ Value t262914; t262914 = ({ const Value t262915 = get(get(self, NM(3520), SITE(173946)), NM(900), SITE(173947)); if (t262915.none()) goto L262913; ({ const Value t262916[] = {Value(array())}; invoke(t262915, NM(2407), SITE(173948), t262916, uint32_t(1)); }); }); L262913: t262914; });
Value wait_104062 = ({ const Value t262918 = add(({ const Value t262917 = get(self, NM(854), SITE(173949)); truthy(t262917) ? t262917 : Value(0.0); }), dt_104059); set(self, NM(854), t262918, SITE(173950)); t262918; });
if (less(wait_104062, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t262919 = 0.0; set(self, NM(854), Value(t262919), SITE(173951)); t262919; });
(void)({ const Value t262920 = self; ({ const Value t262921[] = {Value(Jmin(num(wait_104062), 0.1))}; invoke(t262920, NM(397), SITE(173952), t262921, uint32_t(1)); }); });
(void)({ const Value t262922 = self; invoke(t262922, NM(307), SITE(173953), nullptr, uint32_t(0)); });
return undefined;
}
// outside 166124
Value w19824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104218 = c[0]; Value V3_104219 = c[1]; Value t_104220 = c[2]; 
const Value t263392 = self; needObject(t263392); Value x_104221 = get(t263392, NM(7), SITE(174441)); Value L3_104222 = get(t263392, NM(171), SITE(174442)); Value d_104223 = get(t263392, NM(217), SITE(174443)); Value q2_104224 = element(G.PLACES7_5330, id_104218); Value b_104225 = ({ const Value t263393 = self; ({ const Value t263394[] = {id_104218}; invoke(t263393, NM(4001), SITE(174444), t263394, uint32_t(1)); }); }); Value ran2_104226 = (equal(id_104218, TX(3007)) ? get(self, NM(2131), SITE(174445)) : Value(0.0)); Value c2_104227 = made(SHAPE(2711), {t_104220, get(self, NM(828), SITE(174446)), get(L3_104222, NM(167), SITE(174447)), get(self, NM(450), SITE(174448)), d_104223, ({ const bool t263395 = equal(id_104218, get(self, NM(101), SITE(174449))); !t263395 ? Value(t263395) : get(self, NM(3992), SITE(174450)); }), ({ const bool t263396 = (equal(id_104218, TX(3007)) && less(t_104220, Value(G.START4_5307), 1)); !t263396 ? Value(t263396) : get(self, NM(336), SITE(174451)); }), ran2_104226, ((equal(id_104218, TX(3007)) && less(t_104220, Value(G.START4_5307), 1)) ? get(self, NM(3993), SITE(174452)) : null)});
(void)({ const Value t263398 = ({ const Value t263397 = get(c2_104227, NM(336), SITE(174453)); !truthy(t263397) ? t263397 : Value(less(ran2_104226, Value(0.8), 1)); }); set(c2_104227, NM(101), t263398, SITE(174454)); t263398; });
if (equal(id_104218, TX(3007))) {
{
(void)({ const Value t263399 = get(self, NM(928), SITE(174455)); set(c2_104227, NM(928), t263399, SITE(174456)); t263399; });
}
}
if (equal(id_104218, get(self, NM(101), SITE(174457)))) {
(void)({ const Value t263400 = t_104220; set(self, NM(3995), t263400, SITE(174458)); t263400; });
}
Value cam_104228 = ({ const Value t263401 = q2_104224; ({ const Value t263402[] = {c2_104227}; invoke(t263401, NM(1341), SITE(174459), t263402, uint32_t(1)); }); }); double k_104229 = ({ double t263405 = ({ Value t263403 = get(L3_104222, NM(4000), SITE(174460)); (num(t263403) * num(get(cam_104228, NM(108), SITE(174461)))); }); (t263405 * num(({ const Value t263404[] = {get(L3_104222, NM(337), SITE(174462)), Value(1.0), get(get(self, NM(1341), SITE(174463)), NM(851), SITE(174464))}; call(G.mix35_5337, undefined, t263404, uint32_t(3)); }))); }); double X02_104230 = ({ Value t263407 = ({ Value t263406 = get(V3_104219, NM(7), SITE(174465)); add(t263406, Value((num(get(V3_104219, NM(4), SITE(174466))) / 2.0))); }); (num(t263407) - (num(get(cam_104228, NM(7), SITE(174467))) * k_104229)); }); double Y02_104231 = ({ Value t263411 = ({ Value t263408 = get(V3_104219, NM(8), SITE(174468)); add(t263408, get(V3_104219, NM(182), SITE(174469))); }); (num(t263411) - ({ Value t263410 = (truthy(get(self, NM(450), SITE(174474))) ? get(L3_104222, NM(3324), SITE(174470)) : ({ const Value t263409[] = {Value(1.0), get(L3_104222, NM(3324), SITE(174471)), get(get(self, NM(1341), SITE(174472)), NM(851), SITE(174473))}; call(G.mix35_5337, undefined, t263409, uint32_t(3)); })); (num(t263410) * num(get(L3_104222, NM(4000), SITE(174475)))); })); }); double vis_104232 = (num(get(V3_104219, NM(4), SITE(174476))) / k_104229);
(void)({ const Value t263412 = add(get(cam_104228, NM(7), SITE(174477)), Value((vis_104232 / 2.0))); set(c2_104227, NM(187), t263412, SITE(174478)); t263412; });
Value p_104233 = ({ const Value t263413[] = {x_104221, Value(k_104229)}; construct(G.Pen5_5333, t263413, uint32_t(2)); });
(void)({ const Value t263414 = TX(16842); set(x_104221, NM(25), t263414, SITE(174479)); t263414; });
(void)({ const Value t263415 = x_104221; ({ const Value t263416[] = {get(V3_104219, NM(7), SITE(174480)), get(V3_104219, NM(8), SITE(174481)), get(V3_104219, NM(4), SITE(174482)), get(V3_104219, NM(182), SITE(174483))}; invoke(t263415, NM(44), SITE(174484), t263416, uint32_t(4)); }); });
(void)({ const Value t263417 = x_104221; ({ const Value t263418[] = {get(b_104225, NM(128), SITE(174485)), Value((X02_104230 + (num(element(get(b_104225, NM(96), SITE(174486)), 0.0)) * k_104229))), Value((Y02_104231 - (num(get(b_104225, NM(621), SITE(174487))) * k_104229))), Value((({ Value t263419 = element(get(b_104225, NM(96), SITE(174488)), 1.0); (num(t263419) - num(element(get(b_104225, NM(96), SITE(174489)), 0.0))); }) * k_104229)), Value((({ Value t263420 = get(b_104225, NM(621), SITE(174490)); (num(t263420) - num(get(b_104225, NM(1052), SITE(174491)))); }) * k_104229))}; invoke(t263417, NM(46), SITE(174492), t263418, uint32_t(5)); }); });
(void)({ const Value t263421 = p_104233; ({ const Value t263422[] = {Value(X02_104230), Value(Y02_104231), Value(function(w19825, "", 1, {q2_104224, c2_104227}, 2))}; invoke(t263421, NM(53), SITE(174493), t263422, uint32_t(3)); }); });
if (truthy(get(c2_104227, NM(928), SITE(174494)))) {
(void)({ const Value t263423 = get(c2_104227, NM(928), SITE(174495)); set(self, NM(928), t263423, SITE(174496)); t263423; });
}
double n3_104234 = 6.0; double W8_104235 = (std::ceil((num(get(V3_104219, NM(4), SITE(174497))) / n3_104234)) + 3.0); double H6_104236 = (std::ceil((num(get(V3_104219, NM(182), SITE(174498))) / n3_104234)) + 3.0); Value m3_104237 = ({ const Value t263425 = self; Value t263424 = get(t263425, NM(203), SITE(174499)); if (!truthy(t263424)) { t263424 = ({ const Value t263426 = self; ({ const Value t263427[] = {Value(8.0), Value(8.0)}; invoke(t263426, NM(1495), SITE(174501), t263427, uint32_t(2)); }); }); set(t263425, NM(203), t263424, SITE(174500)); } t263424; });
if ((less(get(m3_104237, NM(27), SITE(174502)), Value(W8_104235), 0) || less(get(m3_104237, NM(40), SITE(174503)), Value(H6_104236), 0))) {
{
(void)({ const double t263428 = (W8_104235 + 8.0); set(m3_104237, NM(27), Value(t263428), SITE(174504)); t263428; });
(void)({ const double t263429 = (H6_104236 + 8.0); set(m3_104237, NM(40), Value(t263429), SITE(174505)); t263429; });
}
}
Value y_104238 = ({ const Value t263430 = m3_104237; ({ const Value t263431[] = {TX(19)}; invoke(t263430, NM(41), SITE(174506), t263431, uint32_t(1)); }); });
(void)({ const Value t263432 = TX(97); set(y_104238, NM(220), t263432, SITE(174507)); t263432; });
(void)({ const double t263433 = 1.0; set(y_104238, NM(45), Value(t263433), SITE(174508)); t263433; });
(void)({ const Value t263434 = glue({TX(2404), G.NIGHT4_5285, TX(21)}); set(y_104238, NM(25), t263434, SITE(174509)); t263434; });
(void)({ const Value t263435 = y_104238; ({ const Value t263436[] = {Value(0.0), Value(0.0), Value(W8_104235), Value(H6_104236)}; invoke(t263435, NM(44), SITE(174510), t263436, uint32_t(4)); }); });
(void)({ const Value t263437 = TX(296); set(y_104238, NM(220), t263437, SITE(174511)); t263437; });
for (Walk t263438(({ const Value t263440 = q2_104224; ({ const Value t263441[] = {c2_104227}; invoke(t263440, NM(258), SITE(174512), t263441, uint32_t(1)); }); })); t263438.next();) { const Value t263439 = listOf(t263438.now()); Value a2_104242 = element(t263439, 0.0); Value e_104243 = element(t263439, 1.0); Value rx_104244 = element(t263439, 2.0); Value ry_104245 = element(t263439, 3.0); Value col_104246 = element(t263439, 4.0); Value al_104247 = element(t263439, 5.0);
{ Value i_104248 = al_104247;
for (; less(i_104248, Value(0.005), 1); (void)(i_104248 = Value((num(i_104248) - 1.0)))) {
(void)({ double t263445 = ((({ double t263443 = (X02_104230 + (num(a2_104242) * k_104229)); (t263443 - num(get(V3_104219, NM(7), SITE(174513)))); }) / n3_104234) + 1.0); double t263446 = ((({ double t263444 = (Y02_104231 - (num(e_104243) * k_104229)); (t263444 - num(get(V3_104219, NM(8), SITE(174514)))); }) / n3_104234) + 1.0); double t263447 = ((num(rx_104244) * k_104229) / n3_104234); double t263448 = ((num(ry_104245) * k_104229) / n3_104234); f1760(y_104238, Value(t263445), Value(t263446), Value(t263447), Value(t263448), col_104246, Value(Jmin(1.0, num(i_104248)))); });
} }
}
(void)({ const Value t263449 = TX(1868); set(x_104221, NM(220), t263449, SITE(174515)); t263449; });
(void)({ const Value t263450 = x_104221; ({ const Value t263451[] = {m3_104237, Value(0.0), Value(0.0), Value(W8_104235), Value(H6_104236), Value((num(get(V3_104219, NM(7), SITE(174516))) - n3_104234)), Value((num(get(V3_104219, NM(8), SITE(174517))) - n3_104234)), Value((W8_104235 * n3_104234)), Value((H6_104236 * n3_104234))}; invoke(t263450, NM(46), SITE(174518), t263451, uint32_t(9)); }); });
(void)({ const Value t263452 = TX(97); set(x_104221, NM(220), t263452, SITE(174519)); t263452; });
(void)({ const Value t263453 = p_104233; ({ const Value t263454[] = {Value(X02_104230), Value(Y02_104231), Value(function(w19826, "", 1, {q2_104224, c2_104227}, 2))}; invoke(t263453, NM(53), SITE(174520), t263454, uint32_t(3)); }); });
Value T4_104239 = get(self, NM(828), SITE(174521)); double many4_104240 = Jmin(150.0, (({ Value t263455 = get(V3_104219, NM(4), SITE(174522)); (num(t263455) * num(get(V3_104219, NM(182), SITE(174523)))); }) / 1500.0));
(void)({ const Value t263456 = TX(666); set(x_104221, NM(157), t263456, SITE(174524)); t263456; });
for (Walk t263457(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t263457.next();) { const Value t263458 = listOf(t263457.now()); Value near13_104250 = element(t263458, 0.0); Value a2_104251 = element(t263458, 1.0);
{
(void)({ const Value t263459 = glue({TX(17067), a2_104251, TX(21)}); set(x_104221, NM(158), t263459, SITE(174525)); t263459; });
(void)({ const double t263460 = (truthy(near13_104250) ? 1.1 : 0.8); set(x_104221, NM(162), Value(t263460), SITE(174526)); t263460; });
(void)({ const Value t263461 = x_104221; invoke(t263461, NM(159), SITE(174527), nullptr, uint32_t(0)); });
{ double j_104252 = 0.0;
for (; (j_104252 < (many4_104240 / 2.0)); (j_104252 = (j_104252 + 1.0))) {
{
const Value t263465 = listOf(({ double t263463 = (truthy(near13_104250) ? 1.15 : 0.8); double t263464 = j_104252; f59(T4_104239, Value(t263463), Value(t263464), add(Value(21.0), near13_104250)); })); Value u_104253 = element(t263465, 0.0); Value r_104254 = element(t263465, 1.0); double g_104255 = ({ double t263467 = (truthy(near13_104250) ? 26.0 : 15.0); (t263467 * (0.7 + (0.6 * num(({ const Value t263466[] = {Value(2.0)}; call(r_104254, undefined, t263466, uint32_t(1)); }))))); }); double X_104256 = ({ Value t263471 = ({ Value t263470 = get(V3_104219, NM(7), SITE(174528)); add(t263470, Value(({ double t263469 = ((num(({ const Value t263468[] = {Value(1.0)}; call(r_104254, undefined, t263468, uint32_t(1)); })) * 1.1) - 0.02); (t263469 * num(get(V3_104219, NM(4), SITE(174529)))); }))); }); (num(t263471) - (num(u_104253) * 9.0)); }); double Y_104257 = (num(({ Value t263472 = get(V3_104219, NM(8), SITE(174530)); add(t263472, Value((num(u_104253) * num(add(get(V3_104219, NM(182), SITE(174531)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t263473 = x_104221; ({ const Value t263474[] = {Value(X_104256), Value(Y_104257)}; invoke(t263473, NM(166), SITE(174532), t263474, uint32_t(2)); }); });
(void)({ const Value t263475 = x_104221; ({ const Value t263476[] = {Value((X_104256 + (g_104255 * 0.09))), Value((Y_104257 - g_104255))}; invoke(t263475, NM(165), SITE(174533), t263476, uint32_t(2)); }); });
}
} }
(void)({ const Value t263477 = x_104221; invoke(t263477, NM(163), SITE(174534), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263478 = TX(17068); set(x_104221, NM(158), t263478, SITE(174535)); t263478; });
(void)({ const double t263479 = 0.8; set(x_104221, NM(162), Value(t263479), SITE(174536)); t263479; });
{ double j_104258 = 0.0;
for (; ({ double t263481 = j_104258; (t263481 < (truthy(get(self, NM(450), SITE(174537))) ? 26.0 : 16.0)); }); (j_104258 = (j_104258 + 1.0))) {
{
const Value t263482 = listOf(f59(T4_104239, Value(1.5), Value(j_104258), Value(60.0))); Value u_104259 = element(t263482, 0.0); Value r_104260 = element(t263482, 1.0);
(void)({ const double t263483 = (0.8 * (1.0 - num(u_104259))); set(x_104221, NM(45), Value(t263483), SITE(174538)); t263483; });
(void)({ const Value t263484 = x_104221; invoke(t263484, NM(159), SITE(174539), nullptr, uint32_t(0)); });
double Y_104261 = (Y02_104231 + ({ double t263487 = (0.25 + ({ Value t263486 = ({ const Value t263485[] = {Value(2.0)}; call(r_104260, undefined, t263485, uint32_t(1)); }); (num(t263486) * (num(get(L3_104222, NM(3324), SITE(174540))) - 0.3)); })); (t263487 * num(get(L3_104222, NM(4000), SITE(174541)))); })); double z_104262 = (0.5 + (((Y_104261 - Y02_104231) / num(get(L3_104222, NM(4000), SITE(174542)))) * 0.5));
(void)({ const Value t263488 = x_104221; ({ const Value t263489[] = {({ Value t263492 = get(V3_104219, NM(7), SITE(174543)); add(t263492, Value(({ Value t263491 = ({ const Value t263490[] = {Value(1.0)}; call(r_104260, undefined, t263490, uint32_t(1)); }); (num(t263491) * num(get(V3_104219, NM(4), SITE(174544)))); }))); }), Value(Y_104261), Value(((1.0 + (7.0 * num(u_104259))) * z_104262)), Value(((0.4 + (2.0 * num(u_104259))) * z_104262)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263488, NM(160), SITE(174545), t263489, uint32_t(7)); }); });
(void)({ const Value t263493 = x_104221; invoke(t263493, NM(163), SITE(174546), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t263494 = 1.0; set(x_104221, NM(45), Value(t263494), SITE(174547)); t263494; });
return undefined;
}
// function 167116
Value w19965(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced2_104782 = c.fn->held_()[0];  Value p2_104783 = c[0]; 
(void)({ const Value t264782 = p2_104783; ({ const Value t264783[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17236), G.INK19_5386, Value(0.006)}; invoke(t264782, NM(126), SITE(175469), t264783, uint32_t(7)); }); });
(void)({ const Value t264784 = p2_104783; ({ const Value t264785[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17088), G.INK19_5386, Value(0.006)}; invoke(t264784, NM(126), SITE(175470), t264785, uint32_t(7)); }); });
(void)({ const Value t264786 = self; ({ const Value t264787[] = {p2_104783, TX(17089), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17090), Value(700.0)}; invoke(t264786, NM(37), SITE(175471), t264787, uint32_t(8)); }); });
(void)({ const Value t264788 = p2_104783; ({ const Value t264789[] = {Value(0.5), Value(1.4), Value(0.016), TX(6992), G.INK19_5386, Value(0.006)}; invoke(t264788, NM(112), SITE(175472), t264789, uint32_t(6)); }); });
double W8_104784 = (0.92 / 4.0); double H6_104785 = (1.06 / 5.0);
{ double n3_104786 = 0.0;
for (; ({ double t264791 = n3_104786; (t264791 < G.WEEKS2_5398); }); (n3_104786 = (n3_104786 + 1.0))) {
{
double u_104787 = (0.04 + (Jmod(n3_104786, 4.0) * W8_104784)); double v_104788 = (1.1 - ((double(i32((n3_104786 / 4.0)) | i32(0.0)) + 1.0) * H6_104785));
if (truthy(({ const Value t264792 = raced2_104782; ({ const Value t264793[] = {Value((n3_104786 + 1.0))}; invoke(t264792, NM(57), SITE(175473), t264793, uint32_t(1)); }); }))) {
(void)({ const Value t264794 = p2_104783; ({ const Value t264795[] = {Value(u_104787), Value(v_104788), Value(W8_104784), Value(H6_104785), TX(17237), Value(0.0)}; invoke(t264794, NM(126), SITE(175474), t264795, uint32_t(6)); }); });
}
(void)({ const Value t264796 = p2_104783; ({ const Value t264797[] = {Value(u_104787), Value(v_104788), Value(W8_104784), Value(H6_104785), Value(0.0), TX(17091), Value(0.0), Value(0.007)}; invoke(t264796, NM(126), SITE(175475), t264797, uint32_t(8)); }); });
(void)({ const Value t264798 = p2_104783; ({ const Value t264799[] = {Value(toStr(Value((n3_104786 + 1.0)))), Value((u_104787 + (W8_104784 / 2.0))), Value(((v_104788 + (H6_104785 * 0.5)) - 0.042)), Value(0.118), TX(17092)}; invoke(t264798, NM(122), SITE(175476), t264799, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 167504
Value w20021(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105096 = c[0]; 
(void)({ const Value t265400 = p2_105096; ({ const Value t265401[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16191), G.INK20_5408, Value(0.02)}; invoke(t265400, NM(126), SITE(175792), t265401, uint32_t(7)); }); });
(void)({ const Value t265402 = p2_105096; ({ const Value t265403[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17290)}; invoke(t265402, NM(221), SITE(175793), t265403, uint32_t(2)); }); });
{ double i_105097 = 0.0;
for (; (i_105097 < 12.0); (i_105097 = (i_105097 + 1.0))) {
(void)({ const Value t265405 = p2_105096; ({ const Value t265406[] = {Value(((-0.15) + (Jmod(i_105097, 4.0) * 0.075))), Value((0.14 + (double(i32((i_105097 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_105097 > 7.0) ? TX(16847) : TX(1636)), Value(0.0)}; invoke(t265405, NM(126), SITE(175794), t265406, uint32_t(6)); }); });
} }
(void)({ const Value t265407 = p2_105096; ({ const Value t265408[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7068), G.INK20_5408, Value(0.01)}; invoke(t265407, NM(126), SITE(175795), t265408, uint32_t(7)); }); });
(void)({ const Value t265409 = p2_105096; ({ const Value t265410[] = {TX(17291), Value(0.07), Value(0.325), Value(0.07), TX(17292), TX(9), Value(600.0)}; invoke(t265409, NM(122), SITE(175796), t265410, uint32_t(7)); }); });
return undefined;
}
// back 168221
Value w20131(const Call& c) { Globals& G = *now_; (void)c;     Value p_105410 = c[0]; Value w_105411 = c[1]; Value h4_105412 = c[2]; 
(void)({ const Value t266239[] = {p_105410, Value((-0.1)), add(w_105411, Value(0.2)), h4_105412, TX(17396)}; call(G.block6_5430, undefined, t266239, uint32_t(5)); });
(void)({ const Value t266240 = p_105410; ({ const Value t266241[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17397), G.INK20_5408}; invoke(t266240, NM(126), SITE(176140), t266241, uint32_t(6)); }); });
(void)({ const Value t266242 = p_105410; ({ const Value t266243[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17398), Value(0.0)}; invoke(t266242, NM(126), SITE(176141), t266243, uint32_t(6)); }); });
for (Walk t266244(listed({Value(0.86), Value(1.32)})); t266244.next();) { Value y_105413 = t266244.now();
{
(void)({ const Value t266245 = p_105410; ({ const Value t266246[] = {Value(0.2), y_105413, Value(2.9), Value(0.04), TX(17399)}; invoke(t266245, NM(126), SITE(176142), t266246, uint32_t(5)); }); });
for (Walk t266247(listed({Value(0.4), Value(2.8)})); t266247.next();) { Value a2_105414 = t266247.now();
(void)({ const Value t266248 = p_105410; ({ const Value t266249[] = {listed({listed({a2_105414, y_105413}), listed({add(a2_105414, Value(0.04)), y_105413}), listed({add(a2_105414, Value(0.04)), Value((num(y_105413) - 0.14))})}), TX(7010)}; invoke(t266248, NM(221), SITE(176143), t266249, uint32_t(2)); }); });
}
}
}
{ double i_105415 = 0.0;
for (; (i_105415 < 17.0); (i_105415 = (i_105415 + 1.0))) {
{
double r_105416 = ((i_105415 > 8.0) ? 1.0 : 0.0); double a2_105417 = (0.28 + ((i_105415 - (r_105416 * 9.0)) * (truthy(r_105416) ? 0.35 : 0.31))); double H6_105418 = (0.17 + (0.07 * num(({ const Value t266251[] = {Value(2.0), Value(i_105415)}; call(G.hash_224, undefined, t266251, uint32_t(2)); })))); double y_105419 = (truthy(r_105416) ? 1.36 : 0.9);
(void)({ const Value t266252 = p_105410; ({ const Value t266253[] = {Value(a2_105417), Value(y_105419), Value(0.19), Value(H6_105418), ({ const Value t266254 = p_105410; ({ const Value t266255[] = {Value(a2_105417), Value(0.0), Value((a2_105417 + 0.19)), Value(0.0), listed({Value(0.0), TX(5333)}), listed({Value(0.35), ({ Value t266257 = listed({TX(17268), TX(17400), TX(17401), TX(17402), TX(17403)}); element(t266257, double(i32((num(({ const Value t266256[] = {Value(i_105415), Value(6.0)}; call(G.hash_224, undefined, t266256, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17404)})}; invoke(t266254, NM(236), SITE(176144), t266255, uint32_t(7)); }); }), G.INK20_5408, Value(0.012)}; invoke(t266252, NM(126), SITE(176145), t266253, uint32_t(7)); }); });
(void)({ const Value t266258 = p_105410; ({ const Value t266259[] = {Value((a2_105417 + 0.02)), Value((y_105419 + (H6_105418 * 0.32))), Value(0.15), Value((H6_105418 * 0.34)), TX(17405), Value(0.0)}; invoke(t266258, NM(126), SITE(176146), t266259, uint32_t(6)); }); });
(void)({ const Value t266260 = p_105410; ({ const Value t266261[] = {Value((a2_105417 - 0.005)), Value(((y_105419 + H6_105418) - 0.03)), Value(0.2), Value(0.035), TX(4156), G.INK20_5408, Value(0.008)}; invoke(t266260, NM(126), SITE(176147), t266261, uint32_t(7)); }); });
}
} }
(void)({ const Value t266262 = p_105410; ({ const Value t266263[] = {Value(3.45), Value(0.95), Value(function(w20132, "", 1, {}, 2))}; invoke(t266262, NM(431), SITE(176148), t266263, uint32_t(3)); }); });
(void)({ const Value t266264[] = {p_105410, w_105411, TX(17406), Value(0.08)}; call(G.tarmac2_5429, undefined, t266264, uint32_t(4)); });
(void)({ const Value t266265 = p_105410; ({ const Value t266266[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7010), G.INK20_5408}; invoke(t266265, NM(126), SITE(176149), t266266, uint32_t(6)); }); });
(void)({ const Value t266267 = p_105410; ({ const Value t266268[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17407), Value(0.0)}; invoke(t266267, NM(126), SITE(176150), t266268, uint32_t(6)); }); });
(void)({ const Value t266269 = p_105410; ({ const Value t266270[] = {Value(5.2), Value(0.98), Value(function(w20134, "", 1, {}, 2))}; invoke(t266269, NM(431), SITE(176151), t266270, uint32_t(3)); }); });
return undefined;
}
// function 168279
Value w20144(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105440 = c[0]; 
return ({ const Value t266344[] = {p2_105440, made(SHAPE(1039), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5422, undefined, t266344, uint32_t(6)); });
}
// left 168627
Value f20201(Value p2_105591, double W8_105582, double H6_105583) { Globals& G = *now_; 
return ({ const Value t266828[] = {p2_105591, Value(W8_105582), Value(H6_105583), Value(10.0), Value(function(w20202, "", 1, {Value(W8_105582), Value(H6_105583)}, 2))}; call(G.page3_5441, undefined, t266828, uint32_t(5)); });
}
Value w20201(const Call& c) { (void)c; const double W8_105582 = num(c.fn->held_()[0]); const double H6_105583 = num(c.fn->held_()[1]); return Value(f20201(c[0], W8_105582, H6_105583)); }
// function 169162
Value w20258(const Call& c) { (void)c;   const Value x02_105808 = c.fn->held_()[0]; const Value x12_105810 = c.fn->held_()[1]; const Value y02_105809 = c.fn->held_()[2]; const Value y12_105811 = c.fn->held_()[3]; const Value sag_105812 = c.fn->held_()[4];  Value __105817 = c[0]; Value i_105818 = c[1]; 
return f20257((num(i_105818) / 20.0), x02_105808, x12_105810, y02_105809, y12_105811, sag_105812);
}
// function 169329
Value w20289(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105921 = c.fn->held_()[0]; const Value i_105923 = c.fn->held_()[1];  Value p2_105928 = c[0]; 
return ({ const Value t267533[] = {p2_105928, q2_105921, i_105923}; call(G.under10_5497, undefined, t267533, uint32_t(3)); });
}
// back 169404
Value w20298(const Call& c) { Globals& G = *now_; (void)c;     Value p_105953 = c[0]; Value w_105954 = c[1]; Value h4_105955 = c[2]; 
(void)({ const Value t267599[] = {p_105953, w_105954, h4_105955, listed({TX(17617), TX(17618)}), made(SHAPE(2769), {TX(17570)})}; call(G.room6_5492, undefined, t267599, uint32_t(5)); });
(void)({ const Value t267600[] = {p_105953, Value((-0.1)), add(w_105954, Value(0.2)), Value(1.0), TX(17618), Value(0.2)}; call(G.planks3_5439, undefined, t267600, uint32_t(6)); });
(void)({ const Value t267601 = p_105953; ({ const Value t267602[] = {Value((-0.1)), Value(0.98), add(w_105954, Value(0.2)), Value(0.05), TX(17570)}; invoke(t267601, NM(126), SITE(176805), t267602, uint32_t(5)); }); });
(void)({ const Value t267603 = p_105953; ({ const Value t267604[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t267605 = p_105953; ({ const Value t267606[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17619)}), listed({Value(1.0), TX(17620)})}; invoke(t267605, NM(236), SITE(176806), t267606, uint32_t(6)); }); }), TX(17570), Value(0.0), Value(0.07)}; invoke(t267603, NM(126), SITE(176807), t267604, uint32_t(8)); }); });
for (Walk t267607(listed({Value(1.48), Value(2.62)})); t267607.next();) { Value a2_105956 = t267607.now();
(void)({ const Value t267608 = p_105953; ({ const Value t267609[] = {a2_105956, Value(1.2), Value(0.06), Value(1.1), TX(17570), Value(0.0)}; invoke(t267608, NM(126), SITE(176808), t267609, uint32_t(6)); }); });
}
{ double i_105957 = 0.0;
for (; (i_105957 < 9.0); (i_105957 = (i_105957 + 1.0))) {
(void)({ const Value t267611 = p_105953; ({ const Value t267612[] = {Value((0.6 + (i_105957 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t267613[] = {Value(i_105957)}; call(G.sin11_5466, undefined, t267613, uint32_t(1)); }))))), Value(0.022), TX(4111), Value(0.0)}; invoke(t267611, NM(112), SITE(176809), t267612, uint32_t(5)); }); });
} }
(void)({ const Value t267614 = p_105953; ({ const Value t267615[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17621), Value(0.0)}; invoke(t267614, NM(126), SITE(176810), t267615, uint32_t(6)); }); });
(void)({ const Value t267616[] = {p_105953, Value(0.9), Value(2.3)}; call(G.table9_5489, undefined, t267616, uint32_t(3)); });
(void)({ const Value t267617 = p_105953; ({ const Value t267618[] = {Value(1.2), Value(0.74), Value(function(w20299, "", 1, {}, 2))}; invoke(t267617, NM(431), SITE(176811), t267618, uint32_t(3)); }); });
(void)({ const Value t267619 = p_105953; ({ const Value t267620[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1670)}; invoke(t267619, NM(126), SITE(176812), t267620, uint32_t(5)); }); });
(void)({ const Value t267621 = p_105953; ({ const Value t267622[] = {Value(4.06), Value(1.0), Value(0.03), TX(16807)}; invoke(t267621, NM(112), SITE(176813), t267622, uint32_t(4)); }); });
(void)({ const Value t267623 = p_105953; ({ const Value t267624[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17557)}; invoke(t267623, NM(126), SITE(176814), t267624, uint32_t(5)); }); });
(void)({ const Value t267625 = p_105953; ({ const Value t267626[] = {TX(17622), Value(4.37), Value(1.62), Value(0.1), TX(17167)}; invoke(t267625, NM(122), SITE(176815), t267626, uint32_t(5)); }); });
(void)({ const Value t267627 = p_105953; ({ const Value t267628[] = {TX(17623), Value(4.37), Value(1.5), Value(0.075), TX(3816)}; invoke(t267627, NM(122), SITE(176816), t267628, uint32_t(5)); }); });
return undefined;
}
// tapetwo 169568
Value w20330(const Call& c) { (void)c;      
return made(SHAPE(1037), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4720), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20331, "back", 3, {}, 2)), Value(function(w20332, "live", 3, {}, 2))});
}
// back 169864
Value w20382(const Call& c) { Globals& G = *now_; (void)c;     Value p_106140 = c[0]; Value w_106141 = c[1]; Value h4_106142 = c[2]; 
(void)({ const Value t268280[] = {p_106140, w_106141, h4_106142, ({ Obj* t268281 = object(4); copyInto(t268281, G.NIGHTFIELD_5505); t268281->put(NM(2295), Value(4.4)); t268281->put(NM(2296), Value(0.5)); t268281->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268281}; })}; call(G.strip3_5500, undefined, t268280, uint32_t(4)); });
(void)({ const Value t268282[] = {p_106140, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5481, undefined, t268282, uint32_t(4)); });
return undefined;
}
// live 170004
Value w20409(const Call& c) { Globals& G = *now_; (void)c;     Value p_106202 = c[0]; Value t_106203 = c[1]; Value q3_106204 = c[2]; 
(void)({ const Value t268455[] = {p_106202, Value(4.42), Value(0.1)}; call(G.eye3_5477, undefined, t268455, uint32_t(3)); });
for (Walk t268456(listed({Value(4.32), Value(4.54)})); t268456.next();) { Value a2_106205 = t268456.now();
(void)({ const Value t268457[] = {p_106202, a2_106205, Value(0.1), Value(1.0)}; call(G.hole4_5486, undefined, t268457, uint32_t(4)); });
}
(void)({ const Value t268458 = q3_106204; ({ const Value t268459[] = {p_106202, t_106203, TX(2451), Value(5.05), made(SHAPE(1044), {Value((-1.0)), TX(789), Value(1.0)})}; invoke(t268458, NM(1971), SITE(177158), t268459, uint32_t(5)); }); });
(void)({ const Value t268460 = q3_106204; ({ const Value t268461[] = {p_106202, t_106203, TX(2878), Value(2.35), made(SHAPE(1616), {TX(674), TX(623)})}; invoke(t268460, NM(1971), SITE(177159), t268461, uint32_t(5)); }); });
(void)({ const Value t268462 = q3_106204; ({ const Value t268463[] = {p_106202, t_106203, TX(14541), Value(1.35), made(SHAPE(1616), {TX(925), TX(693)})}; invoke(t268462, NM(1971), SITE(177160), t268463, uint32_t(5)); }); });
(void)({ const Value t268464 = q3_106204; ({ const Value t268465[] = {p_106202, t_106203, TX(2769), Value(3.6), made(SHAPE(2803), {Value((-1.0)), TX(789)})}; invoke(t268464, NM(1971), SITE(177161), t268465, uint32_t(5)); }); });
(void)({ const Value t268466 = q3_106204; ({ const Value t268467[] = {p_106202, t_106203, TX(2953), Value(5.95), made(SHAPE(2804), {Value((-1.0)), TX(6739), TX(6739), Value(8.0)})}; invoke(t268466, NM(1971), SITE(177162), t268467, uint32_t(5)); }); });
(void)({ const Value t268468[] = {p_106202, t_106203, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5485, undefined, t268468, uint32_t(5)); });
return undefined;
}
// function 170883
Value w20578(const Call& c) { Globals& G = *now_; (void)c;     Value p_106721 = c[0]; Value w_106722 = c[1]; Value h4_106723 = c[2]; Value q3_106724 = c[3]; 
(void)({ const Value t269748[] = {p_106721, w_106722, h4_106723, TX(17984)}; call(G.boards10_5518, undefined, t269748, uint32_t(4)); });
(void)({ const Value t269749 = p_106721; ({ const Value t269750[] = {Value(0.42), Value((num(h4_106723) / 2.0)), Value(function(w20579, "", 1, {q3_106724}, 2)), Value((-0.05))}; invoke(t269749, NM(431), SITE(177765), t269750, uint32_t(4)); }); });
return undefined;
}
// function 170955
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106758 = c[0]; 
(void)({ const Value t269870 = p2_106758; ({ const Value t269871[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1661), Value(0.014)}; invoke(t269870, NM(255), SITE(177822), t269871, uint32_t(3)); }); });
(void)({ const Value t269872 = p2_106758; ({ const Value t269873[] = {Value(0.0), Value(0.0), Value(0.022), TX(4713), G.INK21_5463, Value(0.002)}; invoke(t269872, NM(112), SITE(177823), t269873, uint32_t(6)); }); });
(void)f5991(p2_106758, TX(4673), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t269874 = object(2); copyInto(t269874, get(G.CUFF_5515, NM(1999), SITE(177824))); t269874->put(NM(114), Value((-1.0))); Value{t269874}; }));
return undefined;
}
// function 170984
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value p_106777 = c[0]; Value w_106778 = c[1]; Value h4_106779 = c[2]; 
(void)({ const Value t269907[] = {p_106777, w_106778, h4_106779, TX(17611), TX(18005)}; call(G.night10_5427, undefined, t269907, uint32_t(5)); });
(void)({ const Value t269908 = p_106777; ({ const Value t269909[] = {Value(0.13), Value(((num(h4_106779) / 2.0) - 0.15)), Value(function(w20594, "", 1, {}, 2)), Value(0.03)}; invoke(t269908, NM(431), SITE(177841), t269909, uint32_t(4)); }); });
return undefined;
}
// function 171047
Value w20609(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106824 = c.fn->held_()[0];  Value p2_106825 = c[0]; 
(void)({ const Value t269996 = p2_106825; ({ const Value t269997[] = {Value(((-0.085) + (0.05 * num(u_106824)))), Value((-0.028)), Value(0.15), Value(0.056), TX(17933), G.INK21_5463, Value(0.002), Value(0.0018)}; invoke(t269996, NM(126), SITE(177870), t269997, uint32_t(8)); }); });
(void)({ const Value t269998 = p2_106825; ({ const Value t269999[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_106824)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_106824)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_106824)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_106824)))), Value((-0.018))})}), TX(18028), G.INK21_5463, Value(0.0014)}; invoke(t269998, NM(221), SITE(177871), t269999, uint32_t(4)); }); });
(void)({ const Value t270000 = p2_106825; ({ const Value t270001[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_106824)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_106824)))), Value(0.02)})}), TX(18029), Value(0.004)}; invoke(t270000, NM(183), SITE(177872), t270001, uint32_t(3)); }); });
(void)({ const Value t270002 = p2_106825; ({ const Value t270003[] = {Value((0.008 + (0.05 * num(u_106824)))), Value(0.006), Value(function(w20610, "", 1, {}, 2)), Value(0.12)}; invoke(t270002, NM(431), SITE(177873), t270003, uint32_t(4)); }); });
(void)({ const Value t270004 = p2_106825; ({ const Value t270005[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17641), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t270004, NM(126), SITE(177874), t270005, uint32_t(8)); }); });
(void)({ const Value t270006 = p2_106825; ({ const Value t270007[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17559), G.INK21_5463, Value(0.002), Value(0.001)}; invoke(t270006, NM(126), SITE(177875), t270007, uint32_t(8)); }); });
(void)({ const Value t270008 = p2_106825; ({ const Value t270009[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17641), Value(0.0)}; invoke(t270008, NM(221), SITE(177876), t270009, uint32_t(3)); }); });
return undefined;
}
// live 171084
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value p_106840 = c[0]; Value t_106841 = c[1]; Value q3_106842 = c[2]; 
Value s2_106843 = ({ const Value t270053 = ({ Value t270050; t270050 = ({ const Value t270052 = ({ const Value t270051 = get(q3_106842, NM(302), SITE(177901)); if (t270051.none()) goto L270049; get(t270051, NM(77), SITE(177902)); }); if (t270052.none()) goto L270049; get(t270052, NM(1978), SITE(177903)); }); L270049: t270050; }); truthy(t270053) ? t270053 : Value(object()); }); double all6_106844 = (truthy(({ const Value t270054 = get(s2_106843, NM(75), SITE(177904)); !truthy(t270054) ? t270054 : Value(!equal(get(s2_106843, NM(75), SITE(177905)), TX(2958))); })) ? 402.34 : 400.0); Value u_106845 = ({ const Value t270055[] = {q3_106842, t_106841, Value(0.1), Value(3.6)}; call(G.since_5511, undefined, t270055, uint32_t(4)); }); double v_106846 = (all6_106844 - ((1.0 - num(u_106845)) * 9.6)); double y_106847 = (num(get(q3_106842, NM(200), SITE(177906))) / 2.0);
(void)({ const Value t270056 = p_106840; ({ const Value t270057[] = {Value(0.36), Value((y_106847 - 0.3)), Value(0.24), Value(0.0), TX(17796), Value(0.028)}; invoke(t270056, NM(112), SITE(177907), t270057, uint32_t(6)); }); });
(void)({ const Value t270058 = p_106840; ({ const Value t270059[] = {Value(0.36), Value((y_106847 - 0.3)), Value(0.24), Value(0.0), TX(18040), Value(0.003)}; invoke(t270058, NM(112), SITE(177908), t270059, uint32_t(6)); }); });
{ double i_106850 = 0.0;
for (; (i_106850 < 6.0); (i_106850 = (i_106850 + 1.0))) {
{
double a3_106851 = (((-v_106846) * 4.0) + ((i_106850 * M_PI) / 3.0));
(void)({ const Value t270061 = p_106840; ({ const Value t270062[] = {listed({listed({Value(0.36), Value((y_106847 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t270063[] = {Value(a3_106851)}; call(G.cos10_5467, undefined, t270063, uint32_t(1)); }))))), Value(((y_106847 - 0.3) + (0.225 * num(({ const Value t270064[] = {Value(a3_106851)}; call(G.sin11_5466, undefined, t270064, uint32_t(1)); })))))})}), TX(4156), Value(0.008)}; invoke(t270061, NM(183), SITE(177909), t270062, uint32_t(3)); }); });
}
} }
(void)({ const Value t270065 = p_106840; ({ const Value t270066[] = {listed({listed({Value(0.36), Value((y_106847 - 0.3))}), listed({Value(0.4), Value((y_106847 + 0.5))})}), TX(1636), Value(0.03)}; invoke(t270065, NM(255), SITE(177910), t270066, uint32_t(3)); }); });
(void)({ const Value t270067 = p_106840; ({ const Value t270068[] = {Value(0.2), Value((y_106847 - 0.035)), Value(0.34), Value(0.13), TX(4473), G.INK21_5463, Value(0.016), Value(0.003)}; invoke(t270067, NM(126), SITE(177911), t270068, uint32_t(8)); }); });
Value T4_106848 = ({ const Value t270071 = ({ const Value t270069 = Value(v_106846); ({ const Value t270070[] = {Value(2.0)}; invoke(t270069, NM(174), SITE(177912), t270070, uint32_t(1)); }); }); ({ const Value t270072[] = {Value(6.0), TX(10)}; invoke(t270071, NM(985), SITE(177913), t270072, uint32_t(2)); }); });
double a2_106849 = 0.222;
for (Walk t270073(T4_106848); t270073.next();) { Value c2_106852 = t270073.now();
{
if (equal(c2_106852, TX(2794))) {
{
(void)({ const Value t270074 = p_106840; ({ const Value t270075[] = {Value((a2_106849 + 0.004)), Value((y_106847 - 0.004)), Value(0.005), TX(17581), Value(0.0)}; invoke(t270074, NM(112), SITE(177914), t270075, uint32_t(5)); }); });
(void)(a2_106849 = (a2_106849 + 0.014));
continue;
}
}
(void)({ const Value t270076 = p_106840; ({ const Value t270077[] = {Value(a2_106849), Value((y_106847 - 0.015)), Value(0.05), Value(0.09), ({ const Value t270078 = p_106840; ({ const Value t270079[] = {Value(0.0), Value((y_106847 - 0.015)), Value(0.0), Value((y_106847 + 0.075)), listed({Value(0.0), TX(16191)}), listed({Value(0.5), TX(16306)}), listed({Value(1.0), TX(16191)})}; invoke(t270078, NM(236), SITE(177915), t270079, uint32_t(7)); }); }), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t270076, NM(126), SITE(177916), t270077, uint32_t(8)); }); });
(void)({ const Value t270080 = p_106840; ({ const Value t270081[] = {c2_106852, Value((a2_106849 + 0.025)), Value((y_106847 + 0.004)), Value(0.076), ((a2_106849 > 0.4) ? TX(17641) : TX(5333))}; invoke(t270080, NM(122), SITE(177917), t270081, uint32_t(5)); }); });
(void)(a2_106849 = (a2_106849 + 0.055));
}
}
(void)f5991(p_106840, TX(4673), Value(0.64), Value((y_106847 + 0.19)), Value(0.3), 0.95, ({ Obj* t270082 = object(2); copyInto(t270082, get(G.CUFF_5515, NM(4015), SITE(177918))); t270082->put(NM(114), Value((-1.0))); Value{t270082}; }));
return undefined;
}
// thumbs 172210
Value w20842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_107343 = c[0]; Value c2_107344 = c[1]; Value shift_107345 = c[2]; 
double L3_107346 = (truthy(get(c2_107344, NM(12), SITE(179868))) ? 47.0 : 3.0); double R3_107347 = (truthy(get(c2_107344, NM(12), SITE(179869))) ? 3.0 : 47.0); Value on13_107348 = element(made(SHAPE(2881), {({ Arr* t271988 = array(2); t271988->push(TX(1752)); spread(t271988, (equal(get(c2_107344, NM(82), SITE(179870)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t271988}; }), listed({TX(1433)}), ({ Arr* t271989 = array(3); t271989->push(TX(1356)); t271989->push(TX(572)); spread(t271989, (equal(get(c2_107344, NM(82), SITE(179871)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t271989}; }), ({ Arr* t271990 = array(3); t271990->push(TX(572)); t271990->push(TX(1356)); spread(t271990, (equal(get(c2_107344, NM(82), SITE(179872)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t271990}; }), (equal(get(c2_107344, NM(82), SITE(179873)), Value(2.0)) ? listed({TX(1356), TX(2489), TX(5760)}) : listed({TX(1356), TX(2489)})), (truthy(shift_107345) ? listed({TX(572), TX(2386)}) : listed({TX(572)}))}), n3_107343); Value up6_107349 = (truthy(({ const Value t271991 = shift_107345; !truthy(t271991) ? t271991 : Value(!truthy(get(c2_107344, NM(197), SITE(179874)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_107350 = (truthy(shift_107345) ? (truthy(get(c2_107344, NM(197), SITE(179875))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_107351 = Value(function(w20843, "box10", 4, {on13_107348}, 2));
return glue({TX(18289), ({ const Value t271992[] = {Value(L3_107346), listed({Value(3.0), Value(10.0)}), TX(1433), (equal(n3_107343, TX(13982)) ? TX(4927) : TX(2))}; call(box10_107351, undefined, t271992, uint32_t(4)); }), (truthy(shift_107345) ? ({ const Value t271993[] = {Value(L3_107346), up6_107349, TX(2386), TX(4788)}; call(box10_107351, undefined, t271993, uint32_t(4)); }) : TX(2)), ({ const Value t271994[] = {Value(L3_107346), br_107350, TX(572), TX(5101)}; call(box10_107351, undefined, t271994, uint32_t(4)); }), ({ const Value t271995[] = {Value(R3_107347), listed({Value(3.0), Value(10.0)}), TX(1752), (equal(n3_107343, TX(4567)) ? TX(13782) : TX(2))}; call(box10_107351, undefined, t271995, uint32_t(4)); }), ({ const Value t271996[] = {Value(R3_107347), listed({Value(16.0), Value(34.0)}), TX(1356), TX(4945)}; call(box10_107351, undefined, t271996, uint32_t(4)); }), TX(4859)});
}
// function 172240
Value w20860(const Call& c) { (void)c;     Value a2_107394 = c[0]; Value b_107395 = c[1]; 
return Value((num(a2_107394) - num(b_107395)));
}
// function 172460
Value w20921(const Call& c) { (void)c;     const Value t272502 = listOf(c[0]); Value l_107502 = element(t272502, 0.0); Value s2_107503 = element(t272502, 1.0); 
return listed({s2_107503, l_107502});
}
// rivalData 172744
Value w20952(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(2339), SITE(180548));
}
// stands4 173450
Value w21006(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5579, NM(1017), SITE(181063)), TX(2780)) && !G.shut2_5594) && (std::fabs(num(({ const Value t273196 = get(get(G.host3_5560, NM(937), SITE(181064)), NM(1824), SITE(181065)); truthy(t273196) ? t273196 : Value(0.0); }))) < 1.0)));
}
// flip3 173933
Value w21095(const Call& c) { Globals& G = *now_; (void)c;     Value k_107694 = c[0]; Value t273573 = c[1]; if (t273573.undef()) t273573 = Value(2.0); Value n3_107695 = t273573; 
return f6055(k_107694, Value(Jmod(num(add(element(get(G.S36_5579, NM(2323), SITE(181425)), k_107694), Value(1.0))), num(n3_107695))));
}
// function 174249
Value w21200(const Call& c) { Globals& G = *now_; (void)c;     Value k_107831 = c[0]; 
return Value(({ Value t274136 = element(get(G.tour_5823, NM(179), SITE(181952)), k_107831); equal(t274136, element(G.TOUR_4520, k_107831)); }));
}
// late 174617
Value w21241(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t274440 = (num(({ const Value t274438 = get(G.host3_5560, NM(3542), SITE(182230)); truthy(t274438) ? t274438 : Value(0.0); })) / 48.0); add(Value(t274440), ({ const Value t274439 = get(G.host3_5560, NM(4061), SITE(182231)); truthy(t274439) ? t274439 : Value(0.0); })); })) / 1000.0));
}
// aid 174617
Value w21244(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107875 = c[0]; 
return ({ const Value t274441[] = {a2_107875}; call(G.helped_5628, undefined, t274441, uint32_t(1)); });
}
// function 174820
Value w21292(const Call& c) { (void)c;     Value e_107909 = c[0]; 
return ({ const Value t274609 = e_107909; ({ const Value t274610[] = {TX(18930)}; invoke(t274609, NM(2362), SITE(182367), t274610, uint32_t(1)); }); });
}
// function 174865
Value w21316(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274662[] = {Value(false)}; call(G.horn2_5694, undefined, t274662, uint32_t(1)); });
}
// function 174885
Value w21328(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274672[] = {G.againT_5843}; call(global(NM(1212), SITE(182413)), undefined, t274672, uint32_t(1)); });
}
// function 174930
Value w21343(const Call& c) { (void)c;     Value b_107932 = c[0]; 
return get(get(b_107932, NM(2359), SITE(182449)), NM(916), SITE(182450));
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w142, "germanykit.js:21 gable"},
{(const void*)f242, "alpsview.js:105 ride"},
{(const void*)w341, "road.js:138 function"},
{(const void*)f513, "massif.js:22 X"},
{(const void*)w561, "figure.js:205 carton"},
{(const void*)w596, "figure.js:211 loot"},
{(const void*)w636, "figure.js:215 pan"},
{(const void*)f657, "fauna.js:154 neck"},
{(const void*)w673, "fauna.js:188 function"},
{(const void*)w685, "fauna.js:199 function"},
{(const void*)f808, "roadstop.js:33 H6"},
{(const void*)w813, "roadstop.js:35 rect"},
{(const void*)w825, "roadstop.js:52 glow"},
{(const void*)g905, "stationlocal.js:54 function"}, {(const void*)w905, "stationlocal.js:54 function"},
{(const void*)w954, "stationlocal.js:80 function"},
{(const void*)w1017, "stationlocal.js:122 function"},
{(const void*)g1035, "stationlocal.js:131 function"}, {(const void*)w1035, "stationlocal.js:131 function"},
{(const void*)g1073, "stationlocal.js:158 function"}, {(const void*)w1073, "stationlocal.js:158 function"},
{(const void*)w1239, "stationwild.js:65 function"},
{(const void*)g1252, "stationrest.js:45 function"}, {(const void*)w1252, "stationrest.js:45 function"},
{(const void*)g1332, "stationmoonrest.js:18 function"}, {(const void*)w1332, "stationmoonrest.js:18 function"},
{(const void*)w1447, "stationmoon.js:33 function"},
{(const void*)w1461, "stationmoon.js:35 function"},
{(const void*)f1473, "stationway.js:30 at14"},
{(const void*)w1513, "africabeasts.js:107 function"},
{(const void*)w1529, "carforms.js:384 function"},
{(const void*)f1554, "carvents.js:51 wall4"},
{(const void*)f1567, "carpipes.js:44 put6"},
{(const void*)f1996, "roadview.js:328 drifts"},
{(const void*)w2040, "roadview.js:412 function"},
{(const void*)f2097, "roadview.js:509 folk3"}, {(const void*)w2097, "roadview.js:509 folk3"},
{(const void*)w2179, "roadview.js:678 function"},
{(const void*)w2251, "roadview.js:185 function"},
{(const void*)f2269, "roadview.js:265 inCut"},
{(const void*)w2382, "alpsland.js:73 function"},
{(const void*)f2384, "alpsland.js:76 full"},
{(const void*)w2402, "nevadaview.js:76 function"},
{(const void*)w2454, "nevadaland.js:35 function"},
{(const void*)f2551, "nevadacanyon.js:55 flush2"},
{(const void*)f2570, "nevadacity.js:150 carpet"},
{(const void*)w2611, "africalittles.js:16 function"},
{(const void*)f2647, "africaview.js:126 T4"},
{(const void*)w2680, "stalls.js:53 function"},
{(const void*)w2686, "africamarket.js:64 function"},
{(const void*)f2900, "floridaview.js:92 done2"},
{(const void*)f3183, "mooncity.js:191 cave"}, {(const void*)w3183, "mooncity.js:191 cave"},
{(const void*)w3225, "mooncity.js:247 PY"},
{(const void*)w3238, "moonsky.js:16 function"},
{(const void*)f3245, "moonsky.js:33 put2"},
{(const void*)f3295, "moonlockview.js:110 lockAir"},
{(const void*)f3454, "japantokyo.js:119 r"},
{(const void*)w3499, "japantokyo.js:176 function"},
{(const void*)f3593, "japansights.js:68 flag2"},
{(const void*)f3598, "japansights.js:82 yakatabune"}, {(const void*)w3598, "japansights.js:82 yakatabune"},
{(const void*)f3667, "coarse.js:46 r"},
{(const void*)f3890, "mend.js:26 on_"},
{(const void*)w4099, "houses.js:43 at"},
{(const void*)f4246, "tokyo.js:6 tokyo"},
{(const void*)f4347, "skin.js:30 fade"},
{(const void*)f4430, "solid.js:63 prof"},
{(const void*)w4457, "solid.js:74 function"},
{(const void*)f4471, "solid.js:76 of3"},
{(const void*)w4476, "solid.js:78 wide"},
{(const void*)f4608, "traffic.js:521 fend"},
{(const void*)w4689, "sides.js:11 draw"},
{(const void*)w4761, "ground.js:26 slowed"},
{(const void*)w4785, "radio.js:22 function"},
{(const void*)w4877, "builder.js:34 function"},
{(const void*)w4939, "story.js:568 function"},
{(const void*)f4948, "story.js:530 n3"}, {(const void*)w4948, "story.js:530 n3"},
{(const void*)f4981, "career.js:195 makeCar"}, {(const void*)w4981, "career.js:195 makeCar"},
{(const void*)w5018, "career.js:363 phood"},
{(const void*)f5038, "career.js:417 weekStart"},
{(const void*)w5083, "career.js:690 function"},
{(const void*)w5186, "career.js:923 function"},
{(const void*)w5261, "shoprudy.js:35 function"},
{(const void*)w5270, "shoprudy.js:39 function"},
{(const void*)w5438, "shopdrive.js:31 function"},
{(const void*)w5556, "shopshed.js:17 function"},
{(const void*)w5721, "shopshed.js:294 view"},
{(const void*)f5730, "shopshed.js:300 filmOf"},
{(const void*)w5757, "shoppaint.js:67 function"},
{(const void*)w5794, "shopacts.js:56 function"},
{(const void*)w5804, "shopacts.js:76 function"},
{(const void*)f5813, "shopacts.js:87 pipe4"}, {(const void*)w5813, "shopacts.js:87 pipe4"},
{(const void*)w5882, "shopdeal.js:26 function"},
{(const void*)w5917, "shopdeal.js:113 function"},
{(const void*)w5944, "shopbig.js:34 function"},
{(const void*)w6013, "main.js:50 function"},
{(const void*)f6090, "main.js:629 picture4"},
{(const void*)w6162, "draw.js:109 read"},
{(const void*)w6212, "draw.js:198 function"},
{(const void*)w6329, "dials2.js:193 live"},
{(const void*)w6336, "dials2.js:211 max"},
{(const void*)w6377, "dials2.js:320 max"},
{(const void*)w6419, "dials2.js:411 function"},
{(const void*)w6458, "dials.js:43 cap"},
{(const void*)w6482, "dials.js:86 chrome"},
{(const void*)w6487, "dials.js:89 screw"},
{(const void*)w6583, "dials.js:282 back"},
{(const void*)w6629, "dials.js:381 Y"},
{(const void*)w6648, "dials.js:407 X"},
{(const void*)w6709, "dials.js:464 function"},
{(const void*)f6844, "clocks.js:241 mixed"},
{(const void*)w6899, "report.js:17 function"},
{(const void*)w6965, "roadshape.js:21 farOf"},
{(const void*)w7143, "germanyview.js:6 pen"},
{(const void*)w7226, "germanydom.js:6 matAt"},
{(const void*)w7481, "germanysights.js:186 function"},
{(const void*)w7530, "germanyland.js:67 sure"},
{(const void*)w7540, "germanyland.js:78 function"},
{(const void*)w7580, "germanyregions.js:34 function"},
{(const void*)w7590, "germanylittles.js:5 cyc"},
{(const void*)w7661, "europe.js:14 function"},
{(const void*)w7689, "road.js:235 clock2"},
{(const void*)w7862, "roadsolid.js:24 mine"},
{(const void*)w7929, "roadhand.js:42 near"},
{(const void*)w7961, "roadround.js:9 at"},
{(const void*)w8000, "traffic.js:66 night"},
{(const void*)w8045, "figure.js:20 point"},
{(const void*)w8070, "figure.js:46 sittalk"},
{(const void*)w8117, "figure.js:93 binoc"},
{(const void*)w8146, "figure.js:122 fall"},
{(const void*)w8193, "wildkin.js:11 furry"},
{(const void*)f8329, "stationroom.js:46 N0"},
{(const void*)w8375, "roadstop.js:129 function"},
{(const void*)w8606, "stationlife.js:73 n"},
{(const void*)w8632, "stationlife.js:105 side"},
{(const void*)w8634, "stationlife.js:105 front"},
{(const void*)w8708, "stationlife.js:197 before_"},
{(const void*)w8778, "stationlife.js:262 case"},
{(const void*)w8884, "carlines.js:71 closePath"},
{(const void*)w9014, "shopwrecks.js:1 field"},
{(const void*)w9050, "shopthings.js:1 ease"},
{(const void*)w9101, "roadage.js:53 function"},
{(const void*)w9215, "cloudpaint.js:120 function"},
{(const void*)w9218, "cloudpaint.js:127 function"},
{(const void*)w9303, "weather.js:81 begin"},
{(const void*)w9348, "wild.js:47 P14"},
{(const void*)w9360, "wild.js:69 parasol"},
{(const void*)w9395, "wild.js:130 wiper"},
{(const void*)w9452, "weatherview.js:91 function"},
{(const void*)w9522, "shopthings.js:81 gearbox"},
{(const void*)w9585, "shopwrecks.js:4 rng"},
{(const void*)w9717, "light.js:193 squeeze"},
{(const void*)w9797, "roadview.js:156 airOf"},
{(const void*)w9814, "alpssights.js:29 villa"},
{(const void*)w9979, "alpsregions.js:7 function"},
{(const void*)w10136, "nevadaview.js:150 shown"},
{(const void*)w10143, "nevadaview.js:166 function"},
{(const void*)w10166, "nevadaview.js:227 function"},
{(const void*)w10205, "nevadaview.js:274 tiedhorse"},
{(const void*)w10348, "nevadacanyon.js:12 edge3"},
{(const void*)w10613, "nevadalittles.js:125 beachchairs"},
{(const void*)w10685, "nevadacity.js:19 blackpyramid"},
{(const void*)w10754, "africaplants.js:3 function"},
{(const void*)w10794, "africaplants.js:32 sausage"},
{(const void*)w10805, "africaplants.js:32 plantain"},
{(const void*)w10942, "africaview.js:12 flatWater"},
{(const void*)w10946, "africaview.js:17 function"},
{(const void*)f11003, "africaview.js:66 dome3"},
{(const void*)w11026, "africaview.js:160 function"},
{(const void*)w11127, "africamarket.js:78 r"},
{(const void*)w11182, "asiaview.js:67 add3"},
{(const void*)w11235, "asiaview.js:290 skyscrapers"},
{(const void*)w11267, "asiaview.js:338 ricedry"},
{(const void*)f11301, "asiaview.js:422 mat5"},
{(const void*)f11385, "asiaplaces.js:214 g"},
{(const void*)w11390, "asiaplaces.js:218 function"},
{(const void*)w11480, "africaplaces.js:162 function"},
{(const void*)w11517, "africaplaces.js:207 function"},
{(const void*)w11561, "africa.js:32 capeGreen"},
{(const void*)w11617, "asiabazaar.js:14 soup"},
{(const void*)w11622, "asiabazaar.js:17 function"},
{(const void*)w11704, "asia.js:46 species"},
{(const void*)w11813, "floridaview.js:189 spiraltower"},
{(const void*)w11878, "floridaview.js:264 gator"},
{(const void*)w11905, "floridaview.js:293 function"},
{(const void*)w12116, "floridacity.js:25 small7"},
{(const void*)w12162, "florida.js:51 function"},
{(const void*)w12163, "florida.js:53 species"},
{(const void*)w12329, "moontown.js:52 line"},
{(const void*)w12384, "moontown.js:116 guide"},
{(const void*)w12527, "moonsights.js:8 farcity"},
{(const void*)w12618, "dreamview.js:111 function"},
{(const void*)w12712, "japankit.js:50 function"},
{(const void*)w12716, "japankit.js:56 shade7"},
{(const void*)w12744, "japankit.js:101 higan"},
{(const void*)w12825, "japantowns.js:14 brackets"},
{(const void*)w12932, "japanroad.js:11 runs2"},
{(const void*)w12995, "japanlittles.js:83 walkers"},
{(const void*)w12997, "japanlittles.js:85 vendrow"},
{(const void*)w12999, "japanlittles.js:87 cyclepark"},
{(const void*)f13029, "japanlittles.js:116 r"},
{(const void*)w13089, "japanview.js:37 behind"},
{(const void*)w13111, "japan.js:23 lake3"},
{(const void*)f13230, "rails.js:28 frost"},
{(const void*)w13386, "sites.js:145 function"},
{(const void*)w13461, "stop.js:8 tar4"},
{(const void*)f13503, "close.js:24 ground5"},
{(const void*)w13528, "moon.js:30 plain"},
{(const void*)w13536, "moon.js:42 leave"},
{(const void*)f13562, "moon.js:69 V3"},
{(const void*)f13651, "moon.js:139 off3"},
{(const void*)w13682, "moon.js:157 function"},
{(const void*)w13687, "moon.js:157 function"},
{(const void*)w13743, "moon.js:188 drop"},
{(const void*)w13911, "tokyo.js:4 sh"},
{(const void*)w14265, "pen.js:25 b"},
{(const void*)w14295, "solid.js:4 hex6"},
{(const void*)w14331, "traffic.js:65 put3"},
{(const void*)w14410, "traffic.js:235 lid"},
{(const void*)w14505, "traffic.js:391 function"},
{(const void*)w14673, "traffic.js:663 function"},
{(const void*)w14695, "eight.js:4 pts2"},
{(const void*)f14790, "young.js:17 h4"},
{(const void*)f14794, "young.js:22 m3"},
{(const void*)w14812, "young.js:50 under6"},
{(const void*)w14857, "young.js:556 front"},
{(const void*)w14898, "street.js:49 slats2"},
{(const void*)w14931, "street.js:356 bonnet"},
{(const void*)w14947, "street.js:504 front"},
{(const void*)w15007, "icons.js:432 dash"},
{(const void*)w15024, "icons.js:615 front"},
{(const void*)w15055, "cars3.js:97 draw"},
{(const void*)w15129, "cars2.js:327 draw"},
{(const void*)w15156, "groupc.js:75 draw"},
{(const void*)w15209, "hoods.js:68 draw"},
{(const void*)w15259, "out.js:12 function"},
{(const void*)w15338, "mirror.js:5 function"},
{(const void*)w15342, "mirror.js:11 get"},
{(const void*)w15368, "rules.js:43 stopWay"},
{(const void*)f15434, "moonview.js:77 V3"},
{(const void*)w15448, "folk.js:8 row"},
{(const void*)w15466, "yard.js:40 paint"},
{(const void*)f15622, "view.js:107 P14"},
{(const void*)w15639, "view.js:142 shine_"},
{(const void*)w15645, "room.js:9 R2"},
{(const void*)w15707, "young.js:45 before"},
{(const void*)w15725, "eight.js:8 function"},
{(const void*)w15802, "cab.js:26 lamps"},
{(const void*)w15843, "glass.js:17 draw"},
{(const void*)w15857, "crash.js:1 sheet"},
{(const void*)w15928, "scene.js:184 clip"},
{(const void*)w15950, "scene.js:286 skip"},
{(const void*)w15961, "scene.js:333 settles"},
{(const void*)w15976, "scene.js:387 function"},
{(const void*)w16193, "carbook.js:16 base8"},
{(const void*)w16209, "profile.js:2 read4"},
{(const void*)w16273, "garage.js:66 function"},
{(const void*)f16298, "rival.js:6 m3"},
{(const void*)w16428, "surroundlife.js:24 function"},
{(const void*)w16430, "surroundlife.js:26 function"},
{(const void*)w16462, "surroundlife.js:59 function"},
{(const void*)w16468, "surroundlife.js:66 function"},
{(const void*)w16570, "surroundlife.js:173 function"},
{(const void*)w16647, "surround.js:44 function"},
{(const void*)w16692, "surround.js:91 function"},
{(const void*)w16780, "surround.js:166 function"},
{(const void*)w16822, "surround.js:231 function"},
{(const void*)w16848, "surround.js:273 vacuum"},
{(const void*)w16876, "station.js:44 function"},
{(const void*)w16884, "station.js:70 call"},
{(const void*)w16924, "station.js:145 function"},
{(const void*)w16987, "radio.js:34 function"},
{(const void*)w17003, "announcer.js:24 keep"},
{(const void*)w17087, "announcer.js:104 function"},
{(const void*)w17223, "venue.js:71 function"},
{(const void*)w17343, "roadaid.js:65 stop2"},
{(const void*)w17405, "tour.js:110 way"},
{(const void*)f17446, "tour.js:218 wide_"},
{(const void*)w17457, "tour.js:230 function"},
{(const void*)w17633, "story.js:200 lines"},
{(const void*)w17876, "career.js:190 movesText"},
{(const void*)w17958, "career.js:339 landOf3"},
{(const void*)w17971, "career.js:406 function"},
{(const void*)w17986, "career.js:415 tier"},
{(const void*)w18174, "career.js:630 between"},
{(const void*)w18202, "career.js:664 landSeed"},
{(const void*)w18224, "career.js:736 fieldOf"},
{(const void*)w18243, "career.js:908 summary"},
{(const void*)w18336, "career.js:1011 function"},
{(const void*)w18401, "career.js:1049 diary"},
{(const void*)w18413, "career.js:1065 ctx"},
{(const void*)w18415, "career.js:1065 n"},
{(const void*)w18463, "careerrun.js:96 title"},
{(const void*)w18480, "shoprudy.js:1 LOW"},
{(const void*)w18529, "shoprudy.js:74 function"},
{(const void*)f18558, "shopcar.js:41 line8"},
{(const void*)w18592, "shopway.js:11 swing2"},
{(const void*)w18753, "shopollie.js:150 function"},
{(const void*)w18764, "shopollie.js:178 function"},
{(const void*)w18778, "shopollie.js:182 function"},
{(const void*)w18793, "shopollie.js:185 at"},
{(const void*)w18855, "shopdrive.js:7 function"},
{(const void*)w18885, "shopdrive.js:68 function"},
{(const void*)w18909, "shophome.js:29 trestle"},
{(const void*)w19007, "shophome.js:137 function"},
{(const void*)w19106, "shopshed.js:102 wiper"},
{(const void*)w19129, "shopshed.js:149 low7"},
{(const void*)w19322, "shoplife.js:57 function"},
{(const void*)w19463, "shop.js:78 sat"},
{(const void*)w19682, "firstplaces.js:15 sky"},
{(const void*)w19753, "firstplaces.js:142 cam"},
{(const void*)w19800, "firstevening.js:61 frame"},
{(const void*)w19824, "firstevening.js:126 outside"},
{(const void*)w19965, "lastweek.js:41 function"},
{(const void*)w20021, "weekcard.js:52 function"},
{(const void*)w20131, "weekcard.js:146 back"},
{(const void*)w20144, "weekcard.js:150 function"},
{(const void*)f20201, "weekcard.js:191 left"}, {(const void*)w20201, "weekcard.js:191 left"},
{(const void*)w20258, "storyart.js:37 function"},
{(const void*)w20289, "storyart.js:68 function"},
{(const void*)w20298, "storyart.js:78 back"},
{(const void*)w20330, "storyart.js:95 tapetwo"},
{(const void*)w20382, "storyart.js:121 back"},
{(const void*)w20409, "storyart.js:133 live"},
{(const void*)w20578, "storyart.js:211 function"},
{(const void*)w20586, "storyart.js:213 function"},
{(const void*)w20593, "storyart.js:216 function"},
{(const void*)w20609, "storyart.js:221 function"},
{(const void*)w20617, "storyart.js:225 live"},
{(const void*)w20842, "careerview.js:227 thumbs"},
{(const void*)w20860, "careerview.js:247 function"},
{(const void*)w20921, "main.js:35 function"},
{(const void*)w20952, "main.js:110 rivalData"},
{(const void*)w21006, "main.js:260 stands4"},
{(const void*)w21095, "main.js:322 flip3"},
{(const void*)w21200, "main.js:411 function"},
{(const void*)w21241, "main.js:464 late"},
{(const void*)w21244, "main.js:464 aid"},
{(const void*)w21292, "main.js:493 function"},
{(const void*)w21316, "main.js:500 function"},
{(const void*)w21328, "main.js:501 function"},
{(const void*)w21343, "main.js:506 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
