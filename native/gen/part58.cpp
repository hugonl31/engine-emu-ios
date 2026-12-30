#include "game.hpp"
// quadraticCurveTo 10287
Value w112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7836 = c[0]; Value b_7837 = c[1]; Value x_7838 = c[2]; Value y_7839 = c[3]; 
Value o_7840 = ({ Value t1083; t1083 = ({ const Value t1084 = cur_7791->v; if (t1084.none()) goto L1082; element(t1084, (num(lengthOf(cur_7791->v, SITE(733))) - 1.0)); }); L1082: t1083; });
if (truthy(o_7840)) {
{
Value m3_7841 = f104(self, a2_7836, b_7837, M7_7789); Value e_7842 = f104(self, x_7838, y_7839, M7_7789);
if (({ Value t1085 = lengthOf(cur_7791->v, SITE(734)); less(t1085, Value(G.MOST3_379), 0); })) {
for (Walk t1086(listed({Value(0.33), Value(0.67), Value(1.0)})); t1086.next();) { Value t_7843 = t1086.now();
(void)({ const Value t1087 = cur_7791->v; ({ const Value t1088[] = {({ const Value t1089 = listed({Value(0.0), Value(1.0)}); ({ const Value t1090[] = {Value(function(w113, "", 1, {t_7843, o_7840, m3_7841, e_7842}, 2))}; invoke(t1089, NM(16), SITE(735), t1090, uint32_t(1)); }); })}; invoke(t1087, NM(2), SITE(736), t1088, uint32_t(1)); }); });
}
} else {
(void)({ const double t1091 = 1.0; set(cur_7791->v, NM(218), Value(t1091), SITE(737)); t1091; });
}
(void)({ const double t1092 = 1.0; set(cur_7791->v, NM(15), Value(t1092), SITE(738)); t1092; });
}
} else {
(void)f105(self, x_7838, y_7839, Value(1.0), cur_7791, subs_7790, M7_7789);
}
(void)({ const Value t1093 = get(own8_7788, NM(212), SITE(739)); ({ const Value t1094[] = {self, a2_7836, b_7837, x_7838, y_7839}; invoke(t1093, NM(226), SITE(740), t1094, uint32_t(5)); }); });
return undefined;
}
// l 10524
Value f146(double u_8041, double v_8042, Value a2_8033, Value w_8035, Value b_8034, double e_8039, Value w1_8038, Value h4_8036) { 
return listed({listed({add(a2_8033, Value((num(w_8035) * u_8041))), b_8034}), listed({({ Value t1354 = add(a2_8033, Value(e_8039)); add(t1354, Value((num(w1_8038) * u_8041))); }), add(b_8034, h4_8036)}), listed({({ Value t1355 = add(a2_8033, Value(e_8039)); add(t1355, Value((num(w1_8038) * v_8042))); }), add(b_8034, h4_8036)}), listed({add(a2_8033, Value((num(w_8035) * v_8042))), b_8034})});
}
// ruffle 11431
Value f178(Value K_8366, double a2_8367) { Globals& G = *now_; if (missing(a2_8367)) a2_8367 = 1.0; 
const Value t1998 = K_8366; needObject(t1998); Value c2_8368 = get(t1998, NM(128), SITE(1303)); Value css12_8369 = get(t1998, NM(233), SITE(1304)); Value mixc16_8370 = get(t1998, NM(234), SITE(1305)); Value L3_8371 = get(t1998, NM(171), SITE(1306)); Value here3_8372 = get(t1998, NM(120), SITE(1307)); Value r_8373 = ({ const Value t1999[] = {K_8366}; call(G.roughOf_453, undefined, t1999, uint32_t(1)); });
if (less(r_8373, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2003 = ({ const Value t2000[] = {({ const Value t2001[] = {({ const Value t2002[] = {get(L3_8371, NM(13), SITE(1308)), get(L3_8371, NM(274), SITE(1309)), Value((0.55 * num(get(here3_8372, NM(186), SITE(1310)))))}; call(mixc16_8370, undefined, t2002, uint32_t(3)); }), get(L3_8371, NM(78), SITE(1311)), Value(0.22)}; call(mixc16_8370, undefined, t2001, uint32_t(3)); }), Value(((0.42 * num(r_8373)) * a2_8367))}; call(css12_8369, undefined, t2000, uint32_t(2)); }); set(c2_8368, NM(25), t2003, SITE(1312)); t2003; });
(void)({ const Value t2004 = c2_8368; invoke(t2004, NM(161), SITE(1313), nullptr, uint32_t(0)); });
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
// hall 15131
Value f263(Value K_9160, Value P14_9161, Value a2_9162, double b_9163, double w_9164, double h4_9165, Value s2_9166, Value on13_9167) { Globals& G = *now_; 
if (less(get(P14_9161, NM(235), SITE(2331)), Value(2.0), 0)) {
return undefined;
}
const Value t3694 = K_9160; needObject(t3694); Value L3_9168 = get(t3694, NM(171), SITE(2332)); Value c2_9169 = get(t3694, NM(128), SITE(2333)); Value G16_9171 = ({ const Value t3695 = c2_9169; ({ const Value t3696[] = {Value(0.0), ({ const Value t3697 = P14_9161; ({ const Value t3698[] = {Value((b_9163 + h4_9165))}; invoke(t3697, NM(241), SITE(2334), t3698, uint32_t(1)); }); }), Value(0.0), ({ const Value t3699 = P14_9161; ({ const Value t3700[] = {Value(b_9163)}; invoke(t3699, NM(241), SITE(2335), t3700, uint32_t(1)); }); })}; invoke(t3695, NM(265), SITE(2336), t3696, uint32_t(4)); }); });
(void)({ const Value t3701 = G16_9171; ({ const Value t3702[] = {Value(0.0), ({ const Value t3703 = K_9160; ({ const Value t3704[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9167)))}; invoke(t3703, NM(233), SITE(2337), t3704, uint32_t(2)); }); })}; invoke(t3701, NM(43), SITE(2338), t3702, uint32_t(2)); }); });
(void)({ const Value t3705 = G16_9171; ({ const Value t3706[] = {Value(0.35), ({ const Value t3707 = K_9160; ({ const Value t3708[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9167)))}; invoke(t3707, NM(233), SITE(2339), t3708, uint32_t(2)); }); })}; invoke(t3705, NM(43), SITE(2340), t3706, uint32_t(2)); }); });
(void)({ const Value t3709 = G16_9171; ({ const Value t3710[] = {Value(1.0), ({ const Value t3711 = K_9160; ({ const Value t3712[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9167)) + 0.06))}; invoke(t3711, NM(233), SITE(2341), t3712, uint32_t(2)); }); })}; invoke(t3709, NM(43), SITE(2342), t3710, uint32_t(2)); }); });
(void)({ const Value t3713 = G16_9171; set(c2_9169, NM(25), t3713, SITE(2343)); t3713; });
(void)({ const Value t3714 = c2_9169; invoke(t3714, NM(159), SITE(2344), nullptr, uint32_t(0)); });
(void)({ const Value t3715 = c2_9169; ({ const Value t3716[] = {({ const Value t3717 = P14_9161; ({ const Value t3718[] = {a2_9162}; invoke(t3717, NM(83), SITE(2345), t3718, uint32_t(1)); }); }), ({ const Value t3719 = P14_9161; ({ const Value t3720[] = {Value((b_9163 + h4_9165))}; invoke(t3719, NM(241), SITE(2346), t3720, uint32_t(1)); }); })}; invoke(t3715, NM(166), SITE(2347), t3716, uint32_t(2)); }); });
(void)({ const Value t3721 = c2_9169; ({ const Value t3722[] = {({ const Value t3723 = P14_9161; ({ const Value t3724[] = {add(a2_9162, Value(w_9164))}; invoke(t3723, NM(83), SITE(2348), t3724, uint32_t(1)); }); }), ({ const Value t3725 = P14_9161; ({ const Value t3726[] = {Value((b_9163 + h4_9165))}; invoke(t3725, NM(241), SITE(2349), t3726, uint32_t(1)); }); })}; invoke(t3721, NM(165), SITE(2350), t3722, uint32_t(2)); }); });
(void)({ const Value t3727 = c2_9169; ({ const Value t3728[] = {({ const Value t3729 = P14_9161; ({ const Value t3730[] = {add(a2_9162, Value(w_9164))}; invoke(t3729, NM(83), SITE(2351), t3730, uint32_t(1)); }); }), ({ const Value t3731 = P14_9161; ({ const Value t3732[] = {Value(b_9163)}; invoke(t3731, NM(241), SITE(2352), t3732, uint32_t(1)); }); })}; invoke(t3727, NM(165), SITE(2353), t3728, uint32_t(2)); }); });
(void)({ const Value t3733 = c2_9169; ({ const Value t3734[] = {({ const Value t3735 = P14_9161; ({ const Value t3736[] = {a2_9162}; invoke(t3735, NM(83), SITE(2354), t3736, uint32_t(1)); }); }), ({ const Value t3737 = P14_9161; ({ const Value t3738[] = {Value(b_9163)}; invoke(t3737, NM(241), SITE(2355), t3738, uint32_t(1)); }); })}; invoke(t3733, NM(165), SITE(2356), t3734, uint32_t(2)); }); });
(void)({ const Value t3739 = c2_9169; invoke(t3739, NM(164), SITE(2357), nullptr, uint32_t(0)); });
(void)({ const Value t3740 = c2_9169; invoke(t3740, NM(161), SITE(2358), nullptr, uint32_t(0)); });

{ Box* x_9188 = box(Value(1.4)); double e_9189 = 0.0;
for (bool t3741 = false;; t3741 = true) { if (t3741) { x_9188 = box(x_9188->v); (e_9189 = (e_9189 + 1.0));
(void)(x_9188->v = add(x_9188->v, Value(3.1)));
 } if (!less(x_9188->v, Value((w_9164 - 1.0)), 0)) break;
{
(void)({ double t3742 = (num(x_9188->v) - 0.5); f267(t3742, (h4_9165 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
Value k_9190 = ({ const Value t3743[] = {s2_9166, Value(e_9189), Value(81.0)}; call(G.hash_224, undefined, t3743, uint32_t(3)); });
if (less(k_9190, Value(0.3), 0)) {
{
(void)({ double t3744 = (num(x_9188->v) - 0.55); f267(t3744, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
(void)({ const Value t3745 = P14_9161; ({ const Value t3746[] = {listed({listed({listed({add(a2_9162, x_9188->v), Value(b_9163)}), listed({add(a2_9162, x_9188->v), Value((b_9163 + 2.3))})})}), f264(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9160, L3_9168, on13_9167), Value(0.8)}; invoke(t3745, NM(246), SITE(2359), t3746, uint32_t(3)); }); });
}
} else {
if (less(k_9190, Value(0.52), 0)) {
{
(void)({ double t3747 = (num(x_9188->v) - 0.3); f267(t3747, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
(void)({ const Value t3748 = P14_9161; ({ const Value t3749[] = {({ const Value t3750 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3751[] = {Value(function(w269, "", 1, {a2_9162, Value(reinterpret_cast<uint64_t>(x_9188), 0), Value(b_9163)}, 2))}; invoke(t3750, NM(16), SITE(2360), t3751, uint32_t(1)); }); }), f264(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3748, NM(245), SITE(2361), t3749, uint32_t(3)); }); });
}
} else {
if (less(k_9190, Value(0.74), 0)) {
{
(void)({ const Value t3752 = P14_9161; ({ const Value t3753[] = {add(add(a2_9162, x_9188->v), Value(0.1)), Value((b_9163 + 1.36)), Value(0.13), f264(G.SKIN2_565, MISSING, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3752, NM(231), SITE(2362), t3753, uint32_t(5)); }); });
(void)({ double t3754 = (num(x_9188->v) - 0.12); f267(t3754, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
(void)({ double t3755 = (num(x_9188->v) - 1.0); f267(t3755, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
}
} else {
if (less(k_9190, Value(0.88), 0)) {
(void)({ Value t3756 = x_9188->v; f268(num(t3756), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167); });
}
}
}
}
}
} }
return undefined;
}
// officer 20701
Value f494(Value c2_10492, Value X_10493, Value win3_10494, double w_10495, Value line8_10496, Value tone3_10497, Value look7_10498, Value time_10499) { Globals& G = *now_; 
Value vest_10500 = ((equal(look7_10498, TX(282)) || equal(look7_10498, TX(285))) ? TX(300) : TX(301)); double nod_10501 = (0.02 * std::sin((num(time_10499) * 1.3))); double top2_10502 = 1.46;
(void)({ const Value t6382 = line8_10496; set(c2_10492, NM(158), t6382, SITE(4271)); t6382; });
(void)({ const double t6383 = w_10495; set(c2_10492, NM(162), Value(t6383), SITE(4272)); t6383; });

(void)f495(listed({listed({add(X_10493, Value(0.12)), Value((-0.06))}), listed({add(X_10493, Value(0.1)), Value(0.42)}), listed({add(X_10493, Value(0.06)), Value(0.84)})}), 0.13, TX(302), c2_10492, line8_10496, w_10495, tone3_10497);
(void)f495(listed({listed({Value((num(X_10493) - 0.1)), Value((-0.06))}), listed({Value((num(X_10493) - 0.06)), Value(0.42)}), listed({X_10493, Value(0.84)})}), 0.13, TX(302), c2_10492, line8_10496, w_10495, tone3_10497);
(void)({ const Value t6384 = c2_10492; invoke(t6384, NM(159), SITE(4273), nullptr, uint32_t(0)); });
(void)({ const Value t6385 = c2_10492; ({ const Value t6386[] = {Value((num(X_10493) - 0.13)), Value(0.82)}; invoke(t6385, NM(166), SITE(4274), t6386, uint32_t(2)); }); });
(void)({ const Value t6387 = c2_10492; ({ const Value t6388[] = {add(X_10493, Value(0.16)), Value(0.82)}; invoke(t6387, NM(165), SITE(4275), t6388, uint32_t(2)); }); });
(void)({ const Value t6389 = c2_10492; ({ const Value t6390[] = {add(X_10493, Value(0.08)), Value(top2_10502)}; invoke(t6389, NM(165), SITE(4276), t6390, uint32_t(2)); }); });
(void)({ const Value t6391 = c2_10492; ({ const Value t6392[] = {Value((num(X_10493) - 0.16)), Value((top2_10502 - 0.02))}; invoke(t6391, NM(165), SITE(4277), t6392, uint32_t(2)); }); });
(void)({ const Value t6393 = c2_10492; invoke(t6393, NM(164), SITE(4278), nullptr, uint32_t(0)); });
(void)({ const Value t6395 = ({ const Value t6394[] = {vest_10500}; call(tone3_10497, undefined, t6394, uint32_t(1)); }); set(c2_10492, NM(25), t6395, SITE(4279)); t6395; });
(void)({ const Value t6396 = c2_10492; invoke(t6396, NM(161), SITE(4280), nullptr, uint32_t(0)); });
(void)({ const Value t6397 = line8_10496; set(c2_10492, NM(158), t6397, SITE(4281)); t6397; });
(void)({ const double t6398 = w_10495; set(c2_10492, NM(162), Value(t6398), SITE(4282)); t6398; });
(void)({ const Value t6399 = c2_10492; invoke(t6399, NM(163), SITE(4283), nullptr, uint32_t(0)); });
if (equal(vest_10500, TX(301))) {
{
(void)({ const Value t6401 = ({ const Value t6400[] = {TX(298)}; call(tone3_10497, undefined, t6400, uint32_t(1)); }); set(c2_10492, NM(25), t6401, SITE(4284)); t6401; });
(void)({ const Value t6402 = c2_10492; ({ const Value t6403[] = {Value((num(X_10493) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t6402, NM(44), SITE(4285), t6403, uint32_t(4)); }); });
}
}
(void)f495(listed({listed({Value((num(X_10493) - 0.04)), Value((top2_10502 - 0.09))}), listed({Value((num(X_10493) - 0.2)), Value(1.14)}), listed({Value((num(X_10493) - 0.4)), Value((1.18 + nod_10501))})}), 0.08, vest_10500, c2_10492, line8_10496, w_10495, tone3_10497);
(void)({ const Value t6405 = ({ const Value t6404[] = {TX(298)}; call(tone3_10497, undefined, t6404, uint32_t(1)); }); set(c2_10492, NM(25), t6405, SITE(4286)); t6405; });
(void)({ const Value t6406 = c2_10492; ({ const Value t6407[] = {Value((num(X_10493) - 0.5)), Value((1.17 + nod_10501)), Value(0.15), Value(0.1)}; invoke(t6406, NM(44), SITE(4287), t6407, uint32_t(4)); }); });
double hx7_10504 = (num(X_10493) - 0.12); double hy2_10505 = ((top2_10502 + 0.15) + nod_10501);
(void)({ const Value t6408 = c2_10492; invoke(t6408, NM(159), SITE(4288), nullptr, uint32_t(0)); });
(void)({ const Value t6409 = c2_10492; ({ const Value t6410[] = {Value(hx7_10504), Value(hy2_10505), Value(0.115), Value(0.0), Value(G.TAU13_710)}; invoke(t6409, NM(175), SITE(4289), t6410, uint32_t(5)); }); });
(void)({ const Value t6412 = ({ const Value t6411[] = {TX(303)}; call(tone3_10497, undefined, t6411, uint32_t(1)); }); set(c2_10492, NM(25), t6412, SITE(4290)); t6412; });
(void)({ const Value t6413 = c2_10492; invoke(t6413, NM(161), SITE(4291), nullptr, uint32_t(0)); });
(void)({ const double t6414 = (w_10495 * 0.8); set(c2_10492, NM(162), Value(t6414), SITE(4292)); t6414; });
(void)({ const Value t6415 = c2_10492; invoke(t6415, NM(163), SITE(4293), nullptr, uint32_t(0)); });
(void)({ const Value t6416 = c2_10492; invoke(t6416, NM(159), SITE(4294), nullptr, uint32_t(0)); });
if (equal(look7_10498, TX(282))) {
{
(void)({ const Value t6417 = c2_10492; ({ const Value t6418[] = {Value((hx7_10504 - 0.24)), Value((hy2_10505 + 0.05)), Value(0.46), Value(0.035)}; invoke(t6417, NM(214), SITE(4295), t6418, uint32_t(4)); }); });
(void)({ const Value t6419 = c2_10492; ({ const Value t6420[] = {Value((hx7_10504 + 0.1)), Value((hy2_10505 + 0.08))}; invoke(t6419, NM(166), SITE(4296), t6420, uint32_t(2)); }); });
(void)({ const Value t6421 = c2_10492; ({ const Value t6422[] = {Value((hx7_10504 + 0.07)), Value((hy2_10505 + 0.2))}; invoke(t6421, NM(165), SITE(4297), t6422, uint32_t(2)); }); });
(void)({ const Value t6423 = c2_10492; ({ const Value t6424[] = {Value((hx7_10504 - 0.1)), Value((hy2_10505 + 0.2))}; invoke(t6423, NM(165), SITE(4298), t6424, uint32_t(2)); }); });
(void)({ const Value t6425 = c2_10492; ({ const Value t6426[] = {Value((hx7_10504 - 0.12)), Value((hy2_10505 + 0.08))}; invoke(t6425, NM(165), SITE(4299), t6426, uint32_t(2)); }); });
(void)({ const Value t6427 = c2_10492; invoke(t6427, NM(164), SITE(4300), nullptr, uint32_t(0)); });
(void)({ const Value t6429 = ({ const Value t6428[] = {TX(304)}; call(tone3_10497, undefined, t6428, uint32_t(1)); }); set(c2_10492, NM(25), t6429, SITE(4301)); t6429; });
}
} else {
{
(void)({ const Value t6430 = c2_10492; ({ const Value t6431[] = {Value((hx7_10504 - 0.19)), Value((hy2_10505 + 0.04))}; invoke(t6430, NM(166), SITE(4302), t6431, uint32_t(2)); }); });
(void)({ const Value t6432 = c2_10492; ({ const Value t6433[] = {Value((hx7_10504 + 0.12)), Value((hy2_10505 + 0.05))}; invoke(t6432, NM(165), SITE(4303), t6433, uint32_t(2)); }); });
(void)({ const Value t6434 = c2_10492; ({ const Value t6435[] = {Value((hx7_10504 + 0.14)), Value((hy2_10505 + 0.15))}; invoke(t6434, NM(165), SITE(4304), t6435, uint32_t(2)); }); });
(void)({ const Value t6436 = c2_10492; ({ const Value t6437[] = {Value((hx7_10504 - 0.13)), Value((hy2_10505 + 0.17))}; invoke(t6436, NM(165), SITE(4305), t6437, uint32_t(2)); }); });
(void)({ const Value t6438 = c2_10492; invoke(t6438, NM(164), SITE(4306), nullptr, uint32_t(0)); });
(void)({ const Value t6440 = ({ const Value t6439[] = {(equal(look7_10498, TX(274)) ? TX(283) : TX(305))}; call(tone3_10497, undefined, t6439, uint32_t(1)); }); set(c2_10492, NM(25), t6440, SITE(4307)); t6440; });
}
}
(void)({ const Value t6441 = c2_10492; invoke(t6441, NM(161), SITE(4308), nullptr, uint32_t(0)); });
(void)({ const Value t6442 = c2_10492; invoke(t6442, NM(163), SITE(4309), nullptr, uint32_t(0)); });
(void)({ win3_10494; undefined; });
return undefined;
}
// belt2 24566
Value f517(Value h4_10663, double rag_10664, double id_10665, Value col_10666, double holes2_10667, Value bot_10618, Value K_10609, Value c2_10619, double N8_10614, double i0_10613, Value sd_10627, double n3_10610, Value Y_10617, double SP_10616, Value css12_10620, double g_10626, Value x02_10615) { Globals& G = *now_; if (missing(holes2_10667)) holes2_10667 = 0.0; 
double top2_10668 = f512(add(h4_10663, Value(rag_10664)), K_10609, g_10626);
if (less(Value(top2_10668), bot_10618, 3)) {
return undefined;
}
double big3_10669 = Jmax(1.0, (num(get(K_10609, NM(181), SITE(4740))) / 900.0));
Value was_10670 = null;
(void)({ const Value t6944 = c2_10619; invoke(t6944, NM(159), SITE(4741), nullptr, uint32_t(0)); });
(void)({ const Value t6945 = c2_10619; ({ const Value t6946[] = {f513(0.0, x02_10615, SP_10616), bot_10618}; invoke(t6945, NM(166), SITE(4742), t6946, uint32_t(2)); }); });
{ double i_10671 = 0.0;
for (; (i_10671 < N8_10614); (i_10671 = (i_10671 + 1.0))) {
{
double j_10672 = (i0_10613 + i_10671); double l_10673 = f512(Value(({ Value t6954 = ({ Value t6950 = add(h4_10663, Value((rag_10664 * num(({ const Value t6948[] = {sd_10627, Value((id_10665 + n3_10610)), Value((j_10672 / 6.3))}; call(G.noise_225, undefined, t6948, uint32_t(3)); }))))); add(t6950, Value(((rag_10664 * 0.45) * (num(({ const Value t6949[] = {sd_10627, Value(((id_10665 + n3_10610) + 20.0)), Value(j_10672)}; call(G.hash_224, undefined, t6949, uint32_t(3)); })) - 0.5)))); }); (num(t6954) - (truthy(holes2_10667) ? ({ double t6953 = ((1.9 * rag_10664) * (0.6 - num(({ const Value t6951[] = {sd_10627, Value(((id_10665 + n3_10610) + 110.0)), Value((j_10672 / 11.0))}; call(G.noise_225, undefined, t6951, uint32_t(3)); })))); (t6953 + ((0.5 * rag_10664) * num(({ const Value t6952[] = {sd_10627, Value(((id_10665 + n3_10610) + 120.0)), Value(std::floor((j_10672 / 1.7)))}; call(G.hash_224, undefined, t6952, uint32_t(3)); })))); }) : 0.0)); })), K_10609, g_10626); Value gap3_10674 = (truthy(holes2_10667) ? ({ const Value t6955[] = {({ Value t6960 = ({ Value t6958 = ({ const Value t6956[] = {sd_10627, Value(((id_10665 + n3_10610) + 40.0)), Value((j_10672 / 14.0))}; call(G.noise_225, undefined, t6956, uint32_t(3)); }); add(t6958, Value((0.26 * num(({ const Value t6957[] = {sd_10627, Value(((id_10665 + n3_10610) + 60.0)), Value((j_10672 / 2.1))}; call(G.noise_225, undefined, t6957, uint32_t(3)); }))))); }); add(t6960, Value((0.22 * (num(({ const Value t6959[] = {sd_10627, Value(((id_10665 + n3_10610) + 80.0)), Value(j_10672)}; call(G.hash_224, undefined, t6959, uint32_t(3)); })) - 0.5)))); }), Value((holes2_10667 - 0.55)), Value((holes2_10667 + 0.75))}; call(G.ease_223, undefined, t6955, uint32_t(3)); }) : Value(0.0));
double yy_10675 = ({ double t6963 = ({ double t6961 = Jmax(num(element(Y_10617, i_10671)), l_10673); (t6961 + (((num(gap3_10674) * num(gap3_10674)) * 46.0) * big3_10669)); }); (t6963 + ((less(gap3_10674, Value(0.03), 1) && less(gap3_10674, Value(0.8), 0)) ? (5.0 * num(({ const Value t6962[] = {sd_10627, Value(((id_10665 + n3_10610) + 90.0)), Value(j_10672)}; call(G.hash_224, undefined, t6962, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6965 = ({ const double t6964 = holes2_10667; !truthy(t6964) ? Value(t6964) : Value(!equal(was_10670, null)); }); !truthy(t6965) ? t6965 : Value(less(Value(yy_10675), bot_10618, 0)); }))) {
{
double T4_10676 = Jmax(2.0, Jmin(9.0, Jround((SP_10616 / 2.6))));
{ double k_10677 = 1.0;
for (; (k_10677 < T4_10676); (k_10677 = (k_10677 + 1.0))) {
(void)({ const Value t6967 = c2_10619; ({ const Value t6968[] = {({ Value t6969 = f513((i_10671 - 1.0), x02_10615, SP_10616); add(t6969, Value(((SP_10616 * k_10677) / T4_10676))); }), ({ Value t6973 = ({ const Value t6970[] = {was_10670, Value(yy_10675), Value((k_10677 / T4_10676))}; call(G.mix3_221, undefined, t6970, uint32_t(3)); }); add(t6973, Value(({ double t6972 = ((truthy(double(i32(k_10677) & i32(1.0))) ? (-1.0) : 0.7) * big3_10669); (t6972 * (0.5 + (1.5 * num(({ const Value t6971[] = {sd_10627, Value(((id_10665 + n3_10610) + 130.0)), Value(j_10672), Value(k_10677)}; call(G.hash_224, undefined, t6971, uint32_t(4)); }))))); }))); })}; invoke(t6967, NM(165), SITE(4743), t6968, uint32_t(2)); }); });
} }
}
}
(void)(was_10670 = Value(yy_10675));
(void)({ const Value t6974 = c2_10619; ({ const Value t6975[] = {f513(i_10671, x02_10615, SP_10616), Value(yy_10675)}; invoke(t6974, NM(165), SITE(4744), t6975, uint32_t(2)); }); });
}
} }
(void)({ const Value t6976 = c2_10619; ({ const Value t6977[] = {f513((N8_10614 - 1.0), x02_10615, SP_10616), bot_10618}; invoke(t6976, NM(165), SITE(4745), t6977, uint32_t(2)); }); });
(void)({ const Value t6979 = ({ const Value t6978[] = {col_10666}; call(css12_10620, undefined, t6978, uint32_t(1)); }); set(c2_10619, NM(25), t6979, SITE(4746)); t6979; });
(void)({ const Value t6980 = c2_10619; invoke(t6980, NM(161), SITE(4747), nullptr, uint32_t(0)); });
return undefined;
}
// handfan 25785
Value w609(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value it_10987 = c.fn->held_()[3];   
(void)({ const Value t7983[] = {listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(0.2)), add(y_10986, Value(0.14))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.24))}), listed({Value((num(x_10985) - 0.06)), add(y_10986, Value(0.2))})}), it_10987}; call(area5_10980, undefined, t7983, uint32_t(2)); });
return undefined;
}
// pipe 25900
Value w638(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
return ({ Value t8133 = listed({listed({Value((num(x_10985) - 0.13)), add(y_10986, Value(0.05))}), listed({add(x_10985, Value(0.34)), Value((num(y_10986) - 0.12))})}); f556(t8133, 0.032, ({ const Value t8132[] = {TX(427)}; call(tint4_10977, undefined, t8132, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// X 30179
Value w810(const Call& c) { (void)c;   const Value PX_12412 = c.fn->held_()[0]; const Value i_12405 = c.fn->held_()[1]; const Value z_12419 = c.fn->held_()[2];  Value x_12421 = c[0]; 
return ({ const Value t12783[] = {add(get(i_12405, NM(77), SITE(8193)), x_12421), z_12419}; call(PX_12412, undefined, t12783, uint32_t(2)); });
}
// function 32175
Value w1028(const Call& c) { (void)c;   const Value S37_13118 = c.fn->held_()[0];  Value c2_13126 = c[0]; 
return Value(({ const double t15566 = (truthy(({ const Value t15564 = S37_13118; ({ const Value t15565[] = {Value(0.7)}; invoke(t15564, NM(221), SITE(9957), t15565, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_13126, NM(761), Value(t15566), SITE(9958)); t15566; }));
}
// function 32999
static Sleeper g1145(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13386 = c[0]; 
Value o_13387 = ({ const Value t17425 = S37_13386; ({ const Value t17426[] = {TX(912), TX(12)}; invoke(t17425, NM(920), SITE(11188), t17426, uint32_t(2)); }); }); Value d_13388 = ({ const Value t17427 = S37_13386; ({ const Value t17428[] = {({ const Value t17429 = S37_13386; ({ const Value t17430[] = {TX(1134), TX(956)}; invoke(t17429, NM(919), SITE(11189), t17430, uint32_t(2)); }); }), o_13387}; invoke(t17427, NM(921), SITE(11190), t17428, uint32_t(2)); }); });
(void)({ const Value t17431 = TX(59); set(o_13387, NM(57), t17431, SITE(11191)); t17431; });
(void)({ const Value t17433 = ({ const Value t17432 = TX(735); set(o_13387, NM(113), t17432, SITE(11192)); t17432; }); set(o_13387, NM(458), t17433, SITE(11193)); t17433; });
(void)(co_await Each{({ const Value t17434 = o_13387; ({ const Value t17435[] = {get(S37_13386, NM(7), SITE(11194)), get(S37_13386, NM(108), SITE(11195)), made(SHAPE(204), {Value(true)})}; invoke(t17434, NM(918), SITE(11196), t17435, uint32_t(3)); }); })});
Value p_13389 = (co_await Each{({ const Value t17436[] = {S37_13386, d_13388, Value(1.8)}; call(G.poo_6069, undefined, t17436, uint32_t(3)); })});
(void)({ const bool t17437 = true; set(o_13387, NM(638), Value(t17437), SITE(11197)); t17437; });
(void)(co_await Each{({ const Value t17438 = o_13387; ({ const Value t17439[] = {add(get(S37_13386, NM(7), SITE(11198)), Value(1.6)), get(S37_13386, NM(108), SITE(11199)), made(SHAPE(204), {Value(true)})}; invoke(t17438, NM(918), SITE(11200), t17439, uint32_t(3)); }); })});
Value b_13390 = ({ const Value t17440 = S37_13386; ({ const Value t17441[] = {TX(684), TX(12)}; invoke(t17440, NM(920), SITE(11201), t17441, uint32_t(2)); }); });
(void)({ const Value t17442 = TX(59); set(b_13390, NM(57), t17442, SITE(11202)); t17442; });
(void)({ const Value t17444 = ({ const Value t17443 = TX(59); set(b_13390, NM(113), t17443, SITE(11203)); t17443; }); set(b_13390, NM(458), t17444, SITE(11204)); t17444; });
(void)(co_await Each{({ const Value t17445 = b_13390; ({ const Value t17446[] = {add(get(p_13389, NM(7), SITE(11205)), Value(0.05)), get(S37_13386, NM(108), SITE(11206)), made(SHAPE(204), {Value(true)})}; invoke(t17445, NM(918), SITE(11207), t17446, uint32_t(3)); }); })});
(void)({ const Value t17447 = S37_13386; ({ const Value t17448[] = {TX(984), Value((-24.0)), b_13390}; invoke(t17447, NM(902), SITE(11208), t17448, uint32_t(3)); }); });
(void)({ const double t17449 = 0.0; set(b_13390, NM(458), Value(t17449), SITE(11209)); t17449; });
(void)({ const Value t17450 = ({ 0.0; undefined; }); set(b_13390, NM(57), t17450, SITE(11210)); t17450; });
(void)({ const double t17451 = 0.0; set(p_13389, NM(935), Value(t17451), SITE(11211)); t17451; });
(void)(co_await Each{({ const Value t17452 = b_13390; ({ const Value t17453[] = {TX(926), Value(2.4)}; invoke(t17452, NM(922), SITE(11212), t17453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17454 = b_13390; ({ const Value t17455[] = {TX(765), Value(3.0)}; invoke(t17454, NM(922), SITE(11213), t17455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17456 = S37_13386; ({ const Value t17457[] = {({ const Value t17458 = b_13390; ({ const Value t17459[] = {TX(923), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17458, NM(922), SITE(11214), t17459, uint32_t(3)); }); }), ({ const Value t17460 = o_13387; ({ const Value t17461[] = {TX(792), Value(3.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t17460, NM(922), SITE(11215), t17461, uint32_t(3)); }); })}; invoke(t17456, NM(270), SITE(11216), t17457, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17462 = S37_13386; ({ const Value t17463[] = {({ const Value t17464 = o_13387; ({ const Value t17465[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t17464, NM(924), SITE(11217), t17465, uint32_t(2)); }); }), ({ const Value t17466 = b_13390; ({ const Value t17467[] = {Value((-1.0))}; invoke(t17466, NM(924), SITE(11218), t17467, uint32_t(1)); }); })}; invoke(t17462, NM(270), SITE(11219), t17463, uint32_t(2)); }); })});
co_return undefined;
}
Value w1145(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1145(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34831
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13925 = c[0]; 
Value a2_13926 = ({ const Value t21245 = S37_13925; ({ const Value t21246[] = {({ const Value t21247 = S37_13925; ({ const Value t21248[] = {TX(689), TX(672), TX(886), TX(679)}; invoke(t21247, NM(919), SITE(13718), t21248, uint32_t(4)); }); }), ({ const Value t21249 = S37_13925; ({ const Value t21250[] = {TX(12), TX(9)}; invoke(t21249, NM(919), SITE(13719), t21250, uint32_t(2)); }); })}; invoke(t21245, NM(920), SITE(13720), t21246, uint32_t(2)); }); });
(void)({ const Value t21251 = ({ 0.0; undefined; }); set(a2_13926, NM(57), t21251, SITE(13721)); t21251; });
(void)(co_await Each{({ const Value t21252 = a2_13926; ({ const Value t21253[] = {get(S37_13925, NM(7), SITE(13722)), get(S37_13925, NM(108), SITE(13723)), G.slow2_1119}; invoke(t21252, NM(918), SITE(13724), t21253, uint32_t(3)); }); })});
for (Walk t21254(listed({TX(730), TX(1040), ({ const Value t21255 = S37_13925; ({ const Value t21256[] = {TX(975), TX(1054)}; invoke(t21255, NM(919), SITE(13725), t21256, uint32_t(2)); }); }), TX(730)})); t21254.next();) { Value p_13927 = t21254.now();
(void)(co_await Each{({ const Value t21257 = a2_13926; ({ const Value t21258[] = {p_13927, ({ const Value t21259 = S37_13925; ({ const Value t21260[] = {Value(3.0), Value(4.5)}; invoke(t21259, NM(115), SITE(13726), t21260, uint32_t(2)); }); })}; invoke(t21257, NM(922), SITE(13727), t21258, uint32_t(2)); }); })});
}
if (truthy(({ const Value t21261 = S37_13925; ({ const Value t21262[] = {Value(0.5)}; invoke(t21261, NM(221), SITE(13728), t21262, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21263[] = {S37_13925, a2_13926, add(get(S37_13925, NM(7), SITE(13729)), Value(1.5)), Value(0.4)}; call(G.leap_6065, undefined, t21263, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t21264[] = {S37_13925, a2_13926, ({ const Value t21265 = S37_13925; ({ const Value t21266[] = {Value(6.0), Value(14.0)}; invoke(t21265, NM(115), SITE(13730), t21266, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t21264, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21267 = a2_13926; ({ const Value t21268[] = {Value(0.0), G.slow2_1119}; invoke(t21267, NM(924), SITE(13731), t21268, uint32_t(2)); }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36955
Value w1480(const Call& c) { (void)c;   const Value last4_14369 = c.fn->held_()[0];  Value q2_14395 = c[0]; 
return Value(((num(q2_14395) * num(last4_14369)) > 0.0));
}
// coat_ 44944
Value f1651(Value q2_15698, double w_15699, double al_15700, Value c2_15701, Value P14_15574, Value fill_15577, Value base10_15585, Value ctx_15557, Value o_15562, Value lv_15570, Value d_15564, Value edge5_15590, Value grey_15596, Value ink_15576, double u_15583, Value sun_15579, Value lum2_15578, Value topL_15588, Value footL_15589, Value rgb10_15595) { 
if (!truthy(P14_15574)) {
return f1636(q2_15698, fill_15577, Value(w_15699), Value(al_15700), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}
if (!truthy(q2_15698)) {
return undefined;
}
(void)({ const Value t26390 = base10_15585; set(ctx_15557, NM(45), t26390, SITE(17425)); t26390; });
(void)({ const Value t26392 = ({ const Value t26391 = c2_15701; truthy(t26391) ? t26391 : fill_15577; }); set(ctx_15557, NM(25), t26392, SITE(17426)); t26392; });
(void)({ const Value t26393 = ctx_15557; ({ const Value t26394[] = {q2_15698}; invoke(t26393, NM(161), SITE(17427), t26394, uint32_t(1)); }); });
{
Value m3_15702 = ({ const Value t26397 = ({ const Value t26395 = get(o_15562, NM(1034), SITE(17428)); !truthy(t26395) ? t26395 : lv_15570; }); !truthy(t26397) ? t26397 : ({ double t26396 = Jmin(3.0, (1500.0 / num(get(d_15564, NM(58), SITE(17429))))); f1548(q2_15698, d_15564, t26396, Value(((less(get(d_15564, NM(58), SITE(17430)), Value(800.0), 1) && !truthy(get(d_15564, NM(769), SITE(17431)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_15702)) {
(void)f1647(m3_15702, 1.0, ctx_15557, base10_15585, o_15562, P14_15574, sun_15579, lum2_15578);
} else {
(void)f1646(q2_15698, MISSING, ctx_15557, topL_15588, footL_15589, P14_15574, o_15562, rgb10_15595, lum2_15578, base10_15585);
}
}
(void)f1635(Value(w_15699), Value(al_15700), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26398 = edge5_15590; set(ctx_15557, NM(158), t26398, SITE(17432)); t26398; });
(void)({ const Value t26399 = ctx_15557; ({ const Value t26400[] = {q2_15698}; invoke(t26399, NM(163), SITE(17433), t26400, uint32_t(1)); }); });
return undefined;
}
// function 45913
Value w1691(const Call& c) { (void)c;   const Value ctx_15557 = c.fn->held_()[0]; const Value rgb10_15595 = c.fn->held_()[1]; const Value base10_15585 = c.fn->held_()[2]; const double fin2_15572 = num(c.fn->held_()[3]); const double u_15583 = num(c.fn->held_()[4]);  Value q2_15933 = c[0]; 
return f1655(q2_15933, 0.0, ctx_15557, rgb10_15595, base10_15585, fin2_15572, u_15583);
}
// function 50160
Value w1763(const Call& c) { (void)c;     Value a2_16990 = c[0]; Value b_16991 = c[1]; 
return (({ Value t29176 = element(b_16991, 0.0); less(t29176, add(element(a2_16990, 0.0), Value(0.001)), 1); }) ? b_16991 : a2_16990);
}
// blob3 52465
Value f1813(Value s2_17288, double dx_17289, double dy_17290, double k_17291, Value m3_17137, Value c2_17126, Value PX_17130, Value z_17136, Value PY_17131, Value world_17132) { Globals& G = *now_; 
const Value t29998 = listOf(s2_17288); Value X_17292 = element(t29998, 0.0); Value v_17293 = element(t29998, 1.0); Value r_17294 = element(t29998, 2.0); Value i_17295 = element(t29998, 3.0); const Value t29999 = listOf(f1808(X_17292, v_17293, PX_17130, z_17136, m3_17137, PY_17131, world_17132)); Value x_17296 = element(t29999, 0.0); Value y_17297 = element(t29999, 1.0); double n3_17298 = 6.0; double R3_17299 = ((num(r_17294) * num(m3_17137)) * k_17291);
{ double e_17300 = 0.0;
for (; (e_17300 <= n3_17298); (e_17300 = (e_17300 + 1.0))) {
{
Value w_17301 = ({ double t30003 = ({ double t30001 = (e_17300 / n3_17298); (t30001 * G.TAU30_1590); }); add(Value(t30003), ({ const Value t30002[] = {i_17295, Value(5.0)}; call(G.hash_224, undefined, t30002, uint32_t(2)); })); }); double l_17302 = (R3_17299 * (0.82 + (0.3 * num(({ const Value t30004[] = {i_17295, Value(Jmod(e_17300, n3_17298))}; call(G.hash_224, undefined, t30004, uint32_t(2)); }))))); Value px3_17303 = add(add(x_17296, Value((dx_17289 * num(m3_17137)))), Value(((std::cos(num(w_17301)) * l_17302) * 1.25))); Value py2_17304 = add(add(y_17297, Value((dy_17290 * num(m3_17137)))), Value(((std::sin(num(w_17301)) * l_17302) * 0.82)));
if (truthy(e_17300)) { (void)({ const Value t30005 = c2_17126; ({ const Value t30006[] = {px3_17303, py2_17304}; invoke(t30005, NM(165), SITE(19456), t30006, uint32_t(2)); }); });
 } else { (void)({ const Value t30007 = c2_17126; ({ const Value t30008[] = {px3_17303, py2_17304}; invoke(t30007, NM(166), SITE(19457), t30008, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 52490
Value w1814(const Call& c) { (void)c;   const Value c2_17126 = c.fn->held_()[0];  Value p_17311 = c[0]; Value i_17312 = c[1]; 
return ({ const Value t30009 = c2_17126; const Value t30010 = element(t30009, (truthy(i_17312) ? TX(102) : TX(103))); ({ const Value t30011[] = {element(p_17311, 0.0), Value((({ Value t30012 = element(p_17311, 1.0); (num(t30012) - num(element(p_17311, 2.0))); }) - 1.0))}; call(t30010, t30009, t30011, uint32_t(2)); }); });
}
// function 53213
Value w1886(const Call& c) { (void)c;   const Value Q2_17727 = c.fn->held_()[0];  Value i_17821 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q2_17727, i_17821), NM(1307), SITE(20029)))) * 0.9)));
}
// function 53222
Value w1898(const Call& c) { (void)c;   const Value blind_17754 = c.fn->held_()[0]; const Value K0_17834 = c.fn->held_()[1]; const Value S37_17734 = c.fn->held_()[2];  Value q2_17838 = c[0]; Value i_17839 = c[1]; 
return Value(((f1897(q2_17838, K0_17834, S37_17734) && !f1895(q2_17838)) && !truthy(element(blind_17754, i_17839))));
}
// lit6 53374
bool f1928(Value k_17973, Value now4_17970) { 
return (equal(k_17973, now4_17970) || (equal(now4_17970, TX(46)) && !equal(k_17973, TX(43))));
}
// W8 56640
double f2063(double y_19550) { 
return (3.4 - ((2.7 * y_19550) / 30.0));
}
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
// dim12 57381
Value f2098(Value q2_19861, Box* tone3_18666, Value z_19855, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
return ({ const Value t36308 = q2_19861; !truthy(t36308) ? t36308 : ({ const Value t36303[] = {({ const Value t36304[] = {f2236(z_19855, ({ const Value t36305 = L3_18624->v; ({ const Value t36306[] = {({ const Value t36307[] = {q2_19861}; call(G.hex3_1624, undefined, t36307, uint32_t(1)); })}; invoke(t36305, NM(267), SITE(23283), t36306, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(23284)), Value((0.3 * num(get(L3_18624->v, NM(203), SITE(23285)))))}; call(G.mixc2_1626, undefined, t36304, uint32_t(3)); })}; call(G.css2_1625, undefined, t36303, uint32_t(1)); }); });
}
// along3 57460
Value f2108(Value a2_19938, Value b_19939, Value d_19940) { 
Value l_19941 = listed({a2_19938});
{ double i_19942 = (std::floor((num(a2_19938) / num(d_19940))) + 1.0);
for (; ({ double t36461 = (i_19942 * num(d_19940)); (t36461 < (num(b_19939) - 0.01)); }); (i_19942 = (i_19942 + 1.0))) {
if (({ double t36462 = (i_19942 * num(d_19940)); less(Value(t36462), add(a2_19938, Value(0.01)), 1); })) {
(void)({ const Value t36463 = l_19941; ({ const Value t36464[] = {Value((i_19942 * num(d_19940)))}; invoke(t36463, NM(2), SITE(23367), t36464, uint32_t(1)); }); });
}
} }
(void)({ const Value t36465 = l_19941; ({ const Value t36466[] = {b_19939}; invoke(t36465, NM(2), SITE(23368), t36466, uint32_t(1)); }); });
return l_19941;
}
Value w2108(const Call& c) { (void)c;  return Value(f2108(c[0], c[1], c[2])); }
// function 55004
Value w2222(const Call& c) { Globals& G = *now_; (void)c;     Value d_20720 = c[0]; 
return Value((num(d_20720) - ({ double t38518 = G.TAU33_1688; (t38518 * Jround((num(d_20720) / G.TAU33_1688))); })));
}
// function 55536
Value w2271(const Call& c) { (void)c;   Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18568 = c.fn->held_()[2]; Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_20890 = c[0]; Value i_20891 = c[1]; Value l_20892 = c[2]; 
return Value(((equal(({ const Value t38781 = l_20892; ({ const Value t38782[] = {b_20890}; invoke(t38781, NM(357), SITE(24740), t38782, uint32_t(1)); }); }), i_20891) && ({ Value t38785 = ({ Value t38783 = get(b_20890, NM(77), SITE(24741)); add(t38783, get(b_20890, NM(345), SITE(24742))); }); less(t38785, Value((num(s2_18590->v) - (({ double t38784 = ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(24743)))) + 60.0); (t38784 * num(add(get(b_20890, NM(337), SITE(24744)), dz_18580->v))); }) / num(f3_18588->v)))), 1); })) && ({ double t38788 = ({ Value t38786 = get(b_20890, NM(77), SITE(24745)); (num(t38786) - num(get(b_20890, NM(345), SITE(24746)))); }); less(Value(t38788), add(s2_18590->v, Value((({ double t38787 = ((num(right_18602->v) - num(carX_18598->v)) + 60.0); (t38787 * num(add(get(b_20890, NM(337), SITE(24747)), dz_18580->v))); }) / num(f3_18588->v)))), 0); })));
}
// dumps 64168
Value f2481(Value K_22209, Value n3_22210, Value z_22211, Value i0_22212, Value N8_22213, Value x02_22214, Value dx_22215) { Globals& G = *now_; 
const Value t41151 = K_22209; needObject(t41151); Value c2_22216 = get(t41151, NM(128), SITE(26323)); Value css12_22217 = get(t41151, NM(233), SITE(26324)); Value L3_22218 = get(t41151, NM(171), SITE(26325)); Value mixc16_22219 = get(t41151, NM(234), SITE(26326)); Value sd_22220 = get(get(K_22209, NM(119), SITE(26327)), NM(106), SITE(26328)); double G16_22221 = (num(z_22211) * 1.3); double m3_22222 = ({ Value t41152 = get(K_22209, NM(181), SITE(26329)); (num(t41152) / num(add(z_22211, get(K_22209, NM(285), SITE(26330))))); }); Value on13_22223 = ({ const Value t41153[] = {K_22209, TX(1905)}; call(G.share_1953, undefined, t41153, uint32_t(2)); });
{ Box* g_22224 = box(Value((std::floor(((num(i0_22212) * num(dx_22215)) / G16_22221)) - 1.0)));
for (bool t41154 = false;; t41154 = true) { if (t41154) { g_22224 = box(g_22224->v); (g_22224->v = Value((num(g_22224->v) + 1.0)));
 } if (!({ Value t41155 = g_22224->v; less(t41155, Value(std::ceil(((num(add(i0_22212, N8_22213)) * num(dx_22215)) / G16_22221))), 2); })) break;
{
double X_22226 = (num(({ Value t41156 = add(g_22224->v, Value(0.3)); add(t41156, Value((0.4 * num(f2482(1.0, sd_22220, g_22224, n3_22210))))); })) * G16_22221);
if ((less(f2482(0.0, sd_22220, g_22224, n3_22210), Value(0.62), 1) || less(({ const Value t41157[] = {Value(X_22226)}; call(on13_22223, undefined, t41157, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_22227 = (num(z_22211) * (0.24 + (0.2 * num(f2482(2.0, sd_22220, g_22224, n3_22210))))); Value x_22228 = ({ const Value t41158 = K_22209; ({ const Value t41159[] = {Value(X_22226), z_22211}; invoke(t41158, NM(296), SITE(26331), t41159, uint32_t(2)); }); }); Value y_22229 = ({ const Value t41160 = K_22209; ({ const Value t41161[] = {({ const Value t41162 = get(K_22209, NM(78), SITE(26332)); ({ const Value t41163[] = {Value(X_22226), z_22211}; invoke(t41162, NM(53), SITE(26333), t41163, uint32_t(2)); }); }), z_22211}; invoke(t41160, NM(297), SITE(26334), t41161, uint32_t(2)); }); }); double h4_22230 = ({ double t41164 = (less(z_22211, Value(1000.0), 1) ? 66.0 : 34.0); (t41164 * (0.7 + (0.6 * num(f2482(3.0, sd_22220, g_22224, n3_22210))))); }); double k_22231 = 3.0; Value q2_22232 = ({ Value t41165 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t41165, double(i32((num(f2482(4.0, sd_22220, g_22224, n3_22210)) * 4.0)) | i32(0.0))); });
if ((({ Value t41166 = add(x_22228, Value((w_22227 * m3_22222))); less(t41166, get(get(K_22209, NM(82), SITE(26335)), NM(7), SITE(26336)), 0); }) || ({ double t41167 = (num(x_22228) - (w_22227 * m3_22222)); less(Value(t41167), get(K_22209, NM(300), SITE(26337)), 1); }))) {
continue;
}
{ Box* e_22234 = box(Value(0.0));
for (bool t41168 = false;; t41168 = true) { if (t41168) { e_22234 = box(e_22234->v); (e_22234->v = Value((num(e_22234->v) + 1.0)));
 } if (!less(e_22234->v, Value(k_22231), 0)) break;
{
double a2_22235 = (w_22227 * (1.0 - (0.16 * num(e_22234->v)))); double b0_22236 = ((h4_22230 * num(e_22234->v)) / k_22231); double b1_22237 = ((h4_22230 * num(add(e_22234->v, Value(1.0)))) / k_22231); double s2_22238 = ((b1_22237 - b0_22236) * 1.35);
(void)({ const Value t41169 = c2_22216; invoke(t41169, NM(159), SITE(26338), nullptr, uint32_t(0)); });
for (Walk t41170(listed({listed({Value(((-a2_22235) - (truthy(e_22234->v) ? 0.0 : 60.0))), Value((truthy(e_22234->v) ? b0_22236 : (-60.0)))}), listed({Value((-a2_22235)), Value(b0_22236)}), listed({Value(((-a2_22235) + s2_22238)), Value(b1_22237)}), listed({Value((a2_22235 - s2_22238)), Value(b1_22237)}), listed({Value(a2_22235), Value(b0_22236)}), listed({Value((a2_22235 + (truthy(e_22234->v) ? 0.0 : 60.0))), Value((truthy(e_22234->v) ? b0_22236 : (-60.0)))})})); t41170.next();) { const Value t41171 = listOf(t41170.now()); Value u_22240 = element(t41171, 0.0); Value v_22241 = element(t41171, 1.0);
(void)({ const Value t41172 = c2_22216; ({ const Value t41173[] = {add(x_22228, Value((num(u_22240) * m3_22222))), Value((num(y_22229) - (num(v_22241) * m3_22222)))}; invoke(t41172, NM(165), SITE(26339), t41173, uint32_t(2)); }); });
}
(void)({ const Value t41174 = c2_22216; invoke(t41174, NM(164), SITE(26340), nullptr, uint32_t(0)); });
Value col_22239 = ({ const Value t41175 = K_22209; ({ const Value t41176[] = {z_22211, ({ const Value t41177 = K_22209; ({ const Value t41178[] = {({ const Value t41179 = L3_22218; ({ const Value t41180[] = {({ const Value t41181 = q2_22232; ({ const Value t41182[] = {Value(function(w2483, "", 1, {Value(reinterpret_cast<uint64_t>(e_22234), 0)}, 2))}; invoke(t41181, NM(16), SITE(26341), t41182, uint32_t(1)); }); })}; invoke(t41179, NM(267), SITE(26342), t41180, uint32_t(1)); }); }), Value(0.7)}; invoke(t41177, NM(281), SITE(26343), t41178, uint32_t(2)); }); })}; invoke(t41175, NM(284), SITE(26344), t41176, uint32_t(2)); }); });
(void)({ const Value t41184 = ({ const Value t41183[] = {col_22239}; call(css12_22217, undefined, t41183, uint32_t(1)); }); set(c2_22216, NM(25), t41184, SITE(26345)); t41184; });
(void)({ const Value t41185 = c2_22216; invoke(t41185, NM(161), SITE(26346), nullptr, uint32_t(0)); });
(void)({ const Value t41186 = c2_22216; invoke(t41186, NM(159), SITE(26347), nullptr, uint32_t(0)); });
(void)({ const Value t41187 = c2_22216; ({ const Value t41188[] = {add(x_22228, Value((((-a2_22235) + s2_22238) * m3_22222))), Value((num(y_22229) - (b1_22237 * m3_22222)))}; invoke(t41187, NM(166), SITE(26348), t41188, uint32_t(2)); }); });
(void)({ const Value t41189 = c2_22216; ({ const Value t41190[] = {add(x_22228, Value(((a2_22235 - s2_22238) * m3_22222))), Value((num(y_22229) - (b1_22237 * m3_22222)))}; invoke(t41189, NM(165), SITE(26349), t41190, uint32_t(2)); }); });
(void)({ const Value t41193 = ({ const Value t41191[] = {({ const Value t41192[] = {col_22239, get(L3_22218, NM(78), SITE(26350)), Value(0.4)}; call(mixc16_22219, undefined, t41192, uint32_t(3)); }), Value(0.7)}; call(css12_22217, undefined, t41191, uint32_t(2)); }); set(c2_22216, NM(158), t41193, SITE(26351)); t41193; });
(void)({ const double t41194 = 0.8; set(c2_22216, NM(162), Value(t41194), SITE(26352)); t41194; });
(void)({ const Value t41195 = c2_22216; invoke(t41195, NM(163), SITE(26353), nullptr, uint32_t(0)); });
if (((h4_22230 * m3_22222) > 24.0)) {
{
(void)({ const Value t41196 = c2_22216; invoke(t41196, NM(159), SITE(26354), nullptr, uint32_t(0)); });
{ double j_22243 = 0.0;
for (; (j_22243 < 9.0); (j_22243 = (j_22243 + 1.0))) {
{
double u_22244 = (((-a2_22235) + s2_22238) + (((num(({ double t41199 = j_22243; add(Value(t41199), ({ const Value t41198[] = {sd_22220, g_22224->v, Value(j_22243)}; call(G.hash_224, undefined, t41198, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_22235 - s2_22238)));
(void)({ const Value t41200 = c2_22216; ({ const Value t41201[] = {add(x_22228, Value((u_22244 * m3_22222))), Value((num(y_22229) - (b1_22237 * m3_22222)))}; invoke(t41200, NM(166), SITE(26355), t41201, uint32_t(2)); }); });
(void)({ const Value t41202 = c2_22216; ({ const Value t41203[] = {add(x_22228, Value(((u_22244 + 4.0) * m3_22222))), Value((num(y_22229) - ((b0_22236 + 2.0) * m3_22222)))}; invoke(t41202, NM(165), SITE(26356), t41203, uint32_t(2)); }); });
}
} }
(void)({ const Value t41206 = ({ const Value t41204[] = {({ const Value t41205[] = {col_22239, get(L3_22218, NM(78), SITE(26357)), Value(0.45)}; call(mixc16_22219, undefined, t41205, uint32_t(3)); }), Value(0.3)}; call(css12_22217, undefined, t41204, uint32_t(2)); }); set(c2_22216, NM(158), t41206, SITE(26358)); t41206; });
(void)({ const Value t41207 = c2_22216; invoke(t41207, NM(163), SITE(26359), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// r 64428
Value w2499(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_22334 = c.fn->held_()[0];  Value n3_22338 = c[0]; 
return ({ const Value t41395[] = {get(q2_22334, NM(106), SITE(26466)), n3_22338}; call(G.hash_224, undefined, t41395, uint32_t(2)); });
}
// function 69069
Value w2557(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_22703 = c.fn->held_()[0]; const double w_22698 = num(c.fn->held_()[1]); const double a2_22697 = num(c.fn->held_()[2]);  Value K2_22706 = c[0]; Value P15_22707 = c[1]; 
const Value t42243 = K2_22706; needObject(t42243); Value c2_22708 = get(t42243, NM(128), SITE(26963)); Value L5_22709 = get(t42243, NM(171), SITE(26964)); double w92_22710 = (0.9 * num(get(P15_22707, NM(235), SITE(26965)))); double h9_22711 = (1.7 * num(get(P15_22707, NM(235), SITE(26966))));
{ double j_22712 = 0.0;
for (; (j_22712 < 7.0); (j_22712 = (j_22712 + 1.0))) {
{
(void)({ const Value t42245 = c2_22708; invoke(t42245, NM(159), SITE(26967), nullptr, uint32_t(0)); });
{ double e_22713 = Jmod((({ double t42247 = j_22712; (t42247 - Jmod(num(s2_22703), 7.0)); }) + 7.0), 7.0);
for (; (e_22713 < (w_22698 / 1.7)); (void)(e_22713 = (e_22713 + 7.0))) {
(void)({ const Value t42248 = c2_22708; ({ const Value t42249[] = {({ const Value t42250 = P15_22707; ({ const Value t42251[] = {Value(((a2_22697 + 0.5) + (e_22713 * 1.7)))}; invoke(t42250, NM(83), SITE(26968), t42251, uint32_t(1)); }); }), ({ const Value t42252 = P15_22707; ({ const Value t42253[] = {Value(2.0)}; invoke(t42252, NM(241), SITE(26969), t42253, uint32_t(1)); }); }), Value(w92_22710), Value(h9_22711)}; invoke(t42248, NM(214), SITE(26970), t42249, uint32_t(4)); }); });
} }
(void)({ const Value t42261 = ({ const Value t42254 = K2_22706; ({ const Value t42255[] = {({ const Value t42256 = K2_22706; ({ const Value t42257[] = {({ const Value t42258 = L5_22709; ({ const Value t42259[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t42258, NM(267), SITE(26971), t42259, uint32_t(1)); }); }), ({ const Value t42260[] = {K2_22706, Value(j_22712), Value(9.0)}; call(G.hue2_1973, undefined, t42260, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_22709, NM(203), SITE(26972))))))}; invoke(t42256, NM(234), SITE(26973), t42257, uint32_t(3)); }); })}; invoke(t42254, NM(233), SITE(26974), t42255, uint32_t(1)); }); }); set(c2_22708, NM(25), t42261, SITE(26975)); t42261; });
(void)({ const Value t42262 = c2_22708; invoke(t42262, NM(161), SITE(26976), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// q2 69998
Value f2597(double n3_22942, Value s2_22931) { Globals& G = *now_; 
return ({ const Value t42848[] = {s2_22931, Value(n3_22942)}; call(G.hash_224, undefined, t42848, uint32_t(2)); });
}
// r 70207
Value f2608(Value e_23043, Value q2_23018, Box* j_23025) { Globals& G = *now_; 
return ({ const Value t43038[] = {get(q2_23018, NM(110), SITE(27455)), add(Value(340.0), e_23043), j_23025->v}; call(G.hash_224, undefined, t43038, uint32_t(3)); });
}
Value w2608(const Call& c) { (void)c; const Value q2_23018 = c.fn->held_()[0]; Box* j_23025 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2608(c[0], q2_23018, j_23025)); }
// function 70823
Value w2621(const Call& c) { (void)c;   const Value z_23112 = c.fn->held_()[0]; const Value K_23110 = c.fn->held_()[1];  Value X12_23122 = c[0]; 
return (less(z_23112, Value(52.0), 1) ? ({ const Value t43196 = get(K_23110, NM(78), SITE(27552)); ({ const Value t43197[] = {X12_23122, z_23112}; invoke(t43196, NM(53), SITE(27553), t43197, uint32_t(2)); }); }) : ({ const Value t43198 = get(K_23110, NM(119), SITE(27554)); ({ const Value t43199[] = {X12_23122}; invoke(t43198, NM(40), SITE(27555), t43199, uint32_t(1)); }); }));
}
// function 71686
Value w2641(const Call& c) { (void)c;     Value q2_23229 = c[0]; 
return Value((truthy(get(q2_23229, NM(421), SITE(27738))) ? 1.0 : 0.0));
}
// basket2 72209
Value f2674(Value S37_23550, double x_23551, double y_23552, double w_23553, double h4_23554, Value col_23555) { Globals& G = *now_; if (missing(col_23555)) col_23555 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t44065 = S37_23550; needObject(t44065); Value P14_23556 = get(t44065, NM(633), SITE(28112)); Value mat5_23557 = get(t44065, NM(240), SITE(28113));
(void)({ const Value t44066 = P14_23556; ({ const Value t44067[] = {listed({listed({Value((x_23551 - (w_23553 * 0.38))), Value(y_23552)}), listed({Value((x_23551 - (w_23553 / 2.0))), Value((y_23552 + h4_23554))}), listed({Value((x_23551 + (w_23553 / 2.0))), Value((y_23552 + h4_23554))}), listed({Value((x_23551 + (w_23553 * 0.38))), Value(y_23552)})}), ({ const Value t44068[] = {col_23555}; call(mat5_23557, undefined, t44068, uint32_t(1)); })}; invoke(t44066, NM(245), SITE(28114), t44067, uint32_t(2)); }); });
if (truthy(get(S37_23550, NM(30), SITE(28115)))) {
(void)({ const Value t44069 = P14_23556; ({ const Value t44070[] = {listed({listed({listed({Value((x_23551 - (w_23553 * 0.45))), Value((y_23552 + (h4_23554 * 0.5)))}), listed({Value((x_23551 + (w_23553 * 0.45))), Value((y_23552 + (h4_23554 * 0.5)))})})}), ({ const Value t44071[] = {S37_23550, Value(0.22)}; call(G.K__2207, undefined, t44071, uint32_t(2)); }), Value(0.7)}; invoke(t44069, NM(246), SITE(28116), t44070, uint32_t(3)); }); });
}
return undefined;
}
// function 83519
Value w2941(const Call& c) { (void)c;   const double a2_25884 = num(c.fn->held_()[0]); const double w_25885 = num(c.fn->held_()[1]); const double y_25904 = num(c.fn->held_()[2]);  Value __25906 = c[0]; Value v_25907 = c[1]; 
return listed({listed({Value(((a2_25884 - 0.5) + ((num(v_25907) * (w_25885 + 1.0)) / 16.0))), Value((y_25904 + 0.1))}), listed({Value(((a2_25884 - 0.5) + ((num(v_25907) * (w_25885 + 1.0)) / 16.0))), Value((y_25904 + 0.95))})});
}
// function 84158
Value w2969(const Call& c) { (void)c;   const double x_26220 = num(c.fn->held_()[0]);  Value __26221 = c[0]; Value e_26222 = c[1]; 
return listed({listed({Value(((x_26220 - 0.7) + (num(e_26222) * 0.35))), Value(0.1)}), listed({Value(((x_26220 - 0.7) + (num(e_26222) * 0.35))), Value(2.7)})});
}
// sunLamps 89043
Value f3058(Value K_26899, Value Q2_26900, double z_26901, double cell3_26902, Value day17_26903, double len2_26904) { Globals& G = *now_; if (missing(len2_26904)) len2_26904 = 0.56; 
if (truthy(get(K_26899, NM(1594), SITE(32327)))) {
return undefined;
}
const Value t51358 = listOf(({ const Value t51357[] = {K_26899, Value(z_26901), Value(cell3_26902)}; call(G.span3_2737, undefined, t51357, uint32_t(3)); })); Value x02_26905 = element(t51358, 0.0); Value x12_26906 = element(t51358, 1.0); const Value t51359 = K_26899; needObject(t51359); Value c2_26907 = get(t51359, NM(128), SITE(32328)); Value col_26908 = ({ const Value t51360 = K_26899; ({ const Value t51361[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_26903}; invoke(t51360, NM(234), SITE(32329), t51361, uint32_t(3)); }); }); double a2_26909 = (0.25 + (0.75 * num(day17_26903)));
{ double i_26910 = std::floor((num(x02_26905) / cell3_26902));
for (; ({ double t51363 = i_26910; (t51363 <= std::ceil((num(x12_26906) / cell3_26902))); }); (i_26910 = (i_26910 + 1.0))) {
{
double X_26911 = (i_26910 * cell3_26902); double R3_26912 = (({ Value t51370 = ({ const Value t51364 = Q2_26900; ({ const Value t51365[] = {Value(X_26911), Value(z_26901)}; invoke(t51364, NM(249), SITE(32330), t51365, uint32_t(2)); }); }); Value t51371 = ({ const Value t51366 = Q2_26900; ({ const Value t51367[] = {Value((X_26911 + (cell3_26902 * len2_26904))), Value(z_26901)}; invoke(t51366, NM(249), SITE(32331), t51367, uint32_t(2)); }); }); Jmin(Jmin(num(t51370), num(t51371)), num(({ const Value t51368 = Q2_26900; ({ const Value t51369[] = {Value((X_26911 + ((cell3_26902 * len2_26904) / 2.0))), Value(z_26901)}; invoke(t51368, NM(249), SITE(32332), t51369, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_26912 < 30.0)) {
continue;
}
Value xa_26913 = ({ const Value t51372 = K_26899; ({ const Value t51373[] = {Value(X_26911), Value(z_26901)}; invoke(t51372, NM(296), SITE(32333), t51373, uint32_t(2)); }); }); Value xb_26914 = ({ const Value t51374 = K_26899; ({ const Value t51375[] = {Value((X_26911 + (cell3_26902 * len2_26904))), Value(z_26901)}; invoke(t51374, NM(296), SITE(32334), t51375, uint32_t(2)); }); }); Value y_26915 = ({ const Value t51376 = K_26899; ({ const Value t51377[] = {add(({ const Value t51378 = Q2_26900; ({ const Value t51379[] = {Value(X_26911)}; invoke(t51378, NM(364), SITE(32335), t51379, uint32_t(1)); }); }), Value(R3_26912)), Value(z_26901)}; invoke(t51376, NM(297), SITE(32336), t51377, uint32_t(2)); }); }); double h4_26916 = Jmax(1.4, ({ double t51380 = (3.0 * num(get(K_26899, NM(181), SITE(32337)))); (t51380 / num(add(Value(z_26901), get(K_26899, NM(285), SITE(32338))))); }));
if (less(y_26915, Value((num(get(get(K_26899, NM(82), SITE(32339)), NM(8), SITE(32340))) - 60.0)), 0)) {
continue;
}
double r_26917 = (26.0 + (9000.0 / (z_26901 + 90.0))); Value g_26918 = ({ const Value t51381 = c2_26907; ({ const Value t51382[] = {Value(0.0), Value((num(y_26915) - (r_26917 * 0.3))), Value(0.0), add(y_26915, Value(r_26917))}; invoke(t51381, NM(265), SITE(32341), t51382, uint32_t(4)); }); });
(void)({ const Value t51383 = g_26918; ({ const Value t51384[] = {Value(0.0), ({ const Value t51385 = K_26899; ({ const Value t51386[] = {col_26908, Value(0.0)}; invoke(t51385, NM(233), SITE(32342), t51386, uint32_t(2)); }); })}; invoke(t51383, NM(43), SITE(32343), t51384, uint32_t(2)); }); });
(void)({ const Value t51387 = g_26918; ({ const Value t51388[] = {Value(0.24), ({ const Value t51389 = K_26899; ({ const Value t51390[] = {col_26908, Value((0.34 * a2_26909))}; invoke(t51389, NM(233), SITE(32344), t51390, uint32_t(2)); }); })}; invoke(t51387, NM(43), SITE(32345), t51388, uint32_t(2)); }); });
(void)({ const Value t51391 = g_26918; ({ const Value t51392[] = {Value(1.0), ({ const Value t51393 = K_26899; ({ const Value t51394[] = {col_26908, Value(0.0)}; invoke(t51393, NM(233), SITE(32346), t51394, uint32_t(2)); }); })}; invoke(t51391, NM(43), SITE(32347), t51392, uint32_t(2)); }); });
(void)({ const Value t51395 = g_26918; set(c2_26907, NM(25), t51395, SITE(32348)); t51395; });
(void)({ const Value t51396 = c2_26907; invoke(t51396, NM(159), SITE(32349), nullptr, uint32_t(0)); });
(void)({ const Value t51397 = c2_26907; ({ const Value t51398[] = {xa_26913, Value((num(y_26915) - (r_26917 * 0.3)))}; invoke(t51397, NM(166), SITE(32350), t51398, uint32_t(2)); }); });
(void)({ const Value t51399 = c2_26907; ({ const Value t51400[] = {xb_26914, Value((num(y_26915) - (r_26917 * 0.3)))}; invoke(t51399, NM(165), SITE(32351), t51400, uint32_t(2)); }); });
(void)({ const Value t51401 = c2_26907; ({ const Value t51402[] = {add(xb_26914, Value((r_26917 * 0.5))), add(y_26915, Value(r_26917))}; invoke(t51401, NM(165), SITE(32352), t51402, uint32_t(2)); }); });
(void)({ const Value t51403 = c2_26907; ({ const Value t51404[] = {Value((num(xa_26913) - (r_26917 * 0.5))), add(y_26915, Value(r_26917))}; invoke(t51403, NM(165), SITE(32353), t51404, uint32_t(2)); }); });
(void)({ const Value t51405 = c2_26907; invoke(t51405, NM(161), SITE(32354), nullptr, uint32_t(0)); });
(void)({ const Value t51410 = ({ const Value t51406 = K_26899; ({ const Value t51407[] = {({ const Value t51408 = K_26899; ({ const Value t51409[] = {col_26908, G.WHITE18_2734, Value(0.5)}; invoke(t51408, NM(234), SITE(32355), t51409, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_26903))))}; invoke(t51406, NM(233), SITE(32356), t51407, uint32_t(2)); }); }); set(c2_26907, NM(25), t51410, SITE(32357)); t51410; });
(void)({ const Value t51411 = c2_26907; ({ const Value t51412[] = {xa_26913, Value((num(y_26915) - (h4_26916 / 2.0))), Value((num(xb_26914) - num(xa_26913))), Value(h4_26916)}; invoke(t51411, NM(44), SITE(32358), t51412, uint32_t(4)); }); });
}
} }
return undefined;
}
// thing2 89366
Value f3086(Value k_27133, Value X_27134, Value z_27135, Value w_27136, Value h4_27137, Value sd_27138, Value draw4_27139, Value seen2_27114, Value K_27104, Value Q2_27105) { Globals& G = *now_; 
if (f3083(X_27134, z_27135, w_27136, K_27104, Q2_27105)) {
(void)({ const Value t51941[] = {K_27104, glue({k_27133, TX(488), w_27136, TX(488), h4_27137, TX(488), sd_27138}), Value((num(w_27136) * 1.5)), Value((-0.3)), Value(((num(h4_27137) * 1.25) + 1.0)), ({ const Value t51942 = K_27104; ({ const Value t51943[] = {X_27134, z_27135}; invoke(t51942, NM(296), SITE(32722), t51943, uint32_t(2)); }); }), ({ const Value t51944 = K_27104; ({ const Value t51945[] = {add(({ const Value t51946 = Q2_27105; ({ const Value t51947[] = {X_27134}; invoke(t51946, NM(364), SITE(32723), t51947, uint32_t(1)); }); }), Value(0.3)), z_27135}; invoke(t51944, NM(297), SITE(32724), t51945, uint32_t(2)); }); }), Value(({ Value t51948 = get(K_27104, NM(181), SITE(32725)); (num(t51948) / num(add(z_27135, get(K_27104, NM(285), SITE(32726))))); })), Value(function(w3087, "", 1, {draw4_27139, w_27136, h4_27137, sd_27138}, 2))}; call(G.lay_6355, undefined, t51941, uint32_t(9)); });
}
return undefined;
}
Value w3086(const Call& c) { (void)c; const Value seen2_27114 = c.fn->held_()[0]; const Value K_27104 = c.fn->held_()[1]; const Value Q2_27105 = c.fn->held_()[2]; return Value(f3086(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_27114, K_27104, Q2_27105)); }
// function 89475
Value w3099(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27116 = c.fn->held_()[0]; const double X_27192 = num(c.fn->held_()[1]); const double z_27194 = num(c.fn->held_()[2]); const double sd_27195 = num(c.fn->held_()[3]); const Value seen2_27114 = c.fn->held_()[4]; const Value K_27104 = c.fn->held_()[5]; const Value Q2_27105 = c.fn->held_()[6];   
return f3086(TX(2127), Value(X_27192), Value(z_27194), Value(4.0), Value(1.0), Value(double(i32(sd_27195) & i32(7.0))), G.PLANTER_2762, seen2_27114, K_27104, Q2_27105);
}
// farWall 90186
Value f3180(Value B12_27671, double T4_27672, Value kind3_27673, Value sd_27674) { Globals& G = *now_; 
Value q2_27676 = element(made(SHAPE(479), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_27673);
double n3_27677 = (equal(kind3_27673, TX(2107)) ? 3.0 : 9.0);
{ double j_27679 = 0.0;
for (; (j_27679 < n3_27677); (j_27679 = (j_27679 + 1.0))) {
{
double y_27680 = ({ double t53372 = (6.0 + (j_27679 * 13.0)); (t53372 + (5.0 * num(f3181(j_27679, sd_27674)))); }); double x_27681 = (((-T4_27672) / 2.0) + ((T4_27672 * 0.04) * num(f3181((j_27679 + 9.0), sd_27674)))); double W8_27682 = (T4_27672 * (0.5 + (0.5 * num(f3181((j_27679 + 20.0), sd_27674)))));
(void)({ const Value t53373 = B12_27671; ({ const Value t53374[] = {Value((x_27681 + ((T4_27672 - W8_27682) * num(f3181((j_27679 + 30.0), sd_27674))))), Value(y_27680), Value(W8_27682), Value(7.4), ({ const Value t53375 = q2_27676; ({ const Value t53376[] = {Value(function(w3182, "", 1, {}, 2))}; invoke(t53375, NM(16), SITE(33500), t53376, uint32_t(1)); }); }), Value(0.0)}; invoke(t53373, NM(82), SITE(33501), t53374, uint32_t(6)); }); });
(void)({ const Value t53377 = B12_27671; ({ const Value t53378[] = {Value(((x_27681 + ((T4_27672 - W8_27682) * num(f3181((j_27679 + 30.0), sd_27674)))) + 1.0)), Value((((x_27681 + ((T4_27672 - W8_27682) * num(f3181((j_27679 + 30.0), sd_27674)))) + W8_27682) - 1.0)), Value((y_27680 + 1.0)), Value((y_27680 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_27674, Value(j_27679)), Value((equal(kind3_27673, TX(2107)) ? 0.3 : 0.6)), ((Jmod(j_27679, 3.0) == 1.0) ? G.COOL2_2681 : G.WARM18_2680)}; invoke(t53377, NM(1605), SITE(33502), t53378, uint32_t(11)); }); });
if (!equal(kind3_27673, TX(1784))) {
(void)({ const Value t53379 = B12_27671; ({ const Value t53380[] = {Value((x_27681 + ((T4_27672 - W8_27682) * num(f3181((j_27679 + 30.0), sd_27674))))), Value((y_27680 - 0.6)), Value(W8_27682), Value(1.9), add(sd_27674, Value(j_27679)), Value(0.5)}; invoke(t53379, NM(71), SITE(33503), t53380, uint32_t(6)); }); });
}
}
} }
{ double i_27684 = 0.0;
for (; (i_27684 < 4.0); (i_27684 = (i_27684 + 1.0))) {
{
double x_27685 = (((-T4_27672) / 2.0) + (T4_27672 * num(f3181((50.0 + i_27684), sd_27674))));
(void)({ const Value t53382 = B12_27671; ({ const Value t53383[] = {listed({listed({Value(x_27685), Value(0.0)}), listed({Value(x_27685), Value(120.0)})}), ({ const Value t53384 = B12_27671; ({ const Value t53385[] = {(truthy(double(i32(i_27684) & i32(1.0))) ? G.COOL2_2681 : G.WARM18_2680), Value(0.8), Value(0.3)}; invoke(t53384, NM(101), SITE(33504), t53385, uint32_t(3)); }); }), Value(0.7)}; invoke(t53382, NM(48), SITE(33505), t53383, uint32_t(3)); }); });
}
} }
if (equal(kind3_27673, TX(1784))) {
{ double i_27686 = 0.0;
for (; (i_27686 < 4.0); (i_27686 = (i_27686 + 1.0))) {
(void)({ const Value t53387 = B12_27671; ({ const Value t53388[] = {listed({listed({Value(((-T4_27672) / 2.0)), Value((20.0 + (i_27686 * 26.0)))}), listed({Value((T4_27672 / 2.0)), Value((20.0 + (i_27686 * 26.0)))})}), ({ Value t53389 = G.METAL2_2688; element(t53389, Jmod(i_27686, 3.0)); }), Value(3.0)}; invoke(t53387, NM(48), SITE(33506), t53388, uint32_t(3)); }); });
} }
}
return undefined;
}
// edgeOf2 91604
Value f3289(Value K_28496, Value q2_28497, Value S37_28498, double k_28499) { Globals& G = *now_; 
Value X_28500 = element(get(q2_28497, NM(1584), SITE(34580)), k_28499); Value o_28501 = element(get(S37_28498, NM(112), SITE(34581)), k_28499); double m3_28502 = ({ Value t55097 = get(K_28496, NM(181), SITE(34582)); (num(t55097) / num(({ Value t55096 = G.Z0_2803; add(t55096, get(K_28496, NM(285), SITE(34583))); }))); }); const Value t55099 = ({ const Value t55098[] = {K_28496, X_28500}; call(G.quadOf_2831, undefined, t55098, uint32_t(2)); }); needObject(t55099); Value p_28503 = get(t55099, NM(221), SITE(34584)); Value P14_28504 = ({ Arr* t55100 = array(4); t55100->push(K_28496); spread(t55100, ({ const Value t55101[] = {G.Z0_2803, Value(0.0)}; call(p_28503, undefined, t55101, uint32_t(2)); })); t55100->push(Value(m3_28502)); t55100->push(({ const Value t55102 = K_28496; ({ const Value t55103[] = {G.BLACK17_2808, Value(0.7)}; invoke(t55102, NM(233), SITE(34585), t55103, uint32_t(2)); }); })); const Value t55100r = call(G.pen5_2238, undefined, t55100->a, uint32_t(t55100->n)); keep(t55100); t55100r; }); double up6_28505 = (G.HALF3_2806 * num(o_28501));
(void)({ const double t55104 = 0.9; set(get(K_28496, NM(128), SITE(34586)), NM(162), Value(t55104), SITE(34587)); t55104; });
if (((G.HALF3_2806 - up6_28505) > 0.03)) {
(void)f3275(K_28496, P14_28504, 0.0, (G.HALF3_2806 - up6_28505), 1.0);
}
if (({ double t55105 = (G.HALF3_2806 + up6_28505); (t55105 < G.H3_2805); })) {
(void)({ double t55107 = (G.HALF3_2806 + up6_28505); f3275(K_28496, P14_28504, t55107, ({ double t55106 = G.H3_2805; Jmin(t55106, (G.GATE_2637 + up6_28505)); }), (-1.0)); });
}
return undefined;
}
// redtower 95073
Value f3436(Value K_29619, double X_29620, double D9_29621) { Globals& G = *now_; if (missing(D9_29621)) D9_29621 = 820.0; 
const Value t57395 = K_29619; needObject(t57395); Value L3_29622 = get(t57395, NM(171), SITE(36058)); Value mixc16_29623 = get(t57395, NM(234), SITE(36059)); Value css12_29624 = get(t57395, NM(233), SITE(36060)); Value tone3_29625 = get(t57395, NM(284), SITE(36061)); Value c2_29626 = get(t57395, NM(128), SITE(36062)); double m3_29627 = ({ Value t57396 = get(K_29619, NM(181), SITE(36063)); (num(t57396) / num(add(Value(D9_29621), get(K_29619, NM(285), SITE(36064))))); }); Value x_29628 = ({ const Value t57397 = K_29619; ({ const Value t57398[] = {Value(X_29620), Value(D9_29621)}; invoke(t57397, NM(296), SITE(36065), t57398, uint32_t(2)); }); });
if ((less(x_29628, Value((num(get(get(K_29619, NM(82), SITE(36066)), NM(7), SITE(36067))) - (70.0 * m3_29627))), 0) || less(x_29628, add(get(K_29619, NM(300), SITE(36068)), Value((70.0 * m3_29627))), 1))) {
return undefined;
}
Value P14_29629 = ({ const Value t57399[] = {K_29619, x_29628, ({ const Value t57400 = K_29619; ({ const Value t57401[] = {Value((num(({ const Value t57402 = get(K_29619, NM(119), SITE(36069)); ({ const Value t57403[] = {Value(X_29620)}; invoke(t57402, NM(40), SITE(36070), t57403, uint32_t(1)); }); })) - 4.0)), Value(D9_29621)}; invoke(t57400, NM(297), SITE(36071), t57401, uint32_t(2)); }); }), Value(m3_29627), TX(1443)}; call(G.pen6_2953, undefined, t57399, uint32_t(5)); }); Value n3_29630 = ({ const Value t57404[] = {K_29619}; call(G.eve3_2962, undefined, t57404, uint32_t(1)); }); Value o_29631 = ({ const Value t57405[] = {({ const Value t57406[] = {({ const Value t57407[] = {({ const Value t57408[] = {Value(D9_29621), ({ const Value t57409 = L3_29622; ({ const Value t57410[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t57409, NM(267), SITE(36072), t57410, uint32_t(1)); }); })}; call(tone3_29625, undefined, t57408, uint32_t(2)); }), get(L3_29622, NM(78), SITE(36073)), Value((0.3 * (1.0 - num(get(L3_29622, NM(263), SITE(36074))))))}; call(mixc16_29623, undefined, t57407, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_29630)))}; call(mixc16_29623, undefined, t57406, uint32_t(3)); })}; call(css12_29624, undefined, t57405, uint32_t(1)); }); Value w_29632 = ({ const Value t57411[] = {({ const Value t57412[] = {({ const Value t57413[] = {({ const Value t57414[] = {Value(D9_29621), ({ const Value t57415 = L3_29622; ({ const Value t57416[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t57415, NM(267), SITE(36075), t57416, uint32_t(1)); }); })}; call(tone3_29625, undefined, t57414, uint32_t(2)); }), get(L3_29622, NM(78), SITE(36076)), Value((0.3 * (1.0 - num(get(L3_29622, NM(263), SITE(36077))))))}; call(mixc16_29623, undefined, t57413, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_29630)))}; call(mixc16_29623, undefined, t57412, uint32_t(3)); })}; call(css12_29624, undefined, t57411, uint32_t(1)); });
if (less(n3_29630, Value(0.05), 1)) {
(void)({ const Value t57417[] = {K_29619, x_29628, ({ const Value t57418 = P14_29629; ({ const Value t57419[] = {Value(150.0)}; invoke(t57418, NM(241), SITE(36078), t57419, uint32_t(1)); }); }), Value((190.0 * m3_29627)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_29630)))}; call(G.glow2_2239, undefined, t57417, uint32_t(6)); });
}
double lw_29634 = Jmax(1.0, (2.6 * m3_29627));
(void)f3438(0.0, 145.0, o_29631, (lw_29634 * 1.7), lw_29634, P14_29629);
Value X12_29636 = Value(array());
{ double h4_29644 = 0.0; double i_29645 = 0.0;
for (; (h4_29644 < 250.0); (i_29645 = (i_29645 + 1.0))) {
{
double s2_29646 = ((h4_29644 < 145.0) ? Jmax(9.0, (num(f3437(h4_29644)) * 0.75)) : 9.0); double q2_29647 = Jmin(250.0, (h4_29644 + s2_29646));
(void)({ const Value t57421 = X12_29636; ({ const Value t57422[] = {listed({listed({Value((-num(f3437(h4_29644)))), Value(h4_29644)}), listed({f3437(q2_29647), Value(q2_29647)})}), listed({listed({f3437(h4_29644), Value(h4_29644)}), listed({Value((-num(f3437(q2_29647)))), Value(q2_29647)})}), listed({listed({Value((-num(f3437(q2_29647)))), Value(q2_29647)}), listed({f3437(q2_29647), Value(q2_29647)})})}; invoke(t57421, NM(2), SITE(36079), t57422, uint32_t(3)); }); });
(void)(h4_29644 = q2_29647);
}
} }
(void)({ const Value t57423 = P14_29629; ({ const Value t57424[] = {X12_29636, o_29631, Value(Jmax(0.55, (lw_29634 * 0.42)))}; invoke(t57423, NM(246), SITE(36080), t57424, uint32_t(3)); }); });
(void)({ const Value t57425 = P14_29629; ({ const Value t57426[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_29631}; invoke(t57425, NM(481), SITE(36081), t57426, uint32_t(3)); }); });
(void)f3438(145.0, 170.0, o_29631, (lw_29634 * 1.4), lw_29634, P14_29629);
(void)f3438(170.0, 198.0, w_29632, (lw_29634 * 1.4), lw_29634, P14_29629);
(void)f3438(198.0, 226.0, o_29631, (lw_29634 * 1.3), lw_29634, P14_29629);
(void)f3438(226.0, 250.0, w_29632, (lw_29634 * 1.2), lw_29634, P14_29629);
(void)({ const Value t57427 = P14_29629; ({ const Value t57428[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_29631, Value(false)}; invoke(t57427, NM(245), SITE(36082), t57428, uint32_t(3)); }); });
(void)({ const Value t57429 = P14_29629; ({ const Value t57430[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_29632, Value(false)}; invoke(t57429, NM(82), SITE(36083), t57430, uint32_t(6)); }); });
(void)({ const Value t57431 = P14_29629; ({ const Value t57432[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_29632, Value(false)}; invoke(t57431, NM(82), SITE(36084), t57432, uint32_t(6)); }); });
(void)({ const Value t57433 = P14_29629; ({ const Value t57434[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_29632, Value(false)}; invoke(t57433, NM(82), SITE(36085), t57434, uint32_t(6)); }); });
(void)({ const Value t57435 = P14_29629; ({ const Value t57436[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t57437[] = {({ const Value t57438[] = {({ const Value t57439[] = {({ const Value t57440 = L3_29622; ({ const Value t57441[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t57440, NM(267), SITE(36086), t57441, uint32_t(1)); }); }), get(L3_29622, NM(274), SITE(36087)), Value(0.3)}; call(mixc16_29623, undefined, t57439, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_29630}; call(mixc16_29623, undefined, t57438, uint32_t(3)); })}; call(css12_29624, undefined, t57437, uint32_t(1)); }), Value(false)}; invoke(t57435, NM(82), SITE(36088), t57436, uint32_t(6)); }); });
(void)({ const Value t57442 = P14_29629; ({ const Value t57443[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_29632, Value(false)}; invoke(t57442, NM(82), SITE(36089), t57443, uint32_t(6)); }); });
if (less(n3_29630, Value(0.05), 1)) {
{
(void)({ const Value t57445 = ({ const Value t57444[] = {G.RED15_2946, n3_29630}; call(css12_29624, undefined, t57444, uint32_t(2)); }); set(c2_29626, NM(25), t57445, SITE(36090)); t57445; });
(void)({ const Value t57446 = c2_29626; ({ const Value t57447[] = {Value((num(x_29628) - 1.0)), Value((num(({ const Value t57448 = P14_29629; ({ const Value t57449[] = {Value(334.0)}; invoke(t57448, NM(241), SITE(36091), t57449, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57446, NM(44), SITE(36092), t57447, uint32_t(4)); }); });
}
}
return undefined;
}
// function 95344
Value w3462(const Call& c) { (void)c;     Value v_29849 = c[0]; 
return Value((num(v_29849) * 0.74));
}
// function 95347
Value w3463(const Call& c) { (void)c;     Value v_29850 = c[0]; 
return Value((num(v_29850) * 0.9));
}
// dome2 95915
Value f3526(Value K_30257, Value on13_30258) { Globals& G = *now_; 
const Value t59091 = K_30257; needObject(t59091); Value c2_30259 = get(t59091, NM(128), SITE(36802)); Value L3_30260 = get(t59091, NM(171), SITE(36803)); double a2_30261 = ({ double t59095 = ({ Value t59093 = get(L3_30260, NM(203), SITE(36804)); (num(t59093) * num(({ const Value t59092[] = {on13_30258}; call(G.clamp4_220, undefined, t59092, uint32_t(1)); }))); }); (t59095 * ({ double t59094 = (0.5 + (0.5 * num(get(get(K_30257, NM(120), SITE(36805)), NM(186), SITE(36806))))); (t59094 + (0.3 * num(get(get(K_30257, NM(120), SITE(36807)), NM(103), SITE(36808))))); })); });
if ((a2_30261 < 0.03)) {
return undefined;
}
Value y_30262 = add(get(K_30257, NM(612), SITE(36809)), Value(10.0)); double h4_30263 = (num(get(get(K_30257, NM(82), SITE(36810)), NM(182), SITE(36811))) * 0.44); Value g_30264 = ({ const Value t59096 = c2_30259; ({ const Value t59097[] = {Value(0.0), y_30262, Value(0.0), Value((num(y_30262) - h4_30263))}; invoke(t59096, NM(265), SITE(36812), t59097, uint32_t(4)); }); }); Value neon_30265 = ({ const Value t59098 = get(K_30257, NM(119), SITE(36813)); ({ const Value t59099[] = {get(K_30257, NM(77), SITE(36814)), Value(function(w3527, "", 1, {}, 2))}; invoke(t59098, NM(302), SITE(36815), t59099, uint32_t(2)); }); }); Value q2_30266 = ({ const Value t59100 = K_30257; ({ const Value t59101[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_30265)))}; invoke(t59100, NM(234), SITE(36816), t59101, uint32_t(3)); }); });
(void)({ const Value t59102 = g_30264; ({ const Value t59103[] = {Value(0.0), ({ const Value t59104 = K_30257; ({ const Value t59105[] = {q2_30266, Value((0.6 * a2_30261))}; invoke(t59104, NM(233), SITE(36817), t59105, uint32_t(2)); }); })}; invoke(t59102, NM(43), SITE(36818), t59103, uint32_t(2)); }); });
(void)({ const Value t59106 = g_30264; ({ const Value t59107[] = {Value(0.35), ({ const Value t59108 = K_30257; ({ const Value t59109[] = {({ const Value t59110 = K_30257; ({ const Value t59111[] = {q2_30266, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t59110, NM(234), SITE(36819), t59111, uint32_t(3)); }); }), Value((0.3 * a2_30261))}; invoke(t59108, NM(233), SITE(36820), t59109, uint32_t(2)); }); })}; invoke(t59106, NM(43), SITE(36821), t59107, uint32_t(2)); }); });
(void)({ const Value t59112 = g_30264; ({ const Value t59113[] = {Value(1.0), ({ const Value t59114 = K_30257; ({ const Value t59115[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t59114, NM(233), SITE(36822), t59115, uint32_t(2)); }); })}; invoke(t59112, NM(43), SITE(36823), t59113, uint32_t(2)); }); });
(void)({ const Value t59116 = g_30264; set(c2_30259, NM(25), t59116, SITE(36824)); t59116; });
(void)({ const Value t59117 = c2_30259; ({ const Value t59118[] = {get(get(K_30257, NM(82), SITE(36825)), NM(7), SITE(36826)), Value((num(y_30262) - h4_30263)), get(get(K_30257, NM(82), SITE(36827)), NM(4), SITE(36828)), Value(h4_30263)}; invoke(t59117, NM(44), SITE(36829), t59118, uint32_t(4)); }); });
return undefined;
}
// r 99240
Value f3639(double n3_31148, double id_31143) { Globals& G = *now_; 
return ({ const Value t61751[] = {Value(id_31143), Value(n3_31148), Value(91.0)}; call(G.hash_224, undefined, t61751, uint32_t(3)); });
}
// spot6 101016
Value f3678(Value X_31441, Value z_31442, Value sc_31431, Value out10_31433, Value side7_31439) { 
Value p_31443 = ({ const Value t62119 = sc_31431; ({ const Value t62120[] = {X_31441, out10_31433}; invoke(t62119, NM(173), SITE(38293), t62120, uint32_t(2)); }); }); double o_31444 = (num(side7_31439) * (less(side7_31439, Value(0.0), 0) ? (num(z_31442) - 30.0) : (num(add(get(p_31443, NM(1665), SITE(38294)), z_31442)) - 47.5))); double b_31445 = std::fabs(o_31444);
if (less(Value(b_31445), add((less(side7_31439, Value(0.0), 0) ? get(p_31443, NM(1664), SITE(38295)) : get(p_31443, NM(1665), SITE(38296))), Value(2.0)), 0)) {
return null;
}
double q2_31446 = (num(side7_31439) * b_31445); Value e_31447 = Value(function(w3679, "e", 2, {p_31443, Value(q2_31446), out10_31433}, 2));
return made(SHAPE(571), {p_31443, ({ const Value t62121 = sc_31431; ({ const Value t62122[] = {p_31443, side7_31439, Value(b_31445), X_31441}; invoke(t62121, NM(1166), SITE(38297), t62122, uint32_t(4)); }); }), e_31447});
}
// beam2 105252
Value f3904(Value p_33221, Value q2_33222, double w_33223, Value c2_33224, Value a2_33174, Value m3_33178, Value L3_33170) { 

(void)({ const Value t64805 = L3_33170; ({ const Value t64806[] = {f3905(p_33221, 0.0, (-w_33223), 0.0, a2_33174, m3_33178), f3905(p_33221, 0.0, w_33223, 0.0, a2_33174, m3_33178), f3905(q2_33222, 0.0, w_33223, 0.0, a2_33174, m3_33178), f3905(q2_33222, 0.0, (-w_33223), 0.0, a2_33174, m3_33178), c2_33224, Value(3.0)}; invoke(t64805, NM(1625), SITE(39522), t64806, uint32_t(6)); }); });
(void)({ const Value t64807 = L3_33170; ({ const Value t64808[] = {f3905(p_33221, (-w_33223), 0.0, 0.0, a2_33174, m3_33178), f3905(p_33221, w_33223, 0.0, 0.0, a2_33174, m3_33178), f3905(q2_33222, w_33223, 0.0, 0.0, a2_33174, m3_33178), f3905(q2_33222, (-w_33223), 0.0, 0.0, a2_33174, m3_33178), f3903(c2_33224, 0.84), Value(3.0)}; invoke(t64807, NM(1625), SITE(39523), t64808, uint32_t(6)); }); });
(void)({ const Value t64809 = L3_33170; ({ const Value t64810[] = {f3905(p_33221, 0.0, 0.0, (-w_33223), a2_33174, m3_33178), f3905(p_33221, 0.0, 0.0, w_33223, a2_33174, m3_33178), f3905(q2_33222, 0.0, 0.0, w_33223, a2_33174, m3_33178), f3905(q2_33222, 0.0, 0.0, (-w_33223), a2_33174, m3_33178), f3903(c2_33224, 0.92), Value(3.0)}; invoke(t64809, NM(1625), SITE(39524), t64810, uint32_t(6)); }); });
return undefined;
}
// parkedAt 105429
Value f3914(Value w_33355, Value i_33356) { Globals& G = *now_; 
Value l_33357 = ({ const Value t65000 = G.kept8_3363; ({ const Value t65001[] = {i_33356}; invoke(t65000, NM(176), SITE(39573), t65001, uint32_t(1)); }); });
if (truthy(l_33357)) {
return l_33357;
}
(void)({ const Value t65002 = G.kept8_3363; ({ const Value t65003[] = {i_33356, (l_33357 = Value(array()))}; invoke(t65002, NM(179), SITE(39574), t65003, uint32_t(2)); }); });
if (!equal(get(i_33356, NM(56), SITE(39575)), TX(40))) {
return l_33357;
}
Value land_33358 = get(get(w_33355, NM(78), SITE(39576)), NM(586), SITE(39577)); Value kinds4_33359 = ({ const Value t65012 = ({ const Value t65011 = ({ const Value t65010 = ({ const Value t65009 = ({ Value t65005; t65005 = ({ const Value t65006 = get(w_33355, NM(78), SITE(39578)); const Value t65007 = get(t65006, NM(886), SITE(39579)); if (t65007.none()) goto L65004; ({ const Value t65008[] = {w_33355, get(i_33356, NM(77), SITE(39580))}; call(t65007, t65006, t65008, uint32_t(2)); }); }); L65004: t65005; }); !truthy(t65009) ? t65009 : get(land_33358, NM(1706), SITE(39581)); }); truthy(t65010) ? t65010 : get(land_33358, NM(1399), SITE(39582)); }); truthy(t65011) ? t65011 : listed({listed({TX(2057), Value(2.0)}), listed({TX(2255), Value(2.0)}), listed({TX(2058), Value(2.0)}), listed({TX(1959), Value(1.4)}), listed({TX(2056), Value(1.6)})}); }); ({ const Value t65013[] = {Value(function(w3915, "", 1, {}, 2))}; invoke(t65012, NM(52), SITE(39583), t65013, uint32_t(1)); }); });
double n3_33361 = 0.0; Value last4_33362 = TX(2);
for (Walk t65014(G.BAYS_3354); t65014.next();) { const Value t65015 = listOf(t65014.now()); Value b0_33365 = element(t65015, 0.0); Value b1_33366 = element(t65015, 1.0);
{ Value q2_33367 = b0_33365; double e_33368 = 0.0;
for (; ({ Value t65019 = ({ Value t65018 = q2_33367; add(t65018, Value(G.BAY3_3352)); }); less(t65019, add(b1_33366, Value(0.1)), 2); }); (void)(q2_33367 = ({ Value t65016 = q2_33367; add(t65016, Value(G.BAY3_3352)); })), (e_33368 = (e_33368 + 1.0))) {
{
if ((less(f3916(({ double t65020 = e_33368; (t65020 + (less(b0_33365, Value(0.0), 1) ? 40.0 : 0.0)); }), w_33355, i_33356), Value(0.3), 1) || (n3_33361 > 5.0))) {
continue;
}
Value k_33369 = element(({ const Value t65021[] = {kinds4_33359, f3916(({ double t65022 = (100.0 + e_33368); (t65022 + (n3_33361 * 7.0)); }), w_33355, i_33356)}; call(G.pick2_737, undefined, t65021, uint32_t(2)); }), 0.0); Value paint4_33370 = ({ Value t65025 = get(land_33358, NM(267), SITE(39584)); element(t65025, double(i32(({ Value t65024 = f3916(({ double t65023 = (200.0 + e_33368); (t65023 + (n3_33361 * 5.0)); }), w_33355, i_33356); (num(t65024) * num(lengthOf(get(land_33358, NM(267), SITE(39585)), SITE(39586)))); })) | i32(0.0))); });
if (({ Value t65026 = add(k_33369, paint4_33370); equal(t65026, last4_33362); })) {
continue;
}
(void)(last4_33362 = add(k_33369, paint4_33370));
(n3_33361 = (n3_33361 + 1.0));
(void)({ const Value t65027 = l_33357; ({ const Value t65028[] = {made(SHAPE(596), {k_33369, TX(2), Value(1.0), ({ Value t65030 = ({ Value t65029 = get(i_33356, NM(77), SITE(39587)); add(t65029, q2_33367); }); add(t65030, Value((G.BAY3_3352 / 2.0))); }), Value(21.7), Value((less(f3916((300.0 + n3_33361), w_33355, i_33356), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_33370, TX(2413), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_33361))})}; invoke(t65027, NM(2), SITE(39588), t65028, uint32_t(1)); }); });
}
} }
}
return l_33357;
}
// function 107536
Value w3964(const Call& c) { (void)c;   const Value bb_33611 = c.fn->held_()[0]; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_33606 = c.fn->held_()[3]; const Value r4_33600 = c.fn->held_()[4]; const Value rise_33607 = c.fn->held_()[5]; const Value rear2_33609 = c.fn->held_()[6];  Value q3_33624 = c[0]; 
return listed({element(q3_33624, 0.0), element(q3_33624, 1.0), Value(f3962(element(q3_33624, 1.0), B12_33591, D9_33592, o_33606, r4_33600, rise_33607, rear2_33609))});
}
// lanes 109351
Value w4160(const Call& c) { (void)c;      
return Value(0.0);
}
// P14 109709
Value f4205(Value e_35066, double i_35067, Value A3_35051, double X_35056) { Globals& G = *now_; 
return ({ const Value t68234 = get(A3_35051, NM(1432), SITE(42217)); ({ const Value t68235[] = {Value(X_35056), add(Value(G.MID2_3507), e_35066), ({ const Value t68236[] = {Value(i_35067)}; call(G.ROW5_3503, undefined, t68236, uint32_t(1)); })}; invoke(t68234, NM(826), SITE(42218), t68235, uint32_t(3)); }); });
}
// X 110226
double f4280(double i2_35539, double s0_35489, Value l_35501, Value P14_35484) { 
return ({ Value t69007 = add(Value(s0_35489), get(element(l_35501, i2_35539), NM(77), SITE(42775))); (num(t69007) - num(get(element(P14_35484, 0.0), NM(77), SITE(42776)))); });
}
// sx 112745
Value f4328(Value z_35800, Value A3_35768) { 
return ({ Value t69437 = get(A3_35768, NM(7), SITE(42997)); add(t69437, Value((num(z_35800) * num(get(A3_35768, NM(135), SITE(42998)))))); });
}
// function 113361
Value w4437(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36091 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1];  Value a2_36423 = c[0]; 
return Value(less(({ const Value t70734[] = {get(E2_36091, NM(445), SITE(43741)), Value((num(get(a2_36423, NM(7), SITE(43742))) / num(len2_36103)))}; call(G.line4_3618, undefined, t70734, uint32_t(2)); }), Value(0.8), 0));
}
// function 113465
Value w4466(const Call& c) { (void)c;   const Value back0_36345 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1];  Value u_36532 = c[0]; 
return add(back0_36345, Value((num(u_36532) * (num(len2_36103) - num(back0_36345)))));
}
// function 113528
Value w4485(const Call& c) { (void)c;   const Value q2_36589 = c.fn->held_()[0]; const Value ring6_36347 = c.fn->held_()[1]; const Value nor_36350 = c.fn->held_()[2];  const Value t70956 = listOf(c[0]); Value a2_36603 = element(t70956, 0.0); Value b_36604 = element(t70956, 1.0); 
Value p_36605 = ({ const Value t70957[] = {element(element(ring6_36347, a2_36603), b_36604)}; call(q2_36589, undefined, t70957, uint32_t(1)); });
return made(SHAPE(633), {listed({Value((num(element(p_36605, 0.0)) * 0.996)), Value((num(element(p_36605, 1.0)) - 0.3)), element(p_36605, 2.0)}), ({ const Value t70958[] = {element(element(nor_36350, a2_36603), b_36604)}; call(q2_36589, undefined, t70958, uint32_t(1)); })});
}
// big 114653
Value f4577(Value q2_37177) { Globals& G = *now_; 
Value s2_37178 = get(q2_37177, NM(77), SITE(44077)); double w_37179 = num(({ const Value t71500 = global(NM(14), SITE(44078)); ({ Arr* t71501 = array(1); spread(t71501, ({ const Value t71502 = s2_37178; ({ const Value t71503[] = {Value(function(w4578, "", 1, {}, 2))}; invoke(t71502, NM(16), SITE(44079), t71503, uint32_t(1)); }); })); const Value t71501r = invoke(t71500, NM(288), SITE(44080), t71501->a, uint32_t(t71501->n)); keep(t71501); t71501r; }); })); Value h4_37180 = element(element(s2_37178, (num(lengthOf(s2_37178, SITE(44081))) - 1.0)), 1.0); Value low9_37181 = element(element(s2_37178, 0.0), 1.0);
return ({ Obj* t71504 = object(10); t71504->put(NM(4), ({ const Value t71505 = get(q2_37177, NM(4), SITE(44082)); truthy(t71505) ? t71505 : Value(Jround((2.0 * w_37179))); })); t71504->put(NM(182), ({ const Value t71506 = get(q2_37177, NM(182), SITE(44083)); truthy(t71506) ? t71506 : h4_37180; })); t71504->put(NM(655), get(q2_37177, NM(655), SITE(44084))); t71504->put(NM(1790), s2_37178); t71504->put(NM(445), ({ const Value t71507 = get(q2_37177, NM(445), SITE(44085)); truthy(t71507) ? t71507 : G.VAN_3646; })); t71504->put(NM(924), ({ const Value t71508[] = {({ const Value t71511 = get(q2_37177, NM(924), SITE(44086)); truthy(t71511) ? t71511 : add((truthy(get(q2_37177, NM(1667), SITE(44090))) ? ({ Value t71510 = ({ Value t71509 = element(get(q2_37177, NM(1667), SITE(44087)), 0.0); add(t71509, element(get(q2_37177, NM(1667), SITE(44088)), 2.0)); }); add(t71510, element(get(q2_37177, NM(1667), SITE(44089)), 4.0)); }) : Value(w_37179)), Value(1.0)); })}; call(G.N4_3622, undefined, t71508, uint32_t(1)); })); copyInto(t71504, (truthy(get(q2_37177, NM(635), SITE(44091))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71504, ({ const Value t71512 = get(q2_37177, NM(1614), SITE(44092)); truthy(t71512) ? t71512 : Value(object()); })); t71504->put(NM(555), Value(function(w4579, "rear", 1, {q2_37177, low9_37181, s2_37178}, 0))); t71504->put(NM(359), Value(function(w4581, "front", 1, {q2_37177, low9_37181, s2_37178}, 0))); Value{t71504}; });
}
// rolled 137616
Value f4704(double x_37952, double t_37953) { Globals& G = *now_; 
double q2_37954 = ((t_37953 > 0.0) ? G.HEEL_4226 : G.BALL_4230); double C1_37955 = std::cos(t_37953); double S110_37956 = std::sin(t_37953);
(void)({ Value t73308 = G._f_4240; ({ const double t73307 = (((x_37952 + q2_37954) - (q2_37954 * C1_37955)) - (G.AN_4221 * S110_37956)); put(t73308, Value(0.0), Value(t73307)); t73307; }); });
(void)({ Value t73310 = G._f_4240; ({ const double t73309 = ((G.AN_4221 * C1_37955) - (q2_37954 * S110_37956)); put(t73310, Value(1.0), Value(t73309)); t73309; }); });
(void)({ const double t73311 = t_37953; put(G._f_4240, Value(2.0), Value(t73311)); t73311; });
return undefined;
}
// shred 138169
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
// function 150992
Value w4809(const Call& c) { (void)c;   const Value step4_38654 = c.fn->held_()[0];  Value x2_38664 = c[0]; 
return Value(equal(get(x2_38664, NM(49), SITE(46072)), step4_38654));
}
// function 151017
Value w4816(const Call& c) { (void)c;     Value f3_38675 = c[0]; 
return made(SHAPE(696), {f3_38675, Value(false)});
}
// hands2 150971
Value f4872(Value x_38837) { 
return ({ Arr* t75133 = array(3); t75133->push(TX(2880)); t75133->push(TX(2884)); spread(t75133, (truthy(({ const Value t75134 = listed({TX(51), TX(2908)}); ({ const Value t75135[] = {get(x_38837, NM(1785), SITE(46590))}; invoke(t75134, NM(277), SITE(46591), t75135, uint32_t(1)); }); })) ? listed({TX(2885)}) : Value(array()))); Value{t75133}; });
}
// function 151186
Value w4900(const Call& c) { (void)c;   const Value e_38914 = c.fn->held_()[0];  Value x_38917 = c[0]; 
return Value(!equal(x_38917, e_38914));
}
// function 151336
Value w4916(const Call& c) { (void)c;   const Value keep4_38947 = c.fn->held_()[0]; Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_38945 = c.fn->held_()[2]; const Value at14_38946 = c.fn->held_()[3];  Value x_38948 = c[0]; 
return made(SHAPE(732), {(truthy(({ const bool t75474 = equal(get(x_38948, NM(49), SITE(46876)), TX(51)); !t75474 ? Value(t75474) : keep4_38947; })) ? get(get(x_38948, NM(638), SITE(46873)), NM(64), SITE(46874)) : get(x_38948, NM(64), SITE(46875))), get(x_38948, NM(37), SITE(46877)), (truthy(({ const Value t75484 = ({ const bool t75483 = equal(get(x_38948, NM(49), SITE(46890)), TX(51)); !t75483 ? Value(t75483) : keep4_38947; }); !truthy(t75484) ? t75484 : Value(!truthy(get(get(x_38948, NM(638), SITE(46891)), NM(1957), SITE(46892)))); })) ? TX(2) : ({ const Value t75481 = ({ const Value t75479 = listed({(truthy(get((truthy(({ const bool t75477 = equal(get(x_38948, NM(49), SITE(46882)), TX(51)); !t75477 ? Value(t75477) : keep4_38947; })) ? get(x_38948, NM(638), SITE(46881)) : x_38948), NM(477), SITE(46883))) ? ({ const Value t75475[] = {get((truthy(({ const bool t75476 = equal(get(x_38948, NM(49), SITE(46879)), TX(51)); !t75476 ? Value(t75476) : keep4_38947; })) ? get(x_38948, NM(638), SITE(46878)) : x_38948), NM(477), SITE(46880))}; call(money2_38588->v, undefined, t75475, uint32_t(1)); }) : TX(2)), f4914(get((truthy(({ const bool t75478 = equal(get(x_38948, NM(49), SITE(46885)), TX(51)); !t75478 ? Value(t75478) : keep4_38947; })) ? get(x_38948, NM(638), SITE(46884)) : x_38948), NM(1957), SITE(46886)))}); ({ const Value t75480[] = {global(NM(501), SITE(46887))}; invoke(t75479, NM(52), SITE(46888), t75480, uint32_t(1)); }); }); ({ const Value t75482[] = {TX(2680)}; invoke(t75481, NM(17), SITE(46889), t75482, uint32_t(1)); }); })), ({ const Value t75485 = done2_38945; ({ const Value t75486[] = {get(x_38948, NM(49), SITE(46893))}; invoke(t75485, NM(277), SITE(46894), t75486, uint32_t(1)); }); }), Value(equal(get(x_38948, NM(49), SITE(46895)), at14_38946))});
}
// function 152499
Value w4961(const Call& c) { (void)c;   const Value s2_39105 = c.fn->held_()[0];  Value t2_39107 = c[0]; 
return Value(({ Value t75794 = element(t2_39107, 0.0); equal(t75794, get(get(s2_39105, NM(1983), SITE(47208)), NM(967), SITE(47209))); }));
}
// function 153370
Value w5041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39378 = c.fn->held_()[0];  Value k_39386 = c[0]; 
return Value(({ Value t76763 = get(element(G.CARS4_4610, k_39386), NM(1947), SITE(48014)); less(t76763, Value((num(t_39378) - 1.0)), 3); }));
}
// verdict 155067
Value f5131(Value s2_39732, Value e_39733, Value me_39734, Value o_39735) { Globals& G = *now_; 
Value n3_39736 = (truthy(get(e_39733, NM(2107), SITE(49383))) ? add(TX(3320), ({ const Value t78084[] = {get(e_39733, NM(2107), SITE(49381))}; call(G.carName_4616, undefined, t78084, uint32_t(1)); })) : ({ const Value t78085[] = {s2_39732, get(e_39733, NM(2099), SITE(49382))}; call(G.nameOf_4719, undefined, t78085, uint32_t(2)); })); Value g_39737 = ({ const Value t78086[] = {get(o_39735, NM(2055), SITE(49384)), Value(3.0)}; call(G.sec5_4601, undefined, t78086, uint32_t(2)); });

return ({ Value t78098 = made(SHAPE(814), {(truthy(get(o_39735, NM(269), SITE(49385))) ? glue({({ const Value t78087[] = {n3_39736}; call(G.cap3_4673, undefined, t78087, uint32_t(1)); }), TX(3402), g_39737, TX(3403)}) : glue({TX(3404), g_39737, TX(3405)})), (truthy(get(o_39735, NM(269), SITE(49386))) ? glue({TX(3406), ({ const Value t78088[] = {n3_39736}; call(G.cap3_4673, undefined, t78088, uint32_t(1)); }), TX(3407)}) : TX(3408)), (truthy(get(o_39735, NM(269), SITE(49390))) ? glue({(truthy(({ const bool t78094 = equal(get(e_39733, NM(56), SITE(49388)), TX(3229)); !t78094 ? Value(t78094) : ({ const Value t78093[] = {get(e_39733, NM(2099), SITE(49389))}; call(G.isRival_4717, undefined, t78093, uint32_t(1)); }); })) ? ({ const Value t78089[] = {({ const Value t78090[] = {({ Value t78091 = G.RIVALS_4663; element(t78091, get(e_39733, NM(2099), SITE(49387))); })}; call(G.he_4671, undefined, t78090, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78089, uint32_t(1)); }) : ({ const Value t78092[] = {n3_39736}; call(G.cap3_4673, undefined, t78092, uint32_t(1)); })), TX(3409)}) : TX(3410)), (truthy(get(o_39735, NM(269), SITE(49397))) ? glue({({ const Value t78095[] = {n3_39736}; call(G.cap3_4673, undefined, t78095, uint32_t(1)); }), TX(3411), f5132(get(get(e_39733, NM(1982), SITE(49391)), NM(2051), SITE(49392))), TX(3412), ({ const Value t78096[] = {get(get(e_39733, NM(1982), SITE(49393)), NM(2053), SITE(49394))}; call(G.an_4602, undefined, t78096, uint32_t(1)); }), TX(3413)}) : glue({f5132(get(me_39734, NM(2051), SITE(49395))), TX(3412), ({ const Value t78097[] = {get(me_39734, NM(2053), SITE(49396))}; call(G.an_4602, undefined, t78097, uint32_t(1)); }), TX(3414), g_39737, TX(3415)})), (truthy(get(o_39735, NM(269), SITE(49398))) ? glue({TX(3416), n3_39736, TX(3417)}) : glue({TX(3418)})), (truthy(get(o_39735, NM(269), SITE(49399))) ? glue({TX(3419), g_39737, TX(3249)}) : glue({TX(3420), g_39737, TX(3249)}))}); element(t78098, get(o_39735, NM(2054), SITE(49400))); });
}
// function 155213
Value w5141(const Call& c) { (void)c;     Value x_39773 = c[0]; 
return ({ const Value t78377 = regex(TX(3502), ""); ({ const Value t78378[] = {x_39773}; invoke(t78377, NM(210), SITE(49693), t78378, uint32_t(1)); }); });
}
// swap3 155446
Value f5167(Value c2_39861) { Globals& G = *now_; 
if ((!truthy(c2_39861) || !truthy(({ const Value t78747 = G.GONE_4317; ({ const Value t78748[] = {get(c2_39861, NM(110), SITE(50056))}; invoke(t78747, NM(57), SITE(50057), t78748, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t78749 = 14.0; set(c2_39861, NM(110), Value(t78749), SITE(50058)); t78749; });
for (Walk t78750(listed({TX(2732), TX(2733), TX(2734), TX(2375), TX(2394)})); t78750.next();) { Value k_39862 = t78750.now();
(void)eraseAt(c2_39861, k_39862);
}
(void)({ const Value t78751 = Value(array()); set(c2_39861, NM(1912), t78751, SITE(50059)); t78751; });
(void)({ const double t78752 = 1.0; set(c2_39861, NM(1921), Value(t78752), SITE(50060)); t78752; });
return undefined;
}
Value w5167(const Call& c) { (void)c;  return Value(f5167(c[0])); }
// planks 156690
Value f5295(Value p_40247, Value P14_40248, Value open11_40249) { 
const Value t79778 = listOf(get(P14_40248, NM(374), SITE(50772))); Value a2_40250 = element(t79778, 0.0); Value b_40251 = element(t79778, 1.0); double L3_40252 = (num(b_40251) - num(a2_40250)); double n3_40253 = 11.0; double w_40254 = (L3_40252 / n3_40253);
{ double i_40255 = 0.0;
for (; (i_40255 < n3_40253); (i_40255 = (i_40255 + 1.0))) {
if (!truthy(open11_40249)) {
(void)({ const Value t79780 = p_40247; ({ const Value t79781[] = {Value(((i_40255 * w_40254) + 0.006)), Value((-0.055)), Value((w_40254 - 0.012)), Value(0.052), ({ Value t79782 = listed({TX(3886), TX(3835), TX(3887)}); element(t79782, Jmod(i_40255, 3.0)); })}; invoke(t79780, NM(126), SITE(50773), t79781, uint32_t(5)); }); });
}
} }
(void)({ const Value t79783 = p_40247; ({ const Value t79784[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1636)}; invoke(t79783, NM(126), SITE(50774), t79784, uint32_t(5)); }); });
(void)({ const Value t79785 = p_40247; ({ const Value t79786[] = {Value(L3_40252), Value((-0.06)), Value(0.05), Value(0.06), TX(1636)}; invoke(t79785, NM(126), SITE(50775), t79786, uint32_t(5)); }); });
return undefined;
}
Value w5295(const Call& c) { (void)c;  return Value(f5295(c[0], c[1], c[2])); }
// geo 157055
Value f5296(Value i_40256, Value sc_40257) { Globals& G = *now_; 
Value A3_40258 = element(G.ART_1313, i_40256); Value first3_40259 = element(get(A3_40258, NM(583), SITE(50776)), 0.0); Value end_40260 = ({ const Value t79787 = get(A3_40258, NM(583), SITE(50777)); ({ const Value t79788[] = {Value((-1.0))}; invoke(t79787, NM(53), SITE(50778), t79788, uint32_t(1)); }); }); Value c2_40261 = get(sc_40257, NM(128), SITE(50779)); Value wb_40262 = get(sc_40257, NM(1118), SITE(50780)); bool rear2_40263 = ({ Value t79789 = get(c2_40261, NM(1915), SITE(50781)); less(t79789, Value((num(wb_40262) * 0.45)), 0); }); const Value t79793 = listOf(({ const Value t79792 = ({ Value t79791 = G.ENGINES_1509; element(t79791, ({ const Value t79790[] = {i_40256}; call(G.engineOf_88, undefined, t79790, uint32_t(1)); })); }); truthy(t79792) ? t79792 : listed({Value(4.0), TX(1621)}); })); Value n3_40264 = element(t79793, 0.0); Value kind3_40265 = element(t79793, 1.0); Value across2_40266 = element(t79793, 2.0); const Value t79795 = listOf(({ const Value t79794[] = {i_40256}; call(G.engineSize_1513, undefined, t79794, uint32_t(1)); })); Value W8_40267 = element(t79795, 0.0); Value H6_40268 = element(t79795, 1.0); Value D9_40269 = ({ Value t79797 = G.DOORS_4187; element(t79797, ({ const Value t79796[] = {i_40256}; call(G.bodyOf_87, undefined, t79796, uint32_t(1)); })); }); Value sill3_40270 = ({ const Value t79798[] = {({ const Value t79803 = ({ const Value t79802 = ({ Value t79800; t79800 = ({ const Value t79801 = get(sc_40257, NM(851), SITE(50782)); if (t79801.none()) goto L79799; get(t79801, NM(528), SITE(50783)); }); L79799: t79800; }); !t79802.none() ? t79802 : get(c2_40261, NM(528), SITE(50784)); }); !t79803.none() ? t79803 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp31_4899, undefined, t79798, uint32_t(3)); }); bool side7_40271 = ((!!truthy(across2_40266) && equal(kind3_40265, TX(1621))) || !!truthy(across2_40266));
Value D22_40272 = ({ const Value t79804 = D9_40269; !truthy(t79804) ? t79804 : (rear2_40263 ? get(D9_40269, NM(776), SITE(50785)) : get(D9_40269, NM(1279), SITE(50786))); }); Value L3_40273 = (truthy(D22_40272) ? ({ const Value t79807 = ({ const Value t79805 = D22_40272; ({ const Value t79806[] = {TX(197)}; invoke(t79805, NM(20), SITE(50787), t79806, uint32_t(1)); }); }); ({ const Value t79808[] = {Value(function(w5297, "", 1, {}, 2))}; invoke(t79807, NM(16), SITE(50788), t79808, uint32_t(1)); }); }) : null); Value lid6_40274 = (truthy(({ const Value t79813 = L3_40273; !truthy(t79813) ? t79813 : Value(less(lengthOf(L3_40273, SITE(50793)), Value(2.0), 1)); })) ? listed({({ const Value t79809 = global(NM(14), SITE(50789)); ({ Arr* t79810 = array(1); spread(t79810, L3_40273); const Value t79810r = invoke(t79809, NM(287), SITE(50790), t79810->a, uint32_t(t79810->n)); keep(t79810); t79810r; }); }), ({ const Value t79811 = global(NM(14), SITE(50791)); ({ Arr* t79812 = array(1); spread(t79812, L3_40273); const Value t79812r = invoke(t79811, NM(288), SITE(50792), t79812->a, uint32_t(t79812->n)); keep(t79812); t79812r; }); })}) : null);
Value box10_40275 = (side7_40271 ? Value((num(get(c2_40261, NM(1915), SITE(50794))) - 0.02)) : (rear2_40263 ? (less(get(c2_40261, NM(1915), SITE(50797)), Value(0.0), 0) ? add(({ Value t79814 = get(c2_40261, NM(1915), SITE(50795)); add(t79814, Value((num(W8_40267) / 2.0))); }), Value(0.36)) : Value((({ Value t79815 = get(c2_40261, NM(1915), SITE(50796)); (num(t79815) - (num(W8_40267) / 2.0)); }) - 0.36))) : Value((({ Value t79816 = get(c2_40261, NM(1915), SITE(50798)); (num(t79816) - (num(W8_40267) / 2.0)); }) - 0.36))));
return made(SHAPE(844), {i_40256, get(c2_40261, NM(1915), SITE(50799)), Value(rear2_40263), Value(side7_40271), W8_40267, H6_40268, ({ const Value t79824 = ({ const Value t79822 = ({ const Value t79820 = ({ const Value t79817 = G.BELOW_4901; ({ const Value t79818[] = {({ const Value t79819[] = {i_40256}; call(G.bodyOf_87, undefined, t79819, uint32_t(1)); })}; invoke(t79817, NM(57), SITE(50800), t79818, uint32_t(1)); }); }); truthy(t79820) ? t79820 : Value(!truthy(lid6_40274)); }); truthy(t79822) ? t79822 : Value(({ Value t79821 = get(c2_40261, NM(1915), SITE(50801)); less(t79821, Value((num(element(lid6_40274, 0.0)) - 0.12)), 0); })); }); truthy(t79824) ? t79824 : Value(({ Value t79823 = get(c2_40261, NM(1915), SITE(50802)); less(t79823, add(element(lid6_40274, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_40257, NM(56), SITE(50803)), TX(1226)) || equal(get(sc_40257, NM(56), SITE(50804)), TX(3888))) || equal(get(sc_40257, NM(56), SITE(50805)), TX(1159)))), get(c2_40261, NM(56), SITE(50806)), Value((equal(get(sc_40257, NM(56), SITE(50807)), TX(2525)) || equal(get(sc_40257, NM(56), SITE(50808)), TX(2977)))), Value((num(({ Value t79825 = get(A3_40258, NM(534), SITE(50809)); add(t79825, get(A3_40258, NM(532), SITE(50810))); })) / 2.0)), get(A3_40258, NM(534), SITE(50811)), get(A3_40258, NM(532), SITE(50812)), lengthOf(A3_40258, SITE(50813)), get(A3_40258, NM(40), SITE(50814)), wb_40262, sill3_40270, box10_40275, Value(((rear2_40263 && less(get(c2_40261, NM(1915), SITE(50815)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_40260, first3_40259, Value((num(lengthOf(get(A3_40258, NM(583), SITE(50816)), SITE(50817))) - 1.0)), listed({add(({ Value t79826 = get(first3_40259, NM(7), SITE(50818)); add(t79826, get(first3_40259, NM(126), SITE(50819))); }), Value(0.22)), Value((({ Value t79827 = get(end_40260, NM(7), SITE(50820)); (num(t79827) - num(get(end_40260, NM(126), SITE(50821)))); }) - 0.2))}), Value(less(get(c2_40261, NM(1917), SITE(50822)), Value(0.0), 1)), (truthy(({ const Value t79834 = D9_40269; !truthy(t79834) ? t79834 : (rear2_40263 ? get(D9_40269, NM(776), SITE(50830)) : get(D9_40269, NM(1279), SITE(50831))); })) ? ({ const Value t79828 = global(NM(14), SITE(50823)); ({ Arr* t79829 = array(1); spread(t79829, ({ const Value t79832 = ({ const Value t79830 = (rear2_40263 ? get(D9_40269, NM(776), SITE(50824)) : get(D9_40269, NM(1279), SITE(50825))); ({ const Value t79831[] = {TX(197)}; invoke(t79830, NM(20), SITE(50826), t79831, uint32_t(1)); }); }); ({ const Value t79833[] = {Value(function(w5298, "", 1, {}, 2))}; invoke(t79832, NM(16), SITE(50827), t79833, uint32_t(1)); }); })); const Value t79829r = invoke(t79828, NM(288), SITE(50828), t79829->a, uint32_t(t79829->n)); keep(t79829); t79829r; }); }) : Value((num(get(A3_40258, NM(40), SITE(50829))) * 0.7))), (truthy(get(sc_40257, NM(851), SITE(50836))) ? listed({get(get(sc_40257, NM(851), SITE(50832)), NM(222), SITE(50833)), get(get(sc_40257, NM(851), SITE(50834)), NM(223), SITE(50835))}) : null), ({ const Value t79835 = get(sc_40257, NM(851), SITE(50837)); truthy(t79835) ? t79835 : null; })});
}
// function 157471
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40393 = c.fn->held_()[0]; const double v_40403 = num(c.fn->held_()[1]);  Value p2_40411 = c[0]; 
return ({ const Value t80096[] = {p2_40411, made(SHAPE(850), {get(G16_40393, NM(116), SITE(51025)), Value((v_40403 > 0.5))})}; call(G.gearbox_1514, undefined, t80096, uint32_t(2)); });
}
// function 157472
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40400 = truthy(c.fn->held_()[0]); const Value t_40402 = c.fn->held_()[1];  Value p2_40412 = c[0]; 
return (clu_40400 ? ({ const Value t80097[] = {p2_40412, made(SHAPE(851), {Value(less(t_40402, Value(2.6), 1))})}; call(G.clutch_1515, undefined, t80097, uint32_t(2)); }) : ({ const Value t80098[] = {p2_40412}; call(G.gears_1552, undefined, t80098, uint32_t(1)); }));
}
// function 157829
Value w5365(const Call& c) { (void)c;   const Value w_40527 = c.fn->held_()[0]; const Value k_40524 = c.fn->held_()[1]; const Value X_40525 = c.fn->held_()[2]; const Value P14_40522 = c.fn->held_()[3];  Value p2_40554 = c[0]; 
double L3_40555 = (num(w_40527) / num(k_40524));
(void)({ const Value t80404 = p2_40554; ({ const Value t80405[] = {Value(0.0), Value(0.02), Value(L3_40555), Value(0.11), TX(3979)}; invoke(t80404, NM(126), SITE(51189), t80405, uint32_t(5)); }); });
(void)({ const Value t80406 = p2_40554; ({ const Value t80407[] = {Value(0.0), Value(0.0), Value(L3_40555), Value(0.025), TX(3980)}; invoke(t80406, NM(126), SITE(51190), t80407, uint32_t(5)); }); });
(void)({ const Value t80408 = p2_40554; ({ const Value t80409[] = {Value(0.0), Value(0.125), Value(L3_40555), Value(0.02), TX(3981)}; invoke(t80408, NM(126), SITE(51191), t80409, uint32_t(5)); }); });
(void)({ const Value t80410 = p2_40554; ({ const Value t80411[] = {TX(3982), Value((num(({ const Value t80412[] = {Value((num(get(P14_40522, NM(128), SITE(51192))) - 0.2))}; call(X_40525, undefined, t80412, uint32_t(1)); })) / num(k_40524))), Value(0.05), Value(0.055), TX(3983)}; invoke(t80410, NM(122), SITE(51193), t80411, uint32_t(5)); }); });
return undefined;
}
// hang2 157880
Value f5372(Value id_40579, Value f3_40580, Value p_40530, Value X_40525, Value B12_40529, Value k_40524, Value P14_40522) { 
Value q3_40581 = f5371(id_40579, P14_40522);
if (truthy(q3_40581)) {
(void)({ const Value t80432 = p_40530; ({ const Value t80433[] = {({ const Value t80434[] = {get(q3_40581, NM(7), SITE(51202))}; call(X_40525, undefined, t80434, uint32_t(1)); }), Value((num(B12_40529) - (num(get(q3_40581, NM(8), SITE(51203))) * num(k_40524)))), f3_40580}; invoke(t80432, NM(53), SITE(51204), t80433, uint32_t(3)); }); });
}
return undefined;
}
// function 158793
Value w5451(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1]; const Value d_40809 = c.fn->held_()[2];  Value p2_40863 = c[0]; 
(void)({ const Value t81172 = p2_40863; ({ const Value t81173[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t81174[] = {get(D9_40808, NM(1056), SITE(51611))}; call(dim12_40810, undefined, t81174, uint32_t(1)); })}; invoke(t81172, NM(126), SITE(51612), t81173, uint32_t(5)); }); });
(void)({ const Value t81175 = p2_40863; ({ const Value t81176[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t81177[] = {get(D9_40808, NM(861), SITE(51613))}; call(dim12_40810, undefined, t81177, uint32_t(1)); })}; invoke(t81175, NM(126), SITE(51614), t81176, uint32_t(5)); }); });
(void)({ const Value t81178 = p2_40863; ({ const Value t81179[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_40809, Value(0.5), 0) ? TX(4110) : ({ const Value t81180[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim12_40810, undefined, t81180, uint32_t(1)); }))}; invoke(t81178, NM(126), SITE(51615), t81179, uint32_t(5)); }); });
for (Walk t81181(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t81181.next();) { const Value t81182 = listOf(t81181.now()); Value a2_40864 = element(t81182, 0.0); Value b_40865 = element(t81182, 1.0);
(void)({ const Value t81183 = p2_40863; ({ const Value t81184[] = {a2_40864, b_40865, Value(0.25), Value(0.72), Value(0.0), TX(4111)}; invoke(t81183, NM(126), SITE(51616), t81184, uint32_t(6)); }); });
}
(void)({ const Value t81185 = p2_40863; ({ const Value t81186[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t81187[] = {TX(3852)}; call(dim12_40810, undefined, t81187, uint32_t(1)); })}; invoke(t81185, NM(112), SITE(51617), t81186, uint32_t(4)); }); });
(void)({ const Value t81188 = p2_40863; ({ const Value t81189[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t81190[] = {TX(3852)}; call(dim12_40810, undefined, t81190, uint32_t(1)); })}; invoke(t81188, NM(126), SITE(51618), t81189, uint32_t(5)); }); });
(void)({ const Value t81191 = p2_40863; ({ const Value t81192[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t81193[] = {TX(4112)}; call(dim12_40810, undefined, t81193, uint32_t(1)); })}; invoke(t81191, NM(126), SITE(51619), t81192, uint32_t(5)); }); });
return undefined;
}
// function 161254
Value w5733(const Call& c) { (void)c;   const Value c2_41661 = c.fn->held_()[0];  Value q2_41666 = c[0]; 
return Value(({ Value t83328 = get(q2_41666, NM(49), SITE(52830)); equal(t83328, ({ Value t83326; t83326 = ({ const Value t83327 = c2_41661; if (t83327.none()) goto L83325; get(t83327, NM(49), SITE(52831)); }); L83325: t83326; })); }));
}
// function 164411
Value w5922(const Call& c) { (void)c;   const Value c2_42495 = c.fn->held_()[0];  Value q2_42496 = c[0]; 
return Value(({ Value t84796 = get(q2_42496, NM(49), SITE(53814)); equal(t84796, get(c2_42495, NM(49), SITE(53815))); }));
}
// function 164817
Value w5970(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42671 = c.fn->held_()[0]; const Value s2_42672 = c.fn->held_()[1]; const Value n3_42673 = c.fn->held_()[2]; const Value show4_42674 = c.fn->held_()[3];   
return ({ Value t85062 = G.coatOf_4689; Value t85063 = G.CLASSES_4646; f5964(a2_42671, s2_42672, n3_42673, t85062, t85063, show4_42674, G.homeOf_5044); });
}
// function 172388
Value w6007(const Call& c) { (void)c;   const Value l_42858 = c.fn->held_()[0];   
return ({ const Value t85514 = l_42858; const Value t85515 = element(t85514, get(global(NM(2303), SITE(54355)), NM(2304), SITE(54356))); call(t85515, t85514, nullptr, uint32_t(0)); });
}
// function 172470
Value w6011(const Call& c) { (void)c;   const Value l_42863 = c.fn->held_()[0];  Value q2_42865 = c[0]; 
return Value(equal(get(q2_42865, NM(49), SITE(54376)), l_42863));
}
// rivalNow 172768
Value f6033(Value t_42925) { Globals& G = *now_; 
Value r_42926 = get(G.S36_5579, NM(2343), SITE(54764));
return ({ const Value t85834 = r_42926; !truthy(t85834) ? t85834 : made(SHAPE(1065), {get(r_42926, NM(64), SITE(54765)), ({ const Value t85831[] = {get(r_42926, NM(1754), SITE(54766)), Value((Jmax(0.0, ({ Value t85833 = get(t_42925, NM(71), SITE(54767)); (num(t85833) - num(({ const Value t85832 = get(r_42926, NM(856), SITE(54768)); truthy(t85832) ? t85832 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4361, undefined, t85831, uint32_t(2)); }), get(r_42926, NM(56), SITE(54769)), get(r_42926, NM(1930), SITE(54770)), get(r_42926, NM(1021), SITE(54771))}); });
}
// fuelOn 174625
Value f6067() { Globals& G = *now_; 
if ((less(get(get(G.host3_5560, NM(939), SITE(55352)), NM(2379), SITE(55353)), Value(0.0), 2) && less(get(get(G.host3_5560, NM(939), SITE(55354)), NM(1829), SITE(55355)), Value(2.0), 0))) {
return ({ const Value t86408 = G.host3_5560; ({ const Value t86409[] = {TX(40), made(SHAPE(1068), {Value(Jmin(10.0, num(get(get(get(G.S36_5579, NM(930), SITE(55356)), NM(518), SITE(55357)), NM(288), SITE(55358)))))})}; invoke(t86408, NM(2317), SITE(55359), t86409, uint32_t(2)); }); });
}
(void)({ Value t86412 = G.tour_5823; ({ const bool t86411 = ({ const bool t86410 = true; set(G.tour_5823, NM(2380), Value(t86410), SITE(55360)); t86410; }); set(t86412, NM(517), Value(t86411), SITE(55361)); t86411; }); });
(void)({ const Value t86413[] = {Value(15.0)}; call(G.buzz_5616, undefined, t86413, uint32_t(1)); });
if (less(get(G.HUD_63, NM(218), SITE(55362)), Value(2.0), 1)) {
{
(void)({ const Value t86414 = get(G.body2_5553, NM(18), SITE(55363)); ({ const Value t86415[] = {TX(2957)}; invoke(t86414, NM(232), SITE(55364), t86415, uint32_t(1)); }); });
(void)({ const Value t86416[] = {G.tellT_5825}; call(global(NM(1214), SITE(55365)), undefined, t86416, uint32_t(1)); });
(void)(G.tellT_5825 = ({ const Value t86417[] = {Value(function(w6068, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(1030), SITE(55366)), undefined, t86417, uint32_t(2)); }));
}
}
return undefined;
}
// function 174665
Value w6071(const Call& c) { (void)c;      
return f6069(TX(1163));
}
// picture4 175487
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
// wear 653
Value w6189(const Call& c) { Globals& G = *now_; (void)c;     Value x_43393 = c[0]; Value name_43394 = c[1]; Value l_43395 = c[2]; Value y_43396 = c[3]; Value w_43397 = c[4]; Value v_43398 = c[5]; 
Value c2_43399 = (less(v_43398, Value(60.0), 1) ? get(G.C_30, NM(857), SITE(57109)) : (less(v_43398, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(57110)) : get(G.C_30, NM(1097), SITE(57111))));
(void)({ const Value t87990[] = {x_43393, name_43394, l_43395, Value((num(y_43396) - 18.2)), Value(11.5), TX(5097)}; call(G.label_52, undefined, t87990, uint32_t(6)); });
(void)({ double t87992 = (num(y_43396) - 4.5); Value t87993 = ({ const Value t87991[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t87991, uint32_t(2)); }); f4(x_43393, Value(std::ceil(num(v_43398))), l_43395, Value(t87992), t87993, (equal(c2_43399, get(G.C_30, NM(857), SITE(57113))) ? get(G.C_30, NM(37), SITE(57112)) : c2_43399), TX(12)); });
(void)({ const Value t87994 = TX(5098); set(x_43393, NM(25), t87994, SITE(57114)); t87994; });
(void)({ const Value t87995 = x_43393; ({ const Value t87996[] = {l_43395, y_43396, w_43397, Value(2.0)}; invoke(t87995, NM(44), SITE(57115), t87996, uint32_t(4)); }); });
(void)({ const Value t87997 = c2_43399; set(x_43393, NM(25), t87997, SITE(57116)); t87997; });
(void)({ const Value t87998 = x_43393; ({ const Value t87999[] = {l_43395, y_43396, Value((num(w_43397) * num(({ const Value t88000[] = {Value((num(v_43398) / 100.0))}; call(G.clamp_34, undefined, t88000, uint32_t(1)); })))), Value(2.0)}; invoke(t87998, NM(44), SITE(57117), t87999, uint32_t(4)); }); });
(void)({ const Value t88001 = get(G.C_30, NM(37), SITE(57118)); set(x_43393, NM(25), t88001, SITE(57119)); t88001; });
(void)({ const Value t88002 = x_43393; ({ const Value t88003[] = {Value((num(add(l_43395, Value((num(w_43397) * num(({ const Value t88004[] = {Value((num(v_43398) / 100.0))}; call(G.clamp_34, undefined, t88004, uint32_t(1)); })))))) - 1.0)), Value((num(y_43396) - 1.5)), Value(2.0), Value(5.0)}; invoke(t88002, NM(44), SITE(57120), t88003, uint32_t(4)); }); });
return undefined;
}
// zone 4313
Value w6496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45352 = c[0]; Value f3_45353 = c[1]; Value t_45354 = c[2]; Value r_45355 = c[3]; Value w_45356 = c[4]; Value c2_45357 = c[5]; 
(void)({ const Value t92400 = self; ({ const Value t92401[] = {get(S37_45352, NM(7), SITE(59898)), get(S37_45352, NM(8), SITE(59899)), r_45355, w_45356, c2_45357, ({ const Value t92402 = self; ({ const Value t92403[] = {S37_45352, f3_45353}; invoke(t92402, NM(1385), SITE(59900), t92403, uint32_t(2)); }); }), ({ const Value t92404 = self; ({ const Value t92405[] = {S37_45352, t_45354}; invoke(t92404, NM(1385), SITE(59901), t92405, uint32_t(2)); }); })}; invoke(t92400, NM(47), SITE(59902), t92401, uint32_t(7)); }); });
return undefined;
}
// back 4994
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value p_45732 = c[0]; Value S37_45733 = c[1]; Value D9_45734 = c[2]; 
(void)({ const Value t93469 = p_45732; ({ const Value t93470[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5420), TX(5523), Value(1.4)}; invoke(t93469, NM(278), SITE(60584), t93470, uint32_t(5)); }); });
(void)({ const Value t93471 = p_45732; ({ const Value t93472[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5958)}; invoke(t93471, NM(278), SITE(60585), t93472, uint32_t(3)); }); });
(void)({ const Value t93473 = p_45732; ({ const Value t93474[] = {Value(50.0), Value(3.0), Value(87.0), TX(5959)}; invoke(t93473, NM(231), SITE(60586), t93474, uint32_t(4)); }); });
(void)({ const Value t93475 = p_45732; ({ const Value t93476[] = {Value(50.0), Value(3.0), Value(85.6), TX(5960), TX(5220)}; invoke(t93475, NM(683), SITE(60587), t93476, uint32_t(5)); }); });
(void)({ const Value t93477 = p_45732; ({ const Value t93478[] = {S37_45733, Value(83.0), made(SHAPE(1111), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5961), TX(5961), TX(5962)}), TX(5229)})}; invoke(t93477, NM(2508), SITE(60588), t93478, uint32_t(3)); }); });
(void)({ const Value t93479 = p_45732; ({ const Value t93480[] = {S37_45733, get(S37_45733, NM(1097), SITE(60589)), get(S37_45733, NM(288), SITE(60590)), Value(84.2), Value(2.6), TX(5229)}; invoke(t93479, NM(901), SITE(60591), t93480, uint32_t(6)); }); });
(void)({ const Value t93481 = p_45732; ({ const Value t93482[] = {S37_45733, Value(60.0), Value(13.5), TX(5961), made(SHAPE(1112), {made(SHAPE(1085), {Value(0.72), Value(0.13), Value(0.5)}), TX(5963)})}; invoke(t93481, NM(2509), SITE(60592), t93482, uint32_t(5)); }); });
(void)({ const Value t93483 = p_45732; ({ const Value t93484[] = {add(TX(5436), get(S37_45733, NM(2510), SITE(60593))), Value(50.0), Value(32.0), Value(8.0), TX(5964)}; invoke(t93483, NM(596), SITE(60594), t93484, uint32_t(5)); }); });
(void)({ const Value t93485 = p_45732; ({ const Value t93486[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5965), TX(5966)}; invoke(t93485, NM(269), SITE(60595), t93486, uint32_t(7)); }); });
for (Walk t93487(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t93489[] = {D9_45734}; call(G.two_120, undefined, t93489, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3837)}), listed({Value((-109.0)), Value(27.0), TX(5132)}), listed({Value((-61.0)), Value(27.0), TX(5131)})})); t93487.next();) { const Value t93488 = listOf(t93487.now()); Value px3_45735 = element(t93488, 0.0); Value py2_45736 = element(t93488, 1.0); Value n3_45737 = element(t93488, 2.0);
(void)({ const Value t93490 = p_45732; ({ const Value t93491[] = {px3_45735, py2_45736, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1165), {Value(4.0), n3_45737, TX(5961), TX(5959), Value(1.2), (equal(n3_45737, TX(5132)) ? TX(5229) : null), Value(8.4), Value(0.56)})}; invoke(t93490, NM(1133), SITE(60596), t93491, uint32_t(6)); }); });
}
return undefined;
}
// back 5786
Value w6640(const Call& c) { Globals& G = *now_; (void)c;     Value p_46088 = c[0]; Value S37_46089 = c[1]; Value D9_46090 = c[2]; 
(void)({ const Value t94630 = p_46088; ({ const Value t94631[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6169)}; invoke(t94630, NM(47), SITE(61323), t94631, uint32_t(5)); }); });
(void)({ const Value t94632 = p_46088; ({ const Value t94633[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6170)}; invoke(t94632, NM(47), SITE(61324), t94633, uint32_t(5)); }); });
(void)({ const Value t94634 = p_46088; ({ const Value t94635[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6171)}; invoke(t94634, NM(47), SITE(61325), t94635, uint32_t(5)); }); });
{ double i_46091 = 0.0;
for (; (i_46091 < 40.0); (i_46091 = (i_46091 + 1.0))) {
{
double a2_46092 = (({ double t94637 = i_46091; (t94637 * G.TAU2_95); }) / 40.0);
(void)({ const Value t94638 = p_46088; ({ const Value t94639[] = {TX(6172), Value(1.0), Value((std::cos(a2_46092) * 89.0)), Value((std::sin(a2_46092) * 89.0)), Value((std::cos(a2_46092) * 99.0)), Value((std::sin(a2_46092) * 99.0))}; invoke(t94638, NM(48), SITE(61326), t94639, uint32_t(6)); }); });
}
} }
for (Walk t94640(listed({Value((-1.0)), Value(1.0)})); t94640.next();) { Value m3_46093 = t94640.now();
(void)({ const Value t94641 = p_46088; ({ const Value t94642[] = {listed({Value((num(m3_46093) * 70.0)), Value((-9.0)), Value((num(m3_46093) * 90.0)), Value((-7.0)), Value((num(m3_46093) * 90.0)), Value(7.0), Value((num(m3_46093) * 70.0)), Value(9.0)}), Value(0.0), TX(6173)}; invoke(t94641, NM(278), SITE(61327), t94642, uint32_t(3)); }); });
}
(void)({ const Value t94643 = p_46088; ({ const Value t94644[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t94645 = p_46088; ({ const Value t94646[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t94645, NM(1698), SITE(61328), t94646, uint32_t(3)); }); })}; invoke(t94643, NM(231), SITE(61329), t94644, uint32_t(4)); }); });
(void)({ const Value t94647 = p_46088; ({ const Value t94648[] = {Value(0.0), Value(0.0), Value(82.5), TX(1710)}; invoke(t94647, NM(231), SITE(61330), t94648, uint32_t(4)); }); });
(void)({ const Value t94649 = p_46088; ({ const Value t94650[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t94651 = p_46088; ({ const Value t94652[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t94651, NM(1047), SITE(61331), t94652, uint32_t(3)); }); })}; invoke(t94649, NM(231), SITE(61332), t94650, uint32_t(4)); }); });
(void)({ const Value t94653 = p_46088; ({ const Value t94654[] = {Value(0.0), Value(4.0), Value(52.0), TX(5185)}; invoke(t94653, NM(231), SITE(61333), t94654, uint32_t(4)); }); });
(void)({ const Value t94655 = p_46088; ({ const Value t94656[] = {S37_46089, Value(51.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5656), TX(5656), Value(0.0)}), TX(6174)})}; invoke(t94655, NM(2508), SITE(61334), t94656, uint32_t(3)); }); });
(void)({ const Value t94657 = p_46088; ({ const Value t94658[] = {S37_46089, get(S37_46089, NM(1097), SITE(61335)), get(S37_46089, NM(288), SITE(61336)), Value(50.6), Value(2.0), TX(6174)}; invoke(t94657, NM(901), SITE(61337), t94658, uint32_t(6)); }); });
(void)({ const Value t94659 = p_46088; ({ const Value t94660[] = {S37_46089, Value(35.0), Value(11.5), TX(5656), made(SHAPE(1112), {G.SANS_126, TX(6175)})}; invoke(t94659, NM(2509), SITE(61338), t94660, uint32_t(5)); }); });
{ double i_46094 = 0.0;
for (; (i_46094 < 5.0); (i_46094 = (i_46094 + 1.0))) {
{
Value a2_46095 = ({ const Value t94662[] = {Value(((-76.0) + (i_46094 * 38.0)))}; call(G.clk_97, undefined, t94662, uint32_t(1)); });
(void)({ const Value t94663 = p_46088; ({ const Value t94664[] = {Value((std::cos(num(a2_46095)) * 68.0)), Value((4.0 + (std::sin(num(a2_46095)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1181), {Value(4.0), TX(5374), Value(1.0)})}; invoke(t94663, NM(1133), SITE(61339), t94664, uint32_t(6)); }); });
}
} }
(void)({ const Value t94665 = p_46088; ({ const Value t94666[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5158), TX(5973)}; invoke(t94665, NM(82), SITE(61340), t94666, uint32_t(7)); }); });
(void)({ const Value t94667 = p_46088; ({ const Value t94668[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5158), TX(5973)}; invoke(t94667, NM(82), SITE(61341), t94668, uint32_t(7)); }); });
return undefined;
}
// function 6529
Value w6724(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value b_46475 = c.fn->held_()[0]; const Value quiet4_46448 = c.fn->held_()[1]; const Value D9_46440 = c.fn->held_()[2]; const Value S37_46441 = c.fn->held_()[3];  Value k_46476 = c[0]; 
Value p_46477 = ({ const Value t95840[] = {b_46475, k_46476}; construct(G.Pen_107, t95840, uint32_t(2)); });
(void)({ const Value t95841 = get(self, NM(939), SITE(62267)); set(p_46477, NM(295), t95841, SITE(62268)); t95841; });
(void)({ const Value t95842 = quiet4_46448; set(p_46477, NM(2102), t95842, SITE(62269)); t95842; });
(void)({ const Value t95843 = get(D9_46440, NM(533), SITE(62270)); ({ const Value t95844[] = {D9_46440, p_46477, S37_46441, self}; invoke(t95843, NM(226), SITE(62271), t95844, uint32_t(4)); }); });
return undefined;
}
// function 7485
Value w6836(const Call& c) { (void)c;     Value c2_46935 = c[0]; 
return ({ const bool t96692 = (equal(get(c2_46935, NM(135), SITE(63098)), TX(6388)) || equal(get(c2_46935, NM(135), SITE(63099)), TX(6389))); t96692 ? Value(t96692) : get(c2_46935, NM(2536), SITE(63100)); });
}
// whirlUp 8956
Value w7003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47714 = c[0]; Value X_47715 = c[1]; Value v_47716 = c[2]; Value rate_47717 = c[3]; Value z_47718 = c[4]; Value wide4_47719 = c[5]; 
if ((less(lengthOf(get(self, NM(183), SITE(64877)), SITE(64878)), Value(44.0), 1) || !truthy(get(self, NM(1457), SITE(64879))))) {
return undefined;
}
Value R3_47720 = ({ Value t98658 = get(K_47714, NM(372), SITE(64880)); element(t98658, get(K_47714, NM(373), SITE(64881))); }); double many4_47721 = ({ double t98665 = ({ double t98663 = ({ Value t98662 = ({ const Value t98659 = get(R3_47720, NM(219), SITE(64882)); truthy(t98659) ? t98659 : Value(0.0); }); (num(t98662) * num(({ const Value t98660[] = {Value(({ double t98661 = (num(get(K_47714, NM(280), SITE(64883))) * 1.6); (t98661 + (0.16 * (1.0 - num(get(K_47714, NM(276), SITE(64884)))))); }))}; call(G.clamp4_220, undefined, t98660, uint32_t(1)); }))); }); (t98663 * (1.0 - num(get(K_47714, NM(332), SITE(64885))))); }); (t98665 * (1.0 - num(({ const Value t98664[] = {Value((num(get(get(K_47714, NM(120), SITE(64886)), NM(488), SITE(64887))) * 2.0))}; call(G.clamp4_220, undefined, t98664, uint32_t(1)); })))); });
if (truthy(({ const Value t98670 = ({ const bool t98666 = (many4_47721 < 0.04); t98666 ? Value(t98666) : get(get(K_47714, NM(120), SITE(64888)), NM(453), SITE(64889)); }); truthy(t98670) ? t98670 : Value(({ Value t98669 = call(G.rnd_282, undefined, nullptr, uint32_t(0)); less(t98669, Value(({ double t98668 = ((num(rate_47717) * many4_47721) * 0.016); (t98668 * num(({ const Value t98667[] = {Value((std::fabs(num(v_47716)) / 30.0))}; call(G.clamp4_220, undefined, t98667, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t98671 = get(self, NM(183), SITE(64890)); ({ const Value t98672[] = {made(SHAPE(1221), {X_47715, Value((0.1 + (0.35 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))))), add(z_47718, Value((((num(call(G.rnd_282, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_47719)))), Value((num(v_47716) * (0.25 + (0.4 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t98674 = (2.6 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))); (t98674 * num(({ const Value t98673[] = {Value((std::fabs(num(v_47716)) / 30.0))}; call(G.clamp4_220, undefined, t98673, uint32_t(1)); }))); }))), Value((num(call(G.rnd_282, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_282, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t98671, NM(2), SITE(64891), t98672, uint32_t(1)); }); });
return undefined;
}
// rings 9792
Value w7057(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_48032 = c[0]; 
return ({ Value t99139 = G.RINGS_355; element(t99139, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_48032) / 1.6))))); });
}
// colourOf 10182
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48091 = c[0]; 
if (!equal(Value(kindOf(f3_48091)), TX(100))) {
return ({ const Value t99209[] = {f3_48091}; call(G.parse_384, undefined, t99209, uint32_t(1)); });
}
Value q2_48092 = ({ const Value t99210 = G.KNOWN_382; ({ const Value t99211[] = {f3_48091}; invoke(t99210, NM(176), SITE(65294), t99211, uint32_t(1)); }); });
if (!truthy(q2_48092)) {
{
if (less(get(G.KNOWN_382, NM(177), SITE(65295)), Value(4000.0), 1)) {
(void)({ const Value t99212 = G.KNOWN_382; invoke(t99212, NM(178), SITE(65296), nullptr, uint32_t(0)); });
}
(void)({ const Value t99213 = G.KNOWN_382; ({ const Value t99214[] = {f3_48091, (q2_48092 = ({ const Value t99215[] = {f3_48091}; call(G.parse_384, undefined, t99215, uint32_t(1)); }))}; invoke(t99213, NM(179), SITE(65297), t99214, uint32_t(2)); }); });
}
}
return q2_48092;
}
// plain 11105
Value w7112(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48225 = c[0]; 
(G.off_412 = (G.off_412 + 1.0));
(void)({ const Value t99400 = global(NM(316), SITE(65435)); ({ const Value t99401[] = {Value(1.0)}; invoke(t99400, NM(854), SITE(65436), t99401, uint32_t(1)); }); });
{ Finally fin_99402([&] {
(G.off_412 = (G.off_412 - 1.0));
(void)({ const Value t99403 = global(NM(316), SITE(65437)); ({ const Value t99404[] = {Value((-1.0))}; invoke(t99403, NM(854), SITE(65438), t99404, uint32_t(1)); }); });
});
{
return call(f3_48225, undefined, nullptr, uint32_t(0));
}
}
}
// function 12502
Value w7223(const Call& c) { (void)c;   const Value l_48888 = c.fn->held_()[0]; const double at14_48889 = num(c.fn->held_()[1]);  Value __48893 = c[0]; Value e_48894 = c[1]; 
return element(l_48888, ({ Value t101047 = add(Value(at14_48889), e_48894); Jmod(num(t101047), num(lengthOf(l_48888, SITE(66535)))); }));
}
// oldfront 12718
Value w7240(const Call& c) { Globals& G = *now_; (void)c;     Value K_48960 = c[0]; Value l_48961 = c[1]; Value T4_48962 = c[2]; 
Value p_48963 = element(l_48961, 0.0); Value P14_48964 = f126(K_48960, made(SHAPE(33), {get(p_48963, NM(7), SITE(66638)), get(p_48963, NM(8), SITE(66639)), get(T4_48962, NM(235), SITE(66640)), ({ const Value t101212[] = {K_48960, get(T4_48962, NM(108), SITE(66641))}; call(G.matAt_511, undefined, t101212, uint32_t(2)); }), get(T4_48962, NM(239), SITE(66642)), get(T4_48962, NM(126), SITE(66643))}), undefined); double G16_48965 = 58.0;
double a2_48966 = 0.0; Box* e_48967 = box(Value(0.0));
if (less(({ const Value t101213 = T4_48962; ({ const Value t101214[] = {Value(3.0)}; invoke(t101213, NM(126), SITE(66644), t101214, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t101215 = P14_48964; ({ const Value t101216[] = {Value(8.0), Value(0.0), Value(15.0), TX(82), Value(2.0)}; invoke(t101215, NM(261), SITE(66645), t101216, uint32_t(5)); }); });
(void)({ const Value t101217 = P14_48964; ({ const Value t101218[] = {Value(20.0), Value(0.0), Value(17.0), TX(82), Value(5.0)}; invoke(t101217, NM(261), SITE(66646), t101218, uint32_t(5)); }); });
(void)({ const Value t101219 = P14_48964; ({ const Value t101220[] = {Value(34.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t101219, NM(261), SITE(66647), t101220, uint32_t(5)); }); });
(void)({ const Value t101221 = P14_48964; ({ const Value t101222[] = {Value(48.0), Value(0.0), Value(16.0), TX(82), Value(3.0)}; invoke(t101221, NM(261), SITE(66648), t101222, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_48966 < (G16_48965 - 6.0))) {
{
double w_48969 = ({ double t101223 = (G16_48965 - a2_48966); Jmin(t101223, (5.6 + (3.0 * num(f7241(1.0, T4_48962, e_48967))))); });
if (less(f7241(5.0, T4_48962, e_48967), Value(0.13), 0)) {
{
(void)({ double t101225 = a2_48966; double t101226 = Jmin((G16_48965 - a2_48966), 14.0); double t101227 = (15.0 + (4.0 * num(f7241(2.0, T4_48962, e_48967)))); double t101228 = double(i32(num(({ double t101224 = (num(get(T4_48962, NM(236), SITE(66649))) * 9.0); add(Value(t101224), e_48967->v); }))) & i32(1023.0)); f226(P14_48964, t101225, t101226, t101227, t101228, get(T4_48962, NM(235), SITE(66650)), undefined); });
(void)(a2_48966 = ({ double t101229 = a2_48966; (t101229 + Jmin((G16_48965 - a2_48966), 14.0)); }));
}
} else {
{
(void)({ double t101232 = a2_48966; double t101233 = (13.0 + (5.5 * num(f7241(2.0, T4_48962, e_48967)))); Value t101234 = ({ Value t101230 = G.TINTS_519; element(t101230, double(i32((num(f7241(3.0, T4_48962, e_48967)) * 9.0)) | i32(0.0))); }); double t101235 = double(i32(num(({ double t101231 = (num(get(T4_48962, NM(236), SITE(66651))) * 13.0); add(Value(t101231), e_48967->v); }))) & i32(4095.0)); f224(P14_48964, t101232, w_48969, t101233, t101234, t101235, get(T4_48962, NM(235), SITE(66652))); });
(void)(a2_48966 = (a2_48966 + w_48969));
}
}
(e_48967->v = Value((num(e_48967->v) + 1.0)));
}
}
(void)({ const Value t101236 = P14_48964; ({ const Value t101237[] = {Value((-1.0)), Value((-6.0)), Value((G16_48965 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t101236, NM(82), SITE(66653), t101237, uint32_t(5)); }); });
(void)({ const Value t101238 = P14_48964; ({ const Value t101239[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_392, Value(0.2)}; invoke(t101238, NM(259), SITE(66654), t101239, uint32_t(5)); }); });
{ double q2_48971 = 0.0;
for (; (q2_48971 < 6.0); (q2_48971 = (q2_48971 + 1.0))) {
(void)({ const Value t101241 = P14_48964; ({ const Value t101242[] = {Value((3.0 + (q2_48971 * 10.0))), Value(2.6), Value(1.6), G.WARM4_392, Value(0.9), Value((0.2 + (0.1 * q2_48971)))}; invoke(t101241, NM(257), SITE(66655), t101242, uint32_t(6)); }); });
} }
return undefined;
}
// woodpile 14183
Value w7354(const Call& c) { Globals& G = *now_; (void)c;     Value K_49683 = c[0]; Value q2_49684 = c[1]; Value T4_49685 = c[2]; 
const Value t103055 = K_49683; needObject(t103055); Value c2_49686 = get(t103055, NM(128), SITE(67925)); const Value t103056 = T4_49685; needObject(t103056); Value x_49687 = get(t103056, NM(7), SITE(67926)); Value y_49688 = get(t103056, NM(8), SITE(67927)); Value m3_49689 = get(t103056, NM(235), SITE(67928)); Value fill_49690 = get(t103056, NM(161), SITE(67929)); Value ink_49691 = get(t103056, NM(239), SITE(67930)); double w_49692 = (3.0 + (2.4 * num(({ const Value t103057 = T4_49685; ({ const Value t103058[] = {Value(1.0)}; invoke(t103057, NM(126), SITE(67931), t103058, uint32_t(1)); }); }))));
(void)({ const Value t103059 = T4_49685; ({ const Value t103060[] = {x_49687, y_49688, Value((w_49692 * 0.55))}; invoke(t103059, NM(315), SITE(67932), t103060, uint32_t(3)); }); });
(void)({ const Value t103062 = ({ const Value t103061[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_49690, undefined, t103061, uint32_t(1)); }); set(c2_49686, NM(25), t103062, SITE(67933)); t103062; });
(void)({ const Value t103063 = c2_49686; invoke(t103063, NM(159), SITE(67934), nullptr, uint32_t(0)); });
(void)({ const Value t103064 = c2_49686; ({ const Value t103065[] = {Value((num(x_49687) - ((w_49692 / 2.0) * num(m3_49689)))), y_49688}; invoke(t103064, NM(166), SITE(67935), t103065, uint32_t(2)); }); });
(void)({ const Value t103066 = c2_49686; ({ const Value t103067[] = {Value((num(x_49687) - ((w_49692 / 2.0) * num(m3_49689)))), Value((num(y_49688) - (1.52 * num(m3_49689))))}; invoke(t103066, NM(165), SITE(67936), t103067, uint32_t(2)); }); });
(void)({ const Value t103068 = c2_49686; ({ const Value t103069[] = {add(x_49687, Value(((w_49692 / 2.0) * num(m3_49689)))), Value((num(y_49688) - (1.7 * num(m3_49689))))}; invoke(t103068, NM(165), SITE(67937), t103069, uint32_t(2)); }); });
(void)({ const Value t103070 = c2_49686; ({ const Value t103071[] = {add(x_49687, Value(((w_49692 / 2.0) * num(m3_49689)))), y_49688}; invoke(t103070, NM(165), SITE(67938), t103071, uint32_t(2)); }); });
(void)({ const Value t103072 = c2_49686; invoke(t103072, NM(161), SITE(67939), nullptr, uint32_t(0)); });
(void)({ const Value t103074 = ({ const Value t103073[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_49690, undefined, t103073, uint32_t(1)); }); set(c2_49686, NM(25), t103074, SITE(67940)); t103074; });
(void)({ const Value t103075 = ink_49691; set(c2_49686, NM(158), t103075, SITE(67941)); t103075; });
(void)({ const double t103076 = 0.5; set(c2_49686, NM(162), Value(t103076), SITE(67942)); t103076; });
{ double b_49693 = 0.0;
for (; (b_49693 < 5.0); (b_49693 = (b_49693 + 1.0))) {
{ double e_49694 = 0.0;
for (; (e_49694 < ((w_49692 / 0.3) - 1.35)); (e_49694 = (e_49694 + 1.0))) {
{
(void)({ const Value t103079 = c2_49686; invoke(t103079, NM(159), SITE(67943), nullptr, uint32_t(0)); });
(void)({ const Value t103080 = c2_49686; ({ const Value t103081[] = {add(x_49687, Value((({ double t103082 = ((((-w_49692) / 2.0) + 0.17) + (e_49694 * 0.3)); (t103082 + (double(i32(b_49693) & i32(1.0)) * 0.12)); }) * num(m3_49689)))), Value((num(y_49688) - ((0.16 + (b_49693 * 0.28)) * num(m3_49689)))), Value((0.13 * num(m3_49689))), Value(0.0), Value(G.TAU11_537)}; invoke(t103080, NM(175), SITE(67944), t103081, uint32_t(5)); }); });
(void)({ const Value t103083 = c2_49686; invoke(t103083, NM(161), SITE(67945), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103085 = ({ const Value t103084[] = {(less(get(K_49683, NM(332), SITE(67946)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_49690, undefined, t103084, uint32_t(1)); }); set(c2_49686, NM(25), t103085, SITE(67947)); t103085; });
(void)({ const Value t103086 = c2_49686; invoke(t103086, NM(159), SITE(67948), nullptr, uint32_t(0)); });
(void)({ const Value t103087 = c2_49686; ({ const Value t103088[] = {Value((num(x_49687) - (((w_49692 / 2.0) + 0.3) * num(m3_49689)))), Value((num(y_49688) - (1.5 * num(m3_49689))))}; invoke(t103087, NM(166), SITE(67949), t103088, uint32_t(2)); }); });
(void)({ const Value t103089 = c2_49686; ({ const Value t103090[] = {add(x_49687, Value((((w_49692 / 2.0) + 0.3) * num(m3_49689)))), Value((num(y_49688) - (1.7 * num(m3_49689))))}; invoke(t103089, NM(165), SITE(67950), t103090, uint32_t(2)); }); });
(void)({ const Value t103091 = c2_49686; ({ const Value t103092[] = {add(x_49687, Value((((w_49692 / 2.0) + 0.3) * num(m3_49689)))), Value((num(y_49688) - (1.86 * num(m3_49689))))}; invoke(t103091, NM(165), SITE(67951), t103092, uint32_t(2)); }); });
(void)({ const Value t103093 = c2_49686; ({ const Value t103094[] = {Value((num(x_49687) - (((w_49692 / 2.0) + 0.3) * num(m3_49689)))), Value((num(y_49688) - (1.68 * num(m3_49689))))}; invoke(t103093, NM(165), SITE(67952), t103094, uint32_t(2)); }); });
(void)({ const Value t103095 = c2_49686; invoke(t103095, NM(164), SITE(67953), nullptr, uint32_t(0)); });
(void)({ const Value t103096 = c2_49686; invoke(t103096, NM(161), SITE(67954), nullptr, uint32_t(0)); });
(void)({ const double t103097 = 0.8; set(c2_49686, NM(162), Value(t103097), SITE(67955)); t103097; });
(void)({ const Value t103098 = c2_49686; invoke(t103098, NM(163), SITE(67956), nullptr, uint32_t(0)); });
return undefined;
}
// function 15302
Value w7409(const Call& c) { (void)c;     const Value t104657 = listOf(c[0]); Value x_50151 = element(t104657, 0.0); Value y_50152 = element(t104657, 1.0); 
return listed({add(x_50151, Value(0.7)), Value((num(y_50152) - 2.2))});
}
// fairycastle 15676
Value w7430(const Call& c) { Globals& G = *now_; (void)c;     Value K_50346 = c[0]; Value i_50347 = c[1]; Value T4_50348 = c[2]; 
Value B12_50349 = f126(K_50346, T4_50348, made(SHAPE(807), {Value(1.25)}));
(void)({ const Value t105273[] = {K_50346, B12_50349, Value(190.0), Value(44.0), get(i_50347, NM(106), SITE(69497))}; call(G.skirt_576, undefined, t105273, uint32_t(5)); });
Value P14_50350 = f126(K_50346, T4_50348, made(SHAPE(1273), {Value(1.25), Value(44.0), Value((less(({ const Value t105274 = T4_50348; ({ const Value t105275[] = {Value(1.0)}; invoke(t105274, NM(126), SITE(69498), t105275, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_50351 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_50352 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t105276 = P14_50350; ({ const Value t105277[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t105276, NM(245), SITE(69499), t105277, uint32_t(2)); }); });
(void)({ const Value t105278 = P14_50350; ({ const Value t105279[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t105278, NM(250), SITE(69500), t105279, uint32_t(2)); }); });
for (Walk t105280(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t105280.next();) { const Value t105281 = listOf(t105280.now()); Value a2_50359 = element(t105281, 0.0); Value h4_50360 = element(t105281, 1.0);
(void)({ const Value t105282 = P14_50350; ({ const Value t105283[] = {a2_50359, Value((less(a2_50359, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_50360, TX(105), Value(double(i32(num(a2_50359)) & i32(3.0)))}; invoke(t105282, NM(261), SITE(69501), t105283, uint32_t(5)); }); });
}
(void)({ const Value t105284 = P14_50350; ({ const Value t105285[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_50351}; invoke(t105284, NM(82), SITE(69502), t105285, uint32_t(5)); }); });
(void)({ const Value t105286 = P14_50350; ({ const Value t105287[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t105288 = P14_50350; ({ const Value t105289[] = {s2_50352}; invoke(t105288, NM(249), SITE(69503), t105289, uint32_t(1)); }); })}; invoke(t105286, NM(245), SITE(69504), t105287, uint32_t(2)); }); });
(void)({ const Value t105290 = P14_50350; ({ const Value t105291[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_50347, NM(106), SITE(69505)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t105290, NM(254), SITE(69506), t105291, uint32_t(10)); }); });
(void)({ const Value t105292 = P14_50350; ({ const Value t105293[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t105292, NM(82), SITE(69507), t105293, uint32_t(5)); }); });
(void)({ const Value t105294 = P14_50350; ({ const Value t105295[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t105296 = P14_50350; ({ const Value t105297[] = {s2_50352}; invoke(t105296, NM(249), SITE(69508), t105297, uint32_t(1)); }); })}; invoke(t105294, NM(245), SITE(69509), t105295, uint32_t(2)); }); });
(void)f7431((-28.0), 24.0, 8.6, 50.0, 17.0, P14_50350, w_50351, s2_50352);
(void)f7431(24.0, 24.0, 7.0, 31.0, 13.0, P14_50350, w_50351, s2_50352);
(void)f7431((-46.6), 22.0, 4.4, 17.0, 7.0, P14_50350, w_50351, s2_50352);
(void)f7431((-29.0), 22.0, 4.0, 16.0, 7.0, P14_50350, w_50351, s2_50352);
(void)f7431((-3.0), 48.0, 4.0, 17.0, 9.0, P14_50350, w_50351, s2_50352);
(void)({ const Value t105298 = P14_50350; ({ const Value t105299[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_50351}; invoke(t105298, NM(82), SITE(69510), t105299, uint32_t(5)); }); });
(void)({ const Value t105300 = P14_50350; ({ const Value t105301[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t105300, NM(252), SITE(69511), t105301, uint32_t(3)); }); });
return undefined;
}
// function 15858
Value w7442(const Call& c) { (void)c;   const double W8_50465 = num(c.fn->held_()[0]);  Value __50469 = c[0]; Value q2_50470 = c[1]; 
return listed({listed({Value(((-W8_50465) + ((num(q2_50470) * W8_50465) / 16.0))), Value(0.7)}), listed({Value((((-W8_50465) + 0.8) + ((num(q2_50470) * W8_50465) / 16.0))), Value(2.7)})});
}
// function 16000
Value w7451(const Call& c) { (void)c;   const double n3_50547 = num(c.fn->held_()[0]);  Value e_50555 = c[0]; 
return listed({listed({Value(((((-n3_50547) * 3.8) - 1.0) - (num(e_50555) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_50547) * 3.8) - 1.0) - (num(e_50555) * 3.4))), Value(1.2)})});
}
// function 17128
Value w7547(const Call& c) { Globals& G = *now_; (void)c;   const Value world_51178 = c.fn->held_()[0];  Value X_51187 = c[0]; 
Value t2_51188 = ({ const Value t107473 = world_51178; ({ const Value t107474[] = {X_51187}; invoke(t107473, NM(87), SITE(70791), t107474, uint32_t(1)); }); });
return (truthy(({ const Value t107481 = ({ Value t107477; t107477 = ({ const Value t107478 = get(t2_51188, NM(90), SITE(70792)); if (t107478.none()) goto L107476; get(t107478, NM(99), SITE(70793)); }); L107476: t107477; }); truthy(t107481) ? t107481 : ({ const Value t107479 = regex(TX(52), ""); ({ const Value t107480[] = {get(t2_51188, NM(89), SITE(70794))}; invoke(t107479, NM(210), SITE(70795), t107480, uint32_t(1)); }); }); })) ? ({ const Value t107475[] = {world_51178, X_51187, Value(0.0)}; call(G.lookOf2_607, undefined, t107475, uint32_t(3)); }) : null);
}
// table 17778
Value w7594(const Call& c) { (void)c;     Value P14_51306 = c[0]; Value a2_51307 = c[1]; Value t107694 = c[2]; if (t107694.undef()) t107694 = Value(1.8); Value w_51308 = t107694; 
(void)({ const Value t107695 = P14_51306; ({ const Value t107696[] = {a2_51307, Value(0.7), w_51308, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t107695, NM(82), SITE(70974), t107696, uint32_t(5)); }); });
(void)({ const Value t107697 = P14_51306; ({ const Value t107698[] = {listed({listed({listed({add(a2_51307, Value(0.2)), Value(0.0)}), listed({add(a2_51307, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_51307, w_51308)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_51307, w_51308)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_51307) - 0.3)), Value(0.42)}), listed({add(a2_51307, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_51307, w_51308)) - 0.2)), Value(0.42)}), listed({add(add(a2_51307, w_51308), Value(0.3)), Value(0.42)})})}), get(P14_51306, NM(239), SITE(70975)), Value(Jmax(1.0, (0.06 * num(get(P14_51306, NM(235), SITE(70976))))))}; invoke(t107697, NM(246), SITE(70977), t107698, uint32_t(3)); }); });
return undefined;
}
// hopharvest 18036
Value w7616(const Call& c) { Globals& G = *now_; (void)c;     Value K_51454 = c[0]; Value q2_51455 = c[1]; Value T4_51456 = c[2]; 
Value doy_51457 = ({ const Value t108099[] = {K_51454}; call(G.doyOf_400, undefined, t108099, uint32_t(1)); }); Value P14_51458 = f126(K_51454, T4_51456, undefined); bool on13_51459 = (less(doy_51457, Value(236.0), 1) && less(doy_51457, Value(264.0), 0));
if ((on13_51459 && less(get(get(K_51454, NM(171), SITE(71222)), NM(352), SITE(71223)), Value((-2.0)), 1))) {
{
(void)({ const Value t108100 = K_51454; ({ const Value t108101[] = {made(SHAPE(1262), {TX(1798), get(q2_51455, NM(77), SITE(71224)), Value(1.0), Value(0.0), Value(4.2), TX(6607), Value(0.0), Value(1.0)}), get(q2_51455, NM(108), SITE(71225)), get(T4_51456, NM(1434), SITE(71226))}; invoke(t108100, NM(1475), SITE(71227), t108101, uint32_t(3)); }); });
(void)({ const Value t108102 = P14_51458; ({ const Value t108103[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t108102, NM(82), SITE(71228), t108103, uint32_t(5)); }); });
for (Walk t108104(listed({Value((-7.6)), Value((-4.0))})); t108104.next();) { Value a2_51460 = t108104.now();
(void)({ const Value t108105 = P14_51458; ({ const Value t108106[] = {a2_51460, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108105, NM(231), SITE(71229), t108106, uint32_t(4)); }); });
}
(void)({ const Value t108107 = P14_51458; ({ const Value t108108[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t108107, NM(245), SITE(71230), t108108, uint32_t(2)); }); });
(void)({ const Value t108109[] = {K_51454, q2_51455, Value((-9.6)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6592)})}; call(G.one2_642, undefined, t108109, uint32_t(4)); });
(void)({ const Value t108110[] = {K_51454, q2_51455, Value(3.4), made(SHAPE(4), {TX(959), Value((-1.0))}), Value(1.0)}; call(G.one2_642, undefined, t108110, uint32_t(5)); });
}
} else {
{
(void)({ const Value t108111 = P14_51458; ({ const Value t108112[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t108111, NM(82), SITE(71231), t108112, uint32_t(5)); }); });
{ double e_51461 = 0.0;
for (; (e_51461 < 3.0); (e_51461 = (e_51461 + 1.0))) {
(void)({ const Value t108114 = P14_51458; ({ const Value t108115[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_51461 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_51461 * 0.3)))})})}), get(P14_51458, NM(239), SITE(71232)), Value(0.7)}; invoke(t108114, NM(246), SITE(71233), t108115, uint32_t(3)); }); });
} }
(void)({ const Value t108116 = P14_51458; ({ const Value t108117[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t108116, NM(246), SITE(71234), t108117, uint32_t(3)); }); });
}
}
return undefined;
}
// caravan 20170
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value r_51904 = c[0]; 
return listed({({ Value t109206 = G.CARS_723; element(t109206, (truthy(({ const Value t109204 = r_51904; ({ const Value t109205[] = {TX(2056)}; invoke(t109204, NM(354), SITE(71871), t109205, uint32_t(1)); }); })) ? TX(2056) : TX(2058))); }), ({ Value t109209 = G.TOW_724; element(t109209, (truthy(({ const Value t109207 = r_51904; ({ const Value t109208[] = {TX(2578)}; invoke(t109207, NM(1059), SITE(71872), t109208, uint32_t(1)); }); })) ? TX(2577) : TX(313))); })});
}
// function 20942
Value w7750(const Call& c) { (void)c;   const Value s2_52024 = c.fn->held_()[0]; const Value T4_52023 = c.fn->held_()[1]; const Value me_52025 = c.fn->held_()[2];  Value o2_52028 = c[0]; 
return Value(((((((less(get(o2_52028, NM(114), SITE(72207)), Value(0.0), 1) && !truthy(get(o2_52028, NM(523), SITE(72208)))) && !truthy(get(o2_52028, NM(578), SITE(72209)))) && !truthy(get(o2_52028, NM(2699), SITE(72210)))) && ({ Value t109587 = get(o2_52028, NM(77), SITE(72211)); less(t109587, add(s2_52024, Value(3.0)), 1); })) && ({ double t109588 = (num(get(o2_52028, NM(77), SITE(72212))) - num(s2_52024)); (t109588 < (70.0 + (Jmax(0.0, num(get(T4_52023, NM(167), SITE(72213)))) * 1.6))); })) && (std::fabs((num(get(o2_52028, NM(53), SITE(72214))) - num(me_52025))) < 0.6)));
}
// horn 20976
Value w7755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t109614 = self; needObject(t109614); Value Q2_52038 = get(t109614, NM(1154), SITE(72248)); Value T4_52039 = get(t109614, NM(830), SITE(72249)); Value A3_52040 = get(Q2_52038, NM(1901), SITE(72250)); Value s2_52041 = get(T4_52039, NM(77), SITE(72251));
(void)({ const double t109615 = Jmin(6.0, num(add(get(self, NM(2011), SITE(72252)), Value(1.0)))); set(self, NM(2011), Value(t109615), SITE(72253)); t109615; });
bool still12_52042 = less(get(self, NM(2011), SITE(72254)), Value(3.4), 1); Value l_52043 = ({ const Value t109618 = ({ const Value t109616 = get(T4_52039, NM(183), SITE(72255)); ({ const Value t109617[] = {Value(function(w7756, "", 1, {s2_52041}, 2))}; invoke(t109616, NM(52), SITE(72256), t109617, uint32_t(1)); }); }); ({ const Value t109619[] = {Value(function(w7757, "", 2, {s2_52041}, 2))}; invoke(t109618, NM(67), SITE(72257), t109619, uint32_t(1)); }); });
Box* n3_52044 = box(Value(0.0));
Value soon2_52045 = Value(function(w7758, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_52044), 0), self}, 2));
if (!still12_52042) {
(void)({ const Value t109620 = self; ({ const Value t109621[] = {Value(false)}; invoke(t109620, NM(517), SITE(72258), t109621, uint32_t(1)); }); });
}
if (still12_52042) {
return Value(0.0);
}
for (Walk t109622(l_52043); t109622.next();) { Value o_52051 = t109622.now();
{
Value c2_52052 = ({ const Value t109623[] = {o_52051}; call(G.classOf_744, undefined, t109623, uint32_t(1)); }); Value r_52053 = ({ const Value t109624 = self; invoke(t109624, NM(1269), SITE(72259), nullptr, uint32_t(0)); }); bool truck3_52054 = (equal(c2_52052, TX(1285)) || equal(c2_52052, TX(1853)));
if (less(n3_52044->v, Value(2.0), 3)) {
break;
}
if (equal(c2_52052, TX(1226))) {
{
(void)({ const double t109625 = 2.4; set(o_52051, NM(551), Value(t109625), SITE(72260)); t109625; });
(n3_52044->v = Value((num(n3_52044->v) + 1.0)));
if (less(r_52053, get(A3_52040, NM(533), SITE(72261)), 0)) {
(void)({ const Value t109626[] = {o_52051, Value(function(w7759, "", 1, {self}, 2))}; call(soon2_52045, undefined, t109626, uint32_t(2)); });
}
continue;
}
}
if (({ Value t109628 = ({ const Value t109627 = self; invoke(t109627, NM(1269), SITE(72262), nullptr, uint32_t(0)); }); less(t109628, get(A3_52040, NM(574), SITE(72263)), 0); })) {
{
(n3_52044->v = Value((num(n3_52044->v) + 1.0)));
(void)({ const Value t109629[] = {o_52051, Value(function(w7760, "", 1, {}, 2))}; call(soon2_52045, undefined, t109629, uint32_t(2)); });
}
}
if (less(r_52053, (truck3_52054 ? ({ const Value t109630 = get(A3_52040, NM(1689), SITE(72264)); !t109630.none() ? t109630 : get(A3_52040, NM(533), SITE(72265)); }) : get(A3_52040, NM(533), SITE(72266))), 0)) {
{
(n3_52044->v = Value((num(n3_52044->v) + 1.0)));
(void)({ const Value t109631[] = {o_52051, Value(function(w7761, "", 1, {Value(truck3_52054), A3_52040, self}, 2))}; call(soon2_52045, undefined, t109631, uint32_t(2)); });
}
}
}
}
return n3_52044->v;
}
// wait 21245
Value w7773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52076 = c[0]; 
return Value((3600.0 * num(({ Value t109700 = get(q2_52076, NM(1549), SITE(72356)); add(t109700, Value(({ double t109699 = ({ Value t109697 = get(q2_52076, NM(304), SITE(72357)); (num(t109697) - num(get(q2_52076, NM(1549), SITE(72358)))); }); (t109699 * (-std::log((1.0 - (0.985 * num(({ const Value t109698 = self; invoke(t109698, NM(1269), SITE(72359), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 21554
Value w7810(const Call& c) { (void)c;   const Value T4_52244 = c.fn->held_()[0];  Value a2_52265 = c[0]; Value b2_52266 = c[1]; 
return Value(({ double t110261 = std::fabs(({ Value t110259 = get(b2_52266, NM(77), SITE(72924)); (num(t110259) - num(get(T4_52244, NM(77), SITE(72925)))); })); (t110261 - std::fabs(({ Value t110260 = get(a2_52265, NM(77), SITE(72926)); (num(t110260) - num(get(T4_52244, NM(77), SITE(72927)))); }))); }));
}
// function 22537
Value w7910(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_52799 = c.fn->held_()[0]; const Value e_52796 = c.fn->held_()[1]; const Value m3_52803 = c.fn->held_()[2]; const Value W8_52791 = c.fn->held_()[3]; const Value h4_52800 = c.fn->held_()[4]; const Value L3_52801 = c.fn->held_()[5]; const Value o_52788 = c.fn->held_()[6];   
return ({ const Value t111494 = ({ const Value t111490 = ({ const Value t111484 = self; ({ const Value t111485[] = {q2_52799, get(e_52796, NM(1138), SITE(74183)), ({ const Value t111486[] = {Value(1.85)}; call(m3_52803, undefined, t111486, uint32_t(1)); }), W8_52791, f7909(Value(1.85), L3_52801, o_52788, m3_52803, e_52796, W8_52791)}; invoke(t111484, NM(355), SITE(74184), t111485, uint32_t(5)); }); }); truthy(t111490) ? t111490 : ({ const Value t111487 = self; ({ const Value t111488[] = {q2_52799, get(e_52796, NM(1138), SITE(74185)), ({ const Value t111489[] = {Value(1.6)}; call(m3_52803, undefined, t111489, uint32_t(1)); }), W8_52791, f7909(h4_52800, L3_52801, o_52788, m3_52803, e_52796, W8_52791)}; invoke(t111487, NM(59), SITE(74186), t111488, uint32_t(5)); }); }); }); truthy(t111494) ? t111494 : ({ const Value t111491 = self; ({ const Value t111492[] = {q2_52799, get(e_52796, NM(1138), SITE(74187)), ({ const Value t111493[] = {h4_52800}; call(m3_52803, undefined, t111493, uint32_t(1)); }), W8_52791, f7909(h4_52800, L3_52801, o_52788, m3_52803, e_52796, W8_52791)}; invoke(t111491, NM(59), SITE(74188), t111492, uint32_t(5)); }); }); });
}
// function 24354
Value w8021(const Call& c) { (void)c;   const Value m3_53587 = c.fn->held_()[0]; const Value o_53575 = c.fn->held_()[1];  Value h4_53612 = c[0]; 
return Value(((!truthy(({ const Value t114319 = get(h4_53612, NM(271), SITE(77448)); !truthy(t114319) ? t114319 : m3_53587; })) && (({ double t114321 = ({ Value t114320 = get(h4_53612, NM(77), SITE(77449)); (num(t114320) - num(get(o_53575, NM(77), SITE(77450)))); }); (t114321 * num(get(o_53575, NM(114), SITE(77451)))); }) > (-20.0))) && (({ double t114323 = ({ Value t114322 = get(h4_53612, NM(77), SITE(77452)); (num(t114322) - num(get(o_53575, NM(77), SITE(77453)))); }); (t114323 * num(get(o_53575, NM(114), SITE(77454)))); }) < 330.0)));
}
// flute 24934
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value t_53771 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t114622[] = {Value((num(t_53771) * 9.0))}; call(G.sin2_844, undefined, t114622, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t114623[] = {Value((num(t_53771) * 2.0))}; call(G.sin2_844, undefined, t114623, uint32_t(1)); }))))});
}
// listen 25044
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value t_53851 = c[0]; 
return made(SHAPE(1372), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t114744[] = {Value((num(t_53851) * 2.0))}; call(G.sin2_844, undefined, t114744, uint32_t(1)); })))))});
}
// open 29228
Value w8255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54282 = c[0]; Value side7_54283 = c[1]; 
for (Walk t115502(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115502.next();) { Value d_54284 = t115502.now();
if (truthy(({ const Value t115503 = self; ({ const Value t115504[] = {Value(std::floor(({ Value t115505 = add(X_54282, d_54284); (num(t115505) / G.STEP3_973); }))), side7_54283}; invoke(t115503, NM(101), SITE(78109), t115504, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t115506 = self; ({ const Value t115507[] = {X_54282, side7_54283, Value(10.0)}; invoke(t115506, NM(382), SITE(78110), t115507, uint32_t(3)); }); })) || equal(({ const Value t115508 = self; ({ const Value t115509[] = {X_54282, side7_54283, Value(10.0)}; invoke(t115508, NM(382), SITE(78111), t115509, uint32_t(3)); }); }), TX(52))));
}
// bays 29273
Value w8266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54323 = c[0]; Value b_54324 = c[1]; Value side7_54325 = c[2]; 
Value out10_54326 = Value(array());
for (Walk t115596(listed({listed({Value(G.SPOT_977), Value(false)}), listed({Value(G.TOWN_971), Value(true)})})); t115596.next();) { const Value t115597 = listOf(t115596.now()); Value G16_54327 = element(t115597, 0.0); Value town2_54328 = element(t115597, 1.0);
{ double n3_54329 = std::floor(((num(a2_54323) - 40.0) / num(G16_54327)));
for (; ({ double t115599 = (n3_54329 * num(G16_54327)); less(Value(t115599), add(b_54324, Value(40.0)), 0); }); (n3_54329 = (n3_54329 + 1.0))) {
{
Value q2_54330 = ({ const Value t115600 = self; ({ const Value t115601[] = {Value(n3_54329), side7_54325, town2_54328}; invoke(t115600, NM(826), SITE(78160), t115601, uint32_t(3)); }); });
if (truthy(({ const Value t115603 = ({ const Value t115602 = q2_54330; !truthy(t115602) ? t115602 : Value(less(get(q2_54330, NM(96), SITE(78161)), a2_54323, 1)); }); !truthy(t115603) ? t115603 : Value(less(get(q2_54330, NM(95), SITE(78162)), b_54324, 0)); }))) {
(void)({ const Value t115604 = out10_54326; ({ const Value t115605[] = {q2_54330}; invoke(t115604, NM(2), SITE(78163), t115605, uint32_t(1)); }); });
}
}
} }
}
return out10_54326;
}
// constructor 29456
Value w8288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115729 = get(G.STOP_672, NM(854), SITE(78243)); set(self, NM(853), t115729, SITE(78244)); t115729; });
(void)({ const double t115730 = 0.0; set(self, NM(602), Value(t115730), SITE(78245)); t115730; });
(void)({ const Value t115731 = TX(6695); set(self, NM(519), t115731, SITE(78246)); t115731; });
(void)({ const double t115732 = 0.0; set(self, NM(1200), Value(t115732), SITE(78247)); t115732; });
(void)({ const double t115733 = 0.0; set(self, NM(95), Value(t115733), SITE(78248)); t115733; });
return self;
}
// function 29619
Value w8320(const Call& c) { Globals& G = *now_; (void)c;     Value u_54471 = c[0]; 
return made(SHAPE(185), {({ Value t115906 = get(u_54471, NM(7), SITE(78424)); add(t115906, Value((num(get(u_54471, NM(4), SITE(78425))) / 2.0))); }), get(G.IN_1049, NM(533), SITE(78426)), get(u_54471, NM(135), SITE(78427))});
}
// function 31385
Value w8445(const Call& c) { (void)c;     Value a2_54937 = c[0]; 
(void)({ const double t117862 = 0.0; set(a2_54937, NM(458), Value(t117862), SITE(80099)); t117862; });
(void)({ const Value t117863 = TX(61); set(a2_54937, NM(113), t117863, SITE(80100)); t117863; });
return undefined;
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
// function 35402
static Sleeper g8487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55036 = c.fn->held_()[0]; const Value c2_55037 = c.fn->held_()[1];  
while ((!truthy(get(a2_55036, NM(928), SITE(80395))) && !truthy(get(a2_55036, NM(952), SITE(80396))))) {
{
(void)({ const Value t118264 = ({ Value t118263 = get(a2_55036, NM(7), SITE(80397)); add(t118263, Value((num(get(a2_55036, NM(114), SITE(80398))) * 0.5))); }); set(c2_55037, NM(7), t118264, SITE(80399)); t118264; });
(void)({ const Value t118265 = get(a2_55036, NM(114), SITE(80400)); set(c2_55037, NM(114), t118265, SITE(80401)); t118265; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37506
Value w8644(const Call& c) { (void)c;     Value q2_55520 = c[0]; 
return Value(!truthy(get(q2_55520, NM(860), SITE(82366))));
}
// function 37601
Value w8653(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_55560 = c.fn->held_()[0];  Value a2_55564 = c[0]; Value z_55565 = c[1]; Value dt_55566 = c[2]; Value now4_55567 = c[3]; Value t121024 = c[4]; if (t121024.undef()) t121024 = z_55565; Value car3_55568 = t121024; 
if (truthy(({ const Value t121025 = get(a2_55564, NM(957), SITE(82483)); !truthy(t121025) ? t121025 : Value(!truthy(get(a2_55564, NM(470), SITE(82484)))); }))) {
(void)({ const Value t121026 = guests2_55560; ({ const Value t121027[] = {get(a2_55564, NM(957), SITE(82485)), z_55565, dt_55566, now4_55567, car3_55568}; invoke(t121026, NM(2232), SITE(82486), t121027, uint32_t(5)); }); });
}
double sg_55569 = ({ const double t121029 = Jsign((less(({ const Value t121028[] = {Value((num(car3_55568) - num(z_55565)))}; call(G.abs7_1162, undefined, t121028, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_55564, NM(108), SITE(82487))) - num(car3_55568)) : (num(get(a2_55564, NM(108), SITE(82488))) - num(z_55565)))); truthy(t121029) ? t121029 : 1.0; }); Value to_55570 = ({ Value t121030 = get(a2_55564, NM(108), SITE(82489)); add(t121030, Value(((sg_55569 * 0.8) * num(dt_55566)))); });
if (truthy(({ const bool t121034 = (less(to_55570, Value(24.6), 1) || less(to_55570, Value(7.6), 0)); t121034 ? Value(t121034) : ({ const bool t121033 = !truthy(now4_55567); !t121033 ? Value(t121033) : ({ const Value t121031 = self; ({ const Value t121032[] = {get(a2_55564, NM(7), SITE(82490)), to_55570}; invoke(t121031, NM(981), SITE(82491), t121032, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t121035 = to_55570; set(a2_55564, NM(108), t121035, SITE(82492)); t121035; });
(void)({ const double t121036 = 0.7; set(a2_55564, NM(2700), Value(t121036), SITE(82493)); t121036; });
(void)({ Value t121038; t121038 = ({ const Value t121039 = a2_55564; const Value t121040 = get(t121039, NM(1721), SITE(82494)); if (t121040.none()) goto L121037; ({ const Value t121041[] = {Value((0.8 * num(dt_55566))), Value(0.8)}; call(t121040, t121039, t121041, uint32_t(2)); }); }); L121037: t121038; });
return undefined;
}
// gasflask 38195
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value K_55944 = c[0]; Value a2_55945 = c[1]; Value x_55946 = c[2]; Value y_55947 = c[3]; Value m3_55948 = c[4]; Value t_55949 = c[5]; Value line8_55950 = c[6]; 
Value P14_55951 = ({ const Value t121982[] = {K_55944, a2_55945, x_55946, y_55947, m3_55948, line8_55950}; call(G.pen2_1184, undefined, t121982, uint32_t(6)); });
(void)({ const Value t121983 = P14_55951; ({ const Value t121984[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t121985[] = {({ const Value t121986 = get(a2_55945, NM(149), SITE(83353)); truthy(t121986) ? t121986 : TX(6785); })}; call(t_55949, undefined, t121985, uint32_t(1)); })}; invoke(t121983, NM(278), SITE(83354), t121984, uint32_t(2)); }); });
(void)({ const Value t121987 = P14_55951; ({ const Value t121988[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t121989[] = {TX(6786)}; call(t_55949, undefined, t121989, uint32_t(1)); })}; invoke(t121987, NM(82), SITE(83355), t121988, uint32_t(5)); }); });
(void)({ const Value t121990 = P14_55951; ({ const Value t121991[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t121992[] = {TX(6787)}; call(t_55949, undefined, t121992, uint32_t(1)); }), Value(0.07)}; invoke(t121990, NM(48), SITE(83356), t121991, uint32_t(3)); }); });
return undefined;
}
// covered 38207
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value K_55961 = c[0]; Value a2_55962 = c[1]; Value x_55963 = c[2]; Value y_55964 = c[3]; Value m3_55965 = c[4]; Value t_55966 = c[5]; Value line8_55967 = c[6]; 
Value P14_55968 = ({ const Value t122004[] = {K_55961, a2_55962, x_55963, y_55964, m3_55965, line8_55967}; call(G.pen2_1184, undefined, t122004, uint32_t(6)); }); double u_55969 = (truthy(get(a2_55962, NM(204), SITE(83360))) ? 0.75 : 0.22);
(void)({ const Value t122005 = P14_55968; ({ const Value t122006[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6791), ({ const Value t122007 = Value((u_55969 * 0.3)); ({ const Value t122008[] = {Value(3.0)}; invoke(t122007, NM(174), SITE(83361), t122008, uint32_t(1)); }); }), TX(21)})}; invoke(t122005, NM(248), SITE(83362), t122006, uint32_t(5)); }); });
(void)({ const Value t122009 = P14_55968; ({ const Value t122010[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t122011[] = {TX(6792)}; call(t_55966, undefined, t122011, uint32_t(1)); })}; invoke(t122009, NM(278), SITE(83363), t122010, uint32_t(2)); }); });
(void)({ const Value t122012 = P14_55968; ({ const Value t122013[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t122014[] = {TX(6793)}; call(t_55966, undefined, t122014, uint32_t(1)); }), Value(0.02)}; invoke(t122012, NM(48), SITE(83364), t122013, uint32_t(3)); }); });
(void)({ const Value t122015 = P14_55968; ({ const Value t122016[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122017[] = {TX(6793)}; call(t_55966, undefined, t122017, uint32_t(1)); }), Value(0.02)}; invoke(t122015, NM(48), SITE(83365), t122016, uint32_t(3)); }); });
(void)({ const Value t122018 = P14_55968; ({ const Value t122019[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6794), ({ const Value t122020 = Value(u_55969); ({ const Value t122021[] = {Value(2.0)}; invoke(t122020, NM(174), SITE(83366), t122021, uint32_t(1)); }); }), TX(21)}), Value(0.035)}; invoke(t122018, NM(48), SITE(83367), t122019, uint32_t(3)); }); });
return undefined;
}
// P9 38984
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value t_56519 = c[0]; 
return (truthy(({ const Value t123212 = t_56519; !truthy(t123212) ? t123212 : Value(G.DOM6_1195); })) ? ({ const Value t123211[] = {t_56519}; construct(global(NM(369), SITE(84143)), t123211, uint32_t(1)); }) : t_56519);
}
// spot 39731
Value w8849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_56583 = c[0]; 
Value q2_56584 = ({ const Value t123302 = get(self, NM(801), SITE(84204)); ({ const Value t123303[] = {n3_56583}; invoke(t123302, NM(176), SITE(84205), t123303, uint32_t(1)); }); });
if (({ Value t123304 = q2_56584; !equal(t123304, ({ 0.0; undefined; })); })) {
return q2_56584;
}
(void)(q2_56584 = null);
Value w_56585 = get(self, NM(4), SITE(84206)); Value H6_56586 = get(get(w_56585, NM(78), SITE(84207)), NM(2729), SITE(84208));
if (truthy(({ const Value t123305 = H6_56586; !truthy(t123305) ? t123305 : Value(less(n3_56583, Value(0.0), 1)); }))) {
{ double i_56590 = 0.0;
for (; ((i_56590 < 5.0) && !truthy(q2_56584)); (i_56590 = (i_56590 + 1.0))) {
{
double s2_56591 = ({ Value t123308 = ({ Value t123307 = add(n3_56583, Value(0.08)); add(t123307, Value((0.84 * num(f8850(1.0, i_56590, w_56585, n3_56583))))); }); (num(t123308) * G.CELL6_1209); }); Value c2_56592 = ({ const Value t123309 = w_56585; ({ const Value t123310[] = {Value(s2_56591)}; invoke(t123309, NM(87), SITE(84209), t123310, uint32_t(1)); }); }); Value R3_56593 = ({ Value t123311 = get(get(w_56585, NM(78), SITE(84210)), NM(392), SITE(84211)); element(t123311, get(c2_56592, NM(89), SITE(84212))); });
if (truthy(({ const bool t123314 = (({ Value t123313 = f8850(2.0, MISSING, w_56585, n3_56583); less(t123313, ({ const Value t123312 = get(R3_56593, NM(467), SITE(84213)); truthy(t123312) ? t123312 : Value(0.0); }), 1); }) || !truthy(element(H6_56586, get(c2_56592, NM(89), SITE(84214))))); t123314 ? Value(t123314) : get(R3_56593, NM(432), SITE(84215)); }))) {
break;
}
if (truthy(({ const Value t123332 = ({ const Value t123327 = ({ const Value t123322 = ({ const Value t123315 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t123316[] = {Value(function(w8851, "", 1, {w_56585, Value(s2_56591)}, 2))}; invoke(t123315, NM(304), SITE(84216), t123316, uint32_t(1)); }); }); !truthy(t123322) ? t123322 : Value(!truthy(({ Value t123318; t123318 = ({ const Value t123319 = self; const Value t123320 = get(t123319, NM(341), SITE(84217)); if (t123320.none()) goto L123317; ({ const Value t123321[] = {Value((s2_56591 - 45.0)), Value((s2_56591 + 45.0))}; call(t123320, t123319, t123321, uint32_t(2)); }); }); L123317: t123318; }))); }); !truthy(t123327) ? t123327 : Value(!truthy(({ const Value t123325 = ({ const Value t123323 = w_56585; ({ const Value t123324[] = {Value((s2_56591 - 420.0)), Value((s2_56591 + 420.0))}; invoke(t123323, NM(74), SITE(84218), t123324, uint32_t(2)); }); }); ({ const Value t123326[] = {Value(function(w8852, "", 1, {Value(s2_56591)}, 2))}; invoke(t123325, NM(55), SITE(84219), t123326, uint32_t(1)); }); }))); }); !truthy(t123332) ? t123332 : Value(!truthy(({ const Value t123330 = ({ const Value t123328 = w_56585; ({ const Value t123329[] = {Value((s2_56591 - 9000.0)), Value((s2_56591 + 60.0))}; invoke(t123328, NM(74), SITE(84220), t123329, uint32_t(2)); }); }); ({ const Value t123331[] = {Value(function(w8853, "", 1, {Value(s2_56591)}, 2))}; invoke(t123330, NM(55), SITE(84221), t123331, uint32_t(1)); }); }))); }))) {
(void)(q2_56584 = made(SHAPE(1483), {Value(s2_56591), n3_56583, get(c2_56592, NM(89), SITE(84222))}));
}
}
} }
}
if (less(get(get(self, NM(801), SITE(84223)), NM(177), SITE(84224)), Value(400.0), 1)) {
(void)({ const Value t123333 = get(self, NM(801), SITE(84225)); invoke(t123333, NM(178), SITE(84226), nullptr, uint32_t(0)); });
}
(void)({ const Value t123334 = get(self, NM(801), SITE(84227)); ({ const Value t123335[] = {n3_56583, q2_56584}; invoke(t123334, NM(179), SITE(84228), t123335, uint32_t(2)); }); });
return q2_56584;
}
// function 39872
Value w8867(const Call& c) { (void)c;     Value q2_56697 = c[0]; 
return get(q2_56697, NM(108), SITE(84456));
}
// dress 44767
Value w9001(const Call& c) { Globals& G = *now_; (void)c;     Value i_57172 = c[0]; Value coat3_57173 = c[1]; 
Value A3_57174 = element(G.ART_1313, i_57172); Value c2_57175 = (equal(element(({ const Value t124520 = coat3_57173; truthy(t124520) ? t124520 : TX(2); }), 0.0), TX(1341)) ? coat3_57173 : TX(544)); double n3_57176 = ({ double t124521 = (num(i_57172) * 7.0); Jmod(t124521, num(lengthOf(G.SUITS_1329, SITE(85006)))); }); Value s2_57177 = ({ const Value t124526 = ({ const Value t124524 = ({ const Value t124522 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t124523[] = {Value(function(w9002, "", 1, {Value(n3_57176)}, 2))}; invoke(t124522, NM(16), SITE(85007), t124523, uint32_t(1)); }); }); ({ const Value t124525[] = {Value(function(w9003, "", 1, {c2_57175}, 2))}; invoke(t124524, NM(355), SITE(85008), t124525, uint32_t(1)); }); }); truthy(t124526) ? t124526 : element(G.SUITS_1329, 2.0); });
return ({ Obj* t124527 = object(2); copyInto(t124527, (truthy(({ Value t124529; t124529 = ({ const Value t124530 = A3_57174; if (t124530.none()) goto L124528; get(t124530, NM(1784), SITE(85009)); }); L124528: t124529; })) ? made(SHAPE(1501), {G.SUIT_1305, TX(6922), TX(1445)}) : made(SHAPE(1502), {element(s2_57177, 0.0), element(s2_57177, 1.0)}))); copyInto(t124527, (truthy(({ Value t124532; t124532 = ({ const Value t124533 = A3_57174; if (t124533.none()) goto L124531; get(t124533, NM(143), SITE(85011)); }); L124531: t124532; })) ? made(SHAPE(1503), {get(A3_57174, NM(143), SITE(85010))}) : Value(0.0))); Value{t124527}; });
}
// function 44780
Value w9011(const Call& c) { (void)c;   const Value open11_57197 = c.fn->held_()[0]; const Value t_57195 = c.fn->held_()[1]; const Value e_57190 = c.fn->held_()[2]; const double ux_57193 = num(c.fn->held_()[3]); const double uy_57194 = num(c.fn->held_()[4]);  Value k_57213 = c[0]; 
return f1608(glue({f9010(5.0, (num(k_57213) * 2.6), 1.7, t_57195, e_57190, ux_57193, uy_57194), TX(197), ({ double t124577 = (5.0 + (9.0 * num(open11_57197))); f9010(t124577, (num(k_57213) * 4.4), 1.5, t_57195, e_57190, ux_57193, uy_57194); })}));
}
// gears 46151
Value w9056(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1552;
}
// function 46336
Value w9123(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57308 = c.fn->held_()[0];  Value X_57335 = c[0]; 
return Value(({ Value t124821 = ({ const Value t124818[] = {({ const Value t124819 = w_57308; ({ const Value t124820[] = {X_57335}; invoke(t124819, NM(116), SITE(85191), t124820, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t124818, uint32_t(1)); }); (num(t124821) - G.OURS_228); }));
}
// sc 47061
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57905 = c[0]; Value seed2_57906 = c[1]; Value ph_57907 = c[2]; 
Value r_57908 = ({ const Value t125785[] = {seed2_57906, Value(14.0)}; call(G.dice3_1382, undefined, t125785, uint32_t(2)); }); Value l_57909 = Value(array()); double n3_57910 = std::ceil((num(W8_57905) * 1.8)); Value slope2_57911 = ({ const Value t125786[] = {Value((-0.05)), Value(0.05)}; call(r_57908, undefined, t125786, uint32_t(2)); }); Value gap3_57912 = ({ const Value t125787[] = {Value(0.2), Value(0.9)}; call(r_57908, undefined, t125787, uint32_t(2)); });
{ double i_57913 = 0.0;
for (; (i_57913 < n3_57910); (i_57913 = (i_57913 + 1.0))) {
{
double u_57914 = (num(({ double t125790 = i_57913; add(Value(t125790), ({ const Value t125789[] = {Value(0.05), Value(0.95)}; call(r_57908, undefined, t125789, uint32_t(2)); })); })) / n3_57910); double e_57915 = Jpow(std::sin((M_PI * u_57914)), 0.7);
if (((std::fabs((u_57914 - num(gap3_57912))) < 0.05) && less(call(r_57908, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_57916 = ({ double t125792 = (0.3 + ((num(slope2_57911) * (u_57914 - 0.5)) * num(W8_57905))); add(Value(t125792), ({ const Value t125791[] = {Value((-0.07)), Value(0.1)}; call(r_57908, undefined, t125791, uint32_t(2)); })); });
(void)({ const Value t125793 = l_57909; ({ const Value t125794[] = {listed({Value((num(W8_57905) * (0.09 + (0.82 * u_57914)))), y_57916, Value((num(({ const Value t125795[] = {Value(0.3), Value(0.9)}; call(r_57908, undefined, t125795, uint32_t(2)); })) * (0.3 + (0.7 * e_57915)))), ({ const Value t125796[] = {Value(0.0), Value(0.1)}; call(r_57908, undefined, t125796, uint32_t(2)); })})}; invoke(t125793, NM(2), SITE(85429), t125794, uint32_t(1)); }); });
if (less(call(r_57908, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t125797 = l_57909; ({ const Value t125798[] = {listed({Value((num(W8_57905) * (0.12 + (0.76 * u_57914)))), add(y_57916, ({ const Value t125799[] = {Value(0.04), Value(0.2)}; call(r_57908, undefined, t125799, uint32_t(2)); })), Value((num(({ const Value t125800[] = {Value(0.2), Value(0.5)}; call(r_57908, undefined, t125800, uint32_t(2)); })) * e_57915)), ({ const Value t125801[] = {Value(0.02), Value(0.12)}; call(r_57908, undefined, t125801, uint32_t(2)); })})}; invoke(t125797, NM(2), SITE(85430), t125798, uint32_t(1)); }); });
}
}
} }
return ({ const Value t125802[] = {W8_57905, l_57909, seed2_57906, ph_57907, made(SHAPE(1529), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6120, undefined, t125802, uint32_t(5)); });
}
// show 48117
Value w9283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58327 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_58414 = c[0]; Value d_58415 = c[1]; 
if (truthy(get(d_58415, NM(1149), SITE(85910)))) {
{
if (!truthy(get(q2_58414, NM(1273), SITE(85911)))) {
{
Value e_58416 = ({ Value t126623 = get(q2_58414, NM(619), SITE(85912)); Value t126624 = get(q2_58414, NM(1153), SITE(85913)); Value t126625 = get(q2_58414, NM(675), SITE(85914)); f1715(t126623, t126624, t126625, get(q2_58414, NM(236), SITE(85915))); });
(void)({ const Value t126626 = get(e_58416, NM(675), SITE(85916)); set(q2_58414, NM(675), t126626, SITE(85917)); t126626; });
(void)({ const Value t126627 = get(e_58416, NM(236), SITE(85918)); set(q2_58414, NM(236), t126627, SITE(85919)); t126627; });
}
}
(void)({ const Value t126628 = get(q2_58414, NM(236), SITE(85920)); ({ const Value t126629[] = {get(d_58415, NM(1149), SITE(85921)), Value(0.0), Value(0.0)}; invoke(t126628, NM(630), SITE(85922), t126629, uint32_t(3)); }); });
}
}
if (truthy(get(q2_58414, NM(1273), SITE(85923)))) {
{
(void)({ const bool t126630 = false; set(q2_58414, NM(1273), Value(t126630), SITE(85924)); t126630; });
(void)({ const Value t126634 = (truthy(({ const Value t126633 = get(_Heaven_58327->v, NM(949), SITE(85926)); truthy(t126633) ? t126633 : Value(({ Value t126632 = get(self, NM(115), SITE(85927)); less(t126632, add(({ const Value t126631 = get(self, NM(2605), SITE(85928)); truthy(t126631) ? t126631 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(123), SITE(85925))); set(q2_58414, NM(1204), t126634, SITE(85929)); t126634; });
}
}
(void)({ const Value t126635 = get(d_58415, NM(115), SITE(85930)); set(q2_58414, NM(115), t126635, SITE(85931)); t126635; });
(void)({ const Value t126636 = get(self, NM(115), SITE(85932)); set(q2_58414, NM(53), t126636, SITE(85933)); t126636; });
(void)({ const Value t126637 = get(self, NM(123), SITE(85934)); set(q2_58414, NM(2877), t126637, SITE(85935)); t126637; });
if (less(get(d_58415, NM(853), SITE(85936)), Value(1.0), 3)) {
{
(void)({ const Value t126638 = get(q2_58414, NM(96), SITE(85937)); set(q2_58414, NM(95), t126638, SITE(85938)); t126638; });
(void)({ const Value t126639 = null; set(q2_58414, NM(96), t126639, SITE(85939)); t126639; });
({ const Value t126640 = q2_58414; const Value t126642 = get(t126640, NM(2645), SITE(85940)); const double t126643 = (num(t126642) + 1.0); set(t126640, NM(2645), Value(t126643), SITE(85941)); t126643; });
(void)({ const Value t126644 = self; const Value t126646 = get(t126644, NM(1443), SITE(85942)); const double t126647 = (num(t126646) - ({ Value t126648 = get(q2_58414, NM(619), SITE(85943)); (num(t126648) * num(get(q2_58414, NM(1153), SITE(85944)))); })); set(t126644, NM(1443), Value(t126647), SITE(85945)); t126647; });
}
}
return undefined;
}
// mmh 48518
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value r_58463 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t126747[] = {r_58463}; call(G.clamp4_220, undefined, t126747, uint32_t(1)); })), 2.6)));
}
// function 49738
Value w9383(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_58867 = c.fn->held_()[0]; const Value P14_58872 = c.fn->held_()[1]; const Value h4_58874 = c.fn->held_()[2];   
return ({ const Value t128528 = self; ({ const Value t128529[] = {c2_58867, P14_58872, ({ const Value t128530[] = {Value(7.0)}; call(h4_58874, undefined, t128530, uint32_t(1)); }), Value(0.0)}; invoke(t128528, NM(2204), SITE(87498), t128529, uint32_t(4)); }); });
}
// r 49793
Value w9386(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_58922 = c.fn->held_()[0];  Value n4_58927 = c[0]; 
return ({ const Value t128639[] = {get(get(self, NM(4), SITE(87583)), NM(106), SITE(87584)), add(Value(1330.0), n4_58927), id_58922}; call(G.hash_224, undefined, t128639, uint32_t(3)); });
}
// function 50451
Value w9445(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59354 = c[0]; 
return Value((num(element(get(R3_59301, NM(1385), SITE(88457)), i_59354)) - 0.1));
}
// function 51640
Value w9547(const Call& c) { (void)c;   const Value s2_60249 = c.fn->held_()[0];  Value p2_60253 = c[0]; 
Value q2_60254 = ({ const Value t131279 = get(s2_60249, NM(2571), SITE(89675)); !t131279.none() ? t131279 : Value(0.7); }); Value u_60255 = get(s2_60249, NM(122), SITE(89676));
(void)({ const Value t131280 = p2_60253; ({ const Value t131281[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7049), Value(0.0)}; invoke(t131280, NM(126), SITE(89677), t131281, uint32_t(6)); }); });
(void)({ const Value t131282 = p2_60253; ({ const Value t131283[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7050), Value(0.0)}; invoke(t131282, NM(126), SITE(89678), t131283, uint32_t(6)); }); });
(void)({ const Value t131284 = p2_60253; ({ const Value t131285[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7051), Value(0.0)}; invoke(t131284, NM(126), SITE(89679), t131285, uint32_t(6)); }); });
{ double n3_60260 = 0.0;
for (; (n3_60260 < 9.0); (n3_60260 = (n3_60260 + 1.0))) {
{
double X_60261 = ((0.05 + Jmod((Jmod(({ double t131287 = (n3_60260 * 0.06); (t131287 - (num(u_60255) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t131288 = p2_60253; ({ const Value t131289[] = {Value(X_60261), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_60260) & i32(1.0))) ? TX(1631) : TX(1628)), Value(0.0)}; invoke(t131288, NM(126), SITE(89680), t131289, uint32_t(6)); }); });
}
} }
(void)({ const Value t131290 = p2_60253; ({ const Value t131291[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7052), Value(0.006)}; invoke(t131290, NM(183), SITE(89681), t131291, uint32_t(3)); }); });
double a2_60256 = (0.16 + (0.03 * std::sin((num(u_60255) * 0.7)))); double b_60257 = (0.15 + (0.04 * std::sin(((num(u_60255) * 0.53) + 1.0))));
(void)({ const Value t131292 = p2_60253; ({ const Value t131293[] = {({ const Value t131294 = get(s2_60249, NM(96), SITE(89682)); !t131294.none() ? t131294 : Value(36.0); }), Value(b_60257), Value(0.2), Value(0.055), made(SHAPE(1567), {({ const Value t131295 = get(s2_60249, NM(2946), SITE(89683)); !t131295.none() ? t131295 : Value(0.0); }), Value(1.0), Value(((-num(u_60255)) * 30.0))})}; invoke(t131292, NM(930), SITE(89684), t131293, uint32_t(5)); }); });
(void)({ const Value t131296 = p2_60253; ({ const Value t131297[] = {({ const Value t131298 = get(s2_60249, NM(95), SITE(89685)); !t131298.none() ? t131298 : Value(0.0); }), Value(a2_60256), Value(0.125), Value(0.068), made(SHAPE(1567), {({ const Value t131299 = get(s2_60249, NM(2866), SITE(89686)); !t131299.none() ? t131299 : Value(0.0); }), Value(1.0), Value(((-num(u_60255)) * 30.0))})}; invoke(t131296, NM(930), SITE(89687), t131297, uint32_t(5)); }); });
if (truthy(get(s2_60249, NM(94), SITE(89688)))) {
{
(void)({ const Value t131300 = p2_60253; ({ const Value t131301[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7053), Value(0.0)}; invoke(t131300, NM(126), SITE(89689), t131301, uint32_t(6)); }); });
(void)({ const Value t131302 = p2_60253; ({ const Value t131303[] = {get(s2_60249, NM(94), SITE(89690)), Value(0.16), Value(0.355), Value(0.036), TX(1460)}; invoke(t131302, NM(122), SITE(89691), t131303, uint32_t(5)); }); });
}
}
double bad_60258 = (1.0 - num(q2_60254));
{ double n3_60262 = 0.0;
for (; (n3_60262 < (70.0 * bad_60258)); (n3_60262 = (n3_60262 + 1.0))) {
{
double r_60263 = Jmod(std::fabs((std::sin(({ double t131305 = (n3_60262 * 91.7); (t131305 + (std::floor((num(u_60255) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_60264 = Jmod(std::fabs((std::sin(({ double t131306 = (n3_60262 * 47.3); (t131306 + (std::floor((num(u_60255) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t131307 = p2_60253; ({ const Value t131308[] = {Value((0.05 + (r_60263 * 0.39))), Value((0.095 + (z_60264 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_60262) & i32(1.0))) ? TX(7054) : TX(7055)), Value(0.0)}; invoke(t131307, NM(126), SITE(89692), t131308, uint32_t(6)); }); });
}
} }
double y_60259 = (0.095 + (0.31 - Jmod((num(u_60255) * (0.05 + (0.2 * bad_60258))), 0.31)));
(void)({ const Value t131309 = p2_60253; ({ const Value t131310[] = {Value(0.05), Value(y_60259), Value(0.39), Value((0.02 + (0.03 * bad_60258))), TX(5404), Value(0.0)}; invoke(t131309, NM(126), SITE(89693), t131310, uint32_t(6)); }); });
if (less(get(p2_60253, NM(135), SITE(89694)), Value(55.0), 1)) {
{ double n3_60265 = 0.0;
for (; (n3_60265 < 15.0); (n3_60265 = (n3_60265 + 1.0))) {
(void)({ const Value t131312 = p2_60253; ({ const Value t131313[] = {Value(0.05), Value((0.1 + (n3_60265 * 0.0205))), Value(0.39), Value(0.006), TX(491), Value(0.0)}; invoke(t131312, NM(126), SITE(89695), t131313, uint32_t(6)); }); });
} }
}
return undefined;
}
// lamp3 51858
Value w9583(const Call& c) { Globals& G = *now_; (void)c;     Value p_60370 = c[0]; 
(void)({ const Value t131654 = p_60370; ({ const Value t131655[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4072)}; invoke(t131654, NM(126), SITE(89886), t131655, uint32_t(5)); }); });
(void)({ const Value t131656 = p_60370; ({ const Value t131657[] = {TX(7134), TX(7135), TX(1636), Value(0.01)}; invoke(t131656, NM(217), SITE(89887), t131657, uint32_t(4)); }); });
(void)({ const Value t131658 = p_60370; ({ const Value t131659[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU28_1485), G.STEEL3_1494, Value(0.008)}; invoke(t131658, NM(175), SITE(89888), t131659, uint32_t(7)); }); });
return undefined;
}
// function 51879
Value w9594(const Call& c) { (void)c;   const Value p_60378 = c.fn->held_()[0]; const Value r_60380 = c.fn->held_()[1];  const Value t131670 = listOf(c[0]); Value x_60381 = element(t131670, 0.0); Value y_60382 = element(t131670, 1.0); Value n3_60383 = c[1]; 
return ({ const Value t131671 = p_60378; ({ const Value t131672[] = {x_60381, y_60382, Value(function(w9595, "", 1, {n3_60383, r_60380}, 2))}; invoke(t131671, NM(431), SITE(89894), t131672, uint32_t(3)); }); });
}
// tan 54605
Value w9751(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61088 = c.fn->held_()[0]; const Value H6_61103 = c.fn->held_()[1];  Value q2_61107 = c[0]; 
return Value(((num(({ const Value t133143 = self; ({ const Value t133144[] = {get(i_61088, NM(77), SITE(90889)), q2_61107}; invoke(t133143, NM(53), SITE(90890), t133144, uint32_t(2)); }); })) - num(H6_61103)) / num(q2_61107)));
}
// river3 59246
Value w9799(const Call& c) { (void)c;     Value K_61354 = c[0]; 
return ({ const Value t133602 = get(({ Value t133600 = get(K_61354, NM(372), SITE(91116)); element(t133600, get(K_61354, NM(373), SITE(91117))); }), NM(421), SITE(91118)); truthy(t133602) ? t133602 : get(({ Value t133601 = get(K_61354, NM(372), SITE(91119)); element(t133601, get(K_61354, NM(375), SITE(91120))); }), NM(421), SITE(91121)); });
}
// cypress 59269
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61378 = c[0]; Value a2_61379 = c[1]; Value b_61380 = c[2]; Value h4_61381 = c[3]; Value t133640 = c[4]; if (t133640.undef()) t133640 = Value(0.0); Value n3_61382 = t133640; 
double w_61383 = (num(h4_61381) * (0.085 + (0.02 * double(i32(num(n3_61382)) & i32(1.0))))); double N8_61384 = (((num(h4_61381) * num(get(P14_61378, NM(235), SITE(91152)))) > 40.0) ? 14.0 : 6.0); Value L__61386 = Value(array()); Value R__61387 = Value(array());
{ double e_61389 = 0.0;
for (; (e_61389 <= N8_61384); (e_61389 = (e_61389 + 1.0))) {
{
double u_61390 = (e_61389 / N8_61384);
(void)({ const Value t133642 = L__61386; ({ const Value t133643[] = {listed({Value((num(a2_61379) - f9804(u_61390, w_61383, n3_61382))), add(b_61380, Value((num(h4_61381) * u_61390)))})}; invoke(t133642, NM(2), SITE(91153), t133643, uint32_t(1)); }); });
(void)({ const Value t133644 = R__61387; ({ const Value t133645[] = {listed({add(a2_61379, Value((f9804(u_61390, w_61383, n3_61382) * 0.97))), add(b_61380, Value((num(h4_61381) * u_61390)))})}; invoke(t133644, NM(974), SITE(91154), t133645, uint32_t(1)); }); });
}
} }
(void)({ const Value t133646 = P14_61378; ({ const Value t133647[] = {Value((num(a2_61379) - 0.16)), Value((num(b_61380) - 0.2)), Value(0.32), Value((num(h4_61381) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t133646, NM(82), SITE(91155), t133647, uint32_t(6)); }); });
(void)({ const Value t133648 = P14_61378; ({ const Value t133649[] = {({ Arr* t133650 = array(2); spread(t133650, L__61386); spread(t133650, R__61387); Value{t133650}; }), ({ const Value t133651 = get(P14_61378, NM(988), SITE(91156)); ({ const Value t133652[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t133651, NM(281), SITE(91157), t133652, uint32_t(2)); }); })}; invoke(t133648, NM(245), SITE(91158), t133649, uint32_t(2)); }); });
(void)({ const Value t133653 = P14_61378; ({ const Value t133654[] = {({ Arr* t133655 = array(3); t133655->push(listed({add(a2_61379, Value((w_61383 * 0.1))), add(b_61380, Value((num(h4_61381) * 0.97)))})); spread(t133655, R__61387); t133655->push(listed({add(a2_61379, Value((w_61383 * 0.1))), b_61380})); Value{t133655}; }), Value(0.16)}; invoke(t133653, NM(250), SITE(91159), t133654, uint32_t(2)); }); });
if (truthy(({ const Value t133656 = get(P14_61378, NM(243), SITE(91160)); !truthy(t133656) ? t133656 : Value(((num(h4_61381) * num(get(P14_61378, NM(235), SITE(91161)))) > 20.0)); }))) {
{ double e_61391 = 0.0;
for (; (e_61391 < 6.0); (e_61391 = (e_61391 + 1.0))) {
{
double u_61392 = ({ double t133659 = (0.28 + (0.125 * e_61391)); (t133659 + (0.05 * num(({ const Value t133658[] = {n3_61382, Value(e_61391), Value(7.0)}; call(G.hash_224, undefined, t133658, uint32_t(3)); })))); }); double q2_61393 = f9804(u_61392, w_61383, n3_61382); double d_61394 = (less(({ const Value t133660[] = {n3_61382, Value(e_61391), Value(8.0)}; call(G.hash_224, undefined, t133660, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t133661 = P14_61378; ({ const Value t133662[] = {listed({listed({Value((num(a2_61379) - (q2_61393 * d_61394))), add(b_61380, Value((num(h4_61381) * (u_61392 - 0.035))))}), listed({Value((num(a2_61379) - ((q2_61393 * 0.7) * d_61394))), add(b_61380, Value((num(h4_61381) * (u_61392 + 0.02))))}), listed({add(a2_61379, Value(((q2_61393 * 0.5) * d_61394))), add(b_61380, Value((num(h4_61381) * (u_61392 + 0.035))))}), listed({add(a2_61379, Value(((q2_61393 * 0.1) * d_61394))), add(b_61380, Value((num(h4_61381) * u_61392)))})}), get(P14_61378, NM(243), SITE(91162)), Value(false)}; invoke(t133661, NM(245), SITE(91163), t133662, uint32_t(3)); }); });
}
} }
}
if ((N8_61384 > 6.0)) {
{
Value l_61395 = Value(array()); Value d_61396 = Value(array());
{ double e_61397 = 0.0;
for (; (e_61397 < 26.0); (e_61397 = (e_61397 + 1.0))) {
{
double u_61398 = (0.05 + ((0.84 * num(({ double t133665 = e_61397; add(Value(t133665), ({ const Value t133664[] = {n3_61382, Value(e_61397), Value(6.0)}; call(G.hash_224, undefined, t133664, uint32_t(3)); })); }))) / 26.0)); Value x_61399 = add(a2_61379, Value(({ double t133667 = (f9804(u_61398, w_61383, n3_61382) * 1.5); (t133667 * (num(({ const Value t133666[] = {n3_61382, Value(e_61397), Value(7.0)}; call(G.hash_224, undefined, t133666, uint32_t(3)); })) - 0.5)); }))); double s2_61400 = (w_61383 * (0.16 + (0.14 * num(({ const Value t133668[] = {n3_61382, Value(e_61397), Value(8.0)}; call(G.hash_224, undefined, t133668, uint32_t(3)); })))));
(void)({ const Value t133669 = (truthy(double(i32(e_61397) & i32(1.0))) ? l_61395 : d_61396); ({ const Value t133670[] = {listed({listed({Value((num(x_61399) - s2_61400)), add(b_61380, Value((num(h4_61381) * u_61398)))}), listed({x_61399, add(add(b_61380, Value((num(h4_61381) * u_61398))), Value((s2_61400 * 1.1)))}), listed({add(x_61399, Value(s2_61400)), Value((num(add(b_61380, Value((num(h4_61381) * u_61398)))) - (s2_61400 * 0.2)))})})}; invoke(t133669, NM(2), SITE(91164), t133670, uint32_t(1)); }); });
}
} }
(void)({ const Value t133671 = P14_61378; ({ const Value t133672[] = {d_61396, ({ const Value t133673 = get(P14_61378, NM(988), SITE(91165)); ({ const Value t133674[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t133673, NM(233), SITE(91166), t133674, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61378, NM(235), SITE(91167))))))}; invoke(t133671, NM(246), SITE(91168), t133672, uint32_t(3)); }); });
(void)({ const Value t133675 = P14_61378; ({ const Value t133676[] = {l_61395, ({ const Value t133677 = get(P14_61378, NM(988), SITE(91169)); ({ const Value t133678[] = {({ const Value t133679 = get(get(P14_61378, NM(988), SITE(91170)), NM(171), SITE(91171)); ({ const Value t133680[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t133679, NM(267), SITE(91172), t133680, uint32_t(1)); }); }), Value(0.4)}; invoke(t133677, NM(233), SITE(91173), t133678, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61378, NM(235), SITE(91174))))))}; invoke(t133675, NM(246), SITE(91175), t133676, uint32_t(3)); }); });
}
}
return undefined;
}
// threepeaks 59633
Value w9830(const Call& c) { Globals& G = *now_; (void)c;     Value K_61626 = c[0]; Value i_61627 = c[1]; Value T4_61628 = c[2]; 
Value g_61629 = ({ const Value t134294 = K_61626; ({ const Value t134295[] = {Value(0.3), get(T4_61628, NM(235), SITE(91516)), Value(2.6)}; invoke(t134294, NM(30), SITE(91517), t134295, uint32_t(3)); }); }); Value P14_61630 = f126(K_61626, T4_61628, made(SHAPE(1274), {g_61629, Value((less(({ const Value t134296 = T4_61628; ({ const Value t134297[] = {Value(1.0)}; invoke(t134296, NM(126), SITE(91518), t134297, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134298[] = {K_61626, P14_61630, Value(330.0), Value(64.0), get(i_61627, NM(106), SITE(91519))}; call(G.scree_1775, undefined, t134298, uint32_t(5)); });
(void)({ const Value t134299[] = {K_61626, P14_61630, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_61627, NM(106), SITE(91520)), Value(1.0))}; call(G.tower2_1774, undefined, t134299, uint32_t(6)); });
(void)({ const Value t134300[] = {K_61626, P14_61630, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_61627, NM(106), SITE(91521)), Value(2.0))}; call(G.tower2_1774, undefined, t134300, uint32_t(6)); });
(void)({ const Value t134301[] = {K_61626, P14_61630, Value(150.0), Value(150.0), Value(214.0), add(get(i_61627, NM(106), SITE(91522)), Value(3.0))}; call(G.tower2_1774, undefined, t134301, uint32_t(6)); });
(void)({ const Value t134302[] = {K_61626, P14_61630, Value(40.0), Value(110.0), Value(252.0), add(get(i_61627, NM(106), SITE(91523)), Value(4.0))}; call(G.tower2_1774, undefined, t134302, uint32_t(6)); });
(void)({ const Value t134303[] = {K_61626, P14_61630, Value(300.0), Value(34.0), add(get(i_61627, NM(106), SITE(91524)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1775, undefined, t134303, uint32_t(6)); });
return undefined;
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
// has 60628
Value w9948(const Call& c) { (void)c;     Value R3_62308 = c[0]; 
return get(R3_62308, NM(1823), SITE(92614));
}
// function 61432
Value w10033(const Call& c) { (void)c;   const Value P14_62635 = c.fn->held_()[0];  const Value t136656 = listOf(c[0]); Value t_62636 = element(t136656, 0.0); Value a2_62637 = element(t136656, 1.0); 
(void)({ const Value t136657 = P14_62635; ({ const Value t136658[] = {Value((num(a2_62637) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t136657, NM(82), SITE(93006), t136658, uint32_t(5)); }); });
(void)({ const Value t136659 = P14_62635; ({ const Value t136660[] = {Value((num(a2_62637) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t136659, NM(82), SITE(93007), t136660, uint32_t(5)); }); });
(void)({ const Value t136661 = P14_62635; ({ const Value t136662[] = {t_62636, a2_62637, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t136661, NM(37), SITE(93008), t136662, uint32_t(5)); }); });
return undefined;
}
// sage 62250
Value w10118(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137409[] = {Value(6.0), G.sagebush_1905}; call(G.set3_1894, undefined, t137409, uint32_t(2)); });
}
// function 63137
Value w10169(const Call& c) { (void)c;   const Value a2_63327 = c.fn->held_()[0]; const Value k_63328 = c.fn->held_()[1];  Value b_63329 = c[0]; 
return listed({listed({Value((num(a2_63327) - (3.3 * num(k_63328)))), Value((num(b_63329) * num(k_63328)))}), listed({add(a2_63327, Value((3.3 * num(k_63328)))), Value((num(b_63329) * num(k_63328)))})});
}
// ponderosa 63944
Value w10276(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139918[] = {Value(6.0), G.jeffrey_1959}; call(G.set4_1954, undefined, t139918, uint32_t(2)); });
}
// function 65038
Value w10339(const Call& c) { Globals& G = *now_; (void)c;     Value e_64074 = c[0]; 
return ({ const Value t140223 = ({ const Value t140222[] = {e_64074}; call(G.warm8_2001, undefined, t140222, uint32_t(1)); }); !truthy(t140223) ? t140223 : Value(less(get(get(e_64074, NM(120), SITE(95215)), NM(104), SITE(95216)), Value(19.0), 1)); });
}
// function 65885
Value w10401(const Call& c) { (void)c;     Value q2_64353 = c[0]; 
return ({ Value t140724 = element(q2_64353, 1.0); add(t140724, element(q2_64353, 3.0)); });
}
// function 66008
Value w10414(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64434 = c.fn->held_()[0];  Value __64437 = c[0]; Value e_64438 = c[1]; 
return listed({Value(({ double t140978 = ((-26.0) + (num(e_64438) * 5.2)); (t140978 + (2.4 * num(({ const Value t140977[] = {s2_64434, e_64438}; call(G.hash_224, undefined, t140977, uint32_t(2)); })))); })), Value((9.0 + ({ double t140980 = (13.0 * num(({ const Value t140979[] = {s2_64434, e_64438, Value(1.0)}; call(G.hash_224, undefined, t140979, uint32_t(3)); }))); (t140980 * (1.0 - (std::fabs((num(e_64438) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t140981[] = {s2_64434, e_64438, Value(2.0)}; call(G.hash_224, undefined, t140981, uint32_t(3)); }))))), e_64438});
}
// needle 66153
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value K_64531 = c[0]; Value i_64532 = c[1]; Value T4_64533 = c[2]; 
double g_64534 = Jmin(1.0, ((158.0 / num(get(T4_64533, NM(235), SITE(95762)))) / 260.0)); Value P14_64535 = ({ const Value t141222[] = {K_64531, T4_64533, made(SHAPE(807), {Value(g_64534)})}; call(G.kit3_2039, undefined, t141222, uint32_t(3)); }); Value q2_64536 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t141223 = P14_64535; ({ const Value t141224[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_64536}; invoke(t141223, NM(245), SITE(95763), t141224, uint32_t(2)); }); });
(void)({ const Value t141225 = P14_64535; ({ const Value t141226[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t141225, NM(250), SITE(95764), t141226, uint32_t(2)); }); });
(void)({ const Value t141227 = P14_64535; ({ const Value t141228[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t141227, NM(246), SITE(95765), t141228, uint32_t(3)); }); });
(void)({ const Value t141229 = P14_64535; ({ const Value t141230[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t141229, NM(245), SITE(95766), t141230, uint32_t(2)); }); });
(void)({ const Value t141231 = P14_64535; ({ const Value t141232[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_64532, NM(106), SITE(95767)), made(SHAPE(424), {Value(1.0), Value(0.95)})}; invoke(t141231, NM(254), SITE(95768), t141232, uint32_t(10)); }); });
(void)({ const Value t141233 = P14_64535; ({ const Value t141234[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_64536}; invoke(t141233, NM(245), SITE(95769), t141234, uint32_t(2)); }); });
if (less(get(get(K_64531, NM(171), SITE(95770)), NM(203), SITE(95771)), Value(0.02), 1)) {
{
Value C5_64537 = ({ const Value t141235[] = {K_64531, Value(3.0), Value(18.0)}; call(G.hue2_1973, undefined, t141235, uint32_t(3)); });
(void)({ const Value t141236 = P14_64535; ({ const Value t141237[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t141238 = K_64531; ({ const Value t141239[] = {C5_64537, Value((0.9 * num(get(get(K_64531, NM(171), SITE(95772)), NM(203), SITE(95773)))))}; invoke(t141238, NM(233), SITE(95774), t141239, uint32_t(2)); }); }), Value(2.0)}; invoke(t141236, NM(246), SITE(95775), t141237, uint32_t(3)); }); });
(void)({ const Value t141240 = P14_64535; ({ const Value t141241[] = {Value(0.0), Value(218.0), Value(46.0), C5_64537, Value(0.24)}; invoke(t141240, NM(259), SITE(95776), t141241, uint32_t(5)); }); });
}
}
(void)({ const Value t141242 = P14_64535; ({ const Value t141243[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t141242, NM(257), SITE(95777), t141243, uint32_t(5)); }); });
return undefined;
}
// hotspring 67121
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value K_65095 = c[0]; Value i_65096 = c[1]; Value T4_65097 = c[2]; 
Value P14_65098 = ({ const Value t142930[] = {K_65095, T4_65097}; call(G.kit3_2039, undefined, t142930, uint32_t(2)); });
(void)({ const Value t142931 = P14_65098; ({ const Value t142932[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t142933 = K_65095; ({ const Value t142934[] = {({ const Value t142935 = K_65095; ({ const Value t142936[] = {get(get(K_65095, NM(171), SITE(96791)), NM(274), SITE(96792)), ({ const Value t142937 = get(K_65095, NM(171), SITE(96793)); ({ const Value t142938[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t142937, NM(267), SITE(96794), t142938, uint32_t(1)); }); }), Value(0.5)}; invoke(t142935, NM(234), SITE(96795), t142936, uint32_t(3)); }); })}; invoke(t142933, NM(233), SITE(96796), t142934, uint32_t(1)); }); }), Value(false)}; invoke(t142931, NM(245), SITE(96797), t142932, uint32_t(3)); }); });
(void)({ const Value t142939 = P14_65098; ({ const Value t142940[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t142939, NM(82), SITE(96798), t142940, uint32_t(5)); }); });
(void)({ const Value t142941 = P14_65098; ({ const Value t142942[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t142941, NM(246), SITE(96799), t142942, uint32_t(3)); }); });
(void)({ const Value t142943 = P14_65098; ({ const Value t142944[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t142943, NM(246), SITE(96800), t142944, uint32_t(3)); }); });
if (less(get(get(K_65095, NM(171), SITE(96801)), NM(352), SITE(96802)), Value((-9.0)), 1)) {
for (Walk t142945(listed({listed({Value((-2.4)), TX(7405)}), listed({Value(0.4), TX(7406)}), listed({Value(2.6), null})})); t142945.next();) { const Value t142946 = listOf(t142945.now()); Value a2_65099 = element(t142946, 0.0); Value h4_65100 = element(t142946, 1.0);
{
(void)({ const Value t142947 = P14_65098; ({ const Value t142948[] = {Value((num(a2_65099) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t142947, NM(82), SITE(96803), t142948, uint32_t(6)); }); });
(void)({ const Value t142949 = P14_65098; ({ const Value t142950[] = {a2_65099, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t142949, NM(231), SITE(96804), t142950, uint32_t(4)); }); });
if (truthy(h4_65100)) {
(void)({ const Value t142951 = P14_65098; ({ const Value t142952[] = {listed({listed({Value((num(a2_65099) - 0.42)), Value(1.78)}), listed({add(a2_65099, Value(0.42)), Value(1.78)}), listed({add(a2_65099, Value(0.2)), Value(2.02)}), listed({Value((num(a2_65099) - 0.2)), Value(2.02)})}), ({ const Value t142953 = K_65095; ({ const Value t142954[] = {h4_65100}; invoke(t142953, NM(1473), SITE(96805), t142954, uint32_t(1)); }); })}; invoke(t142951, NM(245), SITE(96806), t142952, uint32_t(2)); }); });
}
}
}
}
{ double e_65101 = 0.0;
for (; (e_65101 < 7.0); (e_65101 = (e_65101 + 1.0))) {
{
Value u_65102 = ({ Value t142956 = get(K_65095, NM(123), SITE(96807)); f58(t142956, 0.09, e_65101, Value(7.0), undefined); });
(void)({ Value t142967 = get(K_65095, NM(128), SITE(96808)); Value t142968 = ({ const Value t142957 = P14_65098; ({ const Value t142958[] = {Value(({ double t142959 = ((-3.0) + e_65101); (t142959 + (num(u_65102) * 2.0)); }))}; invoke(t142957, NM(83), SITE(96809), t142958, uint32_t(1)); }); }); Value t142969 = ({ const Value t142960 = P14_65098; ({ const Value t142961[] = {Value((1.4 + (num(u_65102) * 3.6)))}; invoke(t142960, NM(241), SITE(96810), t142961, uint32_t(1)); }); }); double t142970 = ({ double t142962 = (0.5 + (1.0 * num(u_65102))); (t142962 * num(get(P14_65098, NM(235), SITE(96811)))); }); Value t142971 = ({ const Value t142963 = K_65095; ({ const Value t142964[] = {get(get(K_65095, NM(171), SITE(96812)), NM(274), SITE(96813)), G.WHITE2_391, Value(0.3)}; invoke(t142963, NM(234), SITE(96814), t142964, uint32_t(3)); }); }); double t142972 = ({ double t142966 = (0.26 * (1.0 - num(u_65102))); (t142966 * (1.0 - (0.5 * num(({ const Value t142965[] = {get(get(K_65095, NM(120), SITE(96815)), NM(104), SITE(96816)), Value(10.0), Value(28.0)}; call(G.ease_223, undefined, t142965, uint32_t(3)); }))))); }); f66(t142967, t142968, t142969, t142970, t142971, Value(t142972), Value(e_65101)); });
}
} }
(void)({ const Value t142973[] = {K_65095, i_65096, Value((num(get(i_65096, NM(108), SITE(96817))) - 1.0)), listed({listed({Value((-16.0)), TX(1284), ({ Value t142974 = G.PAINT_2049; element(t142974, Jmod(num(get(i_65096, NM(106), SITE(96818))), 7.0)); })})})}; call(G.cars2_2046, undefined, t142973, uint32_t(4)); });
return undefined;
}
// redjeeps 67466
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_65347 = c[0]; Value q2_65348 = c[1]; Value T4_65349 = c[2]; 
Value g_65350 = ({ const Value t143476[] = {K_65347, Value(150.0), Value(2.6), Value((num(({ const Value t143477 = T4_65349; ({ const Value t143478[] = {Value(1.0)}; invoke(t143477, NM(126), SITE(97180), t143478, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143476, uint32_t(4)); });
{ double e_65351 = 0.0;
for (; (e_65351 < 3.0); (e_65351 = (e_65351 + 1.0))) {
{
double X_65352 = ({ Value t143482 = ({ Value t143480 = get(q2_65348, NM(77), SITE(97181)); add(t143480, get(g_65350, NM(7), SITE(97182))); }); (num(t143482) - ({ double t143481 = (e_65351 * 9.0); (t143481 * num(get(g_65350, NM(114), SITE(97183)))); })); });
(void)({ const Value t143483 = K_65347; ({ const Value t143484[] = {made(SHAPE(394), {TX(2056), Value(X_65352), get(g_65350, NM(114), SITE(97184)), Value(2.6), Value(4.4), ({ Value t143485 = listed({TX(7801), TX(7801), TX(7802)}); element(t143485, e_65351); }), get(g_65350, NM(7), SITE(97185))}), get(q2_65348, NM(108), SITE(97186)), Value(function(w10564, "", 1, {K_65347, q2_65348}, 2))}; invoke(t143483, NM(1475), SITE(97187), t143484, uint32_t(3)); }); });
}
} }
if (less(get(get(K_65347, NM(120), SITE(97188)), NM(488), SITE(97189)), Value(0.3), 0)) {
(void)({ const Value t143486 = K_65347; ({ const Value t143487[] = {Value(({ Value t143489 = ({ Value t143488 = get(q2_65348, NM(77), SITE(97190)); add(t143488, get(g_65350, NM(7), SITE(97191))); }); (num(t143489) - (22.0 * num(get(g_65350, NM(114), SITE(97192))))); })), Value(function(w10565, "", 1, {K_65347, q2_65348}, 2)), get(q2_65348, NM(108), SITE(97193)), get(g_65350, NM(114), SITE(97194)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t143486, NM(665), SITE(97195), t143487, uint32_t(9)); }); });
}
return undefined;
}
// function 67470
Value w10564(const Call& c) { (void)c;   const Value K_65347 = c.fn->held_()[0]; const Value q2_65348 = c.fn->held_()[1];  Value X12_65353 = c[0]; 
return ({ const Value t143490 = get(K_65347, NM(78), SITE(97196)); ({ const Value t143491[] = {X12_65353, get(q2_65348, NM(108), SITE(97197))}; invoke(t143490, NM(53), SITE(97198), t143491, uint32_t(2)); }); });
}
// drillrig 68095
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value K_65728 = c[0]; Value q2_65729 = c[1]; Value T4_65730 = c[2]; 
Value P14_65731 = f126(K_65728, T4_65730, undefined);
(void)({ const Value t144399 = T4_65730; ({ const Value t144400[] = {get(T4_65730, NM(7), SITE(97740)), get(T4_65730, NM(8), SITE(97741)), Value(4.0)}; invoke(t144399, NM(315), SITE(97742), t144400, uint32_t(3)); }); });
(void)({ const Value t144401 = P14_65731; ({ const Value t144402[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144401, NM(82), SITE(97743), t144402, uint32_t(5)); }); });
(void)({ const Value t144403 = P14_65731; ({ const Value t144404[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144403, NM(82), SITE(97744), t144404, uint32_t(5)); }); });
(void)({ const Value t144405 = P14_65731; ({ const Value t144406[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t144405, NM(82), SITE(97745), t144406, uint32_t(5)); }); });
(void)({ const Value t144407 = P14_65731; ({ const Value t144408[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t144407, NM(245), SITE(97746), t144408, uint32_t(2)); }); });
(void)({ const Value t144409 = P14_65731; ({ const Value t144410[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t144409, NM(256), SITE(97747), t144410, uint32_t(5)); }); });
(void)({ const Value t144411 = P14_65731; ({ const Value t144412[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t144411, NM(246), SITE(97748), t144412, uint32_t(3)); }); });
(void)({ const Value t144413 = P14_65731; ({ const Value t144414[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t144413, NM(257), SITE(97749), t144414, uint32_t(4)); }); });
if (truthy(({ const Value t144416 = ({ const Value t144415[] = {K_65728}; call(G.day7_2064, undefined, t144415, uint32_t(1)); }); !truthy(t144416) ? t144416 : Value(less(get(get(K_65728, NM(120), SITE(97750)), NM(488), SITE(97751)), Value(0.3), 0)); }))) {
{ double e_65732 = 0.0;
for (; (e_65732 < 5.0); (e_65732 = (e_65732 + 1.0))) {
{
Value u_65733 = ({ Value t144418 = get(K_65728, NM(123), SITE(97752)); f58(t144418, 0.3, e_65732, Value(5.0), undefined); });
(void)({ Value t144428 = get(K_65728, NM(128), SITE(97753)); Value t144429 = ({ const Value t144419 = P14_65731; ({ const Value t144420[] = {Value(((-2.9) - (num(u_65733) * 3.0)))}; invoke(t144419, NM(83), SITE(97754), t144420, uint32_t(1)); }); }); Value t144430 = ({ const Value t144421 = P14_65731; ({ const Value t144422[] = {Value((0.4 + (num(u_65733) * 1.6)))}; invoke(t144421, NM(241), SITE(97755), t144422, uint32_t(1)); }); }); double t144431 = ({ double t144423 = (0.5 + (1.4 * num(u_65733))); (t144423 * num(get(P14_65731, NM(235), SITE(97756)))); }); Value t144432 = ({ const Value t144424 = K_65728; ({ const Value t144425[] = {get(get(K_65728, NM(171), SITE(97757)), NM(274), SITE(97758)), ({ const Value t144426 = get(K_65728, NM(171), SITE(97759)); ({ const Value t144427[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t144426, NM(267), SITE(97760), t144427, uint32_t(1)); }); }), Value(0.6)}; invoke(t144424, NM(234), SITE(97761), t144425, uint32_t(3)); }); }); double t144433 = (0.3 * (1.0 - num(u_65733))); f66(t144428, t144429, t144430, t144431, t144432, Value(t144433), Value(e_65732)); });
}
} }
}
if (truthy(({ const Value t144434[] = {K_65728}; call(G.out5_2062, undefined, t144434, uint32_t(1)); }))) {
(void)({ const Value t144435[] = {K_65728, q2_65729, Value((-5.4)), made(SHAPE(1599), {Value(1.0), Value(4.0), TX(7862), TX(625)})}; call(G.one4_2065, undefined, t144435, uint32_t(4)); });
}
return undefined;
}
// prospector 68125
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value K_65743 = c[0]; Value q2_65744 = c[1]; Value T4_65745 = c[2]; 
Value P14_65746 = f126(K_65743, T4_65745, undefined);
(void)({ const Value t144463[] = {P14_65746, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2074, undefined, t144463, uint32_t(5)); });
(void)({ const Value t144464[] = {K_65743, P14_65746, Value((-4.6)), Value(1.4), get(q2_65744, NM(110), SITE(97784))}; call(G.creek_2068, undefined, t144464, uint32_t(5)); });
(void)({ const Value t144465[] = {K_65743, q2_65744, Value((-0.3)), made(SHAPE(1697), {TX(789), Value((-1.0)), Value(2.0), TX(7405), TX(7864)})}; call(G.doer_2067, undefined, t144465, uint32_t(4)); });
(void)({ const Value t144466 = P14_65746; ({ const Value t144467[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t144466, NM(245), SITE(97785), t144467, uint32_t(2)); }); });
(void)({ const Value t144468 = K_65743; ({ const Value t144469[] = {TX(771), add(get(q2_65744, NM(77), SITE(97786)), Value(2.4)), get(q2_65744, NM(108), SITE(97787)), made(SHAPE(1698), {Value(1.0), TX(7865), Value(0.3), get(K_65743, NM(123), SITE(97788))})}; invoke(t144468, NM(946), SITE(97789), t144469, uint32_t(4)); }); });
(void)({ const Value t144470 = P14_65746; ({ const Value t144471[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t144470, NM(82), SITE(97790), t144471, uint32_t(5)); }); });
(void)({ const Value t144472 = P14_65746; ({ const Value t144473[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_65746, NM(239), SITE(97791)), Value(1.0)}; invoke(t144472, NM(246), SITE(97792), t144473, uint32_t(3)); }); });
return undefined;
}
// cropduster 68314
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_65880 = c[0]; Value q2_65881 = c[1]; Value T4_65882 = c[2]; 
Value D9_65883 = ({ const Value t144775[] = {({ Value t144778 = get(K_65880, NM(123), SITE(97967)); add(t144778, Value((num(({ const Value t144776 = T4_65882; ({ const Value t144777[] = {Value(1.0)}; invoke(t144776, NM(126), SITE(97968), t144777, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2036, undefined, t144775, uint32_t(1)); }); Value z_65884 = ({ Value t144779 = get(q2_65881, NM(108), SITE(97969)); add(t144779, get(D9_65883, NM(854), SITE(97970))); }); Value x_65885 = ({ const Value t144780 = K_65880; ({ const Value t144781[] = {({ Value t144782 = get(q2_65881, NM(77), SITE(97971)); add(t144782, get(D9_65883, NM(7), SITE(97972))); }), z_65884}; invoke(t144780, NM(296), SITE(97973), t144781, uint32_t(2)); }); }); Value y_65886 = ({ const Value t144783 = K_65880; ({ const Value t144784[] = {({ Value t144786 = ({ const Value t144785[] = {K_65880, get(q2_65881, NM(77), SITE(97974)), z_65884}; call(G.floorOf_2037, undefined, t144785, uint32_t(3)); }); add(t144786, get(D9_65883, NM(635), SITE(97975))); }), z_65884}; invoke(t144783, NM(297), SITE(97976), t144784, uint32_t(2)); }); }); Value k_65887 = ({ const Value t144787[] = {get(D9_65883, NM(182), SITE(97977)), Value(0.3)}; call(G.broad_2035, undefined, t144787, uint32_t(2)); }); Value P14_65888 = ({ Value t144789 = ({ Obj* t144788 = object(3); copyInto(t144788, T4_65882); t144788->put(NM(7), Value(0.0)); t144788->put(NM(8), Value(0.0)); Value{t144788}; }); f126(K_65880, t144789, made(SHAPE(183), {k_65887})); });
if ((less(x_65885, Value(({ Value t144790 = get(get(K_65880, NM(82), SITE(97978)), NM(7), SITE(97979)); (num(t144790) - (60.0 * num(get(T4_65882, NM(235), SITE(97980))))); })), 0) || less(x_65885, ({ Value t144791 = get(K_65880, NM(300), SITE(97981)); add(t144791, Value((60.0 * num(get(T4_65882, NM(235), SITE(97982)))))); }), 1))) {
return undefined;
}
(void)({ const Value t144792 = get(K_65880, NM(128), SITE(97983)); invoke(t144792, NM(31), SITE(97984), nullptr, uint32_t(0)); });
(void)({ const Value t144793 = get(K_65880, NM(128), SITE(97985)); ({ const Value t144794[] = {x_65885, y_65886}; invoke(t144793, NM(180), SITE(97986), t144794, uint32_t(2)); }); });
(void)({ const Value t144795 = get(K_65880, NM(128), SITE(97987)); ({ const Value t144796[] = {Value(({ double t144797 = (less(k_65887, Value(0.0), 0) ? 1.0 : (-1.0)); (t144797 * num(get(D9_65883, NM(3010), SITE(97988)))); }))}; invoke(t144795, NM(556), SITE(97989), t144796, uint32_t(1)); }); });
if (less(get(D9_65883, NM(1189), SITE(97990)), Value(0.02), 1)) {
{ double e_65889 = 12.0;
for (; (e_65889 > 0.0); (e_65889 = (e_65889 - 1.0))) {
(void)({ Value t144807 = get(K_65880, NM(128), SITE(97991)); Value t144808 = ({ const Value t144799 = P14_65888; ({ const Value t144800[] = {Value(((-4.0) - (e_65889 * 3.4)))}; invoke(t144799, NM(83), SITE(97992), t144800, uint32_t(1)); }); }); Value t144809 = ({ const Value t144801 = P14_65888; ({ const Value t144802[] = {Value(((-0.6) - (e_65889 * 0.06)))}; invoke(t144801, NM(241), SITE(97993), t144802, uint32_t(1)); }); }); double t144810 = ({ double t144803 = (1.0 + (e_65889 * 0.22)); (t144803 * num(get(P14_65888, NM(235), SITE(97994)))); }); Value t144811 = ({ const Value t144804 = K_65880; ({ const Value t144805[] = {get(get(K_65880, NM(171), SITE(97995)), NM(274), SITE(97996)), G.WHITE2_391, Value((0.3 * num(get(get(K_65880, NM(171), SITE(97997)), NM(263), SITE(97998)))))}; invoke(t144804, NM(234), SITE(97999), t144805, uint32_t(3)); }); }); double t144812 = ({ double t144806 = (0.3 * num(get(D9_65883, NM(1189), SITE(98000)))); (t144806 * (1.0 - (e_65889 / 13.0))); }); f66(t144807, t144808, t144809, t144810, t144811, Value(t144812), Value(e_65889)); });
} }
}
(void)({ const Value t144813 = P14_65888; ({ const Value t144814[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144813, NM(245), SITE(98001), t144814, uint32_t(2)); }); });
(void)({ const Value t144815 = P14_65888; ({ const Value t144816[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144815, NM(245), SITE(98002), t144816, uint32_t(2)); }); });
(void)({ const Value t144817 = P14_65888; ({ const Value t144818[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144817, NM(245), SITE(98003), t144818, uint32_t(2)); }); });
(void)({ const Value t144819 = P14_65888; ({ const Value t144820[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t144819, NM(82), SITE(98004), t144820, uint32_t(5)); }); });
(void)({ const Value t144821 = P14_65888; ({ const Value t144822[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144821, NM(231), SITE(98005), t144822, uint32_t(4)); }); });
(void)({ const Value t144823 = P14_65888; ({ const Value t144824[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t144825 = K_65880; ({ const Value t144826[] = {get(get(K_65880, NM(171), SITE(98006)), NM(78), SITE(98007)), Value(0.35)}; invoke(t144825, NM(233), SITE(98008), t144826, uint32_t(2)); }); }), Value(false)}; invoke(t144823, NM(248), SITE(98009), t144824, uint32_t(6)); }); });
(void)({ const Value t144827 = get(K_65880, NM(128), SITE(98010)); invoke(t144827, NM(38), SITE(98011), nullptr, uint32_t(0)); });
return undefined;
}
// r 68340
Value w10663(const Call& c) { (void)c;   const Value d_65900 = c.fn->held_()[0];   
return Value((less(d_65900, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 68418
Value w10673(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65936 = c.fn->held_()[0]; const Value i_65937 = c.fn->held_()[1]; const Value z_65938 = c.fn->held_()[2];  const Value t144960 = listOf(c[0]); Value d_65940 = element(t144960, 0.0); Value o_65941 = element(t144960, 1.0); Value e_65942 = c[1]; 
if (equal(get(o_65941, NM(113), SITE(98114)), TX(866))) {
(void)({ const Value t144961[] = {K_65936, add(get(i_65937, NM(77), SITE(98115)), d_65940), z_65938, ({ const Value t144962 = get(o_65941, NM(114), SITE(98116)); truthy(t144962) ? t144962 : Value(1.0); }), add(get(i_65937, NM(106), SITE(98117)), e_65942)}; call(G.chair_2059, undefined, t144961, uint32_t(5)); });
}
(void)({ const Value t144963 = K_65936; ({ const Value t144964[] = {add(get(i_65937, NM(77), SITE(98118)), d_65940), z_65938, ({ Obj* t144965 = object(2); copyInto(t144965, ({ const Value t144966 = K_65936; ({ const Value t144967[] = {({ Value t144968 = get(i_65937, NM(106), SITE(98119)); add(t144968, Value((num(e_65942) * 7.0))); })}; invoke(t144966, NM(353), SITE(98120), t144967, uint32_t(1)); }); })); copyInto(t144965, o_65941); Value{t144965}; })}; invoke(t144963, NM(125), SITE(98121), t144964, uint32_t(3)); }); });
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
// function 69663
Value w10750(const Call& c) { (void)c;     Value k_66414 = c[0]; 
return listed({k_66414, listed({listed({TX(7906), TX(7907), TX(7908), TX(7909), TX(7910), TX(7911), TX(7912), TX(7913), TX(7914), TX(7915), TX(7916), TX(7917), TX(7918), TX(7919), TX(7920), TX(7921), TX(7922), TX(7923), TX(7924), TX(7925), TX(7926), TX(7927), TX(7928), TX(7929)}), listed({TX(7930), TX(7931), TX(7932), TX(7933), TX(7934), TX(7935), TX(7936), TX(7937), TX(7938), TX(7939), TX(7940), TX(7916), TX(7941), TX(7942)})})});
}
// P25 70120
Value w10822(const Call& c) { (void)c;     Value t_66703 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_66703 : ({ const Value t146563[] = {t_66703}; construct(global(NM(369), SITE(98957)), t146563, uint32_t(1)); }));
}
// desertlions 70375
Value w10871(const Call& c) { (void)c;     Value K_66911 = c[0]; Value q2_66912 = c[1]; Value T4_66913 = c[2]; 
(void)f2609(K_66911, q2_66912, T4_66913, TX(7950), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1713), {Value(function(w10872, "each", 1, {}, 2))}));
return undefined;
}
// areca 73074
Value w11174(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151038[] = {Value(4.0), ({ const Value t151039[] = {G.areca_2255}; call(G.mid3_2263, undefined, t151039, uint32_t(1)); })}; call(G.set6_2246, undefined, t151038, uint32_t(2)); });
}
// kilns 73963
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value K_68583 = c[0]; Value i_68584 = c[1]; Value T4_68585 = c[2]; 
const Value t151593 = T4_68585; needObject(t151593); Value r_68586 = get(t151593, NM(126), SITE(102136)); Value P14_68587 = ({ const Value t151594[] = {K_68583, get(T4_68585, NM(83), SITE(102137)), add(get(T4_68585, NM(8), SITE(102138)), Value(1.0)), get(T4_68585, NM(235), SITE(102139)), get(T4_68585, NM(48), SITE(102140))}; call(G.pen5_2238, undefined, t151594, uint32_t(5)); }); const Value t151595 = K_68583; needObject(t151595); Value c2_68588 = get(t151595, NM(128), SITE(102141)); Value time_68589 = get(t151595, NM(123), SITE(102142)); double n3_68590 = (3.0 + double(i32((num(({ const Value t151596[] = {Value(1.0)}; call(r_68586, undefined, t151596, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151597 = 0.9; set(c2_68588, NM(162), Value(t151597), SITE(102143)); t151597; });
(void)({ const Value t151598 = P14_68587; ({ const Value t151599[] = {Value((((-n3_68590) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t151600 = T4_68585; ({ const Value t151601[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t151600, NM(240), SITE(102144), t151601, uint32_t(1)); }); })}; invoke(t151598, NM(82), SITE(102145), t151599, uint32_t(5)); }); });
(void)({ const Value t151602 = P14_68587; ({ const Value t151603[] = {listed({listed({Value((((-n3_68590) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_68590) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_68590) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t151604 = T4_68585; ({ const Value t151605[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t151604, NM(240), SITE(102146), t151605, uint32_t(1)); }); })}; invoke(t151602, NM(245), SITE(102147), t151603, uint32_t(2)); }); });
{ double j_68591 = 0.0;
for (; (j_68591 < n3_68590); (j_68591 = (j_68591 + 1.0))) {
{
double a2_68592 = (((j_68591 - (n3_68590 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t151607 = P14_68587; ({ const Value t151608[] = {listed({listed({Value((a2_68592 - 4.0)), Value(0.0)}), listed({Value((a2_68592 - 4.6)), Value(6.0), Value((a2_68592 - 1.0)), Value(10.6)}), listed({Value((a2_68592 - 0.9)), Value(12.0)}), listed({Value((a2_68592 + 0.9)), Value(12.0)}), listed({Value((a2_68592 + 1.0)), Value(10.6)}), listed({Value((a2_68592 + 4.6)), Value(6.0), Value((a2_68592 + 4.0)), Value(0.0)})}), ({ const Value t151609 = T4_68585; ({ const Value t151610[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t151609, NM(240), SITE(102148), t151610, uint32_t(1)); }); })}; invoke(t151607, NM(481), SITE(102149), t151608, uint32_t(2)); }); });
(void)({ const Value t151611 = P14_68587; ({ const Value t151612[] = {listed({listed({Value((a2_68592 - 1.0)), Value(0.0)}), listed({Value((a2_68592 - 1.0)), Value(2.2), Value(a2_68592), Value(2.3)}), listed({Value((a2_68592 + 1.0)), Value(2.2), Value((a2_68592 + 1.0)), Value(0.0)})}), ({ const Value t151613 = K_68583; ({ const Value t151614[] = {({ const Value t151615 = K_68583; ({ const Value t151616[] = {({ const Value t151617 = get(K_68583, NM(171), SITE(102150)); ({ const Value t151618[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t151617, NM(267), SITE(102151), t151618, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_68591, 2.0)) ? (0.9 * num(get(get(K_68583, NM(171), SITE(102152)), NM(203), SITE(102153)))) : 0.0))}; invoke(t151615, NM(234), SITE(102154), t151616, uint32_t(3)); }); })}; invoke(t151613, NM(233), SITE(102155), t151614, uint32_t(1)); }); })}; invoke(t151611, NM(481), SITE(102156), t151612, uint32_t(2)); }); });
if (less(get(T4_68585, NM(235), SITE(102157)), Value(1.6), 1)) {
(void)({ const Value t151619 = P14_68587; ({ const Value t151620[] = {({ const Value t151621 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t151622[] = {Value(function(w11210, "", 1, {Value(a2_68592)}, 2))}; invoke(t151621, NM(16), SITE(102158), t151622, uint32_t(1)); }); }), ({ const Value t151623 = K_68583; ({ const Value t151624[] = {G.BLACK11_2230, Value(0.22)}; invoke(t151623, NM(233), SITE(102159), t151624, uint32_t(2)); }); }), Value(0.7)}; invoke(t151619, NM(246), SITE(102160), t151620, uint32_t(3)); }); });
}
if ((Jmod(j_68591, 2.0) == 0.0)) {
{ double e_68594 = 0.0;
for (; (e_68594 < 6.0); (e_68594 = (e_68594 + 1.0))) {
{
Value u_68595 = ({ double t151626 = e_68594; f58(time_68589, 0.06, t151626, Value(6.0), Value((j_68591 * 0.2))); });
(void)({ Value t151634 = ({ const Value t151627 = P14_68587; ({ const Value t151628[] = {Value((a2_68592 + (num(u_68595) * 14.0)))}; invoke(t151627, NM(83), SITE(102161), t151628, uint32_t(1)); }); }); Value t151635 = ({ const Value t151629 = P14_68587; ({ const Value t151630[] = {Value((12.5 + (num(u_68595) * 13.0)))}; invoke(t151629, NM(241), SITE(102162), t151630, uint32_t(1)); }); }); double t151636 = ({ double t151631 = (0.7 + (num(u_68595) * 3.0)); (t151631 * num(get(T4_68585, NM(235), SITE(102163)))); }); Value t151637 = ({ const Value t151632 = K_68583; ({ const Value t151633[] = {get(get(K_68583, NM(171), SITE(102164)), NM(274), SITE(102165)), get(get(K_68583, NM(171), SITE(102166)), NM(48), SITE(102167)), Value(0.25)}; invoke(t151632, NM(234), SITE(102168), t151633, uint32_t(3)); }); }); double t151638 = (0.4 * (1.0 - num(u_68595))); f66(c2_68588, t151634, t151635, t151636, t151637, Value(t151638), Value(e_68594)); });
}
} }
}
if (truthy(({ const bool t151639 = less(get(get(K_68583, NM(171), SITE(102169)), NM(203), SITE(102170)), Value(0.01), 1); !t151639 ? Value(t151639) : Value(Jmod(j_68591, 2.0)); }))) {
(void)({ const Value t151640[] = {K_68583, ({ const Value t151641 = P14_68587; ({ const Value t151642[] = {Value(a2_68592)}; invoke(t151641, NM(83), SITE(102171), t151642, uint32_t(1)); }); }), ({ const Value t151643 = P14_68587; ({ const Value t151644[] = {Value(1.0)}; invoke(t151643, NM(241), SITE(102172), t151644, uint32_t(1)); }); }), Value((5.0 * num(get(T4_68585, NM(235), SITE(102173))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_68583, NM(171), SITE(102174)), NM(203), SITE(102175)))))}; call(G.glow2_2239, undefined, t151640, uint32_t(6)); });
}
}
} }
return undefined;
}
// underlorry 74647
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K_69071 = c[0]; Value q2_69072 = c[1]; Value T4_69073 = c[2]; 
const Value t153213 = T4_69073; needObject(t153213); Value r_69074 = get(t153213, NM(126), SITE(103187)); Value m3_69075 = get(t153213, NM(235), SITE(103188)); Value P14_69076 = ({ const Value t153214[] = {K_69071, get(T4_69073, NM(7), SITE(103189)), get(T4_69073, NM(8), SITE(103190)), m3_69075, get(T4_69073, NM(239), SITE(103191))}; call(G.pen5_2238, undefined, t153214, uint32_t(5)); }); Value f3_69077 = get(T4_69073, NM(161), SITE(103192)); Value H6_69078 = (less(get(q2_69072, NM(108), SITE(103195)), Value(52.0), 0) ? get(get(K_69071, NM(119), SITE(103193)), NM(40), SITE(103194)) : Value(function(w11258, "", 1, {K_69071, q2_69072}, 2)));
(void)({ const Value t153215 = K_69071; ({ const Value t153216[] = {made(SHAPE(1772), {TX(1997), get(q2_69072, NM(110), SITE(103196)), get(q2_69072, NM(77), SITE(103197)), Value(1.0), Value(0.0), Value(8.3), ({ Value t153217 = listed({TX(8039), TX(8050), TX(8051), TX(8052)}); element(t153217, double(i32(num(get(q2_69072, NM(110), SITE(103198)))) & i32(3.0))); }), TX(8053), Value(0.0), Value(1.0), Value(true)}), get(q2_69072, NM(108), SITE(103199)), H6_69078}; invoke(t153215, NM(1475), SITE(103200), t153216, uint32_t(3)); }); });
double sw_69079 = (0.05 * std::sin((num(get(K_69071, NM(123), SITE(103201))) * 0.8)));
(void)({ const Value t153218 = P14_69076; ({ const Value t153219[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_69079)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_69079)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t153220[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_69077, undefined, t153220, uint32_t(1)); })}; invoke(t153218, NM(481), SITE(103202), t153219, uint32_t(2)); }); });
(void)({ const Value t153221 = P14_69076; ({ const Value t153222[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_69079), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t153223[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_69077, undefined, t153223, uint32_t(1)); })}; invoke(t153221, NM(481), SITE(103203), t153222, uint32_t(3)); }); });
(void)({ const Value t153224 = P14_69076; ({ const Value t153225[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t153226[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69077, undefined, t153226, uint32_t(1)); })}; invoke(t153224, NM(231), SITE(103204), t153225, uint32_t(4)); }); });
(void)({ const Value t153227 = P14_69076; ({ const Value t153228[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t153229[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_69077, undefined, t153229, uint32_t(1)); })}; invoke(t153227, NM(245), SITE(103205), t153228, uint32_t(2)); }); });
if (less(({ const Value t153230[] = {Value(1.0)}; call(r_69074, undefined, t153230, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153231 = K_69071; ({ const Value t153232[] = {Value((num(get(q2_69072, NM(77), SITE(103206))) - 5.6)), get(q2_69072, NM(108), SITE(103207)), ({ Obj* t153233 = object(3); copyInto(t153233, ({ const Value t153234 = K_69071; ({ const Value t153235[] = {get(q2_69072, NM(110), SITE(103208))}; invoke(t153234, NM(353), SITE(103209), t153235, uint32_t(1)); }); })); t153233->put(NM(113), TX(866)); t153233->put(NM(538), TX(1044)); Value{t153233}; })}; invoke(t153231, NM(125), SITE(103210), t153232, uint32_t(3)); }); });
}
return undefined;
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
// capefarm 77672
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value K_70458 = c[0]; Value i_70459 = c[1]; Value T4_70460 = c[2]; 
const Value t156990 = T4_70460; needObject(t156990); Value r_70461 = get(t156990, NM(126), SITE(105547)); Value d_70462 = ({ const Value t156991[] = {T4_70460}; call(G.flip_2350, undefined, t156991, uint32_t(1)); }); double k_70463 = double(i32((num(({ const Value t156992[] = {Value(2.0)}; call(r_70461, undefined, t156992, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_70465 = ({ const Value t156993[] = {K_70458, T4_70460, d_70462}; call(G.P02_2347, undefined, t156993, uint32_t(3)); });
for (Walk t156994(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t156994.next();) { Value a2_70469 = t156994.now();
(void)({ Value t156997 = ({ Value t156995 = get(i_70459, NM(77), SITE(105548)); add(t156995, Value((num(d_70462) * num(a2_70469)))); }); Value t156998 = add(get(i_70459, NM(108), SITE(105549)), Value(2.0)); double t156999 = (11.0 + (3.0 * num(({ const Value t156996[] = {add(a2_70469, Value(60.0))}; call(r_70461, undefined, t156996, uint32_t(1)); })))); double t157000 = double(i32(num(add(get(i_70459, NM(106), SITE(105550)), a2_70469))) & i32(63.0)); f2606(K_70458, TX(7986), t156997, t156998, Value(t156999), Value(t157000), get(T4_70460, NM(240), SITE(105551)), undefined, undefined); });
}
(void)({ Value t157002 = get(T4_70460, NM(240), SITE(105552)); f2852(K_70458, P14_70465, t157002, r_70461, (19.0 + (4.0 * num(({ const Value t157001[] = {Value(3.0)}; call(r_70461, undefined, t157001, uint32_t(1)); })))), k_70463); });
Value Q2_70466 = ({ const Value t157003[] = {K_70458, f11442(24.0, K_70458, i_70459, d_70462), add(get(T4_70460, NM(8), SITE(105553)), Value(1.0)), get(T4_70460, NM(235), SITE(105554)), get(T4_70460, NM(48), SITE(105555)), d_70462}; call(G.pen5_2238, undefined, t157003, uint32_t(6)); });
(void)({ Value t157004 = get(T4_70460, NM(240), SITE(105556)); f2852(K_70458, Q2_70466, t157004, Value(function(w11443, "", 1, {r_70461}, 2)), 11.0, Jmod((k_70463 + 1.0), 3.0)); });
Value w_70467 = ({ const Value t157005 = T4_70460; ({ const Value t157006[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157005, NM(240), SITE(105557), t157006, uint32_t(1)); }); });
(void)({ const Value t157007 = P14_70465; ({ const Value t157008[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_70467}; invoke(t157007, NM(82), SITE(105558), t157008, uint32_t(5)); }); });
(void)({ const Value t157009 = P14_70465; ({ const Value t157010[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_70467}; invoke(t157009, NM(82), SITE(105559), t157010, uint32_t(5)); }); });
(void)({ const Value t157011 = P14_70465; ({ const Value t157012[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_70467}; invoke(t157011, NM(481), SITE(105560), t157012, uint32_t(2)); }); });
(void)({ const Value t157013 = P14_70465; ({ const Value t157014[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t157015 = T4_70460; ({ const Value t157016[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t157015, NM(240), SITE(105561), t157016, uint32_t(1)); }); })}; invoke(t157013, NM(245), SITE(105562), t157014, uint32_t(2)); }); });
(void)({ const Value t157017 = P14_70465; ({ const Value t157018[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_70467, Value(Jmax(1.0, (0.3 * num(get(T4_70460, NM(235), SITE(105563))))))}; invoke(t157017, NM(246), SITE(105564), t157018, uint32_t(3)); }); });
if (less(get(get(K_70458, NM(171), SITE(105565)), NM(203), SITE(105566)), Value(0.01), 1)) {
(void)({ const Value t157019[] = {K_70458, P14_70465, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM14_2343, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t157019, uint32_t(6)); });
}
return undefined;
}
// function 78472
Value w11525(const Call& c) { (void)c;   const Value c2_71043 = c.fn->held_()[0]; const Value T4_71038 = c.fn->held_()[1]; const Value K_71036 = c.fn->held_()[2]; const Value q2_71037 = c.fn->held_()[3];  const Value t158873 = listOf(c[0]); Value a2_71049 = element(t158873, 0.0); Value b_71050 = element(t158873, 1.0); Value k_71051 = element(t158873, 2.0); Value j_71052 = c[1]; 
(void)({ const Value t158874 = c2_71043; invoke(t158874, NM(31), SITE(106669), nullptr, uint32_t(0)); });
(void)({ const Value t158875 = c2_71043; ({ const Value t158876[] = {Value(0.0), Value(({ double t158877 = (-num(b_71050)); (t158877 * num(get(T4_71038, NM(235), SITE(106670)))); }))}; invoke(t158875, NM(180), SITE(106671), t158876, uint32_t(2)); }); });
(void)f11524(a2_71049, b_71050, k_71051, j_71052, K_71036, q2_71037);
(void)({ const Value t158878 = c2_71043; invoke(t158878, NM(38), SITE(106672), nullptr, uint32_t(0)); });
return undefined;
}
// longhorns 78526
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value K_71077 = c[0]; Value q2_71078 = c[1]; Value T4_71079 = c[2]; 
double dir_71080 = (less(({ const Value t158964 = T4_71079; ({ const Value t158965[] = {Value(1.0)}; invoke(t158964, NM(126), SITE(106741), t158965, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158967 = listOf(({ const Value t158966[] = {K_71077, T4_71079, Value(0.7), Value(36.0)}; call(G.pace2_2375, undefined, t158966, uint32_t(4)); })); Value u_71081 = element(t158967, 0.0); Value a2_71082 = element(t158967, 1.0); double n3_71083 = (4.0 + double(i32((num(({ const Value t158968 = T4_71079; ({ const Value t158969[] = {Value(2.0)}; invoke(t158968, NM(126), SITE(106742), t158969, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t158970[] = {K_71077, a2_71082, Value(function(w11530, "", 0, {Value(n3_71083), K_71077, q2_71078, Value(dir_71080), u_71081, T4_71079}, 2))}; call(G.faded_2376, undefined, t158970, uint32_t(3)); });
return undefined;
}
// species 78964
Value w11576(const Call& c) { (void)c;     Value r_71296 = c[0]; 
return (less(r_71296, Value(0.2), 0) ? listed({TX(8006), Value(7.0), Value(14.0)}) : (less(r_71296, Value(0.36), 0) ? listed({TX(8125), Value(7.0), Value(13.0)}) : (less(r_71296, Value(0.58), 0) ? listed({TX(8121), Value(7.0), Value(13.0)}) : (less(r_71296, Value(0.72), 0) ? listed({TX(7986), Value(8.0), Value(15.0)}) : (less(r_71296, Value(0.9), 0) ? listed({TX(8126), Value(1.8), Value(3.6)}) : listed({TX(8122), Value(2.0), Value(4.0)}))))));
}
// dry 78994
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value d_71297 = c[0]; 
return Value(((0.3 * num(({ const Value t159328[] = {d_71297}; call(G.green2_2381, undefined, t159328, uint32_t(1)); }))) - 0.12));
}
// flat4 80443
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value X_71611 = c[0]; Value z_71612 = c[1]; Value base10_71613 = c[2]; Value k_71614 = c[3]; Value sd_71615 = c[4]; 
Value n3_71616 = ({ const Value t160152[] = {sd_71615, k_71614, X_71611, Value(((num(z_71612) * 0.42) + 230.0)), Value(((num(z_71612) * 0.15) + 70.0)), Value(((num(z_71612) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160152, uint32_t(6)); }); double low9_71617 = ({ double t160153 = (num(base10_71613) - 0.9); (t160153 + ((Jmin(num(z_71612), 900.0) * 0.0012) * num(n3_71616))); });
if (less(z_71612, Value(3000.0), 0)) {
return Value(low9_71617);
}
Value on13_71618 = ({ const Value t160154[] = {({ const Value t160155[] = {sd_71615, add(k_71614, Value(160.0)), Value((num(X_71611) / 13000.0))}; call(G.noise_225, undefined, t160155, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_223, undefined, t160154, uint32_t(3)); }); Value r_71619 = ({ const Value t160156[] = {sd_71615, add(k_71614, Value(100.0)), X_71611, Value(((num(z_71612) * 0.3) + 900.0))}; call(G.ridge5_2447, undefined, t160156, uint32_t(4)); });
return Value((low9_71617 + ({ double t160158 = (num(on13_71618) * (less(z_71612, Value(5000.0), 0) ? 60.0 : (less(z_71612, Value(9000.0), 0) ? 190.0 : (less(z_71612, Value(20000.0), 0) ? 520.0 : 980.0)))); (t160158 * ({ double t160157 = (0.25 + ((0.6 * num(r_71619)) * num(r_71619))); (t160157 + (0.3 * num(n3_71616))); })); })));
}
// function 80488
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value e_71674 = c[0]; 
return ({ const Value t160219 = ({ const Value t160218[] = {e_71674}; call(G.day12_2440, undefined, t160218, uint32_t(1)); }); !truthy(t160219) ? t160219 : Value(less(get(get(e_71674, NM(120), SITE(107389)), NM(488), SITE(107390)), Value(0.1), 0)); });
}
// species 80932
Value w11713(const Call& c) { (void)c;     Value r_71689 = c[0]; 
return (less(r_71689, Value(0.34), 0) ? listed({TX(7516), Value(7.0), Value(13.0)}) : (less(r_71689, Value(0.62), 0) ? listed({TX(8153), Value(6.0), Value(12.0)}) : (less(r_71689, Value(0.8), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : listed({TX(8155), Value(1.0), Value(2.4)}))));
}
// function 81518
Value w11763(const Call& c) { (void)c;     Value x_71867 = c[0]; 
return glue({TX(1643), Value((num(x_71867) - 0.18)), TX(8215), x_71867, TX(8216), add(x_71867, Value(0.18)), TX(8217), add(x_71867, Value(0.13)), TX(8218), add(x_71867, Value(0.13)), TX(8219)});
}
// iguana 83026
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value K_72733 = c[0]; Value q2_72734 = c[1]; Value T4_72735 = c[2]; 
Value P14_72736 = ({ const Value t163246[] = {K_72733, T4_72735}; call(G.small6_2477, undefined, t163246, uint32_t(2)); });
(void)({ const Value t163247 = P14_72736; ({ const Value t163248[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t163249 = T4_72735; ({ const Value t163250[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163249, NM(161), SITE(109225), t163250, uint32_t(1)); }); })}; invoke(t163247, NM(82), SITE(109226), t163248, uint32_t(5)); }); });
(void)({ const Value t163251 = K_72733; ({ const Value t163252[] = {TX(600), get(q2_72734, NM(77), SITE(109227)), get(q2_72734, NM(108), SITE(109228)), made(SHAPE(1817), {({ const Value t163253 = P14_72736; ({ const Value t163254[] = {Value(0.5)}; invoke(t163253, NM(241), SITE(109229), t163254, uint32_t(1)); }); }), Value((less(({ const Value t163255 = T4_72735; ({ const Value t163256[] = {Value(1.0)}; invoke(t163255, NM(126), SITE(109230), t163256, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t163257 = get(q2_72734, NM(110), SITE(109231)); truthy(t163257) ? t163257 : Value(1.0); }), (less(({ const Value t163258 = T4_72735; ({ const Value t163259[] = {Value(2.0)}; invoke(t163258, NM(126), SITE(109232), t163259, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8299) : TX(8300))})}; invoke(t163251, NM(946), SITE(109233), t163252, uint32_t(4)); }); });
return undefined;
}
// gatorfloat 83184
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_72861 = c[0]; Value q2_72862 = c[1]; Value T4_72863 = c[2]; 
Value lev_72864 = (truthy(get(({ Value t163620 = get(K_72861, NM(372), SITE(109477)); element(t163620, get(K_72861, NM(373), SITE(109478))); }), NM(3033), SITE(109479))) ? ({ const Value t163619[] = {K_72861, get(q2_72862, NM(77), SITE(109476))}; call(G.lev__2516, undefined, t163619, uint32_t(2)); }) : Value(0.0)); Value z_72865 = get(q2_72862, NM(108), SITE(109480)); double m3_72866 = ({ Value t163621 = get(K_72861, NM(181), SITE(109481)); (num(t163621) / num(add(z_72865, get(K_72861, NM(285), SITE(109482))))); }); Value y_72867 = add(lev_72864, Value((0.05 * std::sin((num(get(K_72861, NM(123), SITE(109483))) * 1.2))))); Value P14_72868 = ({ const Value t163622[] = {K_72861, ({ const Value t163623 = K_72861; ({ const Value t163624[] = {({ Value t163625 = get(q2_72862, NM(77), SITE(109484)); add(t163625, Value((2.0 * std::sin((num(get(K_72861, NM(123), SITE(109485))) * 0.07))))); }), z_72865}; invoke(t163623, NM(296), SITE(109486), t163624, uint32_t(2)); }); }), ({ const Value t163626 = K_72861; ({ const Value t163627[] = {y_72867, z_72865}; invoke(t163626, NM(297), SITE(109487), t163627, uint32_t(2)); }); }), Value((m3_72866 * 1.15)), get(T4_72863, NM(239), SITE(109488))}; call(G.pen5_2238, undefined, t163622, uint32_t(5)); }); Value pink_72869 = ({ const Value t163628 = T4_72863; ({ const Value t163629[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t163628, NM(161), SITE(109489), t163629, uint32_t(1)); }); });
(void)({ const Value t163630 = P14_72868; ({ const Value t163631[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_72869}; invoke(t163630, NM(481), SITE(109490), t163631, uint32_t(2)); }); });
(void)({ const Value t163632 = P14_72868; ({ const Value t163633[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t163634 = T4_72863; ({ const Value t163635[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t163634, NM(161), SITE(109491), t163635, uint32_t(1)); }); }), Value(false)}; invoke(t163632, NM(245), SITE(109492), t163633, uint32_t(3)); }); });
(void)({ const Value t163636 = P14_72868; ({ const Value t163637[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t163638 = K_72861; ({ const Value t163639[] = {G.BLACK14_2467}; invoke(t163638, NM(233), SITE(109493), t163639, uint32_t(1)); }); }), Value(false)}; invoke(t163636, NM(231), SITE(109494), t163637, uint32_t(5)); }); });
(void)({ const Value t163640 = K_72861; ({ const Value t163641[] = {TX(996), Value((num(({ Value t163642 = get(q2_72862, NM(77), SITE(109495)); add(t163642, Value((2.0 * std::sin((num(get(K_72861, NM(123), SITE(109496))) * 0.07))))); })) - 0.3)), z_72865, made(SHAPE(1819), {({ const Value t163643 = P14_72868; ({ const Value t163644[] = {Value(0.66)}; invoke(t163643, NM(241), SITE(109497), t163644, uint32_t(1)); }); }), Value(1.0), TX(8317), Value(0.72)})}; invoke(t163640, NM(946), SITE(109498), t163641, uint32_t(4)); }); });
return undefined;
}
// function 86819
Value w12184(const Call& c) { Globals& G = *now_; (void)c;     Value e_74464 = c[0]; 
return ({ const Value t168250 = ({ const Value t168249 = ({ const Value t168248[] = {e_74464}; call(G.night6_2616, undefined, t168248, uint32_t(1)); }); !truthy(t168249) ? t168249 : Value(less(get(e_74464, NM(333), SITE(112073)), Value(80.0), 1)); }); !truthy(t168250) ? t168250 : Value(less(get(e_74464, NM(333), SITE(112074)), Value(170.0), 0)); });
}
// spot2 87159
Value w12206(const Call& c) { (void)c;     Value w_74514 = c[0]; Value s2_74515 = c[1]; 
Value c2_74516 = ({ const Value t168303 = w_74514; ({ const Value t168304[] = {s2_74515}; invoke(t168303, NM(87), SITE(112133), t168304, uint32_t(1)); }); });
return ({ const Value t168312 = ({ const Value t168311 = ({ Value t168306; t168306 = ({ const Value t168307 = get(c2_74516, NM(1290), SITE(112134)); if (t168307.none()) goto L168305; get(t168307, NM(3039), SITE(112135)); }); L168305: t168306; }); truthy(t168311) ? t168311 : ({ Value t168309; t168309 = ({ const Value t168310 = get(c2_74516, NM(844), SITE(112136)); if (t168310.none()) goto L168308; get(t168310, NM(3039), SITE(112137)); }); L168308: t168309; }); }); truthy(t168312) ? t168312 : null; });
}
// massifAt 87525
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value w_74650 = c[0]; Value X_74651 = c[1]; 
double q2_74652 = 0.0;
for (Walk t168518(listed({X_74651, Value((num(X_74651) - 1500.0)), add(X_74651, Value(1500.0))})); t168518.next();) { Value s2_74653 = t168518.now();
{
Value t_74654 = get(({ const Value t168519[] = {w_74650, s2_74653}; call(G.chapter_2661, undefined, t168519, uint32_t(2)); }), NM(1290), SITE(112307));
if (truthy(t_74654)) {
(void)(q2_74652 = ({ double t168523 = q2_74652; Jmax(t168523, ({ Value t168522 = ({ const Value t168520[] = {X_74651, Value((num(get(t_74654, NM(77), SITE(112308))) - 1500.0)), add(get(t_74654, NM(77), SITE(112309)), Value(60.0))}; call(G.ease_223, undefined, t168520, uint32_t(3)); }); (num(t168522) * num(({ const Value t168521[] = {Value((num(add(get(t_74654, NM(75), SITE(112310)), Value(1500.0))) - num(X_74651))), Value(0.0), Value(1560.0)}; call(G.ease_223, undefined, t168521, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_74652);
}
// bikes 88570
Value w12368(const Call& c) { (void)c;     Value E2_75304 = c[0]; 
{ double k_75305 = 0.0;
for (; (k_75305 < 6.0); (k_75305 = (k_75305 + 1.0))) {
{
if (less(({ const Value t169927 = E2_75304; ({ const Value t169928[] = {Value((5.0 + k_75305))}; invoke(t169927, NM(126), SITE(112989), t169928, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_75306 = ((-2.4) + (k_75305 * 0.9)); Value q2_75307 = ({ const Value t169929 = E2_75304; ({ const Value t169930[] = {({ Value t169932 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169932, double(i32(num(({ double t169931 = k_75305; add(Value(t169931), get(E2_75304, NM(110), SITE(112990))); }))) & i32(3.0))); })}; invoke(t169929, NM(173), SITE(112991), t169930, uint32_t(1)); }); }); Value P14_75308 = get(E2_75304, NM(633), SITE(112992));
for (Walk t169933(listed({Value((-0.34)), Value(0.34)})); t169933.next();) { Value e_75309 = t169933.now();
(void)({ const Value t169934 = P14_75308; ({ const Value t169935[] = {add(Value(x_75306), e_75309), Value(0.33), Value(0.32), null, Value(true)}; invoke(t169934, NM(231), SITE(112993), t169935, uint32_t(5)); }); });
}
(void)({ const Value t169936 = P14_75308; ({ const Value t169937[] = {listed({listed({listed({Value((x_75306 - 0.34)), Value(0.33)}), listed({Value((x_75306 - 0.12)), Value(0.8)}), listed({Value((x_75306 + 0.24)), Value(0.82)}), listed({Value(x_75306), Value(0.33)}), listed({Value((x_75306 - 0.12)), Value(0.8)})}), listed({listed({Value((x_75306 + 0.34)), Value(0.33)}), listed({Value((x_75306 + 0.22)), Value(0.98)}), listed({Value((x_75306 + 0.36)), Value(1.0)})})}), q2_75307, Value(Jmax(1.0, (0.05 * num(get(E2_75304, NM(235), SITE(112994))))))}; invoke(t169936, NM(246), SITE(112995), t169937, uint32_t(3)); }); });
}
} }
return undefined;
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
// function 92501
Value w12581(const Call& c) { (void)c;   const Value h4_76218 = c.fn->held_()[0]; const Value p_76220 = c.fn->held_()[1];  const Value t172311 = listOf(c[0]); Value x_76223 = element(t172311, 0.0); Value y_76224 = element(t172311, 1.0); Value i_76225 = c[1]; 
return listed({x_76223, add(y_76224, Value((num(h4_76218) * (0.86 + (0.14 * std::sin(({ double t172312 = (M_PI * num(i_76225)); (t172312 / (num(lengthOf(p_76220, SITE(114402))) - 1.0)); })))))))});
}
// eve3 94000
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value K_76799 = c[0]; 
return ({ const Value t173587 = K_76799; Value t173586 = get(t173587, NM(3056), SITE(115182)); if (t173586.none()) { t173586 = Value(({ Value t173589 = get(get(K_76799, NM(171), SITE(115184)), NM(203), SITE(115185)); Jmax(num(t173589), (0.9 * num(({ const Value t173588[] = {Value((-num(get(get(get(K_76799, NM(321), SITE(115186)), NM(262), SITE(115187)), NM(324), SITE(115188))))), Value((-0.13)), Value(0.03)}; call(G.ease_223, undefined, t173588, uint32_t(3)); })))); })); set(t173587, NM(3056), t173586, SITE(115183)); } t173586; });
}
// looksAt 96243
Value w12826(const Call& c) { (void)c;     Value K_77489 = c[0]; Value l_77490 = c[1]; 
return ({ const Value t174716 = listed({Value((num(get(K_77489, NM(117), SITE(115700))) - 40.0)), get(K_77489, NM(77), SITE(115701)), add(get(K_77489, NM(118), SITE(115702)), Value(40.0))}); ({ const Value t174717[] = {Value(function(w12827, "", 1, {l_77490, K_77489}, 2))}; invoke(t174716, NM(55), SITE(115703), t174717, uint32_t(1)); }); });
}
// bath2 96672
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value K_77606 = c[0]; Value i_77607 = c[1]; Value T4_77608 = c[2]; 
return ({ Value t174961 = ({ const Value t174960[] = {K_77606, T4_77608}; call(G.at6_3069, undefined, t174960, uint32_t(2)); }); f3566(K_77606, t174961, 0.0, 12.0, get(i_77607, NM(106), SITE(115814))); });
}
// function 97237
Value w12865(const Call& c) { (void)c;     Value __77775 = c[0]; Value e_77776 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_77776) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_77776) * 14.6))), Value(0.0)})});
}
// fire3 97922
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value K_78278 = c[0]; Value P14_78279 = c[1]; Value a2_78280 = c[2]; Value s2_78281 = c[3]; 
Value n3_78282 = ({ const Value t176981[] = {Value(double(i32(num(s2_78281)) & i32(63.0))), Value(5.0), Value((num(get(K_78278, NM(123), SITE(116858))) * 4.0))}; call(G.noise_225, undefined, t176981, uint32_t(3)); });
Value n22_78283 = ({ const Value t176982[] = {Value(double(i32(num(s2_78281)) & i32(63.0))), Value(9.0), Value((num(get(K_78278, NM(123), SITE(116859))) * 5.0))}; call(G.noise_225, undefined, t176982, uint32_t(3)); }); double t_78284 = (0.06 * num(({ const Value t176983[] = {Value(double(i32(num(s2_78281)) & i32(63.0))), Value(2.0), Value((num(get(K_78278, NM(123), SITE(116860))) * 3.0))}; call(G.noise_225, undefined, t176983, uint32_t(3)); })));
(void)({ const Value t176984 = P14_78279; ({ const Value t176985[] = {listed({listed({Value((num(a2_78280) - 0.3)), Value(0.1)}), listed({Value((num(a2_78280) - 0.44)), Value(0.34), Value((num(a2_78280) - 0.2)), Value((0.56 + (0.12 * num(n22_78283))))}), listed({Value((num(a2_78280) - 0.2)), Value(0.4), Value((num(a2_78280) - 0.08)), Value(0.44)}), listed({Value((num(a2_78280) - 0.08)), Value(0.7), add(add(a2_78280, Value(0.04)), Value(t_78284)), Value((0.9 + (0.2 * num(n3_78282))))}), listed({add(a2_78280, Value(0.06)), Value(0.6), add(a2_78280, Value(0.16)), Value(0.46)}), listed({add(a2_78280, Value(0.24)), Value(0.5), add(a2_78280, Value(0.24)), Value((0.66 - (0.1 * num(n22_78283))))}), listed({add(a2_78280, Value(0.44)), Value(0.4), add(a2_78280, Value(0.3)), Value(0.1)})}), ({ const Value t176986 = K_78278; ({ const Value t176987[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t176986, NM(233), SITE(116861), t176987, uint32_t(2)); }); }), Value(false)}; invoke(t176984, NM(481), SITE(116862), t176985, uint32_t(3)); }); });
(void)({ const Value t176988 = P14_78279; ({ const Value t176989[] = {listed({listed({Value((num(a2_78280) - 0.16)), Value(0.1)}), listed({Value((num(a2_78280) - 0.22)), Value(0.3), Value((num(a2_78280) - 0.02)), Value((0.5 + (0.1 * num(n3_78282))))}), listed({add(a2_78280, Value(0.2)), Value(0.32), add(a2_78280, Value(0.16)), Value(0.1)})}), ({ const Value t176990 = K_78278; ({ const Value t176991[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t176990, NM(233), SITE(116863), t176991, uint32_t(2)); }); }), Value(false)}; invoke(t176988, NM(481), SITE(116864), t176989, uint32_t(3)); }); });
(void)({ const Value t176992 = P14_78279; ({ const Value t176993[] = {listed({listed({listed({Value((num(a2_78280) - 0.5)), Value(0.05)}), listed({add(a2_78280, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_78280) - 0.5)), Value(0.16)}), listed({add(a2_78280, Value(0.5)), Value(0.05)})})}), ({ const Value t176995 = ({ const Value t176994[] = {K_78278}; call(G.near6_2235, undefined, t176994, uint32_t(1)); }); ({ const Value t176996[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t176995, undefined, t176996, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_78279, NM(235), SITE(116865))))))}; invoke(t176992, NM(246), SITE(116866), t176993, uint32_t(3)); }); });
(void)({ const Value t176997[] = {K_78278, ({ const Value t176998 = P14_78279; ({ const Value t176999[] = {a2_78280}; invoke(t176998, NM(83), SITE(116867), t176999, uint32_t(1)); }); }), ({ const Value t177000 = P14_78279; ({ const Value t177001[] = {Value(0.5)}; invoke(t177000, NM(241), SITE(116868), t177001, uint32_t(1)); }); }), Value(({ double t177002 = (3.0 + (0.5 * num(n3_78282))); (t177002 * num(get(P14_78279, NM(235), SITE(116869)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t177003[] = {K_78278}; call(G.eve3_2962, undefined, t177003, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t176997, uint32_t(6)); });
return undefined;
}
// deckAt2 97970
Value w12931(const Call& c) { (void)c;     Value K_78299 = c[0]; Value X_78300 = c[1]; 
return ({ const Value t177037 = ({ const Value t177034 = ({ Value t177027; t177027 = ({ const Value t177031 = ({ Value t177030 = get(get(get(K_78299, NM(119), SITE(116889)), NM(78), SITE(116890)), NM(392), SITE(116891)); element(t177030, get(({ const Value t177028 = get(K_78299, NM(119), SITE(116892)); ({ const Value t177029[] = {X_78300}; invoke(t177028, NM(53), SITE(116893), t177029, uint32_t(1)); }); }), NM(376), SITE(116894))); }); if (t177031.none()) goto L177026; get(t177031, NM(1145), SITE(116895)); }); L177026: t177027; }); !truthy(t177034) ? t177034 : ({ const Value t177032 = K_78299; ({ const Value t177033[] = {X_78300, Value(30.0)}; invoke(t177032, NM(305), SITE(116896), t177033, uint32_t(2)); }); }); }); !truthy(t177037) ? t177037 : Value(!less(({ const Value t177035 = get(K_78299, NM(119), SITE(116897)); ({ const Value t177036[] = {X_78300}; invoke(t177035, NM(401), SITE(116898), t177036, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// veil3 98099
Value w12935(const Call& c) { (void)c;     Value K_78336 = c[0]; 
(void)f3627(K_78336);
(void)f3629(K_78336);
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
// pumpAt 99322
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value K_79166 = c[0]; Value i_79167 = c[1]; Value B12_79168 = c[2]; Value T4_79169 = c[3]; Value x_79170 = c[4]; Value on13_79171 = c[5]; Value at14_79172 = c[6]; 
Value P14_79173 = ({ const Value t179477[] = {K_79166, ({ const Value t179478 = B12_79168; ({ const Value t179479[] = {x_79170}; invoke(t179478, NM(83), SITE(118280), t179479, uint32_t(1)); }); }), ({ const Value t179480 = B12_79168; ({ const Value t179481[] = {Value(0.0), x_79170}; invoke(t179480, NM(241), SITE(118281), t179481, uint32_t(2)); }); }), get(B12_79168, NM(235), SITE(118282)), get(T4_79169, NM(239), SITE(118283))}; call(G.pen6_2953, undefined, t179477, uint32_t(5)); }); double y_79174 = 4.86; double sw_79175 = (0.03 * std::sin(num(add(Value((num(get(K_79166, NM(123), SITE(118284))) * 1.1)), x_79170)))); double low9_79176 = (truthy(at14_79172) ? 1.25 : 2.0);
(void)({ const Value t179482 = P14_79173; ({ const Value t179483[] = {Value((-0.62)), Value((y_79174 - 0.42)), Value(1.24), Value(0.42), ({ const Value t179484 = K_79166; ({ const Value t179485[] = {({ const Value t179486 = T4_79169; ({ const Value t179487[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t179486, NM(633), SITE(118285), t179487, uint32_t(1)); }); })}; invoke(t179484, NM(233), SITE(118286), t179485, uint32_t(1)); }); })}; invoke(t179482, NM(82), SITE(118287), t179483, uint32_t(5)); }); });
(void)({ const Value t179488 = G.HOSE_3135; ({ const Value t179489[] = {Value(function(w13072, "", 2, {at14_79172, Value(low9_79176), P14_79173, Value(y_79174), Value(sw_79175), K_79166, T4_79169}, 2))}; invoke(t179488, NM(21), SITE(118288), t179489, uint32_t(1)); }); });
return undefined;
}
// r 99333
Value f13074(Value n3_79191, Value i_79182) { Globals& G = *now_; 
return ({ const Value t179573[] = {get(i_79182, NM(106), SITE(118336)), n3_79191}; call(G.hash_224, undefined, t179573, uint32_t(2)); });
}
// function 100604
Value w13177(const Call& c) { (void)c;   Box* text2_79526 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_79581 = truthy(c.fn->held_()[1]); const Value own8_79580 = c.fn->held_()[2]; const Value n3_79583 = c.fn->held_()[3]; const Value out10_79522 = c.fn->held_()[4];  Value t3_79584 = c[0]; Value x_79585 = c[1]; Value y_79586 = c[2]; Value a2_79587 = restArgs(c, 3); 
(void)(text2_79526->v = Value(true));
if (!left_79581) {
{
(void)({ const Value t180178 = element(own8_79580, n3_79583); ({ Arr* t180179 = array(5); t180179->push(out10_79522); t180179->push(t3_79584); t180179->push(x_79585); t180179->push(y_79586); spread(t180179, a2_79587); const Value t180179r = invoke(t180178, NM(226), SITE(118725), t180179->a, uint32_t(t180179->n)); keep(t180179); t180179r; }); });
return undefined;
}
}
Value M7_79588 = ({ const Value t180180 = out10_79522; invoke(t180180, NM(215), SITE(118726), nullptr, uint32_t(0)); }); double wide4_79589 = ({ Value t180184 = get(({ const Value t180181 = out10_79522; ({ const Value t180182[] = {t3_79584}; invoke(t180181, NM(26), SITE(118727), t180182, uint32_t(1)); }); }), NM(27), SITE(118728)); Jmin(num(t180184), num(({ const Value t180183 = element(a2_79587, 0.0); !t180183.none() ? t180183 : Value(1000000000.0); }))); }); Value al_79590 = get(out10_79522, NM(28), SITE(118729)); Value cx_79591 = add(x_79585, Value((equal(al_79590, TX(11)) ? 0.0 : ((equal(al_79590, TX(9)) || equal(al_79590, TX(8714))) ? ((-wide4_79589) / 2.0) : (wide4_79589 / 2.0))))); Value X_79592 = ({ double t180186 = ({ double t180185 = (num(get(M7_79588, NM(95), SITE(118730))) * num(cx_79591)); (t180185 + (num(get(M7_79588, NM(128), SITE(118731))) * num(y_79586))); }); add(Value(t180186), get(M7_79588, NM(216), SITE(118732))); });
(void)({ const Value t180187 = out10_79522; ({ const Value t180188[] = {Value((-num(get(M7_79588, NM(95), SITE(118733))))), get(M7_79588, NM(96), SITE(118734)), Value((-num(get(M7_79588, NM(128), SITE(118735))))), get(M7_79588, NM(217), SITE(118736)), Value(({ double t180189 = (2.0 * num(X_79592)); (t180189 - num(get(M7_79588, NM(216), SITE(118737)))); })), get(M7_79588, NM(181), SITE(118738))}; invoke(t180187, NM(1039), SITE(118739), t180188, uint32_t(6)); }); });
(void)({ const Value t180190 = element(own8_79580, n3_79583); ({ Arr* t180191 = array(5); t180191->push(out10_79522); t180191->push(t3_79584); t180191->push(x_79585); t180191->push(y_79586); spread(t180191, a2_79587); const Value t180191r = invoke(t180190, NM(226), SITE(118740), t180191->a, uint32_t(t180191->n)); keep(t180191); t180191r; }); });
(void)({ const Value t180192 = out10_79522; ({ const Value t180193[] = {M7_79588}; invoke(t180192, NM(1039), SITE(118741), t180193, uint32_t(1)); }); });
return undefined;
}
// rope 103630
Value w13385(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value lime_80754 = c.fn->held_()[1]; const Value a2_80751 = c.fn->held_()[2]; const Value b_80752 = c.fn->held_()[3]; const Value g_80753 = c.fn->held_()[4]; const Value S37_80756 = c.fn->held_()[5]; const Value bam_80755 = c.fn->held_()[6];  Value A3_80841 = c[0]; Value B12_80842 = c[1]; 
return f13370(A3_80841, B12_80842, 4.2, Value(function(w13386, "", 3, {K_80750, lime_80754, bam_80755}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// function 104248
Value w13430(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value SHEET3_81049 = c.fn->held_()[1];  Value a2_81099 = c[0]; 
return ({ const Value t183355 = K_81041; ({ const Value t183356[] = {a2_81099, Value(3.2), ({ const Value t183357 = K_81041; ({ const Value t183358[] = {SHEET3_81049}; invoke(t183357, NM(919), SITE(120441), t183358, uint32_t(1)); }); })}; invoke(t183355, NM(1554), SITE(120442), t183356, uint32_t(3)); }); });
}
// up6 105162
double f13464(Value s2_81273, Value o_81274, Value sc_81262, Value out10_81265) { 
Value p_81275 = ({ const Value t183786 = sc_81262; ({ const Value t183787[] = {s2_81273, out10_81265}; invoke(t183786, NM(173), SITE(120716), t183787, uint32_t(2)); }); });
return (less(o_81274, add(get(p_81275, NM(1665), SITE(120719)), Value(0.05)), 1) ? ({ Value t183790 = ({ const Value t183788 = sc_81262; ({ const Value t183789[] = {p_81275, Value(1.0), o_81274, s2_81273}; invoke(t183788, NM(1166), SITE(120717), t183789, uint32_t(4)); }); }); (num(t183790) - num(get(p_81275, NM(200), SITE(120718)))); }) : 0.0);
}
Value w13464(const Call& c) { (void)c; const Value sc_81262 = c.fn->held_()[0]; const Value out10_81265 = c.fn->held_()[1]; return Value(f13464(c[0], c[1], sc_81262, out10_81265)); }
// shade 105510
Value w13482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81325 = c[0]; Value t183878 = c[1]; if (t183878.undef()) t183878 = Value(1.0); Value h4_81326 = t183878; 
Value g_81327 = ({ const Value t183879 = c2_81325; ({ const Value t183880[] = {Value(0.0), Value(0.0), Value(0.0), h4_81326}; invoke(t183879, NM(265), SITE(120787), t183880, uint32_t(4)); }); });
(void)({ const Value t183881 = g_81327; ({ const Value t183882[] = {Value(0.0), TX(8758)}; invoke(t183881, NM(43), SITE(120788), t183882, uint32_t(2)); }); });
(void)({ const Value t183883 = g_81327; ({ const Value t183884[] = {Value(0.45), TX(8759)}; invoke(t183883, NM(43), SITE(120789), t183884, uint32_t(2)); }); });
(void)({ const Value t183885 = g_81327; ({ const Value t183886[] = {Value(1.0), TX(1357)}; invoke(t183885, NM(43), SITE(120790), t183886, uint32_t(2)); }); });
return g_81327;
}
// RING 105965
Value w13559(const Call& c) { (void)c;     Value P14_81714 = c[0]; Value top2_81715 = c[1]; Value put6_81716 = c[2]; 
{ double j_81717 = 1.0;
for (; ({ double t184531 = (j_81717 + 2.0); less(Value(t184531), lengthOf(P14_81714, SITE(121300)), 0); }); (j_81717 = (j_81717 + 1.0))) {
(void)({ const Value t184532[] = {element(P14_81714, j_81717), element(P14_81714, (j_81717 + 1.0)), listed({element(element(P14_81714, (j_81717 + 1.0)), 0.0), top2_81715}), listed({element(element(P14_81714, j_81717), 0.0), top2_81715})}; call(put6_81716, undefined, t184532, uint32_t(4)); });
} }
return undefined;
}
// function 106072
Value w13587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81850 = c.fn->held_()[0];  Value i_81851 = c[0]; 
return Value(({ double t184920 = std::fabs((num(get(i_81851, NM(77), SITE(121448))) - num(s2_81850))); less(Value(t184920), add(get(G.STOP_672, NM(100), SITE(121449)), Value(30.0)), 0); }));
}
// function 106173
Value w13610(const Call& c) { (void)c;     Value f3_82010 = c[0]; 
return add(get(f3_82010, NM(1677), SITE(121513)), Value(0.5));
}
// function 106442
Value w13683(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0]; const Value e_82396 = c.fn->held_()[1];  Value f3_82397 = c[0]; 
return add(({ const Value t185534[] = {f3_82397}; call(o_82392, undefined, t185534, uint32_t(1)); }), e_82396);
}
// lit32 107194
Value w13799(const Call& c) { (void)c;     Value L3_82952 = c[0]; Value r_82953 = c[1]; 
double n3_82954 = 0.0;
for (Walk t186290(L3_82952); t186290.next();) { Value q2_82955 = t186290.now();
if (((((((((!equal(q2_82955, r_82953) && ({ Value t186291 = get(q2_82955, NM(222), SITE(122492)); less(t186291, get(r_82953, NM(222), SITE(122493)), 1); })) && ({ Value t186292 = get(q2_82955, NM(223), SITE(122494)); less(t186292, get(r_82953, NM(223), SITE(122495)), 0); })) && ({ Value t186293 = get(q2_82955, NM(224), SITE(122496)); less(t186293, add(get(r_82953, NM(224), SITE(122497)), Value(0.3)), 1); })) && ({ Value t186294 = get(q2_82955, NM(225), SITE(122498)); less(t186294, get(r_82953, NM(225), SITE(122499)), 0); })) && less(get(q2_82955, NM(4), SITE(122500)), Value(0.5), 1)) && less(get(q2_82955, NM(4), SITE(122501)), Value(3.0), 0)) && less(get(q2_82955, NM(182), SITE(122502)), Value(0.7), 1)) && less(get(q2_82955, NM(182), SITE(122503)), Value(3.0), 0))) {
(n3_82954 = (n3_82954 + 1.0));
}
}
return Value(n3_82954);
}
// barrier 108342
Value w13841(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_6636;
}
// P14 111267
Value w14108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_84189 = c.fn->held_()[0]; const Value X_84187 = c.fn->held_()[1]; const Value out10_84103 = c.fn->held_()[2]; const Value at14_84102 = c.fn->held_()[3]; const Value side7_84122 = c.fn->held_()[4];  Value o_84193 = c[0]; Value d_84194 = c[1]; 
double w_84195 = (num(d_84194) * (1.35 + (1.6 * (1.0 - num(({ const Value t188986[] = {o_84193, e_84189, add(e_84189, Value(5.0))}; call(G.ease_223, undefined, t188986, uint32_t(3)); })))))); Value c2_84196 = ({ const Value t188987 = self; ({ const Value t188988[] = {add(X_84187, Value(w_84195)), out10_84103}; invoke(t188987, NM(173), SITE(124740), t188988, uint32_t(2)); }); });
return ({ const Value t188989[] = {c2_84196, Value((num(side7_84122) * num(o_84193))), add((less(o_84193, add(e_84189, Value(0.7)), 0) ? get(c2_84196, NM(200), SITE(124741)) : ({ const Value t188990 = self; ({ const Value t188991[] = {c2_84196, side7_84122, o_84193, add(X_84187, Value(w_84195))}; invoke(t188990, NM(1166), SITE(124742), t188991, uint32_t(4)); }); })), Value(0.06))}; call(at14_84102, undefined, t188989, uint32_t(3)); });
}
// up6 112491
double f14251(Value e_85202) { 
return ({ double t191254 = ({ Value t191253 = get(e_85202, NM(612), SITE(127252)); (num(t191253) - num(get(e_85202, NM(13), SITE(127253)))); }); (t191254 / num(get(e_85202, NM(3211), SITE(127254)))); });
}
// css5 112937
Value w14293(const Call& c) { (void)c;     Value c2_85365 = c[0]; 
return glue({TX(2404), ({ const Value t191545 = ({ const Value t191543 = c2_85365; ({ const Value t191544[] = {Value(function(w14294, "", 1, {}, 2))}; invoke(t191543, NM(16), SITE(127437), t191544, uint32_t(1)); }); }); ({ const Value t191546[] = {TX(1)}; invoke(t191545, NM(17), SITE(127438), t191546, uint32_t(1)); }); }), TX(21)});
}
// moonface 118353
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86270 = c[0]; Value w_86271 = c[1]; Value v_86272 = c[2]; Value y_86273 = c[3]; Value foot8_86274 = c[4]; 
(void)f4583(P14_86270, v_86272, TX(12), made(SHAPE(2075), {Value((num(element(v_86272, 1.0)) * 0.5)), ({ const Value t196374[] = {element(v_86272, 0.0), element(v_86272, 2.0), Value(0.48)}; call(G.I_3623, undefined, t196374, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t196375 = P14_86270; ({ const Value t196376[] = {({ const Value t196377[] = {Value((num(element(v_86272, 1.0)) * 0.2)), Value((num(element(v_86272, 2.0)) - 14.0)), Value(((num(element(v_86272, 1.0)) * 0.2) + 22.0)), Value((num(element(v_86272, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3625, undefined, t196377, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t196375, NM(96), SITE(128909), t196376, uint32_t(3)); }); });
Value d_86275 = ({ const Value t196378[] = {y_86273, Value((num(w_86271) - 14.0)), add(y_86273, Value(15.0)), Value((num(w_86271) - 11.0)), Value(6.0)}; call(G.pan2_3627, undefined, t196378, uint32_t(5)); });
(void)({ const Value t196379 = P14_86270; ({ const Value t196380[] = {d_86275, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196379, NM(181), SITE(128910), t196380, uint32_t(2)); }); });
(void)({ const Value t196381 = P14_86270; ({ const Value t196382[] = {d_86275, Value(0.6), TX(1424), Value(0.8)}; invoke(t196381, NM(183), SITE(128911), t196382, uint32_t(4)); }); });
(void)({ const Value t196383[] = {P14_86270, TX(180), ({ const Value t196384[] = {Value((num(w_86271) - 52.0)), add(y_86273, Value(3.4)), Value((num(w_86271) - 18.0)), add(y_86273, Value(11.6)), Value(3.0)}; call(G.bx_3625, undefined, t196384, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196383, uint32_t(3)); });
(void)({ const Value t196385[] = {P14_86270, TX(1857), ({ const Value t196386[] = {Value((num(w_86271) - 66.0)), add(y_86273, Value(3.4)), Value((num(w_86271) - 57.0)), add(y_86273, Value(11.6)), Value(2.0)}; call(G.bx_3625, undefined, t196386, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196385, uint32_t(3)); });
(void)({ const Value t196387[] = {P14_86270, foot8_86274, add(foot8_86274, Value(24.0)), TX(2532), Value((num(w_86271) - 2.0)), Value((num(w_86271) - 8.0))}; call(G.bump2_6670, undefined, t196387, uint32_t(6)); });
return undefined;
}
// v 119598
Value f14728(Value q2_86553, Value x_86547, Value z_86549, Value y_86548) { Globals& G = *now_; 
return ({ const Value t198451[] = {add(({ const Value t198456 = ({ const Value t198454 = ({ const Value t198452 = q2_86553; ({ const Value t198453[] = {TX(197)}; invoke(t198452, NM(20), SITE(129591), t198453, uint32_t(1)); }); }); ({ const Value t198455[] = {Value(function(w14729, "", 1, {x_86547, z_86549, y_86548}, 2))}; invoke(t198454, NM(16), SITE(129592), t198455, uint32_t(1)); }); }); ({ const Value t198457[] = {TX(197)}; invoke(t198456, NM(17), SITE(129593), t198457, uint32_t(1)); }); }), TX(9506))}; call(G.s_3754, undefined, t198451, uint32_t(1)); });
}
// function 121178
Value w14802(const Call& c) { (void)c;   const Value a2_87067 = c.fn->held_()[0]; const Value n3_87074 = c.fn->held_()[1];  Value p_87080 = c[0]; Value i_87081 = c[1]; 
Value q2_87082 = element(a2_87067, Jmax(0.0, (num(i_87081) - 1.0))); Value v_87083 = element(a2_87067, ({ double t201618 = (num(n3_87074) - 1.0); Jmin(t201618, num(add(i_87081, Value(1.0)))); })); double l_87084 = ({ const double t201622 = ({ double t201621 = ({ Value t201619 = element(v_87083, 0.0); (num(t201619) - num(element(q2_87082, 0.0))); }); Jhypot(t201621, ({ Value t201620 = element(v_87083, 1.0); (num(t201620) - num(element(q2_87082, 1.0))); })); }); truthy(t201622) ? t201622 : 1.0; });
return listed({Value((({ Value t201623 = element(v_87083, 0.0); (num(t201623) - num(element(q2_87082, 0.0))); }) / l_87084)), Value((({ Value t201624 = element(v_87083, 1.0); (num(t201624) - num(element(q2_87082, 1.0))); }) / l_87084))});
}
// function 121189
Value w14804(const Call& c) { (void)c;     Value p_87089 = c[0]; 
return element(p_87089, 1.0);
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
// bonnet 123267
Value w14876(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87461 = c[0]; 
Value g_87462 = ({ const Value t205899[] = {TX(10884)}; call(G.half2_3779, undefined, t205899, uint32_t(1)); });
(void)({ const Value t205900 = P14_87461; ({ const Value t205901[] = {g_87462}; invoke(t205900, NM(181), SITE(132109), t205901, uint32_t(1)); }); });
(void)({ const Value t205902 = P14_87461; ({ const Value t205903[] = {g_87462, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205902, NM(236), SITE(132110), t205903, uint32_t(4)); }); });
(void)({ const Value t205904 = P14_87461; ({ const Value t205905[] = {g_87462, Value(0.45), TX(2505), Value(0.7)}; invoke(t205904, NM(183), SITE(132111), t205905, uint32_t(4)); }); });
(void)({ const Value t205906 = P14_87461; ({ const Value t205907[] = {TX(10885), Value(0.35), TX(2505), Value(0.4)}; invoke(t205906, NM(1804), SITE(132112), t205907, uint32_t(4)); }); });
return undefined;
}
// draw 124370
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87728 = c[0]; 
(void)({ const Value t207721 = P14_87728; ({ const Value t207722[] = {({ const Value t207723[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3832, undefined, t207723, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t207721, NM(183), SITE(132817), t207722, uint32_t(4)); }); });
(void)({ const Value t207724 = P14_87728; ({ const Value t207725[] = {({ const Value t207726[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t207726, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t207724, NM(183), SITE(132818), t207725, uint32_t(4)); }); });
(void)({ const Value t207727 = P14_87728; ({ const Value t207728[] = {({ const Value t207729[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3832, undefined, t207729, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t207727, NM(183), SITE(132819), t207728, uint32_t(4)); }); });
for (Walk t207730(listed({Value(10.0), Value(170.0), Value(270.0)})); t207730.next();) { Value a2_87729 = t207730.now();
{
double c2_87730 = std::cos(((num(a2_87729) * M_PI) / 180.0)); double s2_87731 = std::sin(((num(a2_87729) * M_PI) / 180.0));
Value S37_87733 = glue({TX(1643), f14927(Value(3.0), 2.2, c2_87730, s2_87731), TX(2502), f14927(Value(17.8), 2.7, c2_87730, s2_87731), TX(2502), f14927(Value(17.8), (-2.7), c2_87730, s2_87731), TX(2502), f14927(Value(3.0), (-2.2), c2_87730, s2_87731), TX(2503)});
(void)({ const Value t207731 = P14_87728; ({ const Value t207732[] = {S37_87733, TX(2549)}; invoke(t207731, NM(181), SITE(132820), t207732, uint32_t(2)); }); });
(void)({ const Value t207733 = P14_87728; ({ const Value t207734[] = {S37_87733, Value(0.35), TX(2505), Value(0.5)}; invoke(t207733, NM(183), SITE(132821), t207734, uint32_t(4)); }); });
(void)({ const Value t207735 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t207736[] = {Value(function(w14928, "", 1, {P14_87728, Value(c2_87730), Value(s2_87731)}, 2))}; invoke(t207735, NM(21), SITE(132822), t207736, uint32_t(1)); }); });
}
}
(void)({ const Value t207737 = P14_87728; ({ const Value t207738[] = {({ const Value t207739[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3832, undefined, t207739, uint32_t(3)); }), TX(2549)}; invoke(t207737, NM(181), SITE(132823), t207738, uint32_t(2)); }); });
(void)({ const Value t207740 = P14_87728; ({ const Value t207741[] = {({ const Value t207742[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3832, undefined, t207742, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t207740, NM(183), SITE(132824), t207741, uint32_t(4)); }); });
(void)({ const Value t207743 = P14_87728; ({ const Value t207744[] = {({ const Value t207745[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3832, undefined, t207745, uint32_t(3)); }), TX(1424)}; invoke(t207743, NM(181), SITE(132825), t207744, uint32_t(2)); }); });
(void)({ const Value t207746 = P14_87728; ({ const Value t207747[] = {({ const Value t207748[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3832, undefined, t207748, uint32_t(3)); }), Value(0.4), TX(2549), Value(0.9)}; invoke(t207746, NM(183), SITE(132826), t207747, uint32_t(4)); }); });
return undefined;
}
// p 124375
Value f14927(Value r_87734, double t_87735, double c2_87730, double s2_87731) { 
return glue({({ const Value t207749 = Value(((num(r_87734) * c2_87730) - (t_87735 * s2_87731))); ({ const Value t207750[] = {Value(2.0)}; invoke(t207749, NM(174), SITE(132827), t207750, uint32_t(1)); }); }), TX(1), ({ const Value t207751 = Value(((num(r_87734) * s2_87731) + (t_87735 * c2_87730))); ({ const Value t207752[] = {Value(2.0)}; invoke(t207751, NM(174), SITE(132828), t207752, uint32_t(1)); }); })});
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
// box10 125874
Value f15002(double x02_88134, double x12_88135, double y02_88136, double y12_88137, Value P14_88129) { Globals& G = *now_; 
return ({ const Value t210400 = P14_88129; ({ const Value t210401[] = {({ const Value t210402[] = {Value(x02_88134), Value(y02_88136), Value((x12_88135 - x02_88134)), Value((y12_88137 - y02_88136)), Value(0.6)}; call(G.rr_3864, undefined, t210402, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210400, NM(183), SITE(133861), t210401, uint32_t(4)); }); });
}
// draw 125890
Value w15003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88139 = c[0]; 
Value c2_88140 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_88141 = TX(11803);
(void)({ const Value t210403 = P14_88139; ({ const Value t210404[] = {d_88141, c2_88140}; invoke(t210403, NM(181), SITE(133862), t210404, uint32_t(2)); }); });
(void)({ const Value t210405 = P14_88139; ({ const Value t210406[] = {d_88141, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t210405, NM(236), SITE(133863), t210406, uint32_t(4)); }); });
(void)({ const Value t210407 = P14_88139; ({ const Value t210408[] = {d_88141, Value(0.4), TX(1424), Value(0.8)}; invoke(t210407, NM(183), SITE(133864), t210408, uint32_t(4)); }); });
(void)({ const Value t210409 = P14_88139; ({ const Value t210410[] = {({ const Value t210411[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3865, undefined, t210411, uint32_t(3)); }), TX(1424)}; invoke(t210409, NM(181), SITE(133865), t210410, uint32_t(2)); }); });
(void)({ const Value t210412 = P14_88139; ({ const Value t210413[] = {({ const Value t210414[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3865, undefined, t210414, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t210412, NM(183), SITE(133866), t210413, uint32_t(4)); }); });
(void)({ const Value t210415[] = {P14_88139, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3875, undefined, t210415, uint32_t(5)); });
(void)({ const Value t210416 = P14_88139; ({ const Value t210417[] = {({ const Value t210418[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210418, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t210416, NM(181), SITE(133867), t210417, uint32_t(2)); }); });
(void)({ const Value t210419 = P14_88139; ({ const Value t210420[] = {({ const Value t210421[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210421, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t210419, NM(236), SITE(133868), t210420, uint32_t(4)); }); });
(void)({ const Value t210422 = P14_88139; ({ const Value t210423[] = {({ const Value t210424[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210424, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210422, NM(183), SITE(133869), t210423, uint32_t(4)); }); });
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
// dash 126580
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88307 = c[0]; 
(void)({ const Value t211557[] = {P14_88307, TX(12028), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3876, undefined, t211557, uint32_t(5)); });
(void)({ const Value t211558 = P14_88307; ({ const Value t211559[] = {TX(12029), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211558, NM(181), SITE(134319), t211559, uint32_t(2)); }); });
(void)({ const Value t211560 = P14_88307; ({ const Value t211561[] = {TX(12030), TX(1424)}; invoke(t211560, NM(96), SITE(134320), t211561, uint32_t(2)); }); });
(void)({ const Value t211562 = P14_88307; ({ const Value t211563[] = {TX(12031), Value(0.4), TX(1424), Value(0.7)}; invoke(t211562, NM(1804), SITE(134321), t211563, uint32_t(4)); }); });
(void)({ const Value t211564 = P14_88307; ({ const Value t211565[] = {({ const Value t211566[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3864, undefined, t211566, uint32_t(5)); }), TX(1424)}; invoke(t211564, NM(96), SITE(134322), t211565, uint32_t(2)); }); });
(void)({ const Value t211567 = P14_88307; ({ const Value t211568[] = {({ const Value t211569[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3864, undefined, t211569, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t211567, NM(96), SITE(134323), t211568, uint32_t(2)); }); });
(void)({ const Value t211570 = P14_88307; ({ const Value t211571[] = {({ const Value t211572[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3864, undefined, t211572, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t211570, NM(1804), SITE(134324), t211571, uint32_t(4)); }); });
(void)({ const Value t211573 = P14_88307; ({ const Value t211574[] = {TX(12032), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t211573, NM(96), SITE(134325), t211574, uint32_t(2)); }); });
Value h4_88308 = TX(12033);
(void)({ const Value t211575 = P14_88307; ({ const Value t211576[] = {h4_88308, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211575, NM(96), SITE(134326), t211576, uint32_t(2)); }); });
(void)({ const Value t211577 = P14_88307; ({ const Value t211578[] = {h4_88308, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t211577, NM(1805), SITE(134327), t211578, uint32_t(4)); }); });
(void)({ const Value t211579 = P14_88307; ({ const Value t211580[] = {h4_88308, Value(0.35), TX(1424), Value(0.8)}; invoke(t211579, NM(1804), SITE(134328), t211580, uint32_t(4)); }); });
(void)({ const Value t211581 = P14_88307; ({ const Value t211582[] = {TX(12034), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t211581, NM(96), SITE(134329), t211582, uint32_t(2)); }); });
(void)({ const Value t211583 = P14_88307; ({ const Value t211584[] = {({ const Value t211585[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3865, undefined, t211585, uint32_t(3)); }), TX(1424)}; invoke(t211583, NM(181), SITE(134330), t211584, uint32_t(2)); }); });
(void)({ const Value t211586 = P14_88307; ({ const Value t211587[] = {({ const Value t211588[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3865, undefined, t211588, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t211586, NM(181), SITE(134331), t211587, uint32_t(2)); }); });
(void)({ const Value t211589 = P14_88307; ({ const Value t211590[] = {({ const Value t211591[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3865, undefined, t211591, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211589, NM(236), SITE(134332), t211590, uint32_t(4)); }); });
(void)({ const Value t211592 = P14_88307; ({ const Value t211593[] = {({ const Value t211594[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3865, undefined, t211594, uint32_t(3)); }), TX(1424)}; invoke(t211592, NM(181), SITE(134333), t211593, uint32_t(2)); }); });
Value b_88309 = TX(12035);
(void)({ const Value t211595 = P14_88307; ({ const Value t211596[] = {b_88309, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t211595, NM(96), SITE(134334), t211596, uint32_t(2)); }); });
(void)({ const Value t211597 = P14_88307; ({ const Value t211598[] = {b_88309, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211597, NM(1805), SITE(134335), t211598, uint32_t(4)); }); });
(void)({ const Value t211599 = P14_88307; ({ const Value t211600[] = {b_88309, Value(0.35), TX(1424), Value(0.8)}; invoke(t211599, NM(1804), SITE(134336), t211600, uint32_t(4)); }); });
for (Walk t211601(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t211601.next();) { const Value t211602 = listOf(t211601.now()); Value x_88310 = element(t211602, 0.0); Value y_88311 = element(t211602, 1.0);
{
(void)({ const Value t211603 = P14_88307; ({ const Value t211604[] = {({ const Value t211605[] = {x_88310, y_88311, Value(2.9)}; call(G.el_3865, undefined, t211605, uint32_t(3)); }), TX(1424)}; invoke(t211603, NM(96), SITE(134337), t211604, uint32_t(2)); }); });
(void)({ const Value t211606 = P14_88307; ({ const Value t211607[] = {({ const Value t211608[] = {x_88310, y_88311, Value(2.5)}; call(G.el_3865, undefined, t211608, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211606, NM(1804), SITE(134338), t211607, uint32_t(4)); }); });
(void)({ const Value t211609 = P14_88307; ({ const Value t211610[] = {({ const Value t211611[] = {x_88310, y_88311, Value(1.6)}; call(G.el_3865, undefined, t211611, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211609, NM(96), SITE(134339), t211610, uint32_t(2)); }); });
(void)({ const Value t211612 = P14_88307; ({ const Value t211613[] = {({ const Value t211614[] = {x_88310, y_88311, Value(1.6)}; call(G.el_3865, undefined, t211614, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t211612, NM(1804), SITE(134340), t211613, uint32_t(4)); }); });
}
}
return undefined;
}
// g 126988
Value f15051(double d_88448) { Globals& G = *now_; 
return ({ const Value t212241[] = {glue({TX(2527), Value((61.0 - d_88448)), TX(12129), Value((61.4 - d_88448)), TX(2526), Value((88.0 + d_88448)), TX(1), Value((61.5 - d_88448)), TX(197), Value((90.0 + d_88448)), TX(1), Value((62.6 - d_88448)), TX(197), Value((90.6 + d_88448)), TX(12161), Value((90.4 + d_88448)), TX(12162), Value((90.0 + d_88448)), TX(1), Value((78.6 + d_88448)), TX(197), Value((88.0 + d_88448)), TX(1), Value((79.6 + d_88448)), TX(12132), Value((79.8 + d_88448)), TX(12163), Value((80.6 + d_88448)), TX(9003), Value((80.8 + d_88448)), TX(2557), Value((80.8 + d_88448))})}; call(G.sym_3830, undefined, t212241, uint32_t(1)); });
}
// cut3 130430
Value f15178(double y_89347, Value pts3_89334) { 
Value c2_89348 = Value(array());
{ double i_89349 = 0.0;
for (; ({ double t218626 = i_89349; less(Value(t218626), lengthOf(pts3_89334, SITE(136938)), 0); }); (i_89349 = (i_89349 + 1.0))) {
{
Value a2_89350 = element(pts3_89334, i_89349); Value b_89351 = element(pts3_89334, ({ double t218627 = (i_89349 + 1.0); Jmod(t218627, num(lengthOf(pts3_89334, SITE(136939)))); }));
if (({ bool t218628 = less(element(a2_89350, 1.0), Value(y_89347), 2); !(t218628 == less(element(b_89351, 1.0), Value(y_89347), 2)); })) {
(void)({ const Value t218629 = c2_89348; ({ const Value t218630[] = {({ Value t218635 = element(a2_89350, 0.0); add(t218635, Value(({ double t218634 = ({ double t218632 = ({ Value t218631 = element(b_89351, 0.0); (num(t218631) - num(element(a2_89350, 0.0))); }); (t218632 * (y_89347 - num(element(a2_89350, 1.0)))); }); (t218634 / ({ Value t218633 = element(b_89351, 1.0); (num(t218633) - num(element(a2_89350, 1.0))); })); }))); })}; invoke(t218629, NM(2), SITE(136940), t218630, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_89348, SITE(136945)), Value(2.0), 0) ? null : listed({({ const Value t218636 = global(NM(14), SITE(136941)); ({ Arr* t218637 = array(1); spread(t218637, c2_89348); const Value t218637r = invoke(t218636, NM(287), SITE(136942), t218637->a, uint32_t(t218637->n)); keep(t218637); t218637r; }); }), ({ const Value t218638 = global(NM(14), SITE(136943)); ({ Arr* t218639 = array(1); spread(t218639, c2_89348); const Value t218639r = invoke(t218638, NM(288), SITE(136944), t218639->a, uint32_t(t218639->n)); keep(t218639); t218639r; }); })}));
}
// draw 130633
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89506 = c[0]; Value L3_89507 = c[1]; Value X_89508 = c[2]; 
const Value t218948 = listOf(({ const Value t218947[] = {P14_89506, L3_89507, X_89508, made(SHAPE(2086), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3953, undefined, t218947, uint32_t(4)); })); Value x_89509 = element(t218948, 0.0); Value y_89510 = element(t218948, 1.0);
(void)({ const Value t218949[] = {P14_89506, glue({TX(2527), ({ const Value t218950[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218950, uint32_t(1)); }), TX(2526), ({ const Value t218951[] = {Value((num(x_89509) * 0.62))}; call(G.N5_3949, undefined, t218951, uint32_t(1)); }), TX(1), ({ const Value t218952[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218952, uint32_t(1)); }), TX(197), ({ const Value t218953[] = {Value((num(x_89509) * 0.56))}; call(G.N5_3949, undefined, t218953, uint32_t(1)); }), TX(1), ({ const Value t218954[] = {Value((num(y_89510) * 0.9))}; call(G.N5_3949, undefined, t218954, uint32_t(1)); }), TX(2557), ({ const Value t218955[] = {Value((num(y_89510) * 0.94))}; call(G.N5_3949, undefined, t218955, uint32_t(1)); }), TX(2526), ({ const Value t218956[] = {Value(((-num(x_89509)) * 0.56))}; call(G.N5_3949, undefined, t218956, uint32_t(1)); }), TX(1), ({ const Value t218957[] = {Value((num(y_89510) * 0.9))}; call(G.N5_3949, undefined, t218957, uint32_t(1)); }), TX(197), ({ const Value t218958[] = {Value(((-num(x_89509)) * 0.62))}; call(G.N5_3949, undefined, t218958, uint32_t(1)); }), TX(1), ({ const Value t218959[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218959, uint32_t(1)); }), TX(2557), ({ const Value t218960[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218960, uint32_t(1)); }), TX(2503)}), Value(0.0), y_89510, Value(0.15)}; call(G.raise_3956, undefined, t218949, uint32_t(5)); });
(void)({ const Value t218961[] = {P14_89506, Value(0.0), Value(0.0), Value((num(y_89510) * 0.14)), Value((num(y_89510) * 0.96)), Value(5.0), Value((num(x_89509) * 0.5)), made(SHAPE(2094), {Value(26.0), Value(34.0)})}; call(G.wing2_3951, undefined, t218961, uint32_t(8)); });
(void)({ const Value t218962[] = {P14_89506, Value((num(x_89509) * 1.42)), Value((num(x_89509) * 1.4)), Value(0.0), add(L3_89507, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3951, undefined, t218962, uint32_t(8)); });
if (!truthy(get(get(P14_89506, NM(112), SITE(136983)), NM(381), SITE(136984)))) {
(void)({ const Value t218963[] = {P14_89506, glue({TX(2527), ({ const Value t218964[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218964, uint32_t(1)); }), TX(2526), ({ const Value t218965[] = {Value((num(x_89509) * 0.62))}; call(G.N5_3949, undefined, t218965, uint32_t(1)); }), TX(1), ({ const Value t218966[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218966, uint32_t(1)); }), TX(197), ({ const Value t218967[] = {Value((num(x_89509) * 0.56))}; call(G.N5_3949, undefined, t218967, uint32_t(1)); }), TX(1), ({ const Value t218968[] = {Value((num(y_89510) * 0.9))}; call(G.N5_3949, undefined, t218968, uint32_t(1)); }), TX(2557), ({ const Value t218969[] = {Value((num(y_89510) * 0.94))}; call(G.N5_3949, undefined, t218969, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3955, undefined, t218963, uint32_t(4)); });
}

(void)({ const Value t218970 = P14_89506; ({ const Value t218971[] = {f15207(0.0, 8.0, L3_89507), TX(1424), Value(0.9)}; invoke(t218970, NM(181), SITE(136985), t218971, uint32_t(3)); }); });
(void)({ const Value t218972 = P14_89506; ({ const Value t218973[] = {f15207(21.0, 8.0, L3_89507), TX(1424), Value(0.9)}; invoke(t218972, NM(96), SITE(136986), t218973, uint32_t(3)); }); });
(void)({ const Value t218974 = P14_89506; ({ const Value t218975[] = {f15207(0.0, 8.0, L3_89507), Value(0.7), TX(1423), Value(0.8)}; invoke(t218974, NM(183), SITE(136987), t218975, uint32_t(4)); }); });
(void)({ const Value t218976 = P14_89506; ({ const Value t218977[] = {f15207(21.0, 8.0, L3_89507), Value(0.7), TX(1423), Value(0.8)}; invoke(t218976, NM(1804), SITE(136988), t218977, uint32_t(4)); }); });
(void)({ const Value t218978[] = {P14_89506, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2098), {Value(1.2), Value(1.6)})}; call(G.hole3_3957, undefined, t218978, uint32_t(3)); });
(void)({ const Value t218979 = P14_89506; ({ const Value t218980[] = {TX(13362), Value(0.8), TX(2531), Value(1.0)}; invoke(t218979, NM(1804), SITE(136989), t218980, uint32_t(4)); }); });
return undefined;
}
// draw 130886
Value w15241(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89692 = c[0]; Value L3_89693 = c[1]; Value X_89694 = c[2]; 
double y_89695 = (num(L3_89693) - 4.0); double q2_89696 = (num(({ const Value t219393[] = {Value((y_89695 - 6.0))}; call(X_89694, undefined, t219393, uint32_t(1)); })) * 0.74);
(void)({ const Value t219394 = P14_89692; ({ const Value t219395[] = {glue({TX(1643), ({ const Value t219396[] = {Value((-q2_89696))}; call(G.N5_3949, undefined, t219396, uint32_t(1)); }), TX(1), ({ const Value t219397[] = {Value((y_89695 - 8.0))}; call(G.N5_3949, undefined, t219397, uint32_t(1)); }), TX(8817), ({ const Value t219398[] = {Value(((-q2_89696) * 0.5))}; call(G.N5_3949, undefined, t219398, uint32_t(1)); }), TX(1), ({ const Value t219399[] = {Value((y_89695 + 0.6))}; call(G.N5_3949, undefined, t219399, uint32_t(1)); }), TX(2557), ({ const Value t219400[] = {Value((y_89695 + 1.0))}; call(G.N5_3949, undefined, t219400, uint32_t(1)); }), TX(8817), ({ const Value t219401[] = {Value((q2_89696 * 0.5))}; call(G.N5_3949, undefined, t219401, uint32_t(1)); }), TX(1), ({ const Value t219402[] = {Value((y_89695 + 0.6))}; call(G.N5_3949, undefined, t219402, uint32_t(1)); }), TX(197), ({ const Value t219403[] = {Value(q2_89696)}; call(G.N5_3949, undefined, t219403, uint32_t(1)); }), TX(1), ({ const Value t219404[] = {Value((y_89695 - 8.0))}; call(G.N5_3949, undefined, t219404, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.85)}; invoke(t219394, NM(183), SITE(137039), t219395, uint32_t(4)); }); });
(void)({ const Value t219405[] = {P14_89692, Value(26.0), Value(3.0)}; call(G.jets_3961, undefined, t219405, uint32_t(3)); });
return undefined;
}
// q2 131181
Value f15305(double x_89964, Value e_89965, double k_89966, Value N8_89933) { 
return listed({Value(x_89964), ({ Value t219785 = element(e_89965, 1.0); add(t219785, Value(((num(element(N8_89933, 1.0)) * k_89966) * (-1.0)))); }), Value(({ Value t219786 = element(e_89965, 0.0); (num(t219786) - (num(element(N8_89933, 2.0)) * k_89966)); }))});
}
// function 131941
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90212 = c[0]; 
return Value((!truthy(get(q2_90212, NM(122), SITE(138079))) || (!truthy(get(q2_90212, NM(523), SITE(138080))) && ({ Value t220617 = get(q2_90212, NM(1136), SITE(138081)); less(t220617, ({ const Value t220616[] = {q2_90212}; call(G.beat_4017, undefined, t220616, uint32_t(1)); }), 3); }))));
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
// unit2 133937
Value w15552(const Call& c) { (void)c;     Value c2_91325 = c[0]; 
return listed({Value((num(element(c2_91325, 0.0)) / 255.0)), Value((num(element(c2_91325, 1.0)) / 255.0)), Value((num(element(c2_91325, 2.0)) / 255.0))});
}
// function 133999
Value w15563(const Call& c) { (void)c;     Value v_91362 = c[0]; 
return Value((num(v_91362) / 255.0));
}
// shine 134015
Value w15569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91379 = c[0]; Value r_91380 = c[1]; Value c2_91381 = c[2]; Value a2_91382 = c[3]; 
Value e_91383 = get(self, NM(805), SITE(140439)); double x_91384 = ({ Value t223378 = element(p_91379, 0.0); (num(t223378) - num(element(e_91383, 0.0))); }); double y_91385 = ({ Value t223379 = element(p_91379, 1.0); (num(t223379) - num(element(e_91383, 1.0))); }); double z_91386 = ({ Value t223380 = element(p_91379, 2.0); (num(t223380) - num(element(e_91383, 2.0))); }); double k_91387 = (1.0 - Jmin(0.12, (0.9 / ({ const double t223381 = Jhypot({x_91384, y_91385, z_91386}); truthy(t223381) ? t223381 : 1.0; }))));
(void)({ const Value t223382 = self; ({ const Value t223383[] = {listed({add(element(e_91383, 0.0), Value((x_91384 * k_91387))), add(element(e_91383, 1.0), Value((y_91385 * k_91387))), add(element(e_91383, 2.0), Value((z_91386 * k_91387)))}), Value((num(r_91380) * k_91387)), c2_91381, a2_91382}; invoke(t223382, NM(826), SITE(140440), t223383, uint32_t(4)); }); });
return undefined;
}
// all6 134485
Value f15617(Value edge5_91618, Value gl_91612, Value O2_91609, Value lit6_91608) { 
for (Walk t224359(edge5_91618); t224359.next();) { Value q2_91630 = t224359.now();
{
(void)({ const Value t224360 = gl_91612; ({ const Value t224361[] = {TX(2491), ({ const Value t224362[] = {q2_91630}; call(O2_91609, undefined, t224362, uint32_t(1)); })}; invoke(t224360, NM(179), SITE(141319), t224361, uint32_t(2)); }); });
for (Walk t224363(get(q2_91630, NM(440), SITE(141320))); t224363.next();) { Value i_91631 = t224363.now();
if (truthy(({ Value t224365; t224365 = ({ const Value t224366 = i_91631; if (t224366.none()) goto L224364; get(t224366, NM(444), SITE(141321)); }); L224364: t224365; }))) {
(void)f15613(i_91631, gl_91612, lit6_91608);
}
}
}
}
return undefined;
}
// under_ 134662
Value w15627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91758 = c[0]; 
Value d_91759 = ({ const Value t224653 = self; Value t224652 = get(t224653, NM(2200), SITE(141613)); if (!truthy(t224652)) { t224652 = ({ Arr* t224654 = array(2); spread(t224654, G.LAMPS_288); t224654->push(Value(0.0)); Value{t224654}; }); set(t224653, NM(2200), t224652, SITE(141614)); } t224652; }); Value t_91760 = ({ const Value t224657 = get(self, NM(325), SITE(141615)); !truthy(t224657) ? t224657 : get(({ const Value t224655 = get(self, NM(4), SITE(141616)); ({ const Value t224656[] = {s2_91758}; invoke(t224655, NM(87), SITE(141617), t224656, uint32_t(1)); }); }), NM(1290), SITE(141618)); }); Value m3_91761 = ({ const Value t224659 = t_91760; !truthy(t224659) ? t224659 : ({ const Value t224658[] = {self}; call(G.gl2_4109, undefined, t224658, uint32_t(1)); }); });
if (truthy(m3_91761)) {
{
{ double i_91762 = 0.0;
for (; (i_91762 < 3.0); (i_91762 = (i_91762 + 1.0))) {
(void)({ double t224666 = i_91762; ({ const Value t224665 = ({ const Value t224661[] = {({ Value t224664 = ({ Value t224663 = ({ Value t224662 = element(m3_91761, i_91762); add(t224662, element(m3_91761, (4.0 + i_91762))); }); add(t224663, element(m3_91761, (8.0 + i_91762))); }); add(t224664, element(m3_91761, (12.0 + i_91762))); })}; call(G.clamp4_220, undefined, t224661, uint32_t(1)); }); put(d_91759, Value(t224666), t224665); t224665; }); });
} }
(void)({ const double t224670 = ({ Value t224669 = ({ const Value t224667[] = {Value((num(s2_91758) - num(get(t_91760, NM(77), SITE(141619))))), Value((-1.0)), Value(15.0)}; call(G.ease_223, undefined, t224667, uint32_t(3)); }); (num(t224669) * (1.0 - num(({ const Value t224668[] = {Value((num(s2_91758) - num(get(t_91760, NM(75), SITE(141620))))), Value((-15.0)), Value(1.0)}; call(G.ease_223, undefined, t224668, uint32_t(3)); })))); }); put(d_91759, Value(3.0), Value(t224670)); t224670; });
}
} else {
{
{ double i_91763 = 0.0;
for (; (i_91763 < 3.0); (i_91763 = (i_91763 + 1.0))) {
(void)({ double t224674 = i_91763; ({ const Value t224673 = ({ Value t224672 = G.LAMPS_288; element(t224672, i_91763); }); put(d_91759, Value(t224674), t224673); t224673; }); });
} }
(void)({ const double t224675 = f25(get(self, NM(4), SITE(141621)), s2_91758); put(d_91759, Value(3.0), Value(t224675)); t224675; });
}
}
if (truthy(({ Value t224677; t224677 = ({ const Value t224678 = get(get(self, NM(4), SITE(141622)), NM(1745), SITE(141623)); if (t224678.none()) goto L224676; get(t224678, NM(249), SITE(141624)); }); L224676: t224677; }))) {
{
{ double i_91764 = 0.0;
for (; (i_91764 < 3.0); (i_91764 = (i_91764 + 1.0))) {
(void)({ double t224682 = i_91764; ({ const Value t224681 = ({ Value t224680 = G.LEVEL6_4107; element(t224680, i_91764); }); put(d_91759, Value(t224682), t224681); t224681; }); });
} }
(void)({ const double t224683 = 1.0; put(d_91759, Value(3.0), Value(t224683)); t224683; });
}
}
return element(d_91759, 3.0);
}
// door 136346
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92401 = c[0]; 
(void)({ const Value t227026 = D9_92401; ({ const Value t227027[] = {TX(13456), Value(0.5), TX(1424), Value(0.7)}; invoke(t227026, NM(183), SITE(142888), t227027, uint32_t(4)); }); });
{ double k_92403 = (-20.0);
for (; (k_92403 < 80.0); (void)(k_92403 = (k_92403 + 3.0))) {
{
(void)({ const Value t227029 = D9_92401; ({ const Value t227030[] = {listed({listed({Value(k_92403), Value(6.0)}), listed({Value((k_92403 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227029, NM(183), SITE(142889), t227030, uint32_t(4)); }); });
(void)({ const Value t227031 = D9_92401; ({ const Value t227032[] = {listed({listed({Value((k_92403 + 24.0)), Value(6.0)}), listed({Value(k_92403), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227031, NM(183), SITE(142890), t227032, uint32_t(4)); }); });
}
} }
Value I2_92402 = TX(13682);
(void)({ const Value t227033 = D9_92401; ({ const Value t227034[] = {I2_92402, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t227033, NM(181), SITE(142891), t227034, uint32_t(2)); }); });
(void)({ const Value t227035 = D9_92401; ({ const Value t227036[] = {I2_92402, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t227035, NM(47), SITE(142892), t227036, uint32_t(4)); }); });
(void)({ const Value t227037 = D9_92401; ({ const Value t227038[] = {TX(13683), Value(0.7), TX(1424), Value(1.0), Value(3.0)}; invoke(t227037, NM(183), SITE(142893), t227038, uint32_t(5)); }); });
(void)({ const Value t227039 = D9_92401; ({ const Value t227040[] = {TX(13684), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t227039, NM(183), SITE(142894), t227040, uint32_t(5)); }); });
(void)({ const Value t227041[] = {D9_92401, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4144, undefined, t227041, uint32_t(6)); });
(void)({ const Value t227042 = D9_92401; ({ const Value t227043[] = {TX(13685), Value(0.4), TX(1424), Value(0.8)}; invoke(t227042, NM(183), SITE(142895), t227043, uint32_t(4)); }); });
for (Walk t227044(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t227044.next();) { const Value t227045 = listOf(t227044.now()); Value b_92404 = element(t227045, 0.0); Value h4_92405 = element(t227045, 1.0);
(void)({ const Value t227046 = D9_92401; ({ const Value t227047[] = {({ const Value t227048 = D9_92401; ({ const Value t227049[] = {b_92404, h4_92405, Value(0.8)}; invoke(t227048, NM(15), SITE(142896), t227049, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t227046, NM(181), SITE(142897), t227047, uint32_t(3)); }); });
}
return undefined;
}
// function 136959
Value w15832(const Call& c) { (void)c;     Value g_92663 = c[0]; 
return get(g_92663, NM(539), SITE(143676));
}
// function 137092
Value w15848(const Call& c) { (void)c;   const Value x_92711 = c.fn->held_()[0];  Value a2_92737 = c[0]; Value b_92738 = c[1]; Value r_92739 = c[2]; Value s2_92740 = c[3]; 
if (less(r_92739, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t228099 = x_92711; ({ const Value t228100[] = {add(a2_92737, Value((num(r_92739) * std::cos((-2.9))))), add(b_92738, Value((num(s2_92740) * std::sin((-2.9)))))}; invoke(t228099, NM(166), SITE(143800), t228100, uint32_t(2)); }); });
(void)({ const Value t228101 = x_92711; ({ const Value t228102[] = {a2_92737, b_92738, r_92739, s2_92740, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t228101, NM(160), SITE(143801), t228102, uint32_t(7)); }); });
return undefined;
}
// hit 138560
Value w15960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93183 = c[0]; 
if (truthy(({ const Value t229154 = get(self, NM(75), SITE(144558)); !truthy(t229154) ? t229154 : Value((std::fabs(({ Value t229153 = get(self, NM(75), SITE(144559)); (num(t229153) - num(get(self, NM(532), SITE(144560)))); })) < 6.0)); }))) {
(void)({ const Value t229155 = get(self, NM(75), SITE(144561)); set(self, NM(532), t229155, SITE(144562)); t229155; });
}
bool bike2_93184 = equal(get(self, NM(56), SITE(144563)), TX(1226));
(void)({ const Value t229158 = ({ Obj* t229156 = object(7); copyInto(t229156, ({ const Value t229157[] = {kmh_93183, get(self, NM(56), SITE(144564))}; call(G.blow_3478, undefined, t229157, uint32_t(2)); })); t229156->put(NM(2895), Value(0.0)); t229156->put(NM(106), listed({call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0))})); t229156->put(NM(2951), Value(false)); t229156->put(NM(764), Value(false)); t229156->put(NM(596), Value((-1.0))); t229156->put(NM(857), Value((bike2_93184 || equal(get(self, NM(56), SITE(144565)), TX(3888))))); Value{t229156}; }); set(self, NM(1981), t229158, SITE(144566)); t229158; });
if (truthy(({ const bool t229159 = bike2_93184; !t229159 ? Value(t229159) : get(get(self, NM(1981), SITE(144567)), NM(1947), SITE(144568)); }))) {
(void)({ const Value t229160 = self; invoke(t229160, NM(3448), SITE(144569), nullptr, uint32_t(0)); });
}
return undefined;
}
// T4 139666
Value f16022(Value p_93746, Value ox_93728, Value k_93730, Value y_93729, Box* m3_93739) { 
Value X_93747 = add(ox_93728, Value((num(element(p_93746, 0.0)) * num(k_93730)))); double Y_93748 = (num(y_93729) - (num(element(p_93746, 1.0)) * num(k_93730)));
return listed({({ double t231184 = ({ double t231183 = (num(element(m3_93739->v, 0.0)) * num(X_93747)); (t231183 + (num(element(m3_93739->v, 2.0)) * Y_93748)); }); add(Value(t231184), element(m3_93739->v, 4.0)); }), ({ double t231186 = ({ double t231185 = (num(element(m3_93739->v, 1.0)) * num(X_93747)); (t231185 + (num(element(m3_93739->v, 3.0)) * Y_93748)); }); add(Value(t231186), element(m3_93739->v, 5.0)); })});
}
Value w16022(const Call& c) { (void)c; const Value ox_93728 = c.fn->held_()[0]; const Value k_93730 = c.fn->held_()[1]; const Value y_93729 = c.fn->held_()[2]; Box* m3_93739 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f16022(c[0], ox_93728, k_93730, y_93729, m3_93739)); }
// marks 140539
Value w16086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94201 = c[0]; Value q2_94202 = c[1]; Value L3_94203 = c[2]; Value from3_94204 = c[3]; 
Value f3_94205 = get(self, NM(509), SITE(147348)); Value l_94206 = ({ const Value t232400 = self; Value t232399 = get(t232400, NM(1288), SITE(147349)); if (!truthy(t232399)) { t232399 = ({ const Value t232401[] = {Value((700.0 * 54.0))}; construct(global(NM(510), SITE(147351)), t232401, uint32_t(1)); }); set(t232400, NM(1288), t232399, SITE(147350)); } t232399; }); Value e_94207 = get(A3_94201, NM(805), SITE(147352)); Value g_94208 = get(get(A3_94201, NM(312), SITE(147353)), NM(236), SITE(147354)); Value pale2_94209 = ({ const Value t232404 = ({ const Value t232402 = L3_94203; ({ const Value t232403[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t232402, NM(267), SITE(147355), t232403, uint32_t(1)); }); }); ({ const Value t232405[] = {Value(function(w16087, "", 1, {}, 2))}; invoke(t232404, NM(16), SITE(147356), t232405, uint32_t(1)); }); });
Box* j_94210 = box(Value(0.0));
Value strip5_94211 = Value(function(w16088, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_94210), 0), l_94206, A3_94201, q2_94202, e_94207, self}, 2));
double t_94212 = (num(get(get(self, NM(128), SITE(147357)), NM(4), SITE(147358))) * 0.42); Value RUB2_94213 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t232407; t232407 = ({ const Value t232408 = f3_94205; if (t232408.none()) goto L232406; get(t232408, NM(1302), SITE(147359)); }); L232406: t232407; }))) {
{ double i_94228 = 0.0;
for (; ({ double t232410 = i_94228; less(Value(t232410), lengthOf(get(f3_94205, NM(1302), SITE(147360)), SITE(147361)), 0); }); (void)(i_94228 = (i_94228 + 4.0))) {
{
Value k_94229 = ({ Value t232411 = get(f3_94205, NM(1302), SITE(147362)); element(t232411, (i_94228 + 3.0)); });
if ((!truthy(k_94229) || less(({ Value t232412 = get(f3_94205, NM(1302), SITE(147363)); element(t232412, (i_94228 + 1.0)); }), from3_94204, 0))) {
continue;
}
const Value t232416 = listOf(listed({({ Value t232413 = get(f3_94205, NM(1302), SITE(147364)); element(t232413, i_94228); }), ({ Value t232414 = get(f3_94205, NM(1302), SITE(147365)); element(t232414, (i_94228 + 1.0)); }), ({ Value t232415 = get(f3_94205, NM(1302), SITE(147366)); element(t232415, (i_94228 + 2.0)); })})); Value x02_94230 = element(t232416, 0.0); Value x12_94231 = element(t232416, 1.0); Value dark5_94232 = element(t232416, 2.0);
if (equal(k_94229, Value(1.0))) {
{
(void)({ const Value t232417[] = {x02_94230, Value((-t_94212)), x12_94231, Value((-t_94212)), Value(0.13), RUB2_94213, Value((0.75 * num(dark5_94232)))}; call(strip5_94211, undefined, t232417, uint32_t(7)); });
(void)({ const Value t232418[] = {x02_94230, Value(t_94212), x12_94231, Value(t_94212), Value(0.13), RUB2_94213, Value((0.75 * num(dark5_94232)))}; call(strip5_94211, undefined, t232418, uint32_t(7)); });
}
} else {
if (equal(k_94229, Value(2.0))) {
(void)({ const Value t232419[] = {x02_94230, Value(0.12), x12_94231, Value(0.12), Value((0.2 + (0.1 * num(dark5_94232)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_94232)))}; call(strip5_94211, undefined, t232419, uint32_t(7)); });
} else {
(void)({ const Value t232420[] = {x02_94230, Value((equal(get(self, NM(56), SITE(147367)), TX(6745)) ? t_94212 : (-0.1))), x12_94231, Value((equal(get(self, NM(56), SITE(147368)), TX(6745)) ? t_94212 : (-0.1))), Value(0.05), pale2_94209, Value((0.55 * num(dark5_94232)))}; call(strip5_94211, undefined, t232420, uint32_t(7)); });
}
}
}
} }
}
for (Walk t232421(get(self, NM(3487), SITE(147369))); t232421.next();) { const Value t232422 = listOf(t232421.now()); Value x02_94233 = element(t232422, 0.0); Value z0_94234 = element(t232422, 1.0); Value x12_94235 = element(t232422, 2.0); Value z1_94236 = element(t232422, 3.0); Value dark5_94237 = element(t232422, 4.0); Value k_94238 = element(t232422, 5.0);
(void)({ const Value t232423[] = {x02_94233, z0_94234, x12_94235, z1_94236, Value((truthy(k_94238) ? 0.05 : 0.11)), (truthy(k_94238) ? pale2_94209 : RUB2_94213), Value((0.85 * num(dark5_94237)))}; call(strip5_94211, undefined, t232423, uint32_t(7)); });
}
if (!truthy(j_94210->v)) {
return undefined;
}
(void)({ const Value t232424 = g_94208; ({ const Value t232425[] = {get(g_94208, NM(1672), SITE(147370))}; invoke(t232424, NM(1673), SITE(147371), t232425, uint32_t(1)); }); });
(void)({ const Value t232426 = g_94208; ({ const Value t232427[] = {Value(false)}; invoke(t232426, NM(1674), SITE(147372), t232427, uint32_t(1)); }); });
(void)({ const Value t232428 = get(A3_94201, NM(312), SITE(147373)); ({ const Value t232429[] = {TX(2379)}; invoke(t232428, NM(599), SITE(147374), t232429, uint32_t(1)); }); });
(void)({ const Value t232430 = g_94208; ({ const Value t232431[] = {element(get(get(get(get(get(A3_94201, NM(312), SITE(147375)), NM(221), SITE(147376)), NM(857), SITE(147377)), NM(853), SITE(147378)), NM(53), SITE(147379)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232430, NM(1675), SITE(147380), t232431, uint32_t(4)); }); });
(void)({ const Value t232432 = get(A3_94201, NM(312), SITE(147381)); ({ const Value t232433[] = {TX(2379), l_94206, j_94210->v}; invoke(t232432, NM(790), SITE(147382), t232433, uint32_t(3)); }); });
(void)({ const Value t232434 = g_94208; ({ const Value t232435[] = {Value(true)}; invoke(t232434, NM(1674), SITE(147383), t232435, uint32_t(1)); }); });
return undefined;
}
// function 141019
Value w16130(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94486 = c.fn->held_()[0]; const Value r_94488 = c.fn->held_()[1]; const Value t_94487 = c.fn->held_()[2]; const Value b_94489 = c.fn->held_()[3];  const Value t232962 = listOf(c[0]); Value x_94490 = element(t232962, 0.0); Value y_94491 = element(t232962, 1.0); Value q2_94492 = element(t232962, 2.0); 
return Value(({ double t232966 = ({ double t232965 = (num(({ const Value t232963[] = {x_94490, l_94486, r_94488}; call(G.clamp20_4294, undefined, t232963, uint32_t(3)); })) - num(x_94490)); Jhypot(t232965, (num(({ const Value t232964[] = {y_94491, t_94487, b_94489}; call(G.clamp20_4294, undefined, t232964, uint32_t(3)); })) - num(y_94491))); }); (t232966 < (num(q2_94492) * 0.94)); }));
}
// swipe 142093
Value w16244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_94929 = box(null); Box* x02_94930 = box(Value(0.0)); Box* y02_94931 = box(Value(0.0)); Box* dx_94932 = box(Value(0.0)); Box* vx_94933 = box(Value(0.0)); Box* last4_94934 = box(Value(0.0)); Box* on13_94935 = box(Value(false)); Box* W8_94936 = box(Value(1.0)); Box* way3_94937 = box(Value(0.0)); Box* land_94938 = box(null);
Value at14_94939 = Value(function(w16245, "at14", 0, {self}, 2)); Value side7_94940 = Value(object());
Value beside5_94941 = Value(function(w16246, "beside5", 1, {self}, 2));
Value show4_94942 = Value(function(w16247, "show4", 1, {side7_94940, at14_94939, beside5_94941, self}, 2));

Value settle3_94945 = Value(function(w16250, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_94938), 0)}, 2));
Value end_94946 = Value(function(w16251, "end", 1, {Value(reinterpret_cast<uint64_t>(id_94929), 0), Value(reinterpret_cast<uint64_t>(on13_94935), 0), Value(reinterpret_cast<uint64_t>(way3_94937), 0), Value(reinterpret_cast<uint64_t>(dx_94932), 0), Value(reinterpret_cast<uint64_t>(W8_94936), 0), Value(reinterpret_cast<uint64_t>(vx_94933), 0), beside5_94941, settle3_94945, Value(reinterpret_cast<uint64_t>(land_94938), 0), at14_94939, side7_94940, self}, 2));
(void)({ const Value t234506 = get(self, NM(82), SITE(149423)); ({ const Value t234507[] = {TX(4810), Value(function(w16253, "", 1, {Value(reinterpret_cast<uint64_t>(id_94929), 0), settle3_94945, Value(reinterpret_cast<uint64_t>(x02_94930), 0), Value(reinterpret_cast<uint64_t>(y02_94931), 0), Value(reinterpret_cast<uint64_t>(way3_94937), 0), Value(reinterpret_cast<uint64_t>(vx_94933), 0), Value(reinterpret_cast<uint64_t>(dx_94932), 0), Value(reinterpret_cast<uint64_t>(on13_94935), 0), Value(reinterpret_cast<uint64_t>(last4_94934), 0), at14_94939, Value(reinterpret_cast<uint64_t>(W8_94936), 0), Value(reinterpret_cast<uint64_t>(land_94938), 0)}, 2))}; invoke(t234506, NM(2355), SITE(149424), t234507, uint32_t(2)); }); });
(void)({ const Value t234508[] = {TX(4811), Value(function(w16254, "", 1, {Value(reinterpret_cast<uint64_t>(id_94929), 0), Value(reinterpret_cast<uint64_t>(x02_94930), 0), Value(reinterpret_cast<uint64_t>(on13_94935), 0), Value(reinterpret_cast<uint64_t>(y02_94931), 0), at14_94939, Value(reinterpret_cast<uint64_t>(last4_94934), 0), Value(reinterpret_cast<uint64_t>(dx_94932), 0), Value(reinterpret_cast<uint64_t>(vx_94933), 0), Value(reinterpret_cast<uint64_t>(W8_94936), 0), Value(reinterpret_cast<uint64_t>(way3_94937), 0), show4_94942}, 2))}; call(global(NM(2355), SITE(149425)), undefined, t234508, uint32_t(2)); });
(void)({ const Value t234509[] = {TX(4812), Value(function(w16255, "", 1, {Value(reinterpret_cast<uint64_t>(id_94929), 0), Value(reinterpret_cast<uint64_t>(last4_94934), 0), Value(reinterpret_cast<uint64_t>(vx_94933), 0), end_94946}, 2))}; call(global(NM(2355), SITE(149426)), undefined, t234509, uint32_t(2)); });
(void)({ const Value t234510[] = {TX(4813), Value(function(w16256, "", 1, {Value(reinterpret_cast<uint64_t>(id_94929), 0), end_94946}, 2))}; call(global(NM(2355), SITE(149427)), undefined, t234510, uint32_t(2)); });
return undefined;
}
// function 142180
Value w16256(const Call& c) { (void)c;   Box* id_94929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_94946 = c.fn->held_()[1];  Value e_94969 = c[0]; 
if (({ Value t234578 = get(e_94969, NM(2359), SITE(149482)); equal(t234578, id_94929->v); })) {
(void)({ const Value t234579[] = {Value(false)}; call(end_94946, undefined, t234579, uint32_t(1)); });
}
return undefined;
}
// function 142238
Value w16272(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_94970 = c.fn->held_()[0]; const Value t_94976 = c.fn->held_()[1];  Value e_95008 = c[0]; 
Value u_95009 = ({ const Value t234764 = get(e_95008, NM(3546), SITE(149675)); ({ const Value t234765[] = {TX(13932)}; invoke(t234764, NM(3547), SITE(149676), t234765, uint32_t(1)); }); });
if (truthy(u_95009)) {
{
(void)({ const Value t234766 = get(self, NM(3524), SITE(149677)); ({ const Value t234767[] = {i_94970, Value(num(get(get(u_95009, NM(2363), SITE(149678)), NM(990), SITE(149679))))}; invoke(t234766, NM(267), SITE(149680), t234767, uint32_t(2)); }); });
(void)({ const Value t234770 = ({ const Value t234768 = get(self, NM(82), SITE(149681)); ({ const Value t234769[] = {TX(13932)}; invoke(t234768, NM(2373), SITE(149682), t234769, uint32_t(1)); }); }); ({ const Value t234771[] = {Value(function(w16273, "", 1, {u_95009}, 2))}; invoke(t234770, NM(21), SITE(149683), t234771, uint32_t(1)); }); });
(void)({ Value t234776 = ({ const Value t234773 = get(self, NM(82), SITE(149685)); ({ const Value t234774[] = {TX(13933)}; invoke(t234773, NM(2370), SITE(149686), t234774, uint32_t(1)); }); }); ({ const Value t234775 = get(({ const Value t234772[] = {i_94970}; call(G.worn_1266, undefined, t234772, uint32_t(1)); }), NM(115), SITE(149684)); set(t234776, NM(2316), t234775, SITE(149687)); t234775; }); });
(void)({ const Value t234777 = self; invoke(t234777, NM(84), SITE(149688), nullptr, uint32_t(0)); });
Value c3_95012 = ({ const Value t234778 = get(self, NM(74), SITE(149689)); ({ const Value t234779[] = {glue({TX(13934), i_94970, TX(13935)})}; invoke(t234778, NM(2370), SITE(149690), t234779, uint32_t(1)); }); });
if (truthy(c3_95012)) {
(void)f4757(c3_95012, i_94970, made(SHAPE(686), {Value(17.0), get(G.C_30, NM(37), SITE(149691))}));
}
return undefined;
}
}
Value k_95010 = ({ Value t234781; t234781 = ({ const Value t234782 = get(get(e_95008, NM(3546), SITE(149692)), NM(2363), SITE(149693)); if (t234782.none()) goto L234780; get(t234782, NM(122), SITE(149694)); }); L234780: t234781; });
if (!looseEqual(k_95010, null)) {
{
(void)({ const double t234783 = num(k_95010); set(t_94976, NM(750), Value(t234783), SITE(149695)); t234783; });
(void)({ const Value t234784 = self; invoke(t234784, NM(31), SITE(149696), nullptr, uint32_t(0)); });
(void)({ const Value t234787 = ({ const Value t234785 = get(self, NM(82), SITE(149697)); ({ const Value t234786[] = {TX(13936)}; invoke(t234785, NM(2373), SITE(149698), t234786, uint32_t(1)); }); }); ({ const Value t234788[] = {Value(function(w16274, "", 1, {k_95010}, 2))}; invoke(t234787, NM(21), SITE(149699), t234788, uint32_t(1)); }); });
(void)({ Value t234792 = ({ const Value t234789 = get(self, NM(82), SITE(149700)); ({ const Value t234790[] = {TX(13937)}; invoke(t234789, NM(2370), SITE(149701), t234790, uint32_t(1)); }); }); ({ const Value t234791 = element(element(G.TYRES_4345, k_95010), 1.0); set(t234792, NM(2316), t234791, SITE(149702)); t234791; }); });
return undefined;
}
}
Value x_95011 = ({ Value t234794; t234794 = get(({ const Value t234798 = ({ const Value t234795 = get(e_95008, NM(3546), SITE(149703)); const Value t234796 = get(t234795, NM(3547), SITE(149704)); if (t234796.none()) goto L234793; ({ const Value t234797[] = {TX(13938)}; call(t234796, t234795, t234797, uint32_t(1)); }); }); if (t234798.none()) goto L234793; get(t234798, NM(2363), SITE(149705)); }), NM(7), SITE(149706)); L234793: t234794; });
if (!truthy(x_95011)) {
return undefined;
}
if (equal(x_95011, TX(8780))) {
return ({ const Value t234799 = self; invoke(t234799, NM(3563), SITE(149707), nullptr, uint32_t(0)); });
}
if (equal(x_95011, TX(13939))) {
return ({ Value t234801; t234801 = ({ const Value t234804 = ({ const Value t234802 = get(self, NM(82), SITE(149708)); ({ const Value t234803[] = {TX(13940)}; invoke(t234802, NM(2370), SITE(149709), t234803, uint32_t(1)); }); }); if (t234804.none()) goto L234800; ({ const Value t234805[] = {made(SHAPE(2260), {TX(2750), TX(13941)})}; invoke(t234804, NM(3555), SITE(149710), t234805, uint32_t(1)); }); }); L234800: t234801; });
}
if (((equal(x_95011, TX(2201)) || equal(x_95011, TX(2787))) || equal(x_95011, TX(38)))) {
(void)({ const Value t234806 = get(self, NM(3524), SITE(149711)); ({ const Value t234807[] = {x_95011}; invoke(t234806, NM(918), SITE(149712), t234807, uint32_t(1)); }); });
}
if (equal(x_95011, TX(13942))) {
{
(void)({ const Value t234808 = get(self, NM(3524), SITE(149713)); invoke(t234808, NM(2249), SITE(149714), nullptr, uint32_t(0)); });
(void)({ const Value t234809 = TX(13943); set(get(e_95008, NM(3546), SITE(149715)), NM(2316), t234809, SITE(149716)); t234809; });
}
}
if (equal(x_95011, TX(4803))) {
{
(void)({ const Value t234810 = get(get(self, NM(3524), SITE(149717)), NM(1518), SITE(149718)); ({ const Value t234811[] = {add(TX(13944), i_94970), null}; invoke(t234810, NM(179), SITE(149719), t234811, uint32_t(2)); }); });
(void)({ const Value t234812 = get(get(self, NM(3524), SITE(149720)), NM(1518), SITE(149721)); ({ const Value t234813[] = {add(TX(13839), i_94970), null}; invoke(t234812, NM(179), SITE(149722), t234813, uint32_t(2)); }); });
(void)({ const Value t234814 = get(self, NM(3524), SITE(149723)); invoke(t234814, NM(3550), SITE(149724), nullptr, uint32_t(0)); });
(void)({ const Value t234815 = self; ({ const Value t234816[] = {i_94970}; invoke(t234815, NM(371), SITE(149725), t234816, uint32_t(1)); }); });
}
}
if (equal(x_95011, TX(2974))) {
(void)({ const Value t234817 = get(self, NM(3524), SITE(149726)); ({ const Value t234818[] = {TX(2974)}; invoke(t234817, NM(3565), SITE(149727), t234818, uint32_t(1)); }); });
}
return undefined;
}
// o 142348
Value w16285(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_95055 = c[0]; Value v_95056 = c[1]; 
Value e_95057 = ({ const Value t234948 = get(self, NM(82), SITE(149888)); ({ const Value t234949[] = {glue({TX(13962), k_95055, TX(13963)})}; invoke(t234948, NM(2370), SITE(149889), t234949, uint32_t(1)); }); });
if (truthy(e_95057)) {
(void)({ const Value t234950 = v_95056; set(e_95057, NM(2316), t234950, SITE(149890)); t234950; });
}
return undefined;
}
// constructor 142625
Value w16307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95110 = c[0]; Value t235025 = c[1]; if (t235025.undef()) t235025 = Value(object()); const Value t235026 = t235025; needObject(t235026); Value t235027 = get(t235026, NM(1270), SITE(149966)); if (t235027.undef()) t235027 = get(global(NM(14), SITE(149967)), NM(1270), SITE(149968)); Value random_95111 = t235027; Value t235028 = get(t235026, NM(1912), SITE(149969)); if (t235028.undef()) t235028 = null; Value log_95112 = t235028; 
(void)({ const Value t235029 = host4_95110; set(self, NM(182), t235029, SITE(149970)); t235029; });
(void)({ const Value t235030 = random_95111; set(self, NM(1269), t235030, SITE(149971)); t235030; });
(void)({ const Value t235031 = log_95112; set(self, NM(1912), t235031, SITE(149972)); t235031; });
(void)({ const Value t235032 = Value(array()); set(self, NM(3575), t235032, SITE(149973)); t235032; });
(void)({ const Value t235033 = Value(object()); set(self, NM(1505), t235033, SITE(149974)); t235033; });
(void)({ const Value t235034 = construct(global(NM(396), SITE(149975)), nullptr, uint32_t(0)); set(self, NM(2955), t235034, SITE(149976)); t235034; });
(void)({ const Value t235035 = Value(object()); set(self, NM(552), t235035, SITE(149977)); t235035; });
(void)({ const double t235036 = 0.7; set(self, NM(2329), Value(t235036), SITE(149978)); t235036; });
(void)({ const double t235037 = 0.6; set(self, NM(3576), Value(t235037), SITE(149979)); t235037; });
(void)({ const double t235038 = 0.5; set(self, NM(1041), Value(t235038), SITE(149980)); t235038; });
(void)({ const Value t235039 = TX(3235); set(self, NM(1019), t235039, SITE(149981)); t235039; });
(void)({ const double t235040 = 0.0; set(self, NM(3577), Value(t235040), SITE(149982)); t235040; });
(void)({ const double t235041 = 0.0; set(self, NM(930), Value(t235041), SITE(149983)); t235041; });
(void)({ const double t235042 = 402.0; set(self, NM(1703), Value(t235042), SITE(149984)); t235042; });
(void)({ const double t235043 = 0.0; set(self, NM(726), Value(t235043), SITE(149985)); t235043; });
(void)({ const double t235044 = 0.0; set(self, NM(122), Value(t235044), SITE(149986)); t235044; });
(void)({ const double t235045 = 0.0; set(self, NM(336), Value(t235045), SITE(149987)); t235045; });
(void)({ const Value t235046 = Value(object()); set(self, NM(2876), t235046, SITE(149988)); t235046; });
(void)({ const Value t235047 = Value(object()); set(self, NM(458), t235047, SITE(149989)); t235047; });
(void)({ const Value t235048 = Value(object()); set(self, NM(3578), t235048, SITE(149990)); t235048; });
(void)({ const Value t235049 = Value(array()); set(self, NM(3579), t235049, SITE(149991)); t235049; });
(void)({ const Value t235050 = Value(object()); set(self, NM(538), t235050, SITE(149992)); t235050; });
(void)({ const Value t235051 = Value(object()); set(self, NM(2038), t235051, SITE(149993)); t235051; });
(void)({ const Value t235052 = Value(object()); set(self, NM(490), t235052, SITE(149994)); t235052; });
(void)({ const Value t235053 = Value(array()); set(self, NM(1358), t235053, SITE(149995)); t235053; });
(void)({ const Value t235054 = Value(array()); set(self, NM(445), t235054, SITE(149996)); t235054; });
(void)({ const double t235055 = 0.2; set(self, NM(3580), Value(t235055), SITE(149997)); t235055; });
(void)({ const double t235056 = 0.0; set(self, NM(3581), Value(t235056), SITE(149998)); t235056; });
(void)({ const double t235057 = 0.0; set(self, NM(2137), Value(t235057), SITE(149999)); t235057; });
(void)({ const double t235058 = 0.0; set(self, NM(3582), Value(t235058), SITE(150000)); t235058; });
(void)({ const Value t235059 = made(SHAPE(2262), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2757), t235059, SITE(150001)); t235059; });
(void)({ const Value t235060 = self; invoke(t235060, NM(1273), SITE(150002), nullptr, uint32_t(0)); });
(void)({ const double t235061 = 6.0; set(self, NM(3587), Value(t235061), SITE(150003)); t235061; });
return self;
}
// function 143273
Value w16356(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_95257 = c.fn->held_()[0];  Value t_95259 = c[0]; 
return Value(less(Value((num(get(self, NM(122), SITE(150748))) - num(t_95259))), s2_95257, 0));
}
// function 143748
Value w16500(const Call& c) { Globals& G = *now_; (void)c;     Value e_95530 = c[0]; 
return Value((({ Value t237189 = ({ const Value t237185[] = {e_95530, TX(14028)}; call(G.at12_4388, undefined, t237185, uint32_t(2)); }); (num(t237189) * num(({ Value t237188 = ({ Value t237187 = ({ Value t237186 = get(e_95530, NM(3662), SITE(151729)); add(t237186, Value((0.8 * num(get(e_95530, NM(326), SITE(151730)))))); }); add(t237187, Value((0.5 * num(get(e_95530, NM(3661), SITE(151731)))))); }); add(t237188, Value((0.25 * num(get(e_95530, NM(263), SITE(151732)))))); }))); }) * 0.8));
}
// function 143815
Value w16561(const Call& c) { Globals& G = *now_; (void)c;     Value e_95591 = c[0]; 
return Value((({ double t237674 = ({ double t237673 = ({ double t237670 = ({ Value t237668 = ({ Value t237666 = ({ const Value t237662 = e_95591; ({ const Value t237663[] = {Value(900.0)}; invoke(t237662, NM(197), SITE(151943), t237663, uint32_t(1)); }); }); add(t237666, Value((0.5 * num(({ const Value t237664 = e_95591; ({ const Value t237665[] = {TX(52)}; invoke(t237664, NM(53), SITE(151944), t237665, uint32_t(1)); }); }))))); }); (num(t237668) * num(({ const Value t237667[] = {e_95591, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4389, undefined, t237667, uint32_t(4)); }))); }); (t237670 * num(({ const Value t237669[] = {get(e_95591, NM(104), SITE(151945)), Value(14.0), Value(19.0)}; call(G.up3_4386, undefined, t237669, uint32_t(3)); }))); }); (t237673 * num(((equal(get(e_95591, NM(78), SITE(151947)), TX(33)) || equal(get(e_95591, NM(78), SITE(151948)), TX(34))) ? Value(1.0) : ({ const Value t237671 = e_95591; ({ const Value t237672[] = {Value(125.0), Value(262.0)}; invoke(t237671, NM(395), SITE(151946), t237672, uint32_t(2)); }); })))); }); (t237674 * ((equal(get(e_95591, NM(1900), SITE(151949)), Value(6.0)) || equal(get(e_95591, NM(1900), SITE(151950)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 143817
Value w16563(const Call& c) { Globals& G = *now_; (void)c;     Value e_95593 = c[0]; 
return Value((({ double t237696 = ({ Value t237694 = ({ const Value t237692[] = {e_95593, TX(156), TX(14036), TX(52), TX(118), TX(182), TX(1875), TX(1906), TX(14053), TX(14043), TX(14042)}; call(G.at12_4388, undefined, t237692, uint32_t(11)); }); (num(t237694) * num(({ const Value t237693[] = {e_95593, Value(14.5), Value(20.5)}; call(G.hours_4389, undefined, t237693, uint32_t(3)); }))); }); (t237696 * num(({ const Value t237695[] = {e_95593}; call(G.mild_4392, undefined, t237695, uint32_t(1)); }))); }) * 0.22));
}
// function 143883
Value w16618(const Call& c) { Globals& G = *now_; (void)c;     Value e_95651 = c[0]; 
return Value(({ Value t237983 = get(e_95651, NM(847), SITE(152106)); (num(t237983) * num(({ const Value t237981 = ({ const Value t237980[] = {Value(8.6), Value(16.4)}; call(G.run6_4405, undefined, t237980, uint32_t(2)); }); ({ const Value t237982[] = {e_95651}; call(t237981, undefined, t237982, uint32_t(1)); }); }))); }));
}
// function 144057
Value w16737(const Call& c) { (void)c;     Value e_95775 = c[0]; 
return Value(({ double t238715 = ({ double t238713 = (0.15 + (0.8 * num(({ const Value t238709 = e_95775; ({ const Value t238710[] = {Value(1500.0)}; invoke(t238709, NM(197), SITE(152491), t238710, uint32_t(1)); }); })))); (t238713 * num(({ const Value t238711 = e_95775; ({ const Value t238712[] = {TX(182), TX(52), TX(3334)}; invoke(t238711, NM(53), SITE(152492), t238712, uint32_t(3)); }); }))); }); (t238715 * ({ double t238714 = (0.5 + (0.6 * num(get(e_95775, NM(3662), SITE(152493))))); (t238714 + (0.3 * num(get(e_95775, NM(326), SITE(152494))))); })); }));
}
// function 145070
Value w16897(const Call& c) { (void)c;     Value p_96277 = c[0]; 
return Value((!equal(get(p_96277, NM(2092), SITE(154306)), TX(204)) || equal(get(p_96277, NM(135), SITE(154307)), TX(14112))));
}
// function 145222
Value w16915(const Call& c) { (void)c;   const Value g_96332 = c.fn->held_()[0]; const Value s2_96331 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241000 = g_96332; invoke(t241000, NM(3560), SITE(154511), nullptr, uint32_t(0)); });
(void)({ const Value t241001 = s2_96331; invoke(t241001, NM(3560), SITE(154512), nullptr, uint32_t(0)); });
}
 catch (Thrown& t240999) { (void)t240999; 
} }
return undefined;
}
// eddies 145462
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96413 = c[0]; Value seed2_96414 = c[1]; Value t241306 = c[2]; if (t241306.undef()) t241306 = Value(0.0); Value h4_96415 = t241306; 
Value t_96416 = get(self, NM(122), SITE(154870)); double n3_96417 = ({ double t241311 = ({ double t241309 = (std::sin(({ double t241307 = (num(t_96416) * 1.27); (t241307 + (num(seed2_96414) * 5.0)); })) * 0.4); (t241309 + (std::sin(({ double t241308 = (num(t_96416) * 3.1); (t241308 + (num(seed2_96414) * 11.0)); })) * 0.3)); }); (t241311 + (std::sin(({ double t241310 = (num(t_96416) * 0.43); (t241310 + (num(seed2_96414) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t241316 = Jmin(1.0, (num(d_96413) / 800.0)); (t241316 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t241315 = ({ Value t241313; t241313 = ({ const Value t241314 = get(get(self, NM(3709), SITE(154871)), NM(216), SITE(154872)); if (t241314.none()) goto L241312; get(t241314, NM(273), SITE(154873)); }); L241312: t241313; }); !t241315.none() ? t241315 : Value(3.0); })))))); }) * ((0.9 * n3_96417) - 0.35))));
}
// options 146129
Value w17005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96727 = c[0]; 
const Value t242271 = get(self, NM(179), SITE(155752)); needObject(t242271); Value who4_96728 = get(t242271, NM(909), SITE(155753)); Value wild3_96729 = get(t242271, NM(1041), SITE(155754));
(void)({ const Value t242272 = global(NM(50), SITE(155755)); ({ const Value t242273[] = {get(self, NM(179), SITE(155756)), o_96727}; invoke(t242272, NM(427), SITE(155757), t242273, uint32_t(2)); }); });
(void)({ Value t242275 = get(self, NM(179), SITE(155760)); ({ const double t242274 = (equal(get(get(self, NM(179), SITE(155758)), NM(909), SITE(155759)), Value(1.0)) ? 1.0 : 0.0); set(t242275, NM(909), Value(t242274), SITE(155761)); t242274; }); });
(void)({ const Value t242276 = self; invoke(t242276, NM(92), SITE(155762), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(179), SITE(155763)), NM(2285), SITE(155764)))) {
(void)({ const Value t242277 = self; invoke(t242277, NM(2378), SITE(155765), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t242278 = get(self, NM(2337), SITE(155766)); !truthy(t242278) ? t242278 : Value((!equal(who4_96728, get(get(self, NM(179), SITE(155767)), NM(909), SITE(155768))) || !equal(wild3_96729, get(get(self, NM(179), SITE(155769)), NM(1041), SITE(155770))))); }))) {
(void)({ const Value t242279 = self; invoke(t242279, NM(570), SITE(155771), nullptr, uint32_t(0)); });
}
return undefined;
}
// has 146349
Value w17064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96886 = c[0]; 
return ({ const Value t242716 = ({ const Value t242714 = global(NM(50), SITE(156081)); ({ const Value t242715[] = {get(self, NM(939), SITE(156082))}; invoke(t242714, NM(1296), SITE(156083), t242715, uint32_t(1)); }); }); ({ const Value t242717[] = {Value(function(w17065, "", 1, {g_96886}, 2))}; invoke(t242716, NM(55), SITE(156084), t242717, uint32_t(1)); }); });
}
// speaker 146356
Value w17067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96888 = c[0]; 
Value l_96889 = ({ const Value t242720 = global(NM(50), SITE(156088)); ({ const Value t242721[] = {get(self, NM(939), SITE(156089))}; invoke(t242720, NM(442), SITE(156090), t242721, uint32_t(1)); }); });
if (less(lengthOf(l_96889, SITE(156091)), Value(2.0), 0)) {
return element(l_96889, 0.0);
}
Value o_96890 = get(self, NM(2161), SITE(156092)); Value c2_96891 = ({ const Value t242729 = ({ Value t242723; t242723 = ({ const Value t242724 = element(element(get(self, NM(939), SITE(156093)), o_96890), g_96888); if (t242724.none()) goto L242722; element(t242724, 0.0); }); L242722: t242723; }); truthy(t242729) ? t242729 : ({ Value t242726; t242726 = ({ const Value t242728 = ({ Value t242727 = element(get(self, NM(939), SITE(156094)), o_96890); element(t242727, element(G.ELSE_4454, g_96888)); }); if (t242728.none()) goto L242725; element(t242728, 0.0); }); L242725: t242726; }); }); double p_96892 = (truthy(({ const Value t242732 = c2_96891; !truthy(t242732) ? t242732 : ({ const Value t242730 = G.LOUD3_4461; ({ const Value t242731[] = {get(c2_96891, NM(2041), SITE(156095))}; invoke(t242730, NM(57), SITE(156096), t242731, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t242733 = self; invoke(t242733, NM(1269), SITE(156097), nullptr, uint32_t(0)); }), Value(p_96892), 0) ? o_96890 : TX(1766));
}
// function 147711
Value w17186(const Call& c) { (void)c;     Value h4_97489 = c[0]; 
return ({ const Value t244604 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244605[] = {Value(function(w17187, "", 1, {h4_97489}, 2))}; invoke(t244604, NM(16), SITE(157657), t244605, uint32_t(1)); }); });
}
// ground 147840
Value w17200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_97528 = ({ const Value t244815 = ({ const Value t244814 = get(self, NM(3773), SITE(157837)); truthy(t244814) ? t244814 : ({ Value t244813 = G.LANDS2_3320; element(t244813, ({ const Value t244812 = get(get(self, NM(3517), SITE(157838)), NM(49), SITE(157839)); !t244812.none() ? t244812 : ({ Value t244809; t244809 = ({ const Value t244811 = ({ const Value t244810 = get(get(self, NM(3517), SITE(157840)), NM(119), SITE(157841)); if (t244810.none()) goto L244808; get(t244810, NM(78), SITE(157842)); }); if (t244811.none()) goto L244808; get(t244811, NM(49), SITE(157843)); }); L244808: t244809; }); })); }); }); truthy(t244815) ? t244815 : TX(3335); });
return ({ const Value t244818 = ({ Value t244817 = G.GROUNDS_4349; element(t244817, ({ const Value t244816 = get(element(G.SITES_3319, q2_97528), NM(483), SITE(157844)); truthy(t244816) ? t244816 : TX(38); })); }); truthy(t244818) ? t244818 : get(G.GROUNDS_4349, NM(1169), SITE(157845)); });
}
// clear 149036
Value w17339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246674 = false; set(self, NM(101), Value(t246674), SITE(159517)); t246674; });
(void)({ const double t246675 = 0.0; set(self, NM(96), Value(t246675), SITE(159518)); t246675; });
(void)({ const double t246676 = 0.0; set(self, NM(236), Value(t246676), SITE(159519)); t246676; });
(void)({ const double t246677 = 0.0; set(self, NM(110), Value(t246677), SITE(159520)); t246677; });
(void)({ const double t246678 = 0.0; set(self, NM(1379), Value(t246678), SITE(159521)); t246678; });
(void)({ const double t246679 = 0.0; set(self, NM(1396), Value(t246679), SITE(159522)); t246679; });
(void)({ const Value t246680 = ({ 0.0; undefined; }); set(self, NM(1200), t246680, SITE(159523)); t246680; });
return undefined;
}
// id 149265
Value w17357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t246953 = G.LANDS_3184; element(t246953, get(get(self, NM(179), SITE(159781)), NM(78), SITE(159782))); }), NM(49), SITE(159783));
}
// function 149426
Value w17374(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_98440 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98437 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_98436 = c.fn->held_()[2];  Value e_98443 = c[0]; 
if (!truthy(get(self, NM(2823), SITE(160097)))) {
{
(void)(go4_98440->v = made(SHAPE(2415), {get(e_98443, NM(2359), SITE(160098)), get(e_98443, NM(2353), SITE(160099)), get(e_98443, NM(2354), SITE(160100))}));
return undefined;
}
}
if (truthy(at14_98437->v)) {
return undefined;
}
(void)(at14_98437->v = made(SHAPE(2416), {get(e_98443, NM(2359), SITE(160101)), get(e_98443, NM(2353), SITE(160102)), get(self, NM(3795), SITE(160103)), ({ const Value t247169[] = {e_98443}; call(G.fingerTime_46, undefined, t247169, uint32_t(1)); })}));
{ try {
(void)({ const Value t247171 = el2_98436; ({ const Value t247172[] = {get(e_98443, NM(2359), SITE(160104))}; invoke(t247171, NM(2360), SITE(160105), t247172, uint32_t(1)); }); });
}
 catch (Thrown& t247170) { (void)t247170; 
} }
return undefined;
}
// function 149797
Value w17412(const Call& c) { Globals& G = *now_; (void)c;     Value m3_98569 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(160772)), Value(1.0), 0) ? (less(m3_98569, Value(800.0), 1) ? add(({ const Value t247726 = Value((num(m3_98569) / 1609.34)); ({ const Value t247727[] = {Value(1.0)}; invoke(t247726, NM(174), SITE(160770), t247727, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m3_98569) * 1.0936) / 10.0)) * 10.0)), TX(14253))) : (less(m3_98569, Value(1000.0), 3) ? add(({ const Value t247728 = Value((num(m3_98569) / 1000.0)); ({ const Value t247729[] = {Value(1.0)}; invoke(t247728, NM(174), SITE(160771), t247729, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m3_98569) / 10.0)) * 10.0)), TX(1759))));
}
// code 150568
Value w17502(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_98928 = c.fn->held_()[0]; const Value p_98926 = c.fn->held_()[1];  Value c2_98935 = c[0]; 
return ({ const Value t248915 = ({ const Value t248914[] = {c2_98935}; call(G.codes_4546, undefined, t248914, uint32_t(1)); }); ({ const Value t248916[] = {Value(function(w17503, "", 1, {side7_98928, p_98926, self}, 2))}; invoke(t248915, NM(55), SITE(162052), t248916, uint32_t(1)); }); });
}
// menu 150652
Value w17512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98958 = c[0]; Value dt_98959 = c[1]; 
Value x_98961 = ({ const Value t248942 = element(get(p_98958, NM(3847), SITE(162081)), 0.0); !t248942.none() ? t248942 : Value(0.0); }); Value y_98962 = ({ const Value t248943 = element(get(p_98958, NM(3847), SITE(162082)), 1.0); !t248943.none() ? t248943 : Value(0.0); }); Value dir_98963 = ((f17513(Value(12.0), p_98958) || less(y_98962, Value((-0.6)), 0)) ? TX(790) : ((f17513(Value(13.0), p_98958) || less(y_98962, Value(0.6), 1)) ? TX(2724) : ((f17513(Value(14.0), p_98958) || less(x_98961, Value((-0.6)), 0)) ? TX(12) : ((f17513(Value(15.0), p_98958) || less(x_98961, Value(0.6), 1)) ? TX(9) : null)))); Value m3_98964 = ({ const Value t248944 = get(self, NM(235), SITE(162083)); truthy(t248944) ? t248944 : Value(object()); }); Value n3_98965 = made(SHAPE(2439), {Value(f17513(({ const Value t248945 = self; invoke(t248945, NM(1945), SITE(162084), nullptr, uint32_t(0)); }), p_98958)), Value(f17513(({ const Value t248946 = self; invoke(t248946, NM(1186), SITE(162085), nullptr, uint32_t(0)); }), p_98958)), Value(f17513(Value(4.0), p_98958)), Value(f17513(Value(5.0), p_98958)), Value((f17513(Value(9.0), p_98958) || f17513(Value(8.0), p_98958))), dir_98963});
if (truthy(({ const Value t248947 = dir_98963; !truthy(t248947) ? t248947 : Value(!equal(dir_98963, get(m3_98964, NM(114), SITE(162086)))); }))) {
{
(void)({ const Value t248948 = get(self, NM(182), SITE(162087)); ({ const Value t248949[] = {dir_98963}; invoke(t248948, NM(3853), SITE(162088), t248949, uint32_t(1)); }); });
(void)({ const double t248950 = 0.38; set(self, NM(3840), Value(t248950), SITE(162089)); t248950; });
}
} else {
if (truthy(({ const Value t248955 = dir_98963; !truthy(t248955) ? t248955 : Value((({ const Value t248951 = self; const Value t248953 = get(t248951, NM(3840), SITE(162090)); const double t248954 = (num(t248953) - num(dt_98959)); set(t248951, NM(3840), Value(t248954), SITE(162091)); t248954; }) < 0.0)); }))) {
{
(void)({ const Value t248956 = get(self, NM(182), SITE(162092)); ({ const Value t248957[] = {dir_98963}; invoke(t248956, NM(3853), SITE(162093), t248957, uint32_t(1)); }); });
(void)({ const double t248958 = 0.09; set(self, NM(3840), Value(t248958), SITE(162094)); t248958; });
}
}
}
if (truthy(({ const Value t248959 = get(n3_98965, NM(1945), SITE(162095)); !truthy(t248959) ? t248959 : Value(!truthy(get(m3_98964, NM(1945), SITE(162096)))); }))) {
(void)({ const Value t248960 = get(self, NM(182), SITE(162097)); invoke(t248960, NM(2109), SITE(162098), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t248961 = get(n3_98965, NM(1186), SITE(162099)); !truthy(t248961) ? t248961 : Value(!truthy(get(m3_98964, NM(1186), SITE(162100)))); }))) {
(void)({ const Value t248962 = get(self, NM(182), SITE(162101)); invoke(t248962, NM(533), SITE(162102), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t248963 = get(n3_98965, NM(183), SITE(162103)); !truthy(t248963) ? t248963 : Value(!truthy(get(m3_98964, NM(183), SITE(162104)))); }))) {
(void)({ const Value t248964 = get(self, NM(182), SITE(162105)); ({ const Value t248965[] = {Value((-1.0))}; invoke(t248964, NM(1904), SITE(162106), t248965, uint32_t(1)); }); });
}
if (truthy(({ const Value t248966 = get(n3_98965, NM(126), SITE(162107)); !truthy(t248966) ? t248966 : Value(!truthy(get(m3_98964, NM(126), SITE(162108)))); }))) {
(void)({ const Value t248967 = get(self, NM(182), SITE(162109)); ({ const Value t248968[] = {Value(1.0)}; invoke(t248967, NM(1904), SITE(162110), t248968, uint32_t(1)); }); });
}
if (truthy(({ const Value t248969 = get(n3_98965, NM(179), SITE(162111)); !truthy(t248969) ? t248969 : Value(!truthy(get(m3_98964, NM(179), SITE(162112)))); }))) {
(void)({ const Value t248970 = get(self, NM(182), SITE(162113)); invoke(t248970, NM(533), SITE(162114), nullptr, uint32_t(0)); });
}
(void)({ const Value t248971 = n3_98965; set(self, NM(235), t248971, SITE(162115)); t248971; });
return undefined;
}
// log 151538
Value w17569(const Call& c) { (void)c;     Value x_99062 = c[0]; Value k_99063 = c[1]; 
return (equal(k_99063, TX(1229)) ? TX(14464) : TX(14465));
}
// with 151569
Value w17579(const Call& c) { (void)c;      
return made(SHAPE(2442), {TX(14493)});
}
// ask 151586
Value w17582(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14510), TX(14511), TX(14512)}), listed({TX(2783), TX(14513), TX(14514)})})});
}
// then 151711
Value w17621(const Call& c) { Globals& G = *now_; (void)c;     Value x_99104 = c[0]; Value k_99105 = c[1]; 
return (equal(k_99105, TX(2482)) ? listed({listed({TX(14382), TX(14657), TX(14658)}), listed({TX(2), TX(14659)})}) : (equal(k_99105, TX(8483)) ? listed({listed({TX(2885), TX(14660), TX(2382)}), listed({TX(2), TX(14661)})}) : listed({listed({TX(2), TX(14662)}), listed({TX(14382), TX(14663), TX(14664)}), listed({TX(2886), TX(14665), TX(14666)}), listed({TX(1392), TX(2970)}), listed({TX(2), TX(14667)}), listed({TX(2), TX(14668)}), listed({TX(2), TX(14669)}), listed({TX(2), glue({({ const Value t249200[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249200, uint32_t(1)); }), TX(14670)})})})));
}
// function 152322
Value w17804(const Call& c) { (void)c;     Value x_99282 = c[0]; 
return Value((equal(get(get(get(x_99282, NM(77), SITE(162615)), NM(1983), SITE(162616)), NM(75), SITE(162617)), TX(2963)) || equal(get(get(get(x_99282, NM(77), SITE(162618)), NM(1983), SITE(162619)), NM(75), SITE(162620)), TX(2397))));
}
// fuelPrice 153110
Value w17959(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99568 = c[0]; Value land_99569 = c[1]; 
Value d_99570 = ({ Value t249819 = ({ const Value t249813[] = {s2_99568}; call(G.stamp2_4713, undefined, t249813, uint32_t(1)); }); add(t249819, Value((num(({ const Value t249816 = ({ const Value t249814 = global(NM(50), SITE(162936)); ({ const Value t249815[] = {G.LAND_4744}; invoke(t249814, NM(442), SITE(162937), t249815, uint32_t(1)); }); }); ({ const Value t249817[] = {({ const Value t249818[] = {land_99569}; call(G.landOf3_4746, undefined, t249818, uint32_t(1)); })}; invoke(t249816, NM(357), SITE(162938), t249817, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t249820[] = {Value(({ Value t249824 = get(({ Value t249822 = G.LAND_4744; element(t249822, ({ const Value t249821[] = {land_99569}; call(G.landOf3_4746, undefined, t249821, uint32_t(1)); })); }), NM(441), SITE(162939)); (num(t249824) * ({ double t249823 = (1.0 + (0.05 * std::sin((num(d_99570) * 0.9)))); (t249823 + (0.03 * std::sin((num(d_99570) * 2.7)))); })); }))}; call(G.r2_4596, undefined, t249820, uint32_t(1)); });
}
// b 153503
Value w18021(const Call& c) { Globals& G = *now_; (void)c;     Value r_99649 = c[0]; 
return listed({add(TX(15391), ({ const Value t249957[] = {r_99649}; call(G.him_4670, undefined, t249957, uint32_t(1)); })), TX(15392)});
}
// text 153513
Value w18047(const Call& c) { (void)c;      
return TX(15409);
}
// free2 153632
Value w18086(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99695 = c[0]; 
(void)({ const Value t250040[] = {Value(((!truthy(get(s2_99695, NM(2034), SITE(163124))) && !truthy(get(s2_99695, NM(1993), SITE(163125)))) && !truthy(get(s2_99695, NM(479), SITE(163126))))), TX(15426)}; call(G.need2_4786, undefined, t250040, uint32_t(2)); });
return undefined;
}
// function 153777
Value w18117(const Call& c) { (void)c;   const Value c2_99769 = c.fn->held_()[0];  Value x_99771 = c[0]; 
return Value(!equal(x_99771, c2_99769));
}
// net3 154452
Value w18197(const Call& c) { (void)c;     Value v_100004 = c[0]; 
return (less(v_100004, Value(0.0), 0) ? made(SHAPE(2479), {Value((-num(v_100004))), Value(true)}) : made(SHAPE(2480), {v_100004}));
}
// southern 155361
Value w18235(const Call& c) { (void)c;     Value s2_100082 = c[0]; 
return made(SHAPE(2484), {Value(Jpow(({ Value t251427 = add(get(get(s2_100082, NM(1912), SITE(164190)), NM(2007), SITE(164191)), Value(2.0)); (num(t251427) / num(add(get(get(s2_100082, NM(1912), SITE(164192)), NM(962), SITE(164193)), Value(5.0)))); }), 1.5)), ({ Value t251429 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t251429, ({ const Value t251428 = get(get(s2_100082, NM(1925), SITE(164194)), NM(2121), SITE(164195)); truthy(t251428) ? t251428 : Value(0.0); })); })});
}
// function 155686
Value w18329(const Call& c) { (void)c;   const Value s2_100278 = c.fn->held_()[0];  Value k2_100291 = c[0]; 
return element(get(s2_100278, NM(35), SITE(165282)), k2_100291);
}
// paint 155743
Value w18367(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100346 = c[0]; Value id_100347 = c[1]; 
Value c2_100348 = ({ const Value t252636[] = {s2_100346, id_100347}; call(G.own7_4714, undefined, t252636, uint32_t(2)); });
if (!truthy(c2_100348)) {
return ({ const Value t252637 = G.V2_4864; ({ const Value t252638[] = {s2_100346}; invoke(t252637, NM(2093), SITE(165433), t252638, uint32_t(1)); }); });
}
Value now4_100349 = ({ const Value t252639[] = {c2_100348}; call(G.coatOf_4689, undefined, t252639, uint32_t(1)); });
return made(SHAPE(2538), {TX(4183), TX(16039), glue({({ const Value t252640[] = {get(c2_100348, NM(110), SITE(165434))}; call(G.The_4621, undefined, t252640, uint32_t(1)); }), TX(15451), ({ const Value t252642 = get(({ const Value t252641[] = {get(c2_100348, NM(110), SITE(165435)), now4_100349}; call(G.paintOf2_1261, undefined, t252641, uint32_t(2)); }), NM(115), SITE(165436)); invoke(t252642, NM(1979), SITE(165437), nullptr, uint32_t(0)); }), TX(16040)}), get(c2_100348, NM(110), SITE(165438)), now4_100349, listed({TX(192), get(c2_100348, NM(49), SITE(165439))}), listed({made(SHAPE(2539), {get(c2_100348, NM(110), SITE(165440)), TX(16041), ({ const Value t252644 = ({ Value t252643 = G.PAINTS_1255; element(t252643, get(c2_100348, NM(110), SITE(165441))); }); ({ const Value t252645[] = {Value(function(w18369, "", 2, {c2_100348, now4_100349, s2_100346}, 2))}; invoke(t252644, NM(16), SITE(165442), t252645, uint32_t(1)); }); })}), made(SHAPE(2539), {get(c2_100348, NM(110), SITE(165443)), TX(16042), ({ const Value t252648 = ({ const Value t252646 = global(NM(50), SITE(165444)); ({ const Value t252647[] = {G.WILD3_1258}; invoke(t252646, NM(51), SITE(165445), t252647, uint32_t(1)); }); }); ({ const Value t252649[] = {Value(function(w18370, "", 1, {c2_100348, now4_100349, s2_100346}, 2))}; invoke(t252648, NM(16), SITE(165446), t252649, uint32_t(1)); }); })}), made(SHAPE(2539), {get(c2_100348, NM(110), SITE(165447)), TX(16043), ({ const Value t252650 = G.PLAIN3_1260; ({ const Value t252651[] = {Value(function(w18371, "", 1, {c2_100348, now4_100349, s2_100346}, 2))}; invoke(t252650, NM(16), SITE(165448), t252651, uint32_t(1)); }); })})})});
}
// function 156768
Value w18517(const Call& c) { (void)c;     Value c2_100667 = c[0]; 
return ({ const Value t253604 = c2_100667; ({ const Value t253605[] = {TX(3780), Value(function(w18518, "", 1, {c2_100667}, 2))}; invoke(t253604, NM(2211), SITE(166595), t253605, uint32_t(2)); }); });
}
// function 157210
Value w18566(const Call& c) { (void)c;     Value c2_100841 = c[0]; 
return ({ const Value t254070 = get(c2_100841, NM(1492), SITE(167049)); ({ const Value t254071[] = {get(c2_100841, NM(7), SITE(167050))}; invoke(t254070, NM(1998), SITE(167051), t254071, uint32_t(1)); }); });
}
// extras 157410
Value w18624(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6855;
}
// function 158023
Value w18684(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101060 = c.fn->held_()[0];  Value p2_101061 = c[0]; 
(void)({ const Value t254608[] = {p2_101061, get(P14_101060, NM(336), SITE(167439)), Value(G.PARK2_4955), Value(0.0)}; call(G.posts2_4981, undefined, t254608, uint32_t(4)); });
(void)({ const Value t254609 = p2_101061; ({ const Value t254610[] = {Value((-num(get(P14_101060, NM(336), SITE(167440))))), Value(({ double t254611 = G.PARK2_4955; (t254611 - G.DECK3_4953); })), Value((2.0 * num(get(P14_101060, NM(336), SITE(167441))))), Value(G.DECK3_4953), TX(16314)}; invoke(t254609, NM(126), SITE(167442), t254610, uint32_t(5)); }); });
(void)({ const Value t254612 = p2_101061; ({ const Value t254613[] = {Value(0.0), Value(G.PARK2_4955), Value(function(w18685, "", 1, {}, 2))}; invoke(t254612, NM(431), SITE(167443), t254613, uint32_t(3)); }); });
return undefined;
}
// things16 158305
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101230 = c[0]; 
Value V3_101231 = get(shop2_101230, NM(2205), SITE(167753)); Value P14_101232 = get(shop2_101230, NM(445), SITE(167754)); Value s2_101233 = ({ const Value t254997 = get(shop2_101230, NM(179), SITE(167755)); truthy(t254997) ? t254997 : Value(object()); }); Value l_101234 = listed({made(SHAPE(2577), {TX(16362), ({ const Value t254998 = V3_101231; ({ const Value t254999[] = {Value((num(get(P14_101232, NM(2200), SITE(167756))) - 0.36))}; invoke(t254998, NM(83), SITE(167757), t254999, uint32_t(1)); }); }), ({ Value t255000 = get(V3_101231, NM(8), SITE(167758)); add(t255000, Value((0.14 * num(get(V3_101231, NM(135), SITE(167759)))))); }), Value((0.74 * num(get(V3_101231, NM(135), SITE(167760))))), Value((0.4 * num(get(V3_101231, NM(135), SITE(167761)))))}), made(SHAPE(2577), {TX(797), ({ const Value t255001 = V3_101231; ({ const Value t255002[] = {Value((num(get(P14_101232, NM(2155), SITE(167762))) - 0.8))}; invoke(t255001, NM(83), SITE(167763), t255002, uint32_t(1)); }); }), Value(({ Value t255004 = get(V3_101231, NM(88), SITE(167764)); (num(t255004) - ({ double t255003 = (G.HIGH6_4949 - 0.3); (t255003 * num(get(V3_101231, NM(135), SITE(167765)))); })); })), Value((1.6 * num(get(V3_101231, NM(135), SITE(167766))))), Value((0.4 * num(get(V3_101231, NM(135), SITE(167767)))))})});
(void)({ const Value t255005 = get(P14_101232, NM(258), SITE(167768)); ({ const Value t255006[] = {Value(function(w18740, "", 2, {l_101234, V3_101231}, 2))}; invoke(t255005, NM(21), SITE(167769), t255006, uint32_t(1)); }); });
if (truthy(({ const bool t255007 = equal(get(s2_101233, NM(2209), SITE(167770)), TX(1109)); !t255007 ? Value(t255007) : get(s2_101233, NM(670), SITE(167771)); }))) {
(void)({ const Value t255008 = l_101234; ({ const Value t255009[] = {made(SHAPE(2577), {TX(910), ({ const Value t255010 = V3_101231; ({ const Value t255011[] = {Value((num(element(get(s2_101233, NM(670), SITE(167772)), 0.0)) - 0.28))}; invoke(t255010, NM(83), SITE(167773), t255011, uint32_t(1)); }); }), Value(({ Value t255014 = get(V3_101231, NM(8), SITE(167774)); (num(t255014) - ({ Value t255013 = add(({ Value t255012 = element(get(s2_101233, NM(670), SITE(167775)), 1.0); add(t255012, Value(G.DECK3_4953)); }), Value(0.3)); (num(t255013) * num(get(V3_101231, NM(135), SITE(167776)))); })); })), Value((0.56 * num(get(V3_101231, NM(135), SITE(167777))))), Value((0.34 * num(get(V3_101231, NM(135), SITE(167778)))))})}; invoke(t255008, NM(2), SITE(167779), t255009, uint32_t(1)); }); });
}
return l_101234;
}
// function 159107
Value w18876(const Call& c) { (void)c;   const double fly3_101452 = num(c.fn->held_()[0]); const Value c2_101447 = c.fn->held_()[1];  Value p_101454 = c[0]; 
(void)({ const Value t255587 = p_101454; ({ const Value t255588[] = {TX(16408), TX(4138), Value(0.0)}; invoke(t255587, NM(217), SITE(168228), t255588, uint32_t(3)); }); });
(void)({ const Value t255589 = p_101454; ({ const Value t255590[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4236), Value(0.0)}; invoke(t255589, NM(221), SITE(168229), t255590, uint32_t(3)); }); });
if (truthy(fly3_101452)) {
(void)({ const Value t255591 = p_101454; ({ const Value t255592[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_101447, NM(122), SITE(168230))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16409), Value(0.0)}; invoke(t255591, NM(221), SITE(168231), t255592, uint32_t(3)); }); });
} else {
(void)({ const Value t255593 = p_101454; ({ const Value t255594[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4236), Value(0.006)}; invoke(t255593, NM(183), SITE(168232), t255594, uint32_t(3)); }); });
}
return undefined;
}
// function 159796
Value w18943(const Call& c) { (void)c;   const double o_101627 = num(c.fn->held_()[0]);  Value p2_101631 = c[0]; 
(void)({ const Value t256154 = p2_101631; ({ const Value t256155[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16505), Value(0.012)}; invoke(t256154, NM(183), SITE(168583), t256155, uint32_t(3)); }); });
(void)({ const Value t256156 = p2_101631; ({ const Value t256157[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4138)}; invoke(t256156, NM(126), SITE(168584), t256157, uint32_t(5)); }); });
(void)({ const Value t256158 = p2_101631; ({ const Value t256159[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_101627 > 0.3) ? TX(16345) : TX(16200))}; invoke(t256158, NM(112), SITE(168585), t256159, uint32_t(4)); }); });
(void)({ const Value t256160 = p2_101631; ({ const Value t256161[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16506), Value(0.005)}; invoke(t256160, NM(183), SITE(168586), t256161, uint32_t(3)); }); });
(void)({ const Value t256162 = p2_101631; ({ const Value t256163[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3896)}; invoke(t256162, NM(112), SITE(168587), t256163, uint32_t(4)); }); });
if ((o_101627 > 0.3)) {
{
(void)({ const Value t256164 = p2_101631; ({ const Value t256165[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_101627))}; invoke(t256164, NM(314), SITE(168588), t256165, uint32_t(5)); }); });
(void)({ const Value t256166 = p2_101631; ({ const Value t256167[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_101627)), Value(1.6)}; invoke(t256166, NM(314), SITE(168589), t256167, uint32_t(6)); }); });
}
}
return undefined;
}
// function 159812
Value w18945(const Call& c) { (void)c;   const Value t_101637 = c.fn->held_()[0];  Value p_101641 = c[0]; 
double f3_101642 = (0.5 + (0.5 * std::sin((num(t_101637) * 40.0))));
(void)({ const Value t256179 = p_101641; ({ const Value t256180[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_101642) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16507), Value(0.0)}; invoke(t256179, NM(221), SITE(168604), t256180, uint32_t(3)); }); });
(void)({ const Value t256181 = p_101641; ({ const Value t256182[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_101642) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16507), Value(0.0)}; invoke(t256181, NM(221), SITE(168605), t256182, uint32_t(3)); }); });
return undefined;
}
// function 160592
Value w19086(const Call& c) { (void)c;     Value c2_101995 = c[0]; 
{ double n3_101996 = 0.0;
for (; (n3_101996 < 4.0); (n3_101996 = (n3_101996 + 1.0))) {
{
double a2_101997 = (num(({ Value t257238 = get(get(c2_101995, NM(633), SITE(169326)), NM(12), SITE(169327)); add(t257238, Value(({ double t257237 = ({ double t257235 = (num(get(c2_101995, NM(122), SITE(169328))) * 0.12); (t257235 + (n3_101996 * 2.3)); }); Jmod(t257237, (({ Value t257236 = get(get(c2_101995, NM(633), SITE(169329)), NM(300), SITE(169330)); (num(t257236) - num(get(get(c2_101995, NM(633), SITE(169331)), NM(12), SITE(169332)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t257239 = get(c2_101995, NM(221), SITE(169333)); ({ const Value t257240[] = {({ const Value t257241 = c2_101995; ({ const Value t257242[] = {Value(a2_101997)}; invoke(t257241, NM(83), SITE(169334), t257242, uint32_t(1)); }); }), Value(({ Value t257243 = get(get(c2_101995, NM(2205), SITE(169335)), NM(8), SITE(169336)); (num(t257243) - (0.25 * num(get(get(c2_101995, NM(2205), SITE(169337)), NM(135), SITE(169338))))); })), Value(function(w19087, "", 1, {}, 2))}; invoke(t257239, NM(53), SITE(169339), t257240, uint32_t(3)); }); });
}
} }
return undefined;
}
// wrecked 161055
Value w19154(const Call& c) { Globals& G = *now_; (void)c;     Value d_102174 = c[0]; Value G16_102175 = c[1]; 
return (equal(get(d_102174, NM(135), SITE(169529)), TX(4380)) ? made(SHAPE(970), {Value(1.0)}) : ({ const Value t257621[] = {d_102174}; call(G.lying4_5106, undefined, t257621, uint32_t(1)); }));
}
// paint 161850
Value w19190(const Call& c) { (void)c;     Value c2_102281 = c[0]; 
return f5737(c2_102281);
}
// at 162520
Value w19300(const Call& c) { (void)c;   const Value w_102584 = c.fn->held_()[0]; const double b_102581 = num(c.fn->held_()[1]); const double UP3_102582 = num(c.fn->held_()[2]); const Value t3_102585 = c.fn->held_()[3]; const double DOWN4_102586 = num(c.fn->held_()[4]);  Value t_102589 = c[0]; 
return made(SHAPE(2646), {({ const Value t258502 = w_102584; ({ const Value t258503[] = {t_102589}; invoke(t258502, NM(53), SITE(170228), t258503, uint32_t(1)); }); }), made(SHAPE(247), {Value(f19299(t_102589, b_102581, UP3_102582, t3_102585, DOWN4_102586))}), Value(f19299(t_102589, b_102581, UP3_102582, t3_102585, DOWN4_102586))});
}
// at 162528
Value w19305(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102594 = c.fn->held_()[0]; const double x_102593 = num(c.fn->held_()[1]); const Value t0_102596 = c.fn->held_()[2];  Value t_102600 = c[0]; 
Value m3_102601 = ({ const Value t258525 = k_102594; ({ const Value t258526[] = {t_102600}; invoke(t258525, NM(53), SITE(170251), t258526, uint32_t(1)); }); });
if (equal(({ Value t258528; t258528 = ({ const Value t258529 = m3_102601; if (t258529.none()) goto L258527; get(t258529, NM(113), SITE(170252)); }); L258527: t258528; }), TX(4082))) {
(void)f5321(m3_102601, Value((x_102593 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t258531 = ((num(t_102600) - num(t0_102596)) - 0.1); (t258531 / (num(G.TAU77_5167) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t258530[] = {t_102600, add(t0_102596, Value(0.1))}; call(G.swing2_4918, undefined, t258530, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1028), {listed({m3_102601})});
}
// function 162540
Value w19311(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162550
Value w19321(const Call& c) { (void)c;     Value c2_102611 = c[0]; 
return get(c2_102611, NM(1271), SITE(170263));
}
// job 163999
Value w19534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103210 = c[0]; Value was_103211 = c[1]; Value next3_103212 = c[2]; 
Value gone2_103213 = ({ const Value t260710 = get(was_103211, NM(1391), SITE(172388)); ({ const Value t260711[] = {Value(function(w19535, "", 1, {next3_103212}, 2))}; invoke(t260710, NM(355), SITE(172389), t260711, uint32_t(1)); }); }); Value m3_103214 = get(get(self, NM(360), SITE(172390)), NM(2625), SITE(172391));
if (truthy(({ const Value t260712 = gone2_103213; !truthy(t260712) ? t260712 : Value(!truthy(get(m3_103214, NM(457), SITE(172392)))); }))) {
{
(void)({ const Value t260714 = made(SHAPE(1043), {get(gone2_103213, NM(110), SITE(172393)), ({ const Value t260713[] = {gone2_103213}; call(G.coatOf_4689, undefined, t260713, uint32_t(1)); })}); set(m3_103214, NM(457), t260714, SITE(172394)); t260714; });
(void)({ const Value t260715 = get(self, NM(360), SITE(172395)); invoke(t260715, NM(31), SITE(172396), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t260722 = ({ const Value t260717 = ({ const bool t260716 = equal(element(a2_103210, 0.0), TX(2415)); !t260716 ? Value(t260716) : get(was_103211, NM(1993), SITE(172397)); }); !truthy(t260717) ? t260717 : Value(!truthy(get(get(was_103211, NM(1993), SITE(172398)), NM(412), SITE(172399)))); }); !truthy(t260722) ? t260722 : ({ Value t260719; t260719 = ({ const Value t260720 = get(get(was_103211, NM(1993), SITE(172400)), NM(1912), SITE(172401)); if (t260720.none()) goto L260718; ({ const Value t260721[] = {Value(function(w19537, "", 1, {}, 2))}; invoke(t260720, NM(55), SITE(172402), t260721, uint32_t(1)); }); }); L260718: t260719; }); }))) {
{
(void)({ const Value t260723 = (truthy(get(get(was_103211, NM(1993), SITE(172409)), NM(2122), SITE(172410))) ? TX(16769) : (truthy(get(get(was_103211, NM(1993), SITE(172407)), NM(2007), SITE(172408))) ? glue({get(get(was_103211, NM(1993), SITE(172403)), NM(2007), SITE(172404)), TX(16770), (less(get(get(was_103211, NM(1993), SITE(172405)), NM(2007), SITE(172406)), Value(1.0), 1) ? TX(7892) : TX(2))}) : TX(16771))); set(m3_103214, NM(1271), t260723, SITE(172411)); t260723; });
(void)({ const Value t260724 = get(self, NM(360), SITE(172412)); invoke(t260724, NM(31), SITE(172413), nullptr, uint32_t(0)); });
}
}
Value own8_103215 = ({ const Value t260725 = self; ({ const Value t260726[] = {a2_103210, was_103211, next3_103212}; invoke(t260725, NM(1834), SITE(172414), t260726, uint32_t(3)); }); });
if (!equal(own8_103215, ({ 0.0; undefined; }))) {
return own8_103215;
}
Value id_103216 = (equal(element(a2_103210, 0.0), TX(2630)) ? element(a2_103210, 2.0) : element(a2_103210, 1.0)); Value b_103217 = ({ const Value t260727 = get(was_103211, NM(1391), SITE(172415)); ({ const Value t260728[] = {Value(function(w19538, "", 1, {id_103216}, 2))}; invoke(t260727, NM(355), SITE(172416), t260728, uint32_t(1)); }); }); Value c2_103218 = ({ const Value t260729 = get(next3_103212, NM(1391), SITE(172417)); ({ const Value t260730[] = {Value(function(w19539, "", 1, {id_103216}, 2))}; invoke(t260729, NM(355), SITE(172418), t260730, uint32_t(1)); }); }); Value spare4_103219 = ({ const bool t260734 = equal(element(a2_103210, 0.0), TX(2865)); !t260734 ? Value(t260734) : ({ Value t260732; t260732 = ({ const Value t260733 = b_103217; if (t260733.none()) goto L260731; get(t260733, NM(1914), SITE(172419)); }); L260731: t260732; }); }); Value act5_103220 = (truthy(spare4_103219) ? f5859(listed({TX(625), id_103216, get(get(b_103217, NM(1914), SITE(172420)), NM(85), SITE(172421))})) : f5859(a2_103210));
if ((!truthy(act5_103220) || !truthy(c2_103218))) {
return null;
}
Value who4_103221 = (truthy(spare4_103219) ? TX(2880) : ({ const Value t260736 = ({ const Value t260735[] = {a2_103210}; call(G.whoFor_5160, undefined, t260735, uint32_t(1)); }); truthy(t260736) ? t260736 : null; })); Value room8_103222 = ({ const Value t260737 = self; ({ const Value t260738[] = {who4_103221}; invoke(t260737, NM(53), SITE(172422), t260738, uint32_t(1)); }); });
return ({ const Value t260739 = self; ({ const Value t260740[] = {next3_103212, id_103216, room8_103222, act5_103220, made(SHAPE(2679), {(equal(element(a2_103210, 0.0), TX(2630)) ? element(a2_103210, 1.0) : element(a2_103210, 2.0)), (equal(element(a2_103210, 0.0), TX(766)) ? ({ const Value t260741[] = {b_103217}; call(G.coatOf_4689, undefined, t260741, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_103210, 0.0), TX(4534)) ? Value(num(element(a2_103210, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_103221, TX(2880)) && !equal(({ const Value t260742[] = {room8_103222}; call(G.HOST_5214, undefined, t260742, uint32_t(1)); }), who4_103221)) ? who4_103221 : null), Value((equal(who4_103221, TX(2884)) && ({ Value t260745 = ({ const Value t260743[] = {c2_103218}; call(G.loose2_5220, undefined, t260743, uint32_t(1)); }); less(t260745, ({ const Value t260744[] = {b_103217}; call(G.loose2_5220, undefined, t260744, uint32_t(1)); }), 1); }))), Value(function(w19540, "engine", 1, {next3_103212, c2_103218, self}, 2))})}; invoke(t260739, NM(890), SITE(172423), t260740, uint32_t(5)); }); });
}
// function 164284
Value w19593(const Call& c) { (void)c;   const Value G16_103372 = c.fn->held_()[0]; const Value m3_103373 = c.fn->held_()[1]; const Value t_103374 = c.fn->held_()[2];  Value p_103377 = c[0]; 
return f5881(p_103377, G16_103372, m3_103373, t_103374);
}
// X 165165
Value w19714(const Call& c) { (void)c;   const double K_103772 = num(c.fn->held_()[0]);  Value m3_103773 = c[0]; 
return Value((num(m3_103773) * K_103772));
}
// function 165537
Value w19767(const Call& c) { (void)c;     Value p2_104001 = c[0]; 
return ({ const Value t262625 = p2_104001; ({ const Value t262626[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t262625, NM(314), SITE(173681), t262626, uint32_t(6)); }); });
}
// outside 166125
Value w19824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104220 = c[0]; Value V3_104221 = c[1]; Value t_104222 = c[2]; 
const Value t263400 = self; needObject(t263400); Value x_104223 = get(t263400, NM(7), SITE(174453)); Value L3_104224 = get(t263400, NM(171), SITE(174454)); Value d_104225 = get(t263400, NM(217), SITE(174455)); Value q2_104226 = element(G.PLACES7_5330, id_104220); Value b_104227 = ({ const Value t263401 = self; ({ const Value t263402[] = {id_104220}; invoke(t263401, NM(4005), SITE(174456), t263402, uint32_t(1)); }); }); Value ran2_104228 = (equal(id_104220, TX(3014)) ? get(self, NM(2135), SITE(174457)) : Value(0.0)); Value c2_104229 = made(SHAPE(2715), {t_104222, get(self, NM(830), SITE(174458)), get(L3_104224, NM(167), SITE(174459)), get(self, NM(450), SITE(174460)), d_104225, ({ const bool t263403 = equal(id_104220, get(self, NM(101), SITE(174461))); !t263403 ? Value(t263403) : get(self, NM(3996), SITE(174462)); }), ({ const bool t263404 = (equal(id_104220, TX(3014)) && less(t_104222, Value(G.START4_5307), 1)); !t263404 ? Value(t263404) : get(self, NM(336), SITE(174463)); }), ran2_104228, ((equal(id_104220, TX(3014)) && less(t_104222, Value(G.START4_5307), 1)) ? get(self, NM(3997), SITE(174464)) : null)});
(void)({ const Value t263406 = ({ const Value t263405 = get(c2_104229, NM(336), SITE(174465)); !truthy(t263405) ? t263405 : Value(less(ran2_104228, Value(0.8), 1)); }); set(c2_104229, NM(101), t263406, SITE(174466)); t263406; });
if (equal(id_104220, TX(3014))) {
{
(void)({ const Value t263407 = get(self, NM(930), SITE(174467)); set(c2_104229, NM(930), t263407, SITE(174468)); t263407; });
}
}
if (equal(id_104220, get(self, NM(101), SITE(174469)))) {
(void)({ const Value t263408 = t_104222; set(self, NM(3999), t263408, SITE(174470)); t263408; });
}
Value cam_104230 = ({ const Value t263409 = q2_104226; ({ const Value t263410[] = {c2_104229}; invoke(t263409, NM(1343), SITE(174471), t263410, uint32_t(1)); }); }); double k_104231 = ({ double t263413 = ({ Value t263411 = get(L3_104224, NM(4004), SITE(174472)); (num(t263411) * num(get(cam_104230, NM(108), SITE(174473)))); }); (t263413 * num(({ const Value t263412[] = {get(L3_104224, NM(337), SITE(174474)), Value(1.0), get(get(self, NM(1343), SITE(174475)), NM(853), SITE(174476))}; call(G.mix35_5337, undefined, t263412, uint32_t(3)); }))); }); double X02_104232 = ({ Value t263415 = ({ Value t263414 = get(V3_104221, NM(7), SITE(174477)); add(t263414, Value((num(get(V3_104221, NM(4), SITE(174478))) / 2.0))); }); (num(t263415) - (num(get(cam_104230, NM(7), SITE(174479))) * k_104231)); }); double Y02_104233 = ({ Value t263419 = ({ Value t263416 = get(V3_104221, NM(8), SITE(174480)); add(t263416, get(V3_104221, NM(182), SITE(174481))); }); (num(t263419) - ({ Value t263418 = (truthy(get(self, NM(450), SITE(174486))) ? get(L3_104224, NM(3328), SITE(174482)) : ({ const Value t263417[] = {Value(1.0), get(L3_104224, NM(3328), SITE(174483)), get(get(self, NM(1343), SITE(174484)), NM(853), SITE(174485))}; call(G.mix35_5337, undefined, t263417, uint32_t(3)); })); (num(t263418) * num(get(L3_104224, NM(4004), SITE(174487)))); })); }); double vis_104234 = (num(get(V3_104221, NM(4), SITE(174488))) / k_104231);
(void)({ const Value t263420 = add(get(cam_104230, NM(7), SITE(174489)), Value((vis_104234 / 2.0))); set(c2_104229, NM(187), t263420, SITE(174490)); t263420; });
Value p_104235 = ({ const Value t263421[] = {x_104223, Value(k_104231)}; construct(G.Pen5_5333, t263421, uint32_t(2)); });
(void)({ const Value t263422 = TX(16849); set(x_104223, NM(25), t263422, SITE(174491)); t263422; });
(void)({ const Value t263423 = x_104223; ({ const Value t263424[] = {get(V3_104221, NM(7), SITE(174492)), get(V3_104221, NM(8), SITE(174493)), get(V3_104221, NM(4), SITE(174494)), get(V3_104221, NM(182), SITE(174495))}; invoke(t263423, NM(44), SITE(174496), t263424, uint32_t(4)); }); });
(void)({ const Value t263425 = x_104223; ({ const Value t263426[] = {get(b_104227, NM(128), SITE(174497)), Value((X02_104232 + (num(element(get(b_104227, NM(96), SITE(174498)), 0.0)) * k_104231))), Value((Y02_104233 - (num(get(b_104227, NM(624), SITE(174499))) * k_104231))), Value((({ Value t263427 = element(get(b_104227, NM(96), SITE(174500)), 1.0); (num(t263427) - num(element(get(b_104227, NM(96), SITE(174501)), 0.0))); }) * k_104231)), Value((({ Value t263428 = get(b_104227, NM(624), SITE(174502)); (num(t263428) - num(get(b_104227, NM(1054), SITE(174503)))); }) * k_104231))}; invoke(t263425, NM(46), SITE(174504), t263426, uint32_t(5)); }); });
(void)({ const Value t263429 = p_104235; ({ const Value t263430[] = {Value(X02_104232), Value(Y02_104233), Value(function(w19825, "", 1, {q2_104226, c2_104229}, 2))}; invoke(t263429, NM(53), SITE(174505), t263430, uint32_t(3)); }); });
if (truthy(get(c2_104229, NM(930), SITE(174506)))) {
(void)({ const Value t263431 = get(c2_104229, NM(930), SITE(174507)); set(self, NM(930), t263431, SITE(174508)); t263431; });
}
double n3_104236 = 6.0; double W8_104237 = (std::ceil((num(get(V3_104221, NM(4), SITE(174509))) / n3_104236)) + 3.0); double H6_104238 = (std::ceil((num(get(V3_104221, NM(182), SITE(174510))) / n3_104236)) + 3.0); Value m3_104239 = ({ const Value t263433 = self; Value t263432 = get(t263433, NM(203), SITE(174511)); if (!truthy(t263432)) { t263432 = ({ const Value t263434 = self; ({ const Value t263435[] = {Value(8.0), Value(8.0)}; invoke(t263434, NM(1497), SITE(174513), t263435, uint32_t(2)); }); }); set(t263433, NM(203), t263432, SITE(174512)); } t263432; });
if ((less(get(m3_104239, NM(27), SITE(174514)), Value(W8_104237), 0) || less(get(m3_104239, NM(40), SITE(174515)), Value(H6_104238), 0))) {
{
(void)({ const double t263436 = (W8_104237 + 8.0); set(m3_104239, NM(27), Value(t263436), SITE(174516)); t263436; });
(void)({ const double t263437 = (H6_104238 + 8.0); set(m3_104239, NM(40), Value(t263437), SITE(174517)); t263437; });
}
}
Value y_104240 = ({ const Value t263438 = m3_104239; ({ const Value t263439[] = {TX(19)}; invoke(t263438, NM(41), SITE(174518), t263439, uint32_t(1)); }); });
(void)({ const Value t263440 = TX(97); set(y_104240, NM(220), t263440, SITE(174519)); t263440; });
(void)({ const double t263441 = 1.0; set(y_104240, NM(45), Value(t263441), SITE(174520)); t263441; });
(void)({ const Value t263442 = glue({TX(2404), G.NIGHT4_5285, TX(21)}); set(y_104240, NM(25), t263442, SITE(174521)); t263442; });
(void)({ const Value t263443 = y_104240; ({ const Value t263444[] = {Value(0.0), Value(0.0), Value(W8_104237), Value(H6_104238)}; invoke(t263443, NM(44), SITE(174522), t263444, uint32_t(4)); }); });
(void)({ const Value t263445 = TX(296); set(y_104240, NM(220), t263445, SITE(174523)); t263445; });
for (Walk t263446(({ const Value t263448 = q2_104226; ({ const Value t263449[] = {c2_104229}; invoke(t263448, NM(258), SITE(174524), t263449, uint32_t(1)); }); })); t263446.next();) { const Value t263447 = listOf(t263446.now()); Value a2_104244 = element(t263447, 0.0); Value e_104245 = element(t263447, 1.0); Value rx_104246 = element(t263447, 2.0); Value ry_104247 = element(t263447, 3.0); Value col_104248 = element(t263447, 4.0); Value al_104249 = element(t263447, 5.0);
{ Value i_104250 = al_104249;
for (; less(i_104250, Value(0.005), 1); (void)(i_104250 = Value((num(i_104250) - 1.0)))) {
(void)({ double t263453 = ((({ double t263451 = (X02_104232 + (num(a2_104244) * k_104231)); (t263451 - num(get(V3_104221, NM(7), SITE(174525)))); }) / n3_104236) + 1.0); double t263454 = ((({ double t263452 = (Y02_104233 - (num(e_104245) * k_104231)); (t263452 - num(get(V3_104221, NM(8), SITE(174526)))); }) / n3_104236) + 1.0); double t263455 = ((num(rx_104246) * k_104231) / n3_104236); double t263456 = ((num(ry_104247) * k_104231) / n3_104236); f1760(y_104240, Value(t263453), Value(t263454), Value(t263455), Value(t263456), col_104248, Value(Jmin(1.0, num(i_104250)))); });
} }
}
(void)({ const Value t263457 = TX(1868); set(x_104223, NM(220), t263457, SITE(174527)); t263457; });
(void)({ const Value t263458 = x_104223; ({ const Value t263459[] = {m3_104239, Value(0.0), Value(0.0), Value(W8_104237), Value(H6_104238), Value((num(get(V3_104221, NM(7), SITE(174528))) - n3_104236)), Value((num(get(V3_104221, NM(8), SITE(174529))) - n3_104236)), Value((W8_104237 * n3_104236)), Value((H6_104238 * n3_104236))}; invoke(t263458, NM(46), SITE(174530), t263459, uint32_t(9)); }); });
(void)({ const Value t263460 = TX(97); set(x_104223, NM(220), t263460, SITE(174531)); t263460; });
(void)({ const Value t263461 = p_104235; ({ const Value t263462[] = {Value(X02_104232), Value(Y02_104233), Value(function(w19826, "", 1, {q2_104226, c2_104229}, 2))}; invoke(t263461, NM(53), SITE(174532), t263462, uint32_t(3)); }); });
Value T4_104241 = get(self, NM(830), SITE(174533)); double many4_104242 = Jmin(150.0, (({ Value t263463 = get(V3_104221, NM(4), SITE(174534)); (num(t263463) * num(get(V3_104221, NM(182), SITE(174535)))); }) / 1500.0));
(void)({ const Value t263464 = TX(666); set(x_104223, NM(157), t263464, SITE(174536)); t263464; });
for (Walk t263465(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t263465.next();) { const Value t263466 = listOf(t263465.now()); Value near13_104252 = element(t263466, 0.0); Value a2_104253 = element(t263466, 1.0);
{
(void)({ const Value t263467 = glue({TX(17074), a2_104253, TX(21)}); set(x_104223, NM(158), t263467, SITE(174537)); t263467; });
(void)({ const double t263468 = (truthy(near13_104252) ? 1.1 : 0.8); set(x_104223, NM(162), Value(t263468), SITE(174538)); t263468; });
(void)({ const Value t263469 = x_104223; invoke(t263469, NM(159), SITE(174539), nullptr, uint32_t(0)); });
{ double j_104254 = 0.0;
for (; (j_104254 < (many4_104242 / 2.0)); (j_104254 = (j_104254 + 1.0))) {
{
const Value t263473 = listOf(({ double t263471 = (truthy(near13_104252) ? 1.15 : 0.8); double t263472 = j_104254; f59(T4_104241, Value(t263471), Value(t263472), add(Value(21.0), near13_104252)); })); Value u_104255 = element(t263473, 0.0); Value r_104256 = element(t263473, 1.0); double g_104257 = ({ double t263475 = (truthy(near13_104252) ? 26.0 : 15.0); (t263475 * (0.7 + (0.6 * num(({ const Value t263474[] = {Value(2.0)}; call(r_104256, undefined, t263474, uint32_t(1)); }))))); }); double X_104258 = ({ Value t263479 = ({ Value t263478 = get(V3_104221, NM(7), SITE(174540)); add(t263478, Value(({ double t263477 = ((num(({ const Value t263476[] = {Value(1.0)}; call(r_104256, undefined, t263476, uint32_t(1)); })) * 1.1) - 0.02); (t263477 * num(get(V3_104221, NM(4), SITE(174541)))); }))); }); (num(t263479) - (num(u_104255) * 9.0)); }); double Y_104259 = (num(({ Value t263480 = get(V3_104221, NM(8), SITE(174542)); add(t263480, Value((num(u_104255) * num(add(get(V3_104221, NM(182), SITE(174543)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t263481 = x_104223; ({ const Value t263482[] = {Value(X_104258), Value(Y_104259)}; invoke(t263481, NM(166), SITE(174544), t263482, uint32_t(2)); }); });
(void)({ const Value t263483 = x_104223; ({ const Value t263484[] = {Value((X_104258 + (g_104257 * 0.09))), Value((Y_104259 - g_104257))}; invoke(t263483, NM(165), SITE(174545), t263484, uint32_t(2)); }); });
}
} }
(void)({ const Value t263485 = x_104223; invoke(t263485, NM(163), SITE(174546), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263486 = TX(17075); set(x_104223, NM(158), t263486, SITE(174547)); t263486; });
(void)({ const double t263487 = 0.8; set(x_104223, NM(162), Value(t263487), SITE(174548)); t263487; });
{ double j_104260 = 0.0;
for (; ({ double t263489 = j_104260; (t263489 < (truthy(get(self, NM(450), SITE(174549))) ? 26.0 : 16.0)); }); (j_104260 = (j_104260 + 1.0))) {
{
const Value t263490 = listOf(f59(T4_104241, Value(1.5), Value(j_104260), Value(60.0))); Value u_104261 = element(t263490, 0.0); Value r_104262 = element(t263490, 1.0);
(void)({ const double t263491 = (0.8 * (1.0 - num(u_104261))); set(x_104223, NM(45), Value(t263491), SITE(174550)); t263491; });
(void)({ const Value t263492 = x_104223; invoke(t263492, NM(159), SITE(174551), nullptr, uint32_t(0)); });
double Y_104263 = (Y02_104233 + ({ double t263495 = (0.25 + ({ Value t263494 = ({ const Value t263493[] = {Value(2.0)}; call(r_104262, undefined, t263493, uint32_t(1)); }); (num(t263494) * (num(get(L3_104224, NM(3328), SITE(174552))) - 0.3)); })); (t263495 * num(get(L3_104224, NM(4004), SITE(174553)))); })); double z_104264 = (0.5 + (((Y_104263 - Y02_104233) / num(get(L3_104224, NM(4004), SITE(174554)))) * 0.5));
(void)({ const Value t263496 = x_104223; ({ const Value t263497[] = {({ Value t263500 = get(V3_104221, NM(7), SITE(174555)); add(t263500, Value(({ Value t263499 = ({ const Value t263498[] = {Value(1.0)}; call(r_104262, undefined, t263498, uint32_t(1)); }); (num(t263499) * num(get(V3_104221, NM(4), SITE(174556)))); }))); }), Value(Y_104263), Value(((1.0 + (7.0 * num(u_104261))) * z_104264)), Value(((0.4 + (2.0 * num(u_104261))) * z_104264)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263496, NM(160), SITE(174557), t263497, uint32_t(7)); }); });
(void)({ const Value t263501 = x_104223; invoke(t263501, NM(163), SITE(174558), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t263502 = 1.0; set(x_104223, NM(45), Value(t263502), SITE(174559)); t263502; });
return undefined;
}
// function 166258
Value w19837(const Call& c) { (void)c;     Value p2_104339 = c[0]; 
return ({ const Value t263633 = p2_104339; ({ const Value t263634[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17088), Value(0.0)}; invoke(t263633, NM(126), SITE(174681), t263634, uint32_t(6)); }); });
}
// function 166426
Value w19866(const Call& c) { (void)c;   const double w_104443 = num(c.fn->held_()[0]); const double h4_104444 = num(c.fn->held_()[1]); const Value col_104468 = c.fn->held_()[2]; const Value line8_104469 = c.fn->held_()[3];  Value p2_104471 = c[0]; 
(void)({ const Value t263953 = p2_104471; ({ const Value t263954[] = {listed({listed({Value(((-w_104443) / 2.0)), Value((((-h4_104444) / 2.0) + 0.003))}), listed({Value((((-w_104443) / 2.0) + 0.004)), Value(((-h4_104444) / 2.0))}), listed({Value(((w_104443 / 2.0) - 0.003)), Value(((-h4_104444) / 2.0))}), listed({Value((w_104443 / 2.0)), Value((((-h4_104444) / 2.0) + 0.004))}), listed({Value((w_104443 / 2.0)), Value((h4_104444 / 2.0))}), listed({Value(((-w_104443) / 2.0)), Value((h4_104444 / 2.0))})}), col_104468, line8_104469, Value(0.001)}; invoke(t263953, NM(221), SITE(174862), t263954, uint32_t(4)); }); });
return undefined;
}
// P14 166480
Value w19885(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_104543 = c[0]; 
return ({ const Value t264052 = self; ({ Arr* t264053 = array(2); t264053->push(Value(2.0)); spread(t264053, v_104543); const Value t264053r = invoke(t264052, NM(826), SITE(174911), t264053->a, uint32_t(t264053->n)); keep(t264053); t264053r; }); });
}
// count 166649
Value w19907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 166685
Value w19909(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104586 = c.fn->held_()[0];   
return Value((num(at14_104586) - num(get(self, NM(122), SITE(175033)))));
}
// heardrival 167795
Value w20060(const Call& c) { (void)c;     Value q2_105229 = c[0]; 
return made(SHAPE(2733), {TX(661), Value(9.4), Value(8.0), listed({TX(3316), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4403), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4593), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(732), Value((-15.0)), Value(0.3)})}), Value(function(w20061, "live", 2, {q2_105229}, 2))});
}
// before 168104
Value w20113(const Call& c) { (void)c;     Value q2_105366 = c[0]; 
return made(SHAPE(2730), {Value(10.2), Value(9.0), listed({TX(3335), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4399), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4404), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6728), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20114, "live", 2, {q2_105366}, 2))});
}
// live 168126
Value w20116(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105371 = c.fn->held_()[0];  Value p_105372 = c[0]; Value t_105373 = c[1]; 
(void)({ const Value t266131[] = {p_105372, get(q2_105371, NM(846), SITE(176113)), Value(7.0)}; call(G.auto_5422, undefined, t266131, uint32_t(3)); });
Value u_105374 = ({ const Value t266132[] = {Value((num(t_105373) / 3.0))}; call(G.clamp50_5409, undefined, t266132, uint32_t(1)); }); Value x_105375 = ({ const Value t266133[] = {Value((-1.1)), Value(2.1), u_105374}; call(G.mix38_5410, undefined, t266133, uint32_t(3)); }); double tilt2_105376 = (less(t_105373, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t266134[] = {t_105373, Value(3.0), Value(3.25)}; call(G.st3_5365, undefined, t266134, uint32_t(3)); })))));
(void)({ const Value t266135[] = {p_105372, Value((num(x_105375) - 0.72)), TX(17391), ({ Obj* t266136 = object(3); t266136->put(NM(122), t_105373); t266136->put(NM(114), Value(1.0)); copyInto(t266136, (less(t_105373, Value(3.0), 0) ? made(SHAPE(2749), {Value((num(x_105375) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_105373, Value(5.8), 0) ? made(SHAPE(883), {made(SHAPE(1378), {listed({Value((0.46 + ({ double t266138 = (0.05 * num(({ const Value t266137[] = {Value((num(t_105373) * 9.0))}; call(G.sin9_5413, undefined, t266137, uint32_t(1)); }))); (t266138 * (less(t_105373, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t266140 = (0.1 * num(({ const Value t266139[] = {Value((num(t_105373) * 6.0))}; call(G.sin9_5413, undefined, t266139, uint32_t(1)); }))); (t266140 * (less(t_105373, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266141[] = {Value(0.4), Value(0.46), ({ const Value t266142[] = {t_105373, Value(5.8), Value(6.3)}; call(G.st3_5365, undefined, t266142, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266141, uint32_t(3)); }), ({ const Value t266143[] = {Value((-0.4)), Value(0.0), ({ const Value t266144[] = {t_105373, Value(5.8), Value(6.3)}; call(G.st3_5365, undefined, t266144, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266143, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t266136}; })}; call(G.man2_5418, undefined, t266135, uint32_t(4)); });
(void)({ const Value t266145 = p_105372; ({ const Value t266146[] = {x_105375, Value(0.02), Value(function(w20117, "", 1, {}, 2)), Value(tilt2_105376)}; invoke(t266145, NM(431), SITE(176114), t266146, uint32_t(4)); }); });
return undefined;
}
// X 168734
Value w20221(const Call& c) { (void)c;   const Value P14_105641 = c.fn->held_()[0]; const double M7_105630 = num(c.fn->held_()[1]);  Value a2_105642 = c[0]; 
return Value(((num(a2_105642) - num(get(P14_105641, NM(12), SITE(176485)))) * M7_105630));
}
// hall 169733
Value w20361(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268089[] = {Value(0.0)}; call(G.HALL4_5498, undefined, t268089, uint32_t(1)); });
}
// back 169851
Value w20378(const Call& c) { Globals& G = *now_; (void)c;     Value p_106134 = c[0]; Value w_106135 = c[1]; Value h4_106136 = c[2]; 
(void)({ const Value t268267[] = {p_106134, w_106135, h4_106136, TX(17755), TX(17756)}; call(G.night10_5427, undefined, t268267, uint32_t(5)); });
(void)({ const Value t268268[] = {p_106134, w_106135, h4_106136, Value(2.4), Value(16.0)}; call(G.stars_5475, undefined, t268268, uint32_t(5)); });
(void)({ const Value t268269[] = {p_106134, Value(3.6), Value(3.2), Value(3.2), TX(17748)}; call(G.block6_5430, undefined, t268269, uint32_t(5)); });
(void)({ const Value t268270 = p_106134; ({ const Value t268271[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(234)}; invoke(t268270, NM(221), SITE(177095), t268271, uint32_t(2)); }); });
(void)({ const Value t268272 = p_106134; ({ const Value t268273[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4236)}; invoke(t268272, NM(126), SITE(177096), t268273, uint32_t(5)); }); });
(void)({ const Value t268274 = p_106134; ({ const Value t268275[] = {TX(1440), Value(5.5), Value(2.46), Value(0.4), TX(4480)}; invoke(t268274, NM(122), SITE(177097), t268275, uint32_t(5)); }); });
(void)({ const Value t268276 = p_106134; ({ const Value t268277[] = {TX(17690), Value(5.5), Value(2.0), Value(0.22), TX(17338)}; invoke(t268276, NM(122), SITE(177098), t268277, uint32_t(5)); }); });
(void)({ const Value t268278[] = {p_106134, w_106135, TX(17757), Value(0.2)}; call(G.tarmac2_5429, undefined, t268278, uint32_t(4)); });
return undefined;
}
// live 170823
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value p_106677 = c[0]; Value t_106678 = c[1]; Value q3_106679 = c[2]; 
double y_106680 = (num(get(q3_106679, NM(200), SITE(177735))) / 2.0);
{ double i_106681 = 0.0;
for (; (i_106681 < 16.0); (i_106681 = (i_106681 + 1.0))) {
{
double a2_106682 = ((-0.04) + (i_106681 * 0.062)); double b_106683 = (((y_106680 + 0.22) + (0.012 * num(({ const Value t269671[] = {Value((i_106681 * 1.7))}; call(G.sin11_5466, undefined, t269671, uint32_t(1)); })))) - (((a2_106682 > 0.4) && (a2_106682 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t269672 = p_106677; ({ const Value t269673[] = {Value(a2_106682), Value(b_106683), Value(0.036), Value((truthy(Jmod(i_106681, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK21_5463, Value(0.013)}; invoke(t269672, NM(216), SITE(177736), t269673, uint32_t(7)); }); });
(void)({ const Value t269674 = p_106677; ({ const Value t269675[] = {Value(a2_106682), Value(b_106683), Value(0.036), Value((truthy(Jmod(i_106681, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4044), Value(0.008)}; invoke(t269674, NM(216), SITE(177737), t269675, uint32_t(7)); }); });
}
} }
(void)({ double t269678 = (0.72 - (0.02 * num(({ const Value t269676[] = {q3_106679, t_106678, Value(0.4), Value(1.2)}; call(G.since_5511, undefined, t269676, uint32_t(4)); })))); f5991(p_106677, TX(470), Value(t269678), Value((y_106680 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t269677 = object(2); copyInto(t269677, get(G.CUFF_5515, NM(3865), SITE(177738))); t269677->put(NM(114), Value((-1.0))); Value{t269677}; })); });
(void)({ const Value t269679 = p_106677; ({ const Value t269680[] = {Value((0.18 + (0.02 * num(({ const Value t269681[] = {Value((num(t_106678) * 0.4))}; call(G.sin11_5466, undefined, t269681, uint32_t(1)); }))))), Value((y_106680 - 0.2)), Value(0.008), Value(0.005), TX(5340), Value(0.0)}; invoke(t269679, NM(216), SITE(177739), t269680, uint32_t(6)); }); });
return undefined;
}
// live 171085
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value p_106842 = c[0]; Value t_106843 = c[1]; Value q3_106844 = c[2]; 
Value s2_106845 = ({ const Value t270061 = ({ Value t270058; t270058 = ({ const Value t270060 = ({ const Value t270059 = get(q3_106844, NM(302), SITE(177913)); if (t270059.none()) goto L270057; get(t270059, NM(77), SITE(177914)); }); if (t270060.none()) goto L270057; get(t270060, NM(1983), SITE(177915)); }); L270057: t270058; }); truthy(t270061) ? t270061 : Value(object()); }); double all6_106846 = (truthy(({ const Value t270062 = get(s2_106845, NM(75), SITE(177916)); !truthy(t270062) ? t270062 : Value(!equal(get(s2_106845, NM(75), SITE(177917)), TX(2965))); })) ? 402.34 : 400.0); Value u_106847 = ({ const Value t270063[] = {q3_106844, t_106843, Value(0.1), Value(3.6)}; call(G.since_5511, undefined, t270063, uint32_t(4)); }); double v_106848 = (all6_106846 - ((1.0 - num(u_106847)) * 9.6)); double y_106849 = (num(get(q3_106844, NM(200), SITE(177918))) / 2.0);
(void)({ const Value t270064 = p_106842; ({ const Value t270065[] = {Value(0.36), Value((y_106849 - 0.3)), Value(0.24), Value(0.0), TX(17803), Value(0.028)}; invoke(t270064, NM(112), SITE(177919), t270065, uint32_t(6)); }); });
(void)({ const Value t270066 = p_106842; ({ const Value t270067[] = {Value(0.36), Value((y_106849 - 0.3)), Value(0.24), Value(0.0), TX(18047), Value(0.003)}; invoke(t270066, NM(112), SITE(177920), t270067, uint32_t(6)); }); });
{ double i_106852 = 0.0;
for (; (i_106852 < 6.0); (i_106852 = (i_106852 + 1.0))) {
{
double a3_106853 = (((-v_106848) * 4.0) + ((i_106852 * M_PI) / 3.0));
(void)({ const Value t270069 = p_106842; ({ const Value t270070[] = {listed({listed({Value(0.36), Value((y_106849 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t270071[] = {Value(a3_106853)}; call(G.cos10_5467, undefined, t270071, uint32_t(1)); }))))), Value(((y_106849 - 0.3) + (0.225 * num(({ const Value t270072[] = {Value(a3_106853)}; call(G.sin11_5466, undefined, t270072, uint32_t(1)); })))))})}), TX(4163), Value(0.008)}; invoke(t270069, NM(183), SITE(177921), t270070, uint32_t(3)); }); });
}
} }
(void)({ const Value t270073 = p_106842; ({ const Value t270074[] = {listed({listed({Value(0.36), Value((y_106849 - 0.3))}), listed({Value(0.4), Value((y_106849 + 0.5))})}), TX(1636), Value(0.03)}; invoke(t270073, NM(255), SITE(177922), t270074, uint32_t(3)); }); });
(void)({ const Value t270075 = p_106842; ({ const Value t270076[] = {Value(0.2), Value((y_106849 - 0.035)), Value(0.34), Value(0.13), TX(4480), G.INK21_5463, Value(0.016), Value(0.003)}; invoke(t270075, NM(126), SITE(177923), t270076, uint32_t(8)); }); });
Value T4_106850 = ({ const Value t270079 = ({ const Value t270077 = Value(v_106848); ({ const Value t270078[] = {Value(2.0)}; invoke(t270077, NM(174), SITE(177924), t270078, uint32_t(1)); }); }); ({ const Value t270080[] = {Value(6.0), TX(10)}; invoke(t270079, NM(987), SITE(177925), t270080, uint32_t(2)); }); });
double a2_106851 = 0.222;
for (Walk t270081(T4_106850); t270081.next();) { Value c2_106854 = t270081.now();
{
if (equal(c2_106854, TX(2801))) {
{
(void)({ const Value t270082 = p_106842; ({ const Value t270083[] = {Value((a2_106851 + 0.004)), Value((y_106849 - 0.004)), Value(0.005), TX(17588), Value(0.0)}; invoke(t270082, NM(112), SITE(177926), t270083, uint32_t(5)); }); });
(void)(a2_106851 = (a2_106851 + 0.014));
continue;
}
}
(void)({ const Value t270084 = p_106842; ({ const Value t270085[] = {Value(a2_106851), Value((y_106849 - 0.015)), Value(0.05), Value(0.09), ({ const Value t270086 = p_106842; ({ const Value t270087[] = {Value(0.0), Value((y_106849 - 0.015)), Value(0.0), Value((y_106849 + 0.075)), listed({Value(0.0), TX(16198)}), listed({Value(0.5), TX(16313)}), listed({Value(1.0), TX(16198)})}; invoke(t270086, NM(236), SITE(177927), t270087, uint32_t(7)); }); }), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t270084, NM(126), SITE(177928), t270085, uint32_t(8)); }); });
(void)({ const Value t270088 = p_106842; ({ const Value t270089[] = {c2_106854, Value((a2_106851 + 0.025)), Value((y_106849 + 0.004)), Value(0.076), ((a2_106851 > 0.4) ? TX(17648) : TX(5340))}; invoke(t270088, NM(122), SITE(177929), t270089, uint32_t(5)); }); });
(void)(a2_106851 = (a2_106851 + 0.055));
}
}
(void)f5991(p_106842, TX(4680), Value(0.64), Value((y_106849 + 0.19)), Value(0.3), 0.95, ({ Obj* t270090 = object(2); copyInto(t270090, get(G.CUFF_5515, NM(4019), SITE(177930))); t270090->put(NM(114), Value((-1.0))); Value{t270090}; }));
return undefined;
}
// function 171309
Value w20657(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_106964 = c.fn->held_()[0]; const Value W8_106967 = c.fn->held_()[1]; const double h4_106971 = num(c.fn->held_()[2]);  Value p2_106974 = c[0]; 
return ({ const Value t270401 = E2_106964; ({ const Value t270402[] = {p2_106974, W8_106967, Value(h4_106971), self}; invoke(t270401, NM(533), SITE(178171), t270402, uint32_t(4)); }); });
}
// function 171462
Value w20675(const Call& c) { (void)c;     Value q2_107026 = c[0]; 
return ({ const Value t270623 = element(q2_107026, 0.0); !truthy(t270623) ? t270623 : Value(!equal(element(q2_107026, 0.0), TX(1392))); });
}
// function 171854
Value w20741(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_107118 = c[0]; 
return Value(({ Value t271213 = get(l2_107118, NM(49), SITE(179039)); equal(t271213, Value(num(element(get(self, NM(53), SITE(179040)), 1.0)))); }));
}
// bark 172059
Value w20775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107192 = c[0]; Value t_107193 = c[1]; 
return glue({TX(18154), ({ const Value t271490[] = {({ const Value t271494 = ({ Value t271492; t271492 = ({ const Value t271493 = element(G.RIVALS_4663, id_107192); if (t271493.none()) goto L271491; get(t271493, NM(115), SITE(179390)); }); L271491: t271492; }); truthy(t271494) ? t271494 : TX(2); })}; call(G.h3_5539, undefined, t271490, uint32_t(1)); }), TX(18155), ({ const Value t271495[] = {t_107193}; call(G.h3_5539, undefined, t271495, uint32_t(1)); }), TX(2649)});
}
// hand7 172259
Value f20878(Value a2_107430) { 
return (equal(element(a2_107430, 0.0), TX(2733)) ? TX(2886) : (truthy(({ const Value t272246 = listed({TX(178), TX(2865)}); ({ const Value t272247[] = {element(a2_107430, 0.0)}; invoke(t272246, NM(277), SITE(180146), t272247, uint32_t(1)); }); })) ? TX(2880) : (truthy(({ const Value t272244 = listed({TX(625), TX(4532), TX(4533)}); ({ const Value t272245[] = {element(a2_107430, 0.0)}; invoke(t272244, NM(277), SITE(180145), t272245, uint32_t(1)); }); })) ? element(a2_107430, 3.0) : (equal(element(a2_107430, 0.0), TX(2385)) ? element(a2_107430, 2.0) : null))));
}
// best 172743
Value w20950(const Call& c) { Globals& G = *now_; (void)c;     Value i_107538 = c[0]; 
return (truthy(get(G.S36_5579, NM(1783), SITE(180558))) ? null : ({ const Value t272649 = G.store4_4336; ({ const Value t272650[] = {({ const Value t272651[] = {i_107538}; call(G.bestKey_5585, undefined, t272651, uint32_t(1)); }), null}; invoke(t272649, NM(176), SITE(180557), t272650, uint32_t(2)); }); }));
}
// unpark 173506
Value w21013(const Call& c) { Globals& G = *now_; (void)c;     Value t_107637 = c[0]; 
if (truthy(({ const Value t273239 = ({ const Value t273238 = ({ const bool t273237 = !truthy(G.handOn_5667); t273237 ? Value(t273237) : G.aided_5623; }); truthy(t273238) ? t273238 : Value(G.pulled_5672); }); truthy(t273239) ? t273239 : Value((!G.handSelf_5670 && less(G.drawn_5689, Value(0.0), 1))); }))) {
return undefined;
}
Value g_107638 = get(t_107637, NM(35), SITE(181115));
if (!truthy(g_107638)) {
(void)(G.heldIn_5687 = Value(0.0));
}
if (!G.handSelf_5670) {
{
if ((((((!equal(get(G.S36_5579, NM(1019), SITE(181116)), TX(38)) && less(get(G.S36_5579, NM(1865), SITE(181117)), Value(0.05), 1)) && !equal(g_107638, Value(0.0))) && less(get(G.S36_5579, NM(1918), SITE(181118)), Value(0.6), 0)) && less(get(t_107637, NM(2321), SITE(181119)), Value(0.0), 1)) && (std::fabs(num(get(t_107637, NM(1829), SITE(181120)))) < 4.0))) {
(void)({ const Value t273240[] = {Value(false)}; call(G.hand6_5671, undefined, t273240, uint32_t(1)); });
}
return undefined;
}
}
double up6_107639 = (num(({ const Value t273244 = ({ Value t273242; t273242 = ({ const Value t273243 = get(G.tour_5823, NM(120), SITE(181121)); if (t273243.none()) goto L273241; element(t273243, 0.0); }); L273241: t273242; }); truthy(t273244) ? t273244 : Value(0.0); })) * Jsign(num(g_107638)));
if (truthy((less(get(G.S36_5579, NM(1865), SITE(181128)), Value(0.05), 1) ? Value(((!equal(g_107638, Value(0.0)) && less(get(G.S36_5579, NM(1918), SITE(181122)), Value(0.6), 0)) && less(get(t_107637, NM(2321), SITE(181123)), Value(0.0), 1))) : ({ const Value t273247 = ({ const bool t273246 = ((((!equal(g_107638, Value(0.0)) && !equal(g_107638, G.heldIn_5687)) && !truthy(get(t_107637, NM(2388), SITE(181124)))) && less(get(G.S36_5579, NM(1918), SITE(181125)), Value(0.6), 0)) && less(get(t_107637, NM(2321), SITE(181126)), Value(0.0), 1)); !t273246 ? Value(t273246) : ({ const Value t273245 = call(G.easy_5731, undefined, nullptr, uint32_t(0)); truthy(t273245) ? t273245 : get(G.S36_5579, NM(1747), SITE(181127)); }); }); !truthy(t273247) ? t273247 : Value((up6_107639 < 0.02)); })))) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t273248[] = {Value(false)}; call(G.hand6_5671, undefined, t273248, uint32_t(1)); });
}
}
return undefined;
}
// function 173560
Value w21024(const Call& c) { (void)c;     Value c3_107649 = c[0]; 
return Value(equal(get(c3_107649, NM(135), SITE(181149)), TX(5103)));
}
// cycMic 173938
Value w21099(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273587 = G.S36_5579; ({ const double t273586 = Jmod(num(add(get(G.S36_5579, NM(726), SITE(181447)), Value(1.0))), 3.0); set(t273587, NM(726), Value(t273586), SITE(181448)); t273586; }); });
(void)({ const Value t273588 = G.store4_4336; ({ const Value t273589[] = {TX(994), get(G.S36_5579, NM(726), SITE(181449))}; invoke(t273588, NM(179), SITE(181450), t273589, uint32_t(2)); }); });
(void)f6023();
(void)f6062();
(void)call(G.showEar_5748, undefined, nullptr, uint32_t(0));
return undefined;
}
// road 174129
Value w21142(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18618), (truthy(get(G.tour_5823, NM(1700), SITE(181686))) ? glue({TX(18619), (truthy(get(G.tour_5823, NM(2404), SITE(181684))) ? TX(12) : TX(9)), TX(18620), (truthy(get(G.tour_5823, NM(2404), SITE(181685))) ? TX(12) : TX(9)), TX(18621)}) : TX(18622)), TX(18075), (truthy(call(G.burnHow_5597, undefined, nullptr, uint32_t(0))) ? glue({TX(18089), call(G.burnHow_5597, undefined, nullptr, uint32_t(0)), TX(18075)}) : TX(2)), (truthy(get(G.S36_5579, NM(1783), SITE(181691))) ? TX(2) : ({ const Value t273817[] = {TX(18556), TX(18557), G.LANDS5_4522, get(get(G.tour_5823, NM(179), SITE(181687)), NM(78), SITE(181688)), ({ Value t273818 = G.LINES6_4523; element(t273818, get(get(G.tour_5823, NM(179), SITE(181689)), NM(78), SITE(181690))); })}; call(G.ask_5786, undefined, t273817, uint32_t(5)); })), (truthy(get(G.S36_5579, NM(1783), SITE(181695))) ? TX(2) : glue({TX(18623), ({ const Value t273819[] = {TX(18624), ({ const Value t273821 = ({ Value t273820 = G.GO3_4524; element(t273820, get(get(G.tour_5823, NM(179), SITE(181692)), NM(78), SITE(181693))); }); ({ const Value t273822[] = {Value(function(w21143, "", 1, {}, 2))}; invoke(t273821, NM(16), SITE(181694), t273822, uint32_t(1)); }); }), null}; call(G.pick6_5785, undefined, t273819, uint32_t(3)); })})), ({ const Value t273823[] = {TX(18554), TX(18555), G.DENSITY_5811, get(get(G.tour_5823, NM(179), SITE(181696)), NM(586), SITE(181697))}; call(G.ask_5786, undefined, t273823, uint32_t(4)); }), ({ const Value t273824[] = {TX(18625), TX(18626), listed({TX(18627), TX(18628), TX(18629)}), get(get(G.tour_5823, NM(179), SITE(181698)), NM(398), SITE(181699)), TX(18630)}; call(G.ask_5786, undefined, t273824, uint32_t(5)); }), (truthy(get(G.S36_5579, NM(1783), SITE(181700))) ? TX(2) : TX(18631))});
}
// race 174250
Value w21197(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_5579, NM(337), SITE(181945)), Value(2.0)) && !truthy(get(G.S36_5579, NM(1745), SITE(181946)))) && equal(get(G.S36_5579, NM(1756), SITE(181947)), TX(4750))) && equal(get(G.S36_5579, NM(2344), SITE(181948)), Value(1.0))) && !truthy(get(G.S36_5579, NM(1737), SITE(181949)))));
}
// nav 174896
Value w21337(const Call& c) { Globals& G = *now_; (void)c;     Value d_107925 = c[0]; 
Value c2_107926 = call(G.here2_5840, undefined, nullptr, uint32_t(0));
if (!truthy(c2_107926)) {
return ({ const Value t274688[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274688, uint32_t(1)); });
}
if ((equal(get(c2_107926, NM(89), SITE(182431)), TX(18939)) && (equal(d_107925, TX(12)) || equal(d_107925, TX(9))))) {
{
double st4_107928 = ({ const double t274689 = num(get(c2_107926, NM(397), SITE(182432))); truthy(t274689) ? t274689 : 1.0; });
(void)({ const double t274693 = ({ double t274692 = num(get(c2_107926, NM(495), SITE(182433))); (t274692 + ({ double t274691 = (equal(d_107925, TX(9)) ? 1.0 : (-1.0)); (t274691 * Jmax(st4_107928, (({ Value t274690 = get(c2_107926, NM(288), SITE(182434)); (num(t274690) - num(get(c2_107926, NM(287), SITE(182435)))); }) / 40.0))); })); }); set(c2_107926, NM(495), Value(t274693), SITE(182436)); t274693; });
(void)({ const Value t274694 = c2_107926; ({ const Value t274695[] = {({ const Value t274696[] = {TX(18903), made(SHAPE(2910), {Value(true)})}; construct(global(NM(4072), SITE(182437)), t274696, uint32_t(2)); })}; invoke(t274694, NM(2457), SITE(182438), t274695, uint32_t(1)); }); });
(void)({ const Value t274697 = c2_107926; ({ const Value t274698[] = {({ const Value t274699[] = {TX(18940), made(SHAPE(2910), {Value(true)})}; construct(global(NM(4072), SITE(182439)), t274699, uint32_t(2)); })}; invoke(t274697, NM(2457), SITE(182440), t274698, uint32_t(1)); }); });
return undefined;
}
}
Value n3_107927 = f4801(c2_107926, call(G.things19_5837, undefined, nullptr, uint32_t(0)), d_107925);
if (truthy(n3_107927)) {
(void)({ const Value t274700[] = {n3_107927}; call(G.point_5839, undefined, t274700, uint32_t(1)); });
} else {
(void)({ Value t274702; t274702 = ({ const Value t274705 = ({ const Value t274703 = call(G.room7_5836, undefined, nullptr, uint32_t(0)); ({ const Value t274704[] = {TX(4834)}; invoke(t274703, NM(2370), SITE(182441), t274704, uint32_t(1)); }); }); if (t274705.none()) goto L274701; ({ const Value t274706[] = {Value(0.0), Value((equal(d_107925, TX(2724)) ? 80.0 : (equal(d_107925, TX(790)) ? (-80.0) : 0.0)))}; invoke(t274705, NM(4037), SITE(182442), t274706, uint32_t(2)); }); }); L274701: t274702; });
}
return undefined;
}
// function 175461
Value w21355(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3996, undefined, nullptr, uint32_t(0));
for (Walk t274800(listed({get(G.tour_5823, NM(119), SITE(182565)), get(G.tour_5823, NM(88), SITE(182566))})); t274800.next();) { Value w_107965 = t274800.now();
if (truthy(w_107965)) {
(void)({ Value t274802; t274802 = ({ const Value t274804 = get(({ const Value t274803[] = {w_107965}; call(G.liveOf_1737, undefined, t274803, uint32_t(1)); }), NM(1348), SITE(182567)); if (t274804.none()) goto L274801; invoke(t274804, NM(178), SITE(182568), nullptr, uint32_t(0)); }); L274801: t274802; });
}
}
return undefined;
}
// still 175621
Value w21361(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(182624)), NM(2368), SITE(182625))));
}
// function 175683
Value w21368(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107982 = c.fn->held_()[0];   
(void)f6066(get(get(b_107982, NM(2363), SITE(182660)), NM(80), SITE(182661)), undefined);
(void)call(G.begin3_7006, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w112, "mould.js:23 quadraticCurveTo"},
{(const void*)f146, "germanykit.js:26 l"},
{(const void*)f178, "waterface.js:25 ruffle"},
{(const void*)f242, "alpsview.js:105 ride"},
{(const void*)f263, "window.js:20 hall"},
{(const void*)f494, "roadcars.js:165 officer"},
{(const void*)f517, "massif.js:26 belt2"},
{(const void*)w609, "figure.js:212 handfan"},
{(const void*)w638, "figure.js:215 pipe"},
{(const void*)w810, "roadstop.js:34 X"},
{(const void*)w1028, "stationlocal.js:125 function"},
{(const void*)g1145, "stationwild.js:32 function"}, {(const void*)w1145, "stationwild.js:32 function"},
{(const void*)g1352, "stationmoonrest.js:36 function"}, {(const void*)w1352, "stationmoonrest.js:36 function"},
{(const void*)w1480, "stationway.js:57 function"},
{(const void*)f1651, "carart.js:1381 coat_"},
{(const void*)w1691, "carart.js:1473 function"},
{(const void*)w1763, "weatherview.js:22 function"},
{(const void*)f1813, "roadcut.js:40 blob3"},
{(const void*)w1814, "roadcut.js:43 function"},
{(const void*)w1886, "roadpaint.js:66 function"},
{(const void*)w1898, "roadpaint.js:73 function"},
{(const void*)f1928, "roadpaint.js:105 lit6"},
{(const void*)f2063, "roadview.js:437 W8"},
{(const void*)f2097, "roadview.js:509 folk3"}, {(const void*)w2097, "roadview.js:509 folk3"},
{(const void*)f2098, "roadview.js:509 dim12"},
{(const void*)f2108, "roadview.js:525 along3"}, {(const void*)w2108, "roadview.js:525 along3"},
{(const void*)w2222, "roadview.js:167 function"},
{(const void*)w2271, "roadview.js:271 function"},
{(const void*)f2481, "nevadaland.js:71 dumps"},
{(const void*)w2499, "nevadaland.js:126 r"},
{(const void*)w2557, "nevadacity.js:126 function"},
{(const void*)f2597, "africahouses.js:24 q2"},
{(const void*)f2608, "africalittles.js:8 r"}, {(const void*)w2608, "africalittles.js:8 r"},
{(const void*)w2621, "africalittles.js:106 function"},
{(const void*)w2641, "africaview.js:107 function"},
{(const void*)f2674, "stalls.js:41 basket2"},
{(const void*)w2941, "floridaview.js:346 function"},
{(const void*)w2969, "floridaplaces.js:104 function"},
{(const void*)f3058, "mooncity.js:48 sunLamps"},
{(const void*)f3086, "mooncity.js:95 thing2"}, {(const void*)w3086, "mooncity.js:95 thing2"},
{(const void*)w3099, "mooncity.js:108 function"},
{(const void*)f3180, "mooncity.js:188 farWall"},
{(const void*)f3289, "moonlockview.js:105 edgeOf2"},
{(const void*)f3436, "japantokyo.js:71 redtower"},
{(const void*)w3462, "japantokyo.js:135 function"},
{(const void*)w3463, "japantokyo.js:135 function"},
{(const void*)f3526, "japantokyo.js:222 dome2"},
{(const void*)f3639, "japancars.js:22 r"},
{(const void*)f3678, "coarse.js:63 spot6"},
{(const void*)f3904, "stop.js:35 beam2"},
{(const void*)f3914, "stop.js:75 parkedAt"},
{(const void*)w3964, "form3.js:138 function"},
{(const void*)w4160, "meet.js:10 lanes"},
{(const void*)f4205, "meet.js:93 P14"},
{(const void*)f4280, "cliffs.js:15 X"},
{(const void*)f4328, "skin.js:18 sx"},
{(const void*)w4437, "solid.js:67 function"},
{(const void*)w4466, "solid.js:77 function"},
{(const void*)w4485, "solid.js:85 function"},
{(const void*)f4577, "traffic.js:150 big"},
{(const void*)f4704, "scene.js:113 rolled"},
{(const void*)f4711, "scene.js:230 shred"},
{(const void*)w4809, "builder.js:28 function"},
{(const void*)w4816, "builder.js:31 function"},
{(const void*)f4872, "builder.js:18 hands2"},
{(const void*)w4900, "builder.js:54 function"},
{(const void*)w4916, "builder.js:98 function"},
{(const void*)w4961, "story.js:570 function"},
{(const void*)w5041, "career.js:422 function"},
{(const void*)f5131, "career.js:806 verdict"},
{(const void*)w5141, "career.js:841 function"},
{(const void*)f5167, "career.js:897 swap3"}, {(const void*)w5167, "career.js:897 swap3"},
{(const void*)f5295, "shoprudy.js:56 planks"}, {(const void*)w5295, "shoprudy.js:56 planks"},
{(const void*)f5296, "shopcar.js:46 geo"},
{(const void*)w5327, "shopunder.js:19 function"},
{(const void*)w5328, "shopunder.js:19 function"},
{(const void*)w5365, "shopollie.js:58 function"},
{(const void*)f5372, "shopollie.js:64 hang2"},
{(const void*)w5451, "shopdrive.js:37 function"},
{(const void*)w5733, "shopshed.js:301 function"},
{(const void*)w5922, "shopdeal.js:115 function"},
{(const void*)w5970, "shopfilm.js:51 function"},
{(const void*)w6007, "main.js:19 function"},
{(const void*)w6011, "main.js:37 function"},
{(const void*)f6033, "main.js:119 rivalNow"},
{(const void*)f6067, "main.js:465 fuelOn"},
{(const void*)w6071, "main.js:468 function"},
{(const void*)f6090, "main.js:629 picture4"},
{(const void*)w6189, "draw.js:172 wear"},
{(const void*)w6496, "dials.js:111 zone"},
{(const void*)w6573, "dials.js:256 back"},
{(const void*)w6640, "dials.js:392 back"},
{(const void*)w6724, "dials.js:523 function"},
{(const void*)w6836, "clocks.js:226 function"},
{(const void*)w7003, "motion.js:111 whirlUp"},
{(const void*)w7057, "shadows.js:11 rings"},
{(const void*)w7070, "mould.js:7 colourOf"},
{(const void*)w7112, "form.js:55 plain"},
{(const void*)w7223, "germanchurches.js:62 function"},
{(const void*)w7240, "germanydom.js:36 oldfront"},
{(const void*)w7354, "alpsview.js:128 woodpile"},
{(const void*)w7409, "germanysights.js:33 function"},
{(const void*)w7430, "germanysights.js:83 fairycastle"},
{(const void*)w7442, "germanysights.js:99 function"},
{(const void*)w7451, "germanysights.js:112 function"},
{(const void*)w7547, "germanyland.js:139 function"},
{(const void*)w7594, "germanylittles.js:8 table"},
{(const void*)w7616, "germanylittles.js:52 hopharvest"},
{(const void*)w7718, "roadcars.js:68 caravan"},
{(const void*)w7750, "roadhorn.js:57 function"},
{(const void*)w7755, "roadhorn.js:66 horn"},
{(const void*)w7773, "roadfast.js:13 wait"},
{(const void*)w7810, "roadfast.js:77 function"},
{(const void*)w7910, "roadroom.js:66 function"},
{(const void*)w8021, "traffic.js:186 function"},
{(const void*)w8088, "figure.js:64 flute"},
{(const void*)w8161, "figure.js:138 listen"},
{(const void*)w8255, "roadside.js:77 open"},
{(const void*)w8266, "roadside.js:92 bays"},
{(const void*)w8288, "roadyard.js:58 constructor"},
{(const void*)w8320, "stationroom.js:26 function"},
{(const void*)w8445, "stationlocal.js:37 function"},
{(const void*)g8485, "stationplays.js:75 function"}, {(const void*)w8485, "stationplays.js:75 function"},
{(const void*)g8487, "stationplays.js:75 function"}, {(const void*)w8487, "stationplays.js:75 function"},
{(const void*)w8644, "stationlife.js:111 function"},
{(const void*)w8653, "stationlife.js:125 function"},
{(const void*)w8760, "stationlife.js:254 gasflask"},
{(const void*)w8762, "stationlife.js:256 covered"},
{(const void*)w8837, "africabeasts.js:5 P9"},
{(const void*)w8849, "roadherd.js:17 spot"},
{(const void*)w8867, "roadherd.js:52 function"},
{(const void*)w9001, "carart.js:1340 dress"},
{(const void*)w9011, "carart.js:1345 function"},
{(const void*)w9056, "shopthings.js:1 gears"},
{(const void*)w9123, "roadage.js:78 function"},
{(const void*)w9216, "cloudpaint.js:123 sc"},
{(const void*)w9283, "clouds.js:158 show"},
{(const void*)w9286, "weather.js:44 mmh"},
{(const void*)w9383, "wild.js:96 function"},
{(const void*)w9386, "wild.js:103 r"},
{(const void*)w9445, "weatherview.js:83 function"},
{(const void*)w9547, "shopthings.js:110 function"},
{(const void*)w9583, "shopthings.js:139 lamp3"},
{(const void*)w9594, "shopwrecks.js:8 function"},
{(const void*)w9751, "roadview.js:87 tan"},
{(const void*)w9799, "alpssights.js:4 river3"},
{(const void*)w9803, "alpssights.js:10 cypress"},
{(const void*)w9830, "alpssights.js:51 threepeaks"},
{(const void*)w9903, "alpsvillage.js:67 coaster"},
{(const void*)w9948, "alpsland.js:31 has"},
{(const void*)w10033, "alpslittles.js:56 function"},
{(const void*)w10118, "nevadaview.js:41 sage"},
{(const void*)w10169, "nevadaview.js:229 function"},
{(const void*)w10276, "nevadaland.js:31 ponderosa"},
{(const void*)w10339, "nevadaregions.js:47 function"},
{(const void*)w10401, "nevadasights.js:36 function"},
{(const void*)w10414, "nevadasights.js:49 function"},
{(const void*)w10427, "nevadasights.js:64 needle"},
{(const void*)w10516, "nevadasights.js:165 hotspring"},
{(const void*)w10563, "nevadalittles.js:63 redjeeps"},
{(const void*)w10564, "nevadalittles.js:63 function"},
{(const void*)w10635, "nevadalittles.js:146 drillrig"},
{(const void*)w10637, "nevadalittles.js:149 prospector"},
{(const void*)w10660, "nevadalittles.js:178 cropduster"},
{(const void*)w10663, "nevadalittles.js:181 r"},
{(const void*)w10673, "nevadacity.js:7 function"},
{(const void*)w10685, "nevadacity.js:19 blackpyramid"},
{(const void*)w10750, "nevada.js:65 function"},
{(const void*)w10822, "africahouses.js:39 P25"},
{(const void*)w10871, "africalittles.js:47 desertlions"},
{(const void*)w11174, "asiaview.js:53 areca"},
{(const void*)w11209, "asiaview.js:233 kilns"},
{(const void*)w11257, "asiaview.js:321 underlorry"},
{(const void*)w11362, "asiaplaces.js:193 greattemple"},
{(const void*)w11441, "africaplaces.js:120 capefarm"},
{(const void*)w11525, "africaplaces.js:215 function"},
{(const void*)w11529, "africaplaces.js:223 longhorns"},
{(const void*)w11576, "africa.js:70 species"},
{(const void*)w11577, "africa.js:72 dry"},
{(const void*)w11688, "asia.js:9 flat4"},
{(const void*)w11698, "asia.js:25 function"},
{(const void*)w11713, "asia.js:76 species"},
{(const void*)w11763, "floridaview.js:57 function"},
{(const void*)w11869, "floridaview.js:254 iguana"},
{(const void*)w11890, "floridaview.js:277 gatorfloat"},
{(const void*)w12184, "florida.js:89 function"},
{(const void*)w12206, "moonlock.js:19 spot2"},
{(const void*)w12243, "moonplace.js:48 massifAt"},
{(const void*)w12368, "moontown.js:96 bikes"},
{(const void*)w12527, "moonsights.js:8 farcity"},
{(const void*)w12581, "moonrest.js:9 function"},
{(const void*)w12705, "japankit.js:42 eve3"},
{(const void*)w12826, "japantowns.js:37 looksAt"},
{(const void*)w12843, "japansights.js:62 bath2"},
{(const void*)w12865, "japanplaces.js:36 function"},
{(const void*)w12927, "japanplaces.js:100 fire3"},
{(const void*)w12931, "japanroad.js:10 deckAt2"},
{(const void*)w12935, "japanroad.js:27 veil3"},
{(const void*)w12979, "japanlittles.js:67 ricework"},
{(const void*)w13071, "japancars.js:34 pumpAt"},
{(const void*)f13074, "japancars.js:35 r"},
{(const void*)w13177, "stamps.js:30 function"},
{(const void*)w13385, "sites.js:145 rope"},
{(const void*)w13430, "sites.js:230 function"},
{(const void*)f13464, "stop.js:12 up6"}, {(const void*)w13464, "stop.js:12 up6"},
{(const void*)w13482, "close.js:13 shade"},
{(const void*)w13559, "moon.js:67 RING"},
{(const void*)w13587, "moon.js:89 function"},
{(const void*)w13610, "moon.js:112 function"},
{(const void*)w13683, "moon.js:157 function"},
{(const void*)w13799, "form3.js:44 lit32"},
{(const void*)w13841, "meet.js:1 barrier"},
{(const void*)w14108, "scene.js:188 P14"},
{(const void*)f14251, "sky.js:70 up6"},
{(const void*)w14293, "solid.js:4 css5"},
{(const void*)w14641, "traffic.js:628 moonface"},
{(const void*)f14728, "eight.js:276 v"},
{(const void*)w14802, "young.js:32 function"},
{(const void*)w14804, "young.js:33 function"},
{(const void*)w14857, "young.js:556 front"},
{(const void*)w14876, "young.js:714 bonnet"},
{(const void*)w14926, "street.js:316 draw"},
{(const void*)f14927, "street.js:318 p"},
{(const void*)w14940, "street.js:445 front"},
{(const void*)w14947, "street.js:504 front"},
{(const void*)f15002, "icons.js:365 box10"},
{(const void*)w15003, "icons.js:370 draw"},
{(const void*)w15024, "icons.js:615 front"},
{(const void*)w15026, "icons.js:642 dash"},
{(const void*)f15051, "cars3.js:69 g"},
{(const void*)f15178, "hoods.js:17 cut3"},
{(const void*)w15206, "hoods.js:64 draw"},
{(const void*)w15241, "hoods.js:104 draw"},
{(const void*)f15305, "out.js:68 q2"},
{(const void*)w15389, "herd.js:23 function"},
{(const void*)w15413, "moonview.js:44 constructor"},
{(const void*)w15552, "view.js:5 unit2"},
{(const void*)w15563, "view.js:16 function"},
{(const void*)w15569, "view.js:22 shine"},
{(const void*)f15617, "view.js:90 all6"},
{(const void*)w15627, "view.js:122 under_"},
{(const void*)w15773, "cars2.js:21 door"},
{(const void*)w15832, "cab.js:74 function"},
{(const void*)w15848, "glass.js:21 function"},
{(const void*)w15960, "scene.js:329 hit"},
{(const void*)f16022, "scene.js:595 T4"}, {(const void*)w16022, "scene.js:595 T4"},
{(const void*)w16086, "crash.js:86 marks"},
{(const void*)w16130, "ride.js:48 function"},
{(const void*)w16244, "garage.js:30 swipe"},
{(const void*)w16256, "garage.js:41 function"},
{(const void*)w16272, "garage.js:66 function"},
{(const void*)w16285, "garage.js:81 o"},
{(const void*)w16307, "crowd.js:32 constructor"},
{(const void*)w16356, "crowd.js:227 function"},
{(const void*)w16500, "surroundlife.js:99 function"},
{(const void*)w16561, "surroundlife.js:164 function"},
{(const void*)w16563, "surroundlife.js:166 function"},
{(const void*)w16618, "surroundlife.js:210 function"},
{(const void*)w16737, "surround.js:138 function"},
{(const void*)w16897, "station.js:99 function"},
{(const void*)w16915, "station.js:133 function"},
{(const void*)w16943, "station.js:175 eddies"},
{(const void*)w17005, "announcer.js:25 options"},
{(const void*)w17064, "announcer.js:85 has"},
{(const void*)w17067, "announcer.js:88 speaker"},
{(const void*)w17186, "venue.js:7 function"},
{(const void*)w17200, "venue.js:41 ground"},
{(const void*)w17339, "roadaid.js:56 clear"},
{(const void*)w17357, "tour.js:22 id"},
{(const void*)w17374, "tour.js:52 function"},
{(const void*)w17412, "tour.js:131 function"},
{(const void*)w17502, "pad.js:43 code"},
{(const void*)w17512, "pad.js:58 menu"},
{(const void*)w17569, "story.js:81 log"},
{(const void*)w17579, "story.js:100 with"},
{(const void*)w17582, "story.js:106 ask"},
{(const void*)w17621, "story.js:175 then"},
{(const void*)w17804, "story.js:498 function"},
{(const void*)w17959, "career.js:340 fuelPrice"},
{(const void*)w18021, "career.js:489 b"},
{(const void*)w18047, "career.js:496 text"},
{(const void*)w18086, "career.js:545 free2"},
{(const void*)w18117, "career.js:562 function"},
{(const void*)w18197, "career.js:647 net3"},
{(const void*)w18235, "career.js:883 southern"},
{(const void*)w18329, "career.js:1009 function"},
{(const void*)w18367, "career.js:1034 paint"},
{(const void*)w18517, "shoprudy.js:70 function"},
{(const void*)w18566, "shopmarta.js:34 function"},
{(const void*)w18624, "shopollie.js:1 extras"},
{(const void*)w18684, "shopollie.js:81 function"},
{(const void*)w18739, "shopollie.js:125 things16"},
{(const void*)w18876, "shopdrive.js:64 function"},
{(const void*)w18943, "shophome.js:89 function"},
{(const void*)w18945, "shophome.js:90 function"},
{(const void*)w19086, "shopshed.js:85 function"},
{(const void*)w19154, "shopshed.js:244 wrecked"},
{(const void*)w19190, "shopacts.js:170 paint"},
{(const void*)w19300, "shoplife.js:48 at"},
{(const void*)w19305, "shoplife.js:49 at"},
{(const void*)w19311, "shoplife.js:55 function"},
{(const void*)w19321, "shoplife.js:57 function"},
{(const void*)w19534, "shopview.js:33 job"},
{(const void*)w19593, "shopdeal.js:60 function"},
{(const void*)w19714, "firstplaces.js:80 X"},
{(const void*)w19767, "firstplaces.js:162 function"},
{(const void*)w19824, "firstevening.js:126 outside"},
{(const void*)w19837, "firstevening.js:148 function"},
{(const void*)w19866, "firstevening.js:178 function"},
{(const void*)w19885, "firstevening.js:189 P14"},
{(const void*)w19907, "tin.js:46 count"},
{(const void*)w19909, "tin.js:51 function"},
{(const void*)w20060, "weekcard.js:97 heardrival"},
{(const void*)w20113, "weekcard.js:132 before"},
{(const void*)w20116, "weekcard.js:135 live"},
{(const void*)w20221, "weekcard.js:209 X"},
{(const void*)w20361, "storyart.js:111 hall"},
{(const void*)w20378, "storyart.js:120 back"},
{(const void*)w20563, "storyart.js:206 live"},
{(const void*)w20617, "storyart.js:225 live"},
{(const void*)w20657, "storyart.js:263 function"},
{(const void*)w20675, "storyview.js:43 function"},
{(const void*)w20741, "careerview.js:107 function"},
{(const void*)w20775, "careerview.js:149 bark"},
{(const void*)f20878, "careerview.js:255 hand7"},
{(const void*)w20950, "main.js:108 best"},
{(const void*)w21013, "main.js:266 unpark"},
{(const void*)w21024, "main.js:270 function"},
{(const void*)w21099, "main.js:322 cycMic"},
{(const void*)w21142, "main.js:369 road"},
{(const void*)w21197, "main.js:411 race"},
{(const void*)w21337, "main.js:503 nav"},
{(const void*)w21355, "main.js:623 function"},
{(const void*)w21361, "main.js:654 still"},
{(const void*)w21368, "main.js:659 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
